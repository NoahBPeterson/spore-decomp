// src/game/SPTerrain/_at_00f90000.cpp -- migrated from slice(s) s00f927c0, s00f918d0, s00f94660, s00f955f0 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f90000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainStateMgr.h"
#include <new>
#include <math.h>
#include <intrin.h>
#include "SP/cPropertyList.h"
#include "SP/Accessor.h"
#include "EA/AutoRefCount.h"
#include "SP/PropertyHelpers.h"
#include "cSPTransform.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cDirectPropertyList.h"
#include "cSPColorRGBA.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
extern EA::Random::RandomLinearCongruential sRandom;   // 0x016778dc
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;   // 0x016f89d0
extern float const g_f1470f1c;   // 0x01470f1c   2.0f
extern float* g_16f6e40;    // 0x016f6e40
extern float* g_transform;  // 0x016f85ac ActiveState::m_transform, a 4x4 matrix
extern float* g_016f6e74;   // 0x016f6e74
extern float* g_016f6e7c;   // 0x016f6e7c
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; class cTerrainSphere; }   // 0x015fd918
namespace EA { namespace Swarm { class cIVisualEffect; } }
struct P;
struct RefVecObj { void FUN_004b5440(); void push_back(P const&); };
struct cDistributeWorldExt_00a92d90 { void* CreateInternalEffect(unsigned int, unsigned int, void const*); };
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char kMapDescriptionVtable[];
extern "C" char vtbl_GmeIComponent[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void DrawTerrainGrid(int, int, int);
void DrawTerrainOverlay(int, int, int);

// ---- items of slice s00f918d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct HeightMap {
    char pad0[0x50];
    uint32_t mValue0;    // +0x50
    uint32_t mValue1;    // +0x54
    void SetRange(const uint32_t* p);   // 0x00f92520
};
// ---- items of slice s00f918d0 end

// @ 0x00f92520
void HeightMap::SetRange(const uint32_t* p)
{
    mValue0 = p[0];
    mValue1 = p[1];
}

// @ 0x00f93190
bool __stdcall TerrainMapSetCheck(void* p)
{
    if (*(int*)((char*)p + 4) != 0xb1b104)
        return false;
    unsigned int v = *(unsigned int*)((char*)p + 8);
    return (v & 0xff0000) == 0x840000
        && (v & 0x1f000000) == 0
        && (unsigned char)v == 0
        && ((v >> 8) & 0xff) >= 0xa1
        && ((v >> 8) & 0xff) <= 0xb3;
}

// ---- items of slice s00f94660 begin ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f1fdc[];

typedef unsigned short wchar16;
typedef unsigned int   uintptr_t;

typedef void  (__thiscall *FnV)(void*);
typedef int   (__thiscall *FnI)(void*, int);
typedef void* (__thiscall *FnP)(void*);
typedef void* (__thiscall *FnPI)(void*, int);
typedef void* (__thiscall *FnPII)(void*, int, int);
typedef int   (__thiscall *FnII)(void*, int, int);
typedef int   (__thiscall *FnIII)(void*, int, int, int);
typedef void  (__thiscall *FnVI)(void*, int);
typedef void  (__thiscall *FnVII)(void*, int, int);
typedef void  (__thiscall *FnVIII)(void*, int, int, int);
typedef int   (__thiscall *FnIV)(void*, int, int, int, int);
typedef int   (__thiscall *FnIV5)(void*, int, int, int, int, int);
typedef int   (__thiscall *FnIII3)(void*, int, int, int);
typedef int   (__thiscall *FnIIII)(void*, int, int, int);
typedef void  (__thiscall *FnVIII4)(void*, int, int, int);
typedef void* (__thiscall *FnPV)(void*, void*);
typedef void  (__thiscall *FnVV)(void*, void*);
typedef void  (__thiscall *FnVVV)(void*, void*, void*);

extern "C" void  FUN_006b4840();
extern "C" void* FUN_0067dcd0();
extern "C" void* FUN_006b1f90(uint32_t);
extern "C" void* FUN_0041e050(void*, const wchar16*, ...);
extern "C" void* FUN_00926020(int, int, int, int, int, int);
extern "C" void* FUN_008d9f80(void*, int, int);
extern "C" void  FUN_00931fd0(const wchar16*);
extern "C" int   FUN_00931ff0(const wchar16*, const wchar16*, int);
extern "C" void* FUN_004c0410(void*, int);
extern "C" void* __fastcall FUN_0083c800(void*);
extern "C" void* FUN_00838320(void*, int);
extern "C" int   FUN_008380b0(void*, const char*);
extern "C" void* FUN_0068d840(void*, const wchar16*, int, int);
extern "C" void  FUN_00a6fd40(void*, void*, int, void*, int);
extern "C" int   FUN_0013cc50c(const wchar16*, const wchar16*);
extern "C" bool  FUN_006a0ae0(const SP::cPropertyList* list, uint32_t id, int* count, EA::ResourceMan::Key** keys);   // GetPropertyAsKeyArray
extern "C" bool  FUN_006a0c30(const SP::cPropertyList* list, uint32_t id, int* count, cSPTransform** transforms);       // GetPropertyAsTransformArray
extern "C" bool  FUN_006a0840(const SP::cPropertyList* list, uint32_t id, int* count, uint32_t** values);               // GetPropertyAsUint32Array
struct PtrVec {
    void* mpBegin;
    void* mpEnd;
    EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last);   // 0x00533500
};
struct Mat3Assign {
    void* Assign(const void* src);                     // 0x0041cb40  Matrix3::Assign
};
extern "C" void  FUN_013cc50c();
extern wchar16* gEmptyString16;                 // 0x01667bac  eastl::gEmptyString16
extern void*    gTerrainScriptName;             // 0x015b0fec  PTR_s_terrainScript
// ---- items of slice s00f94660 end

