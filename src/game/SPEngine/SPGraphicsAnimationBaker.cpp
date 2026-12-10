// src/game/SPEngine/SPGraphicsAnimationBaker.cpp -- migrated from slice(s) s006c0db0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsAnimationBaker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/NoOp.h"

// unnamed retail callees and globals (address in the comment)
extern void  sub_11e28e0(void*, int, void*);               // Arena::GetExportedObjectByIndex
extern void  sub_f47380(void*);                            // allocator deallocate
extern void* sub_f25ea0(void*, void*, void*);              // eastl uninitialized copy
extern void* EAGetManager();
extern void* IDGenerator();
#include <string.h>

// ---- items of slice s006c0db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
extern void  __stdcall sub_11e0b22(void*, u32, u32, void*); // ??_M vector dtor iterator
extern void  sub_11e0b85(void*, u32, u32, void*, void*);   // ??_L vector ctor iterator
extern void* sub_11e0744(void*, void*, u32);               // memcpy-ish
extern u32   sub_11e23a0(void*);                           // Arena::GetNumExportedObjects
extern void  sub_11e28e0(void*, int, void*);               // Arena::GetExportedObjectByIndex
extern void  sub_f47380(void*);                            // allocator deallocate
extern void* sub_f473a0(u32, const char*, int, int, const char*, int); // allocator allocate
extern void* sub_f25ea0(void*, void*, void*);              // eastl uninitialized copy
extern void  sub_acfe0(u32, u32);                          // FUN_006acfe0
extern void  sub_b4b60(u32, u32);                          // FUN_006b4b60
extern u32   sub_b1f90(u32, int, int);                     // SP::GetSaveArea
extern void  sub_ac040(u32, int);                          // SP::SetCachingType
extern void* EAGetManager();
extern void* IDGenerator();
struct cAnimationBaker {
    char pad00[8];
    u32 f08, f0c, f10;
    void GetBakedAnimations();
};
// ---- items of slice s006c0db0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void  __stdcall sub_11e0b22(void*, u32, u32, void*); // ??_M vector dtor iterator
extern void  sub_11e0b85(void*, u32, u32, void*, void*);   // ??_L vector ctor iterator
extern void* sub_11e0744(void*, void*, u32);               // memcpy-ish
extern u32   sub_11e23a0(void*);                           // Arena::GetNumExportedObjects
extern void* sub_f473a0(u32, const char*, int, int, const char*, int); // allocator allocate
extern void  sub_acfe0(u32, u32);                          // FUN_006acfe0
extern void  sub_b4b60(u32, u32);                          // FUN_006b4b60
extern u32   sub_b1f90(u32, int, int);                     // SP::GetSaveArea
extern void  sub_ac040(u32, int);                          // SP::SetCachingType

// @ 0x006c12e0
u32 VecDtorRange(u32 first, u32 last, u32 out)
{
    for (; first != last; first += 0x38, out += 0x38)
        sub_11e0b22((void*)(first + 0x18), 8, 4, (void*)&NoOp);
    return out;
}

extern "C" char g_13eb8a4[];   // 0x013eb8a4 "Graphics"
extern "C" char g_13ebb38[];   // 0x013ebb38 EASTL allocator.h path

// eastl::fixed_vector<Elem38, 16>: the header, then the fixed buffer's address at +0x10
struct Elem38 {
    u32 mWords[14];
};
struct FixedVec38 {
    Elem38* mpBegin;
    Elem38* mpEnd;
    Elem38* mpCapacity;
    u32     mPad0c;
    Elem38* mpFixedBuffer;
    void DoInsertValue(Elem38* pos, const Elem38& value);   // 0x006c13f0
};
struct FixedVec4 {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32  mPad0c;
    u32* mpFixedBuffer;
    void DoInsertValue(u32* pos, const u32& value);         // 0x006c1570
};

