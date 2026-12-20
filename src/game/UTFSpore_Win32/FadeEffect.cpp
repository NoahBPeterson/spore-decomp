// src/game/UTFSpore_Win32/FadeEffect.cpp -- migrated from slice(s) s0096e3a0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/FadeEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14422a4[];
extern "C" char g_14422e0[];
extern "C" char g_14422f8[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* GetDefaultAllocator_009512c0(void) throw(...);                        // 0x9512c0
#include <math.h>
#include "sse_helpers.h"
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
#pragma intrinsic(sqrt)

// ---- items of slice s0096e3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* GetDefaultAllocator_009512c0(void) throw(...);                        // 0x9512c0
struct ExtBase {
    void ctor963db0();      // 0x963db0
    void dtor980420();      // 0x980420 Navigator::~Navigator
    void ctor980430();      // 0x980430 ExplicitNavigator ctor
};
// ---- items of slice s0096e3a0 end

// @ 0x0096f080
struct IEffect_96f080 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void SetColor(int c);   // +0x5c
};
void __stdcall BiStateEffect_func84h(int* self, float f)
{
    f = (1.0f - f) * 255.0f;
    ((IEffect_96f080*)self)->SetColor((SseTruncToInt(f) << 24) + 0xffffff);
}

// @ 0x0096f110
const char* __stdcall FUN_0096f110(int) { return "FadeEffect"; }

// @ 0x0096f120
void* __stdcall BasicFactory_FadeEffect_CreateInstance(int unused, int alloc)
{
    (void)unused;
    if (alloc == 0)
        alloc = (int)GetDefaultAllocator_009512c0();
    void* p = AllocAligned(0x60, 8, (char const*)("UTFWin/EA::UTFWinControls::FadeEffect"), (EA::Allocator::ICoreAllocator*)alloc);
    if (p) {
        ((ExtBase*)p)->ctor963db0();
        *(void**)((char*)p + 0x00) = (void*)g_14422f8;
        *(void**)((char*)p + 0x04) = (void*)g_14422e0;
        *(void**)((char*)p + 0x0c) = (void*)g_14422a4;
        return p;
    }
    return 0;
}
