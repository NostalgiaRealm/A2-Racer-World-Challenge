#!/usr/bin/env bash
# One-time setup of /a2racerworldchallenge/ on the web server. Run as root on the server; safe to run again.
#   sudo bash setup.sh
# 1. Makes the web folder, owned by the upload account, and puts the build beside this script (site/) into it.
# 2. Installs the Nginx snippet and includes it in the games site, with a backup that comes back if nginx -t fails.
# It changes nothing for the other games.
set -euo pipefail
here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
site=/etc/nginx/sites-available/games.nostalgiarealm.com
snippet=/etc/nginx/snippets/a2racerworldchallenge.conf
web=/var/www/games.nostalgiarealm.com/a2racerworldchallenge
[ "$(id -u)" = 0 ] || { echo "Run this with sudo." >&2; exit 1; }
[ -s "$here/a2racerworldchallenge.conf" ] && [ -f "$site" ] || { echo "Missing a2racerworldchallenge.conf or $site" >&2; exit 1; }

install -d -o rick -g www-data -m 755 "$web"
if [ -s "$here/site/index.html" ]; then
  # index.html last: it is the switch to the release.
  rsync -rl --ignore-existing --chown=rick:www-data --chmod=D755,F644 --exclude=/index.html "$here/site/" "$web/"
  rsync -l --chown=rick:www-data --chmod=F644 "$here/site/index.html" "$web/index.html"
fi

stamp="$(date -u +%Y%m%dT%H%M%SZ)"
old=
if [ -f "$snippet" ]; then old="$(mktemp)"; cp -a "$snippet" "$old"; fi
cp -a "$site" "$site.bak-$stamp-a2racerworldchallenge"
install -m 644 "$here/a2racerworldchallenge.conf" "$snippet"
if ! grep -q 'snippets/a2racerworldchallenge.conf' "$site"; then
  python3 -I - "$site" <<'PY'
import sys
p = sys.argv[1]
s = open(p).read()
marker = '    # A2 Racer 4.\n'
if s.count(marker) != 1:
    sys.exit('insertion point "# A2 Racer 4." not found exactly once')
open(p, 'w').write(s.replace(marker, '    # World Challenge (2003).\n    include /etc/nginx/snippets/a2racerworldchallenge.conf;\n\n' + marker))
PY
fi
if nginx -t; then systemctl reload nginx
else
  echo "nginx -t failed: putting the old files back" >&2
  cp -a "$site.bak-$stamp-a2racerworldchallenge" "$site"
  if [ -n "$old" ]; then cp -a "$old" "$snippet"; else rm -f "$snippet"; fi
  exit 1
fi
echo "Done: https://games.nostalgiarealm.com/a2racerworldchallenge/"
