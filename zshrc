# =============================================================================
# BeeShell - .zshrc lengkap (siap pakai setelah instalasi)
# Salin ke ~/.zshrc atau biarkan BeeShell menyiapkan secara otomatis.
# =============================================================================

# -----------------------------------------------------------------------------
# 1. Nonaktifkan nomatch agar pola glob (gimp*, *.log, dsb.) tidak menghasilkan
#    "zsh: no matches found" saat tidak ada file yang cocok.
# -----------------------------------------------------------------------------
unsetopt nomatch

# -----------------------------------------------------------------------------
# 2. History
# -----------------------------------------------------------------------------
HISTFILE=~/.zsh_history
HISTSIZE=50000
SAVEHIST=50000
setopt append_history
setopt extended_history
setopt hist_expire_dups_first
setopt hist_ignore_dups
setopt hist_ignore_space
setopt hist_verify
setopt inc_append_history
setopt share_history

# -----------------------------------------------------------------------------
# 3. Directory & navigation
# -----------------------------------------------------------------------------
setopt auto_cd
setopt auto_pushd
setopt pushd_ignore_dups
setopt pushdminus

# -----------------------------------------------------------------------------
# 4. Completion system
# -----------------------------------------------------------------------------
autoload -Uz compinit && compinit
zstyle ':completion:*' menu select
zstyle ':completion:*' list-colors '${(s.:.)LS_COLORS}'
zstyle ':completion:*' matcher-list 'm:{a-zA-Z}={A-Za-z}' 'r:|[._-]=* r:|=*' 'l:|=* r:|=*'
zstyle ':completion:*' use-cache on
zstyle ':completion:*' cache-path ~/.zsh/cache
mkdir -p ~/.zsh/cache

# -----------------------------------------------------------------------------
# 5. Key bindings
# -----------------------------------------------------------------------------
bindkey -e  # emacs mode
bindkey '^[[A' history-beginning-search-backward
bindkey '^[[B' history-beginning-search-forward
bindkey '^[[H' beginning-of-line
bindkey '^[[F' end-of-line
bindkey '^[[3~' delete-char
bindkey '^[[1;5C' forward-word   # Ctrl+Right
bindkey '^[[1;5D' backward-word  # Ctrl+Left

# -----------------------------------------------------------------------------
# 6. Environment variables
# -----------------------------------------------------------------------------
export EDITOR=${EDITOR:-nano}
export VISUAL=${VISUAL:-nano}
export PAGER=${PAGER:-less}
export TERMINAL=${TERMINAL:-beeshell}
export BROWSER=${BROWSER:-xdg-open}
export LANG=${LANG:-en_US.UTF-8}
export LC_ALL=${LC_ALL:-en_US.UTF-8}
export LC_CTYPE=${LC_CTYPE:-en_US.UTF-8}

# -----------------------------------------------------------------------------
# 7. Aliases umum
# -----------------------------------------------------------------------------
alias ls='ls --color=auto -F'
alias ll='ls -lah'
alias la='ls -A'
alias l='ls -CF'
alias grep='grep --color=auto'
alias fgrep='fgrep --color=auto'
alias egrep='egrep --color=auto'
alias cp='cp -i'
alias mv='mv -i'
alias rm='rm -i'
alias df='df -h'
alias du='du -h'
alias free='free -h'
alias mkdir='mkdir -p'
alias ..='cd ..'
alias ...='cd ../..'
alias ....='cd ../../..'
alias cls='clear'
alias h='history'
alias j='jobs -l'

# -----------------------------------------------------------------------------
# 8. Git aliases (singkat)
# -----------------------------------------------------------------------------
alias g='git'
alias gs='git status'
alias ga='git add'
alias gc='git commit'
alias gd='git diff'
alias gl='git log --oneline --graph --decorate'
alias gp='git push'
alias gpl='git pull'

# -----------------------------------------------------------------------------
# 9. BeeShell prompt (hanya aktif di BeeShell)
# -----------------------------------------------------------------------------
if [[ $TERM_PROGRAM == BeeShell ]]; then
  BEE_PROMPT_DIR="/usr/share/beeshell"
  if [[ -f "$BEE_PROMPT_DIR/bee-prompt.zsh" ]]; then
    source "$BEE_PROMPT_DIR/bee-prompt.zsh"
  fi
fi

# -----------------------------------------------------------------------------
# 10. Plugin: zsh-autosuggestions (opsional, jika terpasang)
# -----------------------------------------------------------------------------
if [[ -f /usr/share/zsh-autosuggestions/zsh-autosuggestions.zsh ]]; then
  source /usr/share/zsh-autosuggestions/zsh-autosuggestions.zsh
elif [[ -f /usr/share/zsh/plugins/zsh-autosuggestions/zsh-autosuggestions.zsh ]]; then
  source /usr/share/zsh/plugins/zsh-autosuggestions/zsh-autosuggestions.zsh
fi

# -----------------------------------------------------------------------------
# 11. Plugin: zsh-syntax-highlighting (opsional, harus di akhir)
# -----------------------------------------------------------------------------
if [[ -f /usr/share/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh ]]; then
  source /usr/share/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh
elif [[ -f /usr/share/zsh/plugins/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh ]]; then
  source /usr/share/zsh/plugins/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh
fi

# -----------------------------------------------------------------------------
# 12. Local overrides (tidak ditimpa oleh paket)
# -----------------------------------------------------------------------------
[[ -f ~/.zshrc.local ]] && source ~/.zshrc.local
