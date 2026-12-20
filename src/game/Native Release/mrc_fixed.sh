#!/bin/bash
F="$1"; D="${F%.cpp}"
M=/Users/noahpeterson/Documents/Projects/spore-decomp/work/mig/boxes.map
IP=$(awk -v w="$(basename "$PWD")" '$1==w {print $2}' $M)
SS="ssh -i $HOME/.ssh/claude-spot -o StrictHostKeyChecking=no -o ConnectTimeout=20 -o ServerAliveInterval=30 root@$IP"
P=""; [ -d "$D" ] && P="$D"
COPYFILE_DISABLE=1 tar --no-xattrs --no-mac-metadata -czf - "$F" "$P" | $SS "cd '$PWD' && rm -rf '$D' && tar xzf - 2>/dev/null && bash work/mig/mrc.sh '$F'"
rc=$?
$SS "cd '$PWD' && [ -d '$D' ] && tar czf - '$D'" > /tmp/mrcback_fixed_$$.tgz && [ -s /tmp/mrcback_fixed_$$.tgz ] && rm -rf "$D" && tar xzf /tmp/mrcback_fixed_$$.tgz
rm -f /tmp/mrcback_fixed_$$.tgz
exit $rc
