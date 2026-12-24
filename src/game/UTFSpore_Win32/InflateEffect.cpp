// src/game/UTFSpore_Win32/InflateEffect.cpp -- migrated from slice(s) s0097e590, s0097e1f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/InflateEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14426a0[];
extern "C" char g_144347c[];
extern "C" char g_14434b8[];
extern "C" char g_14434d0[];
extern "C" char g_14435a0[];
extern "C" char g_14435bc[];

#include "game/types.h"
#include <math.h>
extern float const kOne;  // 0x01485720
#include "EA/UTFWin/AllocAligned.h"
void * __fastcall FadeEffect_Ctor(void *);

// unnamed retail callees (address in the comment)
extern "C" void* __cdecl GetDefaultAllocator_009512c0(void) throw(...);                        // 0x009512c0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// ---- items of slice s0097e590 begin
// @ 0x0097e590
const char* __stdcall FUN_0097e590(int) { return "InflateEffect"; }
// ---- items of slice s0097e590 end

// ---- items of slice s0097e1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Sink33_s0097e5e0 {
    void Scale(float* v);                       // 0x0095ea30
};
struct BiStateEffect_s0097e5e0 {
    void* mVptr;                                // +0
    void* mSerVptr;                             // +4
    int   mRefCount;                            // +8
    void* mVptr12;                              // +0xc
    char  pad[0x64 - 0x10];
    float mValue;                               // +0x64
    void func88h(int unused, Sink33_s0097e5e0* sink, float t);   // 0x0097e5e0, thiscall ret 0xc
};


struct InflateEffect_s0097e690 {
    void* mVptr;                                // +0
    void* mSerVptr;                             // +4
    int   mRefCount;                            // +8
    void* mVptr12;                              // +0xc
    char  pad[0x60 - 0x10];
    void* mVptr60;                              // +0x60
    float mValue;                               // +0x64
    InflateEffect_s0097e690();                  // 0x0097e690
};

// Declarations the functions below use (from s0097e1f0.cpp).
// ---------------------------------------------------------------------------
// BiStateEffect / effect helpers
// ---------------------------------------------------------------------------
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void Scale(float const *v);                        // 0x0095ea30
};
struct Sink33 {                                  // 3x4-ish matrix sink at 0x95ea30 (ret 4)
    void Scale(float const *v) { ((Mat4*)this)->Scale(v); }
};

struct BiStateEffect {                           // UI::InflateEffect / GlideEffect base region
    void* mVptr;                                 // +0
    void* mSerVptr;                              // +4
    int   mRefCount;                             // +8
    void* mVptr12;                               // +0xc
    char  pad[0x64 - 0x10];
    float mValue;                                // +0x64
    void func88h(int unused, Sink33* sink, float t);   // 0x0097e5e0, thiscall ret 0xc
};

// @ 0x0097e5e0  UTFWin::BiStateEffect::func88h  (mix float -> clamped mix)
void BiStateEffect::func88h(int unused, Sink33* sink, float t)
{
    float v;
    float vec[3];

    v = (mValue - 1.0f) * t + 1.0f;
    if (fabsf(v) < 0.03f) {
        v = 0.03f;
    } else if (fabsf(1.0f - v) < 0.03f) {
        v = 1.0f;
    }
    vec[0] = v;
    vec[1] = v;
    vec[2] = 1.0f;
    sink->Scale(vec);
}


// factory object: CreateInstance is __thiscall(factory, unused, group) -> ret 8
struct BasicFactory_Inflate_s0097e710 {
    void* CreateInstance(int unused, int grp);  // 0x0097e710
};

// Declarations the functions below use (from s0097e1f0.cpp).
struct InflateEffect {                           // UI::InflateEffect : FadeEffect
    void* mVptr;                                 // +0
    void* mSerVptr;                              // +4
    int   mRefCount;                             // +8
    void* mVptr12;                               // +0xc
    char  pad[0x60 - 0x10];
    void* mVptr60;                               // +0x60
    float mValue;                                // +0x64
    InflateEffect();                             // 0x0097e690
};

// @ 0x0097e690  UI::InflateEffect::InflateEffect
InflateEffect::InflateEffect()
{
    FadeEffect_Ctor(this);
    const float one = kOne;
    *(void* volatile*)((char*)this + 0x60) = (void*)g_14426a0;
    *(void**)this = (void*)g_14434d0;
    *(void**)((char*)this + 4) = (void*)g_14434b8;
    *(void**)((char*)this + 0xc) = (void*)g_144347c;
    *(void**)((char*)this + 0x60) = (void*)g_14435a0;
    mValue = one;
}

// ---- items of slice s0097e1f0 end

// Declarations the functions below use (from s0097e1f0.cpp).
extern "C" {
}

extern "C" {
}

// factory objects: CreateInstance is __thiscall(factory, unused, group) -> ret 8
struct BasicFactory_Inflate { void* CreateInstance(int unused, int grp); };


// @ 0x0097e710
void* BasicFactory_Inflate::CreateInstance(int unused, int grp)
{
    char* p;

    if (grp == 0)
        grp = ((int)GetDefaultAllocator_009512c0());
    p = (char*)AllocAligned(0xb8, 8, (const char*)g_14435bc, (EA::Allocator::ICoreAllocator *)grp);
    if (p != 0) {
        FadeEffect_Ctor(p);
        float one = kOne;
        *(void* volatile*)(p + 0x60) = (void*)g_14426a0;
        *(void**)p = (void*)g_14434d0;
        *(void**)(p + 4) = (void*)g_14434b8;
        *(void**)(p + 0xc) = (void*)g_144347c;
        *(void**)(p + 0x60) = (void*)g_14435a0;
        *(float*)(p + 0x64) = one;
        return p;
    }
    return 0;
}
