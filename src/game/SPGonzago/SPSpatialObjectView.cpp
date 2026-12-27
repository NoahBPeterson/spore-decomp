// src/game/SPGonzago/SPSpatialObjectView.cpp -- migrated from slice(s) s00c8aa60, s00c87be0, s00e92ca0, s00e91ce0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpatialObjectView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1455648[];
extern "C" char g_1486c00[];

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include "game/types.h"
#include "SP/cRotationRing.h"
#include "SP/cSpatialObject.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/cSpatialObjectView.h"

// unnamed retail callees and globals (address in the comment)
extern float g_defaultColorR;   // 0x15a89c0
extern float g_defaultColorG;   // 0x15a89c4
extern float g_defaultColorB;   // 0x15a89c8
#include <math.h>
#include <float.h>
#include <string.h>
#include "SP/cGonzagoTimer.h"
#include "SP/cViewer.h"
#include "SP/cCommunity.h"
#include "SP/cGameData.h"
#include "SP/cISerializableObject.h"
#include "SP/cVarListSerializer.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Text/Font.h"
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
#include "EA/ResourceMan/Key.h"
using EA::ResourceMan::Key;
using SP::cSpatialObject;
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPTransform.h"
#include "SP/Accessor.h"
#include "SP/GameMode.h"
#include "SP/GonzagoAccessor.h"
#include "SP/MathUtilities.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cGameObject;
struct VObj174;
float FUN_00c88d90(VObj174*);  // 0x00c88d90
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }  // 0x0067ddd0
namespace SP { class cIModelWorld; }
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
using EA::Swarm::cIVisualEffect;
using SP::cGonzagoTimer;

// ---- items of slice s00e91ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t __cdecl FNVHash(const char* s, uint32_t seed, int lowercase);   // 0x00932e80
static inline uint32_t id(const char* s) { return FNVHash(s, 0x811c9dc5, 1); }
struct cSim_s00b4_8110 { void Fn_00b48770(cGameObject*, bool); };       // 0x00b48770
namespace SP { class cGonzagoPhysics; cGonzagoPhysics* GonzagoPhysics(); }                   // 0x00b3d310
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }   // 0x00b3d350
extern "C" void* FUN_00ae66d0(void* p) throw(...);                                             // 0x00ae66d0
extern "C" void* FUN_00efe5a0() throw(...);                                                    // 0x00efe5a0
extern float g_defaultColorR;   // 0x15a89c0
extern float g_defaultColorG;   // 0x15a89c4
extern float g_defaultColorB;   // 0x15a89c8
using Simulator::cSpatialObjectView;
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)               ((R (__thiscall*)(void*))VF(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1)       ((R (__thiscall*)(void*, T1))VF(o, off))((void*)(o), (a1))
#define VC2(R, o, off, T1, a1, T2, a2) \
    ((R (__thiscall*)(void*, T1, T2))VF(o, off))((void*)(o), (a1), (a2))
// ---- items of slice s00e91ce0 end

// ---- items of slice s00e92ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_1486c54[];
#define VS(o, off)              (*(void**)(*(char**)(o) + (off)))
#define VC0_s00e9_2ca0(R, o, off)          ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC1_s00e9_2ca0(R, o, off, T1, a1)  ((R (__thiscall*)(void*, T1))VS(o, off))((void*)(o), (a1))
#define VC2_s00e9_2ca0(R, o, off, T1, a1, T2, a2) \
    ((R (__thiscall*)(void*, T1, T2))VS(o, off))((void*)(o), (a1), (a2))
#define VC4(R, o, off, T1, a1, T2, a2, T3, a3, T4, a4) \
    ((R (__thiscall*)(void*, T1, T2, T3, T4))VS(o, off))((void*)(o), (a1), (a2), (a3), (a4))
#define FU32(p, off)  (*(uint32_t*)((char*)(p) + (off)))
class Key_s00e9_2ca0 {                                  // EA::ResourceMan::Key  (0xc)
public:
    uint32_t mInstance;                      // +0x0
    uint32_t mType;                          // +0x4
    uint32_t mGroup;                         // +0x8
};
struct XformMsg_s00e9_2ca0 {
    uint16_t mFlags;                         // +0x00  bit 2 translation, bit 1 rotation
    uint16_t mModCount;                      // +0x02
    Vector3     mTranslation;                   // +0x04
    float    mScale;                         // +0x10
    Matrix33 mRotation;                      // +0x14
    XformMsg_s00e9_2ca0();                              // 0x00434040
    void SetPosition(const Vector3* p);         // 0x00571d40
};
struct XformMsg {
    uint16_t mFlags;                         // +0x00  bit 2 translation, bit 1 rotation
    uint16_t mModCount;                      // +0x02
    Vector3     mTranslation;                   // +0x04
    float    mScale;                         // +0x10
    Matrix33 mRotation;                      // +0x14
    XformMsg();                              // 0x00434040
    void SetPosition(const Vector3* p);         // 0x00571d40
};
struct EffectInfo {
    int32_t mId;                             // +0x00
    int32_t mOwner;                          // +0x04
    uint8_t mFlag8;                          // +0x08
    char    pad_09[3];
    float   mF0c;                            // +0x0c
    uint8_t mFlag10;                         // +0x10
    char    pad_11[3];
    float   mF14;                            // +0x14
    float   mF18;                            // +0x18
    int32_t mI1c, mI20, mI24;
    uint8_t mFlag28;                         // +0x28
    char    pad_29[0x38 - 0x29];
    cIVisualEffect* mpEffect;                // +0x38
};
struct cSpatialObject_s00e9_2ca0 {
    char pad_00[0x38];
    uint32_t mFlags;                         // +0x38
    uint32_t mMaterialType;                  // +0x3c
    char pad_40[0x50 - 0x40];
    uint8_t mIsSelected;                     // +0x50
    uint8_t mIsRolledOver;                   // +0x51
    uint8_t mIsInvalid;                      // +0x52
    uint8_t mbPickable;                      // +0x53
    char pad_54[0x5c - 0x54];
    uint8_t mbKeepPinnedToPlanet;            // +0x5c
    char pad_5d[0x70 - 0x5d];
    Key_s00e9_2ca0 mModelKey;                           // +0x70
    char pad_7c[0xc0 - 0x7c];
    EffectInfo* mEffectsBegin;               // +0xc0
    EffectInfo* mEffectsEnd;                 // +0xc4

    // effect-list helpers (retail methods on cSpatialObject).
    void* FindEffectRaw(uint32_t id);        // 0x00c888e0
    void  KillEffect(uint32_t id, int flag); // 0x00c8ad30
    void  CreateEffect2(uint32_t id, int a, int b); // 0x00c8b130
    void* CreateEffect3(uint32_t a, uint32_t b, uint32_t c); // 0x00c8b060
    void  sub_b1a0(int id);                  // 0x00c8b1a0
    void  sub_b210(int id);                  // 0x00c8b210
    void  c8aa60_f();                        // 0x00c8aa60
    void  c89d60_f(void* msg);               // 0x00c89d60
};
class cSpatialObjectView_s00e9_2ca0 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void* v28(void*);                            // +0x28
    virtual void* GetModel();                            // +0x2c
    virtual void* GetTransform();                        // +0x30
    virtual float GetScale();                            // +0x34
    virtual void  SetRotation(XformMsg_s00e9_2ca0*);                // +0x38
    virtual void  SetModelMatrix(void*);                 // +0x3c
    virtual void  v40();
    virtual void  UpdateShadow(XformMsg_s00e9_2ca0*);               // +0x44
    virtual void  SetEffectRange(int, int, int);         // +0x48
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5c();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70();
    virtual void  v74();
    virtual void* v78(void*);                            // +0x78

    cSpatialObjectView_s00e9_2ca0();                                // 0x00e92af0
    __declspec(noinline) ~cSpatialObjectView_s00e9_2ca0();          // 0x00e92660

    uint32_t mField04;                                   // +0x04
    uint32_t mField08;                                   // +0x08
    cSpatialObject_s00e9_2ca0* mpObject;                            // +0x0c
    void*           mpObjectCombatant;                   // +0x10
    uint8_t mField14;                                    // +0x14
    char    pad_15[3];
    Vector3    mColor;                                      // +0x18
    uint32_t mField24;                                   // +0x24
    uint32_t mField28;                                   // +0x28
    uint32_t mField2c;                                   // +0x2c
    uint8_t mbField30;                                   // +0x30
    uint8_t mbDamageState;                               // +0x31
    uint8_t mbField32;                                   // +0x32
    char    pad_33[1];

    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0
};
class cTribeToolView : public cSpatialObjectView_s00e9_2ca0 {
public:
    cTribeToolView();                                    // 0x00e932a0
    ~cTribeToolView();                                   // 0x00e932d0
    cSpatialObjectView_s00e9_2ca0* MakeView(void* gameData);        // 0x00e93380
    void UpdateDamageState();                            // 0x00e934f0

