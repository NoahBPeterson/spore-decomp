// src/game/SPTerrain/SPTerrainResourceManager.cpp -- migrated from slice(s) s00f94660, s00f93790, s00f927c0
// Object file: SPTerrain/SPTerrainResourceManager.obj. Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainStateMgr.h"
#include "rw/math/vpu/Vector3.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <wchar.h>
#include "EA/IO/FileUtil.h"
extern wchar_t gEmptyString16[];
extern "C" void* const kRefCountBaseVtbl[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace SP { void * TerrainEditor(); }
struct cEditorObj_s00f6_78a0 {  // defined in SPTerrain/SmallFunctions.cpp
    bool Reset();  // 0x00f678a0
};
void operator delete[](void*);  // 0x00f47380
namespace TE {
struct cTerrainEditor {  // defined in SPTerrain/SPTerrainEditor.cpp
    void ResetEditor();  // 0x00f6bc10
}; }
struct cPlanetLike {  // defined in SPTerrain/SPTerrainStateMgr.cpp
    void Reset(bool);  // 0x00fc04b0
};
void FUN_006b4840v();  // 0x006b4840
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" unsigned int TerraDistClass(float, float) throw(...);  // 0x00fc2080
namespace SP { void SetEffectSeed(unsigned int); }  // 0x007dade0
struct cSPVector3;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90

using EA::ResourceMan::DatabasePackedFile;
using EA::ResourceMan::Key;
using rw::math::vpu::Vector3;
using SP::cPropertyList;
using SP::cTerrainStateMgr;

#pragma intrinsic(_ReadWriteBarrier)

extern int g_rdata149015c;
extern int g_rdata1490158;

namespace SP { void* __cdecl CreateTerrainSphere() throw(...); }                    // 0x00fa23a0
void  __cdecl TerraBlend(float*, float, float);            // 0x00fc20e0
extern "C" DatabasePackedFile* __cdecl DatabasePackedFile_ctor(void*, int, int); // 0x008d9f80
extern "C" int   __cdecl PropertyList_GetKeyArray(cPropertyList*, int, void*, void*); // 0x006a0ae0
extern "C" int   __cdecl GetPropertyAsVector3Array_006a0990(cPropertyList*, int, void*, void*) throw(...); // 0x006a0990
extern "C" void  __cdecl PropertyRefresh(void*, void*);    // 0x00bed3e0
extern "C" void* __cdecl Vec12_DoInsertValue(void*, void*); // 0x00425d30
extern "C" void* __cdecl Vec12_SetSize(void*, int);        // 0x004548d0
extern "C" int   __cdecl FUN_006b4b60(cPropertyList*, void*) throw(...); // 0x006b4b60
extern "C" void  __cdecl RangeConstruct12(void*, void*, void*, void*); // 0x00512050
extern "C" void* __cdecl CopyBackward12(void*, void*, void*); // 0x00abced0
extern "C" void* __cdecl CopyRange12(void*, void*, void*); // 0x00b84c80
extern "C" int   __cdecl Variant_Construct(EA::Variant*, unsigned short, unsigned short, const void*, unsigned int, unsigned int); // 0x0093dd80
extern "C" void* __cdecl WStr_Format(void*, const wchar_t*, ...); // 0x0041e050
extern "C" const char* __cdecl PropertyList_GetDescription(cPropertyList*, unsigned int); // 0x006a25a0
extern "C" void* __cdecl WStr_Resize(void*, int);          // 0x004c0410

typedef int   (__thiscall *VCallI0)(void*);
typedef int   (__thiscall *VCallI1)(void*, int);
typedef int   (__thiscall *VCallI2)(void*, int, int);
typedef int   (__thiscall *VCallI3)(void*, int, int, int);
typedef int   (__thiscall *VCallI4)(void*, int, int, int, int);
typedef int   (__thiscall *VCallI5)(void*, int, int, int, int, int);
typedef void* (__thiscall *VCallP0)(void*);
typedef void* (__thiscall *VCallP1)(void*, int);
typedef void  (__thiscall *VCallV0)(void*);
typedef void  (__thiscall *VCallV1)(void*, int);
typedef void  (__thiscall *VCallV2)(void*, void*);

extern EA::Random::RandomLinearCongruential sRandom;
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(Key* position, const Key& value);   // 0x004e3e10
};
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12* first, T12* last);                     // 0x0050f740
};

struct cRefCountedObj {
    virtual void AddRef();                                 // slot 0
    virtual void Release();                                        // slot 1
};

// Retail vtable of the terrain sphere (only the slots used here are named).
struct cTerrainSphereLike : cRefCountedObj {
    virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8c();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9c();
    virtual void vfa0();                                    // +0xa0
    virtual void vfa4(); virtual void vfa8(); virtual void vfac();
    virtual void vfb0(); virtual void vfb4(); virtual void vfb8(); virtual void vfbc();
    virtual void vfc0(); virtual void vfc4(); virtual void vfc8(); virtual void vfcc();
    virtual void vfd0(); virtual void vfd4(); virtual void vfd8(); virtual void vfdc();
    virtual void vfe0(); virtual void vfe4(); virtual void vfe8(); virtual void vfec();
    virtual void vff0(); virtual void vff4(); virtual void vff8(); virtual void vffc();
    virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10c();
    virtual void vf110();
    virtual void SetDefinition(cPropertyList*);             // +0x114
    virtual void vf118(); virtual void vf11c(); virtual void vf120(); virtual void vf124();
    virtual void vf128();                                   // +0x128

