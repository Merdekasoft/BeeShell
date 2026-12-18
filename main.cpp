// BeeShell - terminal Qt6 + QTermWidget + zsh, tanpa titlebar native.
// Jendela frameless, sudut membulat, tombol kontrol pakai ikon Breeze.

#include <algorithm>
#include <QAction>
#include <QActionGroup>
#include <QAbstractButton>
#include <QApplication>
#include <QClipboard>
#include <QColor>
#include <QCoreApplication>
#include <QDBusInterface>
#include <QDBusObjectPath>
#include <QDir>
#include <QEvent>
#include <QFile>
#include <QGuiApplication>
#include <QHBoxLayout>
#include <QHash>
#include <QIcon>
#include <QLabel>
#include <QMenu>
#include <QMessageBox>
#include <QMouseEvent>
#include <QPainter>
#include <QProcess>
#include <QPushButton>
#include <QKeySequence>
#include <QSettings>
#include <QStandardPaths>
#include <QTimer>
#include <QVBoxLayout>
#include <QWidget>
#include <QVector>
#include <QWindow>
#include <xcb/xcb.h>
#include "bos_window_controls.h"
#include <dbusmenu-lxqt/dbusmenuexporter.h>
#include <qtermwidget.h>

static const int kMargin = 6;   // area transparan di tepi untuk resize
static const int kRadius = 10;  // sudut membulat
static const QColor kBg(8, 8, 8);  // #080808 (hitam pekat)

static QString g_workdir;

// Skema warna OpenCode (dark) dalam format Konsole.
// Ditulis ke folder data aplikasi saat start.
static const char *kScheme = R"(
[General]
Description=Bee
Opacity=1

[Background]
Color=8,8,8
[BackgroundIntense]
Color=12,12,12
[Foreground]
Color=238,238,238
[ForegroundIntense]
Color=255,255,255

[Color0]
Color=8,8,8
[Color0Intense]
Color=72,72,72
[Color1]
Color=224,108,117
[Color1Intense]
Color=242,139,148
[Color2]
Color=127,216,143
[Color2Intense]
Color=163,229,174
[Color3]
Color=229,192,123
[Color3Intense]
Color=245,212,146
[Color4]
Color=92,156,245
[Color4Intense]
Color=141,185,248
[Color5]
Color=157,124,216
[Color5Intense]
Color=189,158,234
[Color6]
Color=86,182,194
[Color6Intense]
Color=127,208,218
[Color7]
Color=238,238,238
[Color7Intense]
Color=255,255,255
)";

static QString colorLine(const QColor &c)
{
    return QStringLiteral("%1,%2,%3").arg(c.red()).arg(c.green()).arg(c.blue());
}

// Variasi "intense" dibuat dengan mencampur warna dasar ke putih, bukan mengubah hue.
static QColor intenseColor(const QColor &c, int percent = 18)
{
    const qreal t = percent / 100.0;
    return QColor::fromRgb(qRound(c.red() + (255 - c.red()) * t),
                           qRound(c.green() + (255 - c.green()) * t),
                           qRound(c.blue() + (255 - c.blue()) * t));
}

static void appendSchemeSection(QString &text, const QString &name, const QColor &c)
{
    text += QStringLiteral("[%1]\nColor=%2\n").arg(name, colorLine(c));
}

static QString makeScheme(const QString &description, const QColor &bg,
                          const QColor &fg, const QVector<QColor> &colors)
{
    QString s;
    s += QStringLiteral("[General]\nDescription=%1\nOpacity=1\n\n").arg(description);
    appendSchemeSection(s, "Background", bg);
    appendSchemeSection(s, "BackgroundIntense", intenseColor(bg));
    appendSchemeSection(s, "Foreground", fg);
    appendSchemeSection(s, "ForegroundIntense", intenseColor(fg, 12));
    for (int i = 0; i < 8 && i < colors.size(); ++i) {
        appendSchemeSection(s, QStringLiteral("Color%1").arg(i), colors[i]);
        appendSchemeSection(s, QStringLiteral("Color%1Intense").arg(i),
                            intenseColor(colors[i]));
    }
    s += '\n';
    return s;
}

static void writeScheme(const QString &dir, const QString &name, const QString &text)
{
    QString file = name;
    file.replace('/', '_');
    QFile f(dir + '/' + file + ".colorscheme");
    if (f.open(QIODevice::WriteOnly | QIODevice::Truncate))
        f.write(text.toUtf8());
}

