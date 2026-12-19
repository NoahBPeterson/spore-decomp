// Link-time build of DGifOpenFileHandle 0x0084c2b0 (tools/matching/ltcg.py). It calls DGifGetScreenDesc, which takes its argument in a register
// under /GL + link /LTCG. Exporting its caller in gifread.cpp keeps it alive; no stub is needed.
#pragma comment(linker, "/EXPORT:?GIFgetinfo@@YAPAUGifFileType@@PAXH0H@Z")
