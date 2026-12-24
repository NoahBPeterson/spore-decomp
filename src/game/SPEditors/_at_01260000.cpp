// src/game/SPEditors/_at_01260000.cpp -- migrated from match/slices/s01244f50/s01244f50.cpp
// Compiler-generated global dynamic initializers. Function bodies keep the slice's code;
// stand-in types use _s<address> names. Each function keeps its '// @ 0xVA' marker.

// Addresses retail relocates here, named so the build relocates them too.
extern "C" char g_13f3da8[];
extern "C" char g_140b5a0[];
extern "C" char g_15e2a38[];
extern "C" char g_15e2d08[];
extern "C" char g_15e3188[];
extern "C" char g_15e3294[];
extern "C" char g_15e3298[];
extern "C" char g_15e329c[];

typedef unsigned int uint32_t;

extern "C" int atexit(void (__cdecl*)());

extern void FUN_00402ab0(void* p);  // 0x402ab0
extern void FUN_013bce80(void);     // 0x13bce80
extern void FUN_013bcea0(void);     // 0x13bcea0
extern void FUN_013bcec0(void);     // 0x13bcec0

extern "C" void __stdcall vector_constructor_iterator(
    void* p, unsigned int elemSize, unsigned int count, void (*ctor)(void*));  // 0x401930

// @ 0x0126c8c0
void init_15e2d08()
{
    int n = 8;
    char* p = (char*)g_15e2d08;
    while (--n >= 0) {
        p += 4;
    }
}

// @ 0x0126c8f0
void init_15e2a38()
{
    int n = 6;
    char* p = (char*)g_15e2a38;
    while (--n >= 0) {
        vector_constructor_iterator(p + 0x10, 4, 4, &FUN_00402ab0);
        p += 0x20;
    }
}

struct PointerRange_s0126dae0 { void* begin; void* end; void* capacity; };
extern PointerRange_s0126dae0 g_015e2e48;

// @ 0x0126dae0
void init_15e2e48()
{
    g_015e2e48.begin = 0;
    g_015e2e48.end = 0;
    g_015e2e48.capacity = 0;
    struct Tag {};
    Tag b = Tag();
    atexit(&FUN_013bce80);
}

extern PointerRange_s0126dae0 g_015e2da8;

// @ 0x0126db20
void init_15e2da8()
{
    g_015e2da8.begin = 0;
    g_015e2da8.end = 0;
    g_015e2da8.capacity = 0;
    struct Tag {};
    Tag b = Tag();
    atexit(&FUN_013bcea0);
}

extern PointerRange_s0126dae0 g_015e2f54;

// @ 0x0126db60
void init_15e2f54()
{
    g_015e2f54.begin = 0;
    g_015e2f54.end = 0;
    g_015e2f54.capacity = 0;
    struct Tag {};
    Tag b = Tag();
    atexit(&FUN_013bcec0);
}

// @ 0x0126ecd0
void init_15e3294()
{
    *(uint32_t*)g_15e3294 = 0x1749a6e;
    *(uint32_t*)g_15e3298 = 0x1749a6e;
    *(uint32_t*)g_15e329c = 1;
}

// @ 0x0126ed00
void init_15e3188()
{
    *(void**)g_15e3188 = (void*)g_140b5a0;
    *(void**)g_15e3188 = (void*)g_13f3da8;
}

// Globals this file owns
PointerRange_s0126dae0 g_015e2da8;   // 0x015e2da8
PointerRange_s0126dae0 g_015e2e48;   // 0x015e2e48
extern "C" char g_15e2a38[192] = {0};   // 0x015e2a38
extern "C" char g_15e3188[8] = {0};   // 0x015e3188
extern "C" char g_15e3294[4] = {0};   // 0x015e3294
extern "C" char g_15e3298[4] = {0};   // 0x015e3298
extern "C" char g_15e329c[4] = {0};   // 0x015e329c
PointerRange_s0126dae0 g_015e2f54;   // 0x015e2f54
