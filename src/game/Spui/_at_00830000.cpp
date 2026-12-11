// src/game/Spui/_at_00830000.cpp -- migrated from slice(s) s008356e0, s0082f9a0 by tools/migrate/rewrite.py
// Object file: Spui/_at_00830000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializable.h"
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
static inline void** Vtbl(void* o) { return *(void***)o; }
template <class F> static F VFn(void* o, int byteOff) {
    return (F)(*(void**)((char*)Vtbl(o) + byteOff));
}
extern "C" void __cdecl FUN_00835f80(void* obj, void* owner) throw(...);   // 0x835f80
struct TooltipHelper {
    void Attach(void* param);
};
// ---- items of slice s008356e0 end

// 0x00830080: not byte-exact; the byte-exact version is the lifted one in match/slices/s00830080/s00830080.cpp
void FUN_00830080(int *param_1)
{
    int *obj;
    if (param_1 == 0)
        obj = 0;
    else
        obj = (int *)((int (__thiscall *)(int *, int))(*(void ***)param_1)[0xc / 4])(param_1, 0x2f009dd0);

    VisitCtx ctx;
    ctx.v = *(uint32_t *)((char *)obj + 0x10);
    ctx.b = *(uint8_t *)((char *)obj + 0xc);
    VisitWindowTreeDepthFirst(*(void **)((char *)obj + 0x20), (void *)&VisitCallback_30020, &ctx);

    int *p = *(int **)((char *)obj + 0x20);
    if (p) {
        *(void **)((char *)obj + 0x20) = 0;
        ((void (__thiscall *)(void *))(*(void ***)p)[1])(p);
    }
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
void TooltipHelper::Attach(void* param)
{
    FUN_00835f80(param, (char*)this - 4);
    void* r = VFn<void*(__thiscall*)(void*)>(this, 0x14)(this);
    *(void**)((char*)param + 0xc) = r;
}
