// src/game/UTFSpore_Win32/PerspectiveEffect.cpp -- migrated from slice(s) s0097f390 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/PerspectiveEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14426a0[];
extern "C" char g_1444098[];
extern "C" char g_14440b4[];
extern "C" char g_14440d0[];

#include "game/types.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWin/IWindow.h"
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

// ---- items of slice s0097f390 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                     // 0x009512c0
namespace EA {
namespace UTFWinControls {
struct PerspectiveEffect {
    void* m00;
    void* volatile m04;
    void* m08;
    void* volatile m0c;
    float m10;
};
}
}
namespace EA {
namespace UTFWinControls {
struct BasicFactory_PerspectiveEffect {
    const char* GetClassNameById(int);
    void* CreateInstance(void* ctx, void* allocator);
};
}
}
// ---- items of slice s0097f390 end

// @ 0x00980620
namespace EA { namespace UTFWinControls {
const char* BasicFactory_PerspectiveEffect::GetClassNameById(int) { return "PerspectiveEffect"; }
}}  // namespace EA::UTFWinControls
extern "C" void* kWinProcBaseVtbl[];

// @ 0x00980680
namespace EA { namespace UTFWinControls {
void* BasicFactory_PerspectiveEffect::CreateInstance(void* ctx, void* allocator)
{
    if (!allocator)
        allocator = GetDefaultAllocator_009512c0();
    PerspectiveEffect* p = (PerspectiveEffect*)AllocAligned(
        0x14, 4, "UTFWin/EA::UTFWinControls::PerspectiveEffect", (EA::Allocator::ICoreAllocator*)allocator);
    if (p) {
        p->m04 = (void*)kWinProcBaseVtbl;
        p->m08 = 0;
        p->m0c = (void*)g_14426a0;
        p->m00 = (void*)g_14440d0;
        p->m04 = (void*)g_14440b4;
        p->m0c = (void*)g_1444098;
        p->m10 = 400.0f;
        return p;
    }
    return 0;
}
}}  // namespace EA::UTFWinControls
