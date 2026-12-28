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
#include "SP/cDirectPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "EA/AutoRefCount.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainStateMgr.h"
#include "rw/math/vpu/Vector3.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <wchar.h>
#include "EA/IO/FileUtil.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/IO/IStream.h"
#include "eastl/string.h"
#include "eastl/vector.h"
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
namespace SP { extern "C" bool GetPropertyAsVector3Array_006a0990(const cPropertyList* list, unsigned int id, int* count, float** values) throw(...); } // 0x006a0990
extern "C" bool  __cdecl PropertyList_GetKeyArray(const cPropertyList*, unsigned int, int* count, Key** keys); // 0x006a0ae0
extern "C" void* __cdecl Vec12_SetSize(void*, int);        // 0x004548d0
struct IResProv; struct Key3;
extern "C" char __cdecl WriteTextureAsyncFallback(void*, void*, IResProv*, Key3*) throw(...);   // 0x006b4b60
extern "C" void  __cdecl RangeConstruct12(void*, void*, void*, void*); // 0x00512050
extern "C" void* __cdecl CopyBackward12(void*, void*, void*); // 0x00abced0
extern "C" void* __cdecl CopyRange12(void*, void*, void*); // 0x00b84c80
extern "C" void* __cdecl WStr_Format(void*, const wchar_t*, ...); // 0x0041e050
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
    cPropertyList* Get(const Key& key);                    // 0x00f93560
    bool  SavePlanetDefinitions(const wchar_t* name);     // 0x00f94820
    bool  ClearVectors();                                  // 0x00f93c00
    void  ApplyScriptSets(unsigned int scriptId, cPropertyList* definition);     // 0x00f93dd0
    cPropertyList* CreatePlanetDefinitionFromScript(const Key& key, unsigned int scriptId, unsigned int scriptGroup);   // 0x00f94480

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
namespace SP { void * TerrainEditor(); }

struct il2c_S3_s00f93490 { int m[3]; };
struct il2c_vc0_s00f93490 {
    virtual void s0();
    virtual int s1(int);
};
struct il2c_vc1_s00f93490 {
    virtual void s0();
};
struct il2c_vc2_s00f93490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc3_s00f93490 {
    virtual void s0();
};
struct il2c_vc4_s00f93490 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00f93490 {
    virtual void s0(); virtual void s1();
};
// @ 0x00f93490
bool cTerrainResourceManager::GetPlanet(void* out, bool a3, int a4, int a5, float a6)
{
    int t1033;
    if ((unsigned char)((int)((TE::cEditorObj*)(int)SP::TerrainEditor())->QuadQueueEmpty()) == (unsigned char)0) {
        ((TE::cTerrainEditor*)(int)SP::TerrainEditor())->ResetEditor();
    }
    ((cEditorObj_s00f6_78a0*)(int)SP::TerrainEditor())->Reset();
    int t1025 = (int)out;
    il2c_vc0_s00f93490* __restrict rq1 = (il2c_vc0_s00f93490*)this;
    {
        int v_l12[3];
        *(il2c_S3_s00f93490*)((int*)&v_l12 + 0) = *(il2c_S3_s00f93490*)t1025;
        int t1032 = (int)this;
        t1033 = (int)rq1->s1((int)(((int)((int)&v_l12))));
    }
    if (t1033 != 0) {
        ((il2c_vc1_s00f93490*)t1033)->s0();
        ((il2c_vc2_s00f93490*)t1033)->s9(61691242, ((int)&out));
    }
    int t1052 = (int)((cTerrainResourceManager*)this)->Create((cPropertyList*)t1033, *(bool*)&a4, a5, a6);
    if (t1052 != 0) {
        *(int*)((char*)(((int)((int)((*(int*)&a3)))))) = t1052;
        ((il2c_vc3_s00f93490*)t1052)->s0();
        if (t1033 != 0) {
            ((il2c_vc4_s00f93490*)t1033)->s1();
        }
        return true;
    }
    if (t1033 != 0) {
        ((il2c_vc5_s00f93490*)t1033)->s1();
    }
    return false;
}

