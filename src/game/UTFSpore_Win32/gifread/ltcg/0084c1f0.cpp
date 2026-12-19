// Link-time build of DGifDecompressInput 0x0084c1f0 (tools/matching/ltcg.py). Retail takes the decoder in esi. The exported
// caller below passes pointers the compiler knows nothing about (the caller in gifread.cpp passes the address of its own
// local, and link-time code generation then assumes that *out cannot overlap the file's data; retail does not assume it). It
// stands for no retail function.
struct GifFilePrivate;
int DGifDecompressInput(GifFilePrivate* p, int* out);
extern "C" __declspec(dllexport) __declspec(noinline) int Keep_0084c1f0(GifFilePrivate* p, int* out) { return DGifDecompressInput(p, out); }
