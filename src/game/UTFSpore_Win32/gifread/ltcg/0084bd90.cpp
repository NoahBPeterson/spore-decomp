// Link-time build of DGifGetPrefixChar 0x0084bd90 (tools/matching/ltcg.py). Retail takes the table in esi, the code in eax and the clear code in edx: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?DGifDecompressLine@@YAHPAUGifFileType@@PAEH@Z")