    void InitPlanet(int, int, bool, int, float);            // 0x00f9b8c0

    char pad004[0x1c8];
    unsigned int mSeed;                                     // +0x1cc
    char pad1d0[0x3c];
    cTerrainStateMgr* mpStateMgr;                           // +0x20c
};

struct Property {
    unsigned int* GetUInt();                                // 0x0041ea00
};

namespace TE {
struct cEditorObj {
    bool QuadQueueEmpty();                                  // 0x00f699a0
};
}

struct GmeRefCount {
    GmeRefCount() : mRefCount(0) {}
    virtual ~GmeRefCount() {}
    void AddRef() { ++mRefCount; }
    void Release() {
        int m = mRefCount;
        mRefCount = m - 1;
        if (m - 1 == 0) {
            mRefCount = 1;
            delete this;
        }
    }
    int mRefCount;                                         // +0x04
};

struct cTerrainResourceManagerBase {
    virtual ~cTerrainResourceManagerBase() {}
    virtual cPropertyList* GetPropertyList(void* key) = 0;     // +0x04 (slot 1)
};

template <class T>
struct SpVector {
    T* mpBegin;                                            // +0x00
    T* mpEnd;                                              // +0x04
    T* mpCapacity;                                         // +0x08
    unsigned int mAlloc[2];                                // +0x0c

    T* erase(T* first, T* last)
    {
        return reinterpret_cast<T*>(reinterpret_cast<Vec12*>(this)->erase(reinterpret_cast<T12*>(first), reinterpret_cast<T12*>(last)));
    }
};

struct cTerrainResourceManager : cTerrainResourceManagerBase, GmeRefCount {
    ~cTerrainResourceManager();                            // 0x00f93420
    void  GetVector(void* key, float* out);                // 0x00f931f0
    void* Create(cPropertyList*, bool, int, float);        // 0x00f932f0
    int   GetCount(int);                                   // 0x00f933f0
    bool  GetPlanet(void*, bool, int, int, float);         // 0x00f93490
    void* Get(int*);                                       // 0x00f93560
    bool  ClearVectors();                                  // 0x00f93c00

    bool mInitialized;                                     // +0x0c
    SpVector<Vector3> mVec[4];                             // +0x10 .. +0x5f
    bool mLoaded;                                          // +0x60
    DatabasePackedFile* mpDatabase;                        // +0x64
};

// @ 0x00f931f0
void cTerrainResourceManager::GetVector(void* key, float* out)
{
    cPropertyList* props = GetPropertyList(key);
    if (props != 0)
        props->AddRef();

    cSPVector3 vecA;
    vecA.x = 0.5f;
    vecA.y = 0.5f;
    vecA.z = 0.5f;
    SP::GetPropertyAsVector3(props, 0x3a23f98, &vecA);

    float range[2];
    TerraBlend(range, vecA.z, vecA.y);

    out[0] = (range[0] + range[1]) * 0.5f;
    out[1] = vecA.x;
    out[2] = vecA.y;
    out[3] = vecA.z;

    cSPVector3 vecB;
    vecB.x = 32.0f;
    vecB.y = 32.0f;
    vecB.z = 500.0f;
    SP::GetPropertyAsVector3(props, 0x3a23f99, &vecB);
    out[4] = vecB.z;

    if (props != 0)
        props->Release();
}

// @ 0x00f932f0
void* cTerrainResourceManager::Create(cPropertyList* props, bool bDefer, int a4, float a5)
{
    Key key = props->mKey;
    unsigned int seed = key.mInstance;
    const EA::Variant* propVal;
    if (props->GetProperty(0x2a907b7, &propVal) && propVal->mTypeId == EA::Variant::kTypeUint32)
        seed = *((Property*)propVal)->GetUInt();

    cTerrainSphereLike* sphere = (cTerrainSphereLike*)SP::CreateTerrainSphere();
    if (sphere != 0)
        sphere->AddRef();

    void* stateMem = operator new[](0xc40, "Terrain/ResourceManager/cTerrainStateMgr", 0, 0, 0, 0);
    cTerrainStateMgr* state = (stateMem != 0) ? new (stateMem) cTerrainStateMgr((SP::cTerrainSphere*)sphere) : 0;
    sphere->mpStateMgr = state;
    reinterpret_cast<cPlanetLike*>(state)->Reset(false);

    sphere->mSeed = seed;
    sphere->SetDefinition(props);
    sphere->vf128();
    sphere->vfa0();
    SP::SetEffectSeed(seed);
    sphere->InitPlanet(0, 0, !bDefer, a4, a5);
    sphere->Release();
    return sphere;
}

// @ 0x00f933f0
int cTerrainResourceManager::GetCount(int idx)
{
    int* p = (int*)((char*)this + 0x10 + idx * 0x14);
    return (p[1] - p[0]) / 12;
}

