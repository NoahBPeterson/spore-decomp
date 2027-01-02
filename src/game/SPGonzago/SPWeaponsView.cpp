// src/game/SPGonzago/SPWeaponsView.cpp -- migrated from slice(s) s00cc4160, s00cc4270, s00cc3220, s00cc22c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPWeaponsView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14767d0[];

// Hand guard (kept by merge_preamble on re-apply): the generated tm.h defines `struct tm` unguarded, so it
// collides with <wchar.h>'s own `struct tm` (C2011) as soon as a slice of this module needs <wchar.h>
// (s00cc3220 does).  Defining the CRT guard first makes <wchar.h> skip its copy; tm.h (via SP/cStarRecord.h)
// still supplies `struct tm` for cStarRecord::savedGameTimeStamp (same 9-int layout).
#define _TM_DEFINED

#include "sse_helpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cDefaultAoEArea.h"
#include "SP/cEffectInfo.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cModelInstance.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cSpatialObject.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/cSpatialObjectView.h"
#include "SP/MathUtilities.h"
#include <wchar.h>
#include <string.h>
using SP::cGameNounManager;
using SP::cDefaultAoEArea;
using SP::cSPSpaceToolData;
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/VectorOperators.h"
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
}; }
struct FnC8E7C0_s00c8_e7c0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool f();  // 0x00c8e7c0
};
struct cProjectileQuery_s00c9_c2b0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c9c2b0();  // 0x00c9c2b0
};
struct cSubObject_s00cb_37c0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00cb37c0();  // 0x00cb37c0
};
struct cDefaultBeamProjectile_s00cb_3d10 {  // defined in SPGonzago/SmallFunctions.cpp
    bool UseOrientation();  // 0x00cb3d10
};
struct cBeamProjectile_s00cb_5ba0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool HasTarget();  // 0x00cb5ba0
};
struct cGameModeState_s0104_bd80 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get17c();  // 0x0104bd80
};
struct cProjectileQuery_s0104_bef0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_0104bef0();  // 0x0104bef0
};
struct cProjectileQuery_s0104_bf00 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_0104bf00();  // 0x0104bf00
};
struct cProjectileQuery_s0104_bf20 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_0104bf20();  // 0x0104bf20
};
struct cProjectileQuery_s0104_bf30 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_0104bf30();  // 0x0104bf30
};
struct cSpaceToolData_s0105_54c0__tools_s0104_bf40 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetEffectId();  // 0x0104bf40
};
struct cProjectileQuery_s0104_bf50 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_0104bf50();  // 0x0104bf50
};
struct cSpatialObjectView_s00e9_2ca0 {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void HandleSimulationUpdate(int a, int b);  // 0x00e92ca0
};
struct cDefaultBeamProjectile_s00cb_3cf0 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetPoints();  // 0x00cb3cf0
};
struct SpaceTool_s0104_bdb0 {  // defined in SPGonzago/SmallFunctions.cpp
    float Get02();  // 0x0104bdb0
};
namespace SP { struct cSPSpaceToolData_s0104_bcc0 { bool IsInContext(); }; }  // 0x0104cb70, SPGonzago/SPToolManager.cpp
struct Effects {  // defined in SPGonzago/_at_00c80000.cpp
    void StopEffect(int, int);  // 0x00c889c0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cIModelWorld; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using rw::math::vpu::Quaternion;

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00cc22c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
class IRefCounted {
public:
    virtual void AddRef() = 0;                      // 0x00
    virtual void Release() = 0;                     // 0x04
    virtual void v08() = 0;
    virtual void* Query(const void* pType) = 0;     // 0x0c
    virtual void v10() = 0;
};
class cEffectInfo : public IRefCounted {
public:
    uint8_t mPad14[0x10];
};
class cSpatialObjectView : public IRefCounted {
public:
    cSpatialObjectView();
    ~cSpatialObjectView();
    void SetObject(void* pObject);                  // 0x24
    int UpdateState();
    __forceinline void HandleSimulationUpdate(int a, int b) { ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate(a, b); }
    void CreateEffect(uint32_t id, int a);          // wrapper over the effect list

    uint8_t mPad04[0x10];           // 0x04
    void* mpObject;                 // 0x14
    uint8_t mPad18[0x1c];           // 0x18
    cEffectInfo* mpEffectInfo;      // 0x34
    uint8_t mFlag38;                // 0x38
    uint8_t mFlag39;                // 0x39
    uint8_t mFlag3a;                // 0x3a
    uint8_t mFlag3b;                // 0x3b
    uint8_t mFlag3c;                // 0x3c
    uint8_t mFlag3d;                // 0x3d
    uint8_t mPad3e[0x02];           // 0x3e
    int mViewState;                 // 0x40
};
class cDefaultBeamProjectileView : public cSpatialObjectView {
public:
    cDefaultBeamProjectileView();
    bool mbLoadingModel;            // 0x44
    bool mbAnimationsStarted;       // 0x45
};
class cSpaceDefenseMissileView : public cSpatialObjectView {
public:
    cSpaceDefenseMissileView();
    ~cSpaceDefenseMissileView();
    void HandleSimulationUpdate(int a, int b);
};
class cCulturalProjectileView : public cSpatialObjectView {
public:
    static cSpatialObjectView* __stdcall MakeView(void* pObject);   // 0x00cc3140
};
class cSpaceProjectile : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual uint32_t GetEffectId();                 // 0x1c
    virtual void v20();
    uint8_t mPad18[0x1c];
};
namespace SP { cGameNounManager* NounManager(uint32_t id); }
uint32_t GetHitEffectIdA();
uint32_t GetHitEffectIdB();
uint32_t GetHitEffectIdC();
uint32_t GetBeamEffectId();
uint32_t GetMuzzleEffectId();
uint32_t GetChargeEffectId();
uint32_t GetTrailEffectId();
uint32_t GetProjectileType();
void* FindEffect(uint32_t id);
void CreateEffectRef(uint32_t id, int a, uint32_t group);
void SetEffectScale(uint32_t id, uint32_t fScaleBits);
bool IsEmpireObjectValid(void* pObject);
bool IsAoEPreviewActive();
uint32_t GetAoEPreviewEffectId();
void* FindNounFromId(uint32_t id);
void UpdateMissileEffect(void* pView, void* pEffect, int a);
void UpdateBeamEffect(void* pView, void* pEffect, int a);
// ---- items of slice s00cc22c0 end

