// Link-time build of DGifGetImageDesc 0x0084c0a0 (tools/matching/ltcg.py). Retail takes the file in esi: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?GIFgetinfo@@YAPAUGifFileType@@PAXH0H@Z")
