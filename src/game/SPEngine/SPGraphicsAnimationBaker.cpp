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
unsigned int VecDtorRange(unsigned int, unsigned int, unsigned int);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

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

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f25ea0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_006c13f0 {
    __forceinline void f_s006c13f0() {
        int t1075;
        t1075 = (int)(*(int*)((char*)this));
        if (t1075 != (int)0) {
            if (t1075 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1075);
            }
        }
    }
};
// @ 0x006c13f0
void FixedVec38::DoInsertValue(Elem38* pos, const Elem38& value)
{
    int t1081, t1080;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1006) {
                pa8 = (int)(pa8 + 56);
            }
        }
        if (t1006 != 0) {
            memcpy((void*)t1006, (const void*)((t1006 + (-56))), 56);
        }
        int t1015 = *(int*)((char*)t1004 + 4);
        int t1016 = t1015 + (-56);
        if (t1016 != (int)pos) {
            do {
                t1016 = t1016 - 56;
                t1015 = t1015 - 56;
                memcpy((void*)t1015, (const void*)(t1016), 56);
            } while (t1016 != (int)pos);
        }
        memcpy((void*)pos, (const void*)(pa8), 56);
        *(int*)((char*)t1004 + 4) += 56;
        return;
    }
    int t1041 = (t1006 - *(int*)t1004) / 56;
    if (t1041 != 0) {
        t1081 = t1041 + t1041;
    } else {
        t1081 = 1;
    }
    if (t1081 != 0) {
        int t1044 = (t1081 * 8) - t1081;
        int t1045 = t1044 + t1044;
        int t1046 = t1045 + t1045;
        int t1047 = t1046 + t1046;
        t1080 = (int)operator new[]((unsigned int)t1047, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1080 = 0;
    }
    int t1053 = *(int*)t1004;
    int t1054 = (int)FUN_00f25ea0(t1053, pos, t1080);
    VecDtorRange((unsigned int)t1053, (unsigned int)pos, (unsigned int)t1080);
    if (t1054 != 0) {
        memcpy((void*)t1054, (const void*)((int)&value), 56);
    }
    int t1067 = t1054 + 56;
    int t1068 = *(int*)((char*)t1004 + 4);
    int t1079 = (int)FUN_00f25ea0(pos, t1068, t1067);
    VecDtorRange((unsigned int)pos, (unsigned int)t1068, (unsigned int)t1067);
    ((il2c_m1_006c13f0*)t1004)->f_s006c13f0();
    *(int*)t1004 = t1080;
    *(int*)((char*)t1004 + 4) = t1079;
    char* op1 = (char*)t1004 + 8;
    *(int*)op1 = (int)(((int)(t1080 + (((t1081 * 8) - t1081) * 8))));
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_006c1570 {
    __forceinline void f_s006c1570() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if (t1054 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x006c1570
void FixedVec4::DoInsertValue(u32* pos, const u32& value)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&value));
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)((int)&value) + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)((char*)((int)((int)&value))))));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_006c1570*)t1003)->f_s006c1570();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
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
