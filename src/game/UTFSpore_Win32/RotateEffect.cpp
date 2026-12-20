// src/game/UTFSpore_Win32/RotateEffect.cpp -- migrated from slice(s) s00980760 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/RotateEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include <math.h>
#include <xmmintrin.h>
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void RotateX(float);  // 0x0095eb00
    void RotateY(float);  // 0x0095ec30
    void RotateZ(float);  // 0x0095ed60
};
struct CM {  // defined in UTFSpore_Win32/Types.cpp
    void SetRotationAtLeast2(float*, float);  // 0x0095f5c0
};
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
void* __fastcall FadeEffect_Ctor(void*);  // 0x00963db0

// ---- items of slice s00980760 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) { return p; }
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                       // 009512C0
struct XCM {
};
namespace EA {
namespace UTFWinControls {
extern void* vt_1444368[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1444350[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1444314[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1444458[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1444434[];
}
}
namespace EA {
namespace UTFWinControls {
class RotateEffect { public:
    void* vt0;                                                         // +0x00
    void* vt4;                                                         // +0x04
    int   f08;                                                         // +0x08
    void* vtc;                                                         // +0x0c
    int   f10;                                                         // +0x10
    int   f14;                                                         // +0x14
    int   f18;                                                         // +0x18
    int   f1c;                                                         // +0x1c
    char  pad20[0x60 - 0x20];
    void* volatile vt60;                                                        // +0x60
    float fx;                                                          // +0x64
    float fy;                                                          // +0x68
    float fz;                                                          // +0x6c
    float scale;                                                       // +0x70
    __forceinline void Init();
    RotateEffect();                                                    // 00980e30
    ~RotateEffect();                                                   // 00980c00
    void SetRotation(void* unused, XCM* cm, float deg);               // 00980cf0
};
}
}
namespace EA {
namespace UTFWinControls {
class BasicFactory_RotateEffect { public:
    RotateEffect* CreateInstance(int unused, void* alloc);             // 00980ea0
};
}
}
// ---- items of slice s00980760 end

// @ 0x00980ca0
const char* __stdcall FUN_00980ca0(int) { return "RotateEffect"; }

// @ 0x00980cf0
void EA::UTFWinControls::RotateEffect::SetRotation(void* unused, XCM* cm, float deg)
{
    (void)unused;
    int axis = 0;
    int count = 0;
    if (fabsf(fx) > 1.1920929e-07f) count = 1;
    if (fabsf(fy) > 1.1920929e-07f) { axis = 1; count++; }
    if (fabsf(fz) > 1.1920929e-07f) { axis = 2; count++; }
    if (count > 1) axis = 3;
    if (count <= 0) return;
    switch (axis) {
    case 0: ((Mat4*)cm)->RotateX(scale * deg * 0.017453292f); return;
    case 1: ((Mat4*)cm)->RotateY(scale * deg * 0.017453292f); return;
    case 2: ((Mat4*)cm)->RotateZ(scale * deg * 0.017453292f); return;
    case 3: ((CM*)cm)->SetRotationAtLeast2(&fx, scale * deg * 0.017453292f); return;
    }
}

__forceinline void EA::UTFWinControls::RotateEffect::Init()
{
    FadeEffect_Ctor(this);
    vt60 = EA::UTFWinControls::vt_1444434;
    vt0 = EA::UTFWinControls::vt_1444368;
    vt4 = EA::UTFWinControls::vt_1444350;
    vtc = EA::UTFWinControls::vt_1444314;
    vt60 = EA::UTFWinControls::vt_1444458;
    volatile float& fxVol = fx;
    fxVol = 0.0f;
    fy = 1.0f;
    fz = 0.0f;
    scale = 45.0f;
}

// @ 0x00980e30
EA::UTFWinControls::RotateEffect::RotateEffect()
{
    Init();
}

// @ 0x00980ea0
EA::UTFWinControls::RotateEffect* EA::UTFWinControls::BasicFactory_RotateEffect::CreateInstance(int unused, void* alloc)
{
    if (alloc == 0) alloc = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x78, 8, "UTFWin/EA::UTFWinControls::RotateEffect", (EA::Allocator::ICoreAllocator*)alloc);
    if (mem != 0) {
        EA::UTFWinControls::RotateEffect* p = static_cast<EA::UTFWinControls::RotateEffect*>(mem);
        p->Init();
        return p;
    }
    return 0;
}
