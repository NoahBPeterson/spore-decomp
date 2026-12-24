// src/game/SPEngine/SPGraphicsAnimationBaker.cpp -- migrated from slice(s) s006c0db0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsAnimationBaker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/NoOp.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"

namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0
namespace SP {
class cIDGenerator {
public:
    virtual void Slot0();
    virtual void Generate(EA::ResourceMan::Key& dst, unsigned typeID, unsigned poolID, unsigned a4, unsigned a5, unsigned a6);
};
cIDGenerator* IDGenerator();   // 0x0067de60
}
bool SetCachingType(int type, void* pObject);   // 0x006ac040

// unnamed retail callees and globals (address in the comment)
extern void* sub_f25ea0(void*, void*, void*);              // eastl uninitialized copy
#include <string.h>
#include <new>
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// ---- items of slice s006c0db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
struct Arena {   // thiscall members (this = the arena in ecx)
    u32 GetNumExportedObjects();                          // 0x011e23a0
    int GetExportedObjectByIndex(u32 index, void* obj);   // 0x011e28e0
};
extern void  __stdcall sub_11e0b22(void*, u32, u32, void*); // ??_M vector dtor iterator
extern void  __stdcall sub_11e0b85(void*, u32, u32, void*, void*);   // ??_L vector ctor iterator
extern void* sub_f25ea0(void*, void*, void*);              // eastl uninitialized copy
namespace SP { void  RegisterResource(u32, u32) throw(...); }                          // FUN_006acfe0
extern "C" void  WriteTextureAsyncFallback(u32, u32) throw(...);                          // WriteTextureAsyncFallback
extern u32   sub_b1f90(u32, int, int);                     // SP::GetSaveArea
struct cAnimationBaker {
    static void GetBakedAnimations(EA::ResourceMan::Resource* pSource, EA::ResourceMan::Resource** ppBaked);
};
// ---- items of slice s006c0db0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void  __stdcall sub_11e0b22(void*, u32, u32, void*); // ??_M vector dtor iterator
extern void  __stdcall sub_11e0b85(void*, u32, u32, void*, void*);   // ??_L vector ctor iterator
namespace SP { void  RegisterResource(u32, u32) throw(...); }                          // FUN_006acfe0
extern "C" void  WriteTextureAsyncFallback(u32, u32) throw(...);                          // WriteTextureAsyncFallback
extern u32   sub_b1f90(u32, int, int);                     // SP::GetSaveArea

// @ 0x006c12e0
u32 VecDtorRange(u32 first, u32 last, u32 out)
{
    for (; first != last; first += 0x38, out += 0x38)
        sub_11e0b22((void*)(first + 0x18), 8, 4, (void*)&NoOp);
    return out;
}

// declarations moved from _at_006c0000.cpp for the vector helpers below
extern void  __stdcall sub_11e0b22_s(void*, u32, u32, void*);        // 0x11e0b22
extern void  __stdcall sub_11e0b85_s(void*, u32, u32, void*, void*); // 0x11e0b85
extern "C" void FUN_006c0fa0();
void NoOp(void);

// vector iterator helpers
struct Vec38_s006c1320 {
    int m[5];
    u32 CtorCopy(u32 src);
    void DtorRange2(u32 first, u32 last);
    void Clear();
};

struct Vec38Base_s006c1380 {
    u32 mpBegin, mpEnd, mpCapacity, mAllocator, mpPoolBegin;
    ~Vec38Base_s006c1380()
    {
        if (mpBegin != 0 && mpBegin != mpPoolBegin)
            ::operator delete[]((void*)mpBegin);
    }
};
struct Vec38Fixed_s006c1380 : Vec38Base_s006c1380 {
    __declspec(noinline) ~Vec38Fixed_s006c1380();
};

// @ 0x006c1320
u32 Vec38_s006c1320::CtorCopy(u32 src)
{
    u32 dst = (u32)this;
    sub_11e0b85_s((void*)dst, 8, 4, (void*)FUN_006c0fa0, (void*)NoOp);
    *(u32*)dst = *(u32*)src;
    *(u32*)(dst + 4) = *(u32*)(src + 4);
    return dst;
}

// @ 0x006c1350
void Vec38_s006c1320::DtorRange2(u32 first, u32 last)
{
    while (first < last) {
        sub_11e0b22_s((void*)(first + 0x18), 8, 4, (void*)NoOp);
        first += 0x38;
    }
}