// @ 0x006c13f0
void FixedVec38::DoInsertValue(Elem38* pos, const Elem38& value)
{
    if (mpEnd != mpCapacity) {
        const Elem38* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;                              // the value is inside the vector: it moves up with the rest
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        Elem38* dst = mpEnd;
        Elem38* src = mpEnd - 1;
        while (src != pos) {
            --src;
            --dst;
            *dst = *src;
        }
        *pos = *v;
        ++mpEnd;
        return;
    }
    unsigned count = (unsigned)(mpEnd - mpBegin);
    unsigned cap = count ? count * 2 : 1;
    Elem38* buf = (Elem38*)sub_f473a0(cap * sizeof(Elem38), g_13eb8a4, 0, 0, g_13ebb38, 0xd1);
    Elem38* head = (Elem38*)sub_f25ea0(mpBegin, pos, buf);
    VecDtorRange((u32)mpBegin, (u32)pos, (u32)buf);
    if (head)
        *head = value;
    Elem38* tail = (Elem38*)sub_f25ea0(pos, mpEnd, head + 1);
    VecDtorRange((u32)pos, (u32)mpEnd, (u32)(head + 1));
    if (mpBegin && mpBegin != mpFixedBuffer)
        sub_f47380(mpBegin);
    mpEnd = tail;
    mpBegin = buf;
    mpCapacity = buf + cap;
}

// @ 0x006c1570
void FixedVec4::DoInsertValue(u32* pos, const u32& value)
{
    if (mpEnd != mpCapacity) {
        const u32* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        memmove(pos + 1, pos, (char*)(mpEnd - 1) - (char*)pos);
        *pos = *v;
        ++mpEnd;
        return;
    }
    unsigned count = (unsigned)(mpEnd - mpBegin);
    unsigned cap = count ? count * 2 : 1;
    u32* buf = (u32*)sub_f473a0(cap * sizeof(u32), g_13eb8a4, 0, 0, g_13ebb38, 0xd1);
    unsigned before = (unsigned)(pos - mpBegin);
    u32* slot = (u32*)sub_11e0744(buf, mpBegin, before * 4) + before;
    if (slot)
        *slot = value;
    unsigned after = (unsigned)(mpEnd - pos);
    u32* newEnd = (u32*)sub_11e0744(slot + 1, pos, after * 4) + after;
    if (mpBegin && mpBegin != mpFixedBuffer)
        sub_f47380(mpBegin);
    mpBegin = buf;
    mpEnd = newEnd;
    mpCapacity = buf + cap;
}

// @ 0x006c1680
void CollectArenaObjects(int self, u32* out, u32 a3)
{
    void* arena = *(void**)(self + 0x18);
    for (int i = 0; i < (int)sub_11e23a0(arena); ++i) {
        char obj[0x38];
        sub_11e0b85(obj + 0x18, 8, 4, (void*)0x6c0fa0, (void*)&NoOp);
        *(u32*)(obj + 0x18) = 0;
        *(u32*)(obj + 0x1c) = 1;
        sub_11e28e0(arena, i, obj);
        sub_11e0b22(obj + 0x18, 8, 4, (void*)&NoOp);
    }
    sub_acfe0(a3, out[0]);
    sub_b4b60(out[0], sub_b1f90(0x49a3d83, 0, 0));
}

// @ 0x006c1ae0
void cAnimationBaker::GetBakedAnimations()
{
    u32 a = f08, b = f0c, c = f10;
    void* handle = 0;
    bool collect = true;
    if (((c & 0xc0000000) == 0x40000000) && ((c & 0xff0000) == 0x600000) && ((c & 0x1f000000) == 0)) {
        c = (c & 0xe1ffffff) | 0x1000000;
        void* mgr = EAGetManager();
        if (handle != 0) {
            handle = 0;
            ((void(__thiscall*)(void*))(*(void***)handle)[4 / 4])(handle);
        }
        bool ok = ((bool(__thiscall*)(void*, u32*, void**))(*(void***)mgr)[0xc / 4])(mgr, &a, &handle);
        if (ok && b != 0) {
            void* p = ((void*(__thiscall*)(void*, u32))(*(void***)(void*)b)[0xc / 4])((void*)b, 0x2f4e681b);
            if (p != 0) {
                *(u32*)c = (u32)p;
                ((void(__thiscall*)(void*))(*(void***)p)[0])(p);
                collect = false;
            }
        }
    } else {
        void* g = IDGenerator();
        ((void(__thiscall*)(void*))(*(void***)g)[4 / 4])(g);
    }
    if (collect)
        CollectArenaObjects((int)this, (u32*)c, (u32)&a);
    if (*(u32*)c != 0)
        sub_ac040(*(u32*)c, 9);
    if (b != 0)
        ((void(__thiscall*)(void*))(*(void***)(void*)b)[4 / 4])((void*)b);
}
