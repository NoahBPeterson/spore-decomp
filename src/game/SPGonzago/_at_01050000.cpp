// src/game/SPGonzago/_at_01050000.cpp -- migrated from slice(s) s0105e6d0, s0105d790, s0105b960 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01050000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cStarManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cStar.h"
#include "SP/SPUISpaceFuncs.h"
#include <math.h>
#include <stddef.h>
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/GameNounManagerHelpers.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;
struct DirtyStateKey;
struct DirtyState {  // defined in SPGonzago/SPCinematicManager.cpp
    void SetKey(DirtyStateKey const&);  // 0x00571d40
};
struct cEmpire_s0108_db30 {  // defined in Havok/SmallFunctions.cpp
    void* GetShipList();  // 0x0108db30
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
typedef cSPVector3 Vector3;
using SP::cGameNounManager;
using SP::cStarManager;
using SP::cEmpire;

// unnamed retail callees and globals (address in the comment)
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// ---- items of slice s0105b960 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline Vector3 operator*(const Vector3& v, float s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline Vector3 operator-(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
struct ResourceKey {
    uint32_t mInstanceID;                        // +0x00
    uint32_t mTypeID;                            // +0x04
    uint32_t mGroupID;                           // +0x08
};
struct XformMsg {
    uint16_t  mFlags;                            // +0x00
    uint16_t  mCount;                            // +0x02
    Vector3   mPos;                              // +0x04
    float     mScale;                            // +0x10
    Matrix33  mMat;                              // +0x14
    XformMsg();
    void SetRot(const Matrix33& r)               // inline in the original
    {
        mMat = r;
        mFlags |= 2;
        ++mCount;
    }
};
extern Matrix33 g_effectRotation;                // 0x016e20d8 (effect frame, filled at start-up)
extern Vector3 g_effectPosition;                 // 0x016e20fc
class cGameObject;
class cSpaceToolData;
class cLocatable;
class cGameNounManager;
class cEffectsManager;
class cEffectInstance;
class cEffectFactory;
class cAudioSystem;
struct tShipListNode;
class cUFOViewer* GetUFOSimulator();                                  // 0x00ffbe50
extern "C" cAudioSystem* GetSystemAT() throw(...);                                       // 0x00a206f0
class cLocatable {                                // transform sub-object (embedded at +0x34 / +0x120)
public:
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
    virtual const Vector3* GetPosition();                        // +0x2c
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
    virtual bool IsActive();                                     // +0x58
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
    virtual void v1b();
    virtual float GetRadius();                                   // +0x70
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
    virtual cGameObject* Cast(uint32_t typeID);                  // +0xb8
};
class cGameObject {
public:
    virtual void AddRef();                                       // +0x00
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void Release();                                      // +0x04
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
    virtual uint32_t GetPoliticalID();                           // +0x4c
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
    virtual cGameObject* Cast(uint32_t typeID);                  // +0xb8
    uint32_t pad04[(0x34 - 0x04) / 4];                           // +0x04
    cLocatable mLocation;                                        // +0x34
    void FUN_00c389c0(int a, int b);                             // 0x00c389c0
};
class cSpaceToolData {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual const ResourceKey& GetToolID();                      // +0x18
    virtual void* CreateImpact();                                 // +0x1c (no stack args)
    uint32_t pad20[(0x30 - 0x04) / 4];                            // +0x04
    void* mpToolProperties;                                      // +0x30 (property list)
    uint32_t pad34[(0x114 - 0x34) / 4];                           // +0x34
    cLocatable* mpToolOwner;                                     // +0x114 (owner transform)
    uint32_t pad118[(0x124 - 0x118) / 4];                         // +0x118
    cGameObject* mpOwnerObject;                                  // +0x124
    uint32_t pad128[(0x170 - 0x128) / 4];                         // +0x128
    uint32_t mLastErrorID;                                       // +0x170
    float FUN_0104bdb0();                                        // 0x0104bdb0 (first scalar, ecx = this)
};
typedef SP::cGameNounManager::tGameDataVector* (__cdecl *GameDataVectorFn1)(void);
typedef void (__cdecl *GameDataVectorFn2)(SP::cGameNounManager::tGameDataVector*);
typedef void (__cdecl *GameDataVectorFn3)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*);
typedef bool (__cdecl *GameDataVectorFn4)(SP::cGameData*, unsigned int);
class cGameDataVector {
public:
    void* mpAllocator;                                            // +0x00
    cGameObject** mpBegin;                                        // +0x04
    cGameObject** mpEnd;                                          // +0x08
};
struct tShipListNode {                                             // intrusive list node
    tShipListNode* mpNext;                                         // +0x00
    tShipListNode* mpPrev;                                         // +0x04
    uint32_t mEmpireID;                                            // +0x08
};
class cUFOViewer {
public:
};
class cAudioSystem {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void* GetState();                                        // +0x20
};
class cEffectInstance {
public:
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
    virtual void Enable(int flag);                                   // +0x08
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void SetXform(const XformMsg* msg);                      // +0x18
};
class cEffectFactory {
public:
    virtual void v00();
    virtual void v01();
    virtual bool CreateInstance(void* key, int unused, cEffectInstance** out);  // +0x08
};
class cEffectsManager {
public:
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
    virtual void CreateEffectAt(uint32_t effectID, const Vector3* position,
                                cEffectInstance** out);              // +0x2c
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void v14();
    virtual cEffectFactory* GetFactory(uint32_t effectID);           // +0x54
};
class cSPToolStrategy {
public:
    virtual bool DoToolAction(cSpaceToolData* pTool, const Vector3& position, int a3, int a4);
    void StartTool(cSpaceToolData* pTool, const Vector3& position, int a3);          // 0x010568b0
    char OnHit(cSpaceToolData* pTool, const Vector3& position, int hitType, int);    // 0x010593e0
};
class cSPRallyCallToolStrategy : public cSPToolStrategy {
public:
    void StartTool(cSpaceToolData* pTool, const Vector3& position, int a3);
};
static bool ListContains(tShipListNode* list, uint32_t empireID)
{
    for (tShipListNode* node = list->mpNext; node != list; node = node->mpNext) {
        if (node->mEmpireID == empireID)
            return true;
    }
    return false;
}
// ---- items of slice s0105b960 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Matrix33 g_effectRotation;                // 0x016e20d8 (effect frame, filled at start-up)
extern Vector3 g_effectPosition;                 // 0x016e20fc

