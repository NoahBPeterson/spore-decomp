// src/game/SPTerrain/SPTerrainResourceManager.cpp -- migrated from slice(s) s00f94660, s00f93790, s00f927c0
// Object file: SPTerrain/SPTerrainResourceManager.obj. Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainStateMgr.h"
#include "rw/math/vpu/Vector3.h"
#include <intrin.h>
#include <math.h>
#include <new>

using EA::ResourceMan::DatabasePackedFile;
using EA::ResourceMan::Key;
using rw::math::vpu::Vector3;
using SP::cPropertyList;
using SP::cTerrainStateMgr;

#pragma intrinsic(_ReadWriteBarrier)

extern int g_vtblGmeRefCount;
extern int g_rdata149015c;
extern int g_rdata1490158;
extern cPropertyList* g_appProperties;                     // 0x015fd918 SP app-properties cDirectPropertyList*
extern wchar_t* gEmptyString16;                            // 0x01667bac eastl::gEmptyString16

void* __cdecl EAAllocate(unsigned int size, const char* name, int, int, int, int); // 0x00f473a0
void  __cdecl op_delete(void*);                            // 0x00f47380
void* __cdecl SP_CreateTerrainSphere();                    // 0x00fa23a0
void* __cdecl SP_TerrainEditor();                          // 0x00f48a70
void* __cdecl EA_ResourceMan_GetManager();                 // 0x0067dcd0
void* __cdecl SP_PropertyManager();                        // 0x0067de30
bool  __cdecl SP_GetPropertyAsVector3(const cPropertyList*, unsigned int, cSPVector3*); // 0x006a1110
void  __cdecl TerraBlend(float*, float, float);            // 0x00fc20e0
void  __cdecl SP_SetEffectSeed(unsigned int);              // 0x007dade0
extern "C" void* __cdecl ZoneObject_new(int, const char*, int, int, int, int); // 0x00926020
extern "C" DatabasePackedFile* __cdecl DatabasePackedFile_ctor(void*, int, int); // 0x008d9f80
extern "C" int   __cdecl PropertyList_GetKeyArray(cPropertyList*, int, void*, void*); // 0x006a0ae0
extern "C" int   __cdecl PropertyList_GetKeyArrayOpt(cPropertyList*, int, void*, void*); // 0x006a0990
extern "C" void  __cdecl PropertyRefresh(void*, void*);    // 0x00bed3e0
extern "C" void* __cdecl Vec12_DoInsertValue(void*, void*); // 0x00425d30
extern "C" void* __cdecl Vec12_SetSize(void*, int);        // 0x004548d0
extern "C" int   __cdecl SP_CalculateTerraformLevel(float, float); // 0x00fc2080
extern "C" void* __cdecl SpVectorKey_DoInsertKey(void*, void*); // 0x004e3e10
extern "C" void  __cdecl EA_IO_ReadInt32(void*, void*, int, int); // 0x0093a780
extern "C" void  __cdecl EA_IO_WriteUint32(void*, const void*, int, int); // 0x0093aa70
extern "C" int   __cdecl SP_AsyncSave(cPropertyList*, void*); // 0x006b4b60
extern "C" cPropertyList* __cdecl PropertyList_ctor(void*, const char*); // 0x006a1b90
extern "C" void  __cdecl PropertyList_SetParent(cPropertyList*, void*); // 0x006a1710
extern "C" void  __cdecl RangeConstruct12(void*, void*, void*, void*, void*); // 0x00512050 (retail's caller pushes a fifth word the callee ignores)
extern "C" char g_13f09b4[];                              // "Simulator"
extern "C" char g_13ebb38[];                              // allocator descriptor
extern "C" void* __cdecl CopyToNewStorage12(void*, void*, void*); // 0x00a11310
extern "C" void* __cdecl CopyBackward12(void*, void*, void*); // 0x00abced0
extern "C" void* __cdecl CopyRange12(void*, void*, void*); // 0x00b84c80
extern "C" void* __cdecl Property_GetUInt(const EA::Variant*); // 0x0041ea00
extern "C" void* __cdecl SP_GetSaveArea(unsigned int);     // 0x006b1f90
extern "C" void  __cdecl Variant_SetUInt(EA::Variant*, const unsigned int*); // 0x00427fd0
extern "C" void  __cdecl Variant_SetKey(EA::Variant*, const Key*); // 0x00422f40
extern "C" void  __cdecl Variant_Destruct(EA::Variant*, int); // 0x0093db80
extern "C" int   __cdecl Variant_Construct(EA::Variant*, unsigned short, unsigned short, const void*, unsigned int, unsigned int); // 0x0093dd80
extern "C" int   __cdecl EA_IO_File_Exists(const wchar_t*); // 0x00931fa0
extern "C" void* __cdecl WStr_Format(void*, const wchar_t*, ...); // 0x0041e050
extern "C" unsigned int __fastcall RandomUint32Uniform(void*, int, unsigned int); // 0x00a68fb0
extern "C" const char* __cdecl PropertyList_GetDescription(cPropertyList*, unsigned int); // 0x006a25a0
extern "C" void  __cdecl SP_AsyncSavePreamble();           // 0x006b4840
extern "C" void* __cdecl WStr_Resize(void*, int);          // 0x004c0410
extern "C" void  __cdecl EA_IO_File_Remove(const wchar_t*); // 0x00931fd0
extern "C" int   __cdecl EA_IO_File_Move(const wchar_t*, const wchar_t*, int); // 0x00931ff0
extern "C" int   __cdecl wcsicmp_retail(const wchar_t*, const wchar_t*); // 0x013cc50c