// ---- items of slice s00cc3220 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
namespace SP { extern "C" void* CivModeStrategy() throw(...); }                                 // 0x00cf74c0
u8    __cdecl FUN_00c8e7c0();                                         // 0x00c8e7c0
void  __cdecl FUN_00c8b130(u32 kind, int a, int b);                   // 0x00c8b130
void  __cdecl FUN_00c88a00(u32 a, float b);                           // 0x00c88a00
u32   __cdecl FUN_00c9c2b0();                                         // 0x00c9c2b0
int   __cdecl FUN_00cb37c0();                                         // 0x00cb37c0
void  __cdecl FUN_00434040();                                         // 0x00434040
void  __cdecl FUN_00cb5450(void* a, void* b);                         // 0x00cb5450
void* __cdecl FUN_00b894a0(float* v);                                 // 0x00b894a0
static inline void* VT_B8_1(void* p, int a) {
    return ((void* (__thiscall*)(void*, int))*((void***)*(void**)p + 0xb8 / 4))(p, a);
}
static inline void VT_44_3(void* p, int a, float* b, int c) {
    ((void (__thiscall*)(void*, int, float*, int))*((void***)*(void**)p + 0x44 / 4))(p, a, b, c);
}
static inline void VT_30_1(void* p, int a) {
    ((void (__thiscall*)(void*, int))*((void***)*(void**)p + 0x30 / 4))(p, a);
}
static inline void VT_18_1(void* p, void* a) {
    ((void (__thiscall*)(void*, void*))*((void***)*(void**)p + 0x18 / 4))(p, a);
}
static inline void VT_20_1(void* p, void* a) {
    ((void (__thiscall*)(void*, void*))*((void***)*(void**)p + 0x20 / 4))(p, a);
}
static inline void VT_24_1(void* p, void* a) {
    ((void (__thiscall*)(void*, void*))*((void***)*(void**)p + 0x24 / 4))(p, a);
}
static inline int VT_0C_1(void* p, int a) {
    return ((int (__thiscall*)(void*, int))*((void***)*(void**)p + 0x0c / 4))(p, a);
}
static inline void* VT_0C_0(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0x0c / 4))(p);
}
static inline void* VT_0C_3(void* p, int a, int b, int c) {
    return ((void* (__thiscall*)(void*, int, int, int))*((void***)*(void**)p + 0x0c / 4))(p, a, b, c);
}
static inline void* VT_18_0(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0x18 / 4))(p);
}
static inline void* VT_5C_1(void* p, int a) {
    return ((void* (__thiscall*)(void*, int))*((void***)*(void**)p + 0x5c / 4))(p, a);
}
static inline void VT_A8_2(void* p, void* a, void* b) {
    ((void (__thiscall*)(void*, void*, void*))*((void***)*(void**)p + 0xa8 / 4))(p, a, b);
}
static inline int VT_AC_0(void* p) {
    return ((int (__thiscall*)(void*))*((void***)*(void**)p + 0xac / 4))(p);
}
static inline int VT_4C_0(void* p) {
    return ((int (__thiscall*)(void*))*((void***)*(void**)p + 0x4c / 4))(p);
}
static inline float VT_34_F(void* p) {
    return ((float (__thiscall*)(void*))*((void***)*(void**)p + 0x34 / 4))(p);
}
static inline void* VT_E0_0(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0xe0 / 4))(p);
}
static inline void* VT_6C_0(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0x6c / 4))(p);
}
static inline void* PM_DirToSurface(float* out, const float* dir) {
    return ((void* (__thiscall*)(float*, const float*))0x00b815a0)(out, dir);
}
static inline void* PM_BuildSurfaceOrientation(float* a, float* b) {
    return ((void* (__thiscall*)(float*, float*))0x00b7f190)(a, b);
}
static inline void PM_Construct(void* pm, float* out, float* dir) {
    ((void (__thiscall*)(void*, float*, float*))0x00b3d350)(pm, out, dir);
}
struct Matrix33 {
    float m[9];
    __forceinline void Ctor(const void* init)        // 0x0041cb40
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)init);
    }
};
struct EffectUpdate {
    Vector3  mPosition;                              // 0x00
    u32      mFlags;                                 // 0x0c  bit0 pos, bit1 orient, bit2 scale
    u8       mCount;                                 // 0x10
    char     pad11[3];
    Matrix33 mOrientation;                           // 0x14
    float    mScale;                                 // 0x38
};
struct cSpatialObject {
    void* mpVtbl;                                    // 0x000
    char  pad004[0x134 - 0x004];
    void* mpSpaceToolData;                           // 0x134  space-tool bound to this object
    __forceinline u8 GetEffect(int key) { return ((Simulator::cSpatialObject*)this)->HasEffect(key); }          // 0x00c88910
    __forceinline void* GetEffectObject(int key) { return ((Simulator::cSpatialObject*)this)->FindEntry(key); } // 0x00c888e0
    u64   FUN_00cb41b0();                            // 0x00cb41b0
    u64   FUN_00cb4340();                            // 0x00cb4340
};
struct cProjectileQuery;
struct cSubObject {
    char  pad000[0x034];
    void* mOwnerObj;                                 // 0x034  embedded owner sub-object (its vtable pointer); the owner's slot 0xa8/0xac take its address
    char  pad038[0x504 - 0x038];
    void* mToolObj;                                  // 0x504  embedded tool sub-object (its vtable pointer); slot 0x18 takes its address
    char  pad508[0x5e0 - 0x508];
    cProjectileQuery* mpField5e0;                    // 0x5e0
};
struct XformMsg {                                    // what an effect handle's slots 0x18/0x20 pass
    unsigned short mFlags;                           // 0x00
    unsigned short mCount;                                    // 0x02
    Vector3 mPos;                                    // 0x04
    float mScale;                                    // 0x10
    float mRot[9];                                   // 0x14
    XformMsg();                                      // 0x00434040
};
struct cToolInstance {
    char    pad000[0x518];
    void*   mpBeamTool;                              // 0x518
    char    pad51c[0x544 - 0x51c];
    int     mState;                                  // 0x544  1 = on ground, 2 = in air
    char    pad548[0x58c - 0x548];
    Vector3 mPosition;                               // 0x58c  world position
};
struct cTerrainObject {
    char  pad000[0x25c];
    float mHeight;                                   // 0x25c  surface height for the effect
};
struct cNounObject {
    char  pad000[0x0cc];
    u32   mEffectParam;                              // 0x0cc
};
struct cModelInstance {
    void* mpVtbl;                                    // 0x000
    u32   mFlags;                                    // 0x004
    char  pad008[0x040 - 0x008];
    int   mRefCount;                                 // 0x040  model reference counter
    char  pad044[0x090 - 0x044];
    int   mField90;                                  // 0x090
};
struct cSpatialObjectView_s00cc_3220 {
    void* mpVtbl;                                    // 0x000
    char  pad004[0x0c - 0x04];
    void* mpObject;                                  // 0x00c
    char  pad010[0x34 - 0x10];
    union {
        struct {
            union {
                u8 mInGameMode;                      // 0x034  applied game-mode flag
                u8 mFlag34;
            };
            u8 mModeVariant;                         // 0x035  secondary mode flag
            u8 mPad36[2];
        };
        u32 mField34;                                // 0x034
    };
    union {
        u32 mField38;                                // 0x038
        struct { u8 mFlag38, mFlag39, mFlag3a, mFlag3b; };
    };
    u8    mFlag3c;                                   // 0x03c
    u8    mFlag3d;                                   // 0x03d

    __forceinline void ctor() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::cSpatialObjectView(); }  // 0x00e92af0
    __forceinline void BaseDtor() { ((Simulator::cSpatialObjectView*)this)->~cSpatialObjectView(); }                              // 0x00e92660
    __forceinline void HandleSimulationUpdate(u32 fbits, u32 p)                       // 0x00e92ca0
    {
        ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate((int)fbits, (int)p);
    }

    void* FUN_00cc36d0(u8 flag);                     // 0x00cc36d0
    void  FUN_00cc3490(u32 fbits, u32 p);            // 0x00cc3490
    void  FUN_00cc3220(u32 fbits, u32 f2);           // 0x00cc3220
    void  FUN_00cc3950(u32 fbits, u32 f2);           // 0x00cc3950
    void  FUN_00cc3c30(u32 fbits, u32 f2);           // 0x00cc3c30
    void  FUN_00cc3f40(u32 fbits, u32 f2);           // 0x00cc3f40
};
struct cProjectileQuery {
};
struct cAoEAreaView {                                // SP::cDefaultAoEArea as the view sees it
    u8   FUN_00cb5fe0();                             // 0x00cb5fe0
    u32   FUN_00cb6020();                             // 0x00cb6020
    u32   GetNoteEffectID();                             // 0x00cb6060
};
extern "C" char GetCreatureColorProperty(void* pObject, void* pOut) throw(...);   // 0x0102c720
struct cViewSourceData {                             // what an object's Query(0x24270c4 / 0x24270c6) returns
    char  pad000[0x504];
    void* mSubObj;                                   // 0x504  embedded sub-object (its vtable pointer): slot 0x18 = its owner, 0x1c = a float
    char  pad508[0x518 - 0x508];
    cProjectileQuery* mpTool;                        // 0x518
};
struct cViewBeamData {                               // what an object's Query(0x24630ce) returns
    char  pad000[0x108];
    void* mSub108;                                   // 0x108  embedded sub-object (its vtable pointer)
    char  pad10c[0x134 - 0x10c];
    cProjectileQuery* mpTool134;                     // 0x134
};
struct cNounLookup {
};
struct cEffectHandle {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual void SetParam(int kind, const float* pValue, int count);   // +0x44
};
extern const float g_14767c4 = 1024.0f;                        // 0x014767c4  1024.0f
extern const float g_14767c8 = 2048.0f;                        // 0x014767c8  1024.0f
extern char g_1460b2c[];                             // 0x01460b2c  "Simulator/cResourceProjectileView"
extern char g_1476804[];                            // 0x01476804  cSpaceDefenseMissileView vtable
extern char g_14606d8[];                             // 0x014606d8  cDefaultToolProjectileView vtable
extern char g_1460740[];                             // 0x01460740  cDefaultAoEAreaView vtable
extern char g_146070c[];                             // 0x0146070c  cDeepSpaceProjectileView vtable
extern char g_1460774[];                             // 0x01460774  cCulturalProjectileView vtable
extern char g_14607a8[];                             // 0x014607a8  cResourceProjectileView vtable
struct cResourceProjectileView : cSpatialObjectView_s00cc_3220 {
    static void* __stdcall MakeView(cSpatialObject* p);   // 0x00cc3380
};
int g_169aab0 = 0;                                // 0x0169aab0
struct cSpaceDefenseMissileView_s00cc_3220 : cSpatialObjectView_s00cc_3220 {
};
class cSpaceDefenseMissileViewFactory {
public:
    char  mPad00[0x18];
    char  mModelParams[4];                           // 0x018  passed on to the view's model setup
    void* MakeView(cSpatialObject* p);               // 0x00cc3570
};
extern char g_1460608[];                             // 0x01460608  cArtilleryProjectileView vtable
struct cArtilleryProjectileView : cSpatialObjectView_s00cc_3220 {
    void* MakeView(cSpatialObject* p);   // 0x00cc3730
};
// ---- items of slice s00cc3220 end

