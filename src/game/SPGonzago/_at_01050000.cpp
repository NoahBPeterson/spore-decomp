// src/game/SPGonzago/_at_01050000.cpp -- migrated from slice(s) s0105e6d0, s0105d790, s0105b960 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01050000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/AutoRefCount.h"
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
struct cStarManager_s00ba_8830 {  // 0x00ba9370 cStarManager::GetEmpireByID (thiscall, ret 4)
    int GetEmpireByID(unsigned int empireID);
};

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
    XformMsg(const Vector3& pos, const Matrix33& rot)
        : mFlags(0), mCount(0), mPos(pos), mScale(1.0f), mMat(rot) {}
    void SetPos(const Vector3& pos)
    {
        mPos = pos;
        mFlags |= 4;
        ++mCount;
    }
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
    bool StartTool(cSpaceToolData* pTool, const Vector3& position, int a3);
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
    RwQuaternion mOrientation;              // +0x730
    cSPVector3    mUp;                         // +0x740
    uint8_t    mbAimValid;                  // +0x74c
    uint8_t    pad74d[3];
    float GetRadius();                      // 0x00c3be10
    void SetUp(const cSPVector3* pUp);         // 0x00c381e0
};
}
namespace SP {
struct cStar_s00c8_5a30 { int GetType(); };                                               // 0x00c8b550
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

struct Owner; struct Src; struct cLogHolder; struct VObj;
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();       // 0x00cd7d10
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);             // 0x00d3d420
void FUN_00ad48b0(Owner* o, Src* s);                               // 0x00ad48b0
extern "C" void FUN_00b5fa10(void);                                // 0x00b5fa10
extern "C" bool FUN_00b1e500(VObj* o, int id);                     // 0x00b1e500
struct tNounVector_5bfb0 {
    cGameObject** mpBegin;
    cGameObject** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cGameObject* operator[](int i) const { return mpBegin[i]; }
};
struct tNounData_5bfb0 { bool mDirty; tNounVector_5bfb0 mObjects; };
inline tShipListNode* Find_5bfb0(tShipListNode* first, tShipListNode* last, const uint32_t& id)
{
    while (first != last && first->mEmpireID != id)
        first = first->mpNext;
    return first;
}
inline bool Contains_5bfb0(tShipListNode* list, uint32_t id) { return Find_5bfb0(list->mpNext, list, id) != list; }
inline SP::cGameNounManager::tGameDataVector* GetNouns_5bfb0(GameDataVectorFn3 append, uint32_t type)
{
    SP::cGameNounManager* nouns = SP::NounManager();
    return nouns->GetGameDataVector((GameDataVectorFn1)&CreateGameDataVector, (GameDataVectorFn2)&Fn_00d3d420, append, (GameDataVectorFn4)&FUN_00b1e500, type);
}

__forceinline XformMsg::XformMsg()
    : mFlags(0), mCount(0), mPos(g_effectPosition), mScale(1.0f)
{
    mMat.xAxis = Vector3(g_effectRotation.xAxis);
    mMat.yAxis = Vector3(g_effectRotation.yAxis);
    mMat.zAxis = Vector3(g_effectRotation.zAxis);
}

// @ 0x0105bfb0
bool cSPRallyCallToolStrategy::StartTool(cSpaceToolData* pTool, const Vector3& position, int a3)
{
    cSPToolStrategy::StartTool(pTool, position, a3);

    cLocatable* source = pTool->mpToolOwner;
    if (source) {
        cGameObject* owner = source->Cast(0xb033b403);
        if (owner)
            owner->FUN_00c389c0(3, 1);
    }

    tShipListNode* vehicles = (tShipListNode*)((cEmpire_s0108_db30*)GetUFOSimulator())->GetShipList();
    const tNounVector_5bfb0& ships = ((tNounData_5bfb0*)GetNouns_5bfb0((GameDataVectorFn3)&FUN_00ad48b0, 0x018ebadc))->mObjects;
    for (int i = 0, shipCount = ships.size(); i < shipCount; ++i) {
        cGameObject* ship = ships[i];
        if ((ship ? &ship->mLocation : 0) != pTool->mpToolOwner && Contains_5bfb0(vehicles, ship->GetPoliticalID())) {
            ship->FUN_00c389c0(3, 1);
            cEmpire* empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ship->GetPoliticalID());
            if (empire) {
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
                    if (empire == SP::GetPlayerEmpire())
                        soundID = 0x21e00685;
                    break;
                }
                cAudioSystem* audio = GetSystemAT();
                RecordEvent2(soundID, (uint32_t)(audio ? audio->GetState() : 0));
            }
        }
    }

    const tNounVector_5bfb0& markers = ((tNounData_5bfb0*)GetNouns_5bfb0((GameDataVectorFn3)&FUN_00b5fa10, 0x0436f342))->mObjects;
    const int markerCount = markers.size();
    for (int i = 0; i < markerCount; ++i) {
        cGameObject* marker = markers[i];
        cLocatable* location = &marker->mLocation;
        if (location->IsActive() || Contains_5bfb0(vehicles, marker->GetPoliticalID())) {
            EA::AutoRefCount<cEffectInstance> effect;
            ((cEffectsManager*)SP::EffectsManager())->CreateEffectAt(0x20316487, 0, effect.AsPPTypeParam());
            if (effect) {
                XformMsg msg;
                msg.SetPos(*location->GetPosition());
                effect->SetXform(&msg);
                effect->Enable(0);
            }
        }
    }
    return true;
}