typedef int   (__thiscall *VCallI0)(void*);
typedef int   (__thiscall *VCallI1)(void*, int);
typedef int   (__thiscall *VCallI2)(void*, int, int);
typedef int   (__thiscall *VCallI3)(void*, int, int, int);
typedef int   (__thiscall *VCallI4)(void*, int, int, int, int);
typedef int   (__thiscall *VCallI5)(void*, int, int, int, int, int);
typedef int   (__thiscall *VCallI6)(void*, int, int, int, int, int, int);
typedef void* (__thiscall *VCallP0)(void*);
typedef void* (__thiscall *VCallP1)(void*, int);
typedef void  (__thiscall *VCallV0)(void*);
typedef void  (__thiscall *VCallV1)(void*, int);
typedef void  (__thiscall *VCallV2)(void*, void*);

struct cRefCountedObj {
    void AddRef();                                         // slot 0
    void Release();                                        // slot 1
    void SetState(int);                                    // 0x00fc04b0
    void InitPlanet(int, int, int, int, int);              // 0x00f9b8c0
};

struct cEditorObj {
    bool IsInitialized();                                  // 0x00f699a0
    void Initialize();                                     // 0x00f6bc10
    void Reset();                                          // 0x00f678a0
};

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
    virtual void v1() {}
};

template <class T>
struct SpVector {
    T* mpBegin;                                            // +0x00
    T* mpEnd;                                              // +0x04
    T* mpCapacity;                                         // +0x08
    unsigned int mAlloc[2];                                // +0x0c

    T* erase(T* first, T* last);
    void SetSize(unsigned int n);                          // 0x004548d0
    void DoInsertKey(void* pos, const void* key);          // 0x004e3e10
};

struct cTerrainResourceManager : cTerrainResourceManagerBase, GmeRefCount {
    ~cTerrainResourceManager();                            // 0x00f93420
    void  GetVector(float*);                               // 0x00f931f0
    void* Create(cPropertyList*, int, int, float);         // 0x00f932f0
    int   GetCount(int);                                   // 0x00f933f0
    bool  GetPlanet(void*, int, int, int, float);          // 0x00f93490
    void* Get(int*);                                       // 0x00f93560
    bool  ClearVectors();                                  // 0x00f93c00

    bool mInitialized;                                     // +0x0c
    SpVector<Vector3> mVec[4];                             // +0x10 .. +0x5f
    bool mLoaded;                                          // +0x60
    DatabasePackedFile* mpDatabase;                        // +0x64
};