// ---- items of slice s00cc4270 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
#pragma warning(disable: 4100)
#pragma intrinsic(sqrt)
inline void* operator new(unsigned int, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}
void __cdecl operator delete[](void* p);   // 0x00f47380
struct Vector3_s00cc_4270 {
    float x, y, z;
    Vector3_s00cc_4270() {}
    Vector3_s00cc_4270(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00cc_4270(const Vector3_s00cc_4270& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00cc_4270 operator-(const Vector3_s00cc_4270& b) const { return Vector3_s00cc_4270(x - b.x, y - b.y, z - b.z); }
    Vector3_s00cc_4270 Normalized() const
    {
        float inv = 1.0f / (float)sqrt(x * x + y * y + z * z);
        return Vector3_s00cc_4270(inv * x, inv * y, inv * z);
    }
    Vector3_s00cc_4270 SafeNormalized() const
    {
        float inv = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-08f);
        return Vector3_s00cc_4270(inv * x, inv * y, inv * z);
    }
    static const Vector3_s00cc_4270 ZERO;     // 0x0169b048
};
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(float a, float b, float c, float d, float e, float f, float g, float h, float i)
    {
        m[0] = a; m[1] = b; m[2] = c; m[3] = d; m[4] = e; m[5] = f; m[6] = g; m[7] = h; m[8] = i;
    }
    Matrix3(const Matrix3& o);     // 0x0041cb40 (rw::math::fpu::Matrix33Template copy ctor, out of line)
    static const Matrix3 IDENTITY; // 0x0169b024
};
__forceinline Matrix3& Matrix3FromQuaternion(Matrix3& out, const Quaternion& q)                         // 0x0059c190
{
    return *(Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&out,
                                                *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&q);
}
__forceinline Matrix3& Matrix3FromFacingAndUp(Matrix3& out, const Vector3_s00cc_4270& facing, const Vector3_s00cc_4270& up)   // 0x0069b440
{
    return *(Matrix3*)SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&out,
                                                 *(const rw::math::fpu::Vector3Template<float, 0>*)&facing,
                                                 *(const rw::math::fpu::Vector3Template<float, 0>*)&up);
}
struct Transform {
    int16_t mnFlags;
    int16_t mnTransformCount;
    Vector3_s00cc_4270 mOffset;
    float mfScale;
    Matrix3 mRotation;
    __forceinline Transform() : mnFlags(0), mnTransformCount(0), mOffset(Vector3_s00cc_4270::ZERO), mfScale(1.0f),
                                mRotation(Matrix3::IDENTITY) {}
    // offset-only transform with an identity rotation assigned in the body
    __forceinline explicit Transform(const Vector3_s00cc_4270& offset)
    {
        mRotation = Matrix3::IDENTITY;
        mOffset = offset;
        mfScale = 1.0f;
        mnFlags = 4;
        mnTransformCount = 1;
    }
    Transform& SetOffset(const Vector3_s00cc_4270& v) { mOffset = v; mnFlags |= 4; mnTransformCount++; return *this; }
    Transform& SetRotation(const Matrix3& r) { mRotation = r; mnFlags |= 2; mnTransformCount++; return *this; }
    Transform& SetScale(float scale) { mfScale = scale; mnTransformCount++; return *this; }
    __forceinline Transform& SetScaleAndRotation(float scale, const Matrix3& r) { SetRotation(r); return SetScale(scale); }
    __forceinline void MakeIdentity()
    {
        mRotation = Matrix3::IDENTITY;
        mOffset = Vector3_s00cc_4270::ZERO;
        mfScale = 1.0f;
        mnFlags = 0;
        mnTransformCount = 0;
    }
};
namespace Swarm {
enum { kFloatParamBeamPoints = 0xd, kVectorParamBeamEnd = 9, kFloatParamBeamScale = 10 };
}
namespace Swarm {
struct IVisualEffect {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Start(int hardStart) = 0;
    virtual int Stop(int hardStop) = 0;
    virtual int IsRunning() = 0;
    virtual void SetRigidTransform(const Transform& t) = 0;
    virtual void SetSourceTransform(const Transform& t) = 0;      // +0x18
    virtual void GetRigidTransform() = 0;
    virtual void GetSourceTransform() = 0;
    virtual void SetBone(void* pBone, int boneType) = 0;
    virtual void* GetBone(int boneType) = 0;
    virtual void SetIsPaused(bool paused) = 0;
    virtual void SetIsHidden(bool hidden) = 0;                    // +0x30
    virtual bool GetIsPaused() = 0;
    virtual bool GetIsHidden() = 0;
    virtual void SetSeed(int seed) = 0;
    virtual bool SetVectorParams(int param, const Vector3_s00cc_4270* data, int count) = 0;   // +0x40
    virtual bool SetFloatParams(int param, const float* data, int count) = 0;      // +0x44
};
}
namespace eastl {
template <typename T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}
namespace eastl {
template <typename T>
class vector_s00cc_4270 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](unsigned n) const { return mpBegin[n]; }
    T& front() const { return *mpBegin; }
    T& back() const { return *(mpEnd - 1); }
};
}
struct cc4160_vec {
    float* m_begin;
    float* m_end;
    float* m_cap;
    float* m_alloc;
    __declspec(noinline) void insert(float* pos, const float* value);
};
namespace eastl {
template <typename T, int nodeCount>
class fixed_vector_s00cc_4270 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mOverflowAllocator;
    T* mpPoolBegin;
    uint32_t mPad;
    T mBuffer[nodeCount];

    fixed_vector_s00cc_4270()
    {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + nodeCount;
    }
    ~fixed_vector_s00cc_4270()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    T* data() { return mpBegin; }
    __forceinline void DoInsertValue(T* position, const T& value)   // 0x00cc4160 (vector<float, fixed_vector_allocator>)
    {
        ((::cc4160_vec*)this)->insert(position, &value);
    }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace SP {
struct cGameMode;
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct cCivModeTribe { bool f1540(); };                    // 0x00cf1540
}
namespace SP {
class cCivModeStrategy { public:
    static __forceinline cCivModeStrategy* Get() { return (cCivModeStrategy*)CivModeStrategy(); }   // 0x00cf74c0
};
}
namespace SP {
class cDefaultBeamProjectile_s00cc_4270 { public:
    uint32_t pad0[0x16c / 4];
    bool mb16c;                                            // +0x16c
    bool mb16d;                                            // +0x16d
    bool mbUseOrientation;                                 // +0x16e
    uint8_t pad16f[0x1b0 - 0x16f];
    Quaternion mOrientation;                               // +0x1b0
    uint32_t pad1c0[(0x1e0 - 0x1c0) / 4];
    void* mp1e0;                                           // +0x1e0
    eastl::vector_s00cc_4270<Vector3_s00cc_4270> mPoints;                        // +0x1e4

    __forceinline const eastl::vector_s00cc_4270<Vector3_s00cc_4270>& GetPoints()   // 0x00cb3cf0
    {
        return *(const eastl::vector_s00cc_4270<Vector3_s00cc_4270>*)((::cDefaultBeamProjectile_s00cb_3cf0*)this)->GetPoints();
    }
    bool IsHittingPlayer();                                // 0x00cb5b70
};
}
namespace SP {
class cSpatialObject_s00cc_4270 { public:
    // vtable slot 0x2e (+0xb8): Cast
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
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
virtual void v2a();
virtual void v2b();
virtual void v2c();
    virtual void v2d();
    virtual void* Cast(uint32_t typeID);

    // effect list at +0xc0 (0x3c-byte entries: id at +0, running flag at +8, effect at +0x38)
    bool IsEffectRunning(uint32_t id);                     // 0x00c88940
};
}
namespace SP {
class cSpatialObjectView_s00cc_4270 { public:
    uint32_t pad0[3];
    cSpatialObject_s00cc_4270* mpObject;                              // +0x0c
    uint32_t pad10[(0x34 - 0x10) / 4];
    int mnTime;                                            // +0x34

    __forceinline void HandleSimulationUpdate(int unk, int deltaTime)   // 0x00e92ca0
    {
        ((::cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate(unk, deltaTime);
    }
};
}
namespace SP {
class cDefaultBeamProjectileView_s00cc_4270 : public cSpatialObjectView_s00cc_4270 { public:
    bool mbAnyActive;                                      // +0x38
    bool mbHidden;                                         // +0x39
    bool mb16c;                                            // +0x3a
    bool mb16d;                                            // +0x3b
    bool mbHittingPlayer;                                  // +0x3c
    bool mbHas1e0;                                         // +0x3d