static QString paletteConfigPath()
{
    // 1. override pengguna, 2. palettes.conf di samping sumber saat build, 3. versi terpasang.
    const QString user = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation)
                         + "/palettes.conf";
    if (QFile::exists(user))
        return user;

    const QString nearBinary =
        QCoreApplication::applicationDirPath() + "/../palettes.conf";
    if (QFile::exists(nearBinary))
        return nearBinary;

    const QString installed =
        QStandardPaths::locate(QStandardPaths::AppDataLocation, "palettes.conf");
    return installed;
}

static QString paletteStatePath()
{
    return QStandardPaths::writableLocation(QStandardPaths::AppDataLocation)
           + "/beeshell.conf";
}

// ---------------------------------------------------------------- .zshrc setup
// Pastikan ~/.zshrc sudah terkonfigurasi untuk BeeShell.
// Jika belum ada, buat baru dari template terpasang.
// Jika sudah ada, tambahkan bagian BeeShell jika belum ada.
static void ensureZshrcSetup()
{
    const QString installDir =
        QStandardPaths::locate(QStandardPaths::AppDataLocation, QString());
    const QString templatePath = installDir + "/zshrc";
    if (templatePath.isEmpty() || !QFile::exists(templatePath))
        return;

    const QString home = QDir::homePath();
    const QString zshrcPath = home + "/.zshrc";
    QFile zshrc(zshrcPath);

    QString existing;
    if (zshrc.exists() && zshrc.open(QIODevice::ReadOnly | QIODevice::Text))
        existing = QString::fromUtf8(zshrc.readAll());
    zshrc.close();

    // Jika sudah ada bagian BeeShell, jangan ubah apa-apa.
    if (existing.contains("BeeShell") || existing.contains("bee-prompt.zsh"))
        return;

    QFile tmpl(templatePath);
    QString templateContent;
    if (tmpl.open(QIODevice::ReadOnly | QIODevice::Text))
        templateContent = QString::fromUtf8(tmpl.readAll());
    tmpl.close();

    QString content;
    if (existing.isEmpty()) {
        content = templateContent;
    } else {
        // Tambahkan bagian BeeShell di akhir file yang sudah ada.
        content = existing;
        if (!content.endsWith('\n'))
            content += '\n';
        content += "\n# ============================================================================\n"
                   "# BeeShell - konfigurasi zsh (ditambahkan otomatis saat pertama kali buka)\n"
                   "# ============================================================================\n"
                   "unsetopt nomatch\n"
                   "\n"
                   "if [[ $TERM_PROGRAM == BeeShell ]]; then\n"
                   "  source /usr/share/beeshell/bee-prompt.zsh\n"
                   "fi\n";
    }

    if (zshrc.open(QIODevice::WriteOnly | QIODevice::Truncate | QIODevice::Text)) {
        zshrc.write(content.toUtf8());
        zshrc.setPermissions(QFile::ReadOwner | QFile::WriteOwner);
        zshrc.close();
    }
}

static QString savedPalette()
{
    QSettings s(paletteStatePath(), QSettings::IniFormat);
    return s.value("Palette/Current", "Bee").toString();
}

static void savePalette(const QString &scheme)
{
    QSettings s(paletteStatePath(), QSettings::IniFormat);
    s.setValue("Palette/Current", scheme);
    s.sync();
}

// Satu entri palet yang ditampilkan di menu global.
struct Palette {
    QString label;
    QString scheme;
    QColor background;
    int order = 0;
};