    uint8_t  mbDrawPerimeter;                            // +0x34
    uint8_t  mbTransition;                               // +0x35
    char     pad_36[2];
    int32_t  mDamageState;                               // +0x38
    cGonzagoTimer mTransitionTimer;                      // +0x40
    uint32_t mTransitionEnd;                             // +0x60
    uint32_t mTransitionTime;                            // +0x64
    cIVisualEffect* mDamageEffect;                       // +0x68
};
inline cSpatialObjectView_s00e9_2ca0::~cSpatialObjectView_s00e9_2ca0()
{
}
// flat helpers/classes used by HandleSimulationUpdate (0x00e92ca0)
#define FU8(p, off)  (*(uint8_t*)((char*)(p) + (off)))
extern "C" char g_16c5b34[];                           // 0x016c5b34 identity rotation
void     e92a10_c(void* p);                             // 0x00e92a10
float*   Matrix33ToQuaternion(float* out, const float* m);   // 0x0046d660
void     b69b1c0(void* out, void* a, void* b);          // 0x0069b1c0
class cSimB {                                           // 0x00b48770 / 0x00b45480
public:
    unsigned int GetFlag(void* obj);
};
struct Sim { bool TakeDefaultPoint(Vector3* out); };   // 0x00bfcb90, defined in SPGonzago/SPCombatant.cpp
class cSpatialObjectData { public: bool IsActive(); };   // 0x00c888c0, defined in SPGonzago/SmallFunctions.cpp
// ---- items of slice s00e92ca0 end

// ---- items of slice s00c87be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SpatialA {
    char    pad00[0x64];
    float   f64;   // 0x64
    char    pad68[0x76 - 0x68];
    uint8_t b76;   // 0x76
    char    pad77[0x7c - 0x77];
    float   f7c;   // 0x7c
    char    pad80[0x88 - 0x80];
    float   f88;   // 0x88
    char    pad8c[0xa6 - 0x8c];
    uint8_t bA6;   // 0xa6
    uint8_t bA7;   // 0xa7
    void SetValue(float v);
    void Sync(float v);
    void MaybeCall();
};
struct GameData {
    char    pad00[0x68];
    float   f68;    // 0x68
    char    pad6c;
    uint8_t m6d;    // 0x6d
    uint8_t mIsInvalid;  // +0x6e, registered by SPSpatialObject.cpp
    uint8_t mbPickable;  // +0x6f
    char    pad70[0x76 - 0x70];
    uint8_t b76;    // 0x76
    char    pad77;
    uint8_t mbIsGhost;   // +0x78
    char    pad79[0x9c - 0x79];
    char*   mp9c;   // 0x9c
    void*   mpA0;   // 0xa0
    char    padA4[0xc0 - 0xa4];
    char*   mpBegin; // 0xc0
    char*   mpEnd;   // 0xc4

