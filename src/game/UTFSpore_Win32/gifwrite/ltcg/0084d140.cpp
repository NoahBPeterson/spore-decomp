// Link-time build of EGifPutScreenDesc 0x0084d140 (tools/matching/ltcg.py). The word writer is inlined and
// the colour count is kept as in retail only under /GL + link /LTCG. The functions with the standard convention in retail are
// exported, so GifPutNetscapeBlock is called with its argument on the stack; no stub is needed.
#pragma comment(linker, "/EXPORT:?GifPutNetscapeBlock@@YAHPAX@Z")
#pragma comment(linker, "/EXPORT:?EGifPutExtension@@YAHPAUGifFileType@@EHPAX@Z")
#pragma comment(linker, "/EXPORT:?EGifPutScreenDesc@@YAHPAUGifFileType@@HHHHHPBUGifColor@@@Z")
#pragma comment(linker, "/EXPORT:?EGifPutImageDesc@@YAHPAUGifFileType@@HHHHHHPBUGifColor@@@Z")