// Menulis semua skema dan mengembalikan daftar palet untuk menu.
static QVector<Palette> installColorSchemes()
{
    const QString dir =
        QStandardPaths::writableLocation(QStandardPaths::AppDataLocation) + "/color-schemes";
    QDir().mkpath(dir);

    // Skema Bee tetap ditulis persis seperti palet OpenCode asli.
    writeScheme(dir, "Bee", QString::fromUtf8(kScheme));

    QVector<Palette> palettes;
    auto addPalette = [&palettes](const QString &label, const QString &scheme,
                                  const QColor &bg, int order) {
        for (const Palette &p : palettes) {
            if (p.scheme == scheme)
                return;
        }
        palettes.append({label, scheme, bg, order});
    };
    addPalette("OpenCode Dark", "Bee", QColor("#080808"), 0);

    const QString config = paletteConfigPath();
    if (!config.isEmpty()) {
        QSettings ini(config, QSettings::IniFormat);
        for (const QString &group : ini.childGroups()) {
            ini.beginGroup(group);
            const QString description =
                ini.value("Description", group).toString().trimmed();
            const QString label = ini.value("Label", description).toString().trimmed();
            const int order = ini.value("Order", 99).toInt();
            const QColor bg(ini.value("Background").toString());
            const QColor fg(ini.value("Foreground").toString());
            QVector<QColor> colors;
            bool valid = bg.isValid() && fg.isValid() && !description.isEmpty();
            for (int i = 0; i < 8; ++i) {
                const QColor c(ini.value(QStringLiteral("Color%1").arg(i)).toString());
                if (!c.isValid())
                    valid = false;
                colors << c;
            }
            ini.endGroup();

            if (!valid)
                continue;
            if (description != "Bee")
                writeScheme(dir, description, makeScheme(description, bg, fg, colors));
            addPalette(label, description, bg, order);
        }
    }

    std::stable_sort(palettes.begin(), palettes.end(),
                     [](const Palette &a, const Palette &b) { return a.order < b.order; });
    QTermWidget::addCustomColorSchemeDir(dir);
    return palettes;
}

// ---------------------------------------------------------------- TitleBar
class TitleBar : public QWidget
{
public:
    QLabel *title;
    bos::WindowControls *controls = nullptr;

    explicit TitleBar(QWidget *parent) : QWidget(parent)
    {
        setFixedHeight(34);
        setCursor(Qt::ArrowCursor);
        auto *l = new QHBoxLayout(this);
        l->setContentsMargins(14, 0, 12, 0);
        l->setSpacing(6);

        // Tombol BOS: digambar dari SVG dekorasi KWin yang sama, ikut berubah saat tema diganti.
        controls = new bos::WindowControls(this);

        // Ikon aplikasi di ujung kiri title bar.
        auto *appIcon = new QLabel(this);
        appIcon->setPixmap(QIcon::fromTheme("beeshell").pixmap(18, 18));
        appIcon->setFixedSize(18, 18);
        appIcon->setAttribute(Qt::WA_TransparentForMouseEvents);

        title = new QLabel("BeeShell", this);
        title->setAlignment(Qt::AlignCenter);
        title->setStyleSheet("color:#9a9a9a;font-size:12px;");
        title->setAttribute(Qt::WA_TransparentForMouseEvents);

        l->addWidget(appIcon);
        l->addSpacing(48);  // 18 px ikon + 8 px spacing + 48 = 76 px di kanan
        l->addWidget(title, 1);
        l->addWidget(controls);
    }

    void setControlsVisible(bool visible)
    {
        if (controls)
            controls->setVisible(visible);
    }

protected:
    void mousePressEvent(QMouseEvent *e) override
    {
        if (e->button() == Qt::LeftButton && window()->windowHandle())
            window()->windowHandle()->startSystemMove();  // jalan di X11 & Wayland
    }
    void mouseDoubleClickEvent(QMouseEvent *) override
    {
        QWidget *w = window();
        w->isMaximized() ? w->showNormal() : w->showMaximized();
    }
};

// ------------------------------------------------------------- CopyToast
// Notifikasi berbentuk heksagon memanjang (ujung runcing kiri/kanan).
class CopyToast : public QWidget
{
public:
    explicit CopyToast(QWidget *parent) : QWidget(parent)
    {
        setAttribute(Qt::WA_TransparentForMouseEvents);
        QFont f;
        f.setPointSize(9);
        setFont(f);
        const int w = QFontMetrics(f).horizontalAdvance("copied to clipboard") + 40;
        setFixedSize(w, 26);
    }

protected:
    void paintEvent(QPaintEvent *) override
    {
        QPainter p(this);
        p.setRenderHint(QPainter::Antialiasing);
        const qreal r = height() / 2.0;
        QPolygonF poly;
        poly << QPointF(r, 0.5)
             << QPointF(width() - r, 0.5)
             << QPointF(width() - 0.5, r)
             << QPointF(width() - r, height() - 0.5)
             << QPointF(r, height() - 0.5)
             << QPointF(0.5, r);
        p.setPen(Qt::NoPen);
        p.setBrush(QColor("#f5a742"));  // orange OpenCode
        p.drawPolygon(poly);
        p.setPen(QColor("#0a0a0a"));
        p.drawText(rect(), Qt::AlignCenter, "copied to clipboard");
    }
};