    void RemoveOwner(bool b);
    float GetValue();
    bool HasFlag();
};
struct ObjA0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
virtual void v65();
virtual void v66();
virtual void v67();
virtual void v68();
virtual void v69();
virtual void v70();
virtual void v71();
virtual void v72();
virtual void v73();
virtual void v74();
virtual void v75();
virtual void v76();
virtual void v77();
virtual void v78();
virtual void v79();
virtual void v80();
virtual void v81();
virtual void v82();
virtual void v83();
virtual void v84();
virtual void v85();
virtual void v86();
virtual void v87();
    virtual void v88();
    virtual void v89();
};
struct ThisObj { void Refresh(void* param); };   // 0x00b3e810, defined in SPGonzago/_at_00b30000.cpp
struct SpatialPos {
    char  pad00[4];
    float x;   // 0x04
    float y;   // 0x08
    float z;   // 0x0c
    void Fn();
};
struct VecThing {
    char     pad00[4];
    float    x;    // 0x04
    float    y;    // 0x08
    float    z;    // 0x0c
    float    w;    // 0x10
    float    x2;   // 0x14
    float    y2;   // 0x18
    float    z2;   // 0x1c
    char     pad20[0x50 - 0x20];
    uint32_t f50;  // 0x50
    char     pad54[0x74 - 0x54];
    uint8_t  b74;  // 0x74
    void Set3(float* v);
    void Set4(float* v);
};
struct VObj8c {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
    virtual void v8c(int a);
};
struct SpatialModel {
    char     pad00[0x90];
    uint32_t m90;   // 0x90
    uint32_t m94;   // 0x94
    uint32_t m98;   // 0x98
    void SetModelKey3(uint32_t* key);
};
struct VObj174 {
virtual void     v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void     v010();
virtual void v014();
virtual EA::IO::IStream* v018();
virtual VObj174* v01c();
virtual VObj174* v020();
virtual void v024();
virtual void v028();
virtual float* v02c();
virtual void     v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void     v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual VObj174* v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void     v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void     v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void     v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual bool     v090(void** out);
virtual void v094();
virtual bool v098(void* r);
virtual void v09c();
virtual void     v0a0();
virtual void v0a4();
virtual void v0a8();
virtual unsigned int v0ac();
virtual void     v0b0();
virtual void v0b4();
virtual VObj174* v0b8(uint32_t id, uint32_t arg);
virtual bool     v0bc();
virtual void v0c0();
virtual void v0c4();
};
struct ToolSub {
    virtual void AddRef();      // 0x00
    virtual void Release();     // 0x04
};
struct ToolRef {
    ToolSub* mpObject;
    ToolRef& operator=(const ToolRef& src) throw() {
        ToolSub* pNew = src.mpObject;
        ToolSub* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
union ToolF {
    float    f;
    uint32_t i;
};
struct ToolData {
    uint32_t f00;   // 0x00
    uint32_t f04;   // 0x04
    uint8_t  b08;   // 0x08
    uint8_t  b09;   // 0x09
    uint8_t  b0a;   // 0x0a
    float    f0c;   // 0x0c
    uint8_t  b10;   // 0x10
    float    f14;   // 0x14
    float    f18;   // 0x18
    ToolF    f1c;   // 0x1c
    ToolF    f20;   // 0x20
    ToolF    f24;   // 0x24
    uint8_t  b28;   // 0x28
    ToolF    f2c;   // 0x2c
    ToolF    f30;   // 0x30
    ToolF    f34;   // 0x34
    ToolRef  m38;   // 0x38

    ToolData(const ToolData& src);
};
struct SPVec3 { float x, y, z; };
struct CamInfo {
    char     pad00[4];
    uint32_t mFlags;    // 0x04
    char     pad08[0x88 - 0x08];
    float    mDist;     // 0x88
};
// ---- items of slice s00c87be0 end

// ---- items of slice s00c8aa60 begin
extern "C" char g_1695244[];
extern "C" void __cdecl FUN_00c88d10(void* first, void* last, void* dst) throw(...);
extern "C" void __cdecl sub_c8a890(void* self);
extern "C" void* __fastcall EraseEffect(void* v, int, void* first, void* last) throw(...);  // 0x00c8a890, @EraseEffect@16 (definer in _at_00c89d60_b.cpp)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
using Simulator::SpatialEffect;
using Simulator::tEffectInfo;
using Simulator::SpatialEffectVector;
struct Matrix33_s00c8_aa60 {
    float m0, m1, m2, m3, m4, m5, m6, m7, m8;
    void CopyFrom(const Matrix33_s00c8_aa60& o) {
        m0 = o.m0; m1 = o.m1; m2 = o.m2;
        m3 = o.m3; m4 = o.m4; m5 = o.m5;
        m6 = o.m6; m7 = o.m7; m8 = o.m8;
    }
};
namespace Simulator {
struct XformMsg {
    u16      mFlags;      // +0x00
    u16      mCount;      // +0x02
    float    mPosX;       // +0x04
    float    mPosY;       // +0x08
    float    mPosZ;       // +0x0c
    float    mScale;      // +0x10
    Matrix33_s00c8_aa60 mMatrix;     // +0x14
};
}
struct EffectsMgr {
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
    virtual char Resolve(void* id, int a, SpatialEffect** out);   // +0x2c
};
struct ViewVirtuals {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual float* Transform();      // +0x2c  position
    virtual float* Rotation();       // +0x30  quaternion
};
// ---- items of slice s00c8aa60 end


// @ 0x00c88550
__declspec(noinline) void SpatialA::Sync(float v)
{ (void)v; if (f64 != f7c) f64 = f7c; }

// @ 0x00c885b0
extern "C" VObj174* FUN_00c885b0(VObj174* pObj, uint32_t* pData) throw(...)
{
    EA::IO::IStream* pIo = pObj->v020()->v018();
    EA::IO::WriteUint32(pIo, pData, 3, 0);
    pIo = pObj->v020()->v018();
    EA::IO::WriteUint32(pIo, pData + 3, 3, 0);
    return pObj;
}

// @ 0x00c88610
extern "C" VObj174* FUN_00c88610(VObj174* pObj, int* pData) throw(...)
{
    EA::IO::IStream* pIo = pObj->v020()->v018();
    EA::IO::ReadInt32(pIo, pData, 3, 0);
    pIo = pObj->v020()->v018();
    EA::IO::ReadInt32(pIo, pData + 3, 3, 0);
    return pObj;
}

// @ 0x00c88670
void VecThing::Set3(float* v)
{
    bool changed = !(x == v[0] && y == v[1] && z == v[2]);
    memcpy(&x, v, 12);
    if (changed) {
        f50 |= 1;
        b74 = 1;
    }
}

// @ 0x00c886d0
void VecThing::Set4(float* v)
{
    bool changed = !(w == v[0] && x2 == v[1] && y2 == v[2] && z2 == v[3]);
    memcpy(&w, v, 16);
    if (changed) {
        f50 |= 1;
        b74 = 1;
    }
}

// @ 0x00c88790
void GameData::RemoveOwner(bool b)
{
    m6d = b;
    if (mpA0 && b)
        ((ObjA0*)mpA0)->v89();
}

// @ 0x00c887c0
float GameData::GetValue()
{
    if (mp9c)
        return *(float*)(mp9c + 0x88);
    return f68;
}

// @ 0x00c887e0
bool GameData::HasFlag()
{
    if (mp9c != 0)
        return !(*(float*)(mp9c + 0x8c) > 0.0f);
    return *(bool*)&b76;
}

// @ 0x00c88810
void SpatialModel::SetModelKey3(uint32_t* key)
{    if (m90 == key[0] && m94 == key[1] && m98 == key[2])
         return;
    memcpy(&m90, key, 12);
    ((VObj8c*)this)->v8c(1);}

// @ 0x00c88870
void SpatialPos::Fn()
{
    if (SP::PlanetModel()) {
        if (x * x + y * y + z * z > 0.001f)
            ((ThisObj*)SP::GonzagoPhysics())->Refresh(this);
    }
}

// @ 0x00c888e0
Simulator::SpatialEffect* Simulator::cSpatialObject::FindEntry(int id)
{
    for (tEffectInfo* p = mEffects.pBegin; p != mEffects.pEnd; ++p) {
        if (p->mId == id)
            return p->mpEffect;
    }
    return 0;
}

// @ 0x00c88910
__declspec(noinline) bool Simulator::cSpatialObject::HasEffect(int id)
{
    tEffectInfo* p = mEffects.pBegin;
    tEffectInfo* end = mEffects.pEnd;
    do {
        if (p == end) {
            p = 0;
            break;
        }
        if (p->mId == id)
            break;
        ++p;
    } while (true);
    return p != 0;
}

// @ 0x00c88940
int Simulator::cSpatialObject::EffectIsRunning(int id)
{
    tEffectInfo* p = mEffects.pBegin;
    tEffectInfo* end = mEffects.pEnd;
    if (p == end)
        return 0;
    do {
        if (p->mId == id) {
            if (p->mFlag8 == 0)
                break;
            return 1;
        }
        ++p;
    } while (p != end);
    return 0;
}

// @ 0x00c88980
void Simulator::cSpatialObject::StartEffect(int id, int b)
{
    (void)b;
    tEffectInfo* p = mEffects.pBegin;
    tEffectInfo* end = mEffects.pEnd;
    if (p == end)
        return;
    do {
        if (p->mId == id) {
            if (p->mFlag8 == 0) {
                p->mFlag8 = 1;
                p->mFlagA = 1;
            }
            return;
        }
        ++p;
    } while (p != end);
}

// @ 0x00c88ba0
ToolData::ToolData(const ToolData& src)
{
    f00 = src.f00;
    f04 = src.f04;
    b08 = src.b08;
    b09 = src.b09;
    b0a = src.b0a;
    f0c = src.f0c;
    b10 = src.b10;
    f14 = src.f14;
    f18 = src.f18;
    f1c.f = src.f1c.f;
    f20.f = src.f20.f;
    f24.f = src.f24.f;
    b28 = src.b28;
    f2c.f = src.f2c.f;
    f30.f = src.f30.f;
    f34.f = src.f34.f;
    m38.mpObject = src.m38.mpObject;
    if (m38.mpObject)
        m38.mpObject->AddRef();
}

// the AutoRefCount assignment of tEffectInfo::mpEffect: AddRef the new effect, store it, Release the old one
static inline void AssignEffect(SpatialEffect*& dst, SpatialEffect* const& src) throw()
{
    SpatialEffect* pNew = src;
    SpatialEffect* pOld = dst;
    if (pNew != pOld) {
        if (pNew) pNew->e00();
        dst = pNew;
        if (pOld) pOld->e04();
    }
}

// @ 0x00c88c30
tEffectInfo& tEffectInfo::operator=(const tEffectInfo& other)
{
    mId = other.mId;
    mOwner = other.mOwner;
    mFlag8 = other.mFlag8;
    mFlag9 = other.mFlag9;
    mFlagA = other.mFlagA;
    mF0c = other.mF0c;
    mFlag10 = other.mFlag10;
    mF14 = other.mF14;
    mF18 = other.mF18;
    mI1c = other.mI1c;
    mI20 = other.mI20;
    mI24 = other.mI24;
    mFlag28 = other.mFlag28;
    mPad2c = other.mPad2c;
    mPad30 = other.mPad30;
    mPad34 = other.mPad34;
    AssignEffect(mpEffect, other.mpEffect);
    return *this;
}

// @ 0x00c88d90
float FUN_00c88d90(VObj174* pObj)
{
    float res;
    CamInfo* p = (CamInfo*)pObj->v0ac();
    if (p != 0 && (unsigned char)((p->mFlags >> 15) & 1) != 0) {
        res = p->mDist;
    } else {
        VObj174* pViewer = ((VObj174*)SP::App())->v050()->v01c();
        SPVec3 pos;
        ((SP::cViewer*)pViewer)->GetCameraLocationInfo((cSPVector3*)&pos, 0, 0, 0);
        float* loc = pObj->v02c();
        float dx = loc[0] - pos.x;
        float dy = loc[1] - pos.y;
        float dz = loc[2] - pos.z;
        res = sqrtf(dz * dz + dy * dy + dx * dx);
    }
    return res;
}

struct EffectElem;
struct EffectVector;

// @ 0x00c8a910  eastl::vector<tEffectInfo>::insert
void __fastcall F8a910(EffectVector* v, int, EffectElem* pos, EffectElem* value);

// @ 0x00c8aa60
void Simulator::cSpatialObject::UpdateEffects()
{
    if (mEffects.pBegin == mEffects.pEnd)
        return;

    float t = FUN_00c88d90((VObj174*)this);

    if (*(u8*)0x1695244 == 0) {
        for (tEffectInfo* it = mEffects.pBegin; it != mEffects.pEnd; ) {
            SpatialEffect* e = (SpatialEffect*)it->mpEffect;
            if (!e) {
                it = (tEffectInfo*)((char*)it + 0x3c);
                continue;
            }
            char active = e->e10();
            bool flag = it->mFlag9 != 0 || it->mFlagA != 0;
            if (active || flag) {
                if (it->mF0c <= t) {
                    if (active)
                        ((SpatialEffect*)it->mpEffect)->e0c(0);
                } else if (it->mFlag8 && !active && flag) {
                    ((SpatialEffect*)it->mpEffect)->e08(0);
                    it->mFlagA = 0;
                }
                it = (tEffectInfo*)((char*)it + 0x3c);
            } else {
                if ((tEffectInfo*)((char*)it + 0x3c) < mEffects.pEnd)
                    FUN_00c88d10((char*)it + 0x3c, mEffects.pEnd, it);
                mEffects.pEnd = (tEffectInfo*)((char*)mEffects.pEnd - 0x3c);
                if (mEffects.pEnd->mpEffect)
                    ((SpatialEffect*)mEffects.pEnd->mpEffect)->e04();
            }
        }
        return;
    }

    for (tEffectInfo* it = mEffects.pBegin; it != mEffects.pEnd; ) {
        char local = 0;
        if (!it->mFlag8) {
            it = (tEffectInfo*)((char*)it + 0x3c);
            continue;
        }

        SpatialEffect* e = (SpatialEffect*)it->mpEffect;
        if (it->mF0c > t) {
            if (e) {
                local = e->e10();
            } else {
                EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
                if (mgr->Resolve((void*)it->mOwner, 0, (SpatialEffect**)&it->mpEffect)) {
                    Simulator::XformMsg msg;
                    ((::XformMsg*)&msg)->XformMsg::XformMsg();
                    float* pos = ((ViewVirtuals*)this)->Transform();
                    msg.mPosX = pos[0];
                    msg.mPosY = pos[1];
                    msg.mPosZ = pos[2];
                    msg.mFlags |= 4;
                    msg.mCount++;
                    float* quat = ((ViewVirtuals*)this)->Rotation();
                    Matrix33_s00c8_aa60 mat;
                    ((float* (__cdecl*)(float*, const float*))SP::Matrix3FromQuaternion)(&mat.m0, quat);
                    msg.mMatrix.CopyFrom(mat);
                    msg.mFlags |= 2;
                    msg.mCount++;
                    ((SpatialEffect*)it->mpEffect)->e18(&msg);
                    if (it->mFlag28)
                        ((SpatialEffect*)it->mpEffect)->e44(5, &it->mI1c, 3);
                    ((SpatialEffect*)it->mpEffect)->e08(0);
                    local = 1;
                }
            }
        } else {
            if (e) {
                local = e->e10();
                ((SpatialEffect*)it->mpEffect)->e0c(0);
                if (it->mpEffect) {
                    it->mpEffect = 0;
                    ((SpatialEffect*)e)->e04();
                }
            } else if (!it->mFlag9) {
                local = 0;
            }
        }

        if (it->mFlag8 && !local) {
            SpatialEffect* dead = (SpatialEffect*)it->mpEffect;
            if (dead) {
                it->mpEffect = 0;
                dead->e04();
            }
            if ((tEffectInfo*)((char*)it + 0x3c) < mEffects.pEnd)
                FUN_00c88d10((char*)it + 0x3c, mEffects.pEnd, it);
            mEffects.pEnd = (tEffectInfo*)((char*)mEffects.pEnd - 0x3c);
            if (mEffects.pEnd->mpEffect)
                ((SpatialEffect*)mEffects.pEnd->mpEffect)->e04();
        } else {
            it = (tEffectInfo*)((char*)it + 0x3c);
        }
    }
}

// @ 0x00c8ad30
void Simulator::cSpatialObject::DestroyEffect(int id, int transition)
{
    SpatialEffectVector* vec = &mEffects;
    tEffectInfo* end = vec->pEnd;
    tEffectInfo* it = vec->pBegin;
    for (; it != end; it = (tEffectInfo*)((char*)it + 0x3c)) {
        if (it->mId != id) continue;
        SpatialEffect* pe = it->mpEffect;
        if (pe) {
            if (pe->e10() || it->mFlag8) {
                it->mpEffect->e0c(transition);
            }
        }
        mEffects.erase(it);
        return;
    }
}

// @ 0x00c8add0
__declspec(noinline) void Simulator::SpatialEffectVector::push_back_default()
{    if (pEnd < pCap) {
        tEffectInfo* slot = pEnd;
        pEnd = slot + 1;
        if (slot)
            slot->mpEffect = 0;
        return;
    }
    SpatialEffect* __restrict e;
    {
        tEffectInfo tmp;
        tmp.mpEffect = 0;
        DoInsertValue(pEnd, tmp);
        e = tmp.mpEffect;
    }
    if (e)
        e->e04();
}

extern "C" unsigned char g_01695244[];
extern "C" unsigned char g_01695248[];
extern "C" unsigned char g_016952d0[];
extern "C" float g_016952f4;
extern "C" float g_016952f8;
extern "C" float g_016952fc;
struct il2c_so3_s00c8ae20 { int m0; int m1; int m2; };
struct il2c_vc1_s00c8ae20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00c8ae20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00c8ae20 {
    virtual void s0(); virtual void s1();
};


struct il2c_m1_00c8ae20 {
    __forceinline void f() {
        int t1034;
        int t1040;
        t1034 = (int)(*(int*)((char*)this));
        if (t1034 != (int)0) {
            ((il2c_vc2_s00c8ae20*)(t1034))->s3((int)((int)1));
            t1040 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (t1040 != (int)0) {
                ((il2c_vc3_s00c8ae20*)(t1040))->s1();
            }
        }
    }
};

struct S1_00c8ae20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
    char pad_4[188];
    int f_c0;
    int f_c4;
};
struct S2_00c8ae20 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
// @ 0x00c8ae20
Simulator::SpatialEffect* Simulator::cSpatialObject::CreateEffectInternal(void* p2, int p3, void* p4, int p5)
{
    int arg1 = (int)p2;
    int arg2 = p3;
    int arg3 = (int)p4;
    int arg4 = p5;
    S1_00c8ae20* self = (S1_00c8ae20*)this;
    S2_00c8ae20* obj1;
    int buf1[9];
    S2_00c8ae20* obj2 = 0;
    int n1 = (int)obj2;
    int il2c_f1d = 0;
    do {
        int buf2[14];
        if (*g_01695244 == (unsigned char)(int)obj2) {
            il2c_vc1_s00c8ae20* obj3 = (il2c_vc1_s00c8ae20*)SP::EffectsManager();
            S2_00c8ae20* obj4 = (S2_00c8ae20*)*(volatile int*)&n1;
            il2c_vc1_s00c8ae20* obj5 = obj3;
            if (obj4 != obj2) {
                n1 = (int)obj2;
                obj4->v1();
            }
            if ((unsigned char)obj5->s11(arg1, arg2, (int)&n1) == 0) {
                break;
            }
        }
        int n2 = self->f_c0;
        int n3 = self->f_c4;
                int il2c_f2e = 0;
        if (n2 != n3) {
            do {
                if (*(int*)n2 == arg3) {
                    il2c_f2e = 1;
                    break;
                }
                n2 += 60;
            } while (n2 != n3);
        }
        if (il2c_f2e == 0) {
            mEffects.push_back_default();
            n2 = self->f_c4 - 60;
        } else {
            ((il2c_m1_00c8ae20*)(n2 + 56))->f();
        }
        *(int*)n2 = arg3;
        *(int*)((char*)n2 + 4) = arg1;
        S2_00c8ae20* obj7 = (S2_00c8ae20*)n1;
        S2_00c8ae20* obj8 = (S2_00c8ae20*)*(int*)((char*)n2 + 0x38);
        S2_00c8ae20* obj9 = obj7;
        if (obj7 != obj8) {
            if (obj7 != 0) {
                obj7->v0();
            }
            *(int*)((char*)n2 + 0x38) = (int)obj9;
            if (obj8 != 0) {
                obj8->v1();
            }
        }
        float f1 = 256.0f;
        float f2 = 0.0f;
        *(float*)((char*)n2 + 0xc) = f1;
        float f3 = 1.0f;
        *(unsigned char*)((char*)n2 + 8) = 0;
        *(unsigned char*)((char*)n2 + 9) = arg4;
        *(unsigned char*)((char*)n2 + 0xa) = 0;
        *(unsigned char*)((char*)n2 + 0x10) = 0;
        *(float*)((char*)n2 + 0x14) = f3;
        *(float*)((char*)n2 + 0x18) = f2;
        *(il2c_so3_s00c8ae20*)((char*)n2 + 0x1c) = *(il2c_so3_s00c8ae20*)g_01695248;
        *(unsigned char*)((char*)n2 + 0x28) = 0;
        obj1 = (S2_00c8ae20*)n1;
        if (obj1 == 0) {
            il2c_f1d = 1;
            break;
        }
        *(unsigned short*)&buf2[0] = 0;
        *(unsigned short*)((char*)&buf2 + 2) = 0;
        *(float*)&buf2[1] = g_016952f4;
        *(float*)&buf2[2] = g_016952f8;
        *(float*)&buf2[3] = g_016952fc;
        *(float*)&buf2[4] = f3;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&buf2[5])->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)g_016952d0);
        *(il2c_so3_s00c8ae20*)((char*)&buf2 + 4) = *(il2c_so3_s00c8ae20*)self->v11();
        *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 4;
        int n4 = 1;
        *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n4;
        ((float* (__cdecl*)(...))SP::Matrix3FromQuaternion)(&buf1, self->v12());
        memcpy((void*)&buf2[5], (void*)&buf1, (unsigned int)36);
        S2_00c8ae20* obj10 = (S2_00c8ae20*)n1;
        *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 2;
        *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n4;
        obj10->v6((int)&buf2);
    } while (0);
    if (il2c_f1d == 0) {
        obj1 = (S2_00c8ae20*)n1;
    }
    S2_00c8ae20* obj11 = obj1;
    if (obj1 != 0) {
        obj1->v1();
    }
    return (Simulator::SpatialEffect*)obj11;
}