// @ 0x00f931f0
void cTerrainResourceManager::GetVector(float* out)
{
    void** vt = *(void***)this;
    cPropertyList* props = ((cPropertyList*(__thiscall*)(void*, float*))vt[1])(this, out);
    if (props != 0)
        props->AddRef();

    cSPVector3 vecA;
    vecA.x = 0.5f;
    vecA.y = 0.5f;
    vecA.z = 0.5f;
    SP_GetPropertyAsVector3(props, 0x3a23f98, &vecA);

    float blended[4];
    blended[0] = vecA.x;
    blended[1] = vecA.y;
    blended[2] = vecA.z;
    TerraBlend(blended, vecA.z, vecA.y);

    out[0] = (blended[0] + vecA.x) * 0.5f;
    out[1] = vecA.x;
    out[2] = vecA.y;
    out[3] = vecA.z;

    cSPVector3 vecB;
    vecB.x = 32.0f;
    vecB.y = 32.0f;
    vecB.z = 500.0f;
    SP_GetPropertyAsVector3(props, 0x3a23f99, &vecB);
    out[4] = vecB.z;

    if (props != 0)
        props->Release();
}

// @ 0x00f932f0
void* cTerrainResourceManager::Create(cPropertyList* props, int a3, int a4, float a5)
{
    int v1 = *(int*)((char*)props + 0x10);
    int v2 = *(int*)((char*)props + 8);
    const EA::Variant* propVal = 0;
    bool ok = props->GetProperty(0x2a907b7, &propVal);
    if (ok && propVal->mTypeId == EA::Variant::kTypeUint32) {
        int* r = (int*)SP_CreateTerrainSphere();
        v2 = *r;
    }
    void* sphere = SP_CreateTerrainSphere();
    if (sphere != 0)
        ((cRefCountedObj*)sphere)->AddRef();
    void* stateMem = EAAllocate(0xc40, "Terrain/ResourceManager/cTerrainStateMgr", 0, 0, 0, 0);
    cTerrainStateMgr* state = (stateMem != 0) ? new (stateMem) cTerrainStateMgr((SP::cTerrainSphere*)sphere) : 0;
    *(cTerrainStateMgr**)((char*)sphere + 0x20c) = state;
    ((cRefCountedObj*)state)->SetState(0);
    *(int*)((char*)sphere + 0x1cc) = v2;
    void** mvt = *(void***)sphere;
    ((void(__thiscall*)(void*, void*))mvt[0x114 / 4])(sphere, this);
    ((void(__thiscall*)(void*))mvt[0x128 / 4])(sphere);
    ((void(__thiscall*)(void*))mvt[0xa0 / 4])(sphere);
    SP_SetEffectSeed((unsigned int)v2);
    int cond = (propVal == 0) ? 1 : 0;
    ((cRefCountedObj*)sphere)->InitPlanet(0, 0, cond, a3, a4);
    ((void(__thiscall*)(void*))mvt[1])(sphere);
    (void)v1;
    (void)a5;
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
            op_delete(d);
        if (--i < 0)
            break;
    }
}

