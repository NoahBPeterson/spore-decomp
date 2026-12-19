// Link-time build of SkipImage 0x0084bdb0 (tools/matching/ltcg.py). Retail takes the stream in esi: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?GIFgetinfo@@YAPAUGifFileType@@PAXH0H@Z")
