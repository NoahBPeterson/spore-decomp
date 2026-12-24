// src/game/UTFSpore_Win32/Layout.cpp -- migrated from slice(s) s0097e1f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Layout.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWinControls/WinGrid.h"
#include <math.h>
#include "EA/UTFWin/AllocAligned.h"
extern "C" void* g_14426a0[];
extern "C" void* kWinProcBaseVtbl[];

// Callees and relocated globals used by the layout/factory functions below (address in the name).
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }  // 0x009512c0
extern "C" char g_14436f8[];
extern "C" char g_14436dc[];
extern "C" char g_14436c0[];
extern "C" char g_1443780[];
extern "C" char g_14437e8[];
extern "C" char g_14437cc[];
extern "C" char g_14437b0[];
extern "C" char g_1443870[];

// @ 0x0097e7c0
const char* __stdcall FUN_0097e7c0(int) { return "ProportionalLayout"; }

// @ 0x0097e890
const char* __stdcall FUN_0097e890(int) { return "SimpleLayout"; }

// ---- items of slice s0097e1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct INode {                                   // object reached via a window's slot 4
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual INode* Slot4();                      // +0x10
    char pad_;
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void v13();
    virtual const float* GetArea();              // +0x38
};
struct Sink14 {                                  // object at holder+0xc, slot 5 (0x14)
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void v4();
    virtual void Apply(const float* area, float* rect);   // +0x14
};
struct AreaHolder {                              // the `this` of 0x97e8a0
virtual void v0();
virtual void v1();
virtual void v2();
    Sink14* GetSink() { return (Sink14*)((char*)this + 0xc); }    // embedded sink object at +0xc
};
struct ZoomBase {                                // Spell the real owner of 0x97e8a0.
    void SetStyleWindow(int);                    // called by Zoom::SetWindow (0x00812a10)
};
// ---- items of slice s0097e1f0 end

// @ 0x0097e8a0
void __fastcall FUN_0097e8a0(AreaHolder* self, int unused, INode* node, float* rect)
{
    const float* area;
    float tmp[4];
    INode* inner;

    inner = node->Slot4();
    area = inner->GetArea();
    tmp[0] = area[0];
    tmp[1] = area[1];
    tmp[2] = area[2];
    tmp[3] = area[3];
    self->GetSink()->Apply(tmp, rect);
    if (rect[0] > rect[2])
        rect[2] = rect[0];
    if (rect[1] > rect[3])
        rect[3] = rect[1];
}

// The caller spells this retail function as the ZoomBase member.  This entry
// point forwards to the byte-exact implementation above; the rectangle it
// recovers is the caller's next stack word, exactly what the fastcall callee
// read at [ebp+0xc], so behaviour is unchanged.
void ZoomBase::SetStyleWindow(int p)
{
    FUN_0097e8a0((AreaHolder*)this, 0, (INode*)p, *(float**)((char*)&p + 4));
}

// ---- layout/factory functions migrated from s0097e1f0 (stand-in types by address)

// flags byte lives at +4 of the layout object
struct LayoutFlags_s0097e920 {
    void* mVptr;                                 // +0
    union {
        unsigned char mFlags;                    // +4, anchor bits of a simple layout
        float mScaleLeft;                        // +4, proportions of a proportional layout
    };
    float mScaleTop;                             // +8
    float mScaleRight;                           // +0xc
    float mScaleBottom;                          // +0x10
};

// @ 0x0097e920
void __fastcall Layout_Grow(LayoutFlags_s0097e920* self, int unused, float* a, float* b)
{
    if ((self->mFlags & 8) != 0) {
        b[2] = (a[2] - a[0]) + b[2];
        if ((self->mFlags & 4) == 0)
            b[0] = (a[2] - a[0]) + b[0];
    }
    if ((self->mFlags & 2) != 0) {
        b[3] = (a[3] - a[1]) + b[3];
        if ((self->mFlags & 1) == 0)
            b[1] = (a[3] - a[1]) + b[1];
    }
}