// ---- items of slice s0105d790 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma pack(push, 8)
#pragma intrinsic(sqrt, fabs, sin, cos)
namespace SP {
struct cBoundingBox {
    cSPVector3 mMin;
    cSPVector3 mMax;
};
}
namespace SP {
struct Matrix3 {
    float m[9];
    void Assign(const float* pSource);              // 0x0041cb40 (ret 4)
};
}
namespace SP {
struct cSPTransform {
    uint32_t mFlags;                    // +0x00
    cSPVector3  mTranslation;              // +0x04
    float    mScale;                    // +0x10
    Matrix3  mMatrix;                   // +0x14
    void Invert();                      // 0x0040efa0
};
}
namespace SP {
class cSpatialObject_s0105_d790 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    virtual const cSPVector3* GetAnchor();                              // +0x2c
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
    virtual const cBoundingBox* GetBoundingBox();                    // +0x68
    void LocalToWorldTransform(cSPTransform* pOut);                  // 0x00c897e0
};
}
namespace SP {
struct cSteered {
    uint32_t   pad00[0x34 / 4];
    cSpatialObject_s0105_d790 mSpatial;                // +0x34
    uint32_t   pad38[(0x718 - 0x38) / 4];
    cSPVector3    mPos;                        // +0x718
    cSPVector3    mVel;                        // +0x724
    float      mQuat[4];                    // +0x730
    cSPVector3    mUp;                         // +0x740
    uint8_t    pad74c[3];
    uint8_t    mbAimValid;                  // +0x74c
    float GetRadius();                      // 0x00c3be10
    void SetUp(const cSPVector3* pUp);         // 0x00c381e0
};
}
namespace SP {
struct Quaternion { float x, y, z, w; };
}
namespace SP {
Quaternion* QuaternionFromFacingAndUp(Quaternion* pOut, const cSPVector3* pFacing,
                                      const cSPVector3* pUp);                     // 0x0069b600
}
namespace SP {
cSPVector3* FUN_0059aed0(const cSPVector3* pAxis, const cSPVector3* pPos, cSPVector3* pOut); // 0x0059aed0
}
namespace SP {
struct cStar_s0105_d790 { int GetType(); };                                               // 0x00c8b550
}
namespace SP {
class cSubsystem {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
    virtual void* FindProperty(uint32_t id);                                   // +0x0c
};
}
namespace SP {
class cAppFeature {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
    virtual cSubsystem* GetSubsystem();                                        // +0x38
};
}
namespace SP {
class cApp {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
    virtual cAppFeature* GetFeature();                                         // +0x50
};
}
namespace SP {
}
namespace SP {
struct cPropertyValue {
    uint32_t pad00[0xbc / 4];
    float    mfValue;                                                          // +0xbc
};
}
namespace SP {
struct cBodyRef {
    uint32_t pad00[0x14 / 4];
    char*    mpBody;                                                           // +0x14
};
}
namespace SP {
extern const cSPVector3 kAxis;              // 0x015b8da8  (fallback position)
}
namespace SP {
extern "C" const cSPVector3 kUnit;              // 0x015b8db4  (reference unit vector)
}
namespace SP {
extern const float kSpinMin;             // 0x015b8dfc
}
namespace SP {
extern const float kSpinMax;             // 0x015b8e00
}
namespace SP {
extern const float kUpBlend;             // 0x015b8e04
}
namespace SP {
extern const float kFalloff;             // 0x015b8e08
}
namespace SP {
extern const float kCapMax;              // 0x015b8e0c
}
namespace SP {
extern const float kCapMin;              // 0x015b8e10
}
namespace SP {
extern const float kMagnitudeScale;      // 0x013f9428
}
namespace SP {
extern const float kHalf;                // 0x01471064
}
namespace SP {
extern const float kNegOne;              // 0x013eb1bc
}
namespace SP {
extern const float kMinLength;           // 0x0149bfc0 = 1.5258789e-05
}
// ---- items of slice s0105d790 end