// @ 0x00f94c50
extern "C" void FUN_00f94c50(void* stream, void* p2, char* desc)
{
    uint32_t v;
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)&v, 1, 0);
    *(uint32_t*)(desc + 8) = v & 0xf;
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)(desc + 0x10), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)(desc + 0x14), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)(desc + 0xc), 1, 0);
    (void)p2;
}

// @ 0x00f94cb0
extern "C" void* FUN_00f94cb0(void* stream, void* p2)
{
    char* d = (char*)operator new[](0x18, (const char*)g_13f1fdc, 0, 0, 0, 0);
    char* r = 0;
    if (d) {
        void* volatile* p = (void* volatile*)d;
        p[1] = 0;
        p[0] = (void*)kMapDescriptionVtable;   // vtbl_Swarm::MapDescription
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        r = d;
    }
    FUN_00f94c50(stream, p2, r);
    return r;
}

// @ 0x00f94d60
extern "C" void FUN_00f94d60(void* stream, char* desc)
{
    uint32_t v;
    v = *(uint32_t*)(desc + 8);
    EA::IO::WriteUint32((EA::IO::IStream*)stream, &v, 1, 0);
    v = *(uint32_t*)(desc + 0x10);
    EA::IO::WriteUint32((EA::IO::IStream*)stream, &v, 1, 0);
    v = *(uint32_t*)(desc + 0x14);
    EA::IO::WriteUint32((EA::IO::IStream*)stream, &v, 1, 0);
    v = *(uint32_t*)(desc + 0xc);
    EA::IO::WriteUint32((EA::IO::IStream*)stream, &v, 1, 0);
}

// @ 0x00f94f50
extern "C" void __fastcall FUN_00f94f50(char* self, int, int reset)
{
    if (*(uint8_t*)(self + 0x18) == 0) {
        *(uint8_t*)(self + 0x18) = 1;
        if (reset == 0 || *(uint8_t*)(self + 0x19) != 0) {
            *(float*)(self + 0x1c) = 0.0f;
            *(uint32_t*)(self + 0x20) = 0;
        }
        *(uint8_t*)(self + 0x19) = 0;
        return;
    }
    *(uint8_t*)(self + 0x18) = 0;
}

// @ 0x00f94f80
extern "C" int __fastcall FUN_00f94f80(int self, int)
{
    if (*(uint8_t*)(self + 0x18) == 0 && *(int*)(self + 0xa8) == *(int*)(self + 0xac))
        return 0;
    return 1;
}

// The property ids of a terrain script, one row per script type: effect keys, transforms, durations, random seeds,
// effect parameters, terrain editor depths (the second type has no depths).
extern const uint32_t g_15b1028[2][6];              // 0x015b1028

// Plays the effects a terrain script's property list names, one after the other.
struct cEffectScript {
    unsigned m00, m04;
    unsigned mFlags;                                // +0x08
    bool HasFlag(unsigned bit) const { return (mFlags >> bit) & 1; }
};
struct IEffectHandle {
    virtual void v00();
    virtual void Release();                         // +0x04
    virtual void SetA(int v);                       // +0x08
    virtual void Stop(int v);                       // +0x0c
    virtual bool IsPlaying();                       // +0x10
    virtual void SetPosition(const void* p);        // +0x14
    virtual void SetTransform(const void* p);       // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void SetFlag(bool b);                   // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetParams(int n, const void* p, int one);   // +0x44
};
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
// EA::AutoRefCount<IEffectHandle> with the assignment out of line (all instances share one body)
struct cEffectRef {
    IEffectHandle* mpObject;
    void operator=(void* effect) { *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)effect; }
    __forceinline void Reset() { if (mpObject) { IEffectHandle* const old = mpObject; mpObject = 0; old->Release(); } }
    IEffectHandle* operator->() const { return mpObject; }
    operator IEffectHandle*() const { return mpObject; }
};
struct cTerrainScriptEffect {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Finish(int v);                     // +0x0c
    void ApplyEffect(float dt, void* a, void* b);   // 0x00f955f0
    void FUN_00f95540();                            // 0x00f95540
    void FUN_00f94fa0();                            // 0x00f94fa0

    char pad04[0x0c - 0x04];
    cEffectScript* mpScript;                        // +0x0c
    cDistributeWorldExt_00a92d90* mpWorld;          // +0x10
    const void* mpParent;                           // +0x14
    bool mbStarted;                                 // +0x18
    float mTime;                                    // +0x1c
    int mCurrentEffect;                             // +0x20
    float mNextTime;                                // +0x24
    bool mbHidden;                                  // +0x28
    cSPTransform mSourceTransform;                  // +0x2c
    cSPTransform mTransform;                        // +0x64
    int mLOD;                                       // +0x9c
    int mStopMode;                                  // +0xa0
    cEffectRef mEffect;                             // +0xa4
    unsigned mStoppedEffects[5];                    // +0xa8  vector of the effects that still fade out
    SP::cPropertyList* mpProperties;                // +0xbc
    int mPropertiesModificationCount;               // +0xc0
    int mEffectCount;                               // +0xc4
    EA::ResourceMan::Key* mpEffectKeys;             // +0xc8
    cSPTransform* mpTransforms;                     // +0xcc
    float* mpDurations;                             // +0xd0
    uint32_t* mpRandomSeeds;                        // +0xd4
    float* mpEffectParams;                          // +0xd8
    float* mpEditorDepths;                          // +0xdc
    int mScriptType;                                // +0xe0
};

