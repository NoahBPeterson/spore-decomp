// Slice s00d2aec0: SP::cCreatureCamera::Update(unsigned ticks, ICameraHelper* helper)  (retail layout, raw offsets)
// Frame: exponential-decay interpolation of the anchor/orientation/theta/pitch/distance targets, theta wrap
// (+-kWrap), planet-height effect hook, anchor-vector and orientation easing toward their targets, then the
// camera-to-world matrix and the helper (projection owner) updates.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15a5538[];

#include <math.h>
#include "types.h"
#include "sse_helpers.h"
#include "../../../src/game/include/SP/eGameMode.h"
#define RW_MATH_CONSTRUCTORS   // vectors are copied component by component, as retail does
#include "../../../src/game/include/rw/math/fpu/VectorTemplates.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

template<class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cSPVector3 : Vector3 {
    cSPVector3() {}
    cSPVector3(const Vector3& v) : Vector3(v) {}
};
struct cSPQuaternion {
    float x, y, z, w;
    cSPQuaternion() {}
    cSPQuaternion(const cSPQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};

extern float kWrap;   // 0x0169df68

namespace SP {
__declspec(noalias) Vector3* normalized_safe(Vector3* out, const Vector3* v);            // 0x00449c20; writes only *out
eGameMode GetCurrentGameMode();                                                          // 0x00b5b800
extern "C" void* CreatureModeStrategy() throw(...);                                      // 0x00d38840
}
extern "C" __declspec(noalias) cSPVector3 RotateTowards_00b0fd00(const cSPVector3& from, const cSPVector3& to, float t) throw(...);  // 0x00b0fd00; reads only its arguments and constants
extern "C" cSPQuaternion SlerpWrap(const cSPQuaternion& a, const cSPQuaternion& b, float t) throw(...);                  // 0x005b26f0
int HasActiveModalWindow();                                                              // 0x00809970
__declspec(noalias) int FUN_00d21ca0(const Vector3* a, const Vector3* b, float tolerance);   // 0x00d21ca0; are the two vectors within tolerance?
extern "C" float VectorLength(const Vector3* v) throw(...);                              // 0x0040ae50
namespace port_006f2710 { void ApplyStateFromProperty(void* propList, float threshold); }   // 0x006f32e0

namespace SP {
class cViewer {
public:
    float GetFieldOfView() const;               // 0x007c40a0
    float GetAspectRatio() const;               // 0x007c40e0
    void SetBasisPtr(void* basis);              // 0x007c4d00
    void SetNearClip(float distance);           // 0x007c4ba0
    void SetFarClip(float distance);            // 0x007c4bc0
};
}
struct ICameraHelper : SP::cViewer {};
struct cCreatureLevelUpScenario {
    bool HasBrainUpgrade();                     // 0x00d38880
};
struct IPlanetTerrain {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float* GetRadiusInfo();             // +0x0c: floats at +0x34, +0x38, +0x3c
};
namespace SP {
class cPlanetModel {
public:
    char pad[0x24];
    IPlanetTerrain* mpTerrain;                  // +0x24
};
cPlanetModel* PlanetModel();                    // 0x00b3d350
}

// The same camera, under the names its other functions have in src/game.
class cCreatureCamera {
public:
    void SetTransform(float dt);                // 0x00d2a980
    void PrintDebug(void* obj);                 // 0x00d2a520
};
struct cCamView { void CalculateCameraToWorldMatrix(); };                                // 0x00d26c90
class cCreatureCamera_s00d2_2f30 { public: void FUN_00d23320(); };                       // 0x00d23320
namespace SP { class cCreatureCamera_s00d2_5ac0 { public: void UpdateAvatarAlpha(); }; } // 0x00d25e10

namespace SP {
class cCreatureCamera {
public:
    void Update(unsigned ticks, ICameraHelper* pHelper);