// @ 0x00f93420
cTerrainResourceManager::~cTerrainResourceManager()
{
    _ReadWriteBarrier();
    DatabasePackedFile* db = mpDatabase;
    if (db != 0) {
        void* sub = (char*)db + 4;
        void** vt = *(void***)sub;
        ((void(__thiscall*)(void*))vt[1])(sub);
    }

    SpVector<Vector3>* vec = mVec;
    SpVector<Vector3>* q = vec + 4;
    int i = 3;
    for (;;) {
        void* d = (--q)->mpBegin;
        if (d != 0 && *(int*)((char*)d - 4) != 0)
            operator delete[](d);
        if (--i < 0)
            break;
    }
}

// @ 0x00f93490
bool cTerrainResourceManager::GetPlanet(void* out, bool a3, int a4, int a5, float a6)
{
    TE::cEditorObj* editor = (TE::cEditorObj*)SP::TerrainEditor();
    if (!editor->QuadQueueEmpty()) {
        editor = (TE::cEditorObj*)SP::TerrainEditor();
        ((TE::cTerrainEditor*)editor)->ResetEditor();
    }
    editor = (TE::cEditorObj*)SP::TerrainEditor();
    ((cEditorObj_s00f6_78a0*)editor)->Reset();

    cSPVector3 key;
    key.x = *(float*)((char*)out + 0);
    key.y = *(float*)((char*)out + 4);
    key.z = *(float*)((char*)out + 8);

    void** vt = *(void***)this;
    cPropertyList* props = ((cPropertyList*(__thiscall*)(void*, cSPVector3*))vt[1])(this, &key);
    if (props != 0) {
        props->AddRef();
        const EA::Variant* varOut = (const EA::Variant*)&a5;
        props->GetProperty(0x3ad556a, &varOut);
    }
    void* res = Create(props, a3, a4, a6);
    if (res != 0) {
        *(void**)out = res;
        ((cRefCountedObj*)res)->AddRef();
        if (props != 0)
            props->Release();
        return true;
    }
    if (props != 0)
        props->Release();
    return false;
}

// @ 0x00f93560
void* cTerrainResourceManager::Get(int* keyParts)
{
    void* pm = SP::PropertyManager();
    cPropertyList* props = 0;
    void** pvt = *(void***)pm;
    bool ok = ((bool(__thiscall*)(void*, int, int, cPropertyList**))pvt[0x2c / 4])(pm, keyParts[0], keyParts[2], &props);
    if (!ok) {
        unsigned int group = (unsigned int)keyParts[2];
        if ((group & 0xff0000) != 0x840000) {
            if (props != 0)
                props->Release();
            return 0;
        }
        unsigned int idx = (group >> 8) & 0xff;
        if (idx >= 0xb0 && idx <= 0xb3) {
            SpVector<Vector3>* v = &mVec[idx - 0xb0];
            if (v->mpBegin == v->mpEnd) {
                if (props != 0)
                    props->Release();
                return 0;
            }
        }
    }
    if (props != 0)
        props->Release();
    return 0;
}