// @ 0x006c1380
Vec38Fixed_s006c1380::~Vec38Fixed_s006c1380()
{
    ((Vec38_s006c1320*)this)->DtorRange2(mpBegin, mpEnd);
}

// @ 0x006c13e0
void __fastcall FUN_006c13e0(void* self, int d)
{
    ((Vec38Fixed_s006c1380*)self)->~Vec38Fixed_s006c1380();
}

extern "C" char g_13eb8a4[] = "Graphics";   // 0x013eb8a4 "Graphics"
extern "C" char kEastlAllocFile[];   // 0x013ebb38 EASTL allocator.h path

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
    Elem38* buf = (Elem38*)operator new[](cap * sizeof(Elem38), g_13eb8a4, 0, 0, kEastlAllocFile, 0xd1);
    Elem38* head = (Elem38*)sub_f25ea0(mpBegin, pos, buf);
    VecDtorRange((u32)mpBegin, (u32)pos, (u32)buf);
    if (head)
        *head = value;
    Elem38* tail = (Elem38*)sub_f25ea0(pos, mpEnd, head + 1);
    VecDtorRange((u32)pos, (u32)mpEnd, (u32)(head + 1));
    if (mpBegin && mpBegin != mpFixedBuffer)
        operator delete[](mpBegin);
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
    u32* buf = (u32*)operator new[](cap * sizeof(u32), g_13eb8a4, 0, 0, kEastlAllocFile, 0xd1);
    unsigned before = (unsigned)(pos - mpBegin);
    u32* slot = (u32*)memcpy(buf, mpBegin, before * 4) + before;
    if (slot)
        *slot = value;
    unsigned after = (unsigned)(mpEnd - pos);
    u32* newEnd = (u32*)memcpy(slot + 1, pos, after * 4) + after;
    if (mpBegin && mpBegin != mpFixedBuffer)
        operator delete[](mpBegin);
    mpBegin = buf;
    mpEnd = newEnd;
    mpCapacity = buf + cap;
}

// @ 0x006c1680
void CollectArenaObjects(int self, u32* out, u32 a3)
{
    void* arena = *(void**)(self + 0x18);
    for (int i = 0; i < (int)((Arena*)arena)->GetNumExportedObjects(); ++i) {
        char obj[0x38];
        sub_11e0b85(obj + 0x18, 8, 4, (void*)0x6c0fa0, (void*)&NoOp);
        *(u32*)(obj + 0x18) = 0;
        *(u32*)(obj + 0x1c) = 1;
        ((Arena*)arena)->GetExportedObjectByIndex(i, obj);
        sub_11e0b22(obj + 0x18, 8, 4, (void*)&NoOp);
    }
    SP::RegisterResource(a3, out[0]);
    WriteTextureAsyncFallback(out[0], sub_b1f90(0x49a3d83, 0, 0));
}

// @ 0x006c1ae0
void cAnimationBaker::GetBakedAnimations(EA::ResourceMan::Resource* pSource, EA::ResourceMan::Resource** ppBaked)
{
    EA::ResourceMan::Key key = pSource->mKey;
    EA::AutoRefCount<EA::ResourceMan::Resource> pResource;
    bool collect = true;
    if ((key.mGroup & 0xc0000000) == 0x40000000 && (key.mGroup & 0xff0000) == 0x600000 && (key.mGroup & 0x1f000000) == 0) {
        key.mGroup = (key.mGroup & 0xe1ffffff) | 0x1000000;
        if (SP::ResourceManager()->GetResource(key, pResource.AsPPTypeParam(), 0, 0, 0, 0) && pResource) {
            void* pArena = pResource->AsInterface((EA::COM::InterfaceId)0x2f4e681b);
            if (pArena) {
                *ppBaked = (EA::ResourceMan::Resource*)pArena;
                (*ppBaked)->AddRef();
                collect = false;
            }
        }
    } else {
        SP::IDGenerator()->Generate(key, 0x2f4e681b, 1, 0, 0, 0);
    }
    if (collect)
        CollectArenaObjects((int)pSource, (u32*)ppBaked, (u32)&key);
    if (*ppBaked)
        SetCachingType(9, *ppBaked);
}
