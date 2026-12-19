// Link-time build of DGifSetupDecompress 0x0084bd20 (tools/matching/ltcg.py). Retail takes the file in eax: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?DGifGetImageDesc@@YAHPAUGifFileType@@@Z")
