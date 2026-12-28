#include <intrin.h>
// src/game/SPEditors/SPSubModeAction.cpp -- migrated from slice(s) s0063aa90, s00639bd0, s00638e90, s00637f80 by tools/migrate/rewrite.py
// Object file: SPEditors/SPSubModeAction.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cSPEditorUI.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeUI.h"
#include "SP/cString.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPEditorNaming.h"
#include "cSPUILayout.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "cSPVector3.h"
#include "SP/cPlayModePath.h"
#include "SP/cSPPlayMode_Creature.h"
#include "SP/cViewer.h"
#include <math.h>
#include <string.h>
#pragma intrinsic(memset)
#include "EA/AutoRefCount.h"
#include "SP/cSPPlayModeSubModeBase.h"
#include "SP/cSPPlayModeSubModeDance.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/cSPUIAssetBrowser.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "nSPCreatureAnim/GaitDynamics.h"
namespace SP { class cAnimatingCreature_s0059_c4c0; }
namespace SP { class cSPEditorAnimatedCreatureData_s0059_c4c0; }
namespace nSPCreatureAnim { struct CreatureEffect; }
namespace nSPCreatureAnim { struct CreatureEffect; }
namespace SP {
struct cSPVector3_s0059_c4c0 {
    float x, y, z;
    cSPVector3_s0059_c4c0() {}
    cSPVector3_s0059_c4c0(const cSPVector3_s0059_c4c0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cSPEditorAnimatedCreatureManager_s0059_c4c0 {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
    void SetCreatureIdle(unsigned int);  // 0x0059cbd0
    bool IsAnimationPlaying(unsigned int, unsigned int);  // 0x0059cc40
    void SetCreatureIsTurning(unsigned int, bool);  // 0x0059d010
    void SetCreatureTargetAngle(unsigned int, float, bool);  // 0x0059cea0
    void SetCreatureTargetPosition(unsigned int, cSPVector3_s0059_c4c0, bool, bool);  // 0x0059cf00
    void SetCreatureLookAtTarget(unsigned int, const cSPVector3_s0059_c4c0, bool);  // 0x0059cfb0
    bool GetCreaturePosition(unsigned int, cSPVector3_s0059_c4c0&);  // 0x0059d110
    void SetCreatureSpeeds(unsigned int, float, float);  // 0x0059d0b0
    SP::cAnimatingCreature_s0059_c4c0* GetCreature(unsigned int);  // 0x0059ca70
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* GetCreatureStructure(unsigned int);  // 0x0059cac0
}; }
struct CursorTableView { bool AddCursor(unsigned int, wchar_t const*, bool, int, int); };                             // 0x00802050
namespace rw { namespace math { namespace fpu { template <typename T, int N> struct Vector3Template; } } }
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
float AngleStepToward(float a, float b, float c);                                                                      // 0x0069b840
namespace SP {
struct cSPPlayModeUI_s0063_54c0 {  // defined in SPEditors/SPPlayModeUI.cpp
    void SetEnableTakePictureButton(bool);  // 0x00635600
    void SetEnableRecordMovieButton(bool);  // 0x00635680
}; }
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool IsBlendingOut(int);  // 0x00a04940
    bool IsPlayingInfinite(int);  // 0x00a04990
    void SetSpeedState(int);  // 0x00a04ad0
};
struct cEditorGifRecord_583900 {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void FUN_00583900();  // 0x00583900
};
namespace Simulator {
struct cAnimatedData {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
    void SetTargetAngle(float, char);  // 0x0059b2f0
}; }
namespace SP {
struct cSPPlayMode_s0062_7d50 {  // defined in SPEditors/SPPlayMode.cpp
    float SetBabyCrouchAnimation(unsigned int);  // 0x00628860
}; }
struct cSPPlayMode_s0062_9c50 {  // defined in SPEditors/SPPlayMode.cpp
    void SetAllBabySitState();  // 0x0062ab80
};
struct cSPPlayModeUI_s0063_4490 {  // defined in SPEditors/SPPlayModeUI.cpp
    void EnableEditorButtons(unsigned int, unsigned int);  // 0x00635350
};
namespace SP {
class cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
public:
    int GetIntProperty(unsigned int) const;  // 0x006a2660
}; }
struct QueuedBlender {  // defined in SPCreatureAnim/_at_00a00000.cpp
    void SelectPending(unsigned int);  // 0x00a006f0
};
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
void __fastcall ClearPathList(void*);  // 0x0062CB90 (SP::cSPPlayMode_Creature::ClearPathList, declared in SP/cSPPlayMode_Creature.h)

// unnamed retail callees and globals (address in the comment)
extern float gDefaultSpeedB;                                            // 0x015F81B4

// ---- items of slice s00637f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPPlayMode_s0063_7f80;
}
namespace SP {
class cSPPlayMode_s0063_7f80 {
public:
    void SetBabySpawned(int idx, bool spawned);                         // 0x00629380
    char pad0[0x1c];
    bool mSleepB1c, mSleepB1d, mSleepB1e, mSleepB1f, mSleepB20;         // +0x1c..+0x20
    char pad1[0x3c - 0x21];
    float mMomCrouchChangeTime;                                         // +0x3c
    float mBabyCelebratingChangeTime[3];                                // +0x40
    char pad2[0x51 - 0x4c];
    bool mBabyPhotoMode;                                                // +0x51
};
}
struct cEditorBaseStub { char pad[0x84]; void* mpModelWorld; };
class cVisualEffect {
public:
    virtual int AddRef(); virtual int Release(); virtual void v2();
    virtual void Stop(int a);                                           // +0xc
};
class cSPPlayModeAnimation_s0063_7f80 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float PlayAnimation(uint32_t creatureID, uint32_t animID, int a, int b, void* c);  // +0xc
    bool GetExpansionAnimInfo(uint32_t id, int* animID, int* a, float* b, float* c);    // 0x0062E4F0
    char pad[4]; uint32_t mCurrAnimID;
};
struct cCreatureStructure {
    char pad[0x48]; float f48; char pad2[4]; float f50;
};
class cSPEditorAnimatedCreatureManager_s0063_7f80 {
public:
    void SetCreatureSpeeds(uint32_t id, float a, float b);              // 0x0059D0B0
};
struct cAnimatingCreatureSub { };             // 0x00A006F0
class cAnimatingCreature_s0063_7f80 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void GetAnimInfo(int* out, int a, int b, int c);            // +0x58
    char pad[0x154 - 4]; int mState;                   // +0x154
    char pad2[0x184 - 0x158]; cAnimatingCreatureSub* mpSub;             // +0x184
};
struct cIdleObj { char pad[0x8c]; cVisualEffect* mpEffect; };
struct cIdleObjMgr { };  // 0x009CAB60 / 0x009CB460
struct cEffectsMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual int GetEffectsWorldHandle();             // +0x1c
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void RemoveEffect(uint32_t id);                             // +0x50
};
static __forceinline cEffectsMgr* GetEffectsManager() { return (cEffectsMgr*)SP::EffectsManager(); }
struct cWorldObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void SetEffectsHandle(int h); };         // +0x1c
struct cStopObj {
    virtual int AddRef(); virtual int Release(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void Flush();                           // +0x7c
};
struct cPlayModeFlagStub { };                      // 0x0062AB80
struct AssetBrowserStub { char pad[0x1c]; bool mFlag1c; };

struct cEditorStub2 { void FUN_00574110(uint32_t id, int a, float b, float c); };                         // 0x00574110
struct cAnimCreatureHelper { bool FUN_00a02b20(int a); };               // 0x00A02B20
extern float gDefaultSpeedB;                                            // 0x015F81B4
namespace SP {
class cSPPlayModeSubModeAction_s0063_7f80 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    bool OnMouseUp(int btn, float x, float y, int flags);  // 0x00638750 (SP::cSPPlayModeSubModeAction::OnMouseUp)
    bool OnMouseMove(float x, float y, int flags);  // 0x00638770 (SP::cSPPlayModeSubModeAction::OnMouseMove)
    void UpdateBabyCelebrationTimes(uint32_t dtMs);
    bool ReachedMomTargetAngle(uint32_t dtMs);  // 0x00638810 (SP::cSPPlayModeSubModeAction::ReachedMomTargetAngle)
    bool IsLookAroundIdle(uint32_t animID);  // 0x00638890 (SP::cSPPlayModeSubModeAction::IsLookAroundIdle)
    void SetWalkAnimation(cAnimatingCreature_s0063_7f80* creature, uint32_t id);  // 0x006388e0 (SP::cSPPlayModeSubModeAction::SetWalkAnimation)
    bool AnyKeyDown();
    void HandleExpansionAnim(uint32_t id);  // 0x00638a00 (SP::cSPPlayModeSubModeAction::HandleExpansionAnim)
    void Shutdown();  // 0x00638ad0 (SP::cSPPlayModeSubModeAction::Shutdown)
    bool OnMouseDown(int btn, float x, float y, int flags);  // 0x00638ba0 (SP::cSPPlayModeSubModeAction::OnMouseDown)
    bool OnKeyUp(uint32_t key, uint32_t mods);  // 0x00638c90 (SP::cSPPlayModeSubModeAction::OnKeyUp)
    bool IsIdle();  // 0x00638d90 (SP::cSPPlayModeSubModeAction::IsIdle)

    cEditorBaseStub* mEditorBaseMode;                                   // +0x4
    cSPPlayModeAnimation_s0063_7f80* mAnim;                                        // +0x8
    void* mSubModeParams;                                               // +0xc
    cSPPlayMode_s0063_7f80* mPlayMode;                                             // +0x10
    bool mIsMouseDown, mIsFirstClick, mIsPickingUp, mIsGoingToPickUp;   // +0x14
    bool mIsThrowing, mHoopsModeOn, mIsWalking, mHoopsMode_state;       // +0x18
    char pad1c[0x30 - 0x1c];
    float mX, mY;                                                       // +0x30
    cVisualEffect* mCursorEffect;                                       // +0x38
    float mClickTime;                                                   // +0x3c
    char pad40[0x48 - 0x40];
    cSPEditorAnimatedCreatureManager_s0063_7f80* mAnimCreatureMgr;                 // +0x48
    uint32_t mCreatureID;                                               // +0x4c
    cAnimatingCreature_s0063_7f80* mAnimCreature;                                  // +0x50
    char pad54[0x68 - 0x54];
    uint32_t mCurrIdleAnimState;                                        // +0x68
    char pad6c[0x7c - 0x6c];
    uint8_t mMouthBidx;                                                 // +0x7c
    char pad7d[0x84 - 0x7d];
    uint32_t mLastLookAroundIdleID;                                     // +0x84
    char pad88[0xdc - 0x88];
    bool mKeyInputButtonState[6];                                       // +0xdc
    char pade2[0x104 - 0xe2];
    cWorldObj* mpField104;                                                   // +0x104
    void* mpField108;                                                   // +0x108
    cStopObj* mpField10c;                                                   // +0x10c
};
}
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3f operator*(float s) const { return Vec3f(x * s, y * s, z * s); }
    Vec3f operator+(const Vec3f& o) const { return Vec3f(x + o.x, y + o.y, z + o.z); }
};
// ---- items of slice s00637f80 end

// ---- items of slice s00638e90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPPlayModeSubModeAction {
    char pad[0x200];
    bool HasRequiredPart();
    float SetIdleAnimation(void* a, uint32_t b, int c, int d);
    void StartBoredAnimation(float t);
    void MarkKeyInputKeyDown(int idx);
    void CaptureGIF();
    void FUN_00639b70();
};
// ---- items of slice s00638e90 end