static void setNormalWindowType(WId wid);

// -------------------------------------------------------------- TermWindow
class TermWindow : public QWidget
{
public:
    TermWindow()
    {
        // Sama seperti bMusic: FramelessWindowHint menambahkan
        // _KDE_NET_WM_WINDOW_TYPE_OVERRIDE sehingga global menu mengabaikan jendela.
        // CustomizeWindowHint tetap borderless tapi bertipe Normal.
        setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
        setAttribute(Qt::WA_TranslucentBackground);
        setWindowTitle("BeeShell");  // dipakai panel global menu / task switcher
        setWindowIcon(QIcon::fromTheme("beeshell"));
        setMouseTracking(true);
        resize(900, 560);
        setMinimumSize(320, 200);

        root_ = new QVBoxLayout(this);
        root_->setSpacing(0);
        applyMargins();

        bar_ = new TitleBar(this);
        root_->addWidget(bar_);
        bar_->setControlsVisible(!isMaximized());

        palettes_ = installColorSchemes();
        for (const Palette &p : palettes_)
            schemeBackgrounds_.insert(p.scheme, p.background);
        term_ = new QTermWidget(0, this);  // 0 = jangan start shell dulu
        term_->setConfirmMultilinePaste(false);
        term_->setCursor(Qt::IBeamCursor);

        // Font monospace dengan dukungan Unicode penuh (fallback berurutan).
        // Penting untuk grid kolom terminal yang stabil (fixed pitch).
        QFont font;
        font.setStyleHint(QFont::Monospace);
        font.setFixedPitch(true);
        // Font emoji di akhir daftar: dipakai Qt untuk codepoint emoji yang tidak
        // ada di font monospace, sehingga emoji tampil berwarna (bukan outline).
        font.setFamilies({QStringLiteral("JetBrains Mono"), QStringLiteral("Hack"),
                          QStringLiteral("Fira Code"),      QStringLiteral("Noto Sans Mono"),
                          QStringLiteral("DejaVu Sans Mono"), QStringLiteral("MesloLGS NF"),
                          QStringLiteral("Noto Color Emoji"), QStringLiteral("Twemoji Mozilla"),
                          QStringLiteral("Apple Color Emoji"), QStringLiteral("Segoe UI Emoji"),
                          QStringLiteral("Noto Emoji")});
    font.setPointSize(11);  // ukuran default ~10–11 pt
    // Terapkan skema warna dulu, baru font: setColorScheme() membangun ulang
    // tabel warna & palette, sedangkan setTerminalFont() menghitung ulang
    // metrik sel. Urutan ini memastikan font monospace presisi tidak tertimpa.
    term_->setColorScheme("Bee");
    term_->setTerminalFont(font);
    // Render glyph garis & blok (U+2500–U+259F) secara geometris, bukan lewat
    // glyph font, agar banner blok Unicode (mis. "KILO CLI") rapat tanpa celah.
    term_->setDrawLineChars(true);
        term_->setScrollBarPosition(QTermWidget::NoScrollBar);
        term_->setBlinkingCursor(false);

        // Pulihkan pilihan warna terakhir (disimpan otomatis saat dipilih).
        const QString restored = savedPalette();
        if (schemeBackgrounds_.contains(restored))
            applyScheme(restored);

        const QString zsh = QStandardPaths::findExecutable("zsh");
        term_->setShellProgram(zsh.isEmpty() ? qEnvironmentVariable("SHELL", "/bin/sh") : zsh);
        // Buka di direktori kerja saat diluncurkan (mis. dari file manager);
        // fallback ke home bila cwd tidak valid.
        const QString cwd = QDir::currentPath();
        term_->setWorkingDirectory(cwd.isEmpty() || cwd == QLatin1String("/")
                                   ? QDir::homePath() : cwd);
        // Penting untuk TUI modern seperti opencode: truecolor + TERM yang benar.
        // BeeTerm tidak memproses APC Kitty graphics, jadi matikan deteksi grafis
        // OpenTUI agar kuerinya tidak tampil sebagai teks saat keluar dari TUI.
        term_->setEnvironment({"TERM=xterm-256color", "COLORTERM=truecolor",
                               "TERM_PROGRAM=BeeTerm", "OPENTUI_GRAPHICS=0"});

        // Pastikan ~/.zshrc sudah terkonfigurasi untuk BeeTerm sebelum shell start.
        ensureZshrcSetup();

        auto *wrap = new QWidget(this);
        auto *wl = new QVBoxLayout(wrap);
        wl->setContentsMargins(14, 2, 14, 12);  // padding agar teks tidak kena sudut bulat
        wl->addWidget(term_);
        root_->addWidget(wrap, 1);

        connect(term_, &QTermWidget::finished, this, &QWidget::close);
        connect(term_, &QTermWidget::titleChanged, this, [this] {
            const QString t = term_->title();
            // QTermWidget memakai "QTermWidget" sebagai nama default; jangan
            // tampilkan placeholder itu di title bar BeeShell.
            bar_->title->setText(t == QStringLiteral("QTermWidget")
                                     ? QStringLiteral("BeeShell") : t);
        });
        // Seleksi dengan mouse langsung disalin ke clipboard.
        qApp->installEventFilter(this);
        // Jalur cadangan: X11 primary selection juga ikut disalin ke clipboard.
        connect(QApplication::clipboard(), &QClipboard::selectionChanged, this, [this] {
            const QString t = QApplication::clipboard()->text(QClipboard::Selection);
            if (!t.isEmpty())
                QApplication::clipboard()->setText(t, QClipboard::Clipboard);
        });

        // Notifikasi saat teks disalin.
        toast_ = new CopyToast(this);
        toast_->hide();

        // Global menu KDE / B-OS Menu Bar: menu standar diekspor lewat DBus,
        // sengaja tidak digambar di dalam jendela (title bar sudah custom).
        globalMenu_ = new QMenu("BeeShell", this);

        QMenu *file = globalMenu_->addMenu("File");
        file->addAction("New Window", this, [] {
            QProcess::startDetached(QCoreApplication::applicationFilePath());
        });
        file->addSeparator();
        file->addAction("Quit", QKeySequence::Quit, this, &QWidget::close);

        QMenu *edit = globalMenu_->addMenu("Edit");
        edit->addAction("Copy", QKeySequence::Copy, this, [this] {
            if (!term_->selectedText().isEmpty()) {
                term_->copyClipboard();
                showCopiedToast();
            }
        });
        edit->addAction("Paste", QKeySequence::Paste, this,
                        [this] { term_->pasteClipboard(); });
        edit->addSeparator();
        edit->addAction("Clear", this, [this] { term_->clear(); });

        QMenu *view = globalMenu_->addMenu("View");
        view->addAction("Zoom In", QKeySequence::ZoomIn, this,
                        [this] { term_->zoomIn(); });
        view->addAction("Zoom Out", QKeySequence::ZoomOut, this,
                        [this] { term_->zoomOut(); });

        QMenu *paletteMenu = globalMenu_->addMenu("Palette");
        auto *paletteGroup = new QActionGroup(this);
        paletteGroup->setExclusive(true);
        for (const Palette &p : palettes_) {
            QAction *a = paletteMenu->addAction(p.label);
            a->setCheckable(true);
            a->setChecked(p.scheme == currentScheme_);
            a->setData(p.scheme);
            a->setActionGroup(paletteGroup);
            connect(a, &QAction::triggered, this,
                    [this, a] { applyScheme(a->data().toString()); });
        }

        QMenu *help = globalMenu_->addMenu("Help");
        help->addAction("About BeeShell", this, [this] {
            QMessageBox::about(this, "BeeShell",
                               "BeeShell " BESHELL_VERSION "\n"
                               "Terminal Qt6 + QTermWidget + zsh.\n"
                               "Prompt powerline dengan palet OpenCode.");
        });
        help->addAction("About Qt", this, [this] { QMessageBox::aboutQt(this); });

        menuExporter_ = new DBusMenuExporter("/MenuBar", globalMenu_,
                                             QDBusConnection::sessionBus());
        // Registration moved to main() after setNormalWindowType

        term_->startShellProgram();
        term_->setFocus();
    }

protected:
    // Salin teks ke clipboard begitu drag seleksi mouse selesai.
    bool eventFilter(QObject *obj, QEvent *e) override
    {
        if (!term_)
            return QWidget::eventFilter(obj, e);

        auto *w = qobject_cast<QWidget *>(obj);
        const bool inTerm = w && (w == term_ || term_->isAncestorOf(w));

        if (e->type() == QEvent::MouseButtonRelease) {
            QTimer::singleShot(0, term_, [this] {
                if (term_->selectedText().isEmpty())
                    return;
                term_->copyClipboard();
                showCopiedToast();
            });
        }

        // QTermWidget tidak punya shortcut paste default — pasang di sini.
        if (e->type() == QEvent::KeyPress && inTerm) {
            auto *ke = static_cast<QKeyEvent *>(e);
            const bool ctrl = ke->modifiers().testFlag(Qt::ControlModifier);
            const bool shift = ke->modifiers().testFlag(Qt::ShiftModifier);
            if (ctrl && ke->key() == Qt::Key_V) {          // Ctrl+V / Ctrl+Shift+V
                term_->pasteClipboard();
                return true;
            }
            if (shift && ke->key() == Qt::Key_Insert) {    // Shift+Insert
                term_->pasteClipboard();
                return true;
            }
            if (ctrl && shift && ke->key() == Qt::Key_C) { // Ctrl+Shift+C
                term_->copyClipboard();
                showCopiedToast();
                return true;
            }
        }
        return QWidget::eventFilter(obj, e);
    }