    void HandleSimulationUpdate(int unk, int deltaTime);
};
}
namespace SP {
enum {
    kBeamEffect = 0x246350a,
    kBeamStartEffect = 0x9138b729,
    kBeamEndEffectB = 0x246350b,
    kBeamEndEffectC = 0x246350c,
    kBeamEndEffectD = 0x246350d,
    kBeamHitPlayerEffect = 0x47f791a,
    kTypeDefaultBeamProjectile = 0x24630ce,
};
}
namespace SP {
static __forceinline void UpdateEffectRunning(cSpatialObject_s00cc_4270* const& obj, uint32_t id, bool want, const bool& was)
{
    if (want) {
        if (!was)
            ((Simulator::cSpatialObject*)obj)->StartEffect(id, 0);
    } else if (was) {
        ((Effects*)obj)->StopEffect(id, 0);
    }
}
}
// ---- items of slice s00cc4270 end

// ---- items of slice s00cc4160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);
extern const char kEaAllocFile[];                    // 0x013ebb38, Swarm/GlobalConstants.cpp
// ---- items of slice s00cc4160 end

struct EffectFlags { int mValue; EffectFlags() : mValue(0) {} };
struct EffectOwner { void* CreateAndStartEffect(void* effect, EffectFlags attach, void* id); };   // 0x00c8b130, the flags travel as a one-word class

struct ColorSourceOwner { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* GetColorSource(); };

// @ 0x00cc2980
cSpatialObjectView* __stdcall MakeDefaultToolProjectileView(void* pObject)
{
    cSpatialObjectView_s00cc_3220* pView = (cSpatialObjectView_s00cc_3220*)
        operator new[](0x38, "Simulator/cDefaultToolProjectileView", 0, 0, 0, 0);
    if (pView) {
        pView->ctor();
        pView->mpVtbl = g_14606d8;
    } else {
        pView = nullptr;
    }
    if (pObject) {
        cViewSourceData* pData = (cViewSourceData*)((IRefCounted*)pObject)->Query((const void*)0x24270c4);
        if (pData) {
            VT_24_1(pView, pObject);
            pView->mFlag34 = 0;
            if (((cProjectileQuery_s00c9_c2b0*)pData->mpTool)->FUN_00c9c2b0() != 0) {
                u32 nKind = ((cProjectileQuery_s00c9_c2b0*)pData->mpTool)->FUN_00c9c2b0();
                ((Simulator::cSpatialObject*)pView->mpObject)->CreateAndStartEffect((void*)(nKind), 0, (void*)(0x500f162));
                if (nKind == 0x203c5a15u || nKind == 0x992387aeu)
                    ((Simulator::cSpatialObject*)pView->mpObject)->F00(0x500f162, g_14767c8);
                else
                    ((Simulator::cSpatialObject*)pView->mpObject)->F00(0x500f162, g_14767c4);
            }
            if (((cProjectileQuery_s0104_bf50*)pData->mpTool)->FUN_0104bf50() != 0) {
                pView->mModeVariant = 0;
                void* pEffect = (void*)((cProjectileQuery_s0104_bf50*)pData->mpTool)->FUN_0104bf50();
                ((EffectOwner*)pView->mpObject)->CreateAndStartEffect(pEffect, EffectFlags(), (void*)0x6565ae1);
                ((Simulator::cSpatialObject*)pView->mpObject)->F00(0x6565ae1, g_14767c4);
                u32 nCharge = ((cProjectileQuery_s00c9_c2b0*)pData->mpTool)->FUN_00c9c2b0();
                if (nCharge == 0x79c7d671u || nCharge == 0x992387aeu || nCharge == 0xe8d95fb4u)
                    pView->mModeVariant = 1;
            }

            void* pSub = &pData->mSubObj;
            float fValue = ((float (__thiscall*)(void*))*((void***)pData->mSubObj + 0x1c / 4))(pSub);
            cEffectHandle* e = (cEffectHandle*)((cSpatialObject*)pView->mpObject)->GetEffectObject(0x500f162);
            if (e) {
                e->SetParam(1, &fValue, 1);
                if (((cGameModeState_s0104_bd80*)pData->mpTool)->Get17c() == 0xe810d505u) {
                    if (VT_18_0(pSub) != nullptr) {
                        float color[3];
                        if (GetCreatureColorProperty(((ColorSourceOwner*)VT_18_0(pSub))->GetColorSource(), color))
                            e->SetParam(5, color, 3);
                    }
                }
            }
        }
    }
    return (cSpatialObjectView*)pView;
}

// @ 0x00cc2b60
cSpatialObjectView* __stdcall MakeDeepSpaceProjectileView(void* pObject)
{
    cSpatialObjectView_s00cc_3220* pView = (cSpatialObjectView_s00cc_3220*)
        operator new[](0x34, "Simulator/cDeepSpaceProjectileView", 0, 0, 0, 0);
    if (pView) {
        pView->ctor();
        pView->mpVtbl = g_146070c;
    } else {
        pView = nullptr;
    }
    if (pObject) {
        cViewSourceData* pData = (cViewSourceData*)((IRefCounted*)pObject)->Query((const void*)0x24270c6);
        if (pData) {
            VT_24_1(pView, pObject);
            void* pEffect0 = (void*)(((cProjectileQuery_s00c9_c2b0*)pData->mpTool)->FUN_00c9c2b0());
            ((EffectOwner*)pView->mpObject)->CreateAndStartEffect(pEffect0, EffectFlags(), (void*)0);
            void* pEffect1 = (void*)(((cProjectileQuery_s0104_bf00*)pData->mpTool)->FUN_0104bf00());
            ((EffectOwner*)pView->mpObject)->CreateAndStartEffect(pEffect1, EffectFlags(), (void*)1);
            void* pEffect2 = (void*)(((cSpaceToolData_s0105_54c0__tools_s0104_bf40*)pData->mpTool)->GetEffectId());
            ((EffectOwner*)pView->mpObject)->CreateAndStartEffect(pEffect2, EffectFlags(), (void*)2);
            void* pEffect3 = (void*)(((cProjectileQuery_s0104_bf50*)pData->mpTool)->FUN_0104bf50());
            ((EffectOwner*)pView->mpObject)->CreateAndStartEffect(pEffect3, EffectFlags(), (void*)3);
            ((Simulator::cSpatialObject*)pView->mpObject)->F00(0, g_14767c8);
            ((Simulator::cSpatialObject*)pView->mpObject)->F00(1, g_14767c8);
            ((Simulator::cSpatialObject*)pView->mpObject)->F00(2, g_14767c8);
            ((Simulator::cSpatialObject*)pView->mpObject)->F00(3, g_14767c8);
        }
    }
    return (cSpatialObjectView*)pView;
}


// @ 0x00cc2c90
cSpaceDefenseMissileView::cSpaceDefenseMissileView()
{
    *(void* volatile*)&mpEffectInfo = nullptr;
    *(uint32_t*)&mFlag38 = 0;
}

// @ 0x00cc2cb0
struct il2c_vc0_s00cc2cb0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00cc2cb0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00cc2cb0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00cc2cb0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00cc2cb0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00cc2cb0 {
    virtual void s0();
    virtual void s1();
};
cSpaceDefenseMissileView::~cSpaceDefenseMissileView()
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1021;
    int t1027;
    int t1033;
    t1002 = (int)((int)this);
    t1003 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1003 != (int)0) {
        ((il2c_vc0_s00cc2cb0*)(t1003))->s3((int)((int)0));
        t1009 = (int)(*(int*)((char*)(t1002) + 52));
        if (t1009 != (int)0) {
            *(int*)((char*)(t1002) + 52) = (int)((int)0);
            ((il2c_vc1_s00cc2cb0*)(t1009))->s1();
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1015 != (int)0) {
        ((il2c_vc2_s00cc2cb0*)(t1015))->s3((int)((int)0));
        t1021 = (int)(*(int*)((char*)(t1002) + 56));
        if (t1021 != (int)0) {
            *(int*)((char*)(t1002) + 56) = (int)((int)0);
            ((il2c_vc3_s00cc2cb0*)(t1021))->s1();
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1027 != (int)0) {
        ((il2c_vc4_s00cc2cb0*)(t1027))->s1();
    }
    t1033 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1033 != (int)0) {
        ((il2c_vc5_s00cc2cb0*)(t1033))->s1();
    }
}

extern "C" void __cdecl FUN_01043860(...);   // 0x01043860
extern "C" int __cdecl FUN_01043a50(...);    // 0x01043a50

// @ 0x00cc2d30
void cSpaceDefenseMissileView::HandleSimulationUpdate(int a, int b)
{
    int t1000 = (int)(b);
    int t1003 = (int)(this);
    int t1004 = (int)(a);
    int t1005 = (int)(t1003);
    ((cSpatialObjectView*)(t1005))->HandleSimulationUpdate((unsigned int)(t1004), (unsigned int)(t1000));
    int t1009 = (int)(*(int*)((char*)(t1003) + 12));
    int t1010 = (int)(t1003 + (int)52);
    FUN_01043860((unsigned int)(t1009), (unsigned int)(t1010), (unsigned int)((int)0));
    int t1014 = (int)(*(int*)((char*)(t1003) + 12));
    int t1015 = (int)(t1003 + (int)56);
    FUN_01043a50((unsigned int)(t1014), (unsigned int)(t1015), (unsigned int)((int)0));
}

void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0

namespace beam_view {
// The object a view shows. An effect's flags travel as a one-word class.
struct cBeamObject {
    void CreateAndStartEffect(uint32_t effect, EffectFlags flags, uint32_t id)
    {
        typedef void (Simulator::cSpatialObject::*Create)(uint32_t, EffectFlags, uint32_t);
        (((Simulator::cSpatialObject*)this)->*(Create)&Simulator::cSpatialObject::CreateAndStartEffect)(effect, flags, id);
    }
    void CreateEffect(uint32_t effect, EffectFlags flags, uint32_t id)
    {
        typedef void (Simulator::cSpatialObject::*Create)(uint32_t, EffectFlags, uint32_t);
        (((Simulator::cSpatialObject*)this)->*(Create)&Simulator::cSpatialObject::CreateEffect3)(effect, flags, id);
    }
    void SetEffectRange(uint32_t id, float range) { ((Simulator::cSpatialObject*)this)->F00(id, range); }
    cEffectHandle* GetEffect(uint32_t id) { return (cEffectHandle*)((cSpatialObject*)this)->GetEffectObject(id); }
};

struct __declspec(novtable) cDefaultBeamView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void SetObject(void* pObject);              // +0x24

    uint8_t      mPad04[8];
    cBeamObject* mpObject;                              // +0x0c
    uint8_t      mPad10[0x34 - 0x10];
    int          mHitTime;                              // +0x34 (our names, also for the flags)
    bool         mbHit;                                 // +0x38
    bool         mbFlag39;                              // +0x39
    bool         mbFlag3a;                              // +0x3a
    bool         mbFlag3b;                              // +0x3b
    bool         mbFlag3c;                              // +0x3c
    bool         mbFlag3d;                              // +0x3d

