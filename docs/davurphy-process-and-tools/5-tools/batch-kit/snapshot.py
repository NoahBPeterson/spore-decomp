"""Take a complete live ownership snapshot (eh_scan)."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).parent / 'toolkit'))
import eh_scan
out = Path(sys.argv[1])
previous = Path(sys.argv[2]) if len(sys.argv) > 2 else None
eh_scan.snapshot_ownership('NoahBPeterson/spore-decomp', 'main', out, previous=previous)
print(out / 'snapshot.json')