// ---- items of slice s00639bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gBabyRotateSpeed = 0.0f;                                 // 0x015F81B4
static float gBabyRotateSpeed_s0063_a0a0 = 0.0f;               // 0x015F81B4
struct cAssetBrowser { char pad[0x1c]; bool mActive; };        // +0x1C
struct IWindowManager {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04();
    virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09();
    virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14();
    virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24();
    virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29();
    virtual void w30(); virtual void w31(); virtual void w32();
    virtual int  v33();                                        // +0x84
};
struct IAnimCreature {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual float SetAnim(uint32_t id, uint32_t anim, int a, int b, int c);   // +0x0C
};
struct cCreatureStructure_s0063_9bd0;
struct Vector3;
struct cAnimatingCreature;
struct cCreatureAnimMgr {
    void GetCreaturePosition(uint32_t id, Vector3* out);                      // 0x0059D110
    void SetCreatureTargetPosition(uint32_t id, Vector3 pos, int a, int b);   // 0x0059CF00
    void SetCreatureSpeeds(uint32_t id, float a, float b);                   // 0x0059D0B0
};
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3 operator*(float f) const { Vector3 r; r.x = x * f; r.y = y * f; r.z = z * f; return r; }
    Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
    Vector3& operator+=(const Vector3& v)
    {
        float nx = x + v.x, ny = y + v.y, nz = z + v.z;
        x = nx; y = ny; z = nz;
        return *this;
    }
};
Vector3 gZeroVector3;                                   // 0x01523E7C
Vector3 gZeroVec_01523e7c;                              // 0x01523E7C
bool RayPlaneIntersectZ(const Vector3* start, const Vector3* dir, Vector3* hit, float z);  // 0x00638E10
extern "C" void __stdcall FUN_00629d90(void* creature, uint32_t id) throw(...);   // 0x00629D90
namespace EA {
struct Stopwatch_s0063_9bd0 {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int      mnUnits;
    float    mfStopwatchCyclesToUnitsCoefficient;
    uint64_t GetElapsedTimeCycles() const;                     // 0x0093A3A0
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
    float GetElapsedTimeFloat() const { return (float)(int64_t)GetElapsedTimeCycles() * mfStopwatchCyclesToUnitsCoefficient; }
};
}
namespace EA {
namespace Random {
struct RandomLinearCongruential_s0063_9bd0 {
    uint32_t mnSeed;
    void SetSeed(uint32_t seed);                               // 0x00936090
    RandomLinearCongruential_s0063_9bd0(uint32_t seed = 0xffffffff) { ((EA::Random::RandomLinearCongruential*)this)->SetSeed(seed); }
};
}
}
namespace EA {
template <typename T> struct AutoRefCount_s0063_9bd0 {
    T* mpObject;
    AutoRefCount_s0063_9bd0() : mpObject(0) {}
    ~AutoRefCount_s0063_9bd0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** AsPPTypeParam();                                       // 0x00A16F40
};
}
struct XformMsg {
    uint16_t flags;
    uint16_t count;
    Vector3  pos;
    float    scale;
    float    rot[9];
    XformMsg();                                                // 0x00434040
    void SetPos(const Vector3& v) { pos = v; flags |= 4; ++count; }
};
struct cIVisualEffect {
    virtual void e00();
    virtual int  Release();                                    // +0x04
    virtual void Start(int flags);                             // +0x08
    virtual void e03(); virtual void e04(); virtual void e05();
    virtual void SetTransform(const XformMsg& x);              // +0x18
};
struct IEffectWorld {
    virtual void w00(); virtual void w01();
    virtual bool CreateVisualEffect(uint32_t id, int a, cIVisualEffect** out);   // +0x08
    virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06();
    virtual void SetOwner(void* owner);                        // +0x1C
};
struct IEffectsManager {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04();
    virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09();
    virtual void m10();
    virtual bool CreateVisualEffect(uint32_t id, int a, cIVisualEffect** out);   // +0x2C
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16();
    virtual void m17(); virtual void m18();
    virtual IEffectWorld* CreateEffectWorld(uint32_t id, const char* name);      // +0x4C
};
struct cViewer {
    void GetWorldRayFromScreenCoords(float x, float y, Vector3& start, Vector3& dir);   // 0x007C4730
};
struct IApp {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04();
    virtual void a05(); virtual void a06(); virtual void a07(); virtual void a08(); virtual void a09();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
    virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21();
    virtual cViewer* GetViewer();                              // +0x58
};
struct IModelManager {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04();
    virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09();
    virtual uint32_t GetGroupIndex(uint32_t id, int a);        // +0x28
};
struct IMessageServer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void PostMSG(uint32_t a, uint32_t b, int c);       // +0x14
};
struct cGuide { char pad[0x1c]; bool mActive; };
struct bitset64 {
    uint32_t mWord[2];
    bitset64() { mWord[0] = 0; mWord[1] = 0; }
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline void set(uint32_t i)
    {
        if (i < 64)
            DoGetWord(i) |= (uint32_t)1 << (i & 31);
    }
};
struct FilterSettings {
    bitset64 requiredGroupFlags;   // +0x00
    bitset64 excludedGroupFlags;   // +0x08
    void*    filterFunction;       // +0x10
    uint8_t  collisionMode;        // +0x14
    uint8_t  flags;                // +0x15
    FilterSettings() : filterFunction(0), flags(0) {}
    __forceinline void SetRequiredGroup(uint32_t group) { requiredGroupFlags.set(group); }
};
struct cPlayModePath { char pad[0x2a]; bool mbFlag; };         // +0x2A
struct cSPPlayMode_Creature {
    char pad[0x3c];
    uint32_t* mPathBegin;              // +0x3C
    uint32_t* mPathEnd;                // +0x40
    uint32_t PathSize() const { return mPathEnd - mPathBegin; }
    cPlayModePath* CreatePath(const Vector3* pos, float a, int b, float c);   // 0x0062CB20
    int  GetPathCount();                                       // 0x0062CB10
    bool IsAtPosition(const Vector3* pos);                     // 0x0062CBC0
    void AddPathTarget(cPlayModePath* p, int a);               // 0x0062CE00
};
struct cPlayModeUI_s0063_9a10 {
};
struct cSPPlayMode {
    char pad00[0xc];
    cPlayModeUI_s0063_9a10* mpUI;      // +0x0C
    char pad10[0x14 - 0x10];
    float mSleepTimer;                 // +0x14
    float mField18;                    // +0x18
    bool mIdleRestart;                 // +0x1C
    uint8_t mSleepState;               // +0x1D
    uint8_t mCallState;                // +0x1E
    uint8_t mCelebrateState;           // +0x1F
    uint8_t mCrouchState;              // +0x20
    char pad21[0x24 - 0x21];
    uint32_t mCrouchingBabyID;         // +0x24
    float mSleepAnimTime;              // +0x28
    float mSitAnimTime;                // +0x2C
    float mCallAnimTime;               // +0x30
    float mCelebrateTime;              // +0x34
    float mCrouchTime;                 // +0x38
    char pad3c[0x40 - 0x3c];
    float mBabyCelebrateTime[4];       // +0x40
    bool  mb50;
    bool  mBabyPhotoMode;              // +0x51
    char pad52[0x7c - 0x52];
    EA::AutoRefCount_s0063_9bd0<cSPPlayMode_Creature>* mCreatures;   // +0x7C (vector mpBegin)
    char pad80[0x3709 - 0x80];
    bool mbRecordingGIF;               // +0x3709

    void WakeupCreature();                                     // 0x0062A760
    uint32_t GetMouthPartIdx();                                // 0x00628A80
    void MakeCreaturesFaceCamera();                            // 0x0062ABD0
    float SetMomCelebrationAnim(bool* babySpawned);            // 0x00628780
    float SetBabyCelebrationAnim();                            // 0x006294E0
    int  GetLatestBabyIndex();                                 // 0x00629150
    void SetBabySpawned(unsigned int, unsigned char);                       // 0x00629380
    float SetMomCrouchAnimation();                             // 0x00628830
    bool BabiesReachedTargetAngle();                           // 0x00629A90
    void SetAllBabyRotateSpeeds(float s);                      // 0x00629B30
    void ResetBabyRotation();                                  // 0x00628890
    void UpdateBabyButtonEventState(int);              // 0x00629960
    void ForceBabiesToIdle(int idx);                           // 0x006296E0
    void SetAllBabyPhotoModes(int on);                         // 0x006288A0
    bool SwitchToCrouchAnim();                                 // 0x00629590
    void SetAllBabySitUp();  // 0x00629220
};
struct cCreatureStructure_s0063_9bd0 { char pad[0x4c]; float mRotateAccel; float mRotateSpeed; };  // +0x4C/+0x50
struct cAnimatingCreature {
    char pad[0x14c];
    int  m14c;                         // +0x14C
    char pad150[0x154 - 0x150];
    int  m154;                         // +0x154
    char pad158[0x164 - 0x158];
    Vector3 m164;                      // +0x164
    char pad170[0x17c - 0x170];
    struct cEffectSlots* mEffectSlots; // +0x17C
    bool IsEventActiveB(int a);                                // 0x00A02B20
};
struct cEffectSlot {
    void Attach(cIVisualEffect* e, uint32_t id, int a);       // 0x009CAA40
};
struct cEffectSlots {
    uint32_t mHandle;                                          // +0x00
    cEffectSlot* Find(uint32_t id, int a, int b);             // 0x009CB300
};
struct cEditorBase {
    char pad[0x84];
    void* mModelWorld;                                         // +0x84
    char pad88[0x360 - 0x88];
    cCreatureAnimMgr* mCreatureMgr;                            // +0x360
    uint32_t mCreatureID;                                      // +0x364
    uint32_t EmitEmotion(uint32_t event, int a, float b, float c);   // 0x00574110
};
struct SubModeParams_s0063_9bd0 {
    char pad[0x20];
    IAnimCreature* mpAnim;             // +0x20
};
struct cLayerObj_s0063_9bd0 {
    virtual void AddRef();             // +0x00
    virtual void Release();            // +0x04
    virtual void l02(); virtual void l03(); virtual void l04(); virtual void l05(); virtual void l06(); virtual void l07();
    virtual void l08(); virtual void l09(); virtual void l10(); virtual void l11(); virtual void l12(); virtual void l13();
    virtual void l14(); virtual void l15(); virtual void l16(); virtual void l17(); virtual void l18(); virtual void l19();
    virtual void l20(); virtual void l21(); virtual void l22(); virtual void l23(); virtual void l24(); virtual void l25();
    virtual void l26(); virtual void l27(); virtual void l28(); virtual void l29();
    virtual void Reset(int a);                                 // +0x78
    virtual void l31(); virtual void l32();
    virtual void SetViewer(cViewer* viewer, int a);            // +0x84
    virtual void l34(); virtual void l35(); virtual void l36(); virtual void l37(); virtual void l38(); virtual void l39();
    virtual void* GetLayerRoot();                              // +0xA0 (0x006E6C10: returns this + 0x18, no stack arguments)
};
struct cLayerMgr_s0063_9bd0 {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04();
    virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18();
    virtual void SetRoot(void* root, int id, int a);           // +0x4C
};
namespace SP { cLayerObj_s0063_9bd0* CreateEffectsRenderer() throw(...); }                           // 0x006EEA10
cLayerObj_s0063_9bd0* GetLayerObj();                           // 0x006EEA10
extern "C" cLayerMgr_s0063_9bd0* Renderer_0067dd50() throw(...);                           // 0x0067DD50
struct CursorTable_s0063_9bd0 {
    __forceinline void AddCursor(uint32_t id, const wchar_t* name, char a, int b, int c) { ((CursorTableView*)this)->AddCursor(id, name, a != 0, b, c); }   // 0x00802050
};
CursorTable_s0063_9bd0* GetCursorTable();                      // 0x0067CAB0
static const float gNextRandomIdleTimeInit = 2.0f;                          // 0x01470F1C
struct cSPPlayModeSubModeAction_s0063_9bd0 {
    char pad04[0x4];
    cEditorBase*   mEditorBase;        // +0x04
    IAnimCreature* mAnim;              // +0x08
    char pad0c[0x4];
    cSPPlayMode*   mPlayMode;          // +0x10
    bool mIsMouseDown;                 // +0x14
    bool mIsFirstClick;                // +0x15
    bool mIsPickingUp;                 // +0x16
    bool mIsGoingToPickUp;             // +0x17
    bool mIsThrowing;                  // +0x18
    bool mHoopsModeOn;                 // +0x19
    bool mIsWalking;                   // +0x1A
    char pad1b;
    uint32_t mField1c;                 // +0x1C
    char pad20[0x24 - 0x20];
    uint8_t mByte24;                   // +0x24
    uint8_t mByte25;                   // +0x25
    char pad26[0x30 - 0x26];
    float mX;                          // +0x30
    float mY;                          // +0x34
    EA::AutoRefCount_s0063_9bd0<cIVisualEffect> mCursorEffect;   // +0x38
    float mClickTime;                  // +0x3C
    float mKeyClickTime;               // +0x40
    EA::AutoRefCount_s0063_9bd0<cIVisualEffect> mHitEffect;   // +0x44
    cCreatureAnimMgr* mAnimCreatureMgr; // +0x48
    uint32_t mCreatureID;              // +0x4C
    cAnimatingCreature* mAnimCreature; // +0x50
    char pad54[0x68 - 0x54];
    int  mCurrIdleAnimState;           // +0x68
    uint32_t mDefaultIdleAnimID;       // +0x6C
    Vector3 mCurrTargetPosition;       // +0x70
    bool mMouthBidx;                   // +0x7C
    char pad7d[0x80 - 0x7d];
    uint32_t mSocCallEffectID;         // +0x80
    uint32_t mLastLookAroundIdleID;    // +0x84
    uint32_t mField88;                 // +0x88
    uint32_t mField8c;                 // +0x8C
    float mRandomIdleTimer;            // +0x90
    float mRandomIdleSwitchTimer;      // +0x94
    float mNextRandomIdleTime;         // +0x98
    uint32_t mQueuedBoredAnimID;       // +0x9C
    uint32_t mBabyActionEventIDS[6];   // +0xA0
    uint32_t mBabyEmotionEventIDS[6];  // +0xB8
    uint32_t mBabyEventIDsTail[3];     // +0xD0
    bool mKeyInputButtonState[6];      // +0xDC
    char padE2[0xe8 - 0xe2];
    EA::Stopwatch_s0063_9bd0 mFaceUserTimer;      // +0xE8
    uint32_t mGIFAnimIdx;              // +0x100
    IEffectWorld* mEffectWorld;        // +0x104
    cViewer* mViewer;                  // +0x108
    cLayerObj_s0063_9bd0* mLayer;      // +0x10C

