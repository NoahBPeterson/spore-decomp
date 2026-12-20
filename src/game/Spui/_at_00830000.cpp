// src/game/Spui/_at_00830000.cpp -- migrated from slice(s) s008356e0, s0082f9a0 by tools/migrate/rewrite.py
// Object file: Spui/_at_00830000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/SerInfo.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/RenderContext.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void __cdecl VisitWindowTreeDepthFirst(void *, void *, void *); // 0x807d30
extern "C" void __cdecl VisitCallback_30020();                             // 0x830020

// ---- items of slice s0082f9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl VisitWindowTreeDepthFirst(void *, void *, void *); // 0x807d30
extern "C" void __cdecl VisitCallback_30020();                             // 0x830020
struct VisitCtx { uint8_t b; char pad[3]; uint32_t v; };
struct W20 {
    void *vptr;         // +0
    char  pad[0x1c];    // +4
    void *f20;          // +0x20
    bool  SetThing(void *p);   // 0x008300e0
};
// ---- items of slice s0082f9a0 end

// ---- items of slice s008356e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_00835f80(void* obj, void* owner) throw(...);   // 0x835f80
struct TooltipHelper : EA::UTFWin::IDrawable, EA::UTFWin::ISerializable {
    virtual void GetSerializationInfo(EA::UTFWin::SerInfo& info);
};
// ---- items of slice s008356e0 end

struct Vc0_s00830080 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Vc1_s00830080 {
    virtual void s0();
    virtual void s1();
};

// @ 0x00830080
extern "C" void __cdecl FUN_00830080(int a4)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    int v_l8[2];
    int t1010;
    int t1014;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t1004 = (int)((Vc0_s00830080 *)(t1000))->s3((int)((int)788569552));
        t1006 = (int)(t1004);
    } else {
        t1006 = (int)((int)0);
    }
    t1007 = (int)(*(int *)((char *)(t1006) + 16));
    (*(int *)&v_l8[1]) = (int)(t1007);
    t1008 = (unsigned char)(*(unsigned char *)((char *)(t1006) + 12));
    t1009 = (int)((int)&v_l8);
    *(unsigned char *)&v_l8[0] = (unsigned char)(t1008);
    t1010 = (int)(*(int *)((char *)(t1006) + 32));
    VisitWindowTreeDepthFirst((void *)(t1010), (void *)&VisitCallback_30020, (void *)(t1009));
    t1014 = (int)(*(int *)((char *)(t1006) + 32));
    if (t1014 != (int)0) {
        *(int *)((char *)(t1006) + 32) = (int)((int)0);
        ((Vc1_s00830080 *)(t1014))->s1();
    }
    return;
}

static inline void AssignRef_008300e0(void *&slot, void *p)
{
    void *old = slot;
    if (p != old) {
        if (p)
            ((void (__thiscall *)(void *))(*(void ***)p)[0])(p);
        slot = p;
        if (old)
            ((void (__thiscall *)(void *))(*(void ***)old)[1])(old);
    }
}

static inline int ObjectCast_008300e0(void *p)
{
    return p ? ((int (__thiscall *)(void *, int))(*(void ***)p)[0xc / 4])(p, 0xee3f516e) : 0;
}

// @ 0x008300e0
bool W20::SetThing(void *p)
{
    AssignRef_008300e0(f20, p);
    void *q = (void *)((int (__thiscall *)(void *))(*(void ***)p)[0x14 / 4])(p);
    int a = ObjectCast_008300e0(this);
    ((uint32_t (__thiscall *)(void *, void *, int))(*(void ***)q)[0x1c / 4])(q, (void *)&FUN_00830080, a);
    return false;
}

// @ 0x00835fa0
void TooltipHelper::GetSerializationInfo(EA::UTFWin::SerInfo& info)
{
    FUN_00835f80(&info, this);
    info.mClassId = GetClassId();
}
