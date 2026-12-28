// src/game/UTFSpore_Win32/RelativeNavigator.cpp -- migrated from slice(s) s00980760 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/RelativeNavigator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include <math.h>
#include <xmmintrin.h>
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// ---- items of slice s00980760 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(T, obj, off) ((T)(*(void***)(obj))[(off) / 4])
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                       // 009512C0
void __fastcall Navigator_baseCtor(void* p);                           // 00980430
namespace EA {
namespace UTFWinControls {
extern void* vt_1444238[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1444220[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1442188[];
}
}
namespace EA {
namespace UTFWinControls {
extern void* vt_1442170[];
}
}
namespace EA {
namespace UTFWinControls {
}
}
namespace EA {
namespace UTFWinControls {
int g_1440aec = -4;   // 0x01440AEC
}
}
namespace EA {
namespace UTFWinControls {
class Navigator { public:
    void* vt0;                                                         // +0x00
    void* vt4;                                                         // +0x04
    int   f08;                                                         // +0x08
    void* vtc;                                                         // +0x0c
    int   f10;                                                         // +0x10
    int   f14;                                                         // +0x14
    int   f18;                                                         // +0x18
    int   mode;                                                        // +0x1c
    bool Navigate(void* mgr, int cmd);                                 // 00980760
};
}
}
namespace EA {
namespace UTFWinControls {
class BasicFactory_RelativeNavigator { public:
    char const* GetClassNameById(int);                                  // 00980750
    Navigator* CreateInstance(int unused, void* alloc);                // 00980b70
};
}
}
// ---- items of slice s00980760 end

// @ 0x00980750
char const* EA::UTFWinControls::BasicFactory_RelativeNavigator::GetClassNameById(int)
{
    return "RelativeNavigator";
}

namespace EA { namespace UTFWinControls {
class cNavWindow;
struct cNavNode { cNavNode* mpNext; cNavNode* mpPrev; };             // the link of a window in its parent's list of children
// An iterator over the children of a window.
struct cNavIterator {
    cNavNode* mpNode;
    cNavIterator() {}
    cNavIterator(const cNavIterator& x) : mpNode(x.mpNode) {}
    __forceinline cNavWindow* operator*() const { return (cNavWindow*)((char*)mpNode + g_1440aec); }
    __forceinline cNavIterator& operator++() { mpNode = mpNode->mpNext; return *this; }
    __forceinline cNavIterator& operator--() { mpNode = mpNode->mpPrev; return *this; }
    __forceinline bool operator==(const cNavIterator& x) const { return mpNode == x.mpNode; }
    __forceinline bool operator!=(const cNavIterator& x) const { return mpNode != x.mpNode; }
};
class cNavWindow {                                                   // EA::UTFWin::IWindow
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual cNavWindow* GetParent();                                 // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int GetFlags();                                          // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual cNavIterator GetChildrenBegin();                         // +0xcc
    virtual cNavIterator GetChildrenEnd();                           // +0xd0
    virtual cNavIterator GetChildIterator(cNavWindow* child);        // +0xd4
    __forceinline int IsEnabled() { return GetFlags() & 2; }
};
class cNavManager {                                                  // EA::UTFWin::IWindowManager
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual cNavWindow* GetFocus(int kind);                          // +0x48
    virtual void SetFocus(int kind, cNavWindow* window);             // +0x4c
};
} }

// @ 0x00980760
// Moves the focus from the window that has it to a sibling (modes 0 to 3: previous, next, and both again wrapping around),
// to its first or last child (4 and 5) or to its parent (6).  Only enabled windows get the focus.
bool EA::UTFWinControls::Navigator::Navigate(void* mgr, int cmd)
{
    cNavManager* const manager = (cNavManager*)mgr;
    cNavWindow* const window = manager->GetFocus(cmd);
    if (!window)
        return false;

    cNavWindow* target;
    switch (mode) {
    case 0: case 1: case 2: case 3: {
        cNavWindow* const parent = window->GetParent();
        if (!parent || parent->GetChildrenBegin() == parent->GetChildrenEnd())
            return false;
        cNavIterator it(parent->GetChildIterator(window));
        const cNavIterator start(it);
        if (it == parent->GetChildrenEnd())
            return false;
        switch (mode) {
        case 0:
            for (;;) {
                if (it == parent->GetChildrenBegin())
                    return false;
                --it;
                if ((*it)->IsEnabled())
                    break;
            }
            break;
        case 1:
            for (++it;; ++it) {
                if (it == parent->GetChildrenEnd())
                    return false;
                if ((*it)->IsEnabled())
                    break;
            }
            break;
        case 2:
            do {
                if (it == parent->GetChildrenBegin())
                    it = parent->GetChildrenEnd();
                --it;
                if (it == start)
                    return false;
            } while (!(*it)->IsEnabled());
            break;
        case 3:
            do {
                ++it;
                if (it == parent->GetChildrenEnd())
                    it = parent->GetChildrenBegin();
                if (it == start)
                    return false;
            } while (!(*it)->IsEnabled());
            break;
        }
        target = *it;
        break;
    }
    case 4: {
        cNavIterator it(window->GetChildrenBegin());
        for (;; ++it) {
            if (it == window->GetChildrenEnd())
                return false;
            if ((*it)->IsEnabled())
                break;
        }
        target = *it;
        break;
    }
    case 5: {
        cNavIterator it(window->GetChildrenEnd());
        for (;;) {
            if (it == window->GetChildrenBegin())
                return false;
            --it;
            if ((*it)->IsEnabled())
                break;
        }
        target = *it;
        break;
    }
    case 6:
        target = window->GetParent();
        break;
    default:
        return true;
    }
    if (target)
        manager->SetFocus(cmd, target);
    return true;
}
extern "C" void* kWinProcBaseVtbl[];

// @ 0x00980b70
EA::UTFWinControls::Navigator* EA::UTFWinControls::BasicFactory_RelativeNavigator::CreateInstance(int unused, void* alloc)
{
    if (alloc == 0) alloc = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x20, 4, "UTFWin/EA::UTFWinControls::RelativeNavigator", (EA::Allocator::ICoreAllocator*)alloc);
    if (mem != 0) {
        Navigator_baseCtor(mem);
        ((void**)mem)[6] = kWinProcBaseVtbl;
        void*& memRef = mem;
        ((void**)memRef)[0] = EA::UTFWinControls::vt_1444238;
        ((void**)memRef)[1] = EA::UTFWinControls::vt_1444220;
        ((void**)memRef)[3] = EA::UTFWinControls::vt_1442188;
        ((void**)memRef)[6] = EA::UTFWinControls::vt_1442170;
        ((void**)memRef)[7] = (void*)1;
        return (EA::UTFWinControls::Navigator*)memRef;
    }
    return 0;
}
