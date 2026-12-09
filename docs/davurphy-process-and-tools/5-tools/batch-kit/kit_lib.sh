# Shared helpers for the kit's shell scripts. Sourced, not run.

step() { echo "== [$1] $2"; }

# Move an old output out of the way instead of deleting it: <path> becomes <path>.old-<UTC time>.
# Nothing in the kit deletes files; the user clears the .old-* folders when the batch is finished.
set_aside() {
  local path=$1 dest
  if test -e "$path"; then
    dest="$path.old-$(date -u +%Y%m%dT%H%M%S%NZ)"
    mv -- "$path" "$dest"
    echo "set aside: ${path##*/} -> ${dest##*/}"
  fi
}

# Stop with one clear line. The last line of every kit script is either a ..._OK / ..._COMPLETE line or this.
die() { echo "STOPPED: $*" >&2; exit 1; }