// Vector helpers of the course update below (0x0105e290).
inline cSPVector3& cSPVector3::operator=(rw::math::fpu::Vector3Template<float, 0> const& v) { x = v.x; y = v.y; z = v.z; return *this; }
namespace SP {
static inline const float& Min(const float& a, const float& b) { return a < b ? a : b; }
static inline float Lerp(float a, float b, float t) { return (b - a) * t + a; }
static inline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float Magnitude(const RwVector3& v) { return sqrtf(Dot(v, v)); }
static __forceinline RwVector3 Mult(const RwVector3& v, float s)
{
    RwVector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline cSPVector3 Times(const RwVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Minus(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Plus(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline RwVector3 Cross(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
static inline void Normalize(cSPVector3& out, const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    out.x = v.x * inverse;
    out.y = v.y * inverse;
    out.z = v.z * inverse;
}
static __forceinline void SetAxisAngle(RwQuaternion& q, const RwVector3& axis, float angle)
{
    const float half = angle * kHalf;
    const RwVector3 v = Mult(axis, sinf(half));
    q.x = v.x;
    q.y = v.y;
    q.z = v.z;
    q.w = cosf(half);
}
}

// @ 0x0105e290
namespace SP {
// Pulls the steered body to the orbit radius its star system asks for, leans its up vector towards the system axis,
// turns it around that axis by the elapsed time and faces it along the orbit.
void __stdcall FUN_0105e290(void* pWrapper, int nMagnitude)
{
    const uint32_t elapsed = (uint32_t)nMagnitude;
    const float step = elapsed * kMagnitudeScale;

    char* pBody = ((cBodyRef*)pWrapper)->mpBody;
    cSteered* p = pBody ? (cSteered*)(pBody - 0x34) : 0;

    cSubsystem* pSub = ((cApp*)SP::App())->GetFeature()->GetSubsystem();
    if (!pSub)
        return;
    cPropertyValue* pProp = (cPropertyValue*)pSub->FindProperty(0x303154cc);
    if (!pProp)
        return;
    const float cap = pProp->mfValue;

    cSPVector3& pos = p->mPos;
    float dist = Magnitude(pos);
    if (dist < kMinLength)
        pos = kAxis;

    const float invCap = 1.0f / kCapMax;
    const float target = Lerp(kCapMin, kCapMax, cap);
    const float range = fabsf(target - dist) * invCap;
    const float pull = Min(step / (range * kFalloff), 1.0f);
    dist = Lerp(dist, target, pull);
    cSPVector3 dir;
    Normalize(dir, p->mPos);
    pos = Mult(dir, dist);
    const float lean = Min(invCap * dist, 1.0f);

    cSPVector3 up(p->mUp);
    const float t = kUpBlend * lean;
    up = Plus(Times(Minus(Times(kUnit, t), up), pull), up);
    p->SetUp(&up);

    const float sign = (((cStar_s00c8_5a30*)SP::GetActiveStarID())->GetType() == 3) ? kNegOne : 1.0f;
    const float angle = Lerp(kSpinMax, kSpinMin * kSpinMax, 1.0f - lean) * elapsed * sign;
    {
        RwVector3 turned;
        RwQuaternion spin;
        SetAxisAngle(spin, kUnit, angle);
        pos = *TransformVector(&turned, &pos, &spin);
    }
    {
        cSPVector3 facing;
        facing = Cross(p->mPos, kUnit);
        facing = Mult(Mult(facing, 1.0f / sqrtf(Dot(facing, facing))), sign);
        RwQuaternion aim;
        p->mOrientation = *::QuaternionFromFacingAndUp(&aim, &facing, &kUnit);
    }
    p->mbAimValid = 1;
}
}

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

// globals this file uses, with the values the game starts with
Vector3 g_effectPosition;  // 0x016e20fc
