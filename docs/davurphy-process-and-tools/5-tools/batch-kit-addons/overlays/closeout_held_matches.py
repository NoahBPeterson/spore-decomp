"""Overlay: closeout.py prepare leaves out fingerprint-PASS rows listed in RUN/held-matches.txt.

The kit's closeout takes every fingerprint_match_pending row into the combined commit. A batch can hold some of
them back: steering outside the pre-approved kinds awaiting the user's per-function decision, a post-PASS fix
awaiting it, or a co-file clean/steering overlap (fresh92m-c2scope-20261128 held nine). Each line of
RUN/held-matches.txt is `0x<va> <reason>`; `#` lines are comments. A held row stays fingerprint_match_pending in
the ledger, its production edit must already be restored (prepare's scope assert enforces it, because the
row's resources are no longer in scope), and the draft claim PR keeps it claimed. commit_with_trailer.sh
subtracts the same lines from its count. Without the file nothing changes.
"""
FILE = "closeout.py"
TESTED = "fresh92m-c2scope-20261128: 9 held rows, 23 accepted (prepare, commit_with_trailer.sh, validate_final.sh, record)"
EDITS = [
    ('    accepted=[row for row in state["rows"] if row["state"]=="fingerprint_match_pending"]\n',
     '    # add-on overlay closeout_held_matches: RUN/held-matches.txt lists fingerprint-PASS rows held out of this\n'
     '    # closeout; they stay fingerprint_match_pending, their production edits restored, claimed by the draft\n'
     '    held_file=RUN/"held-matches.txt"\n'
     '    held={line.split()[0] for line in held_file.read_text().splitlines() if line.strip() and not line.startswith("#")} if held_file.is_file() else set()\n'
     '    assert held <= {row["address"] for row in state["rows"] if row["state"]=="fingerprint_match_pending"}, held\n'
     '    accepted=[row for row in state["rows"] if row["state"]=="fingerprint_match_pending" and row["address"] not in held]\n'),
]