// @ 0x00c8b040
void Simulator::cSpatialObject::CreateEffect4(void* a, void* b, void* c, void* d)
{    CreateEffectInternal(a, (int)b, c, (int)d);
    _ReadWriteBarrier();}

// @ 0x00c8b060
void Simulator::cSpatialObject::CreateEffect3(void* a, void* b, void* c)
{
    CreateEffectInternal(a, (int)b, c, 1);
}

// @ 0x00c8b080
void Simulator::cSpatialObject::CreateEffect1(void* a)
{
    CreateEffectInternal(a, 0, a, 1);
}

struct il2c_vc0_s00c8b0a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00c8b0a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual unsigned __int64 s24();
};
struct il2c_vc2_s00c8b0a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual unsigned __int64 s24();
};
struct il2c_vc3_s00c8b0a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_gm_s00c8b0a0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm_s00c8b0a0::*il2c_gp_s00c8b0a0)(unsigned int, unsigned int);
// @ 0x00c8b0a0
void Simulator::cSpatialObject::DestroyAllEffects(int param)
{
    unsigned __int64 t7;
    unsigned __int64 t8;
    unsigned __int64 t12;
    unsigned __int64 t13;
    int t1002 = *(int*)((char*)this + 196);
    int t1004 = (int)this + 192;
    int t1006 = *(int*)t1004;
    if (t1006 != t1002) {
        do {
            if ((int)(*(int*)((char*)t1006 + 56)) != 0) {
                int t1009 = *(int*)((char*)t1006 + 56);
                int t1012 = (int)((il2c_vc0_s00c8b0a0*)t1009)->s4();
                if ((unsigned char)t1012 != (unsigned char)0 || (unsigned char)*(unsigned char*)((char*)t1006 + 8) != (unsigned char)t1012) {
                    t7 = (unsigned __int64)((il2c_vc1_s00c8b0a0*)(((int)(*(int*)((char*)t1006 + 56)))))->s24();
                    t8 = (unsigned __int64)(t7 >> 32);
                    do {
                        if (t7 != 717185365 || t8 != 0) {
                            t12 = (unsigned __int64)((il2c_vc2_s00c8b0a0*)(((int)(*(int*)((char*)t1006 + 56)))))->s24();
                            t13 = (unsigned __int64)(t12 >> 32);
                            if (t12 != 574749126 || t13 != 0) {
                                break;
                            }
                        }
                        param = 1;
                    } while (0);
                    ((il2c_vc3_s00c8b0a0*)(((int)(*(int*)((char*)t1006 + 56)))))->s3((int)param);
                }
            }
            t1006 = t1006 + 60;
        } while (t1006 != t1002);
    }
    void* erase = (void*)&EraseEffect;
    (((il2c_gm_s00c8b0a0*)t1004)->**(il2c_gp_s00c8b0a0*)&erase)((unsigned int)(((int)(*(int*)t1004))), (unsigned int)(((int)(*(int*)((char*)t1004 + 4)))));
}