    char pad0[0xf8];
    /* 0f8 */ float mBoundMaxY;
    char pad0fc[0x180 - 0xfc];
    /* 180 */ cSPVector3 mAltPos;
    /* 18c */ float mDesiredTheta;
    /* 190 */ float mDesiredPitch;
    /* 194 */ float mDesiredDistance;
    /* 198 */ float mTargetTheta;
    char pad19c[0x1ac - 0x19c];
    /* 1ac */ cSPVector3 mVecB;
    /* 1b8 */ cSPQuaternion mQuatR;
    /* 1c8 */ cSPVector3 mVecA;
    /* 1d4 */ cSPQuaternion mQuatQ;
    char pad1e4[0x204 - 0x1e4];
    /* 204 */ float mMouseSensitivityY;
    char pad208[0x220 - 0x208];
    /* 220 */ float mInitialDistance;
    /* 224 */ float mInitialRotation;
    /* 228 */ float mTimeNear;
    /* 22c */ float mTimeFar;
    /* 230 */ float mTimeAnchor;
    /* 234 */ float mTimeOrientation;
    /* 238 */ float mTimeTheta;
    char pad23c[0x258 - 0x23c];
    /* 258 */ float mFovX;
    /* 25c */ float mFovY;
    /* 260 */ float mCameraToWorld[10];
    char pad288[0x308 - 0x288];
    /* 308 */ void* mpStateObj;
};

static inline float Decay(float dt, float time)
{
    return (float)exp((double)(dt / time) * (double)-0.30103f);
}

static inline float Lerp(float a, float b, float t) { return a + (b - a) * t; }
// the share of the way to its target that a value covers in dt
static inline float ShareOf(float dt, float time) { return 1.0f - Decay(dt, time); }
static inline float Approach(float value, float target, float dt, float time) { return Lerp(value, target, ShareOf(dt, time)); }
static inline float AbsValue(float v) { return v >= 0.0f ? v : -v; }

static inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
static inline void SetVector(Vector3& to, const Vector3& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
static inline float SquaredLength(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline float Length(const Vector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline float Distance(const Vector3& a, const Vector3& b)
{
    const double dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}
static inline bool IsClose(const cSPQuaternion& a, const cSPQuaternion& b, float tolerance)
{
    return AbsValue(a.x - b.x) <= tolerance && AbsValue(a.y - b.y) <= tolerance &&
           AbsValue(a.z - b.z) <= tolerance && AbsValue(a.w - b.w) <= tolerance;
}
static inline float RadiusOf(const float* info) { return info[0x3c / 4] * info[0x38 / 4] + info[0x34 / 4]; }
static inline void AddToAngles(cCreatureCamera* camera, float amount)
{
    camera->mDesiredTheta += amount;
    camera->mAltPos.x += amount;
    camera->mBoundMaxY += amount;
}

// @ 0x00d2aec0
void cCreatureCamera::Update(unsigned ticks, ICameraHelper* pHelper)
{
    if ((char)HasActiveModalWindow()) {
        if (GetCurrentGameMode() != kCreatureMode)
            return;
        if (!((cCreatureLevelUpScenario*)CreatureModeStrategy())->HasBrainUpgrade())
            return;
    }
    float dt = (float)ticks * 0.001f;
    float a = pHelper->GetFieldOfView();
    float b = pHelper->GetAspectRatio();
    mFovX = b * a * 0.017453292f;
    mFovY = pHelper->GetFieldOfView() * 0.017453292f;
    ((::cCreatureCamera*)this)->SetTransform(dt);
    cPlanetModel* pPlanet = PlanetModel();

    float aNear = ShareOf(dt, mTimeNear);
    float aFar = ShareOf(dt, mTimeFar);
    mDesiredTheta = Approach(mDesiredTheta, mAltPos.x, dt, mTimeAnchor);
    mDesiredPitch = Approach(mDesiredPitch, mAltPos.y, dt, mTimeOrientation);
    mTargetTheta = mDesiredPitch;
    mDesiredDistance = Approach(mDesiredDistance, mAltPos.z, dt, mTimeTheta);

    // wrap the three angles into +-kWrap
    const float least = Min(Min(mDesiredTheta, mAltPos.x), mBoundMaxY);
    if (least > kWrap) {
        const float wrap = kWrap;
        mDesiredTheta -= wrap;
        mAltPos.x -= wrap;
        mBoundMaxY -= wrap;
    } else if (Max(Max(mDesiredTheta, mAltPos.x), mBoundMaxY) < -kWrap) {
        AddToAngles(this, kWrap);
    }

    IPlanetTerrain* terrain;
    if (pPlanet && (terrain = pPlanet->mpTerrain) != 0) {
        port_006f2710::ApplyStateFromProperty(mpStateObj, Length(*(const Vector3*)&mCameraToWorld[1]) - RadiusOf(terrain->GetRadiusInfo()));

        if (SquaredLength(mVecA) > 1.5258789e-05f && SquaredLength(mVecB) > 1.5258789e-05f) {
            cSPVector3 direction, target;
            normalized_safe(&direction, &mVecA);
            normalized_safe(&target, &mVecB);
            if (!(char)FUN_00d21ca0(&direction, &target, 1.5258789e-05f)) {
                direction = RotateTowards_00b0fd00(cSPVector3(direction), target, SseClamp(aNear, 0.0f, 1.0f));
                float la = VectorLength(&mVecA);
                float lb = VectorLength(&mVecB);
                SetVector(mVecA, direction * Lerp(la, lb, aNear));
            } else {
                mVecA = mVecB;
            }
        } else {
            mVecA = mVecB;
        }

        const float separation = Distance(mVecA, mVecB);
        if (mMouseSensitivityY < separation)
        {
            Vector3 storage;
            const cSPVector3 offset = mVecA - mVecB;
            const Vector3& away = *normalized_safe(&storage, &offset);
            SetVector(mVecA, mVecB + away * mMouseSensitivityY);
        }

        if (!IsClose(mQuatQ, mQuatR, 1.5258789e-05f))
            mQuatQ = SlerpWrap(cSPQuaternion(mQuatQ), mQuatR, SseClamp(aFar, 0.0f, 1.0f));
        else
            mQuatQ = mQuatR;
    }

    ((cCamView*)this)->CalculateCameraToWorldMatrix();
    ((cCreatureCamera_s00d2_2f30*)this)->FUN_00d23320();
    if (GetCurrentGameMode() == kCreatureMode)
        ((cCreatureCamera_s00d2_5ac0*)this)->UpdateAvatarAlpha();
    pHelper->SetBasisPtr(&mCameraToWorld[0]);
    pHelper->SetNearClip(mInitialDistance);
    pHelper->SetFarClip(mInitialRotation);
    ((::cCreatureCamera*)this)->PrintDebug(pHelper);
}

}  // namespace SP

// ---------------------------------------------------------------------------------------------
// Achievement / UI / posse helpers that live next to the camera code.
struct cAchievementsController {
    void AwardAchievement(uint32_t id);                             // 0x00676710
    bool HasAchievement(uint32_t id);                               // 0x006766f0
    void AutoTest(uint32_t id, int value);                          // 0x00676e90
};
cAchievementsController* GetAchievementsController();               // 0x00675250

struct ITerrainSphere {
    int32_t GetSurfaceKind();                                       // 0x00c75420
};
struct cNounManagerTerrain {
    ITerrainSphere* GetCurrentTerrainSphere();                      // 0x00f67d90
};
cNounManagerTerrain* GetNounManagerTerrain();                       // 0x00b3d300

// @ 0x00d2b5f0
void AwardCreatureAchievements()
{
    cAchievementsController* ctrl = GetAchievementsController();
    ctrl->AwardAchievement(0x8f5e1285u);
    if (ctrl->HasAchievement(0x6e36e67fu))
        ctrl->AwardAchievement(0x6e36e67fu);
    if (ctrl->HasAchievement(0xba577381u))
        ctrl->AwardAchievement(0xba577381u);
    if (ctrl->HasAchievement(0x94f5e078u))
        ctrl->AwardAchievement(0x94f5e078u);
    if (ctrl->HasAchievement(0x838a3cf4u))
        ctrl->AwardAchievement(0x838a3cf4u);
    ctrl->AutoTest(0x8baf77deu, 1);
    if (GetNounManagerTerrain()->GetCurrentTerrainSphere()->GetSurfaceKind() == 2)
        ctrl->AwardAchievement(0x24545cdfu);
}

struct cSimBlob {
    float NodeRatio();                                              // 0x00bfc490
    uint8_t pad04[0x20];                                            // sizeof == 0x20
};
struct cSimBarHost {
    uint8_t  pad00[0x5a8];
    cSimBlob mSim;                                                  // +0x5a8
};
void FUN_00b69930(void* pOwner, float ratio, int flag);             // 0x00b69930

// @ 0x00d2b6b0
void __stdcall RefreshSimBar(cSimBarHost* pOwner)
{
    FUN_00b69930(pOwner, pOwner->mSim.NodeRatio(), 0);
}

struct Vec4;

struct cUIWindow {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12();
    virtual Vec4* GetRect();                                        // +0x34
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23();
    virtual void SetRect(Vec4* pRect);                              // +0x60
    virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
    virtual void SetSelected(bool selected, bool animate);          // +0x7c
};
struct cUIWindowHost {
    void* FindWindowByID(uint32_t id);                              // 0x00e012b0
};
struct cPosseUIState {
    uint8_t pad00[0xdc];
    uint8_t mVisibleFlag;                                           // +0xdc
};
extern cPosseUIState* g_pPosseUIState;                              // 0x0169e294

struct cCreatureDisplayStrategyA {
    uint8_t      pad00[0x58];
    cUIWindowHost* mpPosseUI;                                       // +0x58
    void SetPosseWindowState(uint32_t id, bool visible);
};

// @ 0x00d2b6e0
void cCreatureDisplayStrategyA::SetPosseWindowState(uint32_t id, bool visible)
{
    if (!mpPosseUI)
        return;
    cUIWindow* w = (cUIWindow*)mpPosseUI->FindWindowByID(id);
    if (!w)
        return;
    w->SetSelected(true, visible);
    if (id == 0x6455b55u)
        g_pPosseUIState->mVisibleFlag = (uint8_t)visible;
}

struct cPosseMessage {
    uint8_t pad00[8];
    void*   mpMember;                                               // +0x08
};
struct cPosseSimulator {
    static cPosseSimulator* Instance();                             // 0x00d539d0
    void RemovePosseMember(void* member, int a, int b);             // 0x00d53490
    uint32_t GetMemberCount();                                      // 0x00d52e10
};

// @ 0x00d2b8c0
bool __stdcall OnRemovePosseMemberMessage(uint32_t msg, cPosseMessage* pMsg)
{
    if (msg == 0x14051500u)
    {
        void* pMember = pMsg->mpMember;
        cPosseSimulator::Instance()->RemovePosseMember(pMember, 1, 0);
    }
    return false;
}

struct cGonzagoTimerLike {
    cGonzagoTimerLike();                                            // 0x00b63890 constructor
    void ShutdownTimer();                                           // 0x00b638b0
    uint32_t mStorage[8];                                           // complete 0x20-byte timer view
};
struct IRefV08 {
    virtual void V00(); virtual void V04();
    virtual void Release();                                         // +0x08
};
struct cTimerBarHost {
    uint8_t        mVisible;                                        // +0x00
    uint8_t        pad01[3];
    IRefV08*       mpRef;                                           // +0x04
    uint8_t        pad08[0x38 - 0x08];
    cGonzagoTimerLike mTimerA;                                      // +0x38
    cGonzagoTimerLike mTimerB;                                      // +0x58
    cTimerBarHost();
    void Terminate();
};

// @ 0x00d2ba60
cTimerBarHost::cTimerBarHost()
    : mVisible(1), mpRef((_ReadWriteBarrier(), static_cast<IRefV08*>(0)))
{
}

// @ 0x00d2ba90
void cTimerBarHost::Terminate()
{
    mTimerB.ShutdownTimer();
    mTimerA.ShutdownTimer();
    IRefV08* pRef = mpRef;
    if (pRef)
        pRef->Release();
}

struct PosseItem {
    void* mpObject;
    void* mpWindow;
};

struct PosseItemVec {
    PosseItem* mpBegin;                                             // +0xa4
    PosseItem* mpEnd;                                               // +0xa8
    uint32_t Size() const { return (uint32_t)(mpEnd - mpBegin); }
};

struct cSPUIPosse {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40();
    virtual void AddItem(void* pItem);                              // +0xa4
    virtual void RemoveItem(void* pItem, bool animate);             // +0xa8
    virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46();
    virtual void V47();
    virtual void SetSelectedItem(void* pItem);                      // +0xc0
    uint8_t  pad00[0xa4 - 4];
    PosseItemVec mItems;                                            // +0xa4
    void* FindItem(void* pKey);                                     // 0x00e24c90
};

struct cCreatureDisplayStrategyB {
    uint8_t      pad00[0x5c];
    cSPUIPosse*  mpPosse;                                           // +0x5c
    void RemoveUIForPosseMember(void* pMember);
};

// @ 0x00d2b8f0
void cCreatureDisplayStrategyB::RemoveUIForPosseMember(void* pMember)
{
    if (!mpPosse)
        return;
    void* pItem = mpPosse->FindItem(pMember);
    if (!pItem)
        return;
    mpPosse->RemoveItem(pItem, true);
    if (mpPosse->mItems.Size() != 0)
        return;
    mpPosse->SetSelectedItem(0);
}

struct cSPUILayoutBar {
    virtual void V00(); virtual void V04();
    virtual void Release();                                         // +0x08
    void Shutdown(int a);                                           // 0x00811ad0
    cUIWindow* FindWindowByIDPair(uint32_t id, int a);              // 0x008105b0
};
struct cCreatureTimerBar {
    uint8_t  mVisible;                                              // +0x00
    uint8_t  pad01[3];
    cSPUILayoutBar* mpLayout;                                       // +0x04
    void Shutdown();
    void SetVisibility(bool visible);
};

// @ 0x00d2bc60
void cCreatureTimerBar::Shutdown()
{
    if (mpLayout)
        mpLayout->Shutdown(1);
    cSPUILayoutBar* pLayout = mpLayout;
    if (pLayout)
    {
        mpLayout = 0;
        pLayout->Release();
    }
}

// @ 0x00d2bc90
void cCreatureTimerBar::SetVisibility(bool visible)
{
    mVisible = visible;
    if (!visible)
    {
        mpLayout->FindWindowByIDPair(0x738ff863u, 1)->SetSelected(true, false);
        mpLayout->FindWindowByIDPair(0x738ff864u, 1)->SetSelected(true, false);
        mpLayout->FindWindowByIDPair(0x738ff865u, 1)->SetSelected(true, false);
    }
}

struct IToggleWindow {
    virtual void V00(); virtual void V04();
    virtual void Show(int animate);                                 // +0x08
    virtual void Hide(int animate);                                 // +0x0c
    virtual bool IsVisible();                                       // +0x10
};
struct cTriggerMgrState {
    uint8_t pad00[0x2c];
    int32_t mState;                                                 // +0x2c
};
cTriggerMgrState* GetTriggerMgr();                                  // 0x00b3d4d0
bool FUN_00809970();                                                // 0x00809970

struct cTimerVisTarget {
    uint8_t  pad00[0x5a8];
    cSimBlob mSim;                                                  // +0x5a8
    uint8_t  pad5c8[0xb5e - 0x5c8];
    uint8_t  mSuppressed;                                           // +0xb5e
};

struct cCreatureDisplayStrategyC {
    uint8_t   pad00[0x188];
    IToggleWindow* mpTimerA;                                        // +0x188
    IToggleWindow* mpTimerB;                                        // +0x18c
    void UpdateTimerVisibility(cTimerVisTarget* pTarget);
};

extern const float kTimerRatioScale;                                // 0x01687a00
extern const float kTimerRatioMid;                                  // 0x01687a0c
extern const float kTimerRatioHigh;                                 // 0x01687a10

// @ 0x00d2b720
void cCreatureDisplayStrategyC::UpdateTimerVisibility(cTimerVisTarget* pTarget)
{
    if (pTarget->mSuppressed == 0)
    {
        cTriggerMgrState* pTrig = GetTriggerMgr();
        if (pTrig->mState != 1 && pTrig->mState != 2 && !FUN_00809970())
        {
            cSimBlob* pSim = &pTarget->mSim;
            if (pSim->NodeRatio() * kTimerRatioScale < kTimerRatioHigh)
            {
                if (mpTimerA->IsVisible())
                    mpTimerA->Hide(0);
                if (!mpTimerB->IsVisible())
                    mpTimerB->Show(0);
            }
            else if (pSim->NodeRatio() * kTimerRatioScale < kTimerRatioMid)
            {
                if (!mpTimerA->IsVisible())
                    mpTimerA->Show(0);
                if (mpTimerB->IsVisible())
                    mpTimerB->Hide(0);
            }
            else
            {
                if (mpTimerA->IsVisible())
                    mpTimerA->Hide(0);
                if (mpTimerB->IsVisible())
                    mpTimerB->Hide(0);
            }
            return;
        }
    }
    if (mpTimerA->IsVisible())
        mpTimerA->Hide(0);
    if (mpTimerB->IsVisible())
        mpTimerB->Hide(0);
}

struct cItemRange {
    void** mpBegin;                                                 // +0x00
    void** mpEnd;                                                   // +0x04
};
struct cNounManagerItems {
    cItemRange* GetItemIDRange();                                   // 0x00b1f9c0
};

struct cPosseItem {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void SetGhostState(int state, float ratio, int a, int b);   // +0x80
    cPosseItem* Init(uint32_t layoutId);                            // 0x00e25ad0
};

struct cPosseMemberObj {
    uint8_t  pad00[0x5a8];
    cSimBlob mSim;                                                  // +0x5a8
};

void*  FUN_009512c0();                                              // 0x009512c0
void*  FUN_009512d0(int size, int align, const char* pName, void* pAlloc);   // 0x009512d0
extern const char kPosseItemGhostShell[];                           // 0x0147a458
extern const float kPosseItemRatioScale;                            // 0x013ec4d0

struct cCreatureDisplayStrategyE {
    uint8_t      pad00[0x5c];
    cSPUIPosse*  mpPosse;                                           // +0x5c
    void UpdatePosseItemGhosts();
};
struct cPosseSimulatorCounts {
    static cPosseSimulator* Instance();                             // 0x00d539d0
};
int32_t FUN_00d52e10();                                             // member of the posse simulator

// @ 0x00d2b950
void cCreatureDisplayStrategyE::UpdatePosseItemGhosts()
{
    if (!mpPosse)
        return;

    cItemRange* pRange = ((cNounManagerItems*)GetNounManagerTerrain())->GetItemIDRange();
    void** it = pRange->mpBegin;
    void** end = pRange->mpEnd;
    if (it != end)
    {
        do
        {
            cPosseMemberObj* pMember = (cPosseMemberObj*)*it;
            cPosseItem* pItem = (cPosseItem*)mpPosse->FindItem(pMember);
            if (pItem)
                pItem->SetGhostState(0x3d99162, pMember->mSim.NodeRatio() * kPosseItemRatioScale, 1, 1);
            ++it;
        } while (it != end);
    }

    if (mpPosse->mItems.Size() >= cPosseSimulator::Instance()->GetMemberCount())
        return;

    void* pMem = FUN_009512d0(0x14c, 4, kPosseItemGhostShell, FUN_009512c0());
    cPosseItem* pNew = pMem ? ((cPosseItem*)pMem)->Init((unsigned)g_15a5538) : 0;
    mpPosse->AddItem(pNew);
    mpPosse->SetSelectedItem((void*)1);
}

struct Vec4 {
    float x, y, z, w;
};

// Placement rectangle handed to cUIWindow::SetRect; retail builds five floats here.
struct cTimerBarPlacement {
    float mHeight;                                                  // +0x00
    float mOffset;                                                  // +0x04
    float mLeft;                                                    // +0x08
    float mBottom;                                                  // +0x0c
    float mRight;                                                   // +0x10
};
void* FUN_00f473a0(int size, const char* pTag, int a, int b, int c, int d);  // 0x00f473a0
Vec4* SPUIHelpers_GetMainWindowArea(Vec4* pOut);                     // 0x00805ea0
extern const float kTimerBarAreaScale;                               // 0x01471064

struct cSPUILayoutFull {
    virtual void V00();
    virtual void AddRef();                                          // +0x04
    virtual void Release();                                         // +0x08
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12();
    virtual Vec4* GetRect();                                        // +0x34
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23();
    virtual void SetRect(Vec4* pRect);                              // +0x60
    cSPUILayoutFull* ctor();                                        // 0x00810000
    bool Init(const wchar_t* pName, uint32_t a, int b, uint32_t c); // 0x00812160
    cUIWindow* FindWindowByIDPair(uint32_t id, int a);              // 0x008105b0
};

struct cTimerBarFull {
    uint8_t          mVisible;                                      // +0x00
    uint8_t          pad01[3];
    cSPUILayoutFull* mpLayout;                                      // +0x04
    Vec4             mRectA;                                        // +0x08
    Vec4             mRectB;                                        // +0x18
    Vec4             mRectC;                                        // +0x28
    void Init();
};

static inline void CopyRect(Vec4& dst, const Vec4* src)
{
    dst.x = src->x;
    dst.y = src->y;
    dst.z = src->z;
    dst.w = src->w;
}

// @ 0x00d2bac0
void cTimerBarFull::Init()
{
    if (mpLayout)
        return;

    void* pMem = FUN_00f473a0(0x18, "Simulator", 0, 0, 0, 0);
    cSPUILayoutFull* pNew = pMem ? ((cSPUILayoutFull*)pMem)->ctor() : 0;
    cSPUILayoutFull* pOld = mpLayout;
    if (pNew != pOld)
    {
        if (pNew)
            pNew->AddRef();
        mpLayout = pNew;
        if (pOld)
            pOld->Release();
    }

    mpLayout->Init(L"CreatureTimerBar", 0x40464100u, 1, 0x5b598fau);

    cUIWindow* pWin = mpLayout->FindWindowByIDPair(0x33a11d87u, 1);
    Vec4* pRect = pWin->GetRect();
    float height = pRect->z - pRect->x;
    Vec4 placement;
    placement.x = height;
    Vec4 area;
    SPUIHelpers_GetMainWindowArea(&area);
    placement.y = (area.z - area.x) * kTimerBarAreaScale - height * kTimerBarAreaScale;
    placement.z = pRect->y;
    placement.w = placement.y + height;
    pWin->SetRect(&placement);

    CopyRect(mRectA, mpLayout->FindWindowByIDPair(0x938ff6d1u, 1)->GetRect());
    CopyRect(mRectB, mpLayout->FindWindowByIDPair(0x938ff6d2u, 1)->GetRect());
    CopyRect(mRectC, mpLayout->FindWindowByIDPair(0x938ff6d3u, 1)->GetRect());
}