    void paintEvent(QPaintEvent *) override
    {
        QPainter p(this);
        p.setRenderHint(QPainter::Antialiasing);
        const bool flat = isMaximized() || isFullScreen();
        QRectF r = rect();
        if (!flat)
            r.adjust(kMargin, kMargin, -kMargin, -kMargin);
        p.setPen(QColor(255, 255, 255, 40));
        p.setBrush(windowBg_);
        const qreal rad = flat ? 0 : kRadius;
        p.drawRoundedRect(r.adjusted(0.5, 0.5, -0.5, -0.5), rad, rad);
    }

    void closeEvent(QCloseEvent *e) override
    {
        QDBusInterface registrar("com.canonical.AppMenu.Registrar",
                                 "/com/canonical/AppMenu/Registrar",
                                 "com.canonical.AppMenu.Registrar",
                                 QDBusConnection::sessionBus());
        registrar.call("UnregisterWindow", quint32(winId()));
        QWidget::closeEvent(e);
    }

    void resizeEvent(QResizeEvent *e) override
    {
        QWidget::resizeEvent(e);
        if (toast_ && toast_->isVisible())
            placeToast();
    }

    void changeEvent(QEvent *e) override
    {
        if (e->type() == QEvent::WindowStateChange) {
            applyMargins();
            if (bar_)
                bar_->setControlsVisible(!isMaximized());
            update();
        }
        QWidget::changeEvent(e);
    }