    __forceinline cDefaultBeamView()
    {
        ((cSpatialObjectView_s00cc_3220*)this)->ctor();
        *(void**)this = g_14767d0;
        mHitTime = 0;
        mbHit = false;
        mbFlag39 = false;
        mbFlag3a = false;
        mbFlag3b = false;
        mbFlag3c = false;
        mbFlag3d = false;
    }
};

// The combatant part of a beam: who shoots it and how strong it is.
struct cBeamShooter {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual ColorSourceOwner* GetOwner();               // +0x18
    virtual float GetStrength();                        // +0x1c
};

const uint32_t kBeamEffect = 0x246350a;
const uint32_t kBeamEffect2 = 0x9138b729;
const uint32_t kMuzzleEffect = 0x246350b;
const uint32_t kHitEffect = 0x246350c;
const uint32_t kHitEffect2 = 0x246350d;
const uint32_t kExtraEffect = 0x47f791a;

// The effects a beam tool uses (our names).
inline uint32_t GetBeamEffect(cProjectileQuery* tool) { return ((cProjectileQuery_s0104_bf00*)tool)->FUN_0104bf00(); }
inline uint32_t GetSecondBeamEffect(cProjectileQuery* tool) { return ((cSpaceToolData_s0105_54c0__tools_s0104_bf40*)tool)->GetEffectId(); }
inline uint32_t GetMuzzleEffect(cProjectileQuery* tool) { return ((SP::cSPSpaceToolData*)tool)->GetMuzzleEffectID(); }
inline uint32_t GetHitEffect(cProjectileQuery* tool) { return ((cProjectileQuery_s0104_bf20*)tool)->FUN_0104bf20(); }
inline uint32_t GetSecondHitEffect(cProjectileQuery* tool) { return ((cProjectileQuery_s0104_bf30*)tool)->FUN_0104bf30(); }
inline uint32_t GetExtraEffect(cProjectileQuery* tool) { return ((cProjectileQuery_s0104_bef0*)tool)->FUN_0104bef0(); }
}

// @ 0x00cc2d70
cSpatialObjectView* __stdcall MakeDefaultBeamProjectileView(void* pObject)
{
    using namespace beam_view;
    cDefaultBeamView* const view = new("Simulator/cDefaultBeamProjectileView", 0, 0, 0, 0) cDefaultBeamView;
    cViewBeamData* const beam = pObject ? (cViewBeamData*)((IRefCounted*)pObject)->Query((const void*)0x24630ce) : 0;
    view->SetObject(pObject);
    view->mbFlag39 = false;

    view->mpObject->CreateAndStartEffect(GetBeamEffect(beam->mpTool134), EffectFlags(), kBeamEffect);
    view->mpObject->CreateAndStartEffect(GetSecondBeamEffect(beam->mpTool134), EffectFlags(), kBeamEffect2);
    view->mpObject->CreateEffect(GetMuzzleEffect(beam->mpTool134), EffectFlags(), kMuzzleEffect);
    view->mpObject->CreateEffect(GetHitEffect(beam->mpTool134), EffectFlags(), kHitEffect);
    view->mpObject->CreateEffect(GetSecondHitEffect(beam->mpTool134), EffectFlags(), kHitEffect2);
    view->mpObject->SetEffectRange(kBeamEffect, g_14767c8);
    view->mpObject->SetEffectRange(kBeamEffect2, g_14767c8);
    view->mpObject->SetEffectRange(kMuzzleEffect, g_14767c8);
    view->mpObject->SetEffectRange(kHitEffect, g_14767c8);
    view->mpObject->SetEffectRange(kHitEffect2, g_14767c8);
    if (GetExtraEffect(beam->mpTool134)) {
        const uint32_t extraEffect = GetExtraEffect(beam->mpTool134);
        view->mpObject->CreateEffect(extraEffect, EffectFlags(), kExtraEffect);
        view->mpObject->SetEffectRange(kExtraEffect, g_14767c4);
    }

    view->mHitTime = 0;
    view->mbHit = false;
    cBeamShooter* const shooter = (cBeamShooter*)&beam->mSub108;
    const float strength = shooter->GetStrength();
    cEffectHandle* const effect = view->mpObject->GetEffect(kBeamEffect);
    if (effect) {
        effect->SetParam(1, &strength, 1);
        if (((cGameModeState_s0104_bd80*)beam->mpTool134)->Get17c() == 0xe810d505 && shooter->GetOwner()) {
            float color[3];
            if (GetCreatureColorProperty(shooter->GetOwner()->GetColorSource(), color)) {
                effect->SetParam(5, color, 3);
                cEffectHandle* const effect2 = view->mpObject->GetEffect(kBeamEffect2);
                if (effect2)
                    effect2->SetParam(5, color, 3);
            }
        }
    }
    return (cSpatialObjectView*)view;
}

struct Zero_00cc3000 { int v; Zero_00cc3000() : v(0) {} };
struct SpatialEff_00cc3000 { void* Start(void* e, Zero_00cc3000 z, u32 id); };
struct __declspec(novtable) View_00cc3000 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void SetObject(void* pObject);
    char pad04[8];
    void* mpObject;
    char pad10[0x24];
    __forceinline View_00cc3000() { ((cSpatialObjectView_s00cc_3220*)this)->ctor(); *(void**)this = g_1460740; }
};
struct Area_00cc3000 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetTargetID();
    bool HasStart() { return ((cAoEAreaView*)this)->FUN_00cb5fe0() != 0; }
};
// @ 0x00cc3000
cSpatialObjectView* __stdcall MakeDefaultAoEAreaView(void* pObject)
{
    View_00cc3000* pView = new("Simulator/cDefaultAoEAreaView", 0, 0, 0, 0) View_00cc3000;
    Area_00cc3000* pArea = pObject ? (Area_00cc3000*)((IRefCounted*)pObject)->Query((const void*)0x4167194) : 0;
    pView->SetObject(pObject);
    if (((cAoEAreaView*)pArea)->FUN_00cb5fe0()) {
        const u32 effect6020 = ((cAoEAreaView*)pArea)->FUN_00cb6020();
        ((SpatialEff_00cc3000*)pView->mpObject)->Start((void*)effect6020, Zero_00cc3000(), 0x4178e6e);
    }
    const u32 effect6060 = ((cAoEAreaView*)pArea)->GetNoteEffectID();
    ((SpatialEff_00cc3000*)pView->mpObject)->Start((void*)effect6060, Zero_00cc3000(), 0x4178e6f);

    if (pArea->GetTargetID() != -1) {
        u8* noun = (u8*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(pArea->GetTargetID());
        if (noun) {
            Vector3 pos;
            pos.x = *(float*)(noun + 0xc4);
            pos.y = *(float*)(noun + 0xc8);
            pos.z = *(float*)(noun + 0xcc);
            cEffectHandle* e = (cEffectHandle*)((cSpatialObject*)pView->mpObject)->GetEffectObject(0x4178e6e);
            if (e)
                e->SetParam(5, &pos.x, 3);
            e = (cEffectHandle*)((cSpatialObject*)pView->mpObject)->GetEffectObject(0x4178e6f);
            if (e)
                e->SetParam(5, &pos.x, 3);
        }
    }
    return (cSpatialObjectView*)pView;
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct R_s00cc3140 {
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_vc0_s00cc3140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc1_s00cc3140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00cc3140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
extern "C" unsigned char g_01460774[];
extern "C" unsigned char g_01460b50[];
struct C_00c8b130_s00cc3140 { void FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
// @ 0x00cc3140
cSpatialObjectView* __stdcall cCulturalProjectileView::MakeView(void* pObject)
{
    int t1035;
    int v_l12[3];
    int t1007 = (int)operator new[](56, (char const *)g_01460b50, 0, 0, (char const *)0, 0);
    if (t1007 != 0) {
        ((Simulator::cSpatialObjectView*)t1007)->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(int*)t1007 = (int)g_01460774;
    } else {
        t1007 = 0;
    }
    ((il2c_vc0_s00cc3140*)t1007)->s9((int)pObject);
    *(unsigned char*)((char*)t1007 + 52) = 0;
    ((C_00c8b130_s00cc3140*)*(int*)((char*)t1007 + 12))->FUN_00c8b130(1288283177, 0, 0);
    ((Simulator::cSpatialObject*)*(int*)((char*)t1007 + 12))->F00(0, (float)((float)(1024.0f)));
    int t1028 = (int)((Simulator::cSpatialObject*)*(int*)((char*)t1007 + 12))->FindEntry(0);
    if (t1028 != 0) {
        int t1042 = (int)((SP::cGameNounManager*)((int)SP::NounManager()))->GetCivilizationById((unsigned int)(((il2c_vc1_s00cc3140*)pObject)->s19()));
        if (t1042 != 0) {
            (*(float*)&v_l12[0]) = *(float*)((char*)t1042 + 196);
            il2c_vc2_s00cc3140* __restrict rq1 = (il2c_vc2_s00cc3140*)t1028;
            (*(float*)&v_l12[1]) = *(float*)((char*)t1042 + 200);
            int t1051 = t1028;
            (*(float*)&v_l12[2]) = *(float*)((char*)t1042 + 204);
            rq1->s17(5, ((int)&v_l12), 3);
        }
    }
    return (cSpatialObjectView*)t1007;
}

struct CivTool { bool IsActive(); };                    // 0x00cf1540
struct CivModeState { CivTool* GetTool(); };            // 0x00cf74f0
static __forceinline CivModeState* GetCivModeStrategy() { return (CivModeState*)SP::CivModeStrategy(); }   // 0x00cf74c0
extern "C" const float gHealthFraction;               // 0x013f999c
static __forceinline bool IsCivToolActive()
{
    return SP::GetCurrentGameMode() == SP::kCivMode && GetCivModeStrategy()->GetTool()->IsActive();
}
struct VisualEffect {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetParams(int id, const float* values, int count);          // +0x44
    void SetParam(int id, float value) { SetParams(id, &value, 1); }
};
// @ 0x00cc3220
void cSpatialObjectView_s00cc_3220::FUN_00cc3220(u32 fbits, u32 f2)
{
    HandleSimulationUpdate(fbits, f2);
    cSpatialObject* building = (cSpatialObject*)(mpObject ? VT_B8_1(mpObject, 0x4f76f08) : 0);
    bool inGame = IsCivToolActive();
    if (inGame != (bool&)mInGameMode) {
        (bool&)mInGameMode = inGame;
        if (((cSpatialObject*)mpObject)->GetEffect(0))
            VT_30_1(((cSpatialObject*)mpObject)->GetEffectObject(0), *(const int*)&inGame);
    }
    if (building && building->FUN_00cb41b0() > 0) {
        void* e = ((cSpatialObject*)mpObject)->GetEffectObject(0);
        if (e) {
            float f = SseClamp(1.0f - (float)building->FUN_00cb41b0() * gHealthFraction, 0.0f, 1.0f); ((VisualEffect*)e)->SetParams(4, &f, 1);
        }
    }
}

struct il2c_vc0_s00cc3380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc1_s00cc3380 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00cc3380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc3_s00cc3380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
extern "C" unsigned char g_014607a8[];
extern "C" unsigned char g_01460b2c[];
struct C_00b25f40_s00cc3380 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c888e0_s00cc3380 { int FUN_00c888e0(unsigned int); };
struct C_00c88a00_s00cc3380 { void FUN_00c88a00(unsigned int, float); };
struct C_00c8b130_s00cc3380 { void FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
struct C_00e92af0_s00cc3380 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00cc3380
void* __stdcall cResourceProjectileView::MakeView(cSpatialObject* p)
{
    int t17, t1045;
    int t1007 = (int)operator new[](52, (char const *)g_01460b2c, 0, 0, (char const *)0, 0);
    if (t1007 != 0) {
        ((Simulator::cSpatialObjectView*)((C_00e92af0_s00cc3380*)t1007))->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(int*)t1007 = (int)g_014607a8;
    } else {
        t1007 = 0;
    }
    ((il2c_vc0_s00cc3380*)t1007)->s9((int)p);
    do {
        if ((int)p != 0) {
            int t1022 = (int)((il2c_vc1_s00cc3380*)p)->s3(91712040);
            if (t1022 != 0) {
                if ((unsigned char)((int)((FnC8E7C0_s00c8_e7c0*)t1022)->f()) != (unsigned char)0) {
                    t17 = (-112129885);
                    ((C_00c8b130_s00cc3380*)(((int)(*(int*)((char*)t1007 + 12)))))->FUN_00c8b130(t17, 0, 0);
                    break;
                }
            }
        }
        t17 = 1252887471;
        ((C_00c8b130_s00cc3380*)(((int)(*(int*)((char*)t1007 + 12)))))->FUN_00c8b130(t17, 0, 0);
    } while (0);
    ((Simulator::cSpatialObject*)((C_00c88a00_s00cc3380*)(((int)(*(int*)((char*)t1007 + 12))))))->F00(0, (float)((float)(1024.0f)));
    int t1038 = (int)((Simulator::cSpatialObject*)((C_00c888e0_s00cc3380*)(((int)(*(int*)((char*)t1007 + 12))))))->FindEntry(0);
    if (t1038 != 0) {
        int t1052 = (int)((SP::cGameNounManager*)((C_00b25f40_s00cc3380*)((int)SP::NounManager())))->GetCivilizationById((unsigned int)(((il2c_vc2_s00cc3380*)p)->s19()));
        if (t1052 != 0) {
            int v_l12[3];
            (*(float*)&v_l12[0]) = *(float*)((char*)t1052 + 196);
            il2c_vc3_s00cc3380* __restrict rq1 = (il2c_vc3_s00cc3380*)t1038;
            (*(float*)&v_l12[1]) = *(float*)((char*)t1052 + 200);
            int t1061 = t1038;
            (*(float*)&v_l12[2]) = *(float*)((char*)t1052 + 204);
            rq1->s17(5, ((int)&v_l12), 3);
        }
    }
    return (void*)t1007;
}

// @ 0x00cc3490
void cSpatialObjectView_s00cc_3220::FUN_00cc3490(u32 fbits, u32 p)
{
    struct Obj44 {
        virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
        virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
        virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
        virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
        virtual void v40() {}
        virtual void v44(int a, float* b, int c) {}
    };
    HandleSimulationUpdate(fbits, p);
    if (!mpObject)
        return;
    void* r = VT_B8_1(mpObject, 0x5776a28);
    if (!r)
        return;
    u64 v1 = ((cSpatialObject*)r)->FUN_00cb4340();
    if (!(v1 > 0))
        return;
    Obj44* __restrict h = (Obj44*)((Simulator::cSpatialObject*)mpObject)->FindEntry(0);
    if (!h)
        return;
    float fr = 1.0f - (float)((cSpatialObject*)r)->FUN_00cb4340() * gHealthFraction;
    h->v44(4, &fr, 1);
}

// @ 0x00cc3570
void* cSpaceDefenseMissileViewFactory::MakeView(cSpatialObject* p)
{
    cSpaceDefenseMissileView_s00cc_3220* mem = (cSpaceDefenseMissileView_s00cc_3220*)
        operator new[](0x3c, "Simulator/cSpaceDefenseMissileView", 0, 0, 0, 0);
    cSpaceDefenseMissileView_s00cc_3220* v;
    if (mem) {
        mem->ctor();
        mem->mpVtbl = g_1476804;
        mem->mField34 = 0;
        mem->mField38 = 0;
        v = mem;
    } else {
        v = 0;
    }
    VT_24_1(v, p);

    cSubObject* sub = p ? (cSubObject*)VT_0C_1(p, 0x244d3c0) : 0;
    u32 kind = ((cProjectileQuery_s00c9_c2b0*)sub->mpField5e0)->FUN_00c9c2b0();
    ((EffectOwner*)v->mpObject)->CreateAndStartEffect((void*)kind, EffectFlags(), (void*)0x56bb11a);
    ((Simulator::cSpatialObject*)v->mpObject)->F00(0x56bb11a, 1024.0f);

    void* owner = &sub->mOwnerObj;
    if (VT_AC_0(owner) == 0) {
        void* world = SP::GonzagoModelWorld();
        cModelInstance* model = (cModelInstance*)VT_0C_3(world, 0x2e81370, g_169aab0, 0);
        if (model)
            model->mRefCount++;
        VT_A8_2(owner, model, world);
        ((void (__thiscall*)(void*, void*, void*, int, void*))*((void***)*(void**)v + 0x28 / 4))(
            v, p, world, model->mField90 + 8, mModelParams);
    if (model->mRefCount > 1) {
        model->mRefCount--;
    } else {
        void* mgr = model->mpVtbl;
        ((void (__thiscall*)(void*, void*, u8))*((void***)*(void**)mgr + 0x170 / 4))(
            mgr, model, (u8)((model->mFlags >> 31) & 1));
    }
    } else {
        VT_24_1(v, p);
    }
    return v;
}

// @ 0x00cc36d0
void* cSpatialObjectView_s00cc_3220::FUN_00cc36d0(u8 flag)
{
    mpVtbl = (void*)g_14767d0;
    _ReadWriteBarrier();
    if (mpObject) {
        void* r = VT_B8_1(mpObject, 0x24630ce);
        if (r) {
            void* t = ((cSpatialObject*)r)->mpSpaceToolData;
            if (t) {
                if (((SP::cSPSpaceToolData_s0104_bcc0*)t)->IsInContext())
                    ((Simulator::cSpatialObject*)mpObject)->DestroyAllEffects(0);
            }
        }
    }
    BaseDtor();
    if (flag & 1)
        operator delete[](this);
    return this;
}

extern char g_01460cb8[];                             // 0x01460cb8  allocation name
// @ 0x00cc3730
struct il2c_vc0_s00cc3730 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc5_s00cc3730 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc8_s00cc3730 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};

struct S1_s00cc3730 {
    char pad_0[196];
    float f_c4;
    float f_c8;
    float f_cc;
};
struct S2_s00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
    virtual void v7();
    virtual void v8(int);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(int, int, int);
};
struct S3_s00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S5_s00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S7_s00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual int v23(int);
};
struct S8_s00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual int v56();
};
void* cArtilleryProjectileView::MakeView(cSpatialObject* p)
{
    int r1 = (int)operator new[](52, (char const*)g_01460cb8, 0, 0, 0, 0);
    if (r1 != 0) {
        ((cSpatialObjectView*)r1)->cSpatialObjectView::cSpatialObjectView();
        *(int*)r1 = (int)g_1460608;
    } else {
        r1 = 0;
    }
    float f1 = 0.0f;
    float f2 = 1.0f;
    *(float*)((char*)this + 0x18) = f1;
    *(float*)((char*)this + 0x1c) = f2;
    *(float*)((char*)this + 0x20) = f1;
    int n1 = r1;
    int & t1018_r = n1;
    ((il2c_vc0_s00cc3730*)t1018_r)->s9((int)p);
    if (p != 0) {
        S5_s00cc3730* obj1 = (S5_s00cc3730*)((S3_s00cc3730*)p)->v3(21137992);
        if (obj1 != 0) {
            int r2 = ((cSubObject_s00cb_37c0*)obj1)->FUN_00cb37c0();
            if (r2 != 2) {
                if (r2 >= 3 && r2 <= 4) {
                    int r3 = ((cSubObject_s00cb_37c0*)obj1)->FUN_00cb37c0();
                    Simulator::cSpatialObject* obj2 = (Simulator::cSpatialObject*)*(int*)((char*)r1 + 0xc);
                    if (r3 == 3) {
                        obj2->CreateAndStartEffect((void*)0x91a80211, 0, 0);
                    } else {
                        obj2->CreateAndStartEffect((void*)0x6211b885, 0, 0);
                    }
                    if (obj1->v19() != -1) {
                        S1_s00cc3730* obj3 = (S1_s00cc3730*)SP::NounManager()->GetCivilizationById(obj1->v19());
                        if (obj3 != 0) {
                            float buf1[3];
                            buf1[0] = obj3->f_c4;
                            buf1[1] = obj3->f_c8;
                            buf1[2] = obj3->f_cc;
                            S2_s00cc3730* obj4 = (S2_s00cc3730*)((Simulator::cSpatialObject*)*(int*)((char*)r1 + 0xc))->FindEntry(0);
                            if (obj4 != 0) {
                                obj4->v17(5, (int)&buf1, 3);
                            }
                        }
                    }
                } else {
                    ((Simulator::cSpatialObject*)*(int*)((char*)r1 + 0xc))->CreateAndStartEffect((void*)911124409, 0, (void*)0);
                }
            } else {
                ((Simulator::cSpatialObject*)*(int*)((char*)r1 + 0xc))->CreateAndStartEffect((void*)1557298629, 0, (void*)74355335);
                S2_s00cc3730* obj5 = (S2_s00cc3730*)((Simulator::cSpatialObject*)*(int*)((char*)r1 + 0xc))->FindEntry(74355335);
                if (obj5 != 0) {
                    S7_s00cc3730* obj6 = (S7_s00cc3730*)((il2c_vc5_s00cc3730*)((int)obj1 + 1284))->s6();
                    if (obj6 != 0) {
                        S8_s00cc3730* obj7 = (S8_s00cc3730*)obj6->v23(-828414407);
                        if (obj7 != 0) {
                            float buf2[14];
                            ((XformMsg*)&buf2)->XformMsg::XformMsg();
                            obj5->v8((int)&buf2);
                            buf2[4] = ((il2c_vc8_s00cc3730*)((int)obj1 + 52))->s13();
                            *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + 1;
                            obj5->v6((int)&buf2);
                            int r4 = obj7->v56();
                            obj5->v17(5, r4, 3);
                        }
                    }
                }
            }
        }
    }
    return (void*)r1;
}

struct Vec3;
namespace SP { struct cPlanetModel_s00b8_15a0__match { cSPVector3* DirectionToSurfacePosition(cSPVector3* out, cSPVector3 const* dir) const; }; }   // 0x00b815a0
struct cPlanetModel_s00b7_ea80 { rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* position); };   // 0x00b7f190
struct cCellGrid { int32_t CellFromDirection(float* direction); };       // 0x00b894a0, the city there
// @ 0x00cc3950
void cSpatialObjectView_s00cc_3220::FUN_00cc3950(u32 fbits, u32 f2)
{
    HandleSimulationUpdate(fbits, f2);
    bool inGame = IsCivToolActive();
    if (inGame != (bool&)mInGameMode) {
        (bool&)mInGameMode = inGame;
        if (((cSpatialObject*)mpObject)->GetEffect(0x500f162))
            VT_30_1(((cSpatialObject*)mpObject)->GetEffectObject(0x500f162), *(const int*)&inGame);
        if (((cSpatialObject*)mpObject)->GetEffect(0x6565ae1))
            VT_30_1(((cSpatialObject*)mpObject)->GetEffectObject(0x6565ae1), *(const int*)&inGame);
    }
    if (((cSpatialObject*)mpObject)->GetEffect(0x6565ae1)) {
        void* const owner = VT_0C_0(this);
        cToolInstance* const tool = owner ? (cToolInstance*)VT_0C_1(owner, 0x24270c4) : 0;
        if (tool) {
            Transform t;
            {
                Vector3_s00cc_4270 surface;
                Vector3_s00cc_4270 position((const Vector3_s00cc_4270&)tool->mPosition);
                t.SetOffset(*(const Vector3_s00cc_4270*)((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(
                    (cSPVector3*)&surface, (const cSPVector3*)&position));
            }
            {
                Vector3_s00cc_4270 position(t.mOffset);
                float orientation[4];
                Matrix3 rotation;
                t.SetRotation(::Matrix3FromQuaternion(rotation, *(const Quaternion*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(
                    (rw::math::fpu::QuaternionTemplate<float, 0>*)orientation, (const Vec3*)&position)));
            }
            t.SetScale(((SpaceTool_s0104_bdb0*)tool->mpBeamTool)->Get02());
            if (mModeVariant) {
                Vector3_s00cc_4270 position((const Vector3_s00cc_4270&)tool->mPosition);
                void* const city = (void*)((cCellGrid*)SP::PlanetModel())->CellFromDirection(&position.x);
                if (city)
                    t.SetScale(((cTerrainObject*)VT_6C_0(city))->mHeight);
            }
            VT_18_1(((cSpatialObject*)mpObject)->GetEffectObject(0x6565ae1), &t);
        }
    }
    if (mpObject) {
        cToolInstance* const tool = (cToolInstance*)VT_B8_1(mpObject, 0x24270c4);
        if (tool && tool->mState == 1) {
            ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x500f162, 0);
            ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x6565ae1, 1);
        }
    }
}

struct cLocomotionObj518 { void GetPositions(::Vector3* pStart, ::Vector3* pEnd); };   // 0x00cb5450
static inline rw::math::fpu::Vector3Value VectorBetween(const Vector3_s00cc_4270& from, const Vector3_s00cc_4270& to)
{
    return rw::math::fpu::Vector3Value(to.x - from.x, to.y - from.y, to.z - from.z);
}

// @ 0x00cc3c30
// SP::cDeepSpaceProjectileView::HandleSimulationUpdate
void cSpatialObjectView_s00cc_3220::FUN_00cc3c30(u32 fbits, u32 f2)
{
    HandleSimulationUpdate(fbits, f2);

    if (mpObject) {
        cToolInstance* const tool = (cToolInstance*)VT_B8_1(mpObject, 0x24270c4);
        if (tool && tool->mState == 2)
            ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0, 0);
    }

    Vector3_s00cc_4270 start;
    Vector3_s00cc_4270 end;
    cLocomotionObj518* const projectile = (cLocomotionObj518*)(mpObject ? VT_B8_1(mpObject, 0x24270c6) : 0);
    projectile->GetPositions((::Vector3*)&start, (::Vector3*)&end);

    Swarm::IVisualEffect* const beam = (Swarm::IVisualEffect*)((cSpatialObject*)mpObject)->GetEffectObject(1);
    if (beam) {
        const float points[6] = { start.x, start.y, start.z, end.x, end.y, end.z };
        beam->SetFloatParams(Swarm::kFloatParamBeamPoints, points, 6);
    }

    Swarm::IVisualEffect* const muzzle = (Swarm::IVisualEffect*)((cSpatialObject*)mpObject)->GetEffectObject(2);
    if (muzzle) {
        Transform t;
        t.SetOffset(start);
        const Vector3_s00cc_4270 facing((const Vector3_s00cc_4270&)VectorBetween(start, end));
        Matrix3 rotation;
        t.SetRotation(::Matrix3FromFacingAndUp(rotation, facing, start));
        muzzle->SetSourceTransform(t);
    }

    Swarm::IVisualEffect* const impact = (Swarm::IVisualEffect*)((cSpatialObject*)mpObject)->GetEffectObject(3);
    if (impact) {
        Transform t;
        {
            Vector3_s00cc_4270 surface;
            t.SetOffset(*(const Vector3_s00cc_4270*)((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(
                (cSPVector3*)&surface, (const cSPVector3*)&end));
        }
        {
            Vector3_s00cc_4270 position(t.mOffset);
            float orientation[4];
            Matrix3 rotation;
            t.SetRotation(::Matrix3FromQuaternion(rotation, *(const Quaternion*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(
                (rw::math::fpu::QuaternionTemplate<float, 0>*)orientation, (const Vec3*)&position)));
        }
        impact->SetSourceTransform(t);
    }
}

struct cEffectArea {                                 // SP::cDefaultAoEArea as this view uses it
    char  pad000[0x12c];
    float mRadius;                                   // 0x12c
    void GetMainEffectPositionAndOrientation(Vector3_s00cc_4270* pPosition, rw::math::fpu::QuaternionTemplate<float, 0>* pOrientation);   // 0x00cb5d80
    __forceinline void GetNoteEffectPositionAndOrientation(Vector3_s00cc_4270* pPosition, rw::math::fpu::QuaternionTemplate<float, 0>* pOrientation)
    {
        ((N_cb5e10::cDefaultAoEArea*)this)->GetAim((N_cb5e10::V3*)pPosition, (N_cb5e10::Quat*)pOrientation);
    }
};
// @ 0x00cc3f40
// SP::cDefaultAoEAreaView::HandleSimulationUpdate
void cSpatialObjectView_s00cc_3220::FUN_00cc3f40(u32 fbits, u32 f2)
{
    HandleSimulationUpdate(fbits, f2);

    void* const object = mpObject;
    if (!object)
        return;
    cEffectArea* const area = (cEffectArea*)VT_B8_1(object, 0x4167194);
    if (!area)
        return;

    Vector3_s00cc_4270 position;
    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
    Matrix3 rotation;
    Transform transform;

    // the area's own effect, as large as the area
    void* const mainEffect = ((cSpatialObject*)mpObject)->GetEffectObject(0x4178e6e);
    if (mainEffect) {
        area->GetMainEffectPositionAndOrientation(&position, &orientation);
        transform.SetOffset(position);
        transform.SetScaleAndRotation(area->mRadius, ::Matrix3FromQuaternion(rotation, (const Quaternion&)orientation));
        VT_18_1(mainEffect, &transform);
    }

    void* const noteEffect = ((cSpatialObject*)mpObject)->GetEffectObject(0x4178e6f);
    if (noteEffect) {
        transform.MakeIdentity();
        area->GetNoteEffectPositionAndOrientation(&position, &orientation);
        transform.SetOffset(position);
        transform.SetRotation(::Matrix3FromQuaternion(rotation, (const Quaternion&)orientation));
        VT_18_1(noteEffect, &transform);
    }
}

struct R_s00cc4160 {
    static unsigned char g_013cc480[];
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00cc4160 {
    __forceinline void f_s00cc4160() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            if (t1051 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1051);
            }
        }
    }
};
// @ 0x00cc4160
void cc4160_vec::insert(float* pos, const float* value)
{
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1055;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    int t19;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)((int)value + 4);
            }
        }
        if (t1004 != 0) {
            *(float*)(char*)t1004 = (float)(*(float*)((char*)t1004 - 4));
        }
        int t1009 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1009 - 1;
        ((void (__cdecl*)(...))(*(int*)R_s00cc4160::g_013cc480))((int)((int*)t1009 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(float*)(char*)pos = (float)(*(float*)(char*)t1008);
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1025 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1025 > 0) {
        t1055 = (int)(t1025 + t1025);
    } else {
        t1055 = 1;
    }
    if (t1055 != 0) {
        int t1027 = (int)(t1055 + t1055);
        int t1028 = (int)(t1027 + t1027);
        int t1029 = (int)operator new[]((unsigned int)t1028, (char const *)((int)R_s00cc4160::g_013f09b4), 0, 0, (char const *)((int)R_s00cc4160::g_013ebb38), 209);
        t1032 = (int)t1029;
    } else {
        t1032 = 0;
    }
    int t1033 = (int)(*(int*)(char*)t1003);
    int t1041 = (int)((int*)memcpy((void*)t1032, (const void*)(t1033), (unsigned int)((char*)pos - (char*)t1033)) + ((int*)pos - (int*)t1033));
    if (t1041 != 0) {
        *(float*)(char*)t1041 = (float)(*(float*)(char*)value);
    }
    int t1043 = (int)(*(int*)((char*)t1003 + 4));
    int t1050 = (int)((int*)memcpy((void*)((t1041 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1043 - (char*)pos)) + ((int*)t1043 - (int*)pos));
    ((il2c_m1_00cc4160*)t1003)->f_s00cc4160();
    *(int*)(char*)t1003 = (int)t1032;
    *(int*)((char*)t1003 + 4) = (int)t1050;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1032 + (int)(t1055 * 4))));
}