// @ 0x00f93490
bool cTerrainResourceManager::GetPlanet(void* out, int a3, int a4, int a5, float a6)
{
    cEditorObj* editor = (cEditorObj*)SP_TerrainEditor();
    if (!editor->IsInitialized()) {
        editor = (cEditorObj*)SP_TerrainEditor();
        editor->Initialize();
    }
    editor = (cEditorObj*)SP_TerrainEditor();
    editor->Reset();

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
    void* pm = SP_PropertyManager();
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

// @ 0x00f93790
extern "C" void __stdcall SP_RemovePlanetProperties(const Key* key)
{
    cPropertyList* props = 0;
    void* pm = SP_PropertyManager();
    if (props) {
        cPropertyList* tmp = props;
        props = 0;
        tmp->Release();
    }
    unsigned char ok = (unsigned char)((VCallI3)(*(void***)pm)[0x2c / 4])(
        pm, (int)key->mInstance, (int)key->mGroup, (int)&props);
    if (ok) {
        props->RemoveProperty(0x3ad5568);
        props->RemoveProperty(0x3ad5569);
        props->RemoveProperty(0x43b29e1);
        props->RemoveProperty(0x43b29e2);
        EA::Variant var;
        unsigned int zero = 0;
        Variant_SetUInt(&var, &zero);
        props->SetProperty(0x3ad556a, var);
        if (var.mFlags & EA::Variant::kfDestruct)
            Variant_Destruct(&var, 0);
        void* mgr = EA_ResourceMan_GetManager();
        void* sa = SP_GetSaveArea(0x31389b5);
        ((VCallI3)(*(void***)mgr)[0x20 / 4])(mgr, (int)props, 0, (int)sa);
    }
    if (props) {
        cPropertyList* tmp = props;
        props = 0;
        tmp->Release();
    }
}

// @ 0x00f938b0
extern "C" char g_1490124[];  // vtable of the local key-vector object
extern "C" char g_13eb394[];  // IHandler vtable (reset before the buffer is freed)
struct LocalKeyVector12 {
    const void* mpVtbl;   // +0x00
    char* mpBegin;        // +0x04
    char* mpEnd;          // +0x08
    char* mpCap;          // +0x0c
};
extern "C" void SP_ClearSaveAreaPlanets()
{
    LocalKeyVector12 v;
    void* mgr = EA_ResourceMan_GetManager();
    v.mpBegin = 0;
    v.mpEnd = 0;
    v.mpCap = 0;
    v.mpVtbl = g_1490124;
    ((VCallI2)(*(void***)mgr)[0x34 / 4])(mgr, (int)&v.mpBegin, (int)&v);
    void* pm = SP_PropertyManager();
    int count = (int)(v.mpEnd - v.mpBegin) / 12;
    ((VCallI2)(*(void***)pm)[0x3c / 4])(pm, (int)v.mpBegin, count);
    void* sa = SP_GetSaveArea(0x31389b5);
    int n = ((VCallI2)(*(void***)sa)[0x30 / 4])(sa, (int)&v.mpBegin, (int)&v);
    if (n > 0) {
        int off = 0;
        for (int i = n; i != 0; --i) {
            ((VCallI1)(*(void***)sa)[0x40 / 4])(sa, (int)(v.mpBegin + off));
            off += 12;
        }
    }
    v.mpVtbl = g_13eb394;
    _ReadWriteBarrier();
    if (v.mpBegin && ((int*)v.mpBegin)[-1])
        op_delete(v.mpBegin);
}

// @ 0x00f939b0
void* __fastcall cTerrainResourceManager_ctor()
{
    int zero = 0;
    int* p = (int*)EAAllocate(0x68, "Terrain/ResourceManager/cTerrainResourceManager", zero, zero, zero, zero);
    if (p != 0) {
        p[2] = zero;
        p[1] = (int)&g_vtblGmeRefCount;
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

// @ 0x00f93a20
extern "C" void __fastcall SpVector12_Insert(void* self, int, int position, int first, int last, int)
{
    if (first == last)
        return;
    unsigned int* v = (unsigned int*)self;
    unsigned int n = (unsigned int)(last - first) / 0xc;
    if (n <= ((v[2] - v[1]) / 0xc)) {
        int mpEnd = (int)v[1];
        unsigned int nMove = (unsigned int)(mpEnd - position) / 0xc;
        if (n < nMove) {
            int tail = mpEnd - (int)n * 0xc;
            unsigned int local = 0;
            RangeConstruct12(&local, (void*)tail, (void*)mpEnd, (void*)mpEnd, (void*)first);
            v[1] = (unsigned int)mpEnd + n * 0xc;
            CopyBackward12((void*)position, (void*)tail, (void*)mpEnd);
            CopyRange12((void*)first, (void*)last, (void*)position);
            return;
        }
        int fplus = first + (int)nMove * 0xc;
        unsigned int outA = 0;
        RangeConstruct12(&outA, (void*)fplus, (void*)last, (void*)mpEnd, (void*)first);
        v[1] = (unsigned int)mpEnd + (n - nMove) * 0xc;
        int mpEnd2 = (int)v[1];
        unsigned int outB = 0;
        RangeConstruct12(&outB, (void*)position, (void*)mpEnd, (void*)mpEnd2, (void*)first);
        v[1] = (unsigned int)mpEnd2 + nMove * 0xc;
        CopyBackward12((void*)first, (void*)fplus, (void*)(position + (int)nMove * 0xc));
        return;
    }
    unsigned int size = (v[1] - v[0]) / 0xc;
    unsigned int newCap = size * 2;
    if (size == 0)
        newCap = 1;
    if (newCap <= n + size)
        newCap = n + size;
    void* buf = 0;
    if (newCap != 0)
        buf = EAAllocate(newCap * 0xc, g_13f09b4, 0, 0, (int)g_13ebb38, 0xd1);
    void* mid = CopyToNewStorage12((void*)v[0], (void*)position, buf);
    unsigned int outC = 0;
    RangeConstruct12(&outC, (void*)first, (void*)last, mid, (void*)first);
    void* newEnd = (void*)outC;
    void* finalEnd = CopyToNewStorage12((void*)position, (void*)v[1], newEnd);
    unsigned int oldBegin = v[0];
    if (oldBegin && oldBegin != v[4])
        op_delete((void*)oldBegin);
    v[0] = (unsigned int)buf;
    v[1] = (unsigned int)finalEnd;
    v[2] = (unsigned int)buf + newCap * 0xc;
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
    void* mgr = EA_ResourceMan_GetManager();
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
    str[0] = gEmptyString16;
    str[1] = gEmptyString16;
    str[2] = (void*)0x1667bae;
    void* sa = SP_GetSaveArea(0x4729a47);
    void* name = (void*)((VCallP1)(*(void***)sa)[0x28 / 4])(sa, saveId);
    WStr_Format(str, (const wchar_t*)0x14901e4, name); // L"%ls%ls.pld"

    unsigned char result = 0;
    if (EA_IO_File_Exists((const wchar_t*)str[0])) {
        void* raw = ZoneObject_new(0x388, "Terrain/ResourceManager/DatabasePackedFile", 0, 0, 0, 0);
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
        op_delete(str[0]);
    return result;
}

// @ 0x00f93dd0
namespace EA {
struct Variant_s0093_d740 {
    bool Construct(unsigned short, unsigned short, const void*, unsigned int, unsigned int);  // 0x0093dd80
};
}
extern "C" char g_16778dc[];                               // Swarm random generator
extern "C" int __cdecl FUN_006a0990(cPropertyList*, unsigned int, unsigned int*, unsigned int*);  // optional key array
extern "C" int __cdecl FUN_006a0ae0(cPropertyList*, unsigned int, unsigned int*, unsigned int*);  // key array
struct KeyRaw {
    unsigned int mInstance;
    unsigned int mType;
    unsigned int mGroup;
};
struct KeyVecHdr {
    KeyRaw* mpBegin;                                       // +0x00
    KeyRaw* mpEnd;                                         // +0x04
    KeyRaw* mpCap;                                         // +0x08
    int     mAlloc;                                        // +0x0c
    KeyRaw* mpFixedBuf;                                    // +0x10
    void DoInsertValue(KeyRaw* pos, const KeyRaw* value);  // 0x00425d30
    void Resize(unsigned int n);                           // 0x00bed3e0
};
struct KeyVec16 : KeyVecHdr { KeyRaw mBuf[16]; };
struct KeyVec32 : KeyVecHdr { KeyRaw mBuf[32]; };

extern "C" void __fastcall cTerrainResourceManager_PickPlanetProps(cTerrainResourceManager* self, int, unsigned int seed, cPropertyList* props)
{
    SP_SetEffectSeed(seed);

    KeyVec16 picked;
    picked.mpBegin = picked.mBuf;
    picked.mpEnd = picked.mBuf;
    picked.mpCap = picked.mBuf + 16;
    picked.mpFixedBuf = picked.mBuf;
    for (unsigned int propId = 0x40cf84e; propId < 0x40cf858; ++propId) {
        unsigned int count, ptr;
        if ((unsigned char)FUN_006a0ae0(props, propId, &count, &ptr)) {
            unsigned int r = RandomUint32Uniform(g_16778dc, 0, count);
            KeyRaw* src = (KeyRaw*)ptr + r;
            KeyRaw* end = picked.mpEnd;
            if (end < picked.mpCap) {
                picked.mpEnd = end + 1;
                if (end)
                    *end = *src;
            } else {
                picked.DoInsertValue(end, src);
            }
            props->RemoveProperty(propId);
        }
    }

    if (picked.mpBegin != picked.mpEnd) {
        KeyVec32 extra;
        extra.mpBegin = extra.mBuf;
        extra.mpEnd = extra.mBuf;
        extra.mpCap = extra.mBuf + 32;
        extra.mpFixedBuf = extra.mBuf;
        unsigned int count, ptr;
        if ((unsigned char)FUN_006a0ae0(props, 0x3abb0af, &count, &ptr)) {
            extra.Resize(count);
            KeyRaw* dst = extra.mpBegin;
            KeyRaw* src = (KeyRaw*)ptr;
            KeyRaw* srcEnd = src + count;
            if (src != srcEnd) {
                do {
                    *dst = *src;
                    ++src;
                    ++dst;
                } while (src != srcEnd);
            }
        }
        SpVector12_Insert(&extra, 0, (int)extra.mpEnd, (int)picked.mpBegin, (int)picked.mpEnd, 0);
        {
            EA::Variant var;
            ((EA::Variant_s0093_d740*)&var)->Construct(0x20, 0x98, extra.mpBegin, 0xc, (unsigned int)(extra.mpEnd - extra.mpBegin));
            props->SetProperty(0x3abb0af, var);
        }
        if (extra.mpBegin && extra.mpBegin != extra.mpFixedBuf)
            op_delete(extra.mpBegin);
    }

    unsigned int count, ptr;
    if ((unsigned char)FUN_006a0990(props, 0x40d6a39, &count, &ptr)) {
        unsigned int r = RandomUint32Uniform(g_16778dc, 0, count);
        KeyRaw* src = (KeyRaw*)ptr + r;
        {
            EA::Variant var;
            var.mPointer.mpData = (void*)src->mInstance;
            var.mPointer.mElementSize = src->mType;
            var.mPointer.mElementCount = src->mGroup;
            var.mTypeId = 0x31;
            var.mFlags = EA::Variant::kfInvariant;
            props->SetProperty(0x3a23f99, var);
        }
        props->RemoveProperty(0x40d6a39);
    }

    if (picked.mpBegin && picked.mpBegin != picked.mpFixedBuf)
        op_delete(picked.mpBegin);
}

// @ 0x00f940a0
extern "C" unsigned char __fastcall cTerrainResourceManager_EnsureIndex(cTerrainResourceManager* self, int)
{
    if (self->mInitialized)
        return 1;
    self->mInitialized = true;
    self->mLoaded = true;

    void* sa = SP_GetSaveArea(0x11ac19c);
    unsigned char fromSave;
    void* rec = 0;
    Key keyBlk(0x5528db9, 0x5528d58, 0x40a00200);
    fromSave = 1;
    if ((unsigned char)((VCallI6)(*(void***)sa)[0x34 / 4])(sa, (int)&keyBlk, (int)&rec, 1, 6, 1, 0)) {
        void* stream = ((VCallP0)(*(void***)rec)[0x18 / 4])(rec);
        unsigned int version;
        EA_IO_ReadInt32(stream, &version, 1, 0);
        if (((int)version < 0) && ((version & 0x7fffffff) == 2)) {
            fromSave = 0;
            for (int i = 0; i < 4; ++i) {
                unsigned int cnt;
                EA_IO_ReadInt32(stream, &cnt, 1, 0);
                self->mVec[i].SetSize(cnt);
                EA_IO_ReadInt32(stream, self->mVec[i].mpBegin, (int)((cnt * 0xc) >> 2), 0);
            }
        }
        ((VCallV0)(*(void***)rec)[0x24 / 4])(rec);
    }

    if (fromSave) {
        void* pm = SP_PropertyManager();
        cPropertyList* slot = 0;
        unsigned int idVec[3] = { 0, 0, 0 };
        for (int k = 0xa3; k <= 0xab; ++k) {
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
                    if (SP_GetPropertyAsVector3(slot, 0x3a23f98, &v3)) {
                        int dist = SP_CalculateTerraformLevel(v3.y, v3.z);
                        Key nk(instId, 0, (unsigned int)group);
                        SpVector<Vector3>* bucket = &self->mVec[dist];
                        Key* end = (Key*)bucket->mpEnd;
                        if (end < (Key*)bucket->mpCapacity) {
                            bucket->mpEnd = (Vector3*)(end + 1);
                            if (end)
                                *end = nk;
                        } else {
                            bucket->DoInsertKey(end, &nk);
                        }
                    }
                }
            }
        }
        if (rec) {
            void* old = rec;
            rec = 0;
            ((VCallV0)(*(void***)old)[2])(old);
        }
        if ((unsigned char)((VCallI6)(*(void***)sa)[0x34 / 4])(sa, (int)&keyBlk, (int)&rec, 2, 6, 1, 0)) {
            void* stream = ((VCallP0)(*(void***)rec)[0x18 / 4])(rec);
            unsigned int marker = 0x80000002;
            EA_IO_WriteUint32(stream, &marker, 1, 0);
            for (int i = 0; i < 4; ++i) {
                unsigned int cnt = (unsigned int)((char*)self->mVec[i].mpEnd - (char*)self->mVec[i].mpBegin) / 0xc;
                EA_IO_WriteUint32(stream, &cnt, 1, 0);
                EA_IO_WriteUint32(stream, self->mVec[i].mpBegin, (int)((cnt * 0xc) >> 2), 0);
            }
            ((VCallV0)(*(void***)rec)[0x24 / 4])(rec);
        }
        if (idVec[0] && ((unsigned int*)idVec[0])[-1])
            op_delete((void*)idVec[0]);
        if (slot)
            slot->Release();
    }

    ((VCallI0)(*(void***)self)[0x24 / 4])(self);
    if (rec)
        ((VCallV0)(*(void***)rec)[2])(rec);
    return 1;
}

struct Property {
    unsigned int* GetUInt();                               // 0x0041ea00
};
struct ResourceKey {
    unsigned int mInstance;
    unsigned int mType;
    unsigned int mGroup;
};
struct Variant_s006a_6340 {
    template <class T> Variant_s006a_6340& operator=(const T& v);  // 0x00422f40 (ResourceKey)
};
namespace SP {
struct cDirectPropertyList_s006a_22a0 {
    bool GetDescription(unsigned int id) const;            // 0x006a25a0
};
}
extern "C" cPropertyList* __fastcall FUN_006a1b90(void* mem, int, const char* name);  // 0x006a1b90 cPropertyList::cPropertyList(const char*)
extern "C" void __fastcall FUN_006a1710(void* list, int, void* parent);  // 0x006a1710 cPropertyList::SetParent
extern "C" char __cdecl FUN_006b4b60(void*, void*, int, int);            // 0x006b4b60 SP_AsyncSave
// @ 0x00f94480
extern "C" cPropertyList* __fastcall cTerrainResourceManager_CreatePlanetProps(
    cTerrainResourceManager* self, int, const Key* key, int instance, int group)
{
    void* pm = SP_PropertyManager();
    cPropertyList* local = 0;
    if (!(unsigned char)((VCallI3)(*(void***)pm)[0x2c / 4])(pm, instance, group, (int)&local)) {
        if (local)
            local->Release();
        return 0;
    }
    if (local->HasProperty(0x6369b24)) {
        if (local)
            local->Release();
        return 0;
    }
    if (local) {
        const EA::Variant* pv;
        if (local->GetProperty(0xd2f669ec, &pv) && pv->mTypeId == EA::Variant::kTypeUint32) {
            if (*((Property*)pv)->GetUInt() < 1) {
                if (local)
                    local->Release();
                return 0;
            }
        }
    }

    void* listMem = EAAllocate(0x38, "Terrain/ResourceManager/cPropertyList", 0, 0, 0, 0);
    cPropertyList* cls = 0;
    if (listMem)
        cls = FUN_006a1b90(listMem, 0, "PlanetDefinition");

    const SP::cDirectPropertyList_s006a_22a0* appProps = (const SP::cDirectPropertyList_s006a_22a0*)g_appProperties;
    if (appProps->GetDescription(0x636d04e) ||
        ((group & 0xff00) == 0xa100 && appProps->GetDescription(0x636d04d))) {
        cls->DeepCopy(local);
    } else {
        FUN_006a1710(cls, 0, local);
    }

    cTerrainResourceManager_PickPlanetProps(self, 0, key->mInstance, cls);
    ((VCallI3)(*(void***)pm)[0x34 / 4])(pm, (int)cls, (int)key->mInstance, (int)key->mGroup);

    {
        EA::Variant var;
        var.mTypeId = 0x20;
        var.mFlags = EA::Variant::kfInvariant;
        ResourceKey rk;
        rk.mInstance = (unsigned int)instance;
        rk.mType = 0xb1b104;
        rk.mGroup = (unsigned int)group;
        *(Variant_s006a_6340*)&var = rk;
        cls->SetProperty(0x3d03f84, var);
    }

    void* sa = SP_GetSaveArea(0x31389b5);
    FUN_006b4b60(cls, sa, 0, 0);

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
    SP_AsyncSavePreamble();
    void* mgr = EA_ResourceMan_GetManager();
    void* saveArea = SP_GetSaveArea(0x4729a47);
    void* stream = ((VCallP0)(*(void***)saveArea)[0x28 / 4])(saveArea);

    void* vecA[3] = { 0, 0, 0 };
    void* vecB[3] = { 0, 0, 0 };
    ((VCallP1)(*(void***)mgr)[0x38 / 4])(mgr, (int)vecB);

    void* strA[3] = { gEmptyString16, gEmptyString16, (void*)0x1667bae };
    WStr_Format(strA, (const wchar_t*)0x1490258, stream); // L"%lstemp.pld"

    void* dbf = ZoneObject_new(0x388, "Terrain/ResourceManager/DatabasePackedFile", 0, 0, 0, 0);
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
            op_delete(vecA[0]);
        ((VCallV0)(*(void***)*(void**)((char*)db + 4))[4 / 4])(db);
        if (vecB[0])
            op_delete(vecB[0]);
        if (strA[0])
            op_delete(strA[0]);
        return 0;
    }

    void* strB[3] = { gEmptyString16, gEmptyString16, (void*)0x1667bae };
    WStr_Format(strB, (const wchar_t*)0x1490238, (void*)0); // L"%lslastSave.pld"
    void* strC[3] = { gEmptyString16, gEmptyString16, (void*)0x1667bae };
    WStr_Format(strC, (const wchar_t*)0x14901e4, strB[0], vecA[2]); // L"%ls%ls.pld"

    DatabasePackedFile* curDb = self->mpDatabase;
    if (curDb) {
        const wchar_t* loc = curDb->GetLocation();
        if (wcsicmp_retail(loc, gEmptyString16) == 0) {
            ((VCallI3)(*(void***)db)[0x50 / 4])(db, 0, (int)curDb, 0);
            curDb->Close();
            ((VCallV0)(*(void***)curDb)[8 / 4])(curDb);
            self->mpDatabase = 0;
            ((VCallV0)(*(void***)((char*)curDb + 4))[4 / 4])((char*)curDb + 4);
        }
    }
    EA_IO_File_Remove((const wchar_t*)strB[0]);
    EA_IO_File_Move((const wchar_t*)strB[0], (const wchar_t*)vecA[2], 1);
    unsigned char moved = (unsigned char)EA_IO_File_Move((const wchar_t*)strB[0], (const wchar_t*)vecA[2], 1);
    if (!self->mpDatabase)
        ((VCallV1)(*(void***)self)[0x1c / 4])(self, (int)vecA[2]);

    if (strA[0] && strA[0] != (void*)0x1667bac)
        op_delete(strA[0]);
    if (strB[0] && strB[0] != (void*)0x1667bac)
        op_delete(strB[0]);
    if (strC[0])
        op_delete(strC[0]);
    if (vecA[0] && *(unsigned int*)((char*)vecA[0] - 4))
        op_delete(vecA[0]);
    ((VCallV0)(*(void***)*(void**)((char*)db + 4))[4 / 4])(db);
    if (vecB[0])
        op_delete(vecB[0]);
    return moved;
}