    // Tepi transparan (kMargin) dipakai sebagai area resize.
    void mouseMoveEvent(QMouseEvent *e) override
    {
        const Qt::Edges edges = edgesAt(e->position().toPoint());
        if (edges == Qt::Edges{})
            unsetCursor();
        else
            setCursor(cursorFor(edges));
    }
    void leaveEvent(QEvent *e) override
    {
        unsetCursor();
        QWidget::leaveEvent(e);
    }
    void mousePressEvent(QMouseEvent *e) override
    {
        const Qt::Edges edges = edgesAt(e->position().toPoint());
        if (e->button() == Qt::LeftButton && edges != Qt::Edges{} && windowHandle())
            windowHandle()->startSystemResize(edges);
    }

private:
    void applyScheme(const QString &scheme)
    {
        if (scheme.isEmpty() || scheme == currentScheme_)
            return;
        term_->setColorScheme(scheme);
        currentScheme_ = scheme;
        savePalette(scheme);  // langsung tersimpan, dipakai saat restart
        if (schemeBackgrounds_.contains(scheme)) {
            windowBg_ = schemeBackgrounds_.value(scheme);
            update();  // bingkai jendela ikut warna skema aktif
        }
    }

    void placeToast()
    {
        toast_->move(width() - toast_->width() - 24, 44);
        toast_->raise();
    }

    void showCopiedToast()
    {
        if (!toast_)
            return;
        placeToast();
        toast_->show();
        QTimer::singleShot(1200, toast_, [this] {
            if (toast_)
                toast_->hide();
        });
    }

    void applyMargins()
    {
        const bool flat = isMaximized() || isFullScreen();
        const int m = flat ? 0 : kMargin;
        root_->setContentsMargins(m, m, m, m);
    }