// ---- items of slice s0105e6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float __cdecl GetVelocityLimit();
extern const float kVectorEpsilon;         // 0x013ec4b8: 1e-8f
extern const float kHalf;                  // 0x01471064: 0.5f
extern const float kDefaultFeedbackTimerLimit;            // 0x013ebc5c: 25.0f
extern "C" const float DAT_01485720;                   // 0x01485720: 1.0f
extern const float kNormalSpeed;           // 0x015b8d8c
extern const float kBoostSpeed;            // 0x015b8d90
typedef unsigned char uchar;
extern RwVector3* __cdecl TransformVector(RwVector3* out, const RwVector3* v, const RwQuaternion* q);
extern RwVector3* __cdecl OrthogonalVector(RwVector3* out, const RwVector3* v);
extern RwVector3* __cdecl RotateTowards(RwVector3* out, const RwVector3* from, const RwVector3* to,
                                      float maxAngle);
extern RwQuaternion* __cdecl QuaternionFromFacingAndUp(RwQuaternion* out, const RwVector3* facing,
                                                    const RwVector3* up);
extern const RwVector3 kOrigin;              // 0x016e2114: (0,0,0)
extern "C" const RwVector3 kLocalForward;        // 0x015b8da8: local forward axis
struct SpatialObject {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual RwVector3* GetPosition();                 // +0x2c
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void SetOrientation(const RwQuaternion* q); // +0x3c
};
struct BodyRecord {
    char mPad00[0xa0];
    RwVector3 mPosition;                              // +0xa0
};
struct ObstacleKindData {
    char mPad00[0x28];
    int mKind;                                      // +0x28
};
struct Obstacle : SpatialObject {
    char mPad04[0x138];
    ObstacleKindData* mpKindData;                   // +0x13c

    // Retail 0x00c70880: kind stored in the attached kind record, or 2.
    int GetKind();
};
struct PlayerInventory {
    char mPad00[0x10];
    Obstacle** mpObstacleBegin;                     // +0x10
    Obstacle** mpObstacleEnd;                       // +0x14
    char mPad18[0x20];
    BodyRecord* mpStarRecord;                       // +0x38
    BodyRecord* mpPlanetRecord;                     // +0x3c
};
struct UFOState {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void* GetPlanet();                      // +0x4c

    char mPad04[0x10];
    SpatialObject* mpSpatialObject;                 // +0x14: points at mSpatial
    char mPad18[0x1c];
    SpatialObject mSpatial;                         // +0x34
    char mPad38[0x718 - 0x38];
    RwVector3 mDesiredVelocity;                       // +0x718
    char mPad724[0x730 - 0x724];
    RwQuaternion mOrientation;                        // +0x730
    char mPad740[0x74c - 0x740];
    uchar mIgnoreAvoidance;                         // +0x74c
    char mPad74d[0x13];
};
struct cSPSimulatorSpaceGame {
    char mPad00[0x34];
    int mCurrentStarType;                           // +0x34
    char mPad38[8];
    PlayerInventory* mpPlayerState;                 // +0x40
    __declspec(noinline) PlayerInventory* GetPlayerInventory();
    __declspec(noinline) bool IsGalaxyView();
    __declspec(noinline) int GetCurrentStarType();
};
struct cStarManager_s0105_e6d0 {
    void* GetCurrentPlanet();
};
extern cStarManager_s0105_e6d0* __cdecl GetStarManager();
struct MotionOutput {
    RwVector3 mVelocity;                              // +0x00
    float mPad0c;
    float mTurnAmount;                              // +0x10
    SpatialObject* mpSpatial;                       // +0x14
};
namespace SP {
class cUFOLocomotion {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    char mPad04[0xc];
    RwVector3 mFacing;                                // +0x10

    void FUN_0105eb90(MotionOutput* out);
    void AvoidSolarObstacles(cSPSimulatorSpaceGame* sim, UFOState* ufo, RwVector3* position);
};  // namespace SP
}
inline int __thiscall Obstacle::GetKind()
{
    return mpKindData ? mpKindData->mKind : 2;
}
inline PlayerInventory* __thiscall cSPSimulatorSpaceGame::GetPlayerInventory()
{
    return mpPlayerState;
}
inline bool __thiscall cSPSimulatorSpaceGame::IsGalaxyView()
{
    return false; // retail 0x00c8b7e0
}
inline int __thiscall cSPSimulatorSpaceGame::GetCurrentStarType()
{
    return 0; // retail 0x00c8b550
}
// ---- items of slice s0105e6d0 end