// @ 0x0097e990
bool __fastcall Layout_Shrink(LayoutFlags_s0097e920* self, int unused, float* a, float* b)
{
    if ((self->mFlags & 8) != 0) {
        b[2] = b[2] - (a[2] - a[0]);
        if ((self->mFlags & 4) == 0)
            b[0] = b[0] - (a[2] - a[0]);
    }
    if ((self->mFlags & 2) != 0) {
        b[3] = b[3] - (a[3] - a[1]);
        if ((self->mFlags & 1) == 0)
            b[1] = b[1] - (a[3] - a[1]);
    }
    return true;
}

// @ 0x0097ea70
void __fastcall Layout_ScaleUp(LayoutFlags_s0097e920* self, int unused, float* a, float* b)
{
    b[0] = (a[2] - a[0]) * self->mScaleLeft + b[0];
    b[2] = (a[2] - a[0]) * self->mScaleRight + b[2];
    b[1] = (a[3] - a[1]) * self->mScaleTop + b[1];
    b[3] = (a[3] - a[1]) * self->mScaleBottom + b[3];
}

// @ 0x0097eae0
bool __fastcall Layout_ScaleDown(LayoutFlags_s0097e920* self, int unused, float* a, float* b)
{
    b[0] = b[0] - (a[2] - a[0]) * self->mScaleLeft;
    b[2] = b[2] - (a[2] - a[0]) * self->mScaleRight;
    b[1] = b[1] - (a[3] - a[1]) * self->mScaleTop;
    b[3] = b[3] - (a[3] - a[1]) * self->mScaleBottom;
    return true;
}

// @ 0x0097eb90  EA::UTFWinControls::BasicFactory_ProportionalLayout::CreateInstance
struct BasicFactory_Prop_s0097eb90 { void* CreateInstance(int unused, int grp); };
void* BasicFactory_Prop_s0097eb90::CreateInstance(int unused, int grp)
{
    char* p;

    if (grp == 0)
        grp = (int)EA::UTFWin::GetDefaultAllocator_009512c0();
    p = (char*)AllocAligned(0x20, 4, g_1443780, (EA::Allocator::ICoreAllocator *)grp);
    if (p != 0) {
    *(void* volatile*)(p + 4) = kWinProcBaseVtbl;
    *(int*)(p + 8) = 0;
    *(void* volatile*)(p + 0xc) = g_14426a0;
    *(void**)p = g_14436f8;
    *(void**)(p + 4) = g_14436dc;
    *(void**)(p + 0xc) = g_14436c0;
    *(float*)(p + 0x1c) = 0.0f;
    *(float*)(p + 0x18) = 0.0f;
    *(float*)(p + 0x14) = 0.0f;
    *(float*)(p + 0x10) = 0.0f;
    return p;
    }
    return 0;
}

// @ 0x0097ec00  EA::UTFWinControls::BasicFactory_SimpleLayout::CreateInstance
struct BasicFactory_Simple_s0097ec00 { void* CreateInstance(int unused, int grp); };
void* BasicFactory_Simple_s0097ec00::CreateInstance(int unused, int grp)
{
    char* p;

    if (grp == 0)
        grp = (int)EA::UTFWin::GetDefaultAllocator_009512c0();
    p = (char*)AllocAligned(0x14, 4, g_1443870, (EA::Allocator::ICoreAllocator *)grp);
    if (p != 0) {
    *(void* volatile*)(p + 4) = kWinProcBaseVtbl;
    *(int*)(p + 8) = 0;
    *(void* volatile*)(p + 0xc) = g_14426a0;
    *(void**)p = g_14437e8;
    *(void**)(p + 4) = g_14437cc;
    *(void**)(p + 0xc) = g_14437b0;
    *(unsigned char*)(p + 0x10) = 5;
    return p;
    }
    return 0;
}

// Globals this file owns
extern "C" char g_1443780[] = "UTFWin/EA::UTFWinControls::ProportionalLayout";   // 0x01443780