    Qt::Edges edgesAt(const QPoint &pos) const
    {
        Qt::Edges e;
        if (isMaximized() || isFullScreen())
            return e;
        if (pos.x() < kMargin) e |= Qt::LeftEdge;
        if (pos.x() >= width() - kMargin) e |= Qt::RightEdge;
        if (pos.y() < kMargin) e |= Qt::TopEdge;
        if (pos.y() >= height() - kMargin) e |= Qt::BottomEdge;
        return e;
    }

    static Qt::CursorShape cursorFor(Qt::Edges e)
    {
        const bool l = e.testFlag(Qt::LeftEdge), r = e.testFlag(Qt::RightEdge);
        const bool t = e.testFlag(Qt::TopEdge), b = e.testFlag(Qt::BottomEdge);
        if ((l && t) || (r && b)) return Qt::SizeFDiagCursor;
        if ((r && t) || (l && b)) return Qt::SizeBDiagCursor;
        if (l || r) return Qt::SizeHorCursor;
        if (t || b) return Qt::SizeVerCursor;
        return Qt::ArrowCursor;
    }

    QVBoxLayout *root_ = nullptr;
    TitleBar *bar_ = nullptr;
    QTermWidget *term_ = nullptr;
    CopyToast *toast_ = nullptr;
    QMenu *globalMenu_ = nullptr;
    DBusMenuExporter *menuExporter_ = nullptr;
    bool menuRegistered_ = false;
    QVector<Palette> palettes_;
    QHash<QString, QColor> schemeBackgrounds_;
    QColor windowBg_ = kBg;
    QString currentScheme_ = "Bee";
};


static void setNormalWindowType(WId wid)
{
    xcb_connection_t *conn = xcb_connect(nullptr, nullptr);
    if (xcb_connection_has_error(conn)) { xcb_disconnect(conn); return; }
    auto intern = [conn](const char *name) {
        xcb_intern_atom_cookie_t c = xcb_intern_atom(conn, 0, strlen(name), name);
        xcb_intern_atom_reply_t *r = xcb_intern_atom_reply(conn, c, nullptr);
        xcb_atom_t a = r ? r->atom : XCB_ATOM_NONE;
        free(r);
        return a;
    };
    const xcb_atom_t typeAtom = intern("_NET_WM_WINDOW_TYPE");
    const xcb_atom_t normalAtom = intern("_NET_WM_WINDOW_TYPE_NORMAL");
    if (typeAtom != XCB_ATOM_NONE && normalAtom != XCB_ATOM_NONE) {
        xcb_change_property(conn, XCB_PROP_MODE_REPLACE, (xcb_window_t)wid, typeAtom, XCB_ATOM_ATOM, 32, 1, &normalAtom);
        xcb_flush(conn);
    }
    xcb_disconnect(conn);
}

int main(int argc, char **argv)
{
    // Parse --workdir argument (dipakai oleh file manager untuk "Open Terminal Here").
    for (int i = 1; i < argc; ++i) {
        QString arg = QString::fromLocal8Bit(argv[i]);
        if (arg == QStringLiteral("--workdir") && i + 1 < argc) {
            g_workdir = QString::fromLocal8Bit(argv[++i]);
        } else if (arg.startsWith(QStringLiteral("--workdir="))) {
            g_workdir = arg.mid(10);
        }
    }
    if (!g_workdir.isEmpty() && QDir(g_workdir).exists())
        QDir::setCurrent(g_workdir);

    QCoreApplication::setApplicationName("beeshell");
    QGuiApplication::setApplicationDisplayName("BeeShell");
    // Nama desktop file dipakai KDE / B-OS Menu Bar untuk menampilkan nama aplikasi.
    QGuiApplication::setDesktopFileName("beeshell");

    QApplication app(argc, argv);
    // Ikon kontrol jendela memakai Breeze (varian dark agar terang di title bar gelap).
    QIcon::setThemeName("breeze-dark");
    app.setWindowIcon(QIcon::fromTheme("beeshell"));

    TermWindow w;
    w.show();
    setNormalWindowType(w.winId());
    // Register global menu after window type is fixed
    QDBusInterface registrar("com.canonical.AppMenu.Registrar",
                             "/com/canonical/AppMenu/Registrar",
                             "com.canonical.AppMenu.Registrar",
                             QDBusConnection::sessionBus());
    registrar.call("RegisterWindow", quint32(w.winId()),
                   QDBusObjectPath("/MenuBar"));
    return app.exec();
}