struct PropertyValue_00f93790 {
    char mData[0x10];   // +0x00
    unsigned short mnFlags;   // +0x10
    unsigned short mnType;   // +0x12
    void SetUnsigned(const unsigned int& value) { *reinterpret_cast<EA::Variant*>(this) = value; }
    void Clear() { reinterpret_cast<EA::Variant*>(this)->Destruct(false); }
    PropertyValue_00f93790() : mnFlags(0), mnType(0) {}
    explicit PropertyValue_00f93790(unsigned int value) : mnFlags(0), mnType(0) { SetUnsigned(value); }
    ~PropertyValue_00f93790()
    {
        if (mnFlags & 4)
            Clear();
    }
};
struct PropertyList_00f93790 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void SetProperty(unsigned int id, const PropertyValue_00f93790& value);   // +0x14
    virtual void RemoveProperty(unsigned int id);   // +0x18
};
struct PropertyListPtr_00f93790 {
    PropertyList_00f93790* mpObject;
    PropertyListPtr_00f93790() : mpObject(0) {}
    ~PropertyListPtr_00f93790()
    {
        if (mpObject)
            mpObject->Release();
    }
    PropertyList_00f93790* operator->() const { return mpObject; }
    operator PropertyList_00f93790*() const { return mpObject; }
    PropertyList_00f93790** GetForWrite()
    {
        if (mpObject) {
            PropertyList_00f93790* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct PropertyManager_00f93790 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual bool GetPropertyList(unsigned int instance, unsigned int group, PropertyList_00f93790** result);   // +0x2c
};
struct ResourceManager_00f93790 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool WriteResource(PropertyList_00f93790* object, void* stream, void* database, void* factory, const Key* name);   // +0x20
};
// @ 0x00f93790
extern "C" void __stdcall SP_RemovePlanetProperties(const Key* key)
{
    PropertyListPtr_00f93790 properties;
    if (((PropertyManager_00f93790*)SP::PropertyManager())->GetPropertyList(key->mInstance, key->mGroup, properties.GetForWrite())) {
        properties->RemoveProperty(0x3ad5568);
        properties->RemoveProperty(0x3ad5569);
        properties->RemoveProperty(0x43b29e1);
        properties->RemoveProperty(0x43b29e2);
        {
            const PropertyValue_00f93790 value(0);
            properties->SetProperty(0x3ad556a, value);
        }
        ((ResourceManager_00f93790*)SP::ResourceManager())->WriteResource(properties, 0, SP_GetSaveArea(0x31389b5), 0, 0);
    }
}

// @ 0x00f938b0
extern "C" void SP_ClearSaveAreaPlanets(void* vec)
{
    void* mgr = SP::ResourceManager();
    unsigned int block[4];
    block[0] = 0x1490124;
    block[1] = 0;
    block[2] = 0;
    block[3] = 0;
    ((VCallI2)(*(void***)mgr)[0x34 / 4])(mgr, (int)&block[1], (int)&block[0]);
    void* pm = SP::PropertyManager();
    int count = (int)((block[0] - (unsigned int)vec) / 0xc);
    ((VCallI2)(*(void***)pm)[0x3c / 4])(pm, (int)vec, count);
    void* sa = SP_GetSaveArea(0x31389b5);
    int n = ((VCallI2)(*(void***)sa)[0x30 / 4])(sa, (int)&block[0], (int)&block[1]);
    if (n > 0) {
        int base = (int)block[1];
        for (int i = 0; i < n; ++i)
            ((VCallI1)(*(void***)sa)[0x40 / 4])(sa, base + i);
    }
    if (block[0] && *(unsigned int*)(block[0] - 4))
        operator delete[]((void*)block[0]);
}

// @ 0x00f939b0
void* __fastcall cTerrainResourceManager_ctor()
{
    int zero = 0;
    int* p = (int*)operator new[](0x68, "Terrain/ResourceManager/cTerrainResourceManager", zero, zero, (char const*)zero, zero);
    if (p != 0) {
        p[2] = zero;
        p[1] = (int)&(*(int*)kRefCountBaseVtbl);
        _ReadWriteBarrier();
        *((char*)p + 0xc) = (char)zero;
        p[0] = (int)&g_rdata149015c;
        p[1] = (int)&g_rdata1490158;
        _ReadWriteBarrier();
        p[4] = zero;
        p[5] = zero;
        p[6] = zero;
        p[9] = zero;
        p[10] = zero;
        p[0xb] = zero;
        p[0xe] = zero;
        p[0xf] = zero;
        p[0x10] = zero;
        p[0x13] = zero;
        p[0x14] = zero;
        p[0x15] = zero;
        *((char*)p + 0x60) = (char)zero;
        p[0x19] = zero;
        return p;
    }
    return 0;
}

struct Elem12_00f93a20 { unsigned int w[3]; };
struct Vec12_00f93a20 {
    Elem12_00f93a20* mpBegin;
    Elem12_00f93a20* mpEnd;
    Elem12_00f93a20* mpCapacity;
    unsigned int mAllocator;
    Elem12_00f93a20* mpPool;         // +0x10 the inline buffer
};
struct E12It_00f93a20 { Elem12_00f93a20* mpCurrent; E12It_00f93a20() : mpCurrent(0) {} };
struct E12NotTrivial_00f93a20 {};
E12It_00f93a20   E12UninitCopyImpl_00f93a20(const Elem12_00f93a20* first, const Elem12_00f93a20* last, Elem12_00f93a20* dest, E12NotTrivial_00f93a20);  // 0x00512050
Elem12_00f93a20* E12CopyBackward_00f93a20(Elem12_00f93a20* first, Elem12_00f93a20* last, Elem12_00f93a20* dest);                               // 0x00abced0
Elem12_00f93a20* E12Copy_00f93a20(Elem12_00f93a20* first, Elem12_00f93a20* last, Elem12_00f93a20* dest);                                       // 0x00b84c80
static __forceinline Elem12_00f93a20* E12UninitCopy_00f93a20(Elem12_00f93a20* first, Elem12_00f93a20* last, Elem12_00f93a20* dest)
{
    E12NotTrivial_00f93a20 tag;
    const E12It_00f93a20 i(E12UninitCopyImpl_00f93a20(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Elem12_00f93a20* E12UninitCopyPtr_00f93a20(Elem12_00f93a20* first, Elem12_00f93a20* last, Elem12_00f93a20* dest)
{
    // retail folds this 12-byte uninitialized copy into CopyPlugInConfigs (0x00a11310)
    using rw::audio::core::PlugInConfig;
    return reinterpret_cast<Elem12_00f93a20*>(CopyPlugInConfigs(reinterpret_cast<const PlugInConfig*>(first),
        reinterpret_cast<const PlugInConfig*>(last), reinterpret_cast<PlugInConfig*>(dest)));
}
template <class V, class T>
static __forceinline void E12DoInsertFromIterator_00f93a20(V* self, T* position, T* first, T* last)
{
    if (first != last) {
        const unsigned int n = (unsigned int)(last - first);
        if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                E12UninitCopy_00f93a20(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                E12CopyBackward_00f93a20(position, pEnd - n, pEnd);
                E12Copy_00f93a20(first, last, position);
            } else {
                T* const iTemp = first + nExtra;
                E12UninitCopy_00f93a20(iTemp, last, pEnd);
                self->mpEnd += n - nExtra;
                E12UninitCopy_00f93a20(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                E12CopyBackward_00f93a20(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
            const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            T* pNewEnd = E12UninitCopyPtr_00f93a20(self->mpBegin, position, pNewData);
            pNewEnd = E12UninitCopy_00f93a20(first, last, pNewEnd);
            pNewEnd = E12UninitCopyPtr_00f93a20(position, self->mpEnd, pNewEnd);
            if (self->mpBegin && self->mpBegin != self->mpPool)
                operator delete[](self->mpBegin);
            self->mpBegin = pNewData;
            self->mpEnd = pNewEnd;
            self->mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00f93a20
extern "C" void __fastcall SpVector12_Insert(void* self, int, int position, int first, int last, int)
{
    E12DoInsertFromIterator_00f93a20((Vec12_00f93a20*)self, (Elem12_00f93a20*)position, (Elem12_00f93a20*)first, (Elem12_00f93a20*)last);
}

// @ 0x00f93c00
bool __fastcall cTerrainResourceManager_ClearVectors(cTerrainResourceManager* self)
{
    if (self->mInitialized != 0) {
        self->mInitialized = 0;
        SpVector<Vector3>* p = &self->mVec[0];
        int n = 4;
        do {
            p->erase(p->mpBegin, p->mpEnd);
            ++p;
            --n;
        } while (n != 0);
        ((VCallV0)(*(void***)self)[9])(self);
    }
    return true;
}

// @ 0x00f93c40
extern "C" unsigned char __fastcall cTerrainResourceManager_LoadDatabase(cTerrainResourceManager* self, int, int saveId)
{
    void* mgr = SP::ResourceManager();
    DatabasePackedFile* db = self->mpDatabase;
    if (db) {
        ((VCallI3)(*(void***)mgr)[0x50 / 4])(mgr, 0, (int)db, 0);
        db->Close();
        ((VCallI0)(*(void***)db)[8 / 4])(db);
        db = self->mpDatabase;
        if (db) {
            self->mpDatabase = 0;
            ((VCallI0)(*(void***)((char*)db + 4))[4 / 4])((char*)db + 4);
        }
    }
    ((VCallI0)(*(void***)self)[0x24 / 4])(self);
    if (saveId == 0)
        return 1;

    void* str[3];
    str[0] = reinterpret_cast<wchar_t*&>(gEmptyString16);
    str[1] = reinterpret_cast<wchar_t*&>(gEmptyString16);
    str[2] = (void*)0x1667bae;
    void* sa = SP_GetSaveArea(0x4729a47);
    void* name = (void*)((VCallP1)(*(void***)sa)[0x28 / 4])(sa, saveId);
    WStr_Format(str, (const wchar_t*)0x14901e4, name); // L"%ls%ls.pld"

    unsigned char result = 0;
    if (EA::IO::File::Exists((const wchar_t*)str[0])) {
        void* raw = EA::Allocator::ZoneObject::operator new(0x388, "Terrain/ResourceManager/DatabasePackedFile", 0, 0, 0, 0);
        DatabasePackedFile* newDb = raw ? DatabasePackedFile_ctor(raw, 0, 0) : 0;
        DatabasePackedFile* oldDb = self->mpDatabase;
        if (newDb != oldDb) {
            if (newDb)
                ((VCallI0)(*(void***)((char*)newDb + 4))[0])((char*)newDb + 4);
            self->mpDatabase = newDb;
            if (oldDb)
                ((VCallI0)(*(void***)((char*)oldDb + 4))[4 / 4])((char*)oldDb + 4);
        }
        DatabasePackedFile* cur = self->mpDatabase;
        cur->Init();
        cur->SetLocation((const wchar_t*)str[0]);
        if (cur->Open(1, 3, 0)) {
            ((VCallI3)(*(void***)mgr)[0x50 / 4])(mgr, 1, (int)cur, 0xfffffc18);
            result = 1;
        }
    }
    if ((((unsigned int)((char*)str[2] - (char*)str[0]) & ~1u) > 2) && str[0])
        operator delete[](str[0]);
    return result;
}

// @ 0x00f93dd0
extern "C" void __fastcall cTerrainResourceManager_PickPlanetProps(cTerrainResourceManager* self, int, unsigned int seed, cPropertyList* props)
{
    SP::SetEffectSeed(seed);

    unsigned int vecBuf[24 * 3];
    Key* vbeg = (Key*)vecBuf;
    Key* vend = (Key*)vecBuf;
    Key* vcap = (Key*)vecBuf + 24;
    Key* vpool = (Key*)vecBuf;
    for (unsigned int propId = 0x40cf84e; propId < 0x40cf858; ++propId) {
        unsigned int count = 0, ptr = 0;
        if ((unsigned char)PropertyList_GetKeyArray(props, (int)propId, &count, &ptr)) {
            unsigned int r = sRandom.RandomUint32Uniform(count);
            Key* src = (Key*)ptr + r;
            if (vend < vcap) {
                if (vend)
                    *vend = *src;
                ++vend;
            } else {
                Vec12_DoInsertValue(vend, src);
                ++vend;
            }
            props->RemoveProperty(propId);
        }
    }

    if (vbeg != vend) {
        unsigned int extra[24 * 3];
        Key* ebeg = (Key*)extra;
        Key* eend = (Key*)extra;
        unsigned int count = 0, ptr = 0;
        if ((unsigned char)PropertyList_GetKeyArray(props, 0x3abb0af, &count, &ptr)) {
            PropertyRefresh(&count, &ptr);
            Key* src = (Key*)ptr;
            for (unsigned int k = 0; k < count; ++k)
                *eend++ = *src++;
        }
        SpVector12_Insert(self->mVec, 0, (int)ebeg, (int)eend, 0, 0);
        EA::Variant var;
        var.mPointer.mpData = 0;
        var.mPointer.mElementSize = 0;
        var.mPointer.mElementCount = 0;
        *(unsigned int*)((char*)&var + 0xc) = 0;
        var.mFlags = 0;
        var.mTypeId = 0;
        Variant_Construct(&var, 0x20, 0x98, ebeg, 0xc, (unsigned int)(eend - ebeg));
        props->SetProperty(0x3abb0af, var);
        if (ebeg && ebeg != (Key*)extra + 24)
            operator delete[](ebeg);
    }

    unsigned int count = 0, ptr = 0;
    if ((unsigned char)GetPropertyAsVector3Array_006a0990(props, 0x40d6a39, &count, &ptr)) {
        unsigned int r = sRandom.RandomUint32Uniform(count);
        Key* src = (Key*)ptr + r;
        EA::Variant var;
        var.mPointer.mpData = (void*)src->mInstance;
        var.mPointer.mElementSize = src->mType;
        var.mPointer.mElementCount = src->mGroup;
        *(unsigned int*)((char*)&var + 0xc) = 0;
        var.mTypeId = 0x31;
        var.mFlags = EA::Variant::kfInvariant;
        props->SetProperty(0x3a23f99, var);
        props->RemoveProperty(0x40d6a39);
    }

    if (vbeg && vbeg != (Key*)vecBuf)
        operator delete[](vbeg);
}

// @ 0x00f940a0
extern "C" unsigned char __fastcall cTerrainResourceManager_EnsureIndex(cTerrainResourceManager* self, int)
{
    if (self->mInitialized)
        return 1;
    self->mInitialized = true;
    self->mLoaded = true;

    void* sa = SP_GetSaveArea(0x11ac19c);
    unsigned char fromSave = 1;
    Key keyBlk(0x5528db9, 0x5528d58, 0x40a00200);
    unsigned int record = 0;
    if ((unsigned char)((VCallI4)(*(void***)sa)[0x34 / 4])(sa, (int)&keyBlk, (int)&record, 1, 6)) {
        EA::IO::IStream* stream = (EA::IO::IStream*)((VCallP0)(*(void***)self)[0x18 / 4])(self);
        uint32_t version = 0;
        EA::IO::ReadInt32(stream, (int32_t*)&version, 1, 0);
        if (((int)version < 0) && ((version & 0x7fffffff) == 2)) {
            fromSave = 0;
            for (int i = 0; i < 4; ++i) {
                uint32_t cnt = 0;
                EA::IO::ReadInt32(stream, (int32_t*)&cnt, 1, 0);
                Vec12_SetSize(&self->mVec[i], (int)cnt);
                EA::IO::ReadInt32(stream, (int32_t*)self->mVec[i].mpBegin, (int)((cnt * 0xc) >> 2), 0);
            }
        }
        ((VCallI0)(*(void***)self)[0x24 / 4])(self);
    }

    if (fromSave) {
        void* pm = SP::PropertyManager();
        cPropertyList* slot = 0;
        unsigned int idVec[3] = { 0, 0, 0 };
        for (unsigned int k = 0xa3; (int)k <= 0xab; ++k) {
            int group = (int)(((k & 0xff) | 0x418400) << 8);
            ((VCallI2)(*(void***)pm)[0x48 / 4])(pm, group, (int)idVec);
            int count = (int)(idVec[1] - idVec[0]) >> 2;
            for (int idx = 0; idx < count; ++idx) {
                if (slot) {
                    cPropertyList* tmp = slot;
                    slot = 0;
                    tmp->Release();
                }
                unsigned int instId = *(unsigned int*)(idVec[0] + idx * 4);
                unsigned char ok = (unsigned char)((VCallI3)(*(void***)pm)[0x2c / 4])(pm, (int)instId, group, (int)&slot);
                if (ok && !slot->HasProperty(0x6369b24)) {
                    const EA::Variant* pv = 0;
                    if (slot && slot->GetProperty(0xd2f669ec, &pv) && pv->mTypeId == EA::Variant::kTypeUint32) {
                        const unsigned int* q = (pv->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
                                                    ? (const unsigned int*)pv->mPointer.mpData
                                                    : &pv->mUint32;
                        if (*q == 0)
                            continue;
                    }
                    cSPVector3 v3;
                    if (SP::GetPropertyAsVector3(slot, 0x3a23f98, &v3)) {
                        int dist = TerraDistClass(v3.y, v3.z);
                        Key nk(instId, 0, (unsigned int)group);
                        SpVector<Vector3>* bucket = &self->mVec[dist];
                        Key* end = (Key*)bucket->mpEnd;
                        if (end < (Key*)bucket->mpCapacity) {
                            *end = nk;
                            bucket->mpEnd = (Vector3*)(end + 1);
                        } else {
                            reinterpret_cast<KeyVector*>(bucket)->DoInsertValue(end, nk);
                        }
                    }
                }
            }
        }
        if (slot)
            slot->Release();
    }

    {
        SP_GetSaveArea(0x31389b5);
        int wv[3] = { 0, 0, 0 };
        int res = ((VCallI5)(*(void***)self)[0x34 / 4])(self, (int)wv, (int)&wv[1], 2, 6, 1);
        if ((unsigned char)res) {
            EA::IO::IStream* stream = (EA::IO::IStream*)((VCallP0)(*(void***)(void*)wv[1])[0x18 / 4])((void*)wv[1]);
            uint32_t marker = 0x80000002;
            EA::IO::WriteUint32(stream, &marker, 1, 0);
            for (int i = 0; i < 4; ++i) {
                uint32_t cnt = (uint32_t)((char*)self->mVec[i].mpEnd - (char*)self->mVec[i].mpBegin) / 0xc;
                EA::IO::WriteUint32(stream, &cnt, 1, 0);
                EA::IO::WriteUint32(stream, (const uint32_t*)self->mVec[i].mpBegin, (int)((cnt * 0xc) >> 2), 0);
            }
            ((VCallI0)(*(void***)(void*)wv[1])[0x24 / 4])((void*)wv[1]);
        }
        if (wv[0] && *(unsigned int*)(wv[0] - 4))
            operator delete[]((void*)wv[0]);
    }

    ((VCallI0)(*(void***)self)[0x24 / 4])(self);
    return 1;
}

// @ 0x00f94480
extern "C" cPropertyList* __fastcall cTerrainResourceManager_CreatePlanetProps(
    cTerrainResourceManager* self, int, int, const Key* orig2, int orig3)
{
    void* pm = SP::PropertyManager();
    cPropertyList* local = 0;
    if (!(unsigned char)((VCallI3)(*(void***)pm)[0x2c / 4])(pm, (int)orig2, orig3, (int)&local)) {
        if (local)
            local->Release();
        return 0;
    }
    if (!local)
        return 0;
    if (local->HasProperty(0x6369b24)) {
        local->Release();
        return 0;
    }
    {
        const EA::Variant* pv = 0;
        if (local->GetProperty(0xd2f669ec, &pv) && pv->mTypeId == EA::Variant::kTypeUint32) {
            unsigned int* q = pv->GetUint32();
            if (*q < 1) {
                local->Release();
                return 0;
            }
        }
    }

    void* listMem = operator new[](0x38, "Terrain/ResourceManager/cPropertyList", 0, 0, 0, 0);
    cPropertyList* cls = listMem ? new (listMem) cPropertyList("PlanetDefinition") : 0;

    cPropertyList* appProps = reinterpret_cast<cPropertyList*&>(::SP::sAppProperties);
    if (PropertyList_GetDescription(appProps, 0x636d04e)) {
        cls->DeepCopy((cPropertyList*)self);
    } else if ((orig3 & 0xff00) == 0xa100 && PropertyList_GetDescription(appProps, 0x636d04d)) {
        cls->DeepCopy((cPropertyList*)self);
    } else {
        cls->SetParent((cPropertyList*)self);
    }

    cTerrainResourceManager_PickPlanetProps(self, 0, orig2->mInstance, cls);
    ((VCallI3)(*(void***)pm)[0x34 / 4])(pm, (int)cls, (int)orig2->mInstance, (int)orig2->mGroup);

    EA::Variant var;
    var.mTypeId = 0x20;
    var.mFlags = EA::Variant::kfInvariant;
    Key keyVec((unsigned int)orig3, 0xb1b104, (unsigned int)orig3);
    var = keyVec;
    cls->SetProperty(0x3d03f84, var);

    void* sa = SP_GetSaveArea(0x31389b5);
    FUN_006b4b60(cls, sa);

    if (local)
        local->Release();
    return cls;
}

// @ 0x00f94660
extern "C" int SP_CopyDatabaseRecord(int, DatabasePackedFile* db, int asset, int mode, int listArg)
{
    int record = 0;
    if (!((VCallI5)(*(void***)db)[0x34 / 4])(db, asset, (int)&record, 6, 1, mode))
        return 0;
    void* r = ((VCallP0)(*(void***)record)[0x18 / 4])((void*)record);
    int ok = 0;
    if (r) {
        void* io = ((VCallP0)(*(void***)r)[0x1c / 4])(r);
        WStr_Resize(io, 0x20);
        bool writeOk = true;
        if (io) {
            void* w = ((VCallP0)(*(void***)record)[0x18 / 4])((void*)record);
            int wr = 0;
            if (w != 0)
                wr = ((VCallI3)(*(void***)w)[0x30 / 4])(w, 0, (int)(*(unsigned int*)io), 0);
            if (w == 0 || !wr)
                writeOk = false;
        }
        if (writeOk) {
            if (listArg)
                ((VCallV0)(*(void***)listArg)[4 / 4])((void*)listArg);
            ((VCallV0)(*(void***)record)[0x24 / 4])((void*)record);
            if (record) {
                void* t = (void*)record;
                record = 0;
                ((VCallV0)(*(void***)t)[8 / 4])(t);
            }
            if (((VCallI5)(*(void***)db)[0x34 / 4])(db, asset, (int)&record, 2, 1, 1)) {
                void* r2 = ((VCallP0)(*(void***)record)[0x18 / 4])((void*)record);
                if (r2) {
                    ((VCallV2)(*(void***)r2)[0x38 / 4])(r2, (void*)(*(unsigned int*)io));
                    ((VCallV0)(*(void***)record)[0x24 / 4])((void*)record);
                    ok = 1;
                }
            }
        }
    }
    if (record)
        ((VCallV0)(*(void***)record)[8 / 4])((void*)record);
    return ok;
}

// @ 0x00f94820
extern "C" unsigned char __fastcall cTerrainResourceManager_SaveDatabase(cTerrainResourceManager* self, int, void*)
{
    FUN_006b4840v();
    void* mgr = SP::ResourceManager();
    void* saveArea = SP_GetSaveArea(0x4729a47);
    void* stream = ((VCallP0)(*(void***)saveArea)[0x28 / 4])(saveArea);

    void* vecA[3] = { 0, 0, 0 };
    void* vecB[3] = { 0, 0, 0 };
    ((VCallP1)(*(void***)mgr)[0x38 / 4])(mgr, (int)vecB);

    void* strA[3] = { reinterpret_cast<wchar_t*&>(gEmptyString16), reinterpret_cast<wchar_t*&>(gEmptyString16), (void*)0x1667bae };
    WStr_Format(strA, (const wchar_t*)0x1490258, stream); // L"%lstemp.pld"

    void* dbf = EA::Allocator::ZoneObject::operator new(0x388, "Terrain/ResourceManager/DatabasePackedFile", 0, 0, 0, 0);
    DatabasePackedFile* db = 0;
    if (dbf) {
        db = DatabasePackedFile_ctor(dbf, 0, 0);
        if (db)
            ((VCallV0)(*(void***)*(void**)((char*)db + 4))[0])(db);
    }

    db->Init();
    db->SetLocation((const wchar_t*)strA[0]);
    db->Open(2, 2, 0);

    int n = ((VCallI4)(*(void***)mgr)[0x48 / 4])(mgr, 0xb1b104, -1, 0, 0);
    int failed = 0;
    for (int i = 0; i < n; ++i) {
        int res = (int)((VCallP1)(*(void***)db)[0xc / 4])(db, *(int*)((char*)vecB[0] + i * 4));
        int cmp = (int)((VCallP1)(*(void***)db)[0xc / 4])(db, i);
        if (!SP_CopyDatabaseRecord(res, db, cmp, 0, (int)vecA))
            ++failed;
    }
    db->Close();
    ((VCallV0)(*(void***)db)[8 / 4])(db);

    if (failed != 0) {
        if (vecA[0] && *(unsigned int*)((char*)vecA[0] - 4))
            operator delete[](vecA[0]);
        ((VCallV0)(*(void***)*(void**)((char*)db + 4))[4 / 4])(db);
        if (vecB[0])
            operator delete[](vecB[0]);
        if (strA[0])
            operator delete[](strA[0]);
        return 0;
    }

    void* strB[3] = { reinterpret_cast<wchar_t*&>(gEmptyString16), reinterpret_cast<wchar_t*&>(gEmptyString16), (void*)0x1667bae };
    WStr_Format(strB, (const wchar_t*)0x1490238, (void*)0); // L"%lslastSave.pld"
    void* strC[3] = { reinterpret_cast<wchar_t*&>(gEmptyString16), reinterpret_cast<wchar_t*&>(gEmptyString16), (void*)0x1667bae };
    WStr_Format(strC, (const wchar_t*)0x14901e4, strB[0], vecA[2]); // L"%ls%ls.pld"

    DatabasePackedFile* curDb = self->mpDatabase;
    if (curDb) {
        const wchar_t* loc = curDb->GetLocation();
        if (_wcsicmp(loc, reinterpret_cast<wchar_t*&>(gEmptyString16)) == 0) {
            ((VCallI3)(*(void***)db)[0x50 / 4])(db, 0, (int)curDb, 0);
            curDb->Close();
            ((VCallV0)(*(void***)curDb)[8 / 4])(curDb);
            self->mpDatabase = 0;
            ((VCallV0)(*(void***)((char*)curDb + 4))[4 / 4])((char*)curDb + 4);
        }
    }
    EA::IO::File::Remove((const wchar_t*)strB[0]);
    EA::IO::File::Move((const wchar_t*)strB[0], (const wchar_t*)vecA[2], 1);
    unsigned char moved = (unsigned char)EA::IO::File::Move((const wchar_t*)strB[0], (const wchar_t*)vecA[2], 1);
    if (!self->mpDatabase)
        ((VCallV1)(*(void***)self)[0x1c / 4])(self, (int)vecA[2]);

    if (strA[0] && strA[0] != (void*)0x1667bac)
        operator delete[](strA[0]);
    if (strB[0] && strB[0] != (void*)0x1667bac)
        operator delete[](strB[0]);
    if (strC[0])
        operator delete[](strC[0]);
    if (vecA[0] && *(unsigned int*)((char*)vecA[0] - 4))
        operator delete[](vecA[0]);
    ((VCallV0)(*(void***)*(void**)((char*)db + 4))[4 / 4])(db);
    if (vecB[0])
        operator delete[](vecB[0]);
    return moved;
}
