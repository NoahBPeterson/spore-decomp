// Link-time build of DGifGetScreenDesc 0x0084bfa0 (tools/matching/ltcg.py). Retail takes the file in esi: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?DGifOpenFileHandle@@YAPAUGifFileType@@PAX@Z")
