// Slice s01300280, /O2 part -- library/Windows init, float-derived globals and
// zero-fill routines.  /O2 /arch:SSE.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_16759f8[];
extern "C" char g_166aa7c[];
extern "C" char g_166aab4[];
extern "C" char g_166c090[];
extern "C" char g_166c098[];
extern "C" char g_166c78c[];
extern "C" char g_166c938[];
extern "C" char g_166c97c[];
extern "C" char g_166c980[];
extern "C" char g_166c990[];
extern "C" char g_1675eb0[];
extern "C" char g_1678f3c[];
extern "C" char g_1679394[];
extern "C" char g_167946c[];
extern "C" char g_1679564[];

#include <intrin.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

extern "C" int atexit(void (__cdecl*)());
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* name);
extern "C" __declspec(dllimport) int __stdcall WSAStartup(uint16_t ver, void* data);
extern void* __cdecl GetDefaultAllocator0();
extern void InitOSGlobalSystem();
extern int FUN_00957a60(void* a, void* b);
extern int FUN_00957880(void* a, void* b);
extern void FUN_009577b0(void);
extern void FUN_009577f0(void);
extern void FUN_005ed340(void);
extern void FUN_00957790(void);
extern void FUN_013c0f40(void);
extern void FUN_013c0f50(void);
extern void FUN_013c0fc0(void);
extern void FUN_013c1150(void);

// @ 0x01300280
void init_1668f1c()
{
    void* h = LoadLibraryA("kernel32.dll");
    *(void**)0x1668f1c = h;
    if (h != 0) {
        *(void**)0x1668f20 = GetProcAddress(h, "ReadDirectoryChangesW");
        atexit(&FUN_013c0f40);
    } else {
        *(void**)0x1668f20 = 0;
        atexit(&FUN_013c0f40);
    }
}

// @ 0x013002d0
void init_1668f50()
{
    InitOSGlobalSystem();
    atexit(&FUN_013c0f50);
}

// @ 0x01300330
void init_166aa7c()
{
    uint32_t wsaData[100];
    int r = WSAStartup(2, wsaData);
    *(char*)g_166aa7c = (char)(r == 0);
    atexit(&FUN_013c0fc0);
}

// @ 0x01300370
void init_166aab4()
{
    *(void**)g_166aab4 = GetDefaultAllocator0();
}

// the object at 0x0166b194 (vftable 0x0154df28): count 1, two float weights, an allocator, three zeroed words
extern "C" char g_vtbl_154df28[];
struct AllocHolder166b194 {
    void*  vtbl;      // +0x00
    int    count;     // +0x04
    int    used;      // +0x08
    float  weightA;   // +0x0c
    float  weightB;   // +0x10
    int    head;      // +0x14
    void*  allocator; // +0x18
    int    tail;      // +0x1c
};
extern AllocHolder166b194 g_holder_166b194;

// @ 0x01300760
void init_166b194()
{
    g_holder_166b194.allocator = GetDefaultAllocator0();
    g_holder_166b194.weightA = 1.0f;
    g_holder_166b194.weightB = 2.0f;
    g_holder_166b194.tail = 0;
    g_holder_166b194.count = 1;
    g_holder_166b194.vtbl = g_vtbl_154df28;
    g_holder_166b194.used = 0;
    g_holder_166b194.head = 0;
    atexit(&FUN_013c1150);
}

// @ 0x01301b20
extern float g_1550b8c;
void init_166c090()
{
    *(float*)g_166c090 = 1.0f / g_1550b8c;
}

// @ 0x01301b40
void init_166c098()
{
    *(float*)g_166c098 = (g_1550b8c - 1.0f) / g_1550b8c;
}

// @ 0x01302200
extern "C" __declspec(align(16)) float g_upVector[4];   // 0x0166c350, (0,0,1,0)

void init_166c350()
{
    __m128 v = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    *(__m128*)g_upVector = v;
}

// @ 0x01302e90
extern float g_155145c;
void init_166c78c()
{
    *(float*)g_166c78c = 1.0f / g_155145c;
}

// @ 0x01302ef0
extern float g_155160c;
void init_166c938()
{
    *(float*)g_166c938 = 1.0f / g_155160c;
}

// @ 0x01302f50
extern float g_155163c;
void init_166c990()
{
    *(float*)g_166c990 = 1.0f / g_155163c;
}

// @ 0x01302f70
extern float g_1550b90;
extern float g_166c964;
extern float g_1551644;
extern float g_1551640;
void init_166c97c()
{
    *(float*)g_166c97c = -((g_1550b90 - g_166c964) / (g_1551644 - g_1551640));
}

// @ 0x01302fb0
extern float g_1551648;
void init_166c980()
{
    *(float*)g_166c980 = g_1551648 * g_1551648;
}

// @ 0x01307ea0
void zero_1675eb8()
{
    uint32_t* p = (uint32_t*)g_1675eb0;
    for (int i = 0x3f; i >= 0; --i) {
        p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
        p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0;
        p += 8;
    }
}

// @ 0x01307ed0
void zero_1675a00()
{
    uint32_t* p = (uint32_t*)g_16759f8;
    for (int i = 0x1f; i >= 0; --i) {
        p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
        p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0; p[8] = 0;
        p += 9;
    }
}

// Ghidra folds the runtime float-to-packed-byte pipeline in this initialiser to
// four constants.  The original runs, per channel, max(x,0) * 255 -> min(.,255)
// -> cvtss2si over the four RGBA rows (1,1,0,1), (1,0,1,1), (0,0,1,1),
// (0,0,0,1); cl15 cannot reproduce that xmm0-only allocation (see s004575d0),
// so store the resulting packed ARGB words directly.
// @ 0x01308d20
void init_1676bfc()
{
    *(uint32_t*)0x1676bfc = 0xffffff00u;
    *(uint32_t*)0x1676c00 = 0xffff00ffu;
    *(uint32_t*)0x1676c04 = 0xff0000ffu;
    *(uint32_t*)0x1676c08 = 0xff000000u;
}

// @ 0x0130fcc0
struct TwoInts { int a, b; };

void init_1679034()
{
    TwoInts t;
    t.b = 0;
    _ReadWriteBarrier();
    t.a = 0x2903000;
    *(TwoInts*)0x1679034 = t;
}

// @ 0x0130fce0
void init_1678f3c()
{
    TwoInts t;
    t.b = 0;
    _ReadWriteBarrier();
    t.a = 0xe0;
    *(TwoInts*)g_1678f3c = t;
}

// @ 0x013107d0
void init_1679394()
{
    TwoInts t;
    t.b = 0;
    _ReadWriteBarrier();
    t.a = 0x803000;
    *(TwoInts*)g_1679394 = t;
}

// @ 0x01310bc0
void init_1679564()
{
    TwoInts t;
    t.b = 0;
    _ReadWriteBarrier();
    t.a = 0x803000;
    *(TwoInts*)g_1679564 = t;
}

// @ 0x01310be0
void init_167946c()
{
    TwoInts t;
    t.b = 0;
    _ReadWriteBarrier();
    t.a = 0xe0;
    *(TwoInts*)g_167946c = t;
}