    void Init(SubModeParams_s0063_9bd0* params);  // 0x00639bd0 (cSPPlayModeSubModeAction::Init)
    __forceinline void BaseInit(SubModeParams_s0063_9bd0* params) { ((SP::cSPPlayModeSubModeBase*)this)->SP::cSPPlayModeSubModeBase::Init((SP::SubModeParams_t*)params); }   // 0x0063B270
    bool OnKeyDown(int keyCode, int arg2);  // 0x00639ec0 (cSPPlayModeSubModeAction::OnKeyDown)
    void Update(uint32_t deltaTime);  // 0x0063a0a0 (cSPPlayModeSubModeAction::Update)
    bool ReachedMomTargetAngle(uint32_t dt);       // 0x00638810
    void UpdateBabyCelebrationTimes(uint32_t dt);  // 0x00638790
    bool IsIdle();                       // 0x00638D90
    void StartBoredAnimation(uint32_t id);         // 0x006392E0
    float SetIdleAnimation(cAnimatingCreature* c, uint32_t id, int a, int b);  // 0x00638FD0
    void MarkKeyInputKeyDown(uint32_t idx);   // 0x006398F0
    bool HasRequiredPart(int part);      // 0x00638E90
    void SetWalkAnimation(cAnimatingCreature* creature, uint32_t id);  // 0x006388E0
    void CaptureGIF();                   // 0x00639A10
};
// ---- items of slice s00639bd0 end

// ---- items of slice s0063aa90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Stopwatch {
    Stopwatch(int units, int b);                                        // 0x0093A560
    float GetElapsedTimeFloat();                                        // 0x005FF1A0
    void StartIfUnset();                                                // 0x00435480
    uint32_t mField[4];
    uint32_t pad[2];
};
int GetRecorderState();                                                 // 0x00435E90
struct cAudioSys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual int GetState(); };    // +0x20
extern "C" cAudioSys* GetSystemAT() throw(...);                                               // 0x00A206F0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
class cEditorMode2 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual char* GetSaveInfo();   // +0x40
    void SaveModel(char* p, bool b);                                    // 0x0057F6C0
    void FUN_00574110(uint32_t id, int a, float b, float c);            // 0x00574110
    void OnLayout(int a, int b);                                        // 0x00B267F0
};
class cPlayModeUI2 { };   // 0x00634EF0
class cSPPlayMode_s0063_aa90 {
public:
    __forceinline void WakeupCreature() { ((::cSPPlayMode*)this)->WakeupCreature(); }   // 0x0062A760
    void FUN_00628810();                                                // 0x00628810
    void SetAllBabySitUp();                                             // 0x00629220
    char pad0[0xc]; cPlayModeUI2* mpUI;                                 // +0xc
    char pad1[0x1d - 0x10]; uint8_t mB1d, mB1e;                         // +0x1d, +0x1e
    char pad2[0x28 - 0x1f]; float mF28, mF2c, mF30;                     // +0x28..
};
class cSPPlayModeAnimation2 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float PlayAnimation(uint32_t creatureID, uint32_t animID, int a, int b, void* c);  // +0xc
};
class cSPPlayModeSubModeBase {
public:
    virtual void v0();
    void Init(void* params);                                            // 0x0063B270 (called out of line from other TUs; body below as InitCopy)
    void InitCopy(void* params);
    cEditorMode2* mEditorBaseMode;                                      // +0x4
    cSPPlayModeAnimation2* mAnim;                                       // +0x8
    void* mSubModeParams;                                               // +0xc
    cSPPlayMode_s0063_aa90* mPlayMode;                                             // +0x10
};
struct PtrZ { void* p; PtrZ() : p(0) {} };
struct Vec3Z { uint32_t a, b, c; Vec3Z() : a(0), b(0), c(0) {} };
class cSPPlayModeSubModeAction_s0063_aa90 : public cSPPlayModeSubModeBase {
public:
    cSPPlayModeSubModeAction_s0063_aa90();
    bool HandleButton(int id);  // 0x0063aa90 (cSPPlayModeSubModeAction::HandleButton)
    void HandleExpansionAnim(uint32_t id);                              // 0x00638A00
    void CaptureGIF();                                                  // 0x00639A10

    char pad14[0x16 - 0x14];
    bool mIsPickingUp;                                                  // +0x16
    char pad17[0x38 - 0x17];
    PtrZ mCursorEffect;                                                // +0x38
    char pad3c[0x44 - 0x3c];
    PtrZ mHitEffect;                                                   // +0x44
    char pad48[0x4c - 0x48];
    uint32_t mCreatureID;                                               // +0x4c
    char pad50[0x54 - 0x50];
    Vec3Z mGrasperList;                                           // +0x54
    char pad60[0x68 - 0x60];
    uint32_t mCurrIdleAnimState;                                        // +0x68
    char pad6c[0x7c - 0x6c];
    uint8_t mMouthBidx;                                                 // +0x7c
    char pad7d[0x80 - 0x7d];
    uint32_t mSocCallEffectID;                                          // +0x80
    char pad84[0x9c - 0x84];
    uint32_t mBabyActionEventIDs[7];                                    // +0x9c
    uint32_t mBabyEmotionEventIDs[9];                                   // +0xb8
    char padDC[0xe8 - 0xdc];
    Stopwatch mFaceUserTimer;                                           // +0xe8
    char pad100[0x104 - 0x100];
    void* mField104; void* mField108; void* mField10c;                  // +0x104
};
#define KILL_SETI_REC() RecordEvent2(0xa03e74b2, GetRecorderState())
#define KILL_SETI_AT() { cAudioSys* at = GetSystemAT(); RecordEvent2(0xa03e74b2, at ? at->GetState() : 0); }
// ---- items of slice s0063aa90 end

// @ 0x00638750
bool SP::cSPPlayModeSubModeAction::OnMouseUp(unsigned int btn, float x, float y, unsigned int flags)
{
    if (btn == 1000) {
        mIsMouseDown = false;
        mIsFirstClick = false;
    }
    return false;
}

// @ 0x00638770
bool SP::cSPPlayModeSubModeAction::OnMouseMove(float x, float y, unsigned int flags)
{
    mX = x;
    mY = y;
    return false;
}

// @ 0x00638790
void SP::cSPPlayModeSubModeAction::UpdateBabyCelebrationTimes(unsigned int dtMs)
{    SP::cSPPlayMode* pm = mPlayMode;
    int i = 0;
    uint32_t off = 0x40;
    do {
        if (*(float*)((char*)pm + off) > 0.0f) {
            float* p = (float*)((char*)(*(SP::cSPPlayMode* volatile*)&mPlayMode) + off);
            *p -= (float)dtMs * 0.001f;
            if (*p <= 0.0f) {
                ((::cSPPlayMode*)pm)->SetBabySpawned(i, false);
                pm = mPlayMode;
                *(float*)((char*)pm + off) = 0.0f;
            }
        }
        off += 4;
        i++;
    } while (off < 0x4c);}

