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
extern void  __stdcall sub_11e0b22(void*, u32, u32, void*); // ??_M vector dtor iterator
extern void* sub_f25ea0(void*, void*, void*);              // eastl uninitialized copy
struct cAnimationBaker {
    static void GetBakedAnimations(EA::ResourceMan::Resource* pSource, EA::ResourceMan::Resource** ppBaked);
};
// ---- items of slice s006c0db0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void  __stdcall sub_11e0b22(void*, u32, u32, void*); // ??_M vector dtor iterator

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

void* SP_GetSaveArea(uint32_t key);   // 0x006b1f90
void RegisterKDTreeAsset(void* a, void* b, void* c, int count, int d, int e, const char* name);   // 0x006c24b0
extern "C" bool FUN_006acfe0(EA::ResourceMan::Key* key, EA::ResourceMan::Resource* resource) throw(...);   // 0x006acfe0
struct IResProv;
struct Key3;
extern "C" char __cdecl WriteTextureAsyncFallback(void* pArg0, void* pArg1, IResProv* pArg2, Key3* pArg3) throw(...);   // 0x006b4b60

struct SizeAlign_006c1680 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_006c1680(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_006c1680 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_006c1680();    // 0x006c0fa0
    __declspec(noinline) ~Descriptor_006c1680();
};
// 0x00c2e4e0 (the retail linker folded every empty function into this one)
Descriptor_006c1680::~Descriptor_006c1680()
{
}
struct DescriptorArray_006c1680 {
    Descriptor_006c1680 mDescriptors[4];
};
struct ArenaDescriptor_006c1680 : DescriptorArray_006c1680 {
    ArenaDescriptor_006c1680()
    {
        (SizeAlign_006c1680&)mDescriptors[0] = SizeAlign_006c1680(0, 1);
    }
};
struct ObjectMemory_006c1680 {
    void* mMemory[4];
    ObjectMemory_006c1680()
    {
        memset(mMemory, 0, sizeof(mMemory));
        mMemory[0] = 0;
    }
};
struct ExportedObject_006c1680 {
    unsigned int mnType;
    void* mpObject;
    ObjectMemory_006c1680 mResource;
    ArenaDescriptor_006c1680 mDescriptor;
    ExportedObject_006c1680() : mnType(0), mpObject(0) {}
};
struct Arena_006c1680 {
    int GetNumExportedObjects();   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ExportedObject_006c1680* object);   // 0x011e28e0
};
struct ArenaResource_006c1680 {
    char mHead[0x18];
    Arena_006c1680* mpArena;   // +0x18
};

static inline void InsertValue_006c1680(void* pVector, u32* pPosition, const u32& value)
{
    ((FixedVec4*)pVector)->DoInsertValue(pPosition, value);
}
static inline void InsertValue_006c1680(void* pVector, u32** pPosition, u32* const& value)
{
    ((FixedVec4*)pVector)->DoInsertValue((u32*)pPosition, (const u32&)value);
}
static inline void InsertValue_006c1680(void* pVector, ExportedObject_006c1680* pPosition, const ExportedObject_006c1680& value)
{
    ((FixedVec38*)pVector)->DoInsertValue((Elem38*)pPosition, (const Elem38&)value);
}
// the header of a fixed_vector
template <typename T> struct PooledRange_006c1680 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    T* mpPoolBegin;
    int mPad14;
    __forceinline ~PooledRange_006c1680()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[]((void*)mpBegin);
    }
};
template <typename T, int nCapacity> struct FixedVector_006c1680 : PooledRange_006c1680<T> {
    char mBuffer[nCapacity * sizeof(T)];   // +0x18
    FixedVector_006c1680()
    {
        mpPoolBegin = (T*)mBuffer;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + nCapacity;
    }
    __forceinline ~FixedVector_006c1680()
    {
        T* const pEnd = mpEnd;
        for (T* p = mpBegin; p < pEnd; ++p)
            p->~T();
    }
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T(value);
        else
            InsertValue_006c1680(this, mpEnd, value);
    }
};
static inline u32* Find_006c1680(u32* first, u32* last, const u32& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}

// @ 0x006c1680
// Saves the parts of a baked animation: collects the exported objects of the known types, clears the first word of
// each animation while the asset is written, and puts those words back afterwards.
void CollectArenaObjects(int self, u32* out, u32 a3)
{
    Arena_006c1680* const pArena = ((ArenaResource_006c1680*)self)->mpArena;
    FixedVector_006c1680<u32, 8> types;
    types.mpEnd = types.mpBegin + 7;
    types[0] = 0x70001;
    types[1] = 0x70002;
    types[2] = 0x70003;
    types[3] = 0x7000f;
    types[4] = 0xff0000;
    types[5] = 0xff0001;
    types[6] = 0x7000c;
    const int nCount = pArena->GetNumExportedObjects();
    FixedVector_006c1680<ExportedObject_006c1680, 32> objects;
    for (int i = 0; i < nCount; ++i) {
        ExportedObject_006c1680 object;
        pArena->GetExportedObjectByIndex(i, &object);
        if (Find_006c1680(types.mpBegin, types.mpEnd, object.mnType) != types.mpEnd)
            objects.push_back(object);
    }
    FixedVector_006c1680<u32*, 32> animations;
    FixedVector_006c1680<u32, 32> values;
    const int nObjects = objects.size();
    for (int i = 0; i < nObjects; ++i) {
        if (objects[i].mnType == 0x7000c) {
            u32* pAnimation = (u32*)objects[i].mpObject;
            animations.push_back(pAnimation);
            values.push_back(*pAnimation);
            *pAnimation = 0;
        }
    }
    RegisterKDTreeAsset(out, (void*)self, objects.mpBegin, objects.size(), (int)types.mpBegin, types.size(), "RenderAsset/Animations");
    FUN_006acfe0((EA::ResourceMan::Key*)a3, (EA::ResourceMan::Resource*)out[0]);
    WriteTextureAsyncFallback((void*)out[0], SP_GetSaveArea(0x49a3d83), 0, 0);
    const int nAnimations = animations.size();
    for (int i = 0; i < nAnimations; ++i) {
        u32* const pAnimation = animations[i];
        *pAnimation = values[i];
    }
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
