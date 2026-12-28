// src/game/SPGonzago/SPOrnament.cpp -- migrated from slice(s) s00c8db30, s00c8c9d0, s00c68280, s00c404c0, s00c3ee20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPOrnament.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1471458[];
extern "C" char g_14714c0[];
extern "C" char g_1471528[];
extern "C" char g_1471530[];
extern "C" char g_1471540[];
extern "C" char g_1471598[];
extern "C" char g_146cca0[];
extern "C" char g_146cc8c[];
extern "C" char g_146cbc8[];
extern "C" char g_146cbb8[];
extern "C" char g_146cb50[];
extern "C" char g_146c56c[];
extern "C" char g_013f94d4[];            // 0x013f94d4

#include "SP/GameNounManagerHelpers.h"
#include "EA/Variant.h"
#include "game/types.h"
#include "SP/cIModelWorld.h"
#include "sse_helpers.h"
#include "SP/cGameData.h"
#include "SP/DirtyState.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cGameNounManager.h"
#include "SP/cHitSphere.h"
#include "SP/cInteractableObject.h"
#include "SP/cOrnament.h"
#include "SP/cSolarHitSphere.h"
#include "SP/cSpatialObject.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cCombatant.h"
#include "SP/cInterCityRoad.h"
#include <new>
#include "SP/cMovableDestructibleOrnament.h"
#include "SP/cLocomotiveObject.h"
#include <stdlib.h>
#include <math.h>
#include <intrin.h>
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cPlanet.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTotemPole.h"
#include "EA/ResourceMan/Key.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/UTFWin/ISerializer.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cEditorModelParser.h"
#include "SP/cInteractionAgent.h"
#include "SP/cIModelWorld.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct C_00bfc380 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void* F(unsigned int);  // 0x00bfc380
};
struct PropHost_s00c4_1d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Get34b(unsigned int) const;  // 0x00c41d00
};
struct cSO {  // defined in SPGonzago/SPSpatialObject.cpp
    void funcA4h();  // 0x00c898f0
};
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct Vec3;
Vec3* CopyVec3Range(Vec3*, Vec3*, Vec3*);  // 0x007ec550
void* CopyVec12(void*, unsigned int, void const*);  // 0x006a4100
using EA::UTFWin::ISerializer;
using SP::cVarListSerializer;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::ResourceMan::Key;

// unnamed retail callees and globals (address in the comment)
extern "C" SP::cDataSerializerGeneric sOrnamentFields[]; // 0x01573fe0

// ---- items of slice s00c3ee20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned int uintptr_t;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
class IOStream {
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
    virtual IOStream* GetStream();         // 0x20
    virtual void GetStream2();             // 0x24
    virtual void ReadBlock(void* pDest, uint nCount);   // 0x34
};
void WriteUint32(IOStream* pStream, void* pSource, int nCount, int bFlag);
class cSpatialObject : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual Vec3* GetPosition();          // 0x2c
    virtual Vec3* GetDirection();         // 0x30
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
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8(int nState, int bA, int bB);   // 0xac
    virtual void* GetModel();                        // 0xb0
    virtual void vb4();
    virtual void vb8();
    virtual void vbc(int a);
    virtual void vc0();
    virtual bool vc4();

    Vec3 mPosition;                 // 0x04
    uint8_t mPad10[0x0c];           // 0x10
    uint8_t mSpatialPrefix[0x18];   // 0x1c (prefix: the constructor puts a second vtable pointer at +0x34)
    Vec3 mLocalExtentsMin;          // 0x34
    Vec3 mLocalExtentsMax;          // 0x40
    Vec3 mOriginalExtentsLower;     // 0x4c
    Vec3 mOriginalExtentsUpper;     // 0x58
    float mFootprintRadius;         // 0x64
    uint8_t mPad68[0x20];           // 0x68
    uint32_t mFlags;                // 0x88
    uint8_t mPad8c[0x18];           // 0x8c
    uint8_t mVisible;               // 0xa4
    uint8_t mHidden;                // 0xa5
    uint8_t mPadA6[0x87];           // 0xa6
    uint8_t mModelStateIndex;       // 0x12d
    uint8_t mPad12e[0x02];          // 0x12e
    uint8_t mModelReady;            // 0x130

    bool LoadModel(void* pModel);
    bool Write(void* pData);
};
class cGameData : public cSpatialObject {
public:
    bool Read(void* pData);
    bool Write(void* pData);
    bool Init(void* pData, int a, int b);
    int GetFieldValues(int nFlags);
    void RemoveOwner();
};
class cInteractableObject : public cGameData {
public:
    uint8_t mPad134[0x50];          // 0x134
    uint32_t mDefinitionWord[2];    // 0x184
    uint32_t mModelId;              // 0x18c
    uint32_t mOrnamentId;           // 0x190
    float mScale;                   // 0x194
    uint8_t mPad198[0x14];          // 0x198
    IRefCounted* mpOwner;           // 0x1ac
    uint32_t mEffectState;          // 0x1b0
    uint8_t mPad1b4[0x08];          // 0x1b4

    cInteractableObject();
    bool Write(void* pData);
    bool Read(void* pData);
    int GetFieldValues(int nFlags);
    void SetEffectId(int nEffectId);
    bool LoadModelChecked(void* pModel);
    void SetModelState(int nState, bool bForce);
    bool InitFromDefinition(void* pData, int a, uint flags);
    void Destroy(int bDelete);
    void Destroy();
    void Shutdown();
    void AttachEffect(void* pEffect);
    void ClearEffectState();
};
class cInteractiveOrnament : public cInteractableObject {
public:
    uint8_t mPad1bc[0x8c];          // 0x1bc
    int mDestructedState;           // 0x248
    int mDestructedStep;            // 0x24c
    int mDestructedCount;           // 0x250
    int mDestructedMax;             // 0x254

    bool Write(void* pData);
    bool SetNextDestructedState();
    void ShutdownOrnament();
    void AttachEffect(void* pEffect);
};
void* CastHitSphereBase(void* pObject);

// ---- items of slice s00c3ee20 end

// ---- items of slice s00c404c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int     u32;
typedef signed   int     i32;
typedef unsigned char    u8;
typedef float            f32;
typedef double           f64;
extern "C" f32 g_13eb960;            // 0x013eb960
extern "C" f32 g_13ec5b4;            // 0x013ec5b4  (1000.0f)
extern "C" f32 g_146cb48;            // 0x0146cb48  (FLT_MAX)
extern "C" f32 g_13f9428;            // 0x013f9428
extern "C" f32 DAT_01485720;            // 0x01485720  (_HK_REAL_ONE)
extern "C" f64 g_1447a10;            // 0x01447a10
extern "C" u8  g_168e65c;            // 0x0168e65c
extern "C" void* __cdecl   FUN_00f21760(void* obj, void* arg) throw(...);                       // 0x00f21760
extern "C" f64 pow(f64 base, f64 exp);
struct RelObj;      // reference counted object: vtable slot 1 == Release
struct RelObj {
    void Release() { (**(void (__thiscall**)(void*))(*(void***)this + 1))(this); }
};
namespace RetailInteractableObject {
class cInteractableObject {  // defined in SPGonzago/SPInteractableObject.cpp
public:
    void* AsInterface(unsigned int typeID);   // 0x00c3f850
    bool Write(void* stream);                 // 0x00c3fb00
};
}
struct Op_s00c3_f9a0 { void M3f9a0(int arg); };  // 0x00c3f9a0, defined in SPGonzago/SmallFunctions.cpp
struct cSpatialObject_s00c4_04c0 {
    void* mVtbl_00;                                           // +0x34
    u8    pad_04[0x50 - 0x04];
    void  Ctor_00c89630();                                    // 0x00c89630
    void  Dtor_00c8a420();                                    // 0x00c8a420
    void  Dtor_00c8b2e0();                                    // 0x00c8b2e0
    bool  Write(void* stream);                                // 0x00c88a90
    bool  Read(void* stream);                                 // 0x00c88b00
    void* Cast_00c884f0(i32 typeID);                          // 0x00c884f0
};
struct cInteractableObject_s00c4_04c0 {
    cInteractableObject_s00c4_04c0();                                    // 0x00c3f9b0
    void* mVtbl_00;                                           // +0x00
    void* mVtbl_04;                                           // +0x04
    u8    pad_08[0x2c - 0x08];
    void* mpOwner_2c;                                         // +0x2c
    u8    pad_30[4];
    cSpatialObject_s00c4_04c0 mSpatial;                                  // +0x34