// @ 0x00638810
bool SP::cSPPlayModeSubModeAction_s0063_7f80::ReachedMomTargetAngle(uint32_t dtMs)
{
    cCreatureStructure* cs = ((cCreatureStructure*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->GetCreatureStructure(mCreatureID));
    float a = cs->f48;
    float b = cs->f50;
    float f = AngleStepToward(a, mPlayMode->mMomCrouchChangeTime, b * ((float)dtMs * 0.001f));
    ((Simulator::cAnimatedData*)cs)->SetTargetAngle(f, 1);
    if (f == mPlayMode->mMomCrouchChangeTime) return true;
    return false;
}

// @ 0x00638890
bool SP::cSPPlayModeSubModeAction::IsLookAroundIdle(unsigned int animID)
{
    if (animID == 0x4112345) return true;
    if (animID == 0x44d7f20) return true;
    if (animID == 0x411238e) return true;
    if (animID == 0x41123a5) return true;
    if (animID == 0x407986c) return true;
    if (animID == 0x4079862) return true;
    if (animID == 0x4079874) return true;
    if (animID == 0x4079879) return true;
    if (animID == 0x4330317) return true;
    return false;
}

// @ 0x006388e0
void SP::cSPPlayModeSubModeAction_s0063_7f80::SetWalkAnimation(cAnimatingCreature_s0063_7f80* creature, uint32_t id)
{
    int curAnim;
    creature->GetAnimInfo(&curAnim, 0, 0, 0);
    if (curAnim == 0x4079859)
        mAnim->PlayAnimation(id, 0x452b634, 0, 0, 0);
    else
        mAnim->PlayAnimation(id, 0x452b634, 0, 1, 0);
    creature->mState = 2;
    int tmp = 0;
    mAnim->PlayAnimation(id, 0x452b64a, 1, 0, &tmp);
    if (creature->mpSub) ((QueuedBlender*)creature->mpSub)->SelectPending(tmp);
    ((cAnimatingCreature_s00a0_3da0*)creature)->SetSpeedState(mCurrIdleAnimState);
    uint32_t idleAnim;
    switch (mCurrIdleAnimState) {
    case 2: idleAnim = 0x4485a0f; break;
    default: idleAnim = 0x4485a08; break;
    }
    mAnim->PlayAnimation(id, idleAnim, 1, 2, 0);
}

// @ 0x006389b0
bool SP::cSPPlayModeSubModeAction_s0063_7f80::AnyKeyDown()
{
    bool r = false;
    if (mKeyInputButtonState[0]) r = true;
    if (mKeyInputButtonState[1]) r = true;
    if (mKeyInputButtonState[2]) r = true;
    if (mKeyInputButtonState[3]) r = true;
    if (mKeyInputButtonState[4]) r = true;
    if (mKeyInputButtonState[5]) r = true;
    return r;
}

// @ 0x00638a00
void SP::cSPPlayModeSubModeAction_s0063_7f80::HandleExpansionAnim(uint32_t id)
{
    int animID = 0;
    int a = 0;
    float b = 1.0f, c = 0.0f;
    if (mAnim->GetExpansionAnimInfo(id, &animID, &a, &b, &c) && animID != -1) {
        if (mCurrIdleAnimState != 0) mMouthBidx = 1;
        mAnim->PlayAnimation(mCreatureID, animID, 0, 1, 0);
        mAnim->PlayAnimation(mCreatureID, 0x4330667, 1, 0, 0);
        ((cEditorStub2*)mEditorBaseMode)->FUN_00574110(0x4878ee8, a, b, c);
    }
}

// @ 0x00638ad0
void SP::cSPPlayModeSubModeAction_s0063_7f80::Shutdown()
{
    if (mLastLookAroundIdleID != (uint32_t)-1) {
        cIdleObjMgr* m = *(cIdleObjMgr**)((char*)mAnimCreature + 0x17c);
        cIdleObj* o = ((cIdleObj*)((nSPCreatureAnim::RetailCreatureInstanceData*)m)->FindFirstEffect(mLastLookAroundIdleID));
        if (o) {
            cVisualEffect* e = o->mpEffect;
            if (e) e->Stop(1);
            m = *(cIdleObjMgr**)((char*)mAnimCreature + 0x17c);
            ((nSPCreatureAnim::RetailCreatureInstanceData*)m)->DeleteEffect((nSPCreatureAnim::CreatureEffect*)o);
        }
        mLastLookAroundIdleID = (uint32_t)-1;
    }
    ((cSPPlayMode_s0062_9c50*)mPlayMode)->SetAllBabySitState();
    *((uint8_t*)mPlayMode + 0x4c) = 0;
    mpField104->SetEffectsHandle(GetEffectsManager()->GetEffectsWorldHandle());
    mpField10c->Flush();
    cStopObj* p = mpField10c;
    if (p) {
        mpField10c = 0;
        p->Release();
    }
    GetEffectsManager()->RemoveEffect(0x61c8236);
    mpField104 = 0;
    mpField108 = 0;
}

// @ 0x00638ba0
bool SP::cSPPlayModeSubModeAction_s0063_7f80::OnMouseDown(int btn, float x, float y, int flags)
{
    if (btn == 1000) {
        void* world = mEditorBaseMode->mpModelWorld;
        if (mClickTime > 0.0f && 400.0f > mClickTime) {
            if (world && mAnimCreatureMgr) {
                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->SetCreatureSpeeds(mCreatureID, 4.0f, gDefaultSpeedB);
                mCurrIdleAnimState = 2;
            }
        } else {
            mClickTime = 0.0f;
            if (world && mAnimCreatureMgr) {
                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->SetCreatureSpeeds(mCreatureID, 2.5f, gDefaultSpeedB);
                mCurrIdleAnimState = 1;
            }
        }
        mX = x;
        mY = y;
        if (!mIsMouseDown) mIsFirstClick = true;
        mIsMouseDown = true;
    }
    if (mCursorEffect) {
        mCursorEffect->Stop(0);
        cVisualEffect* e = mCursorEffect;
        if (e) {
            mCursorEffect = 0;
            e->Release();
        }
    }
    return false;
}

// @ 0x00638c90
bool SP::cSPPlayModeSubModeAction_s0063_7f80::OnKeyUp(uint32_t key, uint32_t mods)
{
    if (!((AssetBrowserStub*)SP::AssetBrowser())->mFlag1c) {
        switch (key) {
        case 0x26: case 0x57: case 0x68:
            mKeyInputButtonState[0] = false;
            return false;
        case 0x28: case 0x53: case 0x62:
            mKeyInputButtonState[2] = false;
            mMouthBidx = 1;
            return false;
        case 0x51: case 0x67:
            mKeyInputButtonState[4] = false;
            return false;
        case 0x45: case 0x69:
            mKeyInputButtonState[5] = false;
            return false;
        case 0x25: case 0x41: case 100:
            mKeyInputButtonState[1] = false;
            ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->SetCreatureIsTurning(mCreatureID, false);
            return false;
        case 0x27: case 0x44: case 0x66:
            mKeyInputButtonState[3] = false;
            ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->SetCreatureIsTurning(mCreatureID, false);
            break;
        }
    }
    return false;
}

// @ 0x00638d90
bool SP::cSPPlayModeSubModeAction_s0063_7f80::IsIdle()
{
    SP::cSPPlayMode_s0063_7f80* p = mPlayMode;
    if (p->mSleepB1c) return false;
    if (p->mSleepB1e) return false;
    if (p->mSleepB1d) return false;
    if (p->mSleepB1f) return false;
    if (p->mSleepB20) return false;
    if (p->mBabyPhotoMode) return false;
    if (mIsMouseDown) return false;
    if (mIsPickingUp) return false;
    if (mIsGoingToPickUp) return false;
    if (mIsThrowing) return false;
    if (mIsWalking) return false;
    if (AnyKeyDown()) return false;
    if (((cAnimCreatureHelper*)mAnimCreature)->FUN_00a02b20(0) || ((SP::cSPPlayModeSubModeAction*)this)->IsLookAroundIdle(mAnim->mCurrAnimID)) return true;
    return false;
}

// @ 0x00638e10
bool RayPlaneIntersectZ(const Vec3f* origin, const Vec3f* dir, Vec3f* out, float planeZ)
{
    if (dir->z == 0.0f) return false;
    float t = -((origin->z - planeZ) / dir->z);
    Vec3f r = *origin + *dir * t;
    out->x = r.x; out->y = r.y; out->z = r.z;
    return true;
}

struct il2c_vc0_s00638e90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual int s29(int, int, int, int, int);
};
struct il2c_vc1_s00638e90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual int s29(int, int, int, int, int);
};
struct il2c_vc2_s00638e90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual int s29(int, int, int, int, int);
};
// @ 0x00638e90
bool SP::cSPPlayModeSubModeAction::HasRequiredPart(int a1)
{
    int v_l1036[4];
    int v_l1020[255];
    int v_l1068[4];
    int v_l1052[4];
    bool t1042;
    int t1006 = *(int*)((char*)this + 80);
    int t1007 = *(int*)((char*)t1006 + 380);
    int t1008 = 0;
    (v_l1036[0]) = t1008;
    (v_l1036[1]) = 1953853293;
    (v_l1036[2]) = t1008;
    (v_l1036[3]) = t1008;
    int t1009 = *(int*)t1007;
    int t23 = (int)((il2c_vc0_s00638e90*)t1006)->s29(((int)&v_l1020), 255, t1009, ((int)&v_l1036), t1008);
    (v_l1068[0]) = t1008;
    (v_l1068[1]) = 1886614119;
    (v_l1068[2]) = t1008;
    (v_l1068[3]) = t1008;
    int t1018 = *(int*)t1007;
    int t1023 = (int)((il2c_vc1_s00638e90*)*(int*)((char*)this + 80))->s29(((int)&v_l1020), 255, t1018, ((int)&v_l1068), t1008);
    (v_l1052[0]) = t1008;
    (v_l1052[1]) = 1953460070;
    (v_l1052[2]) = t1008;
    (v_l1052[3]) = t1008;
    int t1027 = *(int*)t1007;
    int t1033 = (int)((il2c_vc2_s00638e90*)*(int*)((char*)this + 80))->s29(((int)&v_l1020), 255, t1027, ((int)&v_l1052), t1008);
    switch ((unsigned int)(((int)a1 - 1))) {
      case 9:
        t1042 = true;
        return t1042;
      case 0:
      case 10:
      case 13:
        if (t23 == t1008) {
            break;
        }
        return true;
      case 11:
      case 12:
        if (t1023 == t1008) {
            break;
        }
        return true;
      case 14:
        if (t1023 != t1008 && t1033 != t1008) {
            t1042 = true;
            return t1042;
        }
    }
    return false;
}

struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cQuat { float x, y, z, w; };
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
extern cVec3 gCreatureForward_015f82b8;                                    // 0x015f82b8
extern const float kAgainstForward_01523e88 = 0.05f;                       // 0x01523e88
struct Obj2;
struct GaitState { void FUN_009d3f70(Obj2* p); };                          // 0x009d3f70
struct cAnimBodyIdle_s0063_8fd0 {                                          // what an animating creature's +0x17c points at
    char  pad000[0x74];
    cVec3 mUp;                                                             // +0x74
    char  pad080[0x15b8 - 0x80];
    char  mGait[4];                                                        // +0x15b8
};
struct cAnimatingCreatureIdle_s0063_8fd0 {
    char  pad000[0x10];
    cQuat mOrientation;                                                    // +0x10
    char  pad020[0x154 - 0x20];
    int   m154;                                                            // +0x154
    char  pad158[0x164 - 0x158];
    Vector3 m164;                                                          // +0x164
    char  pad170[0x17c - 0x170];
    cAnimBodyIdle_s0063_8fd0* mBody;                                       // +0x17c
    char  pad180[0x184 - 0x180];
    QueuedBlender* mBlender;                                               // +0x184
};
struct cPlayModeAnimationIdle_s0063_8fd0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float PlayAnimation(uint32_t creatureID, uint32_t animID, bool loop, bool queue, uint32_t* handle);  // +0xc
};
struct cPlayModeIdle_s0063_8fd0 { char pad00[0x14]; float mIdleTime; };    // +0x14
static inline Vector3 OppositeOf(Vector3 v) { v.x = -v.x; v.y = -v.y; v.z = -v.z; return v; }
static inline float DotOf(const cVec3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

float SignedAngleNormalized(const RwVector3* a, const RwVector3* b, const RwVector3* axis);   // 0x0069b760
extern cVec3 gCreatureSide_015f8264;                                       // 0x015f8264
extern cVec3 gCreatureUp_015f823c;                                         // 0x015f823c
extern float gLookAhead_01523e8c;                                          // 0x01523e8c

static __forceinline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void Assign(Vector3& v, const Vector3& r) { v.x = r.x; v.y = r.y; v.z = r.z; }
// Rotate with its result's storage passed by the caller: a struct returned by value is passed as a hidden first argument.
typedef const Vector3& (__cdecl* RotateIntoFn)(Vector3& result, const Vector3& v, const cQuat& q);
static __forceinline const Vector3& RotateInto(Vector3& result, const Vector3& v, const cQuat& q) { return ((RotateIntoFn)mig59acb0::port59aed0::Rotate)(result, v, q); }
static __forceinline const SP::cSPVector3_s0059_c4c0& AsPosition(const Vector3& v) { return (const SP::cSPVector3_s0059_c4c0&)v; }
typedef SP::cSPEditorAnimatedCreatureManager_s0059_c4c0 cCreatureManager;

// @ 0x00638fd0
// Start the idle animation that fits what the creature is doing, or a bored one, and return its length.
float SP::cSPPlayModeSubModeAction::SetIdleAnimation(SP::cAnimatingCreature* creature, unsigned int id, bool bored, bool blend)
{
    cSPPlayModeSubModeAction_s0063_9bd0* const self = (cSPPlayModeSubModeAction_s0063_9bd0*)this;
    cAnimatingCreatureIdle_s0063_8fd0* const animated = (cAnimatingCreatureIdle_s0063_8fd0*)creature;
    uint32_t animID = 0x4330667;
    if (creature == (SP::cAnimatingCreature*)self->mAnimCreature)
        self->mCurrIdleAnimState = 0;
    int stance = 0, stanceDetail = 0;
    if (creature) {
        ((cAnimatingCreature_s00a0_3da0*)creature)->SetSpeedState(0);
        ((GaitState*)animated->mBody->mGait)->FUN_009d3f70((Obj2*)animated->mBody);
        ((nSPCreatureAnim::RetailDynamicsFoot*)animated->mBody->mGait)->GetPositionXYBits(&stance, &stanceDetail);
    }
    bool loop = true;
    const Vector3 against = OppositeOf((const Vector3&)gCreatureForward_015f82b8);
    const Vector3 backward = (const Vector3&)mig59acb0::port59aed0::Rotate((const cVec3&)against, ((cAnimatingCreatureIdle_s0063_8fd0*)self->mAnimCreature)->mOrientation);
    if (stance == 2 && DotOf(animated->mBody->mUp, backward) > kAgainstForward_01523e88) {
        switch (SP::sMathRandom.RandomUint32Uniform(3)) {
        case 1: animID = 0x4482918; break;
        case 2: animID = 0x448291f; break;
        default: animID = 0x4482911; break;
        }
        loop = false;
    } else if (bored) {
        const uint32_t count = ((cPlayModeIdle_s0063_8fd0*)self->mPlayMode)->mIdleTime > 15.0f ? 9 : 4;
        do {
            switch (SP::sMathRandom.RandomUint32Uniform(count)) {
            case 0: animID = 0x4112345; break;
            case 1: animID = 0x411238e; break;
            case 2: animID = 0x41123a5; break;
            case 3: animID = 0x44d7f20; break;
            case 4: animID = 0x407986c; break;
            case 5: animID = 0x4079862; break;
            case 6: animID = 0x4079874; break;
            case 7: animID = 0x4079879; break;
            case 8: animID = 0x4330317; break;
            }
        } while (self->mField88 == animID);
        self->mField88 = animID;
        if (creature) {
            animated->m154 = 1;
            animated->m164 = gZeroVec_01523e7c;
        }
    }

    float length;
    if (blend) {
        uint32_t handle = 0;
        length = ((cPlayModeAnimationIdle_s0063_8fd0*)self->mAnim)->PlayAnimation(id, animID, loop, false, &handle);
        if (creature && animated->mBlender)
            animated->mBlender->SelectPending(handle);
    } else {
        length = ((cPlayModeAnimationIdle_s0063_8fd0*)self->mAnim)->PlayAnimation(id, animID, loop, true, 0);
    }
    if (stance == 2) {
        uint32_t handle = 0;
        ((cPlayModeAnimationIdle_s0063_8fd0*)self->mAnim)->PlayAnimation(id, 0x4330667, true, false, &handle);
        if (creature && animated->mBlender)
            animated->mBlender->SelectPending(handle);
    }
    if (stance == 2 && creature == (SP::cAnimatingCreature*)self->mAnimCreature) {
        self->mRandomIdleTimer = -self->mNextRandomIdleTime;
        self->mRandomIdleSwitchTimer = length;
    }
    return length;
}

// @ 0x006392e0
void SP::cSPPlayModeSubModeAction::StartBoredAnimation(unsigned int t)
{
    cSPPlayModeSubModeAction_s0063_9bd0* const self = (cSPPlayModeSubModeAction_s0063_9bd0*)this;
    const float length = self->mAnim->SetAnim(self->mCreatureID, t, 0, 1, 0);
    self->mField8c = t;                                  // +0x8c: the bored animation now playing
    SetIdleAnimation((SP::cAnimatingCreature*)self->mAnimCreature, self->mCreatureID, false, true);
    self->mPlayMode->mField18 = self->mPlayMode->mSleepTimer + length + 7.0f;
    self->mPlayMode->mIdleRestart = true;
    self->mNextRandomIdleTime = 0.0f;
}

// Moves and turns the creature by the keys held down; with the asset browser or the guide open, only lets go of the keys.
// @ 0x00639350
void SP::cSPPlayModeSubModeAction::HandleKeyInputMovement()
{
    cSPPlayModeSubModeAction_s0063_9bd0* const self = (cSPPlayModeSubModeAction_s0063_9bd0*)this;
    const bool browsing = ((cAssetBrowser*)SP::AssetBrowser())->mActive;
    if (!browsing && !((::cGuide*)SP::SporeGuide())->mActive) {
        if (!((SP::cSPPlayModeSubModeAction_s0063_7f80*)this)->AnyKeyDown())
            return;

        Vector3 rotated;
        Vector3 ahead = OppositeOf((const Vector3&)gCreatureForward_015f82b8);
        Vector3 aside = OppositeOf((const Vector3&)gCreatureSide_015f8264);
        const cAnimatingCreatureIdle_s0063_8fd0* const creature = (cAnimatingCreatureIdle_s0063_8fd0*)self->mAnimCreature;
        Assign(ahead, RotateInto(rotated, ahead, creature->mOrientation));
        const Vector3 turned = RotateInto(rotated, aside, creature->mOrientation);
        const Vector3 step = ahead * 0.25f;
        const Vector3 sideStep = turned * 0.25f;
        Vector3 position;
        ((cCreatureManager*)self->mAnimCreatureMgr)->GetCreaturePosition(self->mCreatureID, (SP::cSPVector3_s0059_c4c0&)position);

        if (self->mKeyInputButtonState[0]) {
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureTargetPosition(self->mCreatureID, AsPosition(position + step), false, true);
        } else if (self->mKeyInputButtonState[2]) {
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureTargetPosition(self->mCreatureID, AsPosition(position + OppositeOf(step)), false, true);
            ((cAnimatingCreatureIdle_s0063_8fd0*)self->mAnimCreature)->m154 = 1;
            ((cAnimatingCreatureIdle_s0063_8fd0*)self->mAnimCreature)->m164 = gZeroVec_01523e7c;
        } else if (self->mKeyInputButtonState[4]) {
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureTargetPosition(self->mCreatureID, AsPosition(position + OppositeOf(sideStep)), false, true);
        } else if (self->mKeyInputButtonState[5]) {
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureTargetPosition(self->mCreatureID, AsPosition(position + sideStep), false, true);
        }

        if (self->mKeyInputButtonState[1]) {
            Assign(aside, OppositeOf((const Vector3&)gCreatureForward_015f82b8));
            Assign(ahead, step - sideStep);
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureTargetAngle(self->mCreatureID, -SignedAngleNormalized((const RwVector3*)&ahead, (const RwVector3*)&aside, (const RwVector3*)&gCreatureUp_015f823c), false);
            position.z = 0.0f;
            const float distance = -gLookAhead_01523e8c;
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureLookAtTarget(self->mCreatureID, AsPosition(sideStep * distance + step + position), false);
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureIsTurning(self->mCreatureID, true);
        } else if (self->mKeyInputButtonState[3]) {
            Assign(aside, OppositeOf((const Vector3&)gCreatureForward_015f82b8));
            Assign(ahead, step + sideStep);
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureTargetAngle(self->mCreatureID, -SignedAngleNormalized((const RwVector3*)&ahead, (const RwVector3*)&aside, (const RwVector3*)&gCreatureUp_015f823c), false);
            position.z = 0.0f;
            const float distance = -gLookAhead_01523e8c;
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureLookAtTarget(self->mCreatureID, AsPosition(sideStep * gLookAhead_01523e8c + step + position), false);
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureIsTurning(self->mCreatureID, true);
        } else {
            ((cCreatureManager*)self->mAnimCreatureMgr)->SetCreatureIsTurning(self->mCreatureID, false);
        }
    } else {
        if (((SP::cSPPlayModeSubModeAction_s0063_7f80*)this)->AnyKeyDown())
            memset(self->mKeyInputButtonState, 0, sizeof(self->mKeyInputButtonState));
    }
}

// @ 0x006398f0
void cSPPlayModeSubModeAction_s0063_9bd0::MarkKeyInputKeyDown(uint32_t idx)
{
    if (!mKeyInputButtonState[idx]) {
        mKeyInputButtonState[idx] = true;
        const float t = mKeyClickTime;
        if (t > 0.0f && t < 400.0f) {
            if (mEditorBase->mModelWorld && mAnimCreatureMgr) {
                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->SetCreatureSpeeds(mCreatureID, 4.0f, gBabyRotateSpeed);
                mCurrIdleAnimState = 2;
            }
        } else {
            mKeyClickTime = 0.0f;
            if (mEditorBase->mModelWorld && mAnimCreatureMgr) {
                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->SetCreatureSpeeds(mCreatureID, 2.5f, gBabyRotateSpeed);
                mCurrIdleAnimState = 1;
            }
        }
        if (mKeyInputButtonState[2] || mKeyInputButtonState[0] || mKeyInputButtonState[1] ||
            mKeyInputButtonState[3] || mKeyInputButtonState[4] || mKeyInputButtonState[5]) {
            mPlayMode->WakeupCreature();
            mPlayMode->ForceBabiesToIdle(-1);
            mPlayMode->SetAllBabyPhotoModes(0);
            ((SP::cSPPlayModeSubModeAction_s0063_7f80*)this)->SetWalkAnimation((cAnimatingCreature_s0063_7f80*)mAnimCreature, mCreatureID);
            mIsWalking = true;
        }
    }
}

extern "C" char g_13ec468[];                                   // default capture folder name
uint32_t g_1523b74[14] = { 0x5878005, 0x5877ffe, 0x5877fcf, 0x5877fbf, 0x5877f04, 0x588b78a, 0x588b794, 0x588b799, 0x588b79f, 0x588b7a3, 0x68ee7cd, 0x68ee7c8, 0x68ee7c3, 0x68ee7be };                                 // GIF animation id table
struct cSaveArea_s0063_9a10 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual uint32_t GetTypeID();                              // +0x0C
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const char* GetPath();                             // +0x28
};
bool CreateDirectoryPath(const char* path);                    // 0x00932960 (cdecl)
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015FD918

static __forceinline const char* GetGIFFolder()
{
    const char* path = g_13ec468;
    cSaveArea_s0063_9a10* const pArea = (cSaveArea_s0063_9a10*)SP_GetSaveArea(0x11ac198);
    if (pArea && pArea->GetTypeID() == 0x34728492) path = pArea->GetPath();
    return path;
}