// @ 0x00c8b130
Simulator::SpatialEffect* Simulator::cSpatialObject::CreateAndStartEffect(void* p2, int p3, void* p4)
{
    SpatialEffect* e = CreateEffectInternal(p2, p3, p4, 1);
    if (g_1695244[0] || e) {
        for (tEffectInfo* it = mEffects.pBegin; it != mEffects.pEnd; ++it) {
            if (it->mId == (int)p4) {
                if (!it->mFlag8) { it->mFlag8 = 1; it->mFlagA = 1; }
                return e;
            }
        }
    }
    return e;
}

// @ 0x00c8b1a0
void Simulator::cSpatialObject::sub_b1a0(void* p)
{ CreateAndStartEffect(p, 0, p); }

// @ 0x00c8b1b0
Simulator::SpatialEffect* Simulator::cSpatialObject::sub_b1b0(void* p2, int p3, void* p4)
{
    SpatialEffect* e = CreateEffectInternal(p2, p3, p4, 0);
    if (e) {
        for (tEffectInfo* it = mEffects.pBegin; it != mEffects.pEnd; ++it) {
            if (it->mId == (int)p4) {
                if (!it->mFlag8) { it->mFlag8 = 1; it->mFlagA = 1; }
                return e;
            }
        }
    }
    return e;
}

// @ 0x00c8b210
void Simulator::cSpatialObject::sub_b210(void* p)
{ sub_b1b0(p, 0, p); }

struct il2c_vc0_s00c8b220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00c8b220 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s00c8b220 {
    virtual void s0(); virtual void s1();
};
struct C_00c8b130_s00c8b220 { int FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
// @ 0x00c8b220
bool Simulator::cSpatialObject::sub_b220(int param2, int id, char create, void** out)
{
    int t1006 = *(int*)((char*)this + 192);
    int t1007 = *(int*)((char*)this + 196);
    bool t1009 = false;
    int t1010 = 0;
    if (t1006 != t1007) {
        while (*(int*)t1006 != (int)id && (t1006 = (int)(t1006 + 60), t1006 != t1007)) {
        }
    }
    if (create != 0) {
        if (t1006 == t1007) {
            t1010 = ((int)((C_00c8b130_s00c8b220*)this)->FUN_00c8b130(param2, 0, id));
            t1009 = (t1010 != 0);
        } else {
            t1010 = *(int*)((char*)t1006 + 56);
        }
    } else if (t1006 != t1007) {
        int t1016 = *(int*)((char*)t1006 + 56);
        if (t1016 != 0) {
            int t1019 = (int)((il2c_vc0_s00c8b220*)t1016)->s4();
            if ((unsigned char)t1019 != (unsigned char)0 || (unsigned char)*(unsigned char*)((char*)t1006 + 8) != (unsigned char)t1019) {
                ((il2c_vc1_s00c8b220*)*(int*)((char*)t1006 + 56))->s3(0);
            }
        }
        int t1029 = t1006 + 60;
        int t1028 = *(int*)((char*)this + 196);
        if ((unsigned int)t1029 < t1028) {
            ((void(__cdecl*)(...))&FUN_00c88d10)(t1029, t1028, t1006);
        }
        *(int*)((char*)this + 196) += (-60);
        int t1033 = *(volatile int*)((char*)this + 196);
        int t1034 = *(int*)((char*)t1033 + 56);
        if (t1034 != 0) {
            ((il2c_vc2_s00c8b220*)t1034)->s1();
        }
    }
    if ((int)out != 0) {
        *(int*)(char*)out = t1010;
    }
    return t1009;
}

// @ 0x00c8b2e0
void Simulator::cSpatialObject::sub_b2e0()
{
    char* self = (char*)this;
    // [self+0x9c] holds a pointer to a handle whose first field is the real object;
    // the original loads ecx = *(void**)(self+0x9c) then edx = *ecx (the vtable) and
    // passes the handle, not the object, as the first stack argument.
    void* h1 = *(void**)(self + 0x9c);
    if (h1) {
        void* o1 = *(void**)h1;
        ((void(__thiscall*)(void*, void*, int))(*(void***)o1)[0x16c / 4])(o1, h1, 0);
    }
    void* h2 = *(void**)(self + 0x9c);
    if (h2) {
        *(void**)(self + 0x9c) = 0;
        if (*(int*)((char*)h2 + 0x40) > 1) --*(int*)((char*)h2 + 0x40);
        else {
            void* o2 = *(void**)h2;
            ((void(__thiscall*)(void*, void*, bool))(*(void***)o2)[0x170 / 4])(
                o2, h2, (bool)(((*(u32*)((char*)h2 + 4)) >> 31) & 1));
        }
    }
    void* c = *(void**)(self + 0xa0);
    if (c) {
        *(void**)(self + 0xa0) = 0;
        ((void(__thiscall*)(void*))(*(void***)c)[4 / 4])(c);
    }
    DestroyAllEffects(1);
}

// @ 0x00e92620
void cSpatialObjectView::SetIsInWorld(bool b)
{
    void* p = (void*)VC0(void*, this, 0x2c);
    if (p == 0)
        return;
    if (b) {
        void** slot0 = *(void***)*(void**)p;
        ((void (__stdcall*)(void*, int))slot0[0x16c / 4])(p, 1);
    } else {
        void** slot0 = *(void***)*(void**)p;
        ((void (__stdcall*)(void*, int))slot0[0x16c / 4])(p, 0);
    }
}

// @ 0x00e92660
cSpatialObjectView::~cSpatialObjectView()
{
    cSpatialObject* o = mpObject;
    *(void**)this = (void*)g_1486c00;
    if (o != 0)
        VC0(void, o, 0xa4);

    o = mpObject;
    if (o != 0) {
        mpObject = 0;
        VC0(void, o, 0xc0);
    }
    void* c = mpObjectCombatant;
    mpObjectCombatant = 0;
    if (c != 0)
        VC0(void, c, 0x64);

    c = mpObjectCombatant;
    if (c != 0)
        VC0(void, c, 0x64);

    o = mpObject;
    if (o != 0)
        VC0(void, o, 0xc0);

    *(void**)this = (void*)g_1455648;
}

// @ 0x00e926d0
struct ISpatialObj_926d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual float GetScale();                         // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void SetModel(void* key, float scale);    // +0x64
};
__declspec(noinline) void cSpatialObjectView::SetModel_926d0(void* model)
{
    *(uint32_t*)((char*)mpObject + 0x50) &= 0xffffffefu;
    ISpatialObj_926d0* o = (ISpatialObj_926d0*)mpObject;
    o->SetModel((char*)model + 0x70, o->GetScale());
    cSpatialObject* obj = mpObject;
    void* go = obj ? (void*)VC1(void*, obj, 0xb8, uint32_t, 0x17f243bu) : 0;
    ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770((cGameObject*)go, true);
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0_s00e92740 { int m(unsigned int); };
typedef int (il2c_gm0_s00e92740::*il2c_gp0_s00e92740)(unsigned int);
struct il2c_vc1_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc2_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc3_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc4_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct il2c_vc5_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual int s34();
};
struct il2c_vc6_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc7_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual int s40(int);
};
struct il2c_vc8_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc9_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39();
};
struct il2c_gm10_s00e92740 { void m(); };
typedef void (il2c_gm10_s00e92740::*il2c_gp10_s00e92740)();
struct il2c_vc11_s00e92740 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm12_s00e92740 { int m(); };
typedef int (il2c_gm12_s00e92740::*il2c_gp12_s00e92740)();
struct il2c_vc13_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(int);
};
struct il2c_vc14_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc15_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
};
struct il2c_vc16_s00e92740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
extern "C" unsigned char g_013f94d4[];
// @ 0x00e92740
void cSpatialObjectView::MakeView_740(void* a, void* b, void* c, void* d)
{
    int t1013, t1035, t1038, t1041, t1042, t1043, t1044, t1047;
    int t1121;
    if ((int)a != 0) {
        int t1010 = (int)(((il2c_gm0_s00e92740*)a)->*(*(il2c_gp0_s00e92740*)&(*(int*)((char*)(((int)(*(int*)(char*)a))) + 12))))((unsigned int)&FUN_01186577);
        t1013 = t1010;
    } else {
        t1013 = 0;
    }
    int t1014 = *(int*)&mpObject;
    if (t1013 != t1014) {
        if (t1013 != 0) {
            ((il2c_vc1_s00e92740*)t1013)->s47();
        }
        *(int*)&mpObject = t1013;
        if (t1014 != 0) {
            ((il2c_vc2_s00e92740*)t1014)->s48();
        }
    }
    int t1027 = *(int*)&mpObject;
    if (t1027 != 0) {
        int t1034 = ((int)((il2c_vc3_s00e92740*)t1027)->s43());
        do {
            if (t1034 == 0 || (t1035 = (int)mpObject, t1038 = (int)((il2c_vc4_s00e92740*)t1035)->s38(), t1041 = (int)(*(int*)t1038), !(t1041 == *(int*)(char*)c && (t1042 = (int)(*(int*)((char*)t1038 + 4)), (t1042 == *(int*)((char*)c + 4) && (t1043 = (int)(*(int*)((char*)t1038 + 8)), (t1043 == *(int*)((char*)c + 8) && (t1044 = (int)mpObject, t1047 = (int)((il2c_vc5_s00e92740*)t1044)->s34(), (unsigned char)t1047 == (unsigned char)0)))))))) {
                ((il2c_vc6_s00e92740*)mpObject)->s37((int)c);
                if ((unsigned char)((int)((il2c_vc7_s00e92740*)(int)mpObject)->s40((int)b)) != (unsigned char)0) {
                    t1034 = ((int)((il2c_vc8_s00e92740*)mpObject)->s43());
                    if (t1034 == 0) {
                        break;
                    }
                    unsigned char t1075 = (unsigned char)((int)((unsigned char)((int)((il2c_vc9_s00e92740*)(int)mpObject)->s39())) == 0);
                    mbField30 = (unsigned char)t1075;
                    if (t1075 == 0) {
                        ((Simulator::cSpatialObjectView*)this)->SetModel_926d0((void *)t1034);
                    }
                }
            }
            if (t1034 != 0) {
                if (mField14 != 0) {
                    *(int*)((char*)this + 24) = (int)(((int)(*(int*)((char*)t1034 + 76))));
                    *(int*)((char*)this + 28) = (int)(((int)(*(int*)((char*)t1034 + 80))));
                    *(int*)((char*)this + 32) = (int)(((int)(*(int*)((char*)t1034 + 84))));
                } else {
                    *(int*)((char*)this + 24) = (int)(((int)(*(int*)(char*)d)));
                    *(int*)((char*)this + 28) = (int)(((int)(*(int*)((char*)d + 4))));
                    *(int*)((char*)this + 32) = (int)(((int)(*(int*)((char*)d + 8))));
                    *(int*)((char*)t1034 + 76) = (int)(((int)(*(int*)(char*)d)));
                    *(int*)((char*)t1034 + 80) = (int)(((int)(*(int*)((char*)d + 4))));
                    *(int*)((char*)t1034 + 84) = (int)(((int)(*(int*)((char*)d + 8))));
                }
                int t1090 = *(int*)((char*)t1034 + 100);
                if ((int)a != t1090) {
                    if ((int)a != 0) {
                        (((il2c_gm10_s00e92740*)a)->*(*(il2c_gp10_s00e92740*)&(*(int*)((char*)(((int)(*(int*)(char*)a)))))))();
                    }
                    *(int*)((char*)t1034 + 100) = (int)a;
                    if (t1090 != 0) {
                        ((il2c_vc11_s00e92740*)t1090)->s1();
                    }
                }
                *(int*)((char*)t1034 + 96) = (int)(((il2c_gm12_s00e92740*)a)->*(*(il2c_gp12_s00e92740*)&(*(int*)((char*)(((int)(*(int*)(char*)a))) + 32))))();
                ((il2c_vc13_s00e92740*)mpObject)->s35(0);
                mbField31 = 0;
            }
        } while (0);
        int t1115 = *(int*)&mpObject;
        if (t1115 != 0) {
            t1121 = ((int)((il2c_vc14_s00e92740*)t1115)->s46((int)g_013f94d4));
        } else {
            t1121 = 0;
        }
        int t1122 = *(int*)&mpObjectCombatant;
        if (t1121 != t1122) {
            if (t1121 != 0) {
                ((il2c_vc15_s00e92740*)t1121)->s24();
            }
            *(int*)&mpObjectCombatant = t1121;
            if (t1122 != 0) {
                ((il2c_vc16_s00e92740*)t1122)->s25();
            }
        }
    }
}

