// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl vector of 24-byte elements: copy constructor.
extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, const char* pAlloc, unsigned int line); // 0x00f473a0
extern "C" char g_13ebb38[];   // 0x013ebb38 eastl allocator.h path
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
struct Elem18 { char b[0x18]; };
extern "C" void __cdecl FUN_00b7f5c0(Elem18** out, const Elem18* first, const Elem18* last, Elem18* dst, const void* tag); // 0x00b7f5c0

struct Vec18Vec {
    Elem18* mpBegin;    // +0x00
    Elem18* mpEnd;      // +0x04
    Elem18* mpCapacity; // +0x08
    Vec18Vec* CopyCtor(const Vec18Vec& other);
};

// @ 0x00b84b10 ?CopyCtor@Vec18Vec@@QAEPAU1@ABU1@@Z
Vec18Vec* Vec18Vec::CopyCtor(const Vec18Vec& other)
{
    unsigned int n = (unsigned int)(other.mpEnd - other.mpBegin);
    Elem18* p = n ? (Elem18*)EAAllocate(n * sizeof(Elem18), g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
    mpCapacity = p + n;
    mpBegin = p;
    mpEnd = p;
    Elem18* result;
    FUN_00b7f5c0(&result, other.mpBegin, other.mpEnd, p, &other);
    mpEnd = result;
    return this;
}