    __forceinline bool InitFromDefinition(void* p, i32 a, u32 b)   // 0x00c3fc80 (ret 0xc)
    {
        return ((::cInteractableObject*)this)->InitFromDefinition(p, a, b);
    }
    __forceinline void FUN_00c3f9a0(void* arg)                     // 0x00c3f9a0
    {
        ((Op_s00c3_f9a0*)this)->M3f9a0((int)arg);
    }
    __forceinline void Destroy()                                   // 0x00c3fa70
    {
        ((::cInteractableObject*)this)->Destroy();
    }
};
struct cCombatant {                       // defined in SPGonzago/SPCombatant.cpp
    void* mVt;
    u8   mBytes_04[0xc4];
    cCombatant();                                             // 0x00bfd4e0
    ~cCombatant();                                            // 0x00bfcd00
};
struct OrnModel : OwnerHandle {
    u32           mFlags_04;                                  // +0x04
    u8            pad_08[0x58 - 0x08];
    f32           mAlpha_58;                                  // +0x58
    bool IsInWorld() const { return ((mFlags_04 >> 15) & 1) != 0; }
    void Notify_16c(OwnerHandle* owner, i32 flag) {
        mpTarget->Notify(owner, flag);
    }
};
static __forceinline f32 Clamp(f32 value, f32 lo, f32 hi)
{
    __asm {
        movss xmm0, value
        maxss xmm0, lo
        minss xmm0, hi
        movss value, xmm0
    }
    return value;
}
struct cInteractiveOrnament_s00c4_04c0 : cInteractableObject_s00c4_04c0 {
    u32   mFlags_84;                                          // +0x84
    i32   mState_88;                                          // +0x88
    u8    pad_8c[0x9c - 0x8c];
    void* mpSub_9c;                                           // +0x9c (has a u32 flag at +4)
    u8    pad_a0[0xa3 - 0xa0];
    u8    mByte_a3;                                           // +0xa3
    u8    pad_a4[1];
    u8    mByte_a5;                                           // +0xa5
    u8    pad_a6[3];
    u8    mByte_a9;                                           // +0xa9
    u8    pad_aa[0xd0 - 0xaa];
    OrnModel* mpModel_d0;                                     // +0xd0
    u8    pad_d4[0x110 - 0xd4];
    SP::eInteractableObjectType mType;                        // +0x110
    u8    pad_114[0x130 - 0x114];
    void* mVtbl_130;                                          // +0x130
    RelObj* mpRef_134;                                        // +0x134
    RelObj* mpRef_138;                                        // +0x138
    RelObj* mpRef_13c;                                        // +0x13c
    RelObj* mpRef_140;                                        // +0x140
    u8    mByte_144;                                          // +0x144
    u8    pad_145[3];
    RelObj* mpRef_148;                                        // +0x148
    RelObj* mpRef_14c;                                        // +0x14c
    RelObj* mpRef_150;                                        // +0x150
    u8    pad_154[0xc];
    u8    mByte_160;                                          // +0x160
    u8    pad_161[3];
    f32   mField_164;                                         // +0x164
    RelObj* mpRef_168;                                        // +0x168
    u8    pad_16c[4];
    cCombatant mCombatant_170;                                // +0x170
    u32   mFlags_238;                                         // +0x238
    u8    mByte_23c;                                          // +0x23c
    u8    pad_23d[3];
    i32   mLifetime_240;                                      // +0x240
    i32   mTimer_244;                                         // +0x244
    i32   mField_248;                                         // +0x248
    Key*  mKeys_24c;                                          // +0x24c
    Key*  mKeysEnd_250;                                       // +0x250
    Key*  mKeysCap_254;                                       // +0x254

    cInteractiveOrnament_s00c4_04c0();                                   // 0x00c404c0
    void  Dtor_00c40720();
    bool  LoadModel_00c407d0(void* model);
    void  Attach_00c40800(void* effect);
    void  SetLifetime_00c40830(f32 seconds, u8 keepModel);
    void  Update_00c408f0(i32 dt);
    bool  InitFromDefinition_00c40ab0(void* def, i32 a, u32 b);
    void* Cast_00c40cd0(i32 typeID);
};
// ---- items of slice s00c404c0 end

// ---- items of slice s00c68280 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec {
    int** begin;
    int** end;
    int** cap;
    void erase(int** a, int** b);                 // 0x00e25bd0
    void F_00b05b40(int** pos, int** val);        // 0x00b05b40
    void DoInsertPtr(int** pos, int** val);       // 0x00aea5d0
};
struct Vector3Vec {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    void erase(Vector3* a, Vector3* b);           // 0x0050f740
    void DoInsertValue(Vector3* pos, Vector3* val); // 0x004b5ad0
    void push_back(Vector3* v) {
        Vector3* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e != 0) { e->x = v->x; e->y = v->y; e->z = v->z; }
        } else {
            DoInsertValue(e, v);
        }
    }
};
struct cSpatial {
    void** vt;
    float* GetPosition() {
        typedef float* (__thiscall* Fn)(cSpatial*);
        return ((Fn)vt[0x2c / 4])(this);
    }
    float* GetPositionI(int i) {
        typedef float* (__thiscall* Fn)(cSpatial*, int);
        return ((Fn)vt[0x2c / 4])(this, i);
    }
    void SetPosition(void* p) {
        ((void(__thiscall*)(cSpatial*, void*))vt[0x38 / 4])(this, p);
    }
    void F_00c421b0(void* p);                     // 0x00c421b0
    void Shutdown();                              // 0x00c43f90
};
struct BigObj { BigObj* ctor(); };                // 0x00c43860, defined in SPGonzago/SPLocomotiveObject.cpp
struct cGameData_s00c6_8280 {
    void* mVt0;                                   // +0x00
    void* mVt4;                                   // +0x04
    char  pad08[0x34 - 0x08];
    cGameData_s00c6_8280();                                  // 0x00b18660
    ~cGameData_s00c6_8280();                                 // 0x00b184c0
};
struct cLocoBase {
    void* mVt;                                    // +0x00 (= obj +0x34)
    char  pad04[0xd4 - 0x04];
    void* mVtD4;                                  // +0xd4 (= obj +0x108)
    char  padD8[0x4d4 - 0xd8];
    __forceinline cLocoBase() { ((BigObj*)this)->ctor(); }   // 0x00c43860
    __forceinline ~cLocoBase()                               // 0x00c432e0
    {
        ((SP::cLocomotiveObject*)this)->SP::cLocomotiveObject::~cLocomotiveObject();
    }
};
struct cSub5d0 {
    void* mVt;                                    // +0x00 (= obj +0x5d0)
    __forceinline cSub5d0()                       // 0x00abfe50
    {
        ((SP::cInteractionAgent*)this)->SP::cInteractionAgent::cInteractionAgent();
    }
    __forceinline ~cSub5d0()                      // 0x00abfec0
    {
        ((SP::cInteractionAgent*)this)->SP::cInteractionAgent::~cInteractionAgent();
    }
};
struct cMovableDestructibleOrnament : cGameData_s00c6_8280 {
    cLocoBase  mLoco;                             // +0x34
    cCombatant mCombatant;                        // +0x508
    cSub5d0    mSub;                              // +0x5d0
    cMovableDestructibleOrnament();               // 0x00c68e30
    ~cMovableDestructibleOrnament();              // 0x00c68ed0
};
struct COrnCombatantSlot { void* mVt; void F_00bfc720(); };  // 0x00bfc720
struct COrnTailSlot      { void* mVt; void F_00abf710(); };  // 0x00abf710
struct COrn {
    char   mByte0;                     // +0x00
    char   pad001[3];
    Vec    mVec4;                      // +0x04  noun-ref vector
    char   pad010[0x2c - 0x10];
    int*   mp2c;                       // +0x2c (interface, released in Shutdown)
    char   pad030[0x34 - 0x30];
    cSpatial mSpatial;                 // +0x34
    char   pad038[0xd0 - 0x38];
    int*   mpModel;                    // +0xd0
    char   pad0d4[0x118 - 0xd4];
    float  mPosX, mPosY, mPosZ;        // +0x118,+0x11c,+0x120
    char   mFlag124;                   // +0x124
    char   pad125[3];
    int    mKey128;                    // +0x128
    float  mF12c;                      // +0x12c
    int    mCount130;                  // +0x130 (segment count)
    int*   mVec134;                    // +0x134 (view / effect object)
    char   pad138[0x508 - 0x138];
    COrnCombatantSlot mCombatant;      // +0x508
    char   pad50c[0x5d0 - 0x50c];
    COrnTailSlot mTail;                // +0x5d0

    __declspec(noinline) void Update();  // 0xc68280
    void H3f90();                      // 0xc63f90
    void H4460(int x);                 // 0xc64460
    void E850(int* noun);              // 0xc68850
    void E930();                       // 0xc68930
    void E980(void* view);             // 0xc68980
    void Eaa0();                       // 0xc68aa0
    void Eae0(float* p);               // 0xc68ae0
    void Eb40(int key);                // 0xc68b40
    void Ebd0(float v);                // 0xc68bd0
    char Ed20(int* noun);              // 0xc68d20
    void Ed70(Vector3* pos, Vector3Vec* v); // 0xc68d70
    void F030();                       // 0xc69030
    void F090();                       // 0xc69090
    int  Ef30(int id);                 // 0xc68f30
    int  F1e0(int id);                 // 0xc691e0
    cSpatial* Spatial() { return (cSpatial*)((char*)this + 0x34); }
};
struct IQuery {
    int QJ(int id);   // 0xc884f0
    int QM(int id);   // 0xabf740
};
// ---- items of slice s00c68280 end

// ---- items of slice s00c8c9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f09b4[];        // 0x013f09b4 "Simulator"
extern "C" char kEastlAllocFile[];        // 0x013ebb38 ".../EASTL/allocator.h"
extern "C" char g_varListBase[];        // 0x0157a9e0
extern "C" float __cdecl sqrtf(float fValue);   // x87 fsqrt
struct cOutStream;
struct tAnalysisInfo {
    uint32_t mnKey;                 // +0x00
    uint32_t mnValue;               // +0x04
    uint32_t mnFlags;               // +0x08
};
class tAnalysisVector {             // eastl vector of 12-byte elements
public:
    tAnalysisInfo* mpBegin;         // +0x00
    tAnalysisInfo* mpEnd;           // +0x04
    tAnalysisInfo* mpCapacity;      // +0x08