// ---- items of slice s01058c90 begin (lifted by a tool, nonmatching)
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0(int);
};

extern "C" unsigned char g_016dc798[];
extern "C" unsigned char g_016e1bd4[];
extern "C" unsigned char g_018c43e8[];
struct C_005c65e0 { int FUN_005c65e0(); };
struct C_00885c90 { int FUN_00885c90(); };
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00a17a70 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00bd81f0 { int FUN_00bd81f0(); };
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c70b50 { int FUN_00c70b50(); };
struct C_00c8b5c0 { void FUN_00c8b5c0(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00dd8640 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e39ab0(...);
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
struct C_00fe5430 { void FUN_00fe5430(unsigned int, unsigned int); };
struct C_00ff3bb0 { int FUN_00ff3bb0(unsigned int); };
struct C_00ff9100 { int FUN_00ff9100(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_010050d0 { void FUN_010050d0(unsigned int); };
struct C_01005180 { void FUN_01005180(unsigned int); };
struct C_01014a80 { void FUN_01014a80(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021230(...);
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);
extern "C" int __cdecl FUN_01021300(...);
extern "C" void __cdecl FUN_01041d50(...);
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067e60 { int FUN_01067e60(); };

// @ 0x01058c90
extern "C" int __cdecl FUN_01058c90(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int v_l116;
    int t1012;
    int t1015;
    int t1016;
    int t1020;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1043;
    int t1048;
    int t1051;
    int t1052;
    int t1057;
    int t1059;
    int t1084;
    int t1085;
    int t1101;
    int t1104;
    int t1105;
    int t1114;
    int t1115;
    int t1118;
    int t1119;
    int t1120;
    int t1131;
    int t1134;
    int t1138;
    int t1141;
    int t1142;
    int t1148;
    int t1151;
    int t1152;
    int t1156;
    int t1157;
    int t1158;
    int t1161;
    int t1164;
    int t1167;
    int t1168;
    int t1171;
    float t1172;
    int t1173;
    float t1174;
    int t1175;
    int t1176;
    int t1177;
    int t1180;
    int t1182;
    int t1181;
    int t1183;
    int t1184;
    int t1185;
    int t1190;
    int t1191;
    int t1195;
    int t1196;
    int t1199;
    int t1200;
    int t1201;
    float t70;
    int t1204;
    float t71;
    float t72;
    double t78;
    float t1205;
    int t1209;
    int t1213;
    int t1215;
    int t1221;
    int t1222;
    int t1224;
    int t1228;
    t1003 = (int)FUN_01002bd0();
    t1006 = (int)(t1003);
    t1007 = (int)((int)0);
    v_l116 = (int)(t1006);
    if (t1006 != t1007) {
        int v_l76[3];
        int v_l84;
        int v_l112;
        FUN_01021240();
        t1012 = (int)FUN_01021230();
        t1015 = (int)(t1012);
        if (t1015 != t1007) {
            t1016 = (int)FUN_01021300();
            t1020 = (int)(t1015);
            ((C_00c8b5c0*)(t1020))->FUN_00c8b5c0((unsigned int)(((int)(*(int*)((char*)(t1016) + 132)))));
        }
        t1025 = (int)FUN_01021260();
        t1028 = (int)(t1025);
        if (t1028 != t1007) {
            t1030 = (int)(t1028 + (int)212);
            t1029 = (int)(*(int*)((char*)(t1030)));
            t1031 = (int)(t1029 + (int)72);
            t1032 = (int)FUN_01021090();
            t1036 = (int)(t1030);
            (((il2c_gm0*)(t1036))->*(*(il2c_gp0*)&(*(int*)((char*)(t1031)))))((unsigned int)(t1032));
            t1006 = (int)(v_l116);
        }
        t1043 = (int)(t1006);
        t1048 = (int)((C_00ff9100*)((int)((C_00b1fdb0*)(t1043))->FUN_00b1fdb0()))->FUN_00ff9100((unsigned int)(((int)((int)(a4) + (int)4))), (unsigned int)(((int)((int)(a4) + (int)32))));
        t1051 = (int)(t1048);
        v_l112 = (int)((int)12);
        t1052 = (int)FUN_01021300();
        t1057 = (int)(t1052 + (int)12);
        t1059 = (int)((C_00e5c780*)(((int)(t1057 + (int)8))))->FUN_00e5c780((unsigned int)(((int)((int)&v_l84))), (unsigned int)(((int)((int)&v_l112))));
        ((il2c_vc1*)((t1051 + (int)(52))))->s0((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1059))))) + 20)))));
        ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)(-174925826)), (unsigned int)((int)320511828), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)((int)1), (unsigned int)(t1007));
        ((C_01005180*)((int)FUN_01002bd0()))->FUN_01005180((unsigned int)((int)3));
        t1084 = (int)(t1028);
        t1085 = (int)((C_00c70b50*)(t1084))->FUN_00c70b50();
        if ((unsigned char)(t1085) == (unsigned char)0) {
            int v_l40[3];
            int v_l52[3];
            int v_l64[3];
            ((C_00fe5430*)((int)((C_00bfc5f0*)((int)FUN_01002bd0()))->FUN_00bfc5f0()))->FUN_00fe5430((unsigned int)(t1007), (unsigned int)((int)1));
            (*(int*)&v_l76[0]) = (int)(t1007);
            (*(int*)&v_l76[1]) = (int)(t1007);
            (*(int*)&v_l76[2]) = (int)(t1007);
            (*(int*)&v_l64[0]) = (int)(t1007);
            (*(int*)&v_l64[1]) = (int)(t1007);
            (*(int*)&v_l64[2]) = (int)(t1007);
            (*(int*)&v_l52[0]) = (int)(t1007);
            (*(int*)&v_l52[1]) = (int)(t1007);
            (*(int*)&v_l52[2]) = (int)(t1007);
            (*(int*)&v_l40[0]) = (int)(t1007);
            (*(int*)&v_l40[1]) = (int)(t1007);
            (*(int*)&v_l40[2]) = (int)(t1007);
            t1101 = (int)FUN_010212a0((unsigned int)(t1007), (unsigned int)(((int)((int)&v_l64))), (unsigned int)(((int)((int)&v_l76))));
            t1104 = (int)(t1101);
            t1105 = (int)((C_00ce6950*)(t1104))->FUN_00ce6950();
            FUN_00e39ab0((unsigned int)((int)(-2122051913)), (unsigned int)(t1007), (unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l52))), (unsigned int)(t1105));
        }
        *(int*)((char*)(t1051) + 744) = (int)(((int)(*(int*)((char*)((int)(a4)) + 56))));
        t1114 = (int)(t1051);
        t1115 = (int)((C_00bd81f0*)(t1114))->FUN_00bd81f0();
        if (t1115 != (int)0) {
            t1118 = (int)(*(int*)((char*)((int)(a4)) + 56));
            t1119 = (int)(t1051);
            t1120 = (int)((C_00bd81f0*)(t1119))->FUN_00bd81f0();
            *(int*)((char*)(t1120) + 188) = (int)(t1118);
            *(int*)((char*)(t1120) + 192) = (int)(t1007);
        }
        t1131 = (int)((C_00ff3bb0*)((int)((C_00a1ad60*)((int)FUN_01002bd0()))->FUN_00a1ad60()))->FUN_00ff3bb0((unsigned int)((int)g_016e1bd4));
        if ((unsigned char)(t1131) != (unsigned char)0) {
            t1134 = (int)(v_l116);
            ((C_010050d0*)(t1134))->FUN_010050d0((unsigned int)((int)1));
        }
        t1138 = (int)FUN_010666a0();
        t1141 = (int)(t1138);
        t1142 = (int)((C_01067e60*)(t1141))->FUN_01067e60();
        FUN_01041d50((unsigned int)(t1051), (unsigned int)(t1142));
        t1148 = (int)FUN_00b3d300();
        t1151 = (int)(t1148);
        t1152 = (int)((C_00b21340*)(t1151))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
        t1003 = (int)(t1152 + (int)4);
        t1156 = (int)(((int)(*(int*)((char*)(t1003) + 4))) - (int)*(int*)((char*)(t1003)));
        t1157 = (int)(t1156 & (int)(-4));
        if (t1157 == (int)4) {
            int v_l28;
            float v_l96;
            int v_l24[6];
            float v_l100;
            int v_l104;
            int v_l108;
            t1158 = (int)FUN_01021240();
            v_l108 = (int)(t1158);
            t1161 = (int)FUN_01021090();
            v_l112 = (int)(t1161);
            t1164 = (int)FUN_00b3d2a0();
            t1167 = (int)(t1164);
            t1168 = (int)((C_00885c90*)(t1167))->FUN_00885c90();
            t1171 = (int)((int)(*(int*)g_016dc798));
            t1172 = (float)(*(float*)((char*)(t1171) + 336));
            v_l104 = (int)(t1168);
            t1173 = (int)((int)0);
            v_l100 = (float)(t1172);
            t1174 = (float)(*(float*)((char*)(t1171) + 372));
            (*(int*)&v_l24[0]) = (int)(t1173);
            (*(int*)&v_l24[1]) = (int)(t1173);
            (*(int*)&v_l24[2]) = (int)(t1173);
            (*(int*)&v_l24[3]) = (int)(t1173);
            t1175 = (int)((int)&v_l24);
            t1176 = (int)(t1175);
            v_l84 = (int)(t1171);
            v_l96 = (float)(t1174);
            (*(int*)&v_l24[0]) = (int)(t1175);
            (*(int*)&v_l24[1]) = (int)(t1176);
            (*(int*)&v_l24[2]) = (int)(t1007);
            *(unsigned char*)&v_l24[3] = (unsigned char)((int)0);
            (*(int*)&v_l24[4]) = (int)(t1007);
            t1177 = (int)FUN_01002bd0();
            t1180 = (int)(*(int*)((char*)(t1177) + 48));
            t1182 = (int)(t1180 + (int)104);
            t1181 = (int)(*(int*)((char*)(t1182)));
            if (t1181 != (int)*(int*)((char*)(t1182) + 4)) {
                do {
                    t1183 = (int)(*(int*)((char*)(t1181)));
                    t1184 = (int)(t1183);
                    t1185 = (int)((C_00b1fdb0*)(t1184))->FUN_00b1fdb0();
                    v_l116 = (int)(t1185);
                    if (t1185 != v_l112) {
                        int v_l80;
                        t1190 = (int)((int)&v_l28);
                        t1191 = (int)((C_00e5c780*)(t1190))->FUN_00e5c780((unsigned int)(((int)((int)&v_l80))), (unsigned int)(((int)((int)&v_l116))));
                        if ((int)*(int*)((char*)(t1191)) == ((int)((int)&v_l24))) {
                            float v_l92;
                            t1195 = (int)(v_l108);
                            t1196 = (int)((C_005c65e0*)(t1195))->FUN_005c65e0();
                            t1199 = (int)(t1183);
                            t1200 = (int)(t1196);
                            t1201 = (int)((C_005c65e0*)(t1199))->FUN_005c65e0();
                            t70 = (float)((float)*(float*)((char*)(t1201)) - (float)*(float*)((char*)(t1200)));
                            t1204 = (int)(v_l104);
                            t71 = (float)((float)*(float*)((char*)(t1201) + 4) - (float)*(float*)((char*)(t1200) + 4));
                            t72 = (float)((float)*(float*)((char*)(t1201) + 8) - (float)*(float*)((char*)(t1200) + 8));
                            t78 = (double)sqrt((double)(((t70 * t70) + ((t71 * t71) + (t72 * t72)))));
                            v_l92 = (float)(t78);
                            if (v_l116 == t1204) {
                                t1205 = (float)(v_l100);
                            } else {
                                t1205 = (float)(v_l96);
                            }
                            if (t1205 >= v_l92) {
                                int v_l88;
                                *(unsigned char*)&(v_l88) = (unsigned char)((int)0);
                                t1209 = (int)((int)&v_l28);
                                ((C_00a17a70*)(t1209))->FUN_00a17a70((unsigned int)(((int)((int)&v_l76))), (unsigned int)(((int)((int)&v_l116))), (unsigned int)(((int)(v_l88))));
                            }
                        }
                    }
                    t1181 = (int)(t1181 + (int)4);
                } while (t1181 != (int)*(int*)((char*)(t1182) + 4));
                t1171 = (int)(v_l84);
            }
            t1213 = (int)((*(int*)&v_l24[1]));
            t1003 = (int)((int)&v_l24);
            if (t1213 != t1003) {
                do {
                    t1215 = (int)(t1171);
                    ((C_01014a80*)(t1215))->FUN_01014a80((unsigned int)(((int)(*(int*)((char*)(t1213) + 16)))), (unsigned int)((int)6));
                    t1003 = (int)FUN_00921580((unsigned int)(t1213));
                    t1213 = (int)(t1003);
                    t1221 = (int)((int)&v_l24);
                } while (t1213 != t1221);
            }
            t1222 = (int)((*(int*)&v_l24[2]));
            if (t1222 != (int)0) {
                do {
                    t1224 = (int)((int)&v_l28);
                    ((C_009a9600*)(t1224))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1222))))));
                    t1228 = (int)(*(int*)((char*)(t1222) + 4));
                    t1003 = (int)FUN_00f47380((unsigned int)(t1222));
                    t1222 = (int)(t1228);
                } while (t1228 != (int)0);
            }
        }
    }
    return (int)(t1003);
}
// ---- items of slice s01058c90 end