// @ 0x00f94fa0
// Reads the script's arrays from its property list again. An array whose length is not the number of effects is dropped.
extern "C" void __fastcall FUN_00f94fa0(cTerrainScriptEffect* self)
{
    SP::cPropertyList* properties = self->mpProperties;
    self->mpEffectKeys = 0;
    self->mEffectCount = 0;
    self->mpTransforms = 0;
    self->mpDurations = 0;
    self->mpRandomSeeds = 0;
    self->mpEffectParams = 0;
    self->mpEditorDepths = 0;

    self->mPropertiesModificationCount = properties->mModificationCount
        + (properties->mParent ? properties->mParent->GetModificationCount() : 0);

    const uint32_t* propertyIDs = g_15b1028[self->mScriptType];
    FUN_006a0ae0(properties, propertyIDs[0], &self->mEffectCount, &self->mpEffectKeys);

    int count = 0;
    FUN_006a0c30(self->mpProperties, propertyIDs[1], &count, &self->mpTransforms);
    if (count != self->mEffectCount)
        self->mpTransforms = 0;

    SP::GetPropertyAsFloatArray(self->mpProperties, propertyIDs[2], &count, &self->mpDurations);
    if (count != self->mEffectCount)
        self->mpDurations = 0;

    FUN_006a0840(self->mpProperties, propertyIDs[3], &count, &self->mpRandomSeeds);
    if (count != self->mEffectCount)
        self->mpRandomSeeds = 0;

    SP::GetPropertyAsFloatArray(self->mpProperties, propertyIDs[4], &count, &self->mpEffectParams);
    if (count != self->mEffectCount)
        self->mpEffectParams = 0;

    if (self->mScriptType == 0) {
        SP::GetPropertyAsFloatArray(self->mpProperties, propertyIDs[5], &count, &self->mpEditorDepths);
        if (count != self->mEffectCount)
            self->mpEditorDepths = 0;
    }

    if (self->mCurrentEffect != 0 && self->mEffectCount <= self->mCurrentEffect)
        self->Finish(1);
}

// @ 0x00f95150
struct PropMgr_s00f95150 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28();
    virtual bool GetPropertyList(int instance, int group, void* out);   // +0x2c
};
struct RefObj_s00f95150 {
    virtual void AddRef();
    virtual void Release();   // +0x04
};
extern "C" void __fastcall FUN_00f95150(char* self, int, int a2, int a3, int a4)
{
    bool b1 = ((*(uint32_t*)(*(int*)(self + 0xc) + 8) >> 1) & 1) != 0;
    if (b1)
        *(uint32_t*)(self + 0x9c) = 1;
    bool b2 = ((*(uint32_t*)(*(int*)(self + 0xc) + 8) >> 2) & 1) != 0;
    if (b2)
        *(uint32_t*)(self + 0xa0) = 1;
    *(int*)(self + 0x10) = a2;
    *(int*)(self + 0x14) = a4;

    PropMgr_s00f95150* pm = (PropMgr_s00f95150*)SP::PropertyManager();
    RefObj_s00f95150** slot = (RefObj_s00f95150**)(self + 0xbc);
    RefObj_s00f95150* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    if (pm->GetPropertyList(*(int*)(*(int*)(self + 0xc) + 0xc), *(int*)(*(int*)(self + 0xc) + 0x14), slot))
        FUN_00f94fa0((cTerrainScriptEffect*)self);
}

// @ 0x00f951e0
struct XfOps_s00f951e0 {
    char mData[0x38];
    __forceinline void Assign(const void* src) {   // 0x00537dc0
        *(cSPTransform*)this = *(const cSPTransform*)src;
    }
};
struct Listener_s00f951e0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c(); virtual void f10();
    virtual void SetB(XfOps_s00f951e0* ops);       // +0x14
    virtual void SetA(XfOps_s00f951e0* ops);       // +0x18
};
struct XfPair_s00f951e0 {
    char pad00[0x2c];
    XfOps_s00f951e0 mA;                            // +0x2c
    XfOps_s00f951e0 mB;                            // +0x64
    char pad9c[0xa4 - 0x9c];
    Listener_s00f951e0* mpListener;                // +0xa4
    void SetRange(const void* a, const void* b);
};
void XfPair_s00f951e0::SetRange(const void* a, const void* b)
{
    mA.Assign(a);
    mB.Assign(b);
    if (Listener_s00f951e0* l = mpListener) {
        l->SetA(&mA);
        mpListener->SetB(&mB);
    }
}

