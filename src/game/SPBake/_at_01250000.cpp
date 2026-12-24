// Functions near 0x01250000 whose own source file is not known yet.
// Moved from match/slices/s01244f50/s01244f50.cpp: compiler-generated global
// dynamic initializers.  The source shape is kept identical to the slice so
// the retail bytes still match.
#include "types.h"
extern wchar_t gEmptyString16[];
extern "C" char const kEditorAllocName[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15da7d4[];
extern "C" char g_15da7d8[];
extern "C" char g_15da7dc[];
extern "C" char g_15da884[];
extern "C" char g_15da960[];
extern const float kHalfPI;        // 0x015dd6e0 (SPBake/_at_00510000.cpp)
extern float gDecalAngleScale;     // 0x015dd784 (SPGonzago/SPStarManager.cpp)
struct IRefObj_s51c6a0;
extern "C" IRefObj_s51c6a0* g_15de138;   // 0x015de138 (SPBake/SPSkinnerPaintRender.cpp)
extern uint32_t* g_dec10;          // 0x015dec10 (SPBake/SPSkinnerRTT_SporeApp.cpp)
extern "C" char g_15de2a0[];
extern "C" char g_15de57c[];
extern "C" char g_15dec08[];
extern "C" char g_15dec0c[];

extern "C" int atexit(void (__cdecl*)());

// --- callees ---------------------------------------------------------------
extern void FUN_013bcc30(void);   // 0x13bcc30
extern void FUN_013bcc50(void);   // 0x13bcc50
extern void FUN_013bcc70(void);   // 0x13bcc70
extern void FUN_013bcd30(void);   // 0x13bcd30
extern void FUN_013bcd70(void);   // 0x13bcd70

struct AllocTag { AllocTag() {} };
struct Rbtree {
    Rbtree* ctor(const AllocTag& tag);   // 0x4b5980
};


struct NewObj;
struct NewObj {
    NewObj* Ctor(int a, int b, int c);   // 0x51d690
    void V0();
};

// Stand-in for EA::Allocator::FixedAllocatorBase: the generated header owns
// that name, so a second definition at namespace scope is forbidden.  The
// method is the same call to 0x926720 with the same argument list.
struct FixedAllocatorBase_s0125dc40 {
    void ctor(unsigned int a, unsigned int b, unsigned int c, void* d,
              unsigned int e, void* (*f)(unsigned int, void*),
              void (*g)(void*, void*), unsigned int h);   // 0x926720
};

// A packed color word: 8-bit channels with a 2-bit tag in the top bits.  The
// tag is set through the constructor from field values: a plain constant
// field assignment makes cl fold the mask/shift into the merged value, while
// the constructor's 32-bit field parameters keep the per-field
// `and r,0xff; shl r,N` insert the original emits.
struct PackedColor {
    uint32_t low : 8;      // bits 0-7
    uint32_t g : 8;        // bits 8-15
    uint32_t r : 8;        // bits 16-23
    uint32_t unused : 6;   // bits 24-29
    uint32_t kind : 2;     // bits 30-31

    PackedColor(uint32_t rv, uint32_t gv)
    {
        *(uint32_t*)this = 0;
        kind = 1;
        r = rv;
        g = gv;
    }
};

// @ 0x01250270
void init_15da7d4()
{
    uint32_t unused;
    *(void**)g_15da7d4 = 0;
    *(void**)g_15da7d8 = 0;
    *(void**)g_15da7dc = 0;
    *(const wchar_t**)g_15da7d4 = gEmptyString16;
    *(void**)g_15da7d8 = *(void**)g_15da7d4;
    *(const wchar_t**)g_15da7dc = (const wchar_t*)((uint32_t)*(void**)g_15da7d4 + 2);
    atexit(&FUN_013bcc30);
}

// @ 0x012502d0
void init_15da960()
{
    AllocTag tag;
    ((Rbtree*)g_15da960)->ctor(tag);
    atexit(&FUN_013bcc50);
}

// @ 0x01250300
void init_15da884()
{
    AllocTag tag;
    ((Rbtree*)g_15da884)->ctor(tag);
    atexit(&FUN_013bcc70);
}

#pragma float_control(precise, off)

// @ 0x01259610
void init_15dd784()
{
    gDecalAngleScale = 1.0f / (kHalfPI * 0.3f);
}

// @ 0x0125bd80
void init_15de138()
{
    struct LocalVObj {
        virtual void V0() {}
    };
    struct LocalWrap {
        LocalVObj* p;
        __forceinline void CallV0() { p->V0(); }
    };
    void* p = operator new[](0x2c, kEditorAllocName, 0, 0, 0, 0);
    struct S4 {
        __forceinline static void Pad() { uint32_t s[4]; }
    };
    S4::Pad();
    g_15de138 = (IRefObj_s51c6a0*)(p ? ((NewObj*)p)->Ctor(4, 4, -1) : 0);
    if (g_15de138)
        ((LocalWrap*)&g_15de138)->CallV0();
    atexit(&FUN_013bcd30);
}

// @ 0x0125dbc0
void init_15de57c()
{
    PackedColor c(0, 0x22);
    *(uint32_t*)g_15de57c = *(uint32_t*)&c;
}

// @ 0x0125dc40
void init_15de2a0()
{
    ((FixedAllocatorBase_s0125dc40*)g_15de2a0)->ctor(0x50, 0, 0x80, 0, 0xffffffffu, 0, 0, 0);
    atexit(&FUN_013bcd70);
}

// @ 0x0125fa80
void init_15dec08()
{
    *(uint32_t*)g_15dec08 = 0;
    *(uint32_t*)g_15dec0c = 0;
    g_dec10 = 0;
}

// Globals this file owns
extern "C" char g_15da7d4[4] = {0};   // 0x015da7d4
extern "C" char g_15da7d8[4] = {0};   // 0x015da7d8
extern "C" char g_15da7dc[12] = {0};   // 0x015da7dc
extern "C" char g_15de2a0[16] = {0};   // 0x015de2a0
extern "C" char g_15dec0c[4] = {0};   // 0x015dec0c