// @ 0x0105bfb0
void cSPRallyCallToolStrategy::StartTool(cSpaceToolData* pTool, const Vector3& position, int a3)
{
    cSPToolStrategy::StartTool(pTool, position, a3);

    if (pTool->mpToolOwner) {
        cGameObject* owner = pTool->mpToolOwner->Cast(0xb033b403);
        if (owner)
            owner->FUN_00c389c0(3, 1);
    }

    tShipListNode* vehicles = ((tShipListNode*)((cEmpire_s0108_db30*)GetUFOSimulator())->GetShipList());
    cGameDataVector* ships = (cGameDataVector*)SP::NounManager()->GetGameDataVector(
        (GameDataVectorFn1)0x00cd7d10, (GameDataVectorFn2)0x00d3d420, (GameDataVectorFn3)0x00ad48b0,
        (GameDataVectorFn4)0x00b1e500, 0x018ebadc);
    int shipCount = (int)(ships->mpEnd - ships->mpBegin);
    for (int i = 0; i < shipCount; ++i) {
        cGameObject* ship = ships->mpBegin[i];
        if ((ship ? &ship->mLocation : 0) == pTool->mpToolOwner)
            continue;
        uint32_t empireID = ship->GetPoliticalID();
        if (!ListContains(vehicles, empireID))
            continue;
        ship->FUN_00c389c0(3, 1);
        cEmpire* empire = SP::StarManager()->GetEmpireByID(ship->GetPoliticalID());
        if (!empire)
            continue;
        uint32_t soundID = 0;
        switch ((int)empire->mArchetype) {
        case 0: soundID = 0xa52e7c0f; break;
        case 1: soundID = 0x443798e6; break;
        case 2: soundID = 0x74ceeaf7; break;
        case 3: soundID = 0x7ea8ae64; break;
        case 4: soundID = 0x5ab8c85e; break;
        case 5: soundID = 0x30ae8cc7; break;
        case 6: soundID = 0x45bcbe0e; break;
        case 7: soundID = 0x15032a5e; break;
        case 8: soundID = 0xd11144c7; break;
        default:
            if ((cGameObject*)SP::GetPlayerEmpire() == (cGameObject*)empire)  // empire object identity
                soundID = 0x21e00685;
            break;
        }
        cAudioSystem* audio = GetSystemAT();
        RecordEvent2(soundID, (uint32_t)(audio ? audio->GetState() : 0));
    }

    cGameDataVector* markers = (cGameDataVector*)SP::NounManager()->GetGameDataVector(
        (GameDataVectorFn1)0x00cd7d10, (GameDataVectorFn2)0x00d3d420, (GameDataVectorFn3)0x00b5fa10,
        (GameDataVectorFn4)0x00b1e500, 0x0436f342);
    int markerCount = (int)(markers->mpEnd - markers->mpBegin);
    for (int i = 0; i < markerCount; ++i) {
        cGameObject* marker = markers->mpBegin[i];
        if (!marker->mLocation.IsActive() && !ListContains(vehicles, marker->GetPoliticalID()))
            continue;

        cEffectInstance* effect = 0;
        cEffectsManager* manager = (cEffectsManager*)SP::EffectsManager();
        if (effect) {
            effect = 0;
            effect->Release();
        }
        manager->CreateEffectAt(0x20316487, 0, &effect);
        if (!effect)
            continue;

        XformMsg msg;
        msg.mFlags = 0;
        msg.mCount = 0;
        msg.mPos = g_effectPosition;
        msg.mScale = 1.0f;
        msg.mMat = g_effectRotation;
        ((::DirtyState*)&msg)->SetKey((*(DirtyStateKey const*)&(*marker->mLocation.GetPosition())));
        effect->SetXform(&msg);
        effect->Enable(0);
        effect->Release();
    }
}