// @ 0x00cc4270
namespace SP {
void cDefaultBeamProjectileView_s00cc_4270::HandleSimulationUpdate(int unk, int deltaTime)
{
    typedef Vector3_s00cc_4270 Vec;
    struct BeamMath {
        static __forceinline Vec Mul(float s, const Vec& v) { return Vec(s * v.x, s * v.y, s * v.z); }
        static __forceinline float Len(const Vec& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
        static __forceinline void Sub(Vec& d, const Vec& a, const Vec& b) { d.x = a.x - b.x; d.y = a.y - b.y; d.z = a.z - b.z; }
        static __forceinline void SubFrom(Vec& d, const Vec& a, const Vec& b) { d.x = a.x; d.x -= b.x; d.y = a.y - b.y; d.z = a.z - b.z; }
        static __forceinline Vec& Normalize(Vec& v) { Vec t(Mul(1.0f / Len(v), v)); v.x = t.x; v.y = t.y; v.z = t.z; return v; }
        static __forceinline float SafeLen(const Vec& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f); }
        static __forceinline Vec SafeNormalized(const Vec& v) { Vec t(Mul(1.0f / SafeLen(v), v)); Vec r(t); return r; }
        static __forceinline Vec Normalized(const Vec& v) { Vec t(Mul(1.0f / Len(v), v)); Vec r(t); return r; }
    };
    // These locals emit no code; they only set the operand order.
    struct SymbolNumbers {
        static __forceinline void Reserve2() { int n0 = 0, n1 = 0; }
        static __forceinline void Reserve10() { int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0, n8 = 0, n9 = 0; }
        static __forceinline void Reserve32()
        {
            int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0;
            int n8 = 0, n9 = 0, n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0;
            int n16 = 0, n17 = 0, n18 = 0, n19 = 0, n20 = 0, n21 = 0, n22 = 0, n23 = 0;
            int n24 = 0, n25 = 0, n26 = 0, n27 = 0, n28 = 0, n29 = 0, n30 = 0, n31 = 0;
        }
        static __forceinline void Reserve256()
        {
            Reserve32(); Reserve32(); Reserve32(); Reserve32();
            Reserve32(); Reserve32(); Reserve32(); Reserve32();
        }
    };
    cSpatialObjectView_s00cc_4270::HandleSimulationUpdate(unk, deltaTime);

    {
        bool hidden;
        if (SP::GetCurrentGameMode() == SP::kCivMode && ((cCivModeTribe*)((SP::cSPUIFeedListItem*)cCivModeStrategy::Get())->GetWebpageID())->f1540())
            hidden = true;
        else
            hidden = false;
        if (hidden != mbHidden) {
            mbHidden = hidden;
            if (((Simulator::cSpatialObject*)mpObject)->HasEffect(kBeamEffect)) {
                Swarm::IVisualEffect* effect = (Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEffect);
                effect->SetIsHidden(hidden);
            }
            if (((Simulator::cSpatialObject*)mpObject)->HasEffect(kBeamStartEffect)) {
                Swarm::IVisualEffect* effect = (Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamStartEffect);
                effect->SetIsHidden(hidden);
            }
            if (mpObject->IsEffectRunning(kBeamEndEffectB))
                ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEndEffectB))->SetIsHidden(hidden);
            if (mpObject->IsEffectRunning(kBeamEndEffectC))
                ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEndEffectC))->SetIsHidden(hidden);
            if (mpObject->IsEffectRunning(kBeamEndEffectD))
                ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEndEffectD))->SetIsHidden(hidden);
        }
    }
    mnTime += deltaTime;
    _ReadWriteBarrier();

    if (!mpObject)
        return;
    cDefaultBeamProjectile_s00cc_4270* beam = (cDefaultBeamProjectile_s00cc_4270*)mpObject->Cast(kTypeDefaultBeamProjectile);
    if (!beam || beam->GetPoints().empty())
        return;

    const eastl::vector_s00cc_4270<Vector3_s00cc_4270>& points = beam->GetPoints();
    int n = eastl::min((int)points.size(), 0x80);
    eastl::fixed_vector_s00cc_4270<float, 384> vertices;
    for (int i = 0; i < n; i++) {
        vertices.push_back(points[i].x);
        vertices.push_back(points[i].y);
        vertices.push_back(points[i].z);
    }
    SymbolNumbers::Reserve256(); SymbolNumbers::Reserve256();
    SymbolNumbers::Reserve256(); SymbolNumbers::Reserve256();
    SymbolNumbers::Reserve10();
    Vector3_s00cc_4270 start, end;
    start = points.front();
    end = points.back();

    Matrix3 rot;
    Swarm::IVisualEffect* beamEffect = ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEffect));
    if (beamEffect) {
        beamEffect->SetFloatParams(Swarm::kFloatParamBeamPoints, vertices.data(), n * 3);
        Transform t;
        t.SetOffset(start);
        Vec dir;
        BeamMath::SubFrom(dir, end, start);
        ::Matrix3FromFacingAndUp(rot, BeamMath::Normalize(dir), BeamMath::Normalized(start));
        t.SetRotation(rot);
        beamEffect->SetSourceTransform(t);
        float scale = 1.0f;
        beamEffect->SetVectorParams(Swarm::kVectorParamBeamEnd, &end, 1);
        beamEffect->SetFloatParams(Swarm::kFloatParamBeamScale, &scale, 1);
    }

    bool b16c = beam->mb16c;
    bool b16d = beam->mb16d;
    bool has1e0 = ((cBeamProjectile_s00cb_5ba0*)beam)->HasTarget();
    bool hittingPlayer = beam->IsHittingPlayer();
    bool anyActive = b16c || b16d || has1e0 || hittingPlayer;

    Swarm::IVisualEffect* startEffect = ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamStartEffect));
    if (startEffect) {
        Transform t;
        t.SetOffset(start);
        Vec dir;
        BeamMath::Sub(dir, points[1], points[0]);
        ::Matrix3FromFacingAndUp(rot, BeamMath::Normalize(dir), BeamMath::Normalized(start));
        t.SetRotation(rot);
        startEffect->SetSourceTransform(t);
    }

    // transform at the beam's end
    Transform endTransform(end);
    Vec endFacing = points.size() > 1 ? BeamMath::SafeNormalized(points.back() - *(points.mpEnd - 2)) : BeamMath::SafeNormalized(start - end);
    if (((cDefaultBeamProjectile_s00cb_3d10*)beam)->UseOrientation()) {
        ::Matrix3FromQuaternion(rot, beam->mOrientation);
        endTransform.SetRotation(rot);
    } else {
        ::Matrix3FromFacingAndUp(rot, endFacing, BeamMath::Normalized(start));
        endTransform.SetRotation(rot);
    }

    Swarm::IVisualEffect* effectB = ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEndEffectB));
    Swarm::IVisualEffect* effectC = ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEndEffectC));
    Swarm::IVisualEffect* hitEffect = ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamHitPlayerEffect));
    Swarm::IVisualEffect* effectD = ((Swarm::IVisualEffect*)((Simulator::cSpatialObject*)mpObject)->FindEntry(kBeamEndEffectD));

    if (effectB) {
        UpdateEffectRunning(mpObject, kBeamEndEffectB, b16c, mb16c);
        if (mpObject->IsEffectRunning(kBeamEndEffectB))
            effectB->SetSourceTransform(endTransform);
    }
    if (effectC) {
        UpdateEffectRunning(mpObject, kBeamEndEffectC, b16d, mb16d);
        if (mpObject->IsEffectRunning(kBeamEndEffectC))
            effectC->SetSourceTransform(endTransform);
    }
    if (hitEffect) {
        UpdateEffectRunning(mpObject, kBeamHitPlayerEffect, hittingPlayer, mbHittingPlayer);
        if (mpObject->IsEffectRunning(kBeamHitPlayerEffect)) {
            Transform t;
            t.SetOffset(end);
            ::Matrix3FromFacingAndUp(rot, endFacing, BeamMath::Normalized(end));
            t.SetRotation(rot);
            hitEffect->SetSourceTransform(t);
        }
    }
    if (effectD) {
        if (has1e0 && !hittingPlayer) {
            if (!mbHas1e0)
                ((Simulator::cSpatialObject*)mpObject)->StartEffect(kBeamEndEffectD, 0);
        } else if (mbHas1e0) {
            ((Effects*)mpObject)->StopEffect(kBeamEndEffectD, 0);
        }
        if (mpObject->IsEffectRunning(kBeamEndEffectD)) {
            Transform t;
            t.SetOffset(end);
            ::Matrix3FromFacingAndUp(rot, endFacing, BeamMath::Normalized(end));
            t.SetRotation(rot);
            effectD->SetSourceTransform(t);
        }
    }

    mbAnyActive = anyActive;
    mb16c = b16c;
    mb16d = b16d;
    mbHas1e0 = has1e0;
    mbHittingPlayer = hittingPlayer;
    SymbolNumbers::Reserve32(); SymbolNumbers::Reserve32(); SymbolNumbers::Reserve32();
    SymbolNumbers::Reserve32(); SymbolNumbers::Reserve32(); SymbolNumbers::Reserve32();
    SymbolNumbers::Reserve10(); SymbolNumbers::Reserve10();
    SymbolNumbers::Reserve2(); SymbolNumbers::Reserve2(); SymbolNumbers::Reserve2();
}
}  // namespace SP

const Matrix3 Matrix3::IDENTITY(1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f);  // 0x0169b024
const Vector3_s00cc_4270 Vector3_s00cc_4270::ZERO;                                      // 0x0169b048, zero
