// Link-time build of ReadExtBlock 0x0084bc80 (tools/matching/ltcg.py). Retail takes the file in eax and
// the result's address in edi. The exported
// caller below passes pointers the compiler knows nothing about (the caller in gifread.cpp passes the address of its own
// local, and link-time code generation then assumes that *out cannot overlap the file's data; retail does not assume it). It
// stands for no retail function.
struct GifFileType;
int ReadExtBlock(GifFileType* f, unsigned char** out);
extern "C" __declspec(dllexport) __declspec(noinline) int Keep_0084bc80(GifFileType* f, unsigned char** out) { return ReadExtBlock(f, out); }