// @ 0x0105e290
namespace SP {
void __stdcall FUN_0105e290(void* pWrapper, int nMagnitude)
{
    float mag = (float)(uint32_t)nMagnitude;
    float scaled = mag * kMagnitudeScale;

    cBodyRef* pRef = (cBodyRef*)pWrapper;
    char* pBody = pRef->mpBody;
    cSteered* p = pBody ? (cSteered*)(pBody - 0x34) : 0;

    cAppFeature* pFeature = ((cApp*)SP::App())->GetFeature();
    cSubsystem* pSub = pFeature->GetSubsystem();
    if (!pSub)
        return;
    cPropertyValue* pProp = (cPropertyValue*)pSub->FindProperty(0x303154cc);
    if (!pProp)
        return;
    float cap = pProp->mfValue;

    cSPVector3& pos = p->mPos;
    float norm = sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z);
    if (norm < kMinLength)
        pos = kAxis;

    float invCap = 1.0f / kCapMax;
    float blend = ((kCapMax - kCapMin) * cap + kCapMin) - norm;
    float f1 = scaled / ((fabsf(blend) * invCap) * kFalloff);
    float c1 = (1.0f <= f1) ? 1.0f : f1;
    float newDist = blend * c1 + norm;

    float inv = 1.0f / sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z + 1e-8f);
    pos.x = pos.x * inv * newDist;
    pos.y = pos.y * inv * newDist;
    pos.z = pos.z * inv * newDist;

    float f2 = invCap * newDist;
    float c2 = (1.0f <= f2) ? 1.0f : f2;

    cSPVector3 up = p->mUp;
    float t = kUpBlend * c2;
    cSPVector3 newUp((kUnit.x * t - up.x) * c1 + up.x,
                  (kUnit.y * t - up.y) * c1 + up.y,
                  (kUnit.z * t - up.z) * c1 + up.z);
    p->SetUp(&newUp);

    float sign = (((cStar_s0105_d790*)SP::GetActiveStarID())->GetType() == 3) ? kNegOne : 1.0f;
    float angle = (((1.0f - c2) * (kSpinMin * kSpinMax - kSpinMax) + kSpinMax) * mag * sign) * kHalf;

    float s = sinf(angle);
    float c = cosf(angle);
    cSPVector3 axisRot(s * kUnit.x, s * kUnit.y, s * kUnit.z);

    cSPVector3 outPos;
    pos = *FUN_0059aed0(&axisRot, &pos, &outPos);
    (void)c;

    const cSPVector3& pp = p->mPos;
    float cx = pp.y * kUnit.z - pp.z * kUnit.y;
    float cy = pp.z * kUnit.x - pp.x * kUnit.z;
    float cz = pp.x * kUnit.y - pp.y * kUnit.x;
    float invCross = 1.0f / sqrtf(cx * cx + cy * cy + cz * cz);
    cSPVector3 facing(invCross * cx * sign, invCross * cy * sign, invCross * cz * sign);

    Quaternion q;
    QuaternionFromFacingAndUp(&q, &facing, &kUnit);
    p->mQuat[0] = q.x;
    p->mQuat[1] = q.y;
    p->mQuat[2] = q.z;
    p->mQuat[3] = q.w;
    p->mbAimValid = 1;
}
}  // namespace SP