struct IRefCounted;
template <class T> struct AutoRefCountI { AutoRefCountI& operator=(T* p); };   // 0x004535d0
// a vector of property list ids that frees its buffer
struct PropertyListIDs : SpVector<unsigned int> {
    PropertyListIDs() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PropertyListIDs()
    {
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    const unsigned int& operator[](unsigned int i) const { return mpBegin[i]; }
};
// the planet script keys of one list of cTerrainResourceManager::mVec
struct PlanetKeyVector : SpVector<Key> {
    bool empty() const { return mpBegin == mpEnd; }
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    const Key& operator[](unsigned int i) const { return mpBegin[i]; }
};
static __forceinline const PlanetKeyVector& PlanetKeys(const cTerrainResourceManager* manager, int list)
{
    return reinterpret_cast<const PlanetKeyVector*>(manager->mVec)[list];
}
// the vtable of the resource manager, as far as it is used here
struct cPlanetDefinitionSource {
    virtual ~cPlanetDefinitionSource();
    virtual cPropertyList* GetPropertyList(const Key& key);
    virtual void Slot2();
    virtual void Slot3();
    virtual cPropertyList* CreatePlanetDefinitionFromScript(const Key& key, unsigned int scriptId, unsigned int scriptGroup);   // +0x10
};

// @ 0x00f93560
// The property list of a planet. A planet that has none gets one from a script: from the manager's own lists for the groups
// 0x84b000 to 0x84b300, else from the property lists of the script group.
cPropertyList* cTerrainResourceManager::Get(const Key& key)
{
    SP::cIPropertyManager* const propertyManager = SP::PropertyManager();
    EA::AutoRefCount<cPropertyList> definition;
    if (!propertyManager->GetPropertyList(key.mInstance, key.mGroup, &definition.mpObject)) {
        const unsigned int planetGroup = key.mGroup;
        if ((planetGroup & 0xff0000) != 0x840000)
            return 0;
        const unsigned int kind = (planetGroup >> 8) & 0xff;
        switch (kind) {
        case 0xb0:
        case 0xb1:
        case 0xb2:
        case 0xb3: {
            const int list = kind - 0xb0;
            if (PlanetKeys(this, list).empty())
                return 0;
            for (unsigned int i = 0; !definition; ++i) {
                const Key script = PlanetKeys(this, list)[(key.mInstance + i) % PlanetKeys(this, list).size()];
                *reinterpret_cast<AutoRefCountI<IRefCounted>*>(&definition) = reinterpret_cast<IRefCounted*>(
                    reinterpret_cast<cPlanetDefinitionSource*>(this)->CreatePlanetDefinitionFromScript(key, script.mInstance, script.mGroup));
            }
            break;
        }
        default: {
            const unsigned int scriptGroup = (planetGroup & 0xffffff) | 0x41000000;
            PropertyListIDs scripts;
            propertyManager->GetPropertyListIDs(scriptGroup, reinterpret_cast<eastl::vector<unsigned int, eastl::sp_vector_allocator>*>(&scripts));
            if (scripts.empty())
                return 0;
            for (unsigned int i = 0; !definition; ++i)
                definition = reinterpret_cast<cPlanetDefinitionSource*>(this)->CreatePlanetDefinitionFromScript(
                    key, scripts[(key.mInstance + i) % scripts.size()], scriptGroup);
        }
        }
    }
    return definition;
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

extern "C" unsigned char g_013eb394[];   // the key filter's base vtable
extern "C" unsigned char g_01490124[];   // the planet key filter's vtable
struct ResourceFiles_s00f938b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void GetFileList(int keys, int filter);
};
struct PropLists_s00f938b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Unload(int count, int keys);
};
struct SaveArea_s00f938b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int GetFileList(int keys, int filter);
};
struct SaveAreaDelete_s00f938b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void DeleteRecord(int key);
};
// @ 0x00f938b0
extern "C" void SP_ClearSaveAreaPlanets()
{
    int filter;
    int keys[5];    // eastl::vector of 12-byte keys: begin, end, capacity, allocator
    ResourceFiles_s00f938b0* manager = (ResourceFiles_s00f938b0*)SP::ResourceManager();
    keys[0] = 0;
    keys[1] = 0;
    keys[2] = 0;
    filter = (int)g_01490124;
    manager->GetFileList((int)&keys, (int)&filter);
    PropLists_s00f938b0* props = (PropLists_s00f938b0*)SP::PropertyManager();
    int end = keys[1];
    int begin = keys[0];
    props->Unload((end - begin) / 12, begin);
    SaveArea_s00f938b0* area = (SaveArea_s00f938b0*)SP_GetSaveArea(0x31389b5);
    int n = area->GetFileList((int)&keys, (int)&filter);
    if (n > 0) {
        int offset = 0;
        int i = n;
        do {
            ((SaveAreaDelete_s00f938b0*)area)->DeleteRecord(offset + keys[0]);
            offset += 12;
        } while (--i != 0);
    }
    int data = keys[0];
    filter = (int)g_013eb394;
    if (data != 0 && *(int*)(data - 4) != 0)
        operator delete[]((void*)data);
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
// saveName: the planet save's name (nullptr: just unmount the current one).
extern "C" unsigned char __fastcall cTerrainResourceManager_LoadDatabase(cTerrainResourceManager* self, int, const wchar_t* saveName)
{
    EA::ResourceMan::Manager* mgr = SP::ResourceManager();
    if (self->mpDatabase) {
        mgr->RegisterDatabase(false, self->mpDatabase, 0);
        self->mpDatabase->Close();
        self->mpDatabase->Shutdown();
        // mpDatabase = 0, as the inlined ref-count assignment: the member is compared, then read again as the old object.
        if (self->mpDatabase) {
            DatabasePackedFile* old = self->mpDatabase;
            self->mpDatabase = 0;
            if (old)
                old->Release();
        }
    }
    ((VCallI0)(*(void***)self)[0x24 / 4])(self);
    if (saveName == 0)
        return 1;

    eastl::string16 path;
    path.mpBegin = gEmptyString16;
    path.mpEnd = gEmptyString16;
    path.mpCapacity = gEmptyString16 + 1;
    path.sprintf(L"%ls%ls.pld", ((EA::ResourceMan::Database*)SP_GetSaveArea(0x4729a47))->GetLocation(), saveName);

    unsigned char result = 0;
    if (EA::IO::File::Exists(path.c_str())) {
        DatabasePackedFile* newDb = new ("Terrain/ResourceManager/DatabasePackedFile", 0, 0, 0, 0) DatabasePackedFile(0, 0);
        DatabasePackedFile* oldDb = self->mpDatabase;
        if (newDb != oldDb) {
            if (newDb)
                newDb->AddRef();
            self->mpDatabase = newDb;
            if (oldDb)
                oldDb->Release();
        }
        self->mpDatabase->Init();
        self->mpDatabase->SetLocation(path.c_str());
        if (self->mpDatabase->Open(1, 3, 0)) {
            mgr->RegisterDatabase(true, self->mpDatabase, -1000);
            result = 1;
        }
    }
    if (path.mpCapacity - path.mpBegin > 1 && path.mpBegin)
        operator delete[](path.mpBegin);
    return result;
}

namespace mig_s00425a80 {
struct Rec12;
struct Vec12 {  // defined in SPGonzago/_at_00420000.cpp
    void DoInsertValue(Rec12* position, const Rec12& value);   // 0x00425d30
};
}

// eastl::fixed_vector<Key, N>: the vector starts out in the buffer behind it.
struct cKeySet {
    Key* mpBegin;                                          // +0x00
    Key* mpEnd;                                            // +0x04
    Key* mpCapacity;                                       // +0x08
    unsigned int mAllocator;                               // +0x0c
    Key* mpPool;                                           // +0x10
    unsigned int mPad;                                     // +0x14

    void resize(unsigned int n);                           // 0x00bed3e0
    void push_back(const Key& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Key(value);
        else
            ((mig_s00425a80::Vec12*)this)->DoInsertValue((mig_s00425a80::Rec12*)mpEnd, (const mig_s00425a80::Rec12&)value);
    }
    void insert(Key* position, const Key* first, const Key* last)
    {
        E12NotTrivial_00f93a20 tag;
        typedef void (__thiscall* InsertFunction)(cKeySet*, Key*, const Key*, const Key*, E12NotTrivial_00f93a20);
        ((InsertFunction)&SpVector12_Insert)(this, position, first, last, tag);   // 0x00f93a20
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};

template <int N>
struct cFixedKeySet : cKeySet {
    unsigned int mBuffer[N * 3];
    cFixedKeySet()
    {
        mpPool = (Key*)mBuffer;
        mpBegin = mpEnd = (Key*)mBuffer;
        mpCapacity = mpBegin + N;
    }
    ~cFixedKeySet()
    {
        if (mpBegin && mpBegin != mpPool)
            operator delete[](mpBegin);
    }
};

// An EA::Variant that holds a copy of an array of keys.
struct cKeyArrayVariant : EA::Variant {
    void SetKeys(const Key* keys, unsigned int count) { Construct(kTypeAuxRangeBegin, 0x98, keys, sizeof(Key), count); }   // 0x0093dd80
};

// An EA::Variant built from a cSPVector3: the constructor sets the type, then assigns.
struct cVector3Variant : EA::Variant {
    cVector3Variant(const cSPVector3& x) { mTypeId = 0x31; mFlags = kfInvariant; Assign(x); }
    void Assign(const cSPVector3& x) { *(cSPVector3*)&mGeneric = x; mTypeId = 0x31; mFlags = kfInvariant; }
};

// @ 0x00f93dd0
void cTerrainResourceManager::ApplyScriptSets(unsigned int scriptId, cPropertyList* definition)
{
    SP::SetEffectSeed(scriptId);

    cFixedKeySet<16> scripts;
    int count;
    Key* keys;
    for (unsigned int id = 0x40cf84e; id < 0x40cf858; ++id) {
        if (PropertyList_GetKeyArray(definition, id, &count, &keys)) {
            scripts.push_back(keys[sRandom.RandomUint32Uniform(count)]);
            definition->RemoveProperty(id);
        }
    }

    if (scripts.mpBegin != scripts.mpEnd) {
        cFixedKeySet<32> all;
        if (PropertyList_GetKeyArray(definition, 0x3abb0af, &count, &keys)) {
            all.resize(count);
            const Key* const end = keys + count;
            Key* out = all.mpBegin;
            for (const Key* key = keys; key != end; ++key)
                *out++ = *key;
        }
        all.insert(all.mpEnd, scripts.mpBegin, scripts.mpEnd);
        cKeyArrayVariant value;
        value.SetKeys(all.mpBegin, all.size());
        definition->SetProperty(0x3abb0af, value);
    }

    float* ranges;
    if (SP::GetPropertyAsVector3Array_006a0990(definition, 0x40d6a39, &count, &ranges)) {
        definition->SetProperty(0x3a23f99, cVector3Variant(((const cSPVector3*)ranges)[sRandom.RandomUint32Uniform(count)]));
        definition->RemoveProperty(0x40d6a39);
    }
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

static __forceinline bool IsUintPropertyBelow(const cPropertyList* list, unsigned int id, unsigned int limit)
{
    const EA::Variant* value;
    return list && list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeUint32
        && *value->GetUint32() < limit;
}

// @ 0x00f94480
cPropertyList* cTerrainResourceManager::CreatePlanetDefinitionFromScript(const Key& key, unsigned int scriptId, unsigned int scriptGroup)
{
    SP::cIPropertyManager* const propertyManager = SP::PropertyManager();
    EA::AutoRefCount<cPropertyList> script;
    if (!propertyManager->GetPropertyList(scriptId, scriptGroup, &script.mpObject))
        return 0;
    if (script->HasProperty(0x6369b24))
        return 0;
    if (IsUintPropertyBelow(script, 0xd2f669ec, 1))
        return 0;

    void* const memory = operator new[](sizeof(cPropertyList), "Terrain/ResourceManager/cPropertyList", 0, 0, 0, 0);
    cPropertyList* const definition = memory ? new (memory) cPropertyList("PlanetDefinition") : 0;
    const SP::cDirectPropertyList* const appProperties = SP::sAppProperties;
    const bool copyScript = appProperties->BoolProp(0x636d04e)
        || ((scriptGroup & 0xff00) == 0xa100 && appProperties->BoolProp(0x636d04d));
    if (copyScript)
        definition->DeepCopy(script);
    else
        definition->SetParent(script);

    ApplyScriptSets(key.mInstance, definition);
    propertyManager->AddPropertyList(definition, key.mInstance, key.mGroup);

    {
        const Key scriptKey(scriptId, 0xb1b104, scriptGroup);
        EA::Variant value;
        value.mTypeId = EA::Variant::kTypeAuxRangeBegin;
        value.mFlags = EA::Variant::kfInvariant;
        value = scriptKey;
        definition->SetProperty(0x3d03f84, value);
    }

    WriteTextureAsyncFallback(definition, SP_GetSaveArea(0x31389b5), 0, 0);
    return definition;
}

struct D_004c0410 { __declspec(noalias) void FUN_004c0410(int size); };   // 0x004c0410  resize of a vector of bytes
struct ByteBuffer : SpVector<char> {
    char* data() { return mpBegin; }
    void resize(int size) { reinterpret_cast<D_004c0410*>(this)->FUN_004c0410(size); }
};
struct RecordRef : EA::COM::AutoRefCount<EA::ResourceMan::Record> {
    RecordRef() { mpObject = 0; }
    ~RecordRef()
    {
        if (mpObject)
            mpObject->Release();
    }
    // releases the record and hands out the empty slot
    __forceinline EA::ResourceMan::Record** GetForWrite()
    {
        if (mpObject) {
            EA::ResourceMan::Record* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};

// @ 0x00f94660
// Copies one record between databases: as a resource through `factory`, or byte by byte through `buffer` when there is none.
bool SP_CopyDatabaseRecord(const Key& key, EA::ResourceMan::Database* source, EA::ResourceMan::Database* destination,
                           EA::ResourceMan::Factory* factory, ByteBuffer& buffer)
{
    RecordRef record;
    bool copied = false;
    if (source->OpenRecord(key, &record.mpObject, 1, 6, 1, 0)) {
        EA::IO::IStream* const stream = record->GetStream();
        if (stream) {
            if (factory) {
                EA::AutoRefCount<EA::ResourceMan::Resource> resource;
                if (factory->CreateResource(record, &resource.mpObject, 0, key.mType)) {
                    record->RecordClose();
                    if (destination->OpenRecord(key, record.GetForWrite(), 2, 1, 1, 0)) {
                        if (record->GetStream()) {
                            copied = factory->WriteResource(resource, record, 0, key.mType);
                            record->RecordClose();
                        }
                    }
                } else {
                    record->RecordClose();
                }
            } else {
                const unsigned int size = stream->GetSize();
                buffer.resize(size);
                if (size == 0 || stream->Read(buffer.data(), size)) {
                    record->RecordClose();
                    if (destination->OpenRecord(key, record.GetForWrite(), 2, 1, 1, 0)) {
                        EA::IO::IStream* const output = record->GetStream();
                        if (output) {
                            if (output->Write(buffer.data(), size) && size)
                                copied = true;
                            record->RecordClose();
                        }
                    }
                }
            }
        }
    }
    return copied;
}

struct WideString : eastl::basic_string<wchar_t, eastl::allocator> {   // eastl::wstring, built and destroyed in place
    __forceinline WideString() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    __forceinline ~WideString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
template <class T> struct LocalVector : SpVector<T> {
    __forceinline LocalVector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
    __forceinline ~LocalVector() { if (this->mpBegin && ((int*)this->mpBegin)[-1]) operator delete[](this->mpBegin); }
};
struct LocalBuffer : ByteBuffer {
    __forceinline LocalBuffer() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    __forceinline ~LocalBuffer() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct PlanetKeyFilter {
    const void* mpVtable;
    __forceinline PlanetKeyFilter() { mpVtable = g_01490124; }
    __forceinline ~PlanetKeyFilter() { mpVtable = g_013eb394; }
};
static __forceinline const wchar_t* CStr(const WideString& s) { return s.mpBegin; }
struct FileRef {
    EA::ResourceMan::Database* mpDatabase;
    __forceinline FileRef(EA::ResourceMan::Database* p) : mpDatabase(p) { if (mpDatabase) ((cRefCountedObj*)((char*)mpDatabase + 4))->AddRef(); }
    __forceinline ~FileRef() { if (mpDatabase) ((cRefCountedObj*)((char*)mpDatabase + 4))->Release(); }
    EA::ResourceMan::Database* operator->() const { return mpDatabase; }
    operator EA::ResourceMan::Database*() const { return mpDatabase; }
};

// Writes the loaded planet definitions to <name>.pld in the save area: into a temporary file first, and the file it
// replaces is kept as lastSave.pld.
// @ 0x00f94820
bool cTerrainResourceManager::SavePlanetDefinitions(const wchar_t* name)
{
    FUN_006b4840v();
    EA::ResourceMan::Manager* manager = SP::ResourceManager();
    const wchar_t* path = ((EA::ResourceMan::Database*)SP_GetSaveArea(0x4729a47))->GetLocation();
    LocalVector<Key> keys;
    LocalVector<EA::ResourceMan::Database*> databases;
    PlanetKeyFilter filter;
    const int count = manager->slot_14((eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>*)&keys, (EA::ResourceMan::KeyFilter*)&filter, &databases);
    WideString temp;
    temp.sprintf(L"%lstemp.pld", path);
    FileRef file(new ("Terrain/ResourceManager/DatabasePackedFile", 0, 0, 0, 0) DatabasePackedFile(0, 0));
    file->Init();
    file->SetLocation(CStr(temp));
    file->Open(2, 2, 0);
    LocalBuffer buffer;
    EA::ResourceMan::Factory* factory = manager->FindFactory(0xb1b104, 0xffffffff);
    int failed = 0;
    for (int i = 0; i < count; ++i) {
        EA::ResourceMan::Database* source = databases.mpBegin[i];
        EA::ResourceMan::Factory* used = 0;                // records of the same kind of database are copied as bytes
        if (source->GetDatabaseType() != file->GetDatabaseType())
            used = factory;
        const Key& key = keys.mpBegin[i];
        if (!SP_CopyDatabaseRecord(key, source, file, used, buffer))
            ++failed;
    }
    file->Close();
    file->Shutdown();
    if (failed)
        return false;
    WideString lastSave;
    lastSave.sprintf(L"%lslastSave.pld", path);
    WideString final;
    final.sprintf(L"%ls%ls.pld", path, name);
    if (mpDatabase && _wcsicmp(mpDatabase->GetLocation(), final.mpBegin) == 0) {
        manager->RegisterDatabase(false, mpDatabase, 0);
        mpDatabase->Close();
        mpDatabase->Shutdown();
        if (mpDatabase) {
            cRefCountedObj* const old = (cRefCountedObj*)((char*)mpDatabase + 4);
            mpDatabase = 0;
            old->Release();
        }
    }
    EA::IO::File::Remove(lastSave.mpBegin);
    EA::IO::File::Move(final.mpBegin, lastSave.mpBegin, true);
    const bool saved = EA::IO::File::Move(temp.mpBegin, final.mpBegin, true);
    if (!mpDatabase)
        ((void (__thiscall*)(void*, const wchar_t*))(*(void***)this)[7])(this, name);
    return saved;
}