    void Insert(tAnalysisInfo* pPosition, uint32_t nCount, const tAnalysisInfo& value); // 0x00c8d940
};
struct tRefPtr {                    // 4-byte element of the model vectors
    void* mpObject;                 // +0x00
};
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl {
template <class T> class vector_s005f_2780 {  // defined in SPEditors/SPSwatchStrategies.cpp
public:
    void DoDestroyValues(T* pBegin, T* pEnd);  // 0x005f3680
};
}
typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> tModelRef_005f3680;
typedef eastl::vector_s005f_2780<tModelRef_005f3680> tModelRefVector_005f3680;
class tMWModelVector {              // eastl vector of AutoRefCount<cMWModel> (0x14 bytes on the record)
public:
    tRefPtr* mpBegin;               // +0x00
    tRefPtr* mpEnd;                 // +0x04
    tRefPtr* mpCapacity;            // +0x08
    uint8_t  mPad0c[0x08];          // +0x0c

    tMWModelVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~tMWModelVector()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin != 0 && ((int32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __forceinline void DoDestroyValues(tRefPtr* pBegin, tRefPtr* pEnd)   // 0x005f3680
    {
        ((tModelRefVector_005f3680*)this)->DoDestroyValues((tModelRef_005f3680*)pBegin, (tModelRef_005f3680*)pEnd);
    }
};
class tUIntVector_s00c8_d800 {      // eastl vector of trivially destructible elements
public:
    uint32_t* mpBegin;              // +0x00
    uint32_t* mpEnd;                // +0x04
    uint32_t* mpCapacity;           // +0x08
    uint8_t   mPad0c[0x08];         // +0x0c

    tUIntVector_s00c8_d800() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~tUIntVector_s00c8_d800()
    {
        if (mpBegin != 0 && ((int32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct tGameDataBase {              // first base subobject (vtable at +0x00)
    virtual ~tGameDataBase() {}
};
struct tGameDataRefBase {           // second base subobject (vtable at +0x04, count at +0x08)
    virtual ~tGameDataRefBase() {}
    virtual void AddRef() = 0;          // 0x04
    int32_t mnRefCount;             // +0x04 (absolute +0x08)
};
namespace SP { class cGameData_s00b1_81d0 : public tGameDataBase, public tGameDataRefBase {
public:
    cGameData_s00b1_81d0();                    // 0x00b18660
    virtual ~cGameData_s00b1_81d0();           // 0x00b184c0
    bool Write(cOutStream* pStream); // 0x00b18590
    void DtorBody();                 // 0x00b184c0
    uint8_t mPad0c[0x28];           // +0x00c
}; } using ::SP::cGameData_s00b1_81d0;
class SpatialObjS_s00b308f0 {
public:
    SpatialObjS_s00b308f0();                                   // 0x00c89630
    virtual ~SpatialObjS_s00b308f0();                          // 0x00c8a420
    void SetLocalExtents(float* pExtents, float scale); // 0x00c89160
    void funcA4h();                                     // 0x00c898f0
    uint8_t  mPad04[0x50];                              // +0x004
    int32_t  mn54;                                      // +0x054
    uint8_t  mPad58[0x38];                              // +0x058
    uint32_t mn90;                                      // +0x090
    uint32_t mn94;                                      // +0x094
    uint32_t mn98;                                      // +0x098
    uint8_t  mPad9c[0x38];                              // +0x09c
};
class tIStream {
public:
    virtual void v00();                                     // +0x00
};
class tStreamInner {
public:
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual tIStream* v18();                                // +0x18
};
struct cOutStream {
public:
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual tStreamInner* v20();                            // +0x20
};
class cVarListSerializer_s00c8_c9d0 {
public:
    uint32_t mPad00[0x05];                                  // +0x00
    __forceinline void Construct(void* pOwner, void* pVarList, int32_t nLine) // 0x00692f90
    {
        ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(pOwner, (SP::cDataSerializerGeneric*)pVarList, nLine);
    }
};
struct tVarListFrame {
    uint32_t            mnValue;            // +0x000
    cVarListSerializer_s00c8_c9d0  mSerializer;        // +0x004
    uint32_t            mPad18[0x280];      // +0x018
};
class cTotemPole : public cGameData_s00b1_81d0, public SpatialObjS_s00b308f0 {
public:
    cTotemPole();                               // 0x00c8d6c0
    virtual ~cTotemPole();                      // 0x00c8d800
    bool Write(cOutStream* pStream);            // 0x00c8d330

    tMWModelVector mModels;                     // +0x108
    tUIntVector_s00c8_d800 mSegments;           // +0x11c
    tUIntVector_s00c8_d800 mParts;              // +0x130
    int32_t        mn144;                       // +0x144
    bool           mb148;                       // +0x148
};
struct cPoleVector {
    float x, y, z;
    cPoleVector() {}
    cPoleVector(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct cPoleSegmentModel {          // SP::cMWModel
    uint8_t  mPad00[0x04];          // +0x000
    uint32_t mFlags;                // +0x004
    uint8_t  mPad08[0x68];          // +0x008
    cPoleVector mBoundsMin;         // +0x070
    cPoleVector mBoundsMax;         // +0x07c
    __forceinline bool Flag(int n) const { return ((mFlags >> n) & 1) != 0; }
};
struct cPoleSegmentModels {         // eastl::vector<EA::AutoRefCount<SP::cMWModel>>
    cPoleSegmentModel** mpBegin;
    cPoleSegmentModel** mpEnd;
    __forceinline unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    __forceinline cPoleSegmentModel* operator[](unsigned int n) const { return mpBegin[n]; }
};
class cTotemPoleExtents {           // SP::cTotemPole from its cSpatialObject base on
public:
    uint8_t      mPad00[0x38];      // +0x000
    cPoleVector  mWorldMin;         // +0x038
    cPoleVector  mWorldMax;         // +0x044
    uint8_t      mPad50[0x0c];      // +0x050
    float        mBoundingRadius;   // +0x05c
    uint8_t      mPad60[0x74];      // +0x060
    cPoleSegmentModels mModels;     // +0x0d4

    void SetLocalExtents(const cSPBoundingBox& extents, float scale);   // 0x00c8d460
};
static __forceinline cPoleVector PoleDifference(const cPoleVector& a, const cPoleVector& b) { return cPoleVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cPoleVector PoleSum(const cPoleVector& a, const cPoleVector& b) { return cPoleVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cPoleVector PoleScaled(const cPoleVector& a, float s) { return cPoleVector(a.x * s, a.y * s, a.z * s); }
static __forceinline float PoleLength(const cPoleVector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
void* __cdecl FUN_00951740(void** ppOut, tAnalysisInfo* pBegin, tAnalysisInfo* pEnd, tAnalysisInfo* pDst, tAnalysisInfo* pPos); // 0x00951740
void* __cdecl FUN_00abced0(tAnalysisInfo* pDstEnd, tAnalysisInfo* pBegin, tAnalysisInfo* pEnd);   // 0x00abced0
void  __cdecl FUN_00a177f0(tAnalysisInfo* pBegin, tAnalysisInfo* pEnd, const tAnalysisInfo* pValue); // 0x00a177f0
__forceinline cGameData_s00c6_8280::cGameData_s00c6_8280()
{
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
}
__forceinline cGameData_s00c6_8280::~cGameData_s00c6_8280()
{
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
}
template <typename T>
inline const T& tMax(const T& a, const T& b)
{
    return a < b ? b : a;
}
// ---- items of slice s00c8c9d0 end

// ---- items of slice s00c8db30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float DAT_01471064;      // 0x01471064
struct IOObject {
virtual void  v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void  v04();
virtual void v05();
    virtual EA::IO::IStream* v06();      // +0x18 -> EA::IO stream
    virtual void  v07();                 // +0x1c -> finish hook
    virtual IOObject* v08();             // +0x20 -> reader/writer
};
// a 3-vector read as three 32-bit ints by EA::IO::ReadInt32
union Vector3Ints {
    Vector3     mVector;
    int32_t     mInts[3];
};
struct cSPVector3;
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 {  // defined in SPBake/_at_004b0000.cpp
    void DoInsertValue(T* pWhere, const T& value);  // 0x004b5ad0
};
} }
namespace port_00c8d940 { struct V3; struct V12; }
struct Vec0C {
    uint8_t* mBegin;                     // +0x00
    uint8_t* mEnd;                       // +0x04
    uint8_t* mCap;                       // +0x08
    uint8_t* erase(uint8_t* pFirst, uint8_t* pLast);     // 0x009e0480
    void  DoResize(unsigned int n);                      // 0x00c8d890
    void  GrowTo(uint8_t* pEnd, int n, const Vector3& rValue); // 0x00c8d940
    __forceinline void DoInsertValue(uint8_t* pWhere, const Vector3& rValue) // 0x004b5ad0
    {
        typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> tVector;
        ((tVector*)this)->DoInsertValue((cSPVector3*)pWhere, (const cSPVector3&)rValue);
    }
    void  resize(unsigned int n, const Vector3& rValue);    // 0x00c8de50
};
struct U32Vec {
    uint32_t* mBegin;                    // +0x00
    uint32_t* mEnd;                      // +0x04
    uint32_t* mCap;                      // +0x08
    uint32_t* DoInsertValue(uint32_t* pWhere, uint32_t value);  // 0x004558a0
};
struct MWModel {
    void**       vt;                     // +0x00
    union {
        uint32_t mFlags;                 // +0x04
        struct { uint16_t pad04; uint8_t mb06; uint8_t pad07; };   // mb06 is bits 16..23 of the flags
    };
    uint8_t      pad08[0x4c - 8];        // +0x08..+0x4b
    Vector3         mColor;                 // +0x4c
    float        mAlpha;                 // +0x58
    uint32_t     mID;                    // +0x5c
    void*        mAttachment;            // +0x60
    void*        mpOwner;                // +0x64
    uint32_t     pad68[4];               // +0x68..+0x77
    float        mBBoxMaxY;              // +0x78
    uint32_t     pad7c[2];               // +0x7c..+0x83
    float        mCameraLOD;             // +0x84
};
struct SpatialPrefix {
    void**   vt;                         // +0x00
    Vector3     mPosition;                  // +0x04
    uint32_t pad10[0x28 / 4];            // +0x10
    Vector3     mExtentsMin;                // +0x38
    Vector3     mExtentsMax;                // +0x44
    uint32_t pad50[3];                   // +0x50
    float    mBoundingRadius;            // +0x5c
    uint32_t pad60[5];                   // +0x60
    uint8_t  mbFlag_74;                  // +0x74
    uint8_t  pad75[0xa0 - 0x75];         // +0x75..+0x9f
};
struct Spatial {
    void**   vt;                         // +0x00
    Vector3     mPosition;                  // +0x04
    uint32_t pad10[0x28 / 4];            // +0x10
    Vector3     mExtentsMin;                // +0x38
    Vector3     mExtentsMax;                // +0x44
    uint32_t pad50[3];                   // +0x50
    float    mBoundingRadius;            // +0x5c
    uint32_t pad60[5];                   // +0x60
    uint8_t  mbFlag_74;                  // +0x74
    uint8_t  pad75[0xa0 - 0x75];         // +0x75..+0x9f
    void*    mpModelWorld_a0;            // +0xa0
    bool     LoadModelBase(void* pWorld);   // 0x00c8a550 (thiscall, ret 4)
};
struct ModelList {
    MWModel** mBegin;                    // +0x00/+0x108
    MWModel** mEnd;                      // +0x04/+0x10c
    MWModel** mCap;                      // +0x08/+0x110
    void DestroyValues(MWModel** pFirst, MWModel** pLast); // 0x005f3680 (thiscall, ret 8)
};
struct SpatialBody {
    uint8_t      pad000[0xd4];           // +0x000..+0xd3
    ModelList    mModels;                // +0xd4
};
#include "cSPVector3.h"
struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };  // 0x004558a0, defined in UTFSpore_Win32/instantiate.cpp
struct tSegmentVector {                  // eastl::vector<unsigned int>
    uint32_t* mpBegin;                   // +0x00
    uint32_t* mpEnd;                     // +0x04
    uint32_t* mpCapacity;                // +0x08
    uint32_t  mAllocator[2];             // +0x0c
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) uint32_t(value);
        else
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)value);
    }
};
struct tColorVector {                    // eastl::vector<cSPColorRGB>
    cSPVector3* mpBegin;                 // +0x00
    cSPVector3* mpEnd;                   // +0x04
    cSPVector3* mpCapacity;              // +0x08
    uint32_t    mAllocator[2];           // +0x0c
    void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cSPVector3(value);
        else
            ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(mpEnd, value);
    }
};
struct TotemPole {
    uint32_t     pad00[0xd];             // +0x00..+0x33 (cGameData base)
    SpatialPrefix mSpatial;              // +0x34 (size 0xa0, ends at +0xd4)
    void*        mpModelFactory_d4;      // +0xd4 (slot 0x0c creates models)
    uint32_t     padD8[0xc];             // +0xd8..+0x107
    ModelList    mModels;                // +0x108 (begin/end/cap)
    uint32_t     pad114[2];              // +0x114..+0x11b
    tSegmentVector mSegments;            // +0x11c
    tColorVector   mColors;              // +0x130
    void         AddSegment(unsigned int nMode, const Vector3& rColor); // 0x00c8dc10
    bool         PostDataLoadBase(unsigned int nID) const; // 0x00b183f0 (thiscall)
    bool         PostDataLoad(unsigned int nID);          // 0x00c8df10 (thiscall)
};
struct IRawIface {
virtual void  v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void  v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void  v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void  v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void  v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void  v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void  v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void  v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void  v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void  v36();
virtual void v37();
virtual void v38();
virtual void v39();
};
struct Counted_s0047_8930;
struct RefPtr {  // defined in SPGonzago/InteractionAgent.cpp
    RefPtr& operator=(Counted_s0047_8930* pValue);  // 0x00478db0
};
struct MWModelSlot {                                // a counted-reference slot in TotemPole::mModels
    MWModel* mpModel;
    __forceinline MWModelSlot& Assign(MWModel* pModel)   // 0x00478db0 (thiscall, ret 4)
    {
        return (MWModelSlot&)(((RefPtr*)this)->operator=((Counted_s0047_8930*)pModel));
    }
};
extern "C" void*   copy_refs_005f4e10(void* pFirst, void* pLast, void* pOut) throw(...); // 0x005f4e10 (eastl copy_impl::do_copy)
extern "C" const Vector3 kSPColorRed;   // 0x0157a9d0
// ---- items of slice s00c8db30 end

struct C_00c3f850_s00c40150 {
    __forceinline int FUN_00c3f850(unsigned int typeID)   // 0x00c3f850
    {
        return (int)((RetailInteractableObject::cInteractableObject*)this)->AsInterface(typeID);
    }
};

// @ 0x00c40150
extern "C" int __fastcall FUN_00c40150(char* self, int edx_unused, int typeID)
{
    if (typeID != (int)g_013f94d4) {
        if (typeID != 60969241) {
            if (typeID != 137786407)
                return ((C_00c3f850_s00c40150*)self)->FUN_00c3f850(typeID);
            if (self != 0)
                return (int)(self + 304);
        } else {
            return (int)self;
        }
    } else if (self != 0) {
        return (int)(self + 368);
    }
    return 0;
}

// The ornament as retail lays it out: the five bases the constructor 0x00c404c0 builds, at 0x0, 0x34, 0x130 and 0x170.
// SP::cSpatialObject here is 0xd4 bytes; the generated header still has the 0x84-byte layout of the development build.
struct OrnamentSpatialObject {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3();
    virtual void slot_4(); virtual void slot_5(); virtual void slot_6(); virtual void slot_7();
    virtual void slot_8(); virtual void slot_9(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13();
    virtual void SetPosition(const Vector3& position);            // slot 14
    virtual void slot_15(); virtual void slot_16(); virtual void slot_17(); virtual void slot_18();
    virtual void slot_19(); virtual void slot_20(); virtual void slot_21(); virtual void slot_22();
    virtual void slot_23(); virtual void slot_24(); virtual void slot_25(); virtual void slot_26();
    virtual void slot_27(); virtual void slot_28(); virtual void slot_29(); virtual void slot_30();
    virtual void slot_31(); virtual void slot_32(); virtual void slot_33(); virtual void slot_34();
    virtual void slot_35(); virtual void slot_36();
    virtual void SetModelKey(const Key& key);                     // slot 37
    ~OrnamentSpatialObject();

    uint8_t mPad04[0x4c];           // 0x04
    uint32_t mFlags;                // 0x50
    int32_t mMaterialType;          // 0x54
    uint8_t mPad58[0x18];           // 0x58
    bool mVisible;                  // 0x70
    bool mPickable;                 // 0x71
    uint8_t mPad72[0x03];           // 0x72
    bool mInWorld;                  // 0x75
    uint8_t mPad76[0x26];           // 0x76
    OrnModel* mpModel;              // 0x9c
    uint8_t mPadA0[0x34];           // 0xa0
};
// Carries a throwable tool; vtable 0x0146c56c.
struct OrnamentThrowable {
    virtual ~OrnamentThrowable();
    OrnamentThrowable() : mPowerupType(0), mHasModel(false), mHasBeenThrown(false), mTimeInFlight(0.0f) {}

    int mPowerupType;               // 0x04
    Key mModelKey;                  // 0x08
    bool mHasModel;                 // 0x14
    EA::AutoRefCount<IRefCounted> mpProperties;     // 0x18
    EA::AutoRefCount<IRefCounted> mpThrower;        // 0x1c
    EA::AutoRefCount<IRefCounted> mpTarget;         // 0x20
    uint8_t mPad24[0x0c];           // 0x24
    bool mHasBeenThrown;            // 0x30
    float mTimeInFlight;            // 0x34
    EA::AutoRefCount<IRefCounted> mpThrowObjective; // 0x38
    uint8_t mPad3c[0x04];           // 0x3c
};
struct OrnamentInteractable : public SP::cGameData, public OrnamentSpatialObject {
    OrnamentInteractable();         // 0x00c3f9b0
    ~OrnamentInteractable();

    uint8_t mPad108[0x28];          // 0x108
};
// The ornament's own state: what it does when its time is up, and which destructed model it shows.
struct OrnamentState {
    enum tFlags { kInteracting = 1, kHasLifetime = 2, kDestroyWhenDone = 4 };

    unsigned int mFlags;            // 0x00
    bool mCanBePickedUp;            // 0x04
    int mLifetime;                  // 0x08 milliseconds left
    int mFadeTime;                  // 0x0c milliseconds left of the fade
    int mDestructedState;           // 0x10

    OrnamentState()
    {
        mFlags = 0;
        mFadeTime = 0;
        mCanBePickedUp = true;
        mLifetime = -1;
        mDestructedState = -1;
    }
    unsigned int HasFlag(unsigned int flag) const
    {
        const unsigned int& flags = mFlags;
        return flags & flag;
    }
    void SetFlag(unsigned int flag, bool on)
    {
        if (on)
            mFlags |= flag;
        else
            mFlags &= ~flag;
    }
};
struct KeyVector {                  // eastl::vector<EA::ResourceMan::Key>
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    KeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(Key* pWhere, const Key& value);  // 0x004e3e10, defined in SPGonzago/SPStarManager.cpp
    int size() const { return (int)(mpEnd - mpBegin); }
    const Key& operator[](int i) const { return mpBegin[i]; }
};
namespace SP {
class cInteractiveOrnament : public OrnamentInteractable, public OrnamentThrowable, public SP::cCombatant {
public:
    OrnamentState mState;           // 0x238
    KeyVector mDestructedStates;    // 0x24c model of each destructed state

    cInteractiveOrnament();
    bool SetNextDestructedState();
    void SetLifetime(float seconds, bool keep);
    void Update(unsigned int deltaMS);
};
}

// @ 0x00c40200
bool SP::cInteractiveOrnament::SetNextDestructedState()
{
    bool advanced = false;
    if (mState.mDestructedState + 1 < mDestructedStates.size()) {
        ++mState.mDestructedState;
        SetModelKey(mDestructedStates[mState.mDestructedState]);
        mVisible = false;
        advanced = true;
    }
    return advanced;
}

static inline void WriteOrnamentType(EA::IO::IStream* stream, uint32_t type)
{
    EA::IO::WriteUint32(stream, &type, 1, 0);
}

// @ 0x00c40270
bool cInteractiveOrnament::Write(void* pData)
{
    SP::cIObjectDatabaseOStream* output = static_cast<SP::cIObjectDatabaseOStream*>(pData);
    WriteOrnamentType(output->GetRecord()->GetStream(), 0x3a25119);

    bool good = ((RetailInteractableObject::cInteractableObject*)this)->Write(pData);
    SP::cVarListSerializer serializer(this, sOrnamentFields, SP::cVarListSerializer::kSignature);
    if (good && serializer.Serialize(*output))
        return true;
    return false;
}

// @ 0x00c404c0
SP::cInteractiveOrnament::cInteractiveOrnament()
{
    OrnamentSpatialObject::mFlags |= 0x200;
    mPickable = false;
}

// @ 0x00c40720
void cInteractiveOrnament_s00c4_04c0::Dtor_00c40720()
{    cCombatant* pCombat = &mCombatant_170;
    mVtbl_00 = g_146cca0;
    mVtbl_04 = g_146cc8c;
    mSpatial.mVtbl_00 = g_146cbc8;
    mVtbl_130 = g_146cbb8;
    pCombat->mVt = g_146cb50;
    if (mKeys_24c != 0 && ((u32*)mKeys_24c)[-1] != 0)
        operator delete[](mKeys_24c);
    pCombat->~cCombatant();
    mVtbl_130 = g_146c56c;
    _ReadWriteBarrier();
    if (mpRef_168 != 0)
        mpRef_168->Release();
    if (mpRef_150 != 0)
        mpRef_150->Release();
    if (mpRef_14c != 0)
        mpRef_14c->Release();
    if (mpRef_148 != 0)
        mpRef_148->Release();
    cInteractableObject_s00c4_04c0::Destroy();
}

// @ 0x00c407d0
bool cInteractiveOrnament_s00c4_04c0::LoadModel_00c407d0(void* model)
{
    if (((cInteractableObject*)this)->LoadModelChecked(model)) {
        u32* pFlags = (u32*)((u8*)mpSub_9c + 4);
        *pFlags &= 0xfffffffd;
        return true;
    }
    return false;
}

// @ 0x00c40800
void cInteractiveOrnament_s00c4_04c0::Attach_00c40800(void* effect)
{
    FUN_00f21760(this, effect);
    mFlags_238 |= 1;
    ((cInteractiveOrnament*)this)->AttachEffect(effect);
}

// @ 0x00c40830
void SP::cInteractiveOrnament::SetLifetime(float seconds, bool keep)
{
    mState.mLifetime = (int)(SseClamp(seconds, 0.0f, 3.402823466e+38f) * 1000.0f);
    mState.SetFlag(OrnamentState::kHasLifetime, mState.mLifetime > 0);
    mState.SetFlag(OrnamentState::kDestroyWhenDone, !keep);
    if (!keep && mpModel)
        mpModel->Notify_16c(mpModel, true);
    if (mpModel)
        mpModel->mAlpha_58 = 1.0f;
}

// The first base's table as far as the call below: slot 13 takes the owner to set.
struct GameDataOwnerSlots {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3();
    virtual void slot_4(); virtual void slot_5(); virtual void slot_6(); virtual void slot_7();
    virtual void slot_8(); virtual void slot_9(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12();
    virtual void SetGameDataOwner(SP::cGameData* owner);          // slot 13
};

// @ 0x00c408f0
void SP::cInteractiveOrnament::Update(unsigned int deltaMS)
{
    if (!mInWorld) {
        if (mpModel && mpModel->IsInWorld())
            mpModel->Notify_16c(mpModel, false);
        return;
    }
    if (mState.mFlags & OrnamentState::kInteracting)
        return;
    if (!mState.HasFlag(OrnamentState::kHasLifetime))
        return;
    if (mState.mLifetime > 0) {
        mState.mLifetime -= deltaMS;
        if (mState.mLifetime <= 0) {
            mState.mLifetime = 0;
            mState.mFadeTime = 3000;
        }
    }
    if (mState.mFadeTime > 0) {
        if (mpModel) {
            mState.mFadeTime -= deltaMS;
            if (mState.mFadeTime <= 0) {
                if (mState.HasFlag(OrnamentState::kDestroyWhenDone))
                    mpModel->mAlpha_58 = 0.0f;
            } else {
                const float keep = powf(0.1f, deltaMS * 0.001f);
                mpModel->mAlpha_58 = (1.0f - keep) * 0.01f + keep * mpModel->mAlpha_58;
                mpModel->mFlags_04 |= 2;
                return;
            }
        }
        if (!mState.HasFlag(OrnamentState::kDestroyWhenDone)) {
            SP::NounManager()->RemoveNoun(this);
            mState.mFadeTime = 0;
        } else {
            reinterpret_cast<GameDataOwnerSlots*>(this)->SetGameDataOwner(0);
            mInWorld = false;
            SetPosition(reinterpret_cast<const Vector3&>(g_168e65c));
            if (mpModel)
                mpModel->Notify();
        }
    }
}

struct Key_s00c40ab0 { u32 w[3]; };                                  // 0x0c bytes
struct D_004548d0 {                                          // eastl vector of Key
    Key_s00c40ab0* mBegin;
    Key_s00c40ab0* mEnd;
    Key_s00c40ab0* mCap;
    __forceinline void DoInsertKey(EA::ResourceMan::Key *pos, EA::ResourceMan::Key const &v)    // 0x004e3e10
    {
        ((KeyVector*)this)->DoInsertValue(pos, v);
    }
};
namespace SP { void FUN_006a0ae0(void* pProps, unsigned int hash, void* pCount, void* pData); }  // 0x006a0ae0
extern "C" char g_015d1160[];
struct PropList_s00c40ab0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool  Has(i32 hash);        // +0x1c
    virtual void v8(); virtual void v9();
    virtual void* Find(i32 hash);       // +0x28
};

// @ 0x00c40ab0
bool cInteractiveOrnament_s00c4_04c0::InitFromDefinition_00c40ab0(void* def, i32 a, u32 b)
{
    if (cInteractableObject_s00c4_04c0::InitFromDefinition(def, 0, 0)) {
    PropList_s00c40ab0* props = *(PropList_s00c40ab0**)((u8*)def + 0xc);
    if (props->Has(0x3a39c47)) {
    void* propObj = props->Find(0x3a39c47);
    uint16_t kind = *(uint16_t*)((u8*)propObj + 0x12);
    void* keyObj;
    if (kind == 9 || kind == 0x10) {
        if ((*(u8*)((u8*)propObj + 0x10) & 0x30) != 0)
            keyObj = *(void**)propObj;
        else
            keyObj = (kind != 0) ? propObj : 0;
    } else {
        keyObj = g_015d1160;
    }
    FUN_00c3f9a0(*(void**)keyObj);

    switch (mType) {
    case SP::kInteractableObjectFlower:
    case SP::kInteractableObjectStick:
        mState_88 = 2;
        break;
    case SP::kInteractableObjectBone:
        mState_88 = 1;
        break;
    case SP::kInteractableObjectSeashell:
        mState_88 = 4;
        break;
    }

    if (props->Has(0x3cc94df)) {
        i32 v = *((EA::Variant*)props->Find(0x3cc94df))->GetInt();
        mLifetime_240 = v * 1000;
        if (mLifetime_240 > 0)
            mFlags_238 |= 2;
        else
            mFlags_238 &= 0xfffffffd;
    }
    if (props->Has(0x3cc9447)) {
        u8 v = *((EA::Variant*)props->Find(0x3cc9447))->GetBool();
        if (v == 0)
            mFlags_84 |= 0x200;
        else
            mFlags_84 &= 0xfffffdff;
    }
    if (props->Has(0x553ecca)) {
        mByte_a3 = *((EA::Variant*)props->Find(0x553ecca))->GetBool();
    }
    if (props->Has((i32)0xe0361a31)) {
        i32 count = 0;
        void* data = 0;
        SP::FUN_006a0ae0(props, 0xe0361a31, &count, &data);
        i32 i = 0;
        if (count > 0) {
        D_004548d0* vec = (D_004548d0*)&mKeys_24c;
        i32 off = 0;
        do {
            Key_s00c40ab0* src = (Key_s00c40ab0*)(off + (u8*)data);
            Key_s00c40ab0* end = vec->mEnd;
            if (end < vec->mCap) {
                vec->mEnd = (Key_s00c40ab0*)((u8*)end + 0xc);
                if (end != 0) {
                    end->w[0] = src->w[0];
                    end->w[1] = src->w[1];
                    end->w[2] = src->w[2];
                }
            } else {
                vec->DoInsertKey((EA::ResourceMan::Key *)end, *(const EA::ResourceMan::Key*)src);
            }
            i++;
            off += 0xc;
        } while (i < count);
        }
    }
    return true;
    }
    }
    return false;
}

// @ 0x00c68e30
cMovableDestructibleOrnament::cMovableDestructibleOrnament()
{
    mLoco.mVt = (void*)g_1471598;
    mVt0 = (void*)g_1471540;
    mVt4 = (void*)g_1471530;
    mLoco.mVtD4 = (void*)g_1471528;
    mSub.mVt = (void*)g_14714c0;
    mCombatant.mVt = (void*)g_1471458;
}

// @ 0x00c68ed0
cMovableDestructibleOrnament::~cMovableDestructibleOrnament()
{
    mVt0 = (void*)g_1471540;
    mVt4 = (void*)g_1471530;
    mLoco.mVt = (void*)g_1471598;
    mLoco.mVtD4 = (void*)g_1471528;
    mCombatant.mVt = (void*)g_1471458;
    mSub.mVt = (void*)g_14714c0;
}

// @ 0x00c68f30
int COrn::Ef30(int id)
{
    if (id == 0x283d961)
        return (int)this;
    int r = ((int)((::PropHost_s00c4_1d00*)&mSpatial)->Get34b(id));
    if (r == 0) {
        r = ((int)((::C_00bfc380*)((char*)this + 0x508))->F(id));
        if (r == 0) {
            r = ((int)((::cGameData_s00b1_8460*)this)->AsInterface(id));
            if (r == 0)
                r = ((IQuery*)((char*)this + 0x5d0))->QM(id);
        }
    }
    return r;
}

// @ 0x00c8d330
// Closest attempt, same size. The tag store now sits inside the second
// virtual call, one instruction early: before `mov ecx, eax` instead of
// after `mov eax, [edx+0x18]`.
static __forceinline void TotemWriteUint32_c8d330(tIStream* pSink, uint32_t value) { EA::IO::WriteUint32((EA::IO::IStream*)pSink, (unsigned int const*)(&value), (unsigned int)1, (int)0); }
struct tVarListBlock_c8d330 {
    cVarListSerializer_s00c8_c9d0  mSerializer;        // +0x000
    uint32_t            mPad14[0x280];      // +0x014
};

bool cTotemPole::Write(cOutStream* pStream)
{
    TotemWriteUint32_c8d330(pStream->v20()->v18(), 0x055cf8e3);
    tVarListBlock_c8d330 frame;
    bool bOk = cGameData_s00b1_81d0::Write(pStream)
        && ((SP::cSpatialObject*)((char*)this + 0x34))->SP::cSpatialObject::Write((SP::cIObjectDatabaseOStream&)*pStream);
    frame.mSerializer.Construct(this, g_varListBase, 0x1a80d26);
    if (bOk)
    {
        if (((SP::cVarListSerializer&)frame.mSerializer).Serialize((SP::cIObjectDatabaseOStream&)*pStream))
            return true;
    }
    return false;
}

// Makes the box high enough for every segment of the pole.
// @ 0x00c8d460
void cTotemPoleExtents::SetLocalExtents(const cSPBoundingBox& extents, float scale)
{
    ((SpatialObjS_s00b308f0*)this)->SetLocalExtents((float*)&extents, scale);

    cPoleVector& top = mWorldMax;
    const unsigned int nModels = mModels.size();
    for (unsigned int i = 0; i < nModels; ++i) {
        const cPoleSegmentModel* pModel = mModels[i];
        if (pModel && (pModel->Flag(14) || pModel->Flag(16)))
            top.z += pModel->mBoundsMax.z - pModel->mBoundsMin.z;
    }

    cPoleVector center = PoleScaled(PoleSum(mWorldMin, mWorldMax), 0.5f);
    cPoleVector toMax = PoleDifference(mWorldMax, center);
    cPoleVector toMin = PoleDifference(mWorldMin, center);
    float maxLength = PoleLength(toMax);
    float minLength = PoleLength(toMin);
    mBoundingRadius = tMax(maxLength, minLength);
}

// @ 0x00c8d6c0
cTotemPole::cTotemPole()
: mModels(), mSegments(), mParts(), mn144(5), mb148(true)
{
    mn54 = 2;
    mn90 = 0x093256ba;
    mn98 = 0xf37c24e6;
}

// @ 0x00c8d800
cTotemPole::~cTotemPole()
{
}

// Declarations the functions below use (from s00c8c9d0.cpp).
namespace port_00c8d940 {
extern "C" char kEastlAllocFile[];
}

namespace port_00c8d940 {
static __forceinline void* ea_allocate(unsigned size, const char* name, int a, int b, int file, int line)
{
    return ::operator new[](size, name, a, b, (const char*)file, line);
}
}

namespace port_00c8d940 {
static __forceinline void sp_free(void* p) { ::operator delete[](p); }
}

namespace port_00c8d940 {
struct V3 { float x, y, z; };
}

namespace port_00c8d940 {
// eastl::vector<Vector3> with an inline buffer; the buffer pointer lives at +0x10 and is compared
// against mpBegin before every free (that is the `?? 0 && ?? != mInline` test in every helper).
struct V12
{
    V3*   mBegin;                    // +0x00
    V3*   mEnd;                      // +0x04
    V3*   mCap;                      // +0x08
    int   m01C;                      // +0x0c
    void* mInline;                   // +0x10

    void  insert_n(V3* pos, unsigned n, const V3& v);
};
}

namespace port_00c8d940 {
// 0x00c8d940  vector<Vector3>::insert_n(pos, n, value)
struct InsertVec3 {
    float x, y, z;
    InsertVec3(const InsertVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
}

namespace port_00c8d940 {
struct InsertVec3Vector { InsertVec3 *mBegin, *mEnd, *mCap; int m0c; InsertVec3* mInline; };
}

namespace port_00c8d940 {
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterV3 { InsertVec3* mpCurrent; InsertIterV3() : mpCurrent(0) {} };
}

namespace port_00c8d940 {
struct InsertTagV3 {};
}

namespace port_00c8d940 {
InsertIterV3 InsertUninitCopy(const InsertVec3* first, const InsertVec3* last, InsertVec3* dest, InsertTagV3);
}

namespace port_00c8d940 {
static __forceinline void InsertUninitFillN(InsertVec3* dest, unsigned n, const InsertVec3* value) { ::CopyVec12(dest, n, value); }
}

namespace port_00c8d940 {
void InsertCopyBackward(InsertVec3* first, InsertVec3* last, InsertVec3* destEnd);
}

namespace port_00c8d940 {
void InsertFill(InsertVec3* first, InsertVec3* last, const InsertVec3* value);
}

namespace port_00c8d940 {
static __forceinline InsertVec3* InsertUninitMove(InsertVec3* first, InsertVec3* last, InsertVec3* dest)
{
    return (InsertVec3*)::CopyVec3Range((::Vec3*)first, (::Vec3*)last, (::Vec3*)dest);
}
}

namespace port_00c8d940 {
static __forceinline InsertVec3* UninitCopyTail(InsertVec3* first, InsertVec3* last, InsertVec3* dest)
{
    InsertTagV3 tag;
    const InsertIterV3 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
}

namespace port_00c8d940 {
static __forceinline void UninitFillTail(InsertVec3* dest, unsigned n, const InsertVec3* value)
{
    InsertUninitFillN(dest, n, value);
}
}

namespace port_00c8d940 {
static __forceinline InsertVec3* UninitMoveTail(InsertVec3* first, InsertVec3* last, InsertVec3* dest) { return InsertUninitMove(first, last, dest); }
}

namespace port_00c8d940 {
static __forceinline void InsertVectors(InsertVec3Vector* v, InsertVec3* position, unsigned n, const InsertVec3& value)
{
    if (n <= (unsigned)(v->mCap - v->mEnd)) {
        if (n > 0) {
            const InsertVec3 temp = value;
            const unsigned nExtra = (unsigned)(v->mEnd - position);
            InsertVec3* const pEnd = v->mEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mEnd);
                v->mEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mEnd - v->mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertVec3* const pNewData = nNewSize ? (InsertVec3*)ea_allocate(nNewSize * sizeof(InsertVec3), "Simulator", 0, 0, (int)kEastlAllocFile, 0xd1) : 0;
        InsertVec3* pNewEnd = UninitMoveTail(v->mBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mEnd, pNewEnd + n);
        if (v->mBegin && *(int*)((char*)v->mBegin - 4) != 0)
            sp_free(v->mBegin);
        v->mBegin = pNewData;
        v->mEnd = pNewEnd;
        v->mCap = pNewData + nNewSize;
    }
}
}

namespace port_00c8d940 {
// @ 0x00c8d940
void V12::insert_n(V3* position, unsigned n, const V3& value)
{
    InsertVectors((InsertVec3Vector*)this, (InsertVec3*)position, n, *(const InsertVec3*)&value);
}
}

// @ 0x00c8db30
void __cdecl F8db30(IOObject* pStream, Vec0C* pVec)
{
    pVec->erase(pVec->mBegin, pVec->mEnd);
    typedef IOObject* (__thiscall* GetReaderMethod)(IOObject*);
    GetReaderMethod getReader = (*(GetReaderMethod**)pStream)[8];
    int32_t nCount = 0;
    IOObject* pReader = getReader(pStream);
    EA::IO::IStream* pIO = pReader->v06();
    EA::IO::ReadInt32(pIO, &nCount, 1, 0);
    pVec->DoResize(nCount);
    for (unsigned int i = 0; i < nCount; ++i) {
        Vector3Ints tmp;
        IOObject* pElementReader = pStream->v08();
        EA::IO::IStream* pElementIO = pElementReader->v06();
        EA::IO::ReadInt32(pElementIO, tmp.mInts, 3, 0);
        Vector3* pSlot = (Vector3*)pVec->mEnd;
        if (pSlot < (Vector3*)pVec->mCap) {
            pVec->mEnd = (uint8_t*)(pSlot + 1);
            if (pSlot != 0) {
                pSlot->x = tmp.mVector.x;
                pSlot->y = tmp.mVector.y;
                pSlot->z = tmp.mVector.z;
            }
        } else {
            pVec->DoInsertValue((uint8_t*)pSlot, tmp.mVector);
        }
    }
    pStream->v07();
}

static __forceinline cSPVector3 Difference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float Length(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline void UpdateBoundingRadius(SpatialPrefix& spatial)
{
    cSPVector3 center((spatial.mExtentsMin.x + spatial.mExtentsMax.x) * 0.5f,
                      (spatial.mExtentsMin.y + spatial.mExtentsMax.y) * 0.5f,
                      (spatial.mExtentsMin.z + spatial.mExtentsMax.z) * 0.5f);
    cSPVector3 toMax(Difference(spatial.mExtentsMax, center));
    cSPVector3 toMin(Difference(spatial.mExtentsMin, center));
    float maxLength = Length(toMax);
    float minLength = Length(toMin);
    spatial.mBoundingRadius = tMax(maxLength, minLength);
}
static __forceinline void SetFlag(uint32_t& flags, uint32_t bit) { flags |= bit; }
struct cGameNounRef {
    virtual void AddRef();                                                             // +0x00
    virtual void Release();                                                            // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void* GetNounObject();                                                     // +0x20
};
// @ 0x00c8dc10
void TotemPole::AddSegment(unsigned int nMode, const Vector3& rColor)
{
    if (mpModelFactory_d4) {
        SP::cIModelWorld* pWorld = (SP::cIModelWorld*)mpModelFactory_d4;
        MWModel* pModel = 0;
        switch (nMode) {
        case 0:
            pModel = (MWModel*)pWorld->CreateModel(0xa1001c58, 0xf37c24e6, 2);
            break;
        case 1:
            pModel = (MWModel*)pWorld->CreateModel(0xbcb8a199, 0xf37c24e6, 2);
            break;
        }
        if (pModel) {
            ((MWModelSlot*)&mModels.mBegin[mSegments.size()])->Assign(pModel);
            cGameNounRef* pOldOwner = (cGameNounRef*)pModel->mpOwner;
            if ((cGameNounRef*)this != pOldOwner) {
                ((cGameNounRef*)this)->AddRef();
                pModel->mpOwner = this;
                if (pOldOwner)
                    pOldOwner->Release();
            }
            pModel->mAttachment = ((cGameNounRef*)this)->GetNounObject();
            SetFlag(pModel->mFlags, 4);
            pModel->mColor = rColor;
            if (pModel->mb06 & 1) {
                mSpatial.mExtentsMax.z = mSpatial.mExtentsMax.z + (pModel->mCameraLOD - pModel->mBBoxMaxY);
                UpdateBoundingRadius(mSpatial);
            }
            mSpatial.mbFlag_74 = 1;
        }
    }
    mSegments.push_back(nMode);
    mColors.push_back((const cSPVector3&)rColor);
}

__forceinline void Vec0C::GrowTo(uint8_t* pEnd, int n, const Vector3& rValue)
{
    ((port_00c8d940::V12*)this)->insert_n((port_00c8d940::V3*)pEnd, n, (const port_00c8d940::V3&)rValue);
}

// @ 0x00c8de50
__declspec(noinline) void Vec0C::resize(unsigned int n, const Vector3& rValue)
{
    if (n > (unsigned int)((mEnd - mBegin) / 12)) {
        GrowTo(mEnd, (int)(n - (unsigned int)((mEnd - mBegin) / 12)), rValue);
        return;
    }
    erase(mBegin + n * 12, mEnd);
}

struct il2c_vc0_s00c8deb0 {
    virtual void s0();
    virtual void s1();
};
struct C_005f3680_s00c8d {
    __forceinline void FUN_005f3680(unsigned int begin, unsigned int end)   // 0x005f3680
    {
        ((tModelRefVector_005f3680*)this)->DoDestroyValues((tModelRef_005f3680*)begin, (tModelRef_005f3680*)end);
    }
};

// @ 0x00c8deb0
extern "C" void __fastcall FUN_00c8deb0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1031;
    t1005 = (int)self;
    t1006 = *(int*)((char*)(t1005) + 264);
    t1007 = *(int*)((char*)(t1005) + 268);
    t1008 = t1005 + (int)264;
    t1009 = (int)copy_refs_005f4e10((void*)(t1007), (void*)(t1007), (void*)(t1006));
    t1012 = *(int*)((char*)(t1008) + 4);
    t1013 = (int)(t1008);
    ((C_005f3680_s00c8d*)(t1013))->FUN_005f3680((unsigned int)(t1009), (unsigned int)(t1012));
    t1017 = t1007 - t1006;
    t1018 = t1017 >> (int)2;
    t1019 = -t1018;
    t1020 = t1019 + t1019;
    t1021 = t1020 + t1020;
    *(int*)((char*)(t1008) + 4) += t1021;
    t1022 = *(int*)((char*)(t1005) + 44);
    if (t1022 != 0) {
        *(int*)((char*)(t1005) + 44) = 0;
        ((il2c_vc0_s00c8deb0*)(t1022))->s1();
    }
    t1031 = t1005 + (int)52;
    ((Simulator::cSpatialObject*)(t1031))->sub_b2e0();
    return;
}

// @ 0x00c8df10
bool TotemPole::PostDataLoad(unsigned int nID)
{
    bool bRet = PostDataLoadBase(nID);
    if (nID < 0x15000b) {
        unsigned int nSeg = mSegments.size();
        ((Vec0C*)&mColors)->resize(nSeg, kSPColorRed);
    }
    return bRet;
}

struct il2c_vc0_s00c8df60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();
    virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
    virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
    virtual void s88(); virtual void s89(); virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc1_s00c8df60 {
    virtual void s0();
    virtual void s1();
};
struct C_00c898f0_s00c8df60 {
    __forceinline void FUN_00c898f0() { ((SpatialObjS_s00b308f0*)this)->funcA4h(); }   // 0x00c898f0
};

// @ 0x00c8df60
extern "C" void __fastcall FUN_00c8df60(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int v_l4;
    int t1009;
    int t1010;
    int t1016;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    t1004 = (int)self;
    t1005 = *(int*)((char*)(t1004) + 216);
    t1006 = *(int*)((char*)(t1004) + 212);
    t1008 = t1004 + (int)212;
    v_l4 = t1005;
    if (t1006 != t1005) {
        do {
            t1009 = *(int*)((char*)(t1006));
            if (t1009 != 0) {
                t1010 = *(int*)((char*)(t1009));
                ((il2c_vc0_s00c8df60*)(t1010))->s91(t1009, 0);
                t1016 = *(int*)((char*)(t1009) + 100);
                if (t1016 != 0) {
                    *(int*)((char*)(t1009) + 100) = 0;
                    ((il2c_vc1_s00c8df60*)(t1016))->s1();
                }
            }
            t1006 = t1006 + (int)4;
        } while (t1006 != v_l4);
    }
    t1022 = *(int*)((char*)(t1008));
    t1023 = *(int*)((char*)(t1008) + 4);
    t1024 = (int)copy_refs_005f4e10((void*)(t1023), (void*)(t1023), (void*)(t1022));
    t1027 = *(int*)((char*)(t1008) + 4);
    t1028 = (int)(t1008);
    ((C_005f3680_s00c8d*)(t1028))->FUN_005f3680((unsigned int)(t1024), (unsigned int)(t1027));
    t1032 = t1023 - t1022;
    t1033 = t1032 >> (int)2;
    t1034 = -t1033;
    t1035 = t1034 + t1034;
    t1036 = t1035 + t1035;
    *(int*)((char*)(t1008) + 4) += t1036;
    t1039 = t1004;
    ((C_00c898f0_s00c8df60*)(t1039))->FUN_00c898f0();
    return;
}

// ---- 0x00c8e000: the models of a totem pole, one per segment
struct PoleModel;
struct PoleData;
struct ModelOwner { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c(); virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c(); virtual void DestroyModel(PoleModel* model, bool flag); };   // +0x170
struct Counted { virtual int AddRef(); virtual int Release(); };
struct ColorBits { uint32_t mBits[3]; };
struct PoleModel {                       // SP::cMWModel
    ModelOwner* mpWorld;                 // +0x00
    uint32_t    mFlags;                  // +0x04
    uint8_t     mPad08[0x38];
    int         mRefCount;               // +0x40
    uint8_t     mPad44[8];
    ColorBits   mColor;                  // +0x4c
    uint8_t     mPad58[8];
    void*       mpUserData;              // +0x60
    Counted*    mpOwner;                 // +0x64
    uint8_t     mPad68[8];
    float       mMin[3];                 // +0x70
    float       mMax[3];                 // +0x7c
    __forceinline bool Flag(int n) const { return ((mFlags >> n) & 1) != 0; }
    __forceinline void AddRef() { ++mRefCount; }
    __forceinline void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpWorld->DestroyModel(this, Flag(31));
    }
};
struct ModelRef {
    PoleModel* p;
    __forceinline ModelRef& operator=(PoleModel* model)
    {
        if (model != p) {
            PoleModel* const old = p;
            if (model)
                model->AddRef();
            p = model;
            if (old)
                old->Release();
        }
        return *this;
    }
};
static __forceinline void Retain(Counted* object) { object->AddRef(); }
struct ModelRefs { ModelRef* mpBegin; ModelRef* mpEnd; __forceinline bool empty() const { return mpBegin == mpEnd; } };
template <class T> static __forceinline void AssignCounted(T*& slot, T* object)
{
    T* const old = slot;
    if (object != old) {
        if (object)
            object->AddRef();
        slot = object;
        if (old)
            old->Release();
    }
}
struct R00c6e0c0 { void resize_00c6e0c0(unsigned int n, const unsigned int& value); };   // 0x00c6e0c0
struct CountedRef;
template <class T, int N> struct RefCountVector { void resize(unsigned int n); };        // 0x00473270
struct PoleModels {                      // the models by segment, not counted
    PoleModel** mpBegin; PoleModel** mpEnd; PoleModel** mpCapacity; uint32_t mAllocator[2];
    PoleModels(uint32_t n) : mpBegin(0), mpEnd(0), mpCapacity(0) { const unsigned int none = 0; ((R00c6e0c0*)this)->resize_00c6e0c0(n, none); }
    ~PoleModels() { if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct PoleData {                        // the noun, 0x34 bytes
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void* GetUserData();         // +0x20
    uint8_t mPad04[0x30];
};
struct Point {
    float x, y, z;
    Point() {}
    Point(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct PoleSpatial {                     // its spatial part, at +0x34, 0xa0 bytes
    virtual bool SetModelWorld(void* world);
    uint8_t   mPad04[0x34];
    Point     mMin;                      // +0x38
    Point     mMax;                      // +0x44
    uint8_t   mPad50[0xc];
    float     mBoundingRadius;           // +0x5c
    uint8_t   mPad60[0x14];
    bool      mbHasBounds;               // +0x74
    uint8_t   mPad75[0x2b];
};
struct cTotemPoleModels : PoleData, PoleSpatial {   // SP::cTotemPole
    Counted*  mpWorld;                   // +0xd4
    uint8_t   mPadD8[0x30];
    ModelRef* mpModels;                  // +0x108
    ModelRef* mpModelsEnd;               // +0x10c
    uint8_t   mPad110[0xc];
    int*      mpKinds;                   // +0x11c
    int*      mpKindsEnd;                // +0x120
    uint8_t   mPad124[0xc];
    ColorBits* mpColors;                 // +0x130
    uint8_t   mPad134[0x10];
    uint32_t  mSegmentCount;             // +0x144
    virtual bool SetModelWorld(void* world);
};
static __forceinline Point Between(const Point& a, const Point& b) { return Point(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float Length(const Point& v) { float s = v.x * v.x; s += v.z * v.z; s += v.y * v.y; return sqrtf(s); }
static __forceinline const float& Larger(const float& a, const float& b) { return a < b ? b : a; }   // eastl::max
static __forceinline Point Sum(const Point& a, const Point& b) { return Point(b.x + a.x, a.y + b.y, a.z + b.z); }
static __forceinline Point Scaled(const Point& a, float s) { return Point(a.x * s, a.y * s, a.z * s); }
struct Bounds { Point mMin; Point mMax; Point Centre() const { return Scaled(Sum(mMin, mMax), DAT_01471064); } };
// @ 0x00c8e000
bool cTotemPoleModels::SetModelWorld(void* pWorld)
{
    bool loaded = ((Spatial*)((char*)this + 0x34))->LoadModelBase(pWorld);
    AssignCounted(mpWorld, (Counted*)pWorld);
    if (((ModelRefs&)mpModels).empty()) {
        PoleModels models(mSegmentCount);
        ((RefCountVector<CountedRef, 4>*)&mpModels)->resize(mSegmentCount);
        for (uint32_t i = 0, count = (uint32_t)(mpKindsEnd - mpKinds); i < count; ++i) {
            const ColorBits& color = mpColors[i];
            PoleModel* model = 0;
            if (mpWorld) {
                switch (mpKinds[i]) {
                case 0:
                    model = (PoleModel*)((SP::cIModelWorld*)mpWorld)->CreateModel(0xa1001c58, 0xf37c24e6, 2);
                    break;
                case 1:
                    model = (PoleModel*)((SP::cIModelWorld*)mpWorld)->CreateModel(0xbcb8a199, 0xf37c24e6, 2);
                    break;
                }
            }
            if (model) {
                mpModels[i] = model;
                models.mpBegin[i] = model;
                Counted* const oldOwner = model->mpOwner;
                if ((Counted*)(PoleData*)this != oldOwner) {
                    if ((Counted*)(PoleData*)this)
                        ((PoleData*)this)->AddRef();
                    model->mpOwner = (Counted*)(PoleData*)this;
                    if (oldOwner)
                        oldOwner->Release();
                }
                model->mpUserData = GetUserData();
                SetFlag(model->mFlags, 4);
                model->mColor = color;
                if (model->Flag(14) || model->Flag(16))
                    mMax.z += model->mMax[2] - model->mMin[2];
            }
        }

        const Point centre = ((const Bounds&)mMin).Centre();
        const Point toHigh = Between(mMax, centre);
        const Point toLow = Between(mMin, centre);
        const float highRadius = Length(toHigh);
        const float lowRadius = Length(toLow);
        mBoundingRadius = Larger(highRadius, lowRadius);
        mbHasBounds = loaded = true;
    }
    return loaded;
}

namespace Simulator {

struct Attribute
{
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;                // 0x0c  (not initialized by the initializer)
    int field_10;                // 0x10
    int field_14;                // 0x14
    void* pCurrentObject;        // 0x18
    void* setDefaultFunction;    // 0x1c
    void* offsetFunction;        // 0x20
    void* readFunction;          // 0x24
    void* writeFunction;         // 0x28
    void* readTextFunction;      // 0x2c
    void* writeTextFunction;     // 0x30
    void* validateFunction;      // 0x34
    void* toXmlFunction;         // 0x38
};

} // namespace Simulator

extern "C" Simulator::Attribute gHitSphereFields[];   // 0x01573d38
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);
extern "C" bool FUN_00ac88f0(void* stream, float* pValue);
void __cdecl FUN_00aca060_0();
struct IRefLite;
namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); }
namespace Simulator { class ISerializerWriteStream; bool WriteObjectPtr_0179c807(ISerializerWriteStream* stream, void* data); }
void NoOp(void);

// @ 0x01339a30
void FUN_01339a30()
{
    { Simulator::Attribute a;
      a.name = "mRadius"; a.id = 0x03e82d14;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x238;
      gHitSphereFields[0] = a; }
    { Simulator::Attribute a;
      a.name = "mMinScreenSize"; a.id = 0x03e82d15;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x23c;
      gHitSphereFields[1] = a; }
    { Simulator::Attribute a;
      a.name = "mMaxScreenSize"; a.id = 0x03e82d16;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x240;
      gHitSphereFields[2] = a; }
    { Simulator::Attribute a;
      a.name = "mMinDistance"; a.id = 0x03e82d17;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x244;
      gHitSphereFields[3] = a; }
    { Simulator::Attribute a;
      a.name = "mMaxDistance"; a.id = 0x03e82d18;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x248;
      gHitSphereFields[4] = a; }
    { Simulator::Attribute a;
      a.name = "mpDelegate"; a.id = 0x03e82d19;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00aca060_0; a.writeFunction = (void*)Simulator::WriteObjectPtr_0179c807;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)Simulator::Valid_00b6f550; a.toXmlFunction = (void*)Simulator::ToXmlObjectPtr;
      a.offset = 0x24c;
      gHitSphereFields[5] = a; }
}

// globals this file uses, with the values the game starts with
extern "C" f32 g_13eb960 = 0.01f;  // 0x013eb960
extern "C" f64 g_1447a10 = 0.10000000149011612;  // 0x01447a10
extern "C" f32 g_146cb48 = 3.402823466e+38f;  // 0x0146cb48
extern "C" u8 g_168e65c = 0;  // 0x0168e65c