// @ 0x00f95230
extern "C" bool __fastcall FUN_00f95230(char* self, int, int code, int* desc, int)
{
    if (code != 6)
        return false;
    *(uint32_t*)(self + 0xc4) = 0;
    *(int*)(self + 0xe0) = desc[2];

    PropMgr_s00f95150* pm = (PropMgr_s00f95150*)SP::PropertyManager();
    RefObj_s00f95150** slot = (RefObj_s00f95150**)(self + 0xbc);
    RefObj_s00f95150* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    if (pm->GetPropertyList(desc[0], desc[1], slot))
        FUN_00f94fa0((cTerrainScriptEffect*)self);
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01490304[];
extern "C" unsigned char g_01490308[];
extern "C" unsigned char g_016c9da4[];
extern "C" unsigned char g_016c9da8[];
extern "C" unsigned char g_016c9dac[];
extern "C" unsigned char g_016c9db0[];
#pragma pack(push, 1)
struct il2c_bc0_s00f952b0 { virtual void f(); int m0; __forceinline il2c_bc0_s00f952b0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00f952b0 { virtual void f();  __forceinline il2c_bc1_s00f952b0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00f952b0 { virtual void f();  __forceinline il2c_bc2_s00f952b0() {  } };
#pragma pack(pop)
// @ 0x00f952b0
extern "C" void* __fastcall FUN_00f952b0(char* self, int, int a2)
{
    int t1004 = 0;
    int t1007 = (int)self;
    ((il2c_bc0_s00f952b0*)((char*)t1007 + 4))->il2c_bc0_s00f952b0::il2c_bc0_s00f952b0(t1004);
    *(int*)((char*)t1007 + 12) = (int)a2;
    *(float*)((char*)t1007 + 28) = (float)(float)0;
    *(float*)((char*)t1007 + 36) = (float)(float)0;
    ((il2c_bc1_s00f952b0*)((char*)t1007 + 0))->il2c_bc1_s00f952b0::il2c_bc1_s00f952b0();
    ((il2c_bc2_s00f952b0*)((char*)t1007 + 4))->il2c_bc2_s00f952b0::il2c_bc2_s00f952b0();
    *(int*)((char*)t1007 + 16) = t1004;
    *(int*)((char*)t1007 + 20) = t1004;
    *(unsigned char*)((char*)t1007 + 24) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1007 + 32) = t1004;
    unsigned char t1008 = 1;
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1007 + 25) = (unsigned char)t1008;
    *(unsigned char*)((char*)t1007 + 40) = (unsigned char)t1008;
    _ReadWriteBarrier();
    *(unsigned short*)((char*)t1007 + 44) = (unsigned short)(0);
    *(unsigned short*)((char*)t1007 + 46) = (unsigned short)(0);
    *(float*)((char*)t1007 + 48) = (float)(float)(*(float*)g_016c9da4);
    *(float*)((char*)t1007 + 52) = (float)(float)(*(float*)g_016c9da8);
    *(float*)((char*)t1007 + 56) = (float)(float)(*(float*)g_016c9dac);
    *(float*)((char*)t1007 + 60) = (float)(float)(1.0f);
    ((rw::math::fpu::Matrix33Template<float, 0>*)(t1007 + 64))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_016c9db0);
    *(unsigned short*)((char*)t1007 + 100) = (unsigned short)(0);
    *(unsigned short*)((char*)t1007 + 102) = (unsigned short)(0);
    *(float*)((char*)t1007 + 104) = (float)(float)(*(float*)g_016c9da4);
    *(float*)((char*)t1007 + 108) = (float)(float)(*(float*)g_016c9da8);
    *(float*)((char*)t1007 + 112) = (float)(float)(*(float*)g_016c9dac);
    *(float*)((char*)t1007 + 116) = (float)(float)(1.0f);
    ((rw::math::fpu::Matrix33Template<float, 0>*)(t1007 + 120))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_016c9db0);
    *(int*)((char*)t1007 + 156) = t1004;
    *(int*)((char*)t1007 + 160) = t1004;
    *(int*)((char*)t1007 + 164) = t1004;
    *(int*)((char*)t1007 + 168) = t1004;
    *(int*)((char*)t1007 + 172) = t1004;
    *(int*)((char*)t1007 + 176) = t1004;
    *(int*)((char*)t1007 + 188) = t1004;
    *(int*)((char*)t1007 + 192) = t1004;
    *(int*)((char*)t1007 + 196) = t1004;
    *(int*)((char*)t1007 + 200) = t1004;
    *(int*)((char*)t1007 + 204) = t1004;
    *(int*)((char*)t1007 + 208) = t1004;
    *(int*)((char*)t1007 + 212) = t1004;
    *(int*)((char*)t1007 + 216) = t1004;
    *(int*)((char*)t1007 + 224) = t1004;
    return (void*)t1007;
}

// @ 0x00f95430
struct ComponentRefObject {
    virtual int AddRef();
    virtual int Release();
};
struct ComponentResourceVector {
    ComponentRefObject** mpBegin;
    ComponentRefObject** mpEnd;
    ComponentRefObject** mpCapacity;
    uint32_t mAllocator[2];
    __forceinline void Destroy() { ((RefVecObj*)this)->FUN_004b5440(); } // 0x004b5440
};
struct TerrainScriptComponentView {
    void* mComponentVTable;
    void* mReferenceVTable;
    char pad08[0x9c];
    ComponentRefObject* mTransformTarget;
    ComponentResourceVector mResources;
    ComponentRefObject* mProperties;
};
extern void* gComponentVTable_f95430[]; // 0x01490308
extern void* gComponentReferenceVTable_f95430[]; // 0x01490304

extern "C" void* __fastcall FUN_00f95430(TerrainScriptComponentView* self, int, uint8_t freeFlag)
{
    self->mComponentVTable = gComponentVTable_f95430;
    self->mReferenceVTable = gComponentReferenceVTable_f95430;
    _ReadWriteBarrier();
    if (self->mProperties)
        self->mProperties->Release();
    self->mResources.Destroy();
    if (self->mTransformTarget)
        self->mTransformTarget->Release();
    self->mComponentVTable = ((void**)vtbl_GmeIComponent);
    self->mReferenceVTable = ((void**)kRefCountBaseVtbl);
    if (freeFlag & 1)
        operator delete[](self);
    return self;
}