// stand-in vtables for FUN_00e92910 (copied from _at_00e92910.cpp)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual int s47();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual int s48();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual int s43();
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};


// @ 0x00e92910
extern "C" void __fastcall FUN_00e92910(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1022;
    int t1025;
    int t1030;
    int t1031;
    int t1034;
    int t1040;
    int t1046;
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    if (t1004 != (int)0) {
        t1009 = (int)(t1004);
        t1012 = (int)((il2c_vc0*)(t1009))->s3((int)0x1186577);
        t1013 = (int)(t1012);
    } else {
        t1013 = (int)((int)0);
    }
    t1014 = (int)(*(int*)((char*)(t1006) + 12));
    if (t1013 != t1014) {
        if (t1013 != (int)0) {
            t1017 = (int)(t1013);
            t1012 = (int)((il2c_vc1*)(t1017))->s47();
        }
        *(int*)((char*)(t1006) + 12) = (int)(t1013);
        if (t1014 != (int)0) {
            t1022 = (int)(t1014);
            t1012 = (int)((il2c_vc2*)(t1022))->s48();
        }
    }
    t1025 = (int)(*(int*)((char*)(t1006) + 12));
    if (t1025 != (int)0) {
        t1012 = (int)((il2c_vc3*)(t1025))->s43();
        t1030 = (int)(t1012);
        if (t1030 != (int)0) {
            t1031 = (int)(*(int*)((char*)(t1030) + 100));
            if (t1004 != t1031) {
                if (t1004 != (int)0) {
                    t1034 = (int)(t1004);
                    ((il2c_vc4*)(t1034))->s0();
                }
                *(int*)((char*)(t1030) + 100) = (int)(t1004);
                if (t1031 != (int)0) {
                    t1040 = (int)(t1031);
                    ((il2c_vc5*)(t1040))->s1();
                }
            }
            t1046 = (int)(t1004);
            t1012 = (int)((il2c_vc6*)(t1046))->s8();
            *(int*)((char*)(t1030) + 96) = (int)(t1012);
        }
    }
    return;
}

// 0x00e92910: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e92910/s00e92910.cpp
void cSpatialObjectView::Init(void* gamedata)
{
    void* newObj = 0;
    if (gamedata != 0)
        newObj = (void*)VC1(void*, gamedata, 0xc, uint32_t, 0x1186577);

    if (newObj != mpObject) {
        if (newObj != 0)
            VC0(void, newObj, 0xbc);
        cSpatialObject* old = mpObject;
        mpObject = (Simulator::cSpatialObject*)newObj;
        if (old != 0)
            VC0(void, old, 0xc0);
    }
    if (mpObject == 0)
        return;
    void* sub = (void*)VC0(void*, mpObject, 0xac);
    if (sub == 0)
        return;

    void* oldc = *(void**)((char*)sub + 0x64);
    if (gamedata != oldc) {
        if (gamedata != 0)
            (*(void(__thiscall**)(void*))gamedata)(gamedata);
        *(void**)((char*)sub + 0x64) = gamedata;
        if (oldc != 0)
            (*(void(__thiscall**)(void*, int))(*(void**)oldc))(oldc, 0);
    }
    *(uint32_t*)((char*)sub + 0x60) = VC0(uint32_t, gamedata, 0x20);
}

// @ 0x00e929b0
void* cSpatialObjectView::SetModel()
{
    cSpatialObject* o = mpObject;
    if (o != 0)
        return (void*)VC0(void*, o, 0xac);
    return 0;
}

// @ 0x00e929f0
void* cSpatialObjectView::GetData()
{
    cSpatialObject* o = mpObject;
    if (o != 0)
        return (void*)VC1(void*, o, 0xb8, uint32_t, 0x17f243b);
    return 0;
}

#include "SP/cMWModel.h"

struct HighlightUIState {
    char pad[0xcc];
    int mMode;
};
extern "C" HighlightUIState* g_016c7aa4;

// @ 0x00e92a10
__declspec(noinline) void e92a10_c(void* obj)
{
    HighlightUIState* g = g_016c7aa4;
    if (!g)
        return;
    int active = (g->mMode == 1) ? 1 : 0;
    _ReadWriteBarrier();
    if (!(active & 0xff))
        return;

    GameData* object = static_cast<GameData*>(obj);
    SP::cMWModel* model = VC0(SP::cMWModel*, obj, 0xac);
    if (!model)
        return;

    const uint32_t highlight = 1u << SP::cMWModel::kFlagSelectionHighlight;
    uint32_t& flags = *reinterpret_cast<uint32_t*>(model->mFlags);
    if (object->mbPickable && VC0(bool, obj, 0x20)) {
        void* owner = FUN_00ae66d0(obj);
        bool owned;
        // Keep model in ESI across the owner queries. The compiler merges the arms.
        if ((unsigned int)model & 0x100) owned = owner && owner == FUN_00efe5a0();
        else owned = owner && owner == FUN_00efe5a0();
        if (object->mIsInvalid) {
            flags |= highlight;
            model->mHighlightType = SP::cMWModel::kHighlightTypeInvalid;
            return;
        }
        if (object->mbIsGhost) {
            flags |= highlight;
            model->mHighlightType = SP::cMWModel::kHighlightEditorRollover;
            return;
        }
        if (owned) {
            bool visible = VC0(bool, obj, 0x24);
            flags |= highlight;
            if (visible) {
                _ReadWriteBarrier();
                model->mHighlightType = SP::cMWModel::kHighlightTypeRolloverSelected;
                return;
            }
            model->mHighlightType = SP::cMWModel::kHighlightTypeSelected;
            return;
        }
        if (VC0(bool, obj, 0x24)) {
            flags |= highlight;
            model->mHighlightType = SP::cMWModel::kHighlightTypeRollover;
            return;
        }
    }
    flags &= ~highlight;
}

