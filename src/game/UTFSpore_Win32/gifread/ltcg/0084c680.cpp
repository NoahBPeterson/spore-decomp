// Link-time build of DGifGetLine 0x0084c680 (tools/matching/ltcg.py). Retail takes the file in edi and the length in eax: under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. Exporting its caller in gifread.cpp keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?LoadImage@@YAHPAUGifFileType@@PAEH@Z")
