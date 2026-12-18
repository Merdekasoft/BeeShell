# bee-prompt.zsh - prompt gaya powerline dua baris + jam di kanan.
# Butuh font dengan glyph powerline (mis. MesloLGS NF / Nerd Font).
#
# Pakai di ~/.zshrc (hanya aktif di BeeShell):
#   [[ $TERM_PROGRAM == BeeShell ]] && source /path/ke/bee-prompt.zsh

# Nonaktifkan nomatch agar pola glob (gimp*, *.log, dsb.) tidak menyebabkan
# "zsh: no matches found" saat tidak ada file yang cocok.
unsetopt nomatch

autoload -Uz vcs_info
zstyle ':vcs_info:*' enable git
zstyle ':vcs_info:git:*' check-for-changes true
zstyle ':vcs_info:git:*' stagedstr '±'
zstyle ':vcs_info:git:*' unstagedstr '±'
zstyle ':vcs_info:git:*' formats '%b%c%u'
zstyle ':vcs_info:git:*' actionformats '%b|%a%c%u'

typeset -g _bee_out _bee_prev

# Palet tema OpenCode (dark).
typeset -gA _bee=(
  bg      '#0a0a0a'  panel   '#141414'  element '#1e1e1e'
  text    '#eeeeee'  muted   '#808080'
  primary '#fab283'  secondary '#5c9cf5'  accent '#9d7cd8'
  error   '#e06c75'  warning '#f5a742'  success '#7fd88f'
  info    '#56b6c2'  yellow  '#e5c07b'
)

# $1 = warna latar, $2 = warna teks, $3 = isi segmen
_bee_seg() {
  if [[ -n $_bee_prev ]]; then
    _bee_out+="%K{$1}%F{$_bee_prev}"$'\ue0b0'"%F{$2} $3 "
  else
    _bee_out+="%K{$1}%F{$2} $3 "
  fi
  _bee_prev=$1
}

# Warna latar bergiliran untuk tiap komponen path (dari palet OpenCode).
typeset -ga _bee_path_colors=(
  '#5c9cf5' '#7fd88f' '#9d7cd8' '#fab283' '#56b6c2' '#e5c07b'
)

# Tiap komponen path dibuat segmen powerline tersendiri sehingga
# pemisahnya memakai glyph  (bukan '>' literal), termasuk di ujung path.
_bee_path_segments() {
  local tilde="~"              # '~' literal (kalau langsung di replacement kena tilde-expansion)
  local p=${PWD/#$HOME/$tilde}
  local -a parts
  if [[ $p == / ]]; then
    parts=("/")
  else
    parts=(${(s:/:)p})
  fi

  local i=1 n=${#_bee_path_colors}
  for part in $parts; do
    [[ -n $part ]] || continue
    _bee_seg ${_bee_path_colors[$(( (i - 1) % n + 1 ))]} ${_bee[bg]} "${part//\%/%%}"
    (( i++ ))
  done
}

_bee_precmd() {
  local last=$?          # harus diambil paling awal
  local sep=$'\ue0b0' br=$'\ue0a0'
  _bee_out="" _bee_prev=""
  vcs_info

  # segmen 1: status perintah terakhir + user
  local st
  if (( last == 0 )); then
    st="%F{${_bee[success]}}✔%F{${_bee[primary]}}"
  else
    st="%F{${_bee[error]}}✘%F{${_bee[primary]}}"
  fi
  (( EUID == 0 )) && st+=" ⚡"
  _bee_seg ${_bee[accent]} ${_bee[bg]} "${st} %n"

  # segmen 2: git (hijau = bersih, kuning = ada perubahan)
  if [[ -n $vcs_info_msg_0_ ]]; then
    local gb=${vcs_info_msg_0_//\%/%%}
    if [[ $vcs_info_msg_0_ == *±* ]]; then
      _bee_seg ${_bee[warning]} ${_bee[bg]} "${br} ${gb}"
    else
      _bee_seg ${_bee[success]} ${_bee[bg]} "${br} ${gb}"
    fi
  fi

  # segmen 3: direktori (tiap komponen segmen powerline berbeda warna)
  _bee_path_segments

  PROMPT="${_bee_out}%k%F{${_bee_prev}}${sep}%f"$'\n'"%F{${_bee[accent]}}B%F{${_bee[primary]}}❯%f "
  RPROMPT=""
}

# jalankan paling awal supaya $? belum diubah hook lain
precmd_functions=(_bee_precmd ${precmd_functions:#_bee_precmd})