// @ 0x00e92af0
cSpatialObjectView::cSpatialObjectView()
{
    mField08 = 0;
    mField04 = 0;
    *(void**)this = (void*)g_1486c00;
    mpObject = 0;
    mpObjectCombatant = 0;
    mField14 = 0;
    mColor.x = g_defaultColorR;
    mColor.y = g_defaultColorG;
    mColor.z = g_defaultColorB;
    mField24 = 0;
    mField28 = 0;
    mField2c = 0;
    mbField30 = 0;
    mbField31 = 0;
    mbField32 = 0;
}

// The view's two loading entries and the game object as real interfaces, and a placement form for the allocation.
struct Place_00e92b50 {};
inline void* operator new(size_t, void* p, Place_00e92b50) { return p; }
struct Vec3_00e92b50 {
    float x, y, z;
};
struct View_00e92b50 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void LoadDefault(void* gamedata);                                                  // +0x24
    virtual void Load(void* gamedata, void* world, const Vec3_00e92b50& position, void* color);   // +0x28
};
struct GameObject_00e92b50 {
    virtual void g00(); virtual void g04(); virtual void g08();
    virtual GameObject_00e92b50* Cast(uint32_t type);                                              // +0x0c
    virtual void g10(); virtual void g14(); virtual void g18(); virtual void g1c();
    virtual void g20(); virtual void g24(); virtual void g28(); virtual void g2c();
    virtual void g30(); virtual void g34(); virtual void g38(); virtual void g3c();
    virtual void g40(); virtual void g44(); virtual void g48(); virtual void g4c();
    virtual void g50(); virtual void g54(); virtual void g58(); virtual void g5c();
    virtual void g60(); virtual void g64(); virtual void g68(); virtual void g6c();
    virtual void g70(); virtual void g74(); virtual void g78(); virtual void g7c();
    virtual void g80(); virtual void g84(); virtual void g88(); virtual void g8c();
    virtual bool HasPosition();                                                               // +0x90
    virtual void g94();
    virtual const Vec3_00e92b50* GetPosition();                                                    // +0x98
};

// @ 0x00e92b50
cSpatialObjectView* cSpatialObjectView::MakeView_92b50(void* gamedata)
{
    void* const memory = operator new[](0x34, "Simulator/cSpatialObjectView", 0, 0, 0, 0);
    cSpatialObjectView* v = memory ? new (memory, Place_00e92b50()) cSpatialObjectView : 0;
    if (gamedata != 0) {
        GameObject_00e92b50* const obj = ((GameObject_00e92b50*)gamedata)->Cast(0x1186577);
        if (obj != 0) {
            v->mField14 = 1;
            if (obj->HasPosition())
                ((View_00e92b50*)v)->Load(gamedata, SP::GonzagoModelWorld(), Vec3_00e92b50(*obj->GetPosition()), &mColor);
            else
                ((View_00e92b50*)v)->LoadDefault(gamedata);
        }
    }
    return v;
}

// @ 0x00e92c60
unsigned char cSpatialObjectView::GetIsInWorld()
{
    void* p = (void*)VC0(void*, this, 0x2c);
    if (p != 0) {
        unsigned char b = (*(uint32_t*)((char*)p + 4) >> 0xf);
        b &= 1;
        return b;
    }
    return 0;
}

// @ 0x00e92c80
unsigned char cSpatialObjectView::GetIsVisible()
{
    void* p = (void*)VC0(void*, this, 0x2c);
    if (p == 0)
        return 0;
    unsigned char b = *(unsigned char*)((char*)p + 4);
    b &= 1;
    return b;
}

// @ 0x00e92ca0
void cSpatialObjectView_s00e9_2ca0::HandleSimulationUpdate(int deltaTimeMS, int deltaTime)
{
    cSpatialObject_s00e9_2ca0* obj = mpObject;
    if (FU8(&obj->mModelKey, 5) == 0)
        return;

    void* model = GetModel();

    bool transition = false;
    if (mbField30) {
        if (model == 0) {
            mbField30 = 0;
            obj->mFlags &= ~0x10u;
        } else if (VC0_s00e9_2ca0(bool, mpObject, 0x9c)) {
            mbField30 = 0;
            transition = true;
            ((Simulator::cSpatialObjectView*)this)->SetModel_926d0(model);
        }
    }

    if (VC0_s00e9_2ca0(bool, mpObject, 0x88)) {
        float* pos = (float*)VC1_s00e9_2ca0(void*, mpObject, 0x98, void*, &mColor);
        (void)pos;
        void* world = SP::GonzagoModelWorld();
        void* m = (void*)VC1_s00e9_2ca0(void*, this, 0x0c, void*, world);
        v28(m);
        cSpatialObject_s00e9_2ca0* o = mpObject;
        if ((FU8(o, 0x50) & 8) != 0) {
            void* p = 0;
            if (o)
                p = (void*)VC1_s00e9_2ca0(void*, o, 0xb8, uint32_t, 0x17f243b);
            ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770((cGameObject*)p, true);
        }
        model = GetModel();
    }

    if ((FU8(mpObject, 0x50) & 4) != 0 && model != 0) {
        ((Matrix33*)((char*)model + 8))->Assign(*(const Matrix33*)g_16c5b34);
        VC1_s00e9_2ca0(void, this, 0x38, void*, (char*)model + 8);
        float* a = (float*)((char*)model + 0x24);
        float* b = (float*)((char*)this + 0x2c);
        VC1_s00e9_2ca0(void, this, 0x3c, void*, Matrix33ToQuaternion(a, b));
    }

    if ((FU32(mpObject, 0x50) & 0x400) == 0) {
        mpObject->KillEffect(0x48e3a72, 1);
    } else if (!((Simulator::cSpatialObject*)mpObject)->HasEffect(0x48e3a72)) {
        mpObject->CreateEffect2(0x65c2d751, 0, 0x48e3a72);
    }

    float t = (float)(uint32_t)deltaTimeMS * 0.001f;
    ((SpatialA*)mpObject)->Sync(t);

    cSpatialObject_s00e9_2ca0* o = mpObject;
    bool sendTransform = true;
    if (FU8(&o->mModelKey, 4) != 0) {
        FU8(&o->mModelKey, 4) = 0;
    } else if (!transition) {
        sendTransform = false;
    }

    if (sendTransform && model == 0 && !((cSpatialObjectData*)mpObject)->IsActive())
        sendTransform = false;

    if (sendTransform) {
        XformMsg msg;
        msg.mFlags = 0;
        msg.mModCount = 0;
        msg.mTranslation.x = *(float*)0x016c5b28;
        msg.mTranslation.y = *(float*)0x016c5b2c;
        msg.mTranslation.z = *(float*)0x016c5b30;
        msg.mScale = 1.0f;
        msg.mRotation.Assign(*(const Matrix33*)g_16c5b34);
        float* pos = (float*)GetModel();
        msg.mTranslation.x = pos[0];
        msg.mTranslation.y = pos[1];
        msg.mTranslation.z = pos[2];
        msg.mFlags |= 4;
        msg.mModCount++;
        msg.mScale = GetScale();
        msg.mModCount++;
        void* q = GetTransform();
        float rot[9];
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)rot, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q);
        for (int i = 0; i < 9; ++i)
            ((float*)&msg.mRotation)[i] = rot[i];
        msg.mFlags |= 2;
        msg.mModCount++;
        if (model != 0)
            *(cSPTransform*)((char*)model + 8) = *(const cSPTransform*)&msg;

    if (SP::GetCurrentGameMode() == 0x1654c01 && FU8(&mpObject->mModelKey, 1) == 0) {
        cSpatialObject_s00e9_2ca0* o = mpObject;
        if ((o->mFlags & 0x1000) != 0) {
            if (((cSimB*)SP::GonzagoPhysics())->GetFlag(o)) {
                void* e = mpObject->FindEffectRaw(0x48021ef);
                if (e == 0 || !VC0_s00e9_2ca0(bool, e, 0x10)) {
                    mpObject->CreateEffect3(0x2775920e, 0, 0x48021ef);
                    e = mpObject->FindEffectRaw(0x48021ef);
                    if (e) {
                        XformMsg msg;
                        VC1_s00e9_2ca0(void, e, 0x20, void*, &msg);
                        msg.mScale = VC0_s00e9_2ca0(float, mpObject, 0x74);
                        msg.mModCount++;
                        VC1_s00e9_2ca0(void, e, 0x18, void*, &msg);
                    }
                }
            }
        } else {
            mpObject->KillEffect(0x48021ef, 0);
        }
    }

    mpObject->c89d60_f(&msg);
    }

    mpObject->c8aa60_f();
    if (model)
        e92a10_c(mpObject);

    void* cb = mpObjectCombatant;
    if (cb != 0) {
        void* g = VC0_s00e9_2ca0(void*, cb, 0x34);
        Vector3 dpt;
        if (g != 0 && ((Sim*)mpObjectCombatant)->TakeDefaultPoint(&dpt)) {
            cIVisualEffect* e = (cIVisualEffect*)mpObject->FindEffectRaw(0x5417c7a);
            if (e == 0)
                e = (cIVisualEffect*)mpObject->CreateEffect3(0x5417c7a, 0, (uint32_t)g);
            if (e != 0) {
                if (!VC0_s00e9_2ca0(bool, e, 0x10))
                    VC1_s00e9_2ca0(void, e, 0x8, int, 0);
                Vector3 pos;
                pos.x = -dpt.x;
                pos.y = -dpt.y;
                pos.z = -dpt.z;
                XformMsg msg;
                b69b1c0(&msg, (void*)0x016c5b88, &pos);
                for (int i = 0; i < 9; ++i)
                    ((float*)&msg.mRotation)[i] = (&pos.x)[i];
                msg.mFlags |= 2;
                msg.mModCount++;
                msg.mScale = VC0_s00e9_2ca0(float, mpObject, 0x70) * 0.083333336f;
                msg.mModCount++;
                VC1_s00e9_2ca0(void, e, 0x18, void*, &msg);
            }
        }
    }

    FU8(mpObject, 0xa5) = 0;
}