// @ 0x00639a10
void cSPPlayModeSubModeAction_s0063_9bd0::CaptureGIF()
{
    if (!EA::IO::Directory::Exists((wchar_t const*)(GetGIFFolder()))) {
        if (!CreateDirectoryPath(GetGIFFolder())) {
            ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetEnabled(0x58b74e8, true);
            return;
        }
    }
    mPlayMode->mbRecordingGIF = true;
    ((cSPPlayModeUI_s0063_4490*)mPlayMode->mpUI)->EnableEditorButtons(0, 1);
    ((SP::cSPPlayModeUI_s0063_54c0*)mPlayMode->mpUI)->SetEnableTakePictureButton(false);
    ((SP::cSPPlayModeUI_s0063_54c0*)mPlayMode->mpUI)->SetEnableRecordMovieButton(false);
    const int forced = SP::sAppProperties->GetIntProperty(0x5d2e91b);
    uint32_t animID;
    if (forced == 0) {
        if (mGIFAnimIdx > 13) mGIFAnimIdx = 0;
        animID = g_1523b74[mGIFAnimIdx];
        ++mGIFAnimIdx;
    } else {
        animID = g_1523b74[(uint32_t)(forced - 1) % 14];
    }
    if (mCurrIdleAnimState != 0) mMouthBidx = true;
    ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mEditorBase->mCreatureMgr)->SetCreatureIdle(mEditorBase->mCreatureID);
    mAnim->SetAnim(mCreatureID, animID, 0, 1, 0);
    ((cEditorGifRecord_583900*)mEditorBase)->FUN_00583900();
}

// The destructor's view of the object: the members it releases, at their retail offsets
// (SP::cSPPlayModeSubModeAction's header lays them out elsewhere).
extern "C" char g_13fec40[];        // SP::cSPPlayModeSubModeBase vtable
extern "C" char g_13fec78[];        // SP::cSPPlayModeSubModeAction vtable
struct cStopObj_s00639b70 {
    virtual void v0();
    virtual void Release();
};
struct SubModeActionDtor_s00639b70 {
    void* mpVtable;                              // +0x00
    char pad04[0x38 - 4];
    cStopObj_s00639b70* mCursorEffect;           // +0x38
    char pad3c[0x44 - 0x3c];
    cStopObj_s00639b70* mHitEffect;              // +0x44
    char pad48[0x54 - 0x48];
    int* mpGrasperBegin;                         // +0x54 (eastl vector storage)
    char pad58[0x10c - 0x58];
    cStopObj_s00639b70* mpField10c;              // +0x10c
};

// @ 0x00639b70
void cSPPlayModeSubModeAction::FUN_00639b70()
{
    SubModeActionDtor_s00639b70* const self = (SubModeActionDtor_s00639b70*)this;
    self->mpVtable = g_13fec78;
    _ReadWriteBarrier();
    if (self->mpField10c != 0)
        self->mpField10c->Release();
    if (self->mpGrasperBegin != 0 && self->mpGrasperBegin[-1] != 0)
        operator delete[](self->mpGrasperBegin);
    if (self->mHitEffect != 0)
        self->mHitEffect->Release();
    if (self->mCursorEffect != 0)
        self->mCursorEffect->Release();
    self->mpVtable = g_13fec40;
}

// @ 0x00639bd0
void cSPPlayModeSubModeAction_s0063_9bd0::Init(SubModeParams_s0063_9bd0* params)
{
    mClickTime = 0.0f;
    mIsMouseDown = false;
    mIsFirstClick = false;
    mIsPickingUp = false;
    mIsGoingToPickUp = false;
    mIsThrowing = false;
    mHoopsModeOn = false;
    mIsWalking = false;
    mGIFAnimIdx = 0;
    mByte24 = 5;
    mByte25 = 10;
    *(void* volatile*)&mField1c = 0;
    if (cIVisualEffect* const pCursor = *(cIVisualEffect* volatile*)&mCursorEffect.mpObject) {
        mCursorEffect.mpObject = 0;
        pCursor->Release();
    }
    if (cIVisualEffect* const pHit = mHitEffect.mpObject) {
        mHitEffect.mpObject = 0;
        pHit->Release();
    }
    mFaceUserTimer.Reset();
    BaseInit(params);
    mAnimCreatureMgr = mEditorBase->mCreatureMgr;
    mCreatureID = mEditorBase->mCreatureID;
    mAnimCreature = ((cAnimatingCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->GetCreature(mCreatureID));
    if (HasRequiredPart(1))
        ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetEnabled(0x3e99d8c, true);
    else
        ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetEnabled(0x3e99d8c, false);
    mSocCallEffectID = mPlayMode->GetMouthPartIdx();
    mLastLookAroundIdleID = (uint32_t)-1;
    mCurrIdleAnimState = 0;
    mDefaultIdleAnimID = 0x4330667;
    mAnim = params->mpAnim;
    mMouthBidx = false;
    ((CursorTableView*)GetCursorTable())->AddCursor(0x3b360dc, L"cursor-crg-pickup", true, 0, 0);
    ((CursorTableView*)GetCursorTable())->AddCursor(0x3b360e4, L"cursor-crg-throw", true, 0, 0);
    mRandomIdleTimer = 0.0f;
    mNextRandomIdleTime = gNextRandomIdleTimeInit;
    mRandomIdleSwitchTimer = 0.0f;
    mField88 = (uint32_t)-1;
    mField8c = (uint32_t)-1;
    mQueuedBoredAnimID = (uint32_t)-1;
    mPlayMode->mField18 = 0.0f;
    mBabyActionEventIDS[0] = 0x3bd9a6f8;
    mBabyActionEventIDS[1] = 0xbac2d74f;
    mBabyActionEventIDS[2] = 0x8b2f58fe;
    mBabyActionEventIDS[3] = 0x167d2885;
    mBabyActionEventIDS[4] = 0x5c4d694c;
    mBabyActionEventIDS[5] = 0xf77c2e23;
    mBabyEmotionEventIDS[0] = 0x1d9547b2;
    mBabyEmotionEventIDS[1] = 0xb0a9f0f9;
    mBabyEmotionEventIDS[2] = 0x9e341470;
    mBabyEmotionEventIDS[3] = 0x43773b7b;
    mBabyEmotionEventIDS[4] = 0x622c20c4;
    mBabyEmotionEventIDS[5] = 0xe646113d;
    mBabyEventIDsTail[0] = 0x22b31636;
    mBabyEventIDsTail[1] = 0xe7782027;
    mBabyEventIDsTail[2] = 0x06035c10;
    memset(mKeyInputButtonState, 0, sizeof(mKeyInputButtonState));
    if (!mLayer) {
        mViewer = ((::IApp*)SP::App())->GetViewer();
        cLayerObj_s0063_9bd0* const pNew = GetLayerObj();
        cLayerObj_s0063_9bd0* const pOld = mLayer;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mLayer = pNew;
            if (pOld) pOld->Release();
        }
        mLayer->Reset(0);
        mLayer->SetViewer(mViewer, 0);
        cLayerObj_s0063_9bd0* const pLayer = mLayer;
        int flags = 0;
        cLayerMgr_s0063_9bd0* const pMgr = Renderer_0067dd50();
        pMgr->SetRoot(pLayer->GetLayerRoot(), 0x1c, flags);
        if (!mEffectWorld) {
            mEffectWorld = ((IEffectsManager*)SP::EffectsManager())->CreateEffectWorld(0x61c8236, "Movement Cursor Effects World");
            mEffectWorld->SetOwner(mLayer);
        }
    }
}

// @ 0x00639ec0
bool cSPPlayModeSubModeAction_s0063_9bd0::OnKeyDown(int keyCode, int arg2)
{
    if (((cAssetBrowser*)SP::AssetBrowser())->mActive)
        return false;
    if (((IWindowManager*)SP::WindowManager())->v33())
        return false;

    switch (keyCode) {
    case ' ':
        if (mAnimCreatureMgr && ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->IsAnimationPlaying(mCreatureID, 0x44859f9))
            break;
        mPlayMode->WakeupCreature();
        if (mCurrIdleAnimState != 0)
            mMouthBidx = true;
        mAnim->SetAnim(mCreatureID, 0x44859f9, 0, 1, 0);
        mAnim->SetAnim(mCreatureID, 0x4330667, 1, 0, 0);
        mEditorBase->EmitEmotion(mBabyEmotionEventIDS[0], -1, 1.0f, 0.0f);
        return false;

    case '&': case 'W': case 'h':
        if (arg2 == 0) { MarkKeyInputKeyDown(0); return false; }
        break;
    case '(': case 'S': case 'b':
        if (arg2 == 0) { MarkKeyInputKeyDown(2); return false; }
        break;
    case 'Q': case 'g':
        if (arg2 == 0) { MarkKeyInputKeyDown(4); return false; }
        break;
    case 'E': case 'i':
        if (arg2 == 0) { MarkKeyInputKeyDown(5); return false; }
        break;
    case '%': case 'A': case 'd':
        if (arg2 == 0) { MarkKeyInputKeyDown(1); return false; }
        break;
    case '\'': case 'D': case 'f':
        if (arg2 == 0) { MarkKeyInputKeyDown(3); return false; }
        break;
    case 'J':
        if (arg2 == 6)
            CaptureGIF();
        break;
    }
    return false;
}