// @ 0x00f95490
struct UdListener
{
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void Notify(int ud);
    virtual bool Wants();
};
struct UdVec
{
    UdListener** mpBegin;
    UdListener** mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void clear() { ((PtrVec*)this)->erase((EA::Swarm::cIVisualEffect**)mpBegin, (EA::Swarm::cIVisualEffect**)mpEnd); }
    UdListener*& operator[](unsigned int i) { return mpBegin[i]; }
};
struct UdOwner
{
    char pad00[0x18];
    unsigned char m18;
    char pad19[0xa4 - 0x19];
    UdListener* mpCurrent;
    UdVec mList;
};
extern "C" void __fastcall FUN_00f95490(char* self, int, int newUd)
{
    UdOwner* t = (UdOwner*)self;
    if (t->mpCurrent) {
        t->mpCurrent->Notify(newUd);
        if (t->mpCurrent) {
            UdListener* old = t->mpCurrent;
            t->mpCurrent = 0;
            old->Release();
        }
    }
    if (newUd && !t->mList.empty()) {
            for (unsigned int i = 0; i < t->mList.size(); ++i)
                if (t->mList[i]->Wants())
                    t->mList[i]->Notify(newUd);
            t->mList.clear();
    }
    t->m18 = 0;
}

// @ 0x00f95540
struct Elem_s00f95540 {
    virtual void AddRef();                     // +0x00
    virtual void Release();                    // +0x04
    virtual void f08();
    virtual void f0c();
    virtual bool IsReady();                    // +0x10
};
struct Ptr_s00f95540 {
    Elem_s00f95540* mp;
    Ptr_s00f95540& operator=(const Ptr_s00f95540& o) {
        Elem_s00f95540* p = o.mp;
        if (p != mp) {
            Elem_s00f95540* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    Elem_s00f95540* operator->() const { return mp; }
};
struct Vec_s00f95540 {
    Ptr_s00f95540* mpBegin;
    Ptr_s00f95540* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Ptr_s00f95540& operator[](unsigned i) { return mpBegin[i]; }
    void erase(Ptr_s00f95540* first, Ptr_s00f95540* last) {            // 0x00533500
        ((PtrVec*)this)->erase((EA::Swarm::cIVisualEffect**)first, (EA::Swarm::cIVisualEffect**)last);
    }
};
struct Owner_s00f95540 {
    char pad00[0xa8];
    Vec_s00f95540 mItems;           // +0xa8
};
extern "C" __declspec(noinline) void __fastcall FUN_00f95540(Owner_s00f95540* self)
{
    unsigned w = 0;
    for (unsigned i = 0; i < self->mItems.size(); ++i) {
        if (self->mItems[i]->IsReady()) {
            if (i > w)
                self->mItems[w] = self->mItems[i];
            ++w;
        }
    }
    self->mItems.erase(self->mItems.mpBegin + w, self->mItems.mpEnd);
}

// ---- items of slice s00f955f0 begin ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14903a0[];

#pragma intrinsic(_InterlockedExchangeAdd)

namespace SP {


unsigned __fastcall Sub_6237a0(void* self);   // 0x006237a0 (this in ecx)
void  __fastcall Sub_b5f950(void* self, int edx, void* value);   // 0x00b5f950
} struct cTerrainEditorObj { void SetDepth(float v); }; namespace SP { using ::cTerrainEditorObj;   // 0x00f67540
void* TerrainEditor();                              // 0x00f48a70
cTerrainSphere* ActiveTerrainSphere();        // 0x00f48aa0
int*  Sub_67dd50();                           // 0x0067dd50
int*  Sub_67dda0();                           // 0x0067dda0
int*  Sub_67ddd0();                           // 0x0067ddd0
int   Sub_6f24a0(void* a, int b);             // 0x006f24a0
int*  Sub_6bb5f0();                           // 0x006bb5f0
void  Sub_571db0(void*, void*, void*, void*, void*); // 0x00571db0
void  Sub_f47380(void* p);                    // 0x00f47380
void* Sub_f473a0(int sz, void* a, void*, void*, void*, void*); // 0x00f473a0
unsigned Sub_932e50(void* data, int len, unsigned seed); // 0x00932e50
int   Sub_97ef00(void* self);                 // 0x0097ef00
int   Sub_fb7bb0(void* self);                 // 0x00fb7bb0
int   Sub_fb7bc0(void* self);                 // 0x00fb7bc0

extern int   g_16c9dd4;      // 0x016c9dd4  terrain toggle bytes
extern int   g_16f71ac;      // 0x016f71ac
extern int   g_16f71b8;      // 0x016f71b8
extern int   g_16f71bc;      // 0x016f71bc
extern int   g_16f71c0;      // 0x016f71c0
extern int   g_16f6e9c;      // 0x016f6e9c
extern int   g_16f6ed8;      // 0x016f6ed8
extern int   g_16f6edc;      // 0x016f6edc
extern int   g_16f6ee8;      // 0x016f6ee8
extern int   g_16f6eec;      // 0x016f6eec
extern int   g_16c9f50;      // 0x016c9f50
extern int*  g_15b117c;      // 0x015b117c
extern const uint32_t g_15b1070[]; // 0x015b1070
extern const uint32_t g_15b10c0[]; // 0x015b10c0

extern const float K_0f;     // 0x013eecd4   0.0f
extern const float K_n1_4;   // 0x013f4fd0  -1.0f (hi bit source)
extern const float K_1f;     // 0x01485720   1.0f
extern const float K_half;   // 0x01471064   0.5f
extern const float K_140;    // 0x0140f334

}  // namespace SP

using namespace SP;

class cTerrainOverlayBase;
typedef void* (*OverlayFn)();

class cTerrainOverlay {
public:
    cTerrainOverlay();
    void* dtor(unsigned flags);   // 0x00f962b0
    char  Reset();
    char  Start();
    char  ClearSlot();            // 0x00f964a0
    void  ToggleFlag();           // 0x00f96370

    void  SetId(unsigned short id, void* dtor);   // used by RegisterTerrainOverlays

    void* mpVtbl;        // +0x00
    char  mFlag04;       // +0x04
    char  mFlag05;       // +0x05
    uint8_t mPad06[2];   // +0x06
    int   mVal08;        // +0x08
    uint8_t mPad0c[0x48 - 0x0c]; // +0x0c
    uint16_t mId;        // +0x48
    int   mVal4c;        // +0x4c
    uint8_t mFlag50;     // +0x50
    uint8_t mFlag51;     // +0x51
    uint8_t mPad52[0x64 - 0x52]; // +0x52
    void* mpDtor;        // +0x64
    uint8_t mPad68[0x88 - 0x68]; // +0x68
    void* mpAlloc88;     // +0x88
    int   mVal8c;        // +0x8c
    int   mVal90;        // +0x90
    int   mVal94;        // +0x94
    int   mVal98;        // +0x98
    uint8_t mPad9c[0x36c - 0x9c]; // +0x9c
    int   mVal36c;       // +0x36c
};

struct cTerrainSphere {
    void RemoveFromEffectsSystem();   // 0x00f96520
};

struct cDynCast {
    void* Cast(unsigned id);          // 0x00f964f0
};

struct cGridTool {
    void* GetExtents(int* a, int* b, int* c);  // 0x00f967d0
};

struct OverlayReg {
    uint16_t mId;      // +0x00
    uint8_t  mPad02[0x0c];  // +0x02
    uint16_t mId2;     // +0x0e ? (used as word at +0x0e in some)
    uint8_t  mPad10[0x14];  // +0x10
    int      mVal24;   // +0x24
    char     mFlag28;  // +0x28
    char     mFlag29;  // +0x29
    uint8_t  mPad2a[0x3a];
    void*    mpFn3c;   // +0x3c
};

inline void cTerrainScriptEffect::FUN_00f95540() { ::FUN_00f95540((Owner_s00f95540*)this); }
inline void cTerrainScriptEffect::FUN_00f94fa0() { ::FUN_00f94fa0(this); }

// the 11 cTerrainOverlay instances RegisterTerrainOverlays() initialises (one name per base address)
extern char g_16fec00[];   // 0x016fec00
extern char g_16fec40[];   // 0x016fec40
extern char g_16fed40[];   // 0x016fed40
extern char g_16fef20[];   // 0x016fef20
extern char g_16fef40[];   // 0x016fef40
extern char g_16fefa0[];   // 0x016fefa0
extern char g_16fefc0[];   // 0x016fefc0
extern char g_17005c0[];   // 0x017005c0
extern char g_1700620[];   // 0x01700620
extern char g_1700640[];   // 0x01700640
extern char g_1700660[];   // 0x01700660
extern "C" void OverlayDtor_23d();
extern "C" void OverlayDtor_24c();
extern "C" void OverlayDtor_24d();
extern "C" void OverlayDtor_250();
extern "C" void OverlayDtor_251();
extern "C" void OverlayDtor_301();
extern "C" void OverlayDtor_304();
extern "C" void OverlayDtor_305();
extern "C" void OverlayDtor_306();
// ---- items of slice s00f955f0 end

// @ 0x00f955f0
void cTerrainScriptEffect::ApplyEffect(float dt, void*, void*)
{
    if (!mbStarted) {
        FUN_00f95540();
        return;
    }
    SP::cPropertyList* const properties = mpProperties;
    if (properties == 0 || mpEffectKeys == 0) {
        Finish(1);
        return;
    }
    if (properties->mModificationCount + (properties->mParent ? properties->mParent->GetModificationCount() : 0)
        != mPropertiesModificationCount)
        FUN_00f94fa0();

    const bool idle = !mEffect || !mEffect->IsPlaying();
    if ((mNextTime != 0.0f && mTime >= mNextTime) || idle) {
        if (mTime > 0.0f) {
            ++mCurrentEffect;
            if (mCurrentEffect >= mEffectCount) {
                Finish(mStopMode);
                return;
            }
            if (mEffect && mEffect->IsPlaying()) {
                const bool keep = mpScript->HasFlag(3);
                if (!keep)
                    mEffect->Stop(mStopMode);
                if (keep || mStopMode == 0) {
                    ((RefVecObj*)mStoppedEffects)->push_back(*(P const*)&mEffect);
                    FUN_00f95540();
                }
                mEffect.Reset();
            }
        } else if (mCurrentEffect >= mEffectCount) {
            Finish(mStopMode);
            return;
        }

        if (mpRandomSeeds)
            sRandom.SetSeed(mpRandomSeeds[mCurrentEffect]);
        mEffect = mpWorld->CreateInternalEffect(mpEffectKeys[mCurrentEffect].mInstance, 0, mpParent);
        if (mEffect) {
            if (mpTransforms) {
                mEffect->SetTransform(&mpTransforms[mCurrentEffect]);
            } else {
                mEffect->SetTransform(&mSourceTransform);
                mEffect->SetPosition(&mTransform);
            }
            if (mpEffectParams)
                mEffect->SetParams(4, &mpEffectParams[mCurrentEffect], 1);
            if (mpEditorDepths) {
                const float& depth = mpEditorDepths[mCurrentEffect];
                cTerrainEditorObj* const editor = (cTerrainEditorObj*)TerrainEditor();
                editor->SetDepth(depth);
            }
            mEffect->SetA(mLOD);
            mEffect->SetFlag(!mbHidden);
        }
        mNextTime = mpDurations && mpDurations[mCurrentEffect] != 0.0f ? mpDurations[mCurrentEffect] + mTime : 0.0f;
    }
    mTime += dt;
}

// An RGBA colour as four floats. operator* scales a copy, as retail does: all four are loaded before the first multiply.
struct Vec4_s00f9_5ac0 {
    float x, y, z, w;
    Vec4_s00f9_5ac0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    Vec4_s00f9_5ac0(const Vec4_s00f9_5ac0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4_s00f9_5ac0& operator*=(float s) { x *= s; y *= s; z *= s; w *= s; return *this; }
    Vec4_s00f9_5ac0 operator*(float s) const { return Vec4_s00f9_5ac0(*this) *= s; }
};
// @ 0x00f95ac0
// Unpacks an 8-bit-per-channel colour (red in the low byte) to 0..1 floats.
Vec4_s00f9_5ac0 UnpackColor_s00f95ac0(unsigned c)
{
    Vec4_s00f9_5ac0 color((float)(c & 0xff), (float)((c >> 8) & 0xff), (float)((c >> 16) & 0xff), (float)(c >> 24));
    return color * (1.0f / 255.0f);
}

// The two Direct3D 9 device methods the overlay needs, through the device's C-style vtable.
struct IDirect3DDevice9
{
    struct Vtbl
    {
        uint8_t pad000[0x178];
        long (__stdcall* SetVertexShaderConstantF)(IDirect3DDevice9* dev, unsigned reg, const float* data, unsigned count);
        uint8_t pad17c[0x1b4 - 0x17c];
        long (__stdcall* SetPixelShaderConstantF)(IDirect3DDevice9* dev, unsigned reg, const float* data, unsigned count);
    };
    Vtbl* lpVtbl;
};

void* FUN_006bb5f0();   // 0x006bb5f0: the default property value

// Inline of EA::Variant::GetVector4 (0x006a0fa0): the value of a Vector4 property, else the shared default.
static inline const cSPColorRGBA* VariantVector4(const EA::Variant& v)
{
    uint16_t type = v.mTypeId;
    if (type == 0x33 || type == 0x10) {
        const void* data;
        if (v.mFlags & 0x30)
            data = v.mPointer.mpData;
        else
            data = type != 0 ? &v : 0;
        return (const cSPColorRGBA*)data;
    }
    return (const cSPColorRGBA*)FUN_006bb5f0();
}

// The two views of the active terrain sphere the overlay reads its sun colour through.
struct TerrainLighting
{
    uint8_t pad000[0x2a8];
    cSPVector3 sunColor;
};
struct TerrainPlanet
{
    uint8_t pad000[0x2f4];
    TerrainLighting lighting;
};
struct TerrainSphereView
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual SP::cTerrainMapSet* GetMapSet();   // +0x0c
    virtual TerrainPlanet* GetPlanet();   // +0x10
};

// Hands one float4 shader constant to the pixel or the vertex stage.
static inline void SetShaderConstant(int reg, const float* data, int vertexShader)
{
    if (vertexShader)
        g_d3dDevice->lpVtbl->SetVertexShaderConstantF(g_d3dDevice, reg, data, 1);
    else
        g_d3dDevice->lpVtbl->SetPixelShaderConstantF(g_d3dDevice, reg, data, 1);
}

// @ 0x00f95b70
void DrawTerrainOverlay(int reg, int unused, int vertexShader)
{
    float* overlay = g_016f6e7c;
    if (!overlay)
        return;
    cSPColorRGBA color;
    cSPColorRGBA propColor;
    if (*(char*)&g_16c9dd4) {
        const cSPColorRGBA* p = VariantVector4(SP::sAppProperties->GetProperty(0xb8eccb3e));
        cSPColorRGBA value(*p);   // copied out whole before it is stored
        propColor.x = value.x;
        propColor.y = value.y;
        propColor.z = value.z;
        propColor.w = value.w;
        SetShaderConstant(reg, &propColor.x, vertexShader);
    } else {
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        TerrainSphereView* sphere = (TerrainSphereView*)SP::ActiveTerrainSphere();
        if (sphere) {
            sphere->GetPlanet();
            const TerrainLighting& lighting = ((TerrainSphereView*)SP::ActiveTerrainSphere())->GetPlanet()->lighting;
            color.x = lighting.sunColor.x;
            color.y = lighting.sunColor.y;
            color.z = lighting.sunColor.z;
        }
        color.z *= 2.0f;
        float w = *overlay;
        color.x *= 2.0f;
        color.y *= 2.0f;
        color.w = w;
        SetShaderConstant(reg, &color.x, vertexShader);
    }
}

// @ 0x00f95cf0
cTerrainOverlay::cTerrainOverlay()
{
    *(int*)this = (int)g_14903a0;
    mFlag04 = 0;
    mFlag05 = 0;
    mVal08 = 0;
    *(int*)((char*)this + 0x88) = 0;
    *(int*)((char*)this + 0x8c) = 0;
    *(int*)((char*)this + 0x90) = 0;
    *(int*)((char*)this + 0x94) = 0;
    *(int*)((char*)this + 0x98) = 0;
    for (int i = 0x0c; i <= 0x84; i += 4)
        *(int*)((char*)this + i) = 0;
}

// @ 0x00f95d90
char cTerrainOverlay::Reset()
{
    *(char*)&g_16c9dd4 = 0;
    mFlag04 = 0;
    return 1;
}

// A cube map of packed 8-bit colours, texels face by face.
struct TerrainColorMap : public SP::cTerrainMapBase
{
    uint32_t* mpTexels;   // +0x10

    // The texel the direction `dir` points at.
    __forceinline uint32_t GetTexel(const rw::math::fpu::Vector3Template<float, 0>& dir) const
    {
        const float ax = fabsf(dir.x);
        const float ay = fabsf(dir.y);
        const float az = fabsf(dir.z);
        const int size = mFaceSize;
        const float half = (float)size * 0.5f;
        int x, y, face;
        if (az >= ax && az >= ay) {
            x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
            y = SseTruncToInt((dir.y / az + 1.0f) * half);
            face = (dir.z >= 0.0f) ? 0 : 1;
        } else if (ay >= ax) {
            x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
            y = SseTruncToInt((dir.x / ay + 1.0f) * half);
            face = (dir.y >= 0.0f) ? 4 : 5;
        } else {
            x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
            y = SseTruncToInt((dir.z / ax + 1.0f) * half);
            face = (dir.x >= 0.0f) ? 2 : 3;
        }
        if (x == size) --x;
        if (y == size) --y;
        return mpTexels[(mFaceSize * face + y) * mFaceSize + x];
    }
};

// The ground colour under the focus point, or under the active transform's origin when there is no focus point.
static __forceinline uint32_t GetGroundTexel(TerrainSphereView* sphere)
{
    rw::math::fpu::Vector3Template<float, 0> position;
    if (g_16f6e40)
        position = *(const rw::math::fpu::Vector3Template<float, 0>*)g_16f6e40;
    else
        position = *(const rw::math::fpu::Vector3Template<float, 0>*)(g_transform + 12);
    const TerrainColorMap* map = (const TerrainColorMap*)sphere->GetMapSet()->mMaps[SP::kMapColor].mpObject;
    return map->GetTexel(position);
}

// Takes red, green and blue over and leaves alpha alone.
static inline void SetRGB(cSPColorRGBA& color, const Vec4_s00f9_5ac0& source)
{
    color.x = source.x;
    color.y = source.y;
    color.z = source.z;
}

// @ 0x00f95dd0
void DrawTerrainGrid(int reg, int unused, int vertexShader)
{
    float* overlay = g_016f6e74;
    if (!overlay)
        return;
    cSPColorRGBA color;
    if (*(char*)&g_16c9dd4) {
        const cSPColorRGBA* p = VariantVector4(SP::sAppProperties->GetProperty(0xc4a4780));
        cSPColorRGBA propColor;
        cSPColorRGBA value(*p);   // copied out whole before it is stored
        propColor.x = value.x;
        propColor.y = value.y;
        propColor.z = value.z;
        propColor.w = value.w;
        SetShaderConstant(reg, &propColor.x, vertexShader);
    } else {
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        TerrainSphereView* sphere = (TerrainSphereView*)SP::ActiveTerrainSphere();
        if (sphere) {
            const uint32_t texel = GetGroundTexel(sphere);
            SetRGB(color, UnpackColor_s00f95ac0(texel));
        }
        color.z *= 2.0f;
        float w = *overlay;
        color.x *= 2.0f;
        color.y *= 2.0f;
        color.w = w;
        SetShaderConstant(reg, &color.x, vertexShader);
    }
}

// @ 0x00f96110
void RegisterTerrainOverlays()
{
    cTerrainOverlay* l;
    l = (cTerrainOverlay*)g_16fec00;
    l->mId = 0x233;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)DrawTerrainGrid;
    l = (cTerrainOverlay*)g_16fec40;
    l->mId = 0x235;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)DrawTerrainOverlay;
    l = (cTerrainOverlay*)g_16fef20;
    l->mId = 0x24c;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_24c;
    l = (cTerrainOverlay*)g_16fed40;
    l->mId = 0x23d;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_23d;
    l = (cTerrainOverlay*)g_16fef40;
    l->mId = 0x24d;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_24d;
    l = (cTerrainOverlay*)g_16fefa0;
    l->mId = 0x250;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_250;
    l = (cTerrainOverlay*)g_16fefc0;
    l->mId = 0x251;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_251;
    l = (cTerrainOverlay*)g_17005c0;
    l->mId = 0x301;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_301;
    l = (cTerrainOverlay*)g_1700620;
    l->mId = 0x304;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_304;
    l = (cTerrainOverlay*)g_1700640;
    l->mId = 0x305;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_305;
    l = (cTerrainOverlay*)g_1700660;
    l->mId = 0x306;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_306;
}