static __forceinline bool HasAnimations_s00e9_3160(void* m) { return ((FU32(m, 4) >> 14) & 1) != 0; }
// the animation calls of the model world, at retail's slots
struct AnimWorld_s00e9_3160 {
    virtual void w00();
    virtual void w04();
    virtual void w08();
    virtual void w0c();
    virtual void w10();
    virtual void w14();
    virtual void w18();
    virtual void w1c();
    virtual void w20();
    virtual void w24();
    virtual void w28();
    virtual void w2c();
    virtual void w30();
    virtual void w34();
    virtual void w38();
    virtual void w3c();
    virtual void w40();
    virtual void w44();
    virtual void w48();
    virtual void w4c();
    virtual void w50();
    virtual void w54();
    virtual void w58();
    virtual void w5c();
    virtual void w60();
    virtual int GetNumAnimationGroups(void*);
    virtual int GetNumAnimations(void*, int);
    virtual int GetAnimationIDs(void*, uint32_t*, int);
    virtual void AnimAction(void*, uint32_t, int, float, int);
};
struct V_00767760 { void FUN_00767760(unsigned n); };   // 0x00767760, resize of a vector of words
// sp_fixed_vector<uint32_t, 32>
struct AnimationIDs_s00e9_3160 {                        // 0x98 bytes
    uint32_t* mpBegin;                       // +0x00
    uint32_t* mpEnd;                         // +0x04
    uint32_t* mpCapacity;                    // +0x08
    const char* mpAllocatorName;             // +0x0c
    uint32_t* mpPoolBegin;                   // +0x10
    uint32_t mPad14;                         // +0x14
    uint32_t mBuffer[32];                    // +0x18
    AnimationIDs_s00e9_3160()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 32;
    }
    __forceinline ~AnimationIDs_s00e9_3160()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void resize(uint32_t n) { ((V_00767760*)this)->FUN_00767760(n); }
    uint32_t* begin() { return mpBegin; }
    uint32_t& operator[](uint32_t n) { return mpBegin[n]; }
};

// @ 0x00e93160
void cSpatialObjectView::SetAnimationsRunning(int state, Key* key)
{
    void* model = VC0_s00e9_2ca0(void*, mpObject, 0xac);
    AnimWorld_s00e9_3160* world = VC0_s00e9_2ca0(AnimWorld_s00e9_3160*, mpObject, 0xb0);
    if (model && world && HasAnimations_s00e9_3160(model)) {
        const bool run = (bool&)state;
        if ((bool&)mbField31 != run) {
            (bool&)mbField31 = run;

            const int action = !run;   // kMWAnimActionStart or kMWAnimActionStop
            AnimationIDs_s00e9_3160 ids;
            const int numGroups = world->GetNumAnimationGroups(model);
            for (int group = 0; group < numGroups; ++group) {
                const int numAnimations = world->GetNumAnimations(model, group);
                ids.resize(numAnimations);
                world->GetAnimationIDs(model, ids.begin(), group);
                for (int i = 0; i < numAnimations; ++i) {
                    if (key == 0 || ids[i] == key->mInstance)
                        world->AnimAction(model, ids[i], action, 0.0f, group);
                }
            }
        }
    }
}

// @ 0x00e932a0
cTribeToolView::cTribeToolView()
: mbDrawPerimeter(0), mbTransition(0), mDamageState(0), mDamageEffect(0)
{
}

// @ 0x00e932d0
cTribeToolView::~cTribeToolView()
{
    *(void**)this = (void*)g_1486c54;
    cIVisualEffect* e = mDamageEffect;
    if (e) {
        VC1_s00e9_2ca0(void, e, 0xc, int, 1);
        e = mDamageEffect;
        if (e) {
            mDamageEffect = 0;
            VC0_s00e9_2ca0(void, e, 4);
        }
    }
    if (mpObject->FindEffectRaw(0x49b925c))
        mpObject->KillEffect(0x49b925c, 1);
    if (mpObject->FindEffectRaw(0x49b925d))
        mpObject->KillEffect(0x49b925d, 1);
    e = mDamageEffect;
    if (e)
        VC0_s00e9_2ca0(void, e, 4);
}

// globals this file uses, with the values the game starts with
float g_defaultColorR = 1.0f;  // 0x015a89c0
float g_defaultColorG = 1.0f;  // 0x015a89c4
float g_defaultColorB = 1.0f;  // 0x015a89c8
extern "C" { char g_1695244[4]; }  // 0x01695244

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00c88cd0
template ToolData* eastl::uninitialized_copy_ptr<ToolData>(ToolData*, ToolData*, ToolData*);

// @ 0x00c88d50
template Simulator::tEffectInfo* eastl::copy_backward_impl::do_copy<Simulator::tEffectInfo>(Simulator::tEffectInfo*, Simulator::tEffectInfo*, Simulator::tEffectInfo*);

extern "C" void __cdecl FUN_00c88570(...);                                  // 0x00c88570
struct DestroyOldBuffer_s00c8a910 {
    __forceinline void f() {
        int begin = *(int*)this;
        if (begin != 0) {
            if (*(int*)((char*)begin - 4) != 0) {
                operator delete[]((void*)begin);
            }
        }
    }
};
// @ 0x00c8a910  eastl::vector<tEffectInfo>::DoInsertValue
void Simulator::SpatialEffectVector::DoInsertValue(tEffectInfo* pPos, const tEffectInfo& value)
{
    int self = (int)this;
    int position = (int)pPos;
    int end = *(int*)((char*)self + 4);
    if (end != *(int*)((char*)self + 8)) {
        int source = (int)&value;
        if ((unsigned int)source >= (unsigned int)position) {
            if ((unsigned int)source < (unsigned int)end) {
                source += 60;
            }
        }
        if (end != 0) {
            ((ToolData*)end)->ToolData::ToolData(*(const ToolData*)(end - 60));
        }
        int last = *(int*)((char*)self + 4);
        eastl::copy_backward_impl::do_copy<Simulator::tEffectInfo>((Simulator::tEffectInfo*)position, (Simulator::tEffectInfo*)(last - 60), (Simulator::tEffectInfo*)last);
        *(Simulator::tEffectInfo*)position = *(const Simulator::tEffectInfo*)source;
        *(int*)((char*)self + 4) += 60;
        return;
    }
    int count = (end - *(int*)self) / 60;
    int capacity;
    if (count != 0) {
        capacity = count + count;
    } else {
        capacity = 1;
    }
    int buffer;
    if (capacity != 0) {
        buffer = (int)operator new[](capacity * 60, "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    } else {
        buffer = 0;
    }
    int begin = *(int*)self;
    int middle = (int)eastl::uninitialized_copy_ptr<ToolData>((ToolData*)begin, (ToolData*)position, (ToolData*)buffer);
    FUN_00c88570(begin, position, buffer);
    if (middle != 0) {
        ((ToolData*)middle)->ToolData::ToolData(*(const ToolData*)&value);
    }
    int after = middle + 60;
    int oldEnd = *(int*)((char*)self + 4);
    int newEnd = (int)eastl::uninitialized_copy_ptr<ToolData>((ToolData*)position, (ToolData*)oldEnd, (ToolData*)after);
    FUN_00c88570(position, oldEnd, after);
    ((DestroyOldBuffer_s00c8a910*)self)->f();
    *(int*)self = buffer;
    *(int*)((char*)self + 4) = newEnd;
    *(int*)((char*)self + 8) = buffer + capacity * 60;
}