// @ 0x0063a0a0
void cSPPlayModeSubModeAction_s0063_9bd0::Update(uint32_t deltaTime)
{
    struct _H {
        static __forceinline cSPPlayMode* IdPM(cSPPlayMode* p) { return p; }
        static __forceinline void AddPtrB(Vector3* a, const Vector3& v) { float nx = a->x + v.x, ny = a->y + v.y, nz = a->z + v.z; _ReadWriteBarrier(); a->x = nx; a->y = ny; a->z = nz; }
    };

    ((SP::cSPPlayModeSubModeAction*)this)->HandleKeyInputMovement();
    float fDeltaTime = (float)deltaTime;
    if (0) { int _a[308]; _a[0]=0;_a[1]=0;_a[2]=0;_a[3]=0;_a[4]=0;_a[5]=0;_a[6]=0;_a[7]=0;_a[8]=0;_a[9]=0;_a[10]=0;_a[11]=0;_a[12]=0;_a[13]=0;_a[14]=0;_a[15]=0;_a[16]=0;_a[17]=0;_a[18]=0;_a[19]=0;_a[20]=0;_a[21]=0;_a[22]=0;_a[23]=0;_a[24]=0;_a[25]=0;_a[26]=0;_a[27]=0;_a[28]=0;_a[29]=0;_a[30]=0;_a[31]=0;_a[32]=0;_a[33]=0;_a[34]=0;_a[35]=0;_a[36]=0;_a[37]=0;_a[38]=0;_a[39]=0;_a[40]=0;_a[41]=0;_a[42]=0;_a[43]=0;_a[44]=0;_a[45]=0;_a[46]=0;_a[47]=0;_a[48]=0;_a[49]=0;_a[50]=0;_a[51]=0;_a[52]=0;_a[53]=0;_a[54]=0;_a[55]=0;_a[56]=0;_a[57]=0;_a[58]=0;_a[59]=0;_a[60]=0;_a[61]=0;_a[62]=0;_a[63]=0;_a[64]=0;_a[65]=0;_a[66]=0;_a[67]=0;_a[68]=0;_a[69]=0;_a[70]=0;_a[71]=0;_a[72]=0;_a[73]=0;_a[74]=0;_a[75]=0;_a[76]=0;_a[77]=0;_a[78]=0;_a[79]=0;_a[80]=0;_a[81]=0;_a[82]=0;_a[83]=0;_a[84]=0;_a[85]=0;_a[86]=0;_a[87]=0;_a[88]=0;_a[89]=0;_a[90]=0;_a[91]=0;_a[92]=0;_a[93]=0;_a[94]=0;_a[95]=0;_a[96]=0;_a[97]=0;_a[98]=0;_a[99]=0;_a[100]=0;_a[101]=0;_a[102]=0;_a[103]=0;_a[104]=0;_a[105]=0;_a[106]=0;_a[107]=0;_a[108]=0;_a[109]=0;_a[110]=0;_a[111]=0;_a[112]=0;_a[113]=0;_a[114]=0;_a[115]=0;_a[116]=0;_a[117]=0;_a[118]=0;_a[119]=0;_a[120]=0;_a[121]=0;_a[122]=0;_a[123]=0;_a[124]=0;_a[125]=0;_a[126]=0;_a[127]=0;_a[128]=0;_a[129]=0;_a[130]=0;_a[131]=0;_a[132]=0;_a[133]=0;_a[134]=0;_a[135]=0;_a[136]=0;_a[137]=0;_a[138]=0;_a[139]=0;_a[140]=0;_a[141]=0;_a[142]=0;_a[143]=0;_a[144]=0;_a[145]=0;_a[146]=0;_a[147]=0;_a[148]=0;_a[149]=0;_a[150]=0;_a[151]=0;_a[152]=0;_a[153]=0;_a[154]=0;_a[155]=0;_a[156]=0;_a[157]=0;_a[158]=0;_a[159]=0;_a[160]=0;_a[161]=0;_a[162]=0;_a[163]=0;_a[164]=0;_a[165]=0;_a[166]=0;_a[167]=0;_a[168]=0;_a[169]=0;_a[170]=0;_a[171]=0;_a[172]=0;_a[173]=0;_a[174]=0;_a[175]=0;_a[176]=0;_a[177]=0;_a[178]=0;_a[179]=0;_a[180]=0;_a[181]=0;_a[182]=0;_a[183]=0;_a[184]=0;_a[185]=0;_a[186]=0;_a[187]=0;_a[188]=0;_a[189]=0;_a[190]=0;_a[191]=0;_a[192]=0;_a[193]=0;_a[194]=0;_a[195]=0;_a[196]=0;_a[197]=0;_a[198]=0;_a[199]=0;_a[200]=0;_a[201]=0;_a[202]=0;_a[203]=0;_a[204]=0;_a[205]=0;_a[206]=0;_a[207]=0;_a[208]=0;_a[209]=0;_a[210]=0;_a[211]=0;_a[212]=0;_a[213]=0;_a[214]=0;_a[215]=0;_a[216]=0;_a[217]=0;_a[218]=0;_a[219]=0;_a[220]=0;_a[221]=0;_a[222]=0;_a[223]=0;_a[224]=0;_a[225]=0;_a[226]=0;_a[227]=0;_a[228]=0;_a[229]=0;_a[230]=0;_a[231]=0;_a[232]=0;_a[233]=0;_a[234]=0;_a[235]=0;_a[236]=0;_a[237]=0;_a[238]=0;_a[239]=0;_a[240]=0;_a[241]=0;_a[242]=0;_a[243]=0;_a[244]=0;_a[245]=0;_a[246]=0;_a[247]=0;_a[248]=0;_a[249]=0;_a[250]=0;_a[251]=0;_a[252]=0;_a[253]=0;_a[254]=0;_a[255]=0;_a[256]=0;_a[257]=0;_a[258]=0;_a[259]=0;_a[260]=0;_a[261]=0;_a[262]=0;_a[263]=0;_a[264]=0;_a[265]=0;_a[266]=0;_a[267]=0;_a[268]=0;_a[269]=0;_a[270]=0;_a[271]=0;_a[272]=0;_a[273]=0;_a[274]=0;_a[275]=0;_a[276]=0;_a[277]=0;_a[278]=0;_a[279]=0;_a[280]=0;_a[281]=0;_a[282]=0;_a[283]=0;_a[284]=0;_a[285]=0;_a[286]=0;_a[287]=0;_a[288]=0;_a[289]=0;_a[290]=0;_a[291]=0;_a[292]=0;_a[293]=0;_a[294]=0;_a[295]=0;_a[296]=0;_a[297]=0;_a[298]=0;_a[299]=0; }
    float dt = fDeltaTime * 0.001f;
    mPlayMode->mSleepTimer = dt + mPlayMode->mSleepTimer;
    mRandomIdleTimer = dt + mRandomIdleTimer;

    if (mFaceUserTimer.GetElapsedTimeFloat() > 0.5f) {
        ((EA::Stopwatch*)&mFaceUserTimer)->Stop();
        mFaceUserTimer.Reset();
        mPlayMode->MakeCreaturesFaceCamera();
    }

    if (mPlayMode->mSleepState == 1 || mPlayMode->mSleepState == 2) {
        mPlayMode->mSleepAnimTime -= dt;
        if (mPlayMode->mSleepAnimTime < 0.0f) {
            mAnim->SetAnim(mCreatureID, 0x4079851, 1, 0, 0);
            mPlayMode->mSleepAnimTime = 0.0f;
            mPlayMode->mSleepState = 3;
        } else {
            mPlayMode->mSleepState = 2;
        }
    } else if (mPlayMode->mCallState == 1) {
        mPlayMode->mCallAnimTime -= dt;
        if (mPlayMode->mCallAnimTime <= 0.0f) {
            if (mSocCallEffectID != 0xffffffff) {
                EA::AutoRefCount_s0063_9bd0<cIVisualEffect> effect;
                if (mLastLookAroundIdleID != 0xffffffff) {
                    FUN_00629d90(mAnimCreature, mLastLookAroundIdleID);
                    mLastLookAroundIdleID = 0xffffffff;
                }
                if (((IEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0xe1b24ddb, 0, effect.AsPPTypeParam())) {
                    effect->Start(0);
                    cEffectSlot* slot = mAnimCreature->mEffectSlots->Find(0xe1b24ddb, 0, 0);
                    if (slot) {
                        slot->Attach(effect, mSocCallEffectID, 0);
                        mLastLookAroundIdleID = 0xe1b24ddb;
                    }
                }
            }
            mPlayMode->mCallState = 2;
        }
    } else if (mPlayMode->mCallState == 2) {
        cSPPlayMode* _pm1 = mPlayMode;
        _pm1->mSitAnimTime -= dt;
        cSPPlayMode* _pm2 = mPlayMode;
        do {
            if ((uintptr_t)_pm1 & 0x40) {
                if (!(_pm2->mSitAnimTime < 0.0f)) break;
            } else if ((uintptr_t)_pm1 & 0x80) {
                if (!(_pm2->mSitAnimTime < 0.0f)) break;
            } else {
                if (!(_pm2->mSitAnimTime < 0.0f)) break;
            }
            if (mLastLookAroundIdleID != 0xffffffff) {
                FUN_00629d90(mAnimCreature, mLastLookAroundIdleID);
                mLastLookAroundIdleID = 0xffffffff;
            }
            mPlayMode->mSitAnimTime = 0.0f;
            mPlayMode->mCallAnimTime = 0.0f;
            mPlayMode->mCallState = 0;
        } while (0);
    } else if (mPlayMode->mCelebrateState == 1) {
        if (ReachedMomTargetAngle(deltaTime)) {
            bool babySpawned;
            mPlayMode->mCelebrateTime = mPlayMode->SetMomCelebrationAnim(&babySpawned);
            if (!babySpawned) {
                mPlayMode->SetBabyCelebrationAnim();
                _H::IdPM(mPlayMode)->mCelebrateState = 2;
            } else {
                int idx = mPlayMode->GetLatestBabyIndex();
                mPlayMode->SetBabySpawned(idx, 0);
                mPlayMode->mBabyCelebrateTime[idx] = 0.0f;
                mPlayMode->mCelebrateState = 2;
            }
        }
    } else if (mPlayMode->mCelebrateState == 2) {
        mPlayMode->mCelebrateTime -= dt;
        if (mPlayMode->mCelebrateTime <= 0.0f)
            mPlayMode->mCelebrateState = 0;
    } else if (mPlayMode->mCrouchState == 1) {
        if (ReachedMomTargetAngle(deltaTime)) {
            mPlayMode->mCrouchTime = mPlayMode->SetMomCrouchAnimation();
            ((SP::cSPPlayMode_s0062_7d50*)mPlayMode)->SetBabyCrouchAnimation(mPlayMode->mCrouchingBabyID);
            mPlayMode->mCrouchState = 2;
        }
    } else if (mPlayMode->mCrouchState == 2) {
        mPlayMode->mCrouchTime -= dt;
        if (mPlayMode->mCrouchTime <= 0.0f)
            mPlayMode->mCrouchState = 0;
    }

    if (mPlayMode->mBabyPhotoMode && ReachedMomTargetAngle(deltaTime) &&
        mPlayMode->BabiesReachedTargetAngle()) {
        cCreatureStructure_s0063_9bd0* cs = ((cCreatureStructure_s0063_9bd0*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->GetCreatureStructure(mCreatureID));
        cs->mRotateAccel = 2.5f;
        cs->mRotateSpeed = gBabyRotateSpeed_s0063_a0a0;
        mPlayMode->SetAllBabyRotateSpeeds(gBabyRotateSpeed_s0063_a0a0);
        mPlayMode->ResetBabyRotation();
    }

    ((::SP::cSPPlayModeSubModeAction*)this)->UpdateBabyCelebrationTimes(deltaTime);
    mPlayMode->UpdateBabyButtonEventState(deltaTime);
    mClickTime += fDeltaTime;
    mKeyClickTime += fDeltaTime;

    if (mEditorBase->mModelWorld && mAnimCreatureMgr && mIsMouseDown &&
        !((cAssetBrowser*)SP::AssetBrowser())->mActive && !((::cGuide*)SP::SporeGuide())->mActive) {
        FilterSettings filter;
        Vector3 rayStart, rayDir;
        ((::IApp*)SP::App())->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, rayStart, rayDir);
        _H::AddPtrB(&rayStart, rayDir * -500.0f);
        filter.collisionMode = 4;
        filter.SetRequiredGroup(((IModelManager*)SP::ModelManager())->GetGroupIndex(0x3e97417, 0));
        Vector3 hit;
        if (RayPlaneIntersectZ((const Vec3f*)&rayStart, (const Vec3f*)&rayDir, (Vec3f*)&hit, -0.13f)) {
            if (mIsMouseDown) {
                bool wasNear = VectorLength((Vector3_s0040_a9c0 const*)&mCurrTargetPosition) < 5.6f;
                bool isNear = sqrtf(hit.x * hit.x + hit.y * hit.y) < 5.6f;
                cPlayModePath* path = mPlayMode->mCreatures[0]->CreatePath(&hit, 1.0f, 0, 0.5f);
                path->mbFlag = true;
                if (mPlayMode->mCreatures[0]->GetPathCount() != 1 ||
                    !mPlayMode->mCreatures[0]->IsAtPosition(&hit)) {
                    ClearPathList(mPlayMode->mCreatures[0].mpObject);
                    mPlayMode->mCreatures[0]->AddPathTarget(path, 0);
                }
                mCurrTargetPosition = hit;
                mCurrTargetPosition.z = 0.0f;
                if (!mCursorEffect || wasNear != isNear) {
                    if (isNear)
                        mEffectWorld->CreateVisualEffect(0x384e54a4, 0, mCursorEffect.AsPPTypeParam());
                    else
                        mEffectWorld->CreateVisualEffect(0x8660a7f4, 0, mCursorEffect.AsPPTypeParam());
                }
                if (mCursorEffect) {
                    mCursorEffect->SetTransform(XformMsg());
                    mCursorEffect->Start(0);
                    XformMsg xform;
                    xform.SetPos(hit);
                    mCursorEffect->SetTransform(xform);
                }
                ((::IMessageServer*)SP::MessageServer())->PostMSG(0x52f180, 0x19, 0);
            }
            if (mIsFirstClick && !mIsPickingUp) {
                if (mPlayMode->mBabyPhotoMode) {
                    cCreatureStructure_s0063_9bd0* cs = ((cCreatureStructure_s0063_9bd0*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureMgr)->GetCreatureStructure(mCreatureID));
                    cs->mRotateAccel = 2.5f;
                    cs->mRotateSpeed = gBabyRotateSpeed_s0063_a0a0;
                    mPlayMode->ResetBabyRotation();
                }
                mPlayMode->ForceBabiesToIdle(-1);
                mPlayMode->SetAllBabyPhotoModes(0);
                mPlayMode->SetAllBabyRotateSpeeds(gBabyRotateSpeed_s0063_a0a0);
                mIsFirstClick = false;
                mIsWalking = true;
            }
        }
    } else if (mIsWalking && (mPlayMode->mCreatures[0].mpObject->mPathEnd - mPlayMode->mCreatures[0].mpObject->mPathBegin) == 0 && !mIsPickingUp &&
               !mKeyInputButtonState[1] && !mKeyInputButtonState[3]) {
        mIsWalking = false;
    } else if ((mMouthBidx && (((cAnimatingCreature_s00a0_3da0*)mAnimCreature)->IsBlendingOut(0) || mAnimCreature->IsEventActiveB(0) ||
                               ((cAnimatingCreature_s00a0_3da0*)mAnimCreature)->IsPlayingInfinite(0))) ||
               ((cAssetBrowser*)SP::AssetBrowser())->mActive || ((::cGuide*)SP::SporeGuide())->mActive) {
        mIsWalking = false;
        SetIdleAnimation(mAnimCreature, mCreatureID, 0, 0);
        if (mMouthBidx || ((cAssetBrowser*)SP::AssetBrowser())->mActive || ((::cGuide*)SP::SporeGuide())->mActive) {
            Vector3 pos;
            mAnimCreatureMgr->GetCreaturePosition(mCreatureID, &pos);
            mCurrTargetPosition = pos;
            mCurrTargetPosition.z = 0.0f;
            mAnimCreatureMgr->SetCreatureTargetPosition(mCreatureID, pos, 0, 1);
            mAnimCreature->m154 = 1;
            mAnimCreature->m164 = gZeroVec_01523e7c;
            mMouthBidx = false;
        }
    } else if (!IsIdle()) {
        mRandomIdleSwitchTimer = 0.0f;
        mRandomIdleTimer = 0.0f;
    } else if (mRandomIdleSwitchTimer > 0.0f) {
        mRandomIdleSwitchTimer -= dt;
        if (mRandomIdleSwitchTimer <= 0.0f) {
            mRandomIdleSwitchTimer = 0.0f;
            mRandomIdleTimer = 0.0f;
            if (mQueuedBoredAnimID != 0xffffffff) {
                StartBoredAnimation(mQueuedBoredAnimID);
                mQueuedBoredAnimID = 0xffffffff;
            } else {
                SetIdleAnimation(mAnimCreature, mCreatureID, 0, 0);
            }
        }
    } else if (mRandomIdleTimer > mNextRandomIdleTime) {
        EA::Random::RandomLinearCongruential_s0063_9bd0 rng;
        if (!mPlayMode->SwitchToCrouchAnim()) {
            float animLength = SetIdleAnimation(mAnimCreature, mCreatureID, 1, 1);
            uint32_t loops = ((EA::Random::RandomLinearCongruential*)&rng)->RandomUint32Uniform(2);
            if (loops == 0)
                loops = 1;
            mRandomIdleSwitchTimer = (float)loops * animLength;
        }
        mNextRandomIdleTime = (float)(((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform() * 1.5) + 0.5f;
        mRandomIdleTimer = 0.0f;
    }
    mAnimCreature->m14c = 0;

}

// @ 0x0063aa90
bool cSPPlayModeSubModeAction_s0063_aa90::HandleButton(int id)
{

    cSPPlayMode_s0063_aa90* pm = mPlayMode;
    uint8_t btn = 0xff;
    uint32_t ev = 0xffffffff;
    mIsPickingUp = false;
    bool wasSleeping = false;
    if (pm->mB1d == 3) wasSleeping = true;
    pm->WakeupCreature();
    ((SP::cSPPlayMode*)mPlayMode)->ClearMomStates();
    switch (id) {
    case 0x3e99d94:
        KILL_SETI_REC();
        ev = mBabyActionEventIDs[2]; btn = 1;
        mEditorBaseMode->OnLayout(0, 1);
        break;
    case 0x3e99d8c:
        KILL_SETI_REC();
        ev = mBabyActionEventIDs[4]; btn = 3;
        mEditorBaseMode->OnLayout(0, 3);
        break;
    case 0x3e99d88:
        KILL_SETI_REC();
        ev = mBabyActionEventIDs[1]; btn = 0;
        mEditorBaseMode->OnLayout(0, 0);
        break;
    case 0x3e99de4:
        KILL_SETI_REC();
        ev = mBabyActionEventIDs[5]; btn = 4;
        mEditorBaseMode->OnLayout(0, 4);
        break;
    case 0x3e99d90:
        KILL_SETI_REC();
        ev = mBabyActionEventIDs[6]; btn = 5;
        mEditorBaseMode->OnLayout(0, 5);
        break;
    case 0x3e99e98:
        KILL_SETI_AT();
        ev = mBabyActionEventIDs[3];
        btn = 2;
        mEditorBaseMode->OnLayout(0, 2);
        break;
    case 0x3fc42e4:
        mEditorBaseMode->OnLayout(3, 0);
        KILL_SETI_REC();
        ev = mBabyEmotionEventIDs[3]; btn = 10;
        break;
    case 0x3fc4300:
        mEditorBaseMode->OnLayout(3, 1);
        KILL_SETI_REC();
        ev = mBabyEmotionEventIDs[4]; btn = 0xb;
        break;
    case 0x3fc4304:
        mEditorBaseMode->OnLayout(3, 2);
        KILL_SETI_REC();
        ev = mBabyEmotionEventIDs[5]; btn = 0xc;
        break;
    case 0x3fc4310:
        mEditorBaseMode->OnLayout(3, 3);
        KILL_SETI_REC();
        ev = mBabyEmotionEventIDs[6]; btn = 0xd;
        break;
    case 0x3fc4314:
        mEditorBaseMode->OnLayout(3, 4);
        KILL_SETI_REC();
        ev = mBabyEmotionEventIDs[7]; btn = 0xe;
        break;
    case 0x3fc431c:
        mEditorBaseMode->OnLayout(3, 5);
        KILL_SETI_AT();
        ev = mBabyEmotionEventIDs[8 - 0];   // +0xd8
        btn = 0xf;
        break;
    case 0x4866b68: case 0x4866b69: case 0x4866b6a: case 0x4866b6b: case 0x4866b6c: case 0x4866b6d:
    case 0x48669c8: case 0x48669c9: case 0x48669ca: case 0x48669cb: case 0x48669cc:
    case 0x48669a8:
    case 0x4866a98: case 0x4866a99: case 0x4866a9a: case 0x4866a9b: case 0x4866a9c: case 0x4866a9d:
    case 0x4866b10: case 0x4866b11: case 0x4866b12: case 0x4866b13: case 0x4866b14: case 0x4866b15:
        ((SP::cSPPlayModeSubModeAction_s0063_7f80*)this)->HandleExpansionAnim(id);
        return true;
    case 0x44eec00: {
        RecordEvent2(0xf9cd1d06, GetRecorderState());
        Stopwatch* t = &mFaceUserTimer;
        if (!(((::EA::Stopwatch*)t)->GetElapsedTimeFloat() <= 0.0f))
            return true;
        t->mField[0] = 0;
        t->mField[1] = 0;
        t->mField[2] = 0;
        t->mField[3] = 0;
        t->StartIfUnset();
        return true;
    }
    case 0x5b02188: {
        ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetEnabled(0x5b02188, false);
        char* info = mEditorBaseMode->GetSaveInfo();
        mEditorBaseMode->SaveModel(info + 0xc, true);
        break;
    }
    case 0x58b74e8:
        ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetEnabled(0x58b74e8, false);
        ((cSPPlayModeSubModeAction_s0063_9bd0*)this)->CaptureGIF();
        break;
    case 0x7034070:
        KILL_SETI_AT();
        ev = mBabyEmotionEventIDs[2]; btn = 0x11;
        break;
    case 0x7034071:
        KILL_SETI_AT();
        ev = mBabyEmotionEventIDs[1]; btn = 0x10;
        break;
    }
    uint32_t animID = 0;
    bool eventOnly = false;
    switch (btn) {
    case 0: animID = 0x42dd0e8; break;
    case 1: animID = 0x42dd0e2; break;
    case 2:
        if (wasSleeping) return true;
        if (mPlayMode->mB1d == 0) {
            float len = mAnim->PlayAnimation(mCreatureID, 0x4079846, 0, 1, 0);
            mPlayMode->mF28 = len * 0.5f;
            mPlayMode->mB1d = 1;
            eventOnly = true;
            break;
        }
        mAnim->PlayAnimation(mCreatureID, 0x4079859, 0, 1, 0);
        mPlayMode->mF28 = 0.0f;
        mPlayMode->mB1d = 0;
        ((cSPPlayMode*)mPlayMode)->SetAllBabySitUp();
        return true;
    case 3: {
        int r = SP::sMathRandom.RandomUint32Uniform(3);
        switch (r) {
        case 0: animID = 0x4330328; break;
        case 1: animID = 0x42dd0ee; break;
        case 2: animID = 0x4373686; break;
        default: return true;
        }
        break;
    }
    case 4:
        if (mPlayMode->mB1e != 0) return true;
        mPlayMode->mF2c = mAnim->PlayAnimation(mCreatureID, 0x42dd0f4, 0, 1, 0);
        if (mSocCallEffectID != (uint32_t)-1) {
            mPlayMode->mF30 = 0.5f;
            mPlayMode->mB1e = 1;
        } else {
            mPlayMode->mB1e = 2;
        }
        eventOnly = true;
        break;
    case 5: animID = 0x42dd0d5; break;
    case 10: animID = 0x42dd196; break;
    case 0xb: animID = 0x42dd19c; break;
    case 0xc: animID = 0x42dd1a9; break;
    case 0xd: animID = 0x42dd1ae; break;
    case 0xe: animID = 0x42dd1b3; break;
    case 0xf: animID = 0x42dd1b8; break;
    case 0x10: animID = 0x6f8a609; break;
    case 0x11: animID = 0x6f8a61b; break;
    default:
        return true;
    }
    if (!eventOnly) {
        if (mCurrIdleAnimState != 0) mMouthBidx = 1;
        mAnim->PlayAnimation(mCreatureID, animID, 0, 1, 0);
        mAnim->PlayAnimation(mCreatureID, 0x4330667, 1, 0, 0);
    }
    if (eventOnly || ev != (uint32_t)-1) {
        mEditorBaseMode->FUN_00574110(ev, -1, 1.0f, 0.0f);
    }
    return true;
}

// @ 0x0063b210
cSPPlayModeSubModeAction_s0063_aa90::cSPPlayModeSubModeAction_s0063_aa90()
: mFaceUserTimer(5, 0)
{
    mField104 = 0;
    mField108 = 0;
    mField10c = 0;
}
