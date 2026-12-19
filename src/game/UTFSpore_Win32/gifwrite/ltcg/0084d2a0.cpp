// Link-time build of EGifCompressOutput 0x0084d2a0 (tools/matching/ltcg.py). Retail takes the encoder in esi: under
// /GL + link /LTCG a function that nothing outside the set calls gets register arguments. Exporting the callers' caller keeps it
// alive; no stub is needed.
#pragma comment(linker, "/EXPORT:?EGifPutImageDesc@@YAHPAUGifFileType@@HHHHHHPAX@Z")
#pragma comment(linker, "/EXPORT:?GIF_write@@YG_NPAUGIFWriteInfo@@PAUGIFImageDesc@@PBEH@Z")