// The caller (SPUFOLocomotion.cpp) invokes 0x0105e290 as this __thiscall member.
class cUFOState;
class cUFOLocomotion_s0105_f2d0 {
public:
    void UpdateCourse(cUFOState* pState, int32_t nDeltaMs);   // 0x0105e290
};
void cUFOLocomotion_s0105_f2d0::UpdateCourse(cUFOState* pState, int32_t nDeltaMs)
{
    SP::FUN_0105e290(pState, nDeltaMs);
}

// @ 0x0105eb90
void __thiscall SP::cUFOLocomotion::FUN_0105eb90(MotionOutput* out)
{
    UFOState* ufo = 0;
    if (out->mpSpatial)
        ufo = (UFOState*)((char*)out->mpSpatial - offsetof(UFOState, mSpatial));

    RwVector3 local;
    TransformVector(&local, &kLocalForward, &ufo->mOrientation);

    RwVector3 desired = ufo->mDesiredVelocity;
    float desiredInv = 1.0f / sqrtf(desired.x * desired.x +
                                    (desired.y * desired.y + desired.z * desired.z) +
                                    kVectorEpsilon);
    desired.x *= desiredInv;
    desired.y *= desiredInv;
    desired.z *= desiredInv;

    if (mFacing.x == kOrigin.x && mFacing.y == kOrigin.y && mFacing.z == kOrigin.z) {
        mFacing = local;
        float dot = desired.x * local.x + (desired.y * local.y + desired.z * local.z);
        if (dot < 0.0f) {
            RwVector3 orthogonal;
            OrthogonalVector(&orthogonal, &desired);
            float orthoInv = 1.0f / sqrtf(orthogonal.x * orthogonal.x +
                                          (orthogonal.y * orthogonal.y +
                                           orthogonal.z * orthogonal.z) +
                                          kVectorEpsilon);
            mFacing.x = orthogonal.x * orthoInv;
            mFacing.y = orthogonal.y * orthoInv;
            mFacing.z = orthogonal.z * orthoInv;
        }
    }

    float turnAmount = out->mTurnAmount * kHalf;
    if (turnAmount > DAT_01485720)
        turnAmount = DAT_01485720;

    RwVector3 rotated;
    RotateTowards(&rotated, &local, &mFacing, turnAmount);
    local = rotated;

    RwQuaternion orientation;
    ::QuaternionFromFacingAndUp(&orientation, &local, &desired);
    ufo->mSpatial.SetOrientation(&orientation);

    float speed = kNormalSpeed;
    cStarManager_s0105_e6d0* starManager = GetStarManager();
    void* currentPlanet = starManager->GetCurrentPlanet();
    if (ufo->GetPlanet() == currentPlanet)
        speed = kBoostSpeed;
    speed *= kDefaultFeedbackTimerLimit;

    out->mVelocity.x = local.x * speed;
    out->mVelocity.y = local.y * speed;
    out->mVelocity.z = local.z * speed;

    RwVector3* ufoPosition = ufo->mSpatial.GetPosition();
    float distance = sqrtf(ufoPosition->x * ufoPosition->x +
                           (ufoPosition->y * ufoPosition->y +
                            ufoPosition->z * ufoPosition->z));
    if (GetVelocityLimit() < distance)
        out->mVelocity = kOrigin;
}

// globals this file uses, with the values the game starts with
Vector3 g_effectPosition;  // 0x016e20fc