// @ 0x00f96310
char cTerrainOverlay::Start()
{
    cTerrainOverlay* __restrict self = this;
    *(char*)&g_16c9dd4 = 0;
    if (self->mFlag04)
        return 1;
    RegisterTerrainOverlays();
    self->mFlag05 = false;
    self->mVal08 = 0;
    int* mgr = (int *)SP::MaterialManager();
    ((void(__thiscall*)(int*, int, const uint32_t*, void*))((void**)*mgr)[0x2c/4])(mgr, 0x14, g_15b1070, (char*)self + 0x0c);
    ((void(__thiscall*)(int*, int, const uint32_t*, void*))((void**)*mgr)[0x2c/4])(mgr, 0x0b, g_15b10c0, (char*)self + 0x5c);
    self->mFlag04 = 1;
    return 1;
}

// Globals this file owns
char g_16fec00[64];   // 0x016fec00
char g_16fec40[8];   // 0x016fec40
char g_16fed40[72];   // 0x016fed40
char g_16fef20[32];   // 0x016fef20
char g_16fef40[40];   // 0x016fef40
char g_16fefa0[4];   // 0x016fefa0
char g_16fefc0[40];   // 0x016fefc0
char g_17005c0[72];   // 0x017005c0
char g_1700620[4];   // 0x01700620
char g_1700640[32];   // 0x01700640
char g_1700660[8];   // 0x01700660
extern "C" char g_13f1fdc[] = "Swarm";   // 0x013f1fdc
extern "C" char g_1453948[] = "pq`";   // 0x01453948
