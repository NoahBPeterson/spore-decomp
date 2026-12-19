// Link-time build of LoadImage 0x0084c710 (tools/matching/ltcg.py). Retail takes the file in eax: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?GIFgetinfo@@YAPAUGifFileType@@PAXH0H@Z")
