// src/game/SPEditors/SPCreatureCameraBase.cpp -- migrated from slice(s) s00627d50, s00626db0, s00625e70, s00624fb0, s00623f90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPCreatureCameraBase.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cCreatureCameraBase.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "SP/cCreatureCameraDepends.h"
#include "SP/cICameraController.h"
#include "cSPUILayout.h"
#include "EA/Messaging/Server.h"
#include "cSPVector3.h"
#include "SP/cAnimatingCreature.h"
#include "cSPBoundingBox.h"
#include "cSPQuaternion.h"
#include "SP/tAvatarData.h"
#include <new>
#include <string.h>
#include <math.h>
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cViewer.h"
#include "cSPTransform.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeUI.h"
#include "SP/cTexturePreload.h"
#include <float.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef cSPVector3 Vector3;
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(::EA::Messaging::Server*, ::EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
typedef SP::cCreatureCameraBase::tCameraData tCameraData;

// ---- items of slice s00623f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline Vector3 operator*(const Vector3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
namespace EA {
namespace Messaging {
}
}
struct IWinMgr {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32();
    virtual void* GetInputCapture();   // +0x84
};
// ---- items of slice s00623f90 end

// ---- items of slice s00624fb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kHalfLifeTime;              // 0x1521884
extern const float kVelocityRate;              // 0x1521880
extern const float kVelocityAccel;             // 0x152187c
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
// Clamp: the vetted SseClamp in sse_helpers.h

struct cSPVector3_s0062_4fb0 {
    float x, y, z;
    cSPVector3_s0062_4fb0& operator+=(const cSPVector3_s0062_4fb0& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
inline cSPVector3_s0062_4fb0 operator-(const cSPVector3_s0062_4fb0& a, const cSPVector3_s0062_4fb0& b)
{ cSPVector3_s0062_4fb0 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline cSPVector3_s0062_4fb0 operator*(const cSPVector3_s0062_4fb0& a, float s)
{ cSPVector3_s0062_4fb0 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
struct Vector3Copy {   // Math::Vector3 with a user copy ctor (per-field copy, movss)
    float x, y, z;
    Vector3Copy() {}
    Vector3Copy(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3Copy(const Vector3Copy& v) : x(v.x), y(v.y), z(v.z) {}
};
static inline Vector3Copy NegateVecC(const Vector3Copy& v)
{
    Vector3Copy r(v);
    r.x = -r.x;
    r.y = -r.y;
    r.z = -r.z;
    return r;
}
struct cSPBoundingBox_s0062_4fb0 {
    cSPVector3_s0062_4fb0 mMin;
    cSPVector3_s0062_4fb0 mMax;
};
extern const cSPVector3_s0062_4fb0 kCameraZeroVector;           // 0x15f65fc
extern const Quaternion kIdentityQuat;      // 0x1521a70
extern const cSPVector3_s0062_4fb0 kAvatarCameraOffset;   // 0x15f6774
extern const cSPVector3_s0062_4fb0 kAvatarUp;             // 0x15f66f8
namespace SP {
struct tAvatarData_s0062_4fb0 {
    cSPVector3_s0062_4fb0 mPosition;       // +0x00
    Quaternion mOrientaion;  // +0x0c
    cSPBoundingBox_s0062_4fb0 mLocalExtents;   // +0x1c
    cSPVector3_s0062_4fb0 mVelocity;       // +0x34
    Vector3Copy mDestination;   // +0x40
    cSPVector3_s0062_4fb0 mWASDDirection;  // +0x4c
    bool mbWASD;
    bool mbWASDTurning;
};
}
namespace SP {
struct cAnimatingCreature_s0062_4fb0 {
    int pad0;
    Vector3Copy mPos;   // +4
};
}
namespace SP {
class cCreatureCameraDepends_s0062_4fb0 {
public:
    void SetLocalExtents();                               // 0x00628100
    tAvatarData_s0062_4fb0 mAvatar;                       // +0x00
    cSPVector3_s0062_4fb0 mTargetCameraPositionOffset;    // +0x5c
    cSPVector3_s0062_4fb0 mActualCameraPositionOffset;    // +0x68
    cAnimatingCreature_s0062_4fb0* mAnimCreature;         // +0x74
    void InitAvatarData();                     // 0x6256a0
    void FUN_006280d0(Vector3Copy v, int flag); // slice s00627d50
    void UpdateOffsets(float dt);              // 0x625750
};
}
namespace SP {
struct IMessageServer {
    PV4 PV
    virtual void PostMessage(unsigned a, unsigned b, int c);   // +0x14
};
}
namespace SP {
static inline IMessageServer* MsgServer() { return (IMessageServer*)::SP::MessageServer(); }
}
namespace SP {
class cICameraController_s0062_4fb0 { public: virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); };
}
namespace SP {
class IRef2 { public: virtual void r0(); virtual void r1(); };
}
namespace SP {
struct tCameraData_s0062_4fb0 {
    float dt;                                   // +0x00
    cSPVector3_s0062_4fb0 platformPosition;                // +0x04
    cSPVector3_s0062_4fb0 platformVelocity;                // +0x10
    Quaternion platformOrientation;          // +0x1c
    cSPVector3_s0062_4fb0 avatarPosition;                  // +0x2c
    float currentPlayerTheta;                   // +0x38
    float currentPlayerPitch;                   // +0x3c
    float currentPlayerDistance;                // +0x40
    cSPVector3_s0062_4fb0 desiredPosition;                 // +0x44
    cSPVector3_s0062_4fb0 desiredLookAt;                   // +0x50
    float mDesiredLookAtXOffset;                // +0x5c
    float mDesiredLookAtYOffset;                // +0x60
    cSPVector3_s0062_4fb0 newPlatformPosition;             // +0x64
    cSPVector3_s0062_4fb0 newPlatformVelocity;             // +0x70
    Quaternion newPlatformOrientation;       // +0x7c
    float desiredPlayerTheta;                   // +0x8c
    float desiredPlayerPitch;                   // +0x90
    float desiredPlayerDistance;                // +0x94
    float nonPenetratingPhi;                    // +0x98
    bool bPenetrating;                          // +0x9c
    cSPVector3_s0062_4fb0 currentPreTranslate;             // +0xa0
    cSPVector3_s0062_4fb0 desiredPreTranslate;             // +0xac
    bool bTransitioning;                        // +0xb8
};
}
namespace SP {
class cCreatureCameraBase_s0062_4fb0 : public cICameraController_s0062_4fb0, public IRef2 {
public:
    enum eCameraInputState { kCameraInputStateNormal_ = 0, kCameraInputStateSwingLeft_ = 1, kCameraInputStateSwingRight_ = 2, kCameraInputStateReset_ = 3, kCameraInputStateZoomIn_ = 4, kCameraInputStateZoomOut_ = 5, kCameraInputStateSwingUp_ = 6, kCameraInputStateSwingDown_ = 7 };
    int padA[2];
    cCreatureCameraDepends_s0062_4fb0 mDepends;            // +0x10
    eCameraInputState mCameraInputState;        // +0x88
    int mCameraState;                           // +0x8c
    int mCameraMode;                            // +0x90
    int mDesiredCameraMode;                     // +0x94
    tCameraData_s0062_4fb0 mCameraData;                    // +0x98
    float mMouseSensitivityX;                   // +0x154
    float mMouseSensitivityY;                   // +0x158
    float mMouseSensitivityZ;                   // +0x15c
    float mMinCameraPhi;                        // +0x160
    float mMaxCameraPhi;                        // +0x164
    float mMinCameraDistance;                   // +0x168
    float mMaxCameraDistance;                   // +0x16c
    char padC[0x1cc - 0x170];
    bool mTransformNeedsUpdating;               // +0x1cc
    char padD[0x1e4 - 0x1d0];
    float mMouseX;                              // +0x1e4
    float mMouseY;                              // +0x1e8
    bool mMouseLeftButton;                      // +0x1ec
    bool mMouseMiddleButton;                    // +0x1ed
    bool mMouseRightButton;                     // +0x1ee
    bool mbActive;                              // +0x1ef
    bool mbEnabled;                             // +0x1f0
    char padE[3];
    float (__cdecl* mpHeightFn)(void* pUser, cSPVector3_s0062_4fb0* pPos);   // +0x1f4
    void* mpHeightUser;                         // +0x1f8
    float mCachedHeight;                        // +0x1fc

    bool OnMouseUp(int button, float x, float y, int state);  // 0x00624fb0 (SP::cCreatureCameraBase::OnMouseUp)
    bool OnMouseMove(float x, float y, int state);  // 0x00625010 (SP::cCreatureCameraBase::OnMouseMove)
    bool OnMouseWheel(int delta, float x, float y, int state);  // 0x006251f0 (SP::cCreatureCameraBase::OnMouseWheel)
    bool OnMouseDown(int button, float x, float y, int state);  // 0x006254f0 (SP::cCreatureCameraBase::OnMouseDown)
    void AddDistanceScale(float f);
    void AddTheta(float f);
    void NormalizeTheta();
    void SetHeightCallback(void* fn, void* pUser);
    bool HandleMessage(unsigned messageID, void* pMsg);  // 0x00625380 (SP::cCreatureCameraBase::HandleMessage)
    float QueryHeight(const cSPVector3_s0062_4fb0* pPos);
    void SetCurrentCamera(float theta, float phi, float dist);
    void InitCameraData();  // 0x00625830 (SP::cCreatureCameraBase::InitCameraData)
    void UpdateAvatarLookAt();
    void UpdateVelocity();
};
}
namespace SP {
template <class T> const T& max_(const T& a, const T& b) { return (a < b) ? b : a; }
}
extern const float kHalfTurn;                  // 0x15f6770
// ---- items of slice s00624fb0 end

// ---- items of slice s00625e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t gCameraTuningGroup;           // 0x01521b5c
#define kDegToRad 0.017453292f
extern float gTune_1521888, gTune_152188c, gTune_1521890, gTune_1521884;
extern float gA0, gA1, gA2;  // 0x01521894..0x0152189c, defined below
extern float gUpX;    // 0x15f66f8
extern float gUpY;    // 0x15f66fc
extern float gUpZ;    // 0x15f6700
extern float gT0;     // 0x15f65fc
extern float gT1;     // 0x15f6600
extern float gT2;     // 0x15f6604
extern char  gMat3;   // 0x15f672c
struct PropListPtr {
  SP::cPropertyList* mpObject;
  PropListPtr() : mpObject(0) {}
  SP::cPropertyList** operator&() {
    if (mpObject) {
      SP::cPropertyList* p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return &mpObject;
  }
  ~PropListPtr() { if (mpObject) mpObject->Release(); }
};
static inline void ReadFloat(SP::cPropertyList* list, uint32_t id, float& dst) {
  if (list) {
    EA::Variant const* p;
    if (list->GetProperty(id, &p) && p->mTypeId == 13)
      dst = *p->GetFloat();
  }
}
static inline void ReadFloatDeg(SP::cPropertyList* list, uint32_t id, float& dst) {
  if (list) {
    EA::Variant const* p;
    if (list->GetProperty(id, &p) && p->mTypeId == 13)
      dst = *p->GetFloat() * kDegToRad;
  }
}
namespace SP { struct cVec3 { float x, y, z; }; } using ::SP::cVec3;
struct cQuat { float x, y, z, w; };
typedef rw::math::fpu::Matrix33Template<float, 0> cMat33;
namespace EA { namespace Swarm { struct cTransform_s005a2600 { void PreRotateX(float a); }; } }  // SPGonzago/SPCinematicManager.cpp
struct cTransform {
  uint16_t mFlags;              // +0x00
  uint16_t mModificationCount;  // +0x02
  cVec3  mTranslation;          // +0x04
  float  mScale;                // +0x10
  cMat33 mRotation;             // +0x14
  void RotateY(float a);        // 0x4099b0
  void PreRotateX(float a) { ((EA::Swarm::cTransform_s005a2600*)this)->PreRotateX(a); }  // 0x5a2d90
  cTransform& operator=(const cTransform& x) {  // 0x537dc0
    ((cSPTransform*)this)->operator=(*(const cSPTransform*)&x);
    return *this;
  }
};
class cICameraController { public: virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); };
class IRef2_s0062_5e70 {
    public: virtual void r0();
    virtual void r1();
};
struct Depends {
  char pad00[0x5c];
  cVec3 mTargetCameraPositionOffset;   // +0x5c (this+0x6c)
  cVec3 mActualCameraPositionOffset;   // +0x68 (this+0x78)
};
class cCreatureCameraBase : public cICameraController, public IRef2_s0062_5e70 {
public:
  int padA[2];                 // +0x08
  SP::cCreatureCameraDepends_s0062_4fb0 mDepends;  // +0x10
  int mCameraInputState;       // +0x88
  int mCameraState;            // +0x8c
  int mCameraMode;             // +0x90
  int mDesiredCameraMode;      // +0x94
  tCameraData mCameraData;     // +0x98
  float mMouseSensitivityX;    // +0x154
  float mMouseSensitivityY;    // +0x158
  float mMouseSensitivityZ;    // +0x15c
  float mMinCameraPhi;         // +0x160
  float mMaxCameraPhi;         // +0x164
  float mMinCameraDistance;    // +0x168
  float mMaxCameraDistance;    // +0x16c
  float mNearClip;             // +0x170
  float mFarClip;              // +0x174
  float mTuning178;            // +0x178
  float mTuning17c;            // +0x17c
  float mTuning180;            // +0x180
  float mTuning184;            // +0x184
  float mTuning188;            // +0x188
  float mFieldOfViewX;         // +0x18c
  float mFieldOfViewY;         // +0x190
  char mCameraToWorld[0x38];   // +0x194
  bool mTransformNeedsUpdating; // +0x1cc
  char padTail[0x200 - 0x1cd];
  SP::cPropertyList* mpTuningProps;  // +0x200

  void AimTowardsTarget(int unused);              // 00625e70
  void InterpolateCameraPose();                            // 00625f70
  void ReloadTuning();                            // 00626290
  void CalculateCameraToWorldMatrix();            // 006268a0
  void SetInitialCameraValues(float theta, float pitch, float distance, const float* preTranslate);  // 00626b50
  void SetCurrentPolarCoords(float theta, float phi, float distance);  // 0x00625560
};
extern "C" Quaternion* __cdecl QuaternionFromFacingAndUp_0069b600(void* out, const void* facing, const void* up) throw(...);  // 0x69b600
struct cVec3; struct cQuat; cVec3 Vector3_Rotate(cVec3 const&, cQuat const&);
// ---- items of slice s00625e70 end

// ---- items of slice s00626db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gOffX;  // 0x15f6774
extern float gOffY;  // 0x15f6778
extern float gOffZ;  // 0x15f677c
extern uint32_t gMsgIds[];  // 0x13fdfa0
static inline void** Vt(void* p) { return *(void***)p; }
struct CameraRotationMatrix { cVec3 xAxis, yAxis, zAxis; };
struct CameraTransform {
  CameraRotationMatrix mRotation;             // +0x00 (0x24)
  cVec3  mTranslation;          // +0x24 (0xc -> 0x30)
  float  mScale;                // +0x30
  uint32_t mFlags;              // +0x34
};                              // size 0x38
struct PickSrc { void Accumulate(const PickSrc& o); };  // defined in SPGonzago/SPFruitManager.cpp
typedef void (__thiscall *Thiscall1)(void*);
typedef void (__thiscall *Thiscall2)(void*, const void*);
typedef void (__thiscall *ThiscallBool)(void*, bool);
struct cVec3Base_00627000 {
  float x, y, z;
  cVec3Base_00627000(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cVec3Ret_00627000 : cVec3Base_00627000 {
  cVec3Ret_00627000(const cVec3Base_00627000& v) : cVec3Base_00627000(v.x, v.y, v.z) {}
};
struct IUnknown32S { virtual void u0() = 0; virtual void u1() = 0; ~IUnknown32S() {} };
struct IHandlerS { virtual void h0() = 0; };
struct IHandlerRCS : IHandlerS { virtual void h0() = 0; ~IHandlerRCS() {} };
struct cICameraControllerS : IUnknown32S, IHandlerRCS { ~cICameraControllerS() {} };
struct RefCountVS { virtual void r0() = 0; int mRefCount; RefCountVS() : mRefCount(0) {} ~RefCountVS() {} };
struct cCreatureCameraBase_s0062_6db0;
struct cCreatureCameraBase_s0062_6db0 : cICameraControllerS, RefCountVS {
  float avatarX;               // +0x10
  float avatarY;               // +0x14
  float avatarZ;               // +0x18
  char  pad1c[0x18];
  float mAvatarMinZ;           // +0x34
  char  pad38[(0x74 - 0x38)];
  void* mAnimCreature;         // +0x74
  char  pad78[0x88 - 0x78];
  int   mCameraInputState;     // +0x88
  char  pad8c[0x98-0x8c];
  float currentPlayerTheta;    // +0x98
  char  pad9c[0xc4-0x9c];
  cVec3 desiredLookAtV;        // +0xc4
  cVec3 desiredPositionV;      // +0xd0
  cVec3 newPlatformPos;        // +0xdc
  cVec3 newPlatformVel;        // +0xe8
  cQuat newPlatformOri;        // +0xf4
  cQuat currentOri;            // +0x104
  cQuat newOri2;               // +0x114
  char  pad124[0x194-0x124];
  CameraTransform mCameraToWorld;   // +0x194
  bool  mTransformNeedsUpdating; // +0x1cc
  char  pad1cd[0x1d0-0x1cd];
  void* mpServer;              // +0x1d0
  void* mpHandler;             // +0x1d4
  void* mpIdArray;             // +0x1d8
  int   mnIdArrayCount;        // +0x1dc
  int   mnPriority;            // +0x1e0
  char  pad1e4[0x1ec-0x1e4];
  bool  mMouseLeft;            // +0x1ec
  bool  mMouseMiddle;          // +0x1ed
  bool  mMouseRight;           // +0x1ee
  bool  mbActive;              // +0x1ef
  char  pad1f0[0x200-0x1f0];
  void* mpShared;              // +0x200

  cVec3Ret_00627000 GetAudioAnchorPosition();     // 0x627000
  void GetCurrentCameraPosition(float* out);   // 0x626db0
  void Activate();                             // 0x627ca0
  void ReloadTuning();                         // 0x626290
  void InitCreatureData(void* pCreature);      // 0x627060
  void KeepCameraAboveGround();                         // 0x627660
  void UpdateDesiredLookAt();                  // 0x625a90
  void UpdateVelocity();                       // 0x625bf0
  void AimTowardsTarget(bool snap);            // 0x625e70
  cCreatureCameraBase_s0062_6db0(void* pShared);         // 0x6271f0
  ~cCreatureCameraBase_s0062_6db0();                      // 0x6275d0
};
static inline cVec3& desiredLookAt(cCreatureCameraBase_s0062_6db0* c) { return *(cVec3*)((char*)c + 0xe8); }
static inline cVec3& platformPosition(cCreatureCameraBase_s0062_6db0* c) { return *(cVec3*)((char*)c + 0x9c); }
static inline cVec3& platformVelocity(cCreatureCameraBase_s0062_6db0* c) { return *(cVec3*)((char*)c + 0xa8); }
static inline cQuat& platformOrientation(cCreatureCameraBase_s0062_6db0* c) { return *(cQuat*)((char*)c + 0xb4); }
static inline cQuat& newPlatformOrientation(cCreatureCameraBase_s0062_6db0* c) { return *(cQuat*)((char*)c + 0x114); }
static inline cVec3& desiredPositionTmp(cCreatureCameraBase_s0062_6db0* c) { return *(cVec3*)((char*)c + 0xdc); }
static inline cVec3& newPlatformVelSource(cCreatureCameraBase_s0062_6db0* c) { return *(cVec3*)((char*)c + 0x108); }
extern cVec3 gCamLocalPos;  // 0x15f65fc
extern cVec3 gCamForward;   // 0x15f6774
extern cVec3 gCamRight;     // 0x15f6720
struct cSPTransformR {
  uint16_t mFlags;
  uint16_t mModificationCount;
  cVec3 mTranslation;
  float mScale;
  cVec3 xAxis, yAxis, zAxis;
};
// Clamp_s0062_6db0: the vetted SseClamp in sse_helpers.h

static __forceinline void RotateDir(const cSPTransformR& t, float& x, float& y, float& z) {
  if (t.mFlags & 2) {
    float rx = (t.zAxis.x * z + t.yAxis.x * y) + t.xAxis.x * x;
    float ry = (t.zAxis.y * z + t.yAxis.y * y) + t.xAxis.y * x;
    float rz = (t.zAxis.z * z + t.yAxis.z * y) + t.xAxis.z * x;
    x = rx; y = ry; z = rz;
  }
}
struct CamView {
  char  pad00[0xd4];
  float currentPlayerPitch;     // +0xd4
  char  padd8[0xe8 - 0xd8];
  cVec3 desiredLookAt;          // +0xe8
  char  padf4[0x130 - 0xf4];
  float nonPenetratingPhi;      // +0x130
  bool  bPenetrating;           // +0x134
  char  pad135[0x170 - 0x135];
  float mNearClip;              // +0x170
  char  pad174[0x18c - 0x174];
  float mFieldOfViewX;          // +0x18c
  float mFieldOfViewY;          // +0x190
  cSPTransformR mCameraToWorld;  // +0x194
  char  pad1c[0x1f4 - 0x194 - sizeof(cSPTransformR)];
  void* mpQueryFn;              // +0x1f4
  void* mpQueryCtx;             // +0x1f8
  float mLastQuery;             // +0x1fc

  float QueryClearance(const cVec3* p) {      // 0x625600
    return ((SP::cCreatureCameraBase_s0062_4fb0*)this)->QueryHeight((const cSPVector3_s0062_4fb0*)p);
  }
};
// ---- items of slice s00626db0 end

// ---- items of slice s00627d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gEditorCameraTurnRate;   // 0x15219dc
extern float sRotateRateCache;          // 0x15f65cc
extern unsigned int sRotateRateGuard;   // 0x15f65d0
static const float kZoomRate = 30.30303f;   // 0x13fdfb4 = 30.30303
static const float kZoomScale = 0.015f;  // 0x13f9324 = 0.015
struct cSPBoundingBox_s0062_7d50 {
    RwVector3 mMin;
    RwVector3 mMax;
};
namespace SP {
struct tAvatarData_s0062_7d50 {
    Vector3Copy mPosition;      // +0x00
    Quaternion mOrientaion;  // +0x0c
    cSPBoundingBox_s0062_7d50 mLocalExtents;   // +0x1c
    RwVector3 mVelocity;       // +0x34
    Vector3Copy mDestination;   // +0x40
    RwVector3 mWASDDirection;  // +0x4c
    bool mbWASD;
    bool mbWASDTurning;
};
}
namespace SP {
struct cAnimatingCreature_s0062_7d50 {
    int pad0;
    Vector3Copy mPos;      // +4
    char pad1[0x3c - 0x10];
    float mScale;          // +0x3c
    char pad2[0x17c - 0x40];
    int** mpIndexPtr;      // +0x17c
};
}
namespace SP {
class cCreatureCameraDepends_s0062_7d50 {
public:
    tAvatarData_s0062_7d50 mAvatar;                       // +0x00
    RwVector3 mTargetCameraPositionOffset;    // +0x5c
    RwVector3 mActualCameraPositionOffset;    // +0x68
    cAnimatingCreature_s0062_7d50* mAnimCreature;         // +0x74
    cCreatureCameraDepends_s0062_7d50();                  // 0x6281c0
    void SetTargetOffset(Vector3Copy v, bool snap);   // 0x6280d0
    void SetLocalExtents();                    // 0x628100
    void UpdateOffsets(float dt) { ((cCreatureCameraDepends_s0062_4fb0*)this)->UpdateOffsets(dt); }  // 0x625750
    void OnKeyUp_SendMessage(int key, int unused);    // 0x628230
    void OnKeyDown_SendMessage(int key, int unused);  // 0x628340
};
}
namespace SP {
class cICameraController_s0062_7d50 { public: virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); };
}
namespace SP {
struct tCameraData_s0062_7d50 {
    float dt;                                   // +0x00
    RwVector3 platformPosition;                // +0x04
    RwVector3 platformVelocity;                // +0x10
    Quaternion platformOrientation;          // +0x1c
    RwVector3 avatarPosition;                  // +0x2c
    float currentPlayerTheta;                   // +0x38
    float currentPlayerPitch;                   // +0x3c
    float currentPlayerDistance;                // +0x40
    RwVector3 desiredPosition;                 // +0x44
    RwVector3 desiredLookAt;                   // +0x50
    float mDesiredLookAtXOffset;                // +0x5c
    float mDesiredLookAtYOffset;                // +0x60
    RwVector3 newPlatformPosition;             // +0x64
    RwVector3 newPlatformVelocity;             // +0x70
    Quaternion newPlatformOrientation;       // +0x7c
    float desiredPlayerTheta;                   // +0x8c
    float desiredPlayerPitch;                   // +0x90
    float desiredPlayerDistance;                // +0x94
    float nonPenetratingPhi;                    // +0x98
    bool bPenetrating;                          // +0x9c
    RwVector3 currentPreTranslate;             // +0xa0
    RwVector3 desiredPreTranslate;             // +0xac
    bool bTransitioning;                        // +0xb8
};
}
namespace SP {
struct ICameraHelper {   // object passed to Update (field-of-view / projection owner)
    float GetFovBase() { return ((cViewer*)this)->GetFieldOfView(); }                  // 0x7c40a0
    float GetFovAspect() { return ((cViewer*)this)->GetAspectRatio(); }                // 0x7c40e0
    void SetViewMatrix(void* pMatrix) { ((cViewer*)this)->SetBasisPtr(pMatrix); }      // 0x7c4d00
    void SetNearClip(float f) { ((cViewer*)this)->SetNearClip(f); }                    // 0x7c4ba0
    void SetFarClip(float f) { ((cViewer*)this)->SetFarClip(f); }                      // 0x7c4bc0
};
}
namespace SP {
class cCreatureCameraBase_s0062_7d50 : public cICameraController_s0062_7d50, public IRef2 {
public:
    int padA[2];
    cCreatureCameraDepends_s0062_7d50 mDepends;            // +0x10
    int mCameraInputState;                      // +0x88
    int mCameraState;                           // +0x8c
    int mCameraMode;                            // +0x90
    int mDesiredCameraMode;                     // +0x94
    tCameraData_s0062_7d50 mCameraData;                    // +0x98
    float mMouseSensitivityX;                   // +0x154
    float mMouseSensitivityY;                   // +0x158
    float mMouseSensitivityZ;                   // +0x15c
    float mMinCameraPhi;                        // +0x160
    float mMaxCameraPhi;                        // +0x164
    float mMinCameraDistance;                   // +0x168
    float mMaxCameraDistance;                   // +0x16c
    float mNearClip;                            // +0x170
    float mFarClip;                             // +0x174
    char padC[0x18c - 0x178];
    float mFieldOfViewX;                        // +0x18c
    float mFieldOfViewY;                        // +0x190
    char mCameraToWorld[0x38];                  // +0x194

    void UpdateCamera(float dt);                // 0x627d50
    void Update(unsigned ticks, ICameraHelper* pHelper);   // 0x627eb0
};
}
// ---- items of slice s00627d50 end

// @ 0x00624eb0
bool SP::cCreatureCameraBase::Shutdown()
{
    Deactivate();
    return true;
}

// @ 0x00624ec0
void SP::cCreatureCameraBase::Deactivate()
{
    if (mbActive) {
        mMouseLeftButton = false;
        mMouseMiddleButton = false;
        mMouseRightButton = false;
        _ReadWriteBarrier();
        EA::Messaging::Server* pServer = mMessageRegistration.mpServer;
        if (pServer) {
            mMessageRegistration.mpServer = 0;
            EA::Messaging::RemoveHandler(pServer, mMessageRegistration.mpHandler, mMessageRegistration.mpIdArray,
                                         mMessageRegistration.mnIdArrayCount, mMessageRegistration.mnPriority);
        }
        mbActive = false;
    }
}

// @ 0x00624f20
bool SP::cCreatureCameraBase::OnKeyDown(unsigned int a, unsigned int b)
{
    if (mbEnabled) {
        void* r = ((IWinMgr*)::SP::WindowManager())->GetInputCapture();
        SP::cSPUIAssetBrowser* ab = SP::AssetBrowser();
        if (!r && !ab->mNewFeedList)
            mDepends.OnKeyDown_SendMessage(a, b);
    }
    return false;
}

// @ 0x00624f70
bool SP::cCreatureCameraBase::OnKeyUp(unsigned int a, unsigned int b)
{
    if (mbEnabled)
        mDepends.OnKeyUp_SendMessage(a, b);
    return false;
}

// @ 0x00624f90
void SP::cCreatureCameraBase::OnFocusChange(bool v)
{
    if (!v)
        mCameraInputState = (SP::cCreatureCameraBase::eCameraInputState)(0);
}

// @ 0x00624fb0
bool SP::cCreatureCameraBase::OnMouseUp(unsigned int button, float x, float y, unsigned int state)
{
    if (!mbEnabled)
        return true;
    switch (button) {
    case 1000:
        mMouseLeftButton = false;
        break;
    case 0x3e9:
        mMouseMiddleButton = false;
        break;
    case 0x3ea:
        mMouseRightButton = false;
        break;
    }
    mMouseX = x;
    mMouseY = y;
    return false;
}

// @ 0x00625010
bool SP::cCreatureCameraBase::OnMouseMove(float x, float y, unsigned int state)
{
    float oldX = mMouseX;
    float oldY = mMouseY;
    mMouseX = x;
    mMouseY = y;
    if ((mMouseRightButton || mMouseMiddleButton) && !mMouseLeftButton) {
        float dx = x - oldX;
        float dy = y - oldY;
        float yaw = -(mMouseSensitivityX * SseClamp(dx, -20.0f, 20.0f));
        float pitch = mMouseSensitivityY * SseClamp(dy, -20.0f, 20.0f);
        if (yaw < 0.0f)
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(1);
        else if (yaw > 0.0f)
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(2);
        else if (pitch > 0.0f)
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(6);
        else if (pitch < 0.0f)
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(7);
        else
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(0);
        mCameraData.desiredPlayerTheta += yaw;
        if (dy < 0.0f && mCameraData.bPenetrating && mCameraData.nonPenetratingPhi > 0.0f)
            pitch = 0.0f;
        mCameraData.desiredPlayerPitch = SseClamp(mCameraData.desiredPlayerPitch + pitch, mMinCameraPhi, mMaxCameraPhi);
        MsgServer()->PostMessage(0x52f180, 0x1c, 0);
    }
    return false;
}

// @ 0x006251f0
bool SP::cCreatureCameraBase::OnMouseWheel(int delta, float x, float y, unsigned int state)
{
    if (!mbEnabled)
        return true;
    if (state == 0) {
        if (delta > 0)
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(4);
        else
            mCameraState = (SP::cCreatureCameraBase::eCameraInputState)(((delta >= 0) - 1) & 5);
        mCameraData.desiredPlayerDistance = (1.0f - (float)delta * mMouseSensitivityZ) * mCameraData.desiredPlayerDistance;
        MsgServer()->PostMessage(0x52f180, 0x1d, 0);
    }
    return false;
}

// @ 0x00625270
void SP::cCreatureCameraBase::Zoom(float f)
{
    mCameraData.desiredPlayerDistance = (f + 1.0f) * mCameraData.desiredPlayerDistance;
}

// @ 0x006252a0
void SP::cCreatureCameraBase::RotateLeftRight(float f)
{
    mCameraData.desiredPlayerTheta = f + mCameraData.desiredPlayerTheta;
}

// @ 0x006252c0
#include <math.h>
__declspec(noinline) void SP::cCreatureCameraBase::NormalizeTheta()
{
  SP::cCreatureCameraBase::tCameraData* __restrict camera = &mCameraData;
  if (fabsf(camera->desiredPlayerTheta - camera->currentPlayerTheta) < 1.52587890625e-05f) {
    if (camera->currentPlayerTheta > kHalfTurn && camera->desiredPlayerTheta > kHalfTurn) {
      camera->currentPlayerTheta -= kHalfTurn;
      camera->desiredPlayerTheta -= kHalfTurn;
    } else if (camera->currentPlayerTheta < -kHalfTurn && camera->desiredPlayerTheta < -kHalfTurn) {
      camera->currentPlayerTheta += kHalfTurn;
      camera->desiredPlayerTheta += kHalfTurn;
    }
  }
}

// @ 0x00625350
namespace SP {
void cCreatureCameraBase_s0062_4fb0::SetHeightCallback(void* fn, void* pUser)
{
    *(void**)&mpHeightFn = fn;
    mpHeightUser = pUser;
    mCachedHeight = 0.0f;
}
}  // namespace SP

// @ 0x00625380
namespace SP {
bool cCreatureCameraBase_s0062_4fb0::HandleMessage(unsigned messageID, void* pMsg)
{
    unsigned v = 0;
    switch (messageID) {
    case 0x3d72520:
    case 0x3d7252c:
    case 0x3d7253e:
    case 0x3d72548:
        v = *(unsigned*)((char*)pMsg + 8);
    }
    switch (messageID) {
    case 0x3d72520:
        mDepends.mAnimCreature = (cAnimatingCreature_s0062_4fb0*)(unsigned)(0 < v);
        break;
    case 0x3d7252c:
        mDepends.mAnimCreature = (cAnimatingCreature_s0062_4fb0*)(0 < v ? 2 : 0);
        break;
    case 0x3d7253e:
        mDepends.mAnimCreature = (cAnimatingCreature_s0062_4fb0*)(0 < v ? 4 : 0);
        break;
    case 0x3d72548:
        mDepends.mAnimCreature = (cAnimatingCreature_s0062_4fb0*)(0 < v ? 5 : 0);
        break;
    case 0x3d72502:
        mDepends.mAnimCreature = (cAnimatingCreature_s0062_4fb0*)3;
        break;
    }
    mCameraInputState = (eCameraInputState)(unsigned)mDepends.mAnimCreature;
    return false;
}
}  // namespace SP

// @ 0x006254f0
bool SP::cCreatureCameraBase::OnMouseDown(unsigned int button, float x, float y, unsigned int state)
{
    if (!mbEnabled)
        return true;
    switch (button) {
    case 1000:
        mMouseLeftButton = true;
        break;
    case 0x3e9:
        mMouseMiddleButton = true;
        break;
    case 0x3ea:
        mMouseRightButton = true;
        break;
    }
    mMouseX = x;
    mMouseY = y;
    if (mMouseLeftButton)
        mDesiredCameraMode = (SP::cCreatureCameraBase::eCameraMode)(0);
    return true;
}

// @ 0x00625560
void SP::cCreatureCameraBase::SetCurrentPolarCoords(float theta, float phi, float dist)
{
    mCameraData.currentPlayerTheta = theta;
    mCameraData.currentPlayerPitch = SseClamp(phi, mMinCameraPhi, mMaxCameraPhi);
    float d = max_(0.1f, dist);
    mTransformNeedsUpdating = true;
    mCameraData.currentPlayerDistance = d;
}

// @ 0x00625600
namespace SP {
__declspec(noinline) float cCreatureCameraBase_s0062_4fb0::QueryHeight(const cSPVector3_s0062_4fb0* pPos)
{
    float r = 0.0f;
    if (mpHeightFn && mpHeightUser) {
        Vector3Copy tmp = *(const Vector3Copy*)pPos;
        float h = mpHeightFn(mpHeightUser, (cSPVector3_s0062_4fb0*)&tmp);
        r = h;
        if (h >= 0.4f)
            r = mCachedHeight;
    }
    mCachedHeight = r;
    return r;
}
}  // namespace SP

// @ 0x006256a0
namespace SP {
void cCreatureCameraDepends_s0062_4fb0::InitAvatarData()
{
    mAvatar.mPosition.x = 0.0f;
    mAvatar.mPosition.y = 0.0f;
    mAvatar.mPosition.z = 0.0f;
    Vector3Copy facing = NegateVecC(*(const Vector3Copy*)&kAvatarCameraOffset);
    Quaternion q;
    mAvatar.mOrientaion = *QuaternionFromFacingAndUp_0069b600(&q, &facing, &kAvatarUp);
    mAvatar.mDestination = Vector3Copy(0.0f, 0.0f, 0.0f);
}
}  // namespace SP

// @ 0x00625750
namespace SP {
__declspec(noinline) void cCreatureCameraDepends_s0062_4fb0::UpdateOffsets(float dt)
{
    if (mAnimCreature) {
        FUN_006280d0(mAnimCreature->mPos, 0);
    }
    float t = SseClamp(dt, 0.01f, 0.15f);
    mActualCameraPositionOffset += (mTargetCameraPositionOffset - mActualCameraPositionOffset) * t * 10.0f;
}
}  // namespace SP

// Vector helpers of the camera set-up. The scale is taken by reference: retail reads it again for each component.
__forceinline Vector3Copy Subtract(const cSPVector3_s0062_4fb0& a, const cSPVector3_s0062_4fb0& b) { return Vector3Copy(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vector3Copy Add(const cSPVector3_s0062_4fb0& a, const Vector3Copy& b) { return Vector3Copy(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vector3Copy Scale(const float& s, const cSPVector3_s0062_4fb0& v) { return Vector3Copy(s * v.x, s * v.y, s * v.z); }
__forceinline void SetVector(cSPVector3_s0062_4fb0& out, const Vector3Copy& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// @ 0x00625830
namespace SP {
__declspec(noinline) void cCreatureCameraBase_s0062_4fb0::InitCameraData()
{
    mCameraData.newPlatformPosition = kCameraZeroVector;
    mCameraData.newPlatformVelocity = kCameraZeroVector;
    mCameraData.newPlatformOrientation = kIdentityQuat;
    mCameraData.currentPreTranslate = kCameraZeroVector;
    mCameraData.desiredPreTranslate = kCameraZeroVector;
    cCreatureCameraDepends_s0062_4fb0* pDep = &mDepends;
    pDep->InitAvatarData();
    if (!pDep->mAnimCreature) {
        pDep->mActualCameraPositionOffset = kCameraZeroVector;
        pDep->mTargetCameraPositionOffset = kCameraZeroVector;
    }
    SetVector(mCameraData.platformPosition, Subtract(pDep->mAvatar.mPosition, kAvatarCameraOffset));
    mCameraData.platformOrientation = mDepends.mAvatar.mOrientaion;
    mCameraData.platformVelocity = kCameraZeroVector;
    SetVector(mCameraData.avatarPosition, Add(pDep->mAvatar.mPosition, Scale(mDepends.mAvatar.mLocalExtents.mMax.z, kAvatarUp)));
    mCameraData.desiredLookAt = mCameraData.avatarPosition;
    mCameraData.mDesiredLookAtYOffset = 0.0f;
    mCameraData.mDesiredLookAtXOffset = 0.0f;
    SetVector(mCameraData.desiredPosition, Subtract(mCameraData.avatarPosition, kAvatarCameraOffset));
}
}  // namespace SP

// @ 0x00625a90
void SP::cCreatureCameraBase::UpdateDesiredLookAt()
{
    struct Ops {
        static __forceinline cSPVector3_s0062_4fb0 Add(const cSPVector3_s0062_4fb0& p, const cSPVector3_s0062_4fb0& q) {
            cSPVector3_s0062_4fb0 r;
            r.x = p.x + q.x;
            r.y = p.y + q.y;
            r.z = p.z + q.z;
            return r;
        }
        static __forceinline cSPVector3_s0062_4fb0 AddXzy(const cSPVector3_s0062_4fb0& p, const cSPVector3_s0062_4fb0& q) {
            cSPVector3_s0062_4fb0 r;
            r.x = p.x + q.x;
            r.z = p.z + q.z;
            r.y = p.y + q.y;
            return r;
        }
    };
    int u0 = 0, u1 = 0;
    cSPVector3_s0062_4fb0 b = Ops::Add(kAvatarUp * (mDepends.mAvatar.mLocalExtents.mMax.z * 0.5f), *(const cSPVector3_s0062_4fb0*)&mDepends.mAvatar.mPosition);
    float q = (mDepends.mAvatar.mLocalExtents.mMax.z * 0.5f) * 0.25f;
    float e = q + (mDepends.mAvatar.mLocalExtents.mMax.z * 0.5f);
    cSPVector3_s0062_4fb0 a = Ops::Add(kAvatarUp * e, *(const cSPVector3_s0062_4fb0*)&mDepends.mAvatar.mPosition);
    float t = (mCameraData.currentPlayerDistance - mMinCameraDistance) / (mMaxCameraDistance - mMinCameraDistance);
    t = SseClamp(t, 0.0f, 1.0f);
    cSPVector3_s0062_4fb0 lookAt = Ops::AddXzy((b - a) * t, a);
    *(cSPVector3_s0062_4fb0*)&mCameraData.avatarPosition = lookAt;
}

inline cSPVector3 ScaledVector(const cSPVector3& v, float scale)
{
    cSPVector3 r;
    r.x = v.x * scale;
    r.y = v.y * scale;
    r.z = v.z * scale;
    return r;
}
inline RwVector3 VectorDifference(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
inline cSPVector3 VectorSum(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
inline void AddVector(cSPVector3& sum, const cSPVector3& v) { sum.x += v.x; sum.y += v.y; sum.z += v.z; }
inline void AddVectorCopy(cSPVector3& sum, cSPVector3 v) { sum.x += v.x; sum.y += v.y; sum.z += v.z; }
inline void SetVector(cSPVector3& to, cSPVector3 from) { to.x = from.x; to.y = from.y; to.z = from.z; }
inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline float VectorLengthSquared(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }
// @ 0x00625bf0
#include <math.h>
namespace SP {
void cCreatureCameraBase_s0062_4fb0::UpdateVelocity()
{
    SetVector((cSPVector3&)mCameraData.newPlatformVelocity, ScaledVector((cSPVector3&)mCameraData.platformVelocity, (float)exp(mCameraData.dt / kHalfLifeTime * -0.30103f)));
    if (VectorLength((cSPVector3&)mCameraData.newPlatformVelocity) < 0.01f)
        mCameraData.newPlatformVelocity = kCameraZeroVector;

    // Accelerate towards the velocity that reaches the desired position, by at most kVelocityAccel.
    cSPVector3 change = VectorDifference((cSPVector3&)mCameraData.desiredPosition, (cSPVector3&)mCameraData.platformPosition);
    if (VectorLength(change) > 0.01f) {
        SetVector(change, VectorDifference(ScaledVector(change, 1.0f / kVelocityRate), (cSPVector3&)mCameraData.newPlatformVelocity));
        const float maxChange = kVelocityAccel * mCameraData.dt;
        const float lengthSquared = VectorLengthSquared(change);
        if (lengthSquared > maxChange * maxChange) {
            const float scale = maxChange / sqrtf(lengthSquared);
            change.x *= scale;
            change.y *= scale;
            change.z *= scale;
        }
        AddVector((cSPVector3&)mCameraData.newPlatformVelocity, change);
    }

    const cSPVector3& velocity = (cSPVector3&)mCameraData.newPlatformVelocity;
    SetVector((cSPVector3&)mCameraData.newPlatformPosition,
              VectorSum((cSPVector3&)mCameraData.platformPosition,
                        cSPVector3(velocity.x * mCameraData.dt, velocity.y * mCameraData.dt, velocity.z * mCameraData.dt)));
}
}  // namespace SP

// @ 0x00625e70
void SP::cCreatureCameraBase::AimTowardsTarget(bool unused)
{
  cSPVector3 facing;
  facing.x = mCameraData.desiredLookAt.x - mCameraData.newPlatformPosition.x;
  facing.y = mCameraData.desiredLookAt.y - mCameraData.newPlatformPosition.y;
  facing.z = mCameraData.desiredLookAt.z - mCameraData.newPlatformPosition.z;
  cSPVector3 up;
  up.x = kAvatarUp.x;
  up.y = kAvatarUp.y;
  up.z = kAvatarUp.z;
  float lengthSquared = facing.y * facing.y;
  lengthSquared += facing.z * facing.z;
  lengthSquared += facing.x * facing.x;
  float inverseLength = 1.0f / sqrt(lengthSquared);
  facing.x *= inverseLength;
  facing.y *= inverseLength;
  facing.z *= inverseLength;
  Quaternion rotation;
  Quaternion& newOrientation = mCameraData.newPlatformOrientation;
  newOrientation = *QuaternionFromFacingAndUp_0069b600(&rotation, &facing, &up);
}

inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }
inline float Approach(float current, float target, float time, float halfLife) { return (target - current) * (1.0f - (float)exp(time / halfLife * -0.30103f)) + current; }
inline cSPVector3 ScaledBy(const cSPVector3& v, const float& s) { cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline cSPVector3 DifferenceOf(const cSPVector3& a, const cSPVector3& b) { cSPVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline cSPVector3 SumOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 Stretched(cSPVector3 v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
inline cSPVector3 NormalizedOf(const cSPVector3& v)
{
    cSPVector3 n(v);
    float d = v.z * v.z;
    d += v.y * v.y;
    d += v.x * v.x;
    const float s = 1.0f / sqrtf(d);
    n.x *= s;
    n.y *= s;
    n.z *= s;
    return n;
}
inline void SetTo(RwVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }

// Turns v around the axis; the result lies in *out.
static __forceinline const cSPVector3& RotateAround(cSPVector3* out, cSPVector3 v, const cSPVector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const cSPVector3 scaled = Stretched(axis, sinf(half));
    cQuat turn;
    turn.w = cosf(half);
    SetTo((RwVector3&)turn, scaled);
    return *((cSPVector3* (__cdecl*)(cSPVector3*, const cSPVector3&, const cQuat&))Vector3_Rotate)(out, v, turn);
}

inline void CopyUp(cSPVector3& v, const RwVector3& w) { v.x = w.x; v.y = w.y; v.z = w.z; }
inline void CopyYZ(cSPVector3& v, const cSPVector3& w) { v.y = w.y; v.z = w.z; }
inline cSPVector3 FlattenArm(const cSPVector3& result, cSPVector3 up)
{
    cSPVector3 turned;
    turned.x = result.x;
    CopyYZ(turned, result);
    const float& y = turned.y;
    const float& z = turned.z;
    float d = z * up.z;
    d += y * up.y;
    d += turned.x * up.x;
    const cSPVector3 flat = DifferenceOf(turned, Stretched(up, d));
    const cSPVector3 away = NormalizedOf(flat);

    return away;
}

// @ 0x00625f70
void cCreatureCameraBase::InterpolateCameraPose()
{
    const float minimum = mMinCameraDistance;
    const float& target = Larger(mCameraData.desiredPlayerDistance, minimum);
    const float before = mCameraData.currentPlayerDistance;
    mCameraData.desiredPlayerDistance = target;
    const float dt = mCameraData.dt;
    const float distance = mCameraData.currentPlayerDistance =
        Approach(before, mCameraData.desiredPlayerDistance, dt, mTuning188);

    cSPVector3 up;
    CopyUp(up, (const RwVector3&)kAvatarUp);
    mCameraData.currentPlayerTheta =
        Approach(mCameraData.currentPlayerTheta, mCameraData.desiredPlayerTheta, dt, mTuning180);

    // Turn the arm around the up axis, then keep only its part in the ground plane.
    const cSPVector3 arm = DifferenceOf(mCameraData.desiredLookAt, mCameraData.desiredPosition);
    cSPVector3 storage;
    const cSPVector3* __restrict input = &RotateAround(&storage, arm, up, mCameraData.currentPlayerTheta);
    const cSPVector3& result = *input;
    const cSPVector3 away = FlattenArm(result, up);

    const float pitch = mCameraData.currentPlayerPitch =
        Approach(mCameraData.currentPlayerPitch, mCameraData.desiredPlayerPitch, dt, mTuning184);
    SetTo(mCameraData.desiredPosition,
          SumOf(DifferenceOf(mCameraData.desiredLookAt, ScaledBy(away, cosf(pitch) * distance)),
                ScaledBy(up, sinf(pitch) * distance)));
}

// @ 0x00626290
void cCreatureCameraBase::ReloadTuning()
{
  SP::cIPropertyManager* pm = SP::PropertyManager();
  PropListPtr list;
  ReadFloat(mpTuningProps, 0x01102b20, mNearClip);
  ReadFloat(mpTuningProps, 0x01102b2f, mFarClip);
  ReadFloat(mpTuningProps, 0x00fe243b, mMinCameraPhi);
  ReadFloat(mpTuningProps, 0x00fe243f, mMaxCameraPhi);
  // degrees to radians as a literal: the extern const kDegToRad could alias the first store, so cl would reload it
  mMinCameraPhi *= 0.017453292f;
  mMaxCameraPhi *= 0.017453292f;
  ReadFloat(mpTuningProps, 0x303eb34d, mMinCameraDistance);
  ReadFloat(mpTuningProps, 0x703eb357, mMaxCameraDistance);

  if (pm->GetPropertyList(0xceadeb40, gCameraTuningGroup, &list)) {
    SP::cPropertyList* l = list.mpObject;
    if (l) {
      EA::Variant const* p;
      if (l->GetProperty(0xb060e649, &p) && p->mTypeId == 9) {
        unsigned mode = *(unsigned*)p->GetInt();
        if (mode <= 0u)
          mCameraMode = mode;
      }
    }
    ReadFloatDeg(list.mpObject, 0xf06d1e9b, mMouseSensitivityX);
    ReadFloatDeg(list.mpObject, 0x306d1e9e, mMouseSensitivityY);
    ReadFloat(list.mpObject, 0x506d1ea0, mMouseSensitivityZ);
    ReadFloat(list.mpObject, 0x126ecc27, gTune_1521888);
    ReadFloat(list.mpObject, 0xe815bc27, gTune_152188c);
    ReadFloat(list.mpObject, 0xb5f3ddd9, gTune_1521890);
    ReadFloat(list.mpObject, 0x01a57b85, (float&)kVelocityAccel);
    ReadFloat(list.mpObject, 0x01a57b91, (float&)kVelocityRate);
    ReadFloat(list.mpObject, 0x01a57b9b, gTune_1521884);
    ReadFloat(list.mpObject, 0xd03ee49b, mTuning178);
    ReadFloat(list.mpObject, 0x703ee4a1, mTuning17c);
    ReadFloat(list.mpObject, 0x503ee4a2, mTuning180);
    ReadFloat(list.mpObject, 0x303ee4a4, mTuning184);
    ReadFloat(list.mpObject, 0xf03ee4a8, mTuning188);
    ReadFloat(list.mpObject, 0xaac5a161, gA0);
    ReadFloat(list.mpObject, 0x7932c8c4, gA1);
    ReadFloat(list.mpObject, 0xf7e0935e, gA2);
  }
}

// Transform steps that retail inlines.
static inline cSPVector3 RotateVector(const cMat33& m, const cSPVector3& v)
{
  cSPVector3 r;
  r.x = (m.yAxis.x * v.y + m.zAxis.x * v.z) + m.xAxis.x * v.x;
  r.y = (m.yAxis.y * v.y + m.zAxis.y * v.z) + m.xAxis.y * v.x;
  r.z = (m.yAxis.z * v.y + m.zAxis.z * v.z) + m.xAxis.z * v.x;
  return r;
}
static inline void PreTranslateBy(cTransform& t, const float& scale, const cSPVector3& v)
{
  cSPVector3 scaled;
  scaled.x = scale * v.x;
  scaled.y = scale * v.y;
  scaled.z = scale * v.z;
  AddVector((cSPVector3&)t.mTranslation, RotateVector(t.mRotation, scaled));
  t.mFlags |= 4;
  t.mModificationCount = t.mModificationCount + 1;
}
static inline void PostTranslateBy(cTransform& t, const cSPVector3& v)
{
  cSPVector3& translation = (cSPVector3&)t.mTranslation;
  float x = translation.x + v.x;
  float y = translation.y + v.y;
  float z = translation.z + v.z;
  translation.x = x;
  translation.y = y;
  translation.z = z;
  t.mFlags |= 4;
  t.mModificationCount = t.mModificationCount + 1;
}

// @ 0x006268a0
__declspec(noinline) void cCreatureCameraBase::CalculateCameraToWorldMatrix()
{
  cTransform t;
  t.mFlags = 0;
  t.mModificationCount = 0;
  cSPVector3& translation = (cSPVector3&)t.mTranslation;
  translation.x = gT0;
  translation.y = gT1;
  translation.z = gT2;
  t.mScale = 1.0f;
  t.mRotation.Assign(*(const cMat33*)&gMat3);
  t.RotateY(mCameraData.currentPlayerTheta);
  t.PreRotateX(-mCameraData.currentPlayerPitch);
  if (mCameraData.bTransitioning) {
    cSPVector3& preTranslate = (cSPVector3&)mCameraData.desiredPreTranslate;
    preTranslate.x = 0.0f;
    preTranslate.y = -mCameraData.currentPlayerDistance;
    preTranslate.z = mCameraData.desiredLookAt.z;
    PreTranslateBy(t, t.mScale, (cSPVector3&)mCameraData.currentPreTranslate);
  } else {
    PreTranslateBy(t, t.mScale, cSPVector3(0.0f, -mCameraData.currentPlayerDistance, mCameraData.desiredLookAt.z));
  }
  PostTranslateBy(t, (cSPVector3&)((Depends*)&mDepends)->mActualCameraPositionOffset);
  *(cTransform*)mCameraToWorld = t;
  mTransformNeedsUpdating = false;
}

// Same rotation and pre-translation as above; only the order of the sums differs.
static inline cSPVector3 RotateVectorXZY(const cMat33& m, const cSPVector3& v)
{
  cSPVector3 r;
  r.x = (m.xAxis.x * v.x + m.zAxis.x * v.z) + m.yAxis.x * v.y;
  r.y = (m.xAxis.y * v.x + m.zAxis.y * v.z) + m.yAxis.y * v.y;
  r.z = (m.zAxis.z * v.z + m.yAxis.z * v.y) + m.xAxis.z * v.x;
  return r;
}
static inline void PreTranslateByXZY(cTransform& t, const float& scale, const cSPVector3& v)
{
  cSPVector3 scaled;
  scaled.x = scale * v.x;
  scaled.y = scale * v.y;
  scaled.z = scale * v.z;
  AddVector((cSPVector3&)t.mTranslation, RotateVectorXZY(t.mRotation, scaled));
  t.mFlags |= 4;
  t.mModificationCount = t.mModificationCount + 1;
}
// @ 0x00626b50
void cCreatureCameraBase::SetInitialCameraValues(float theta, float pitch, float distance, const float* preTranslate)
{
  ((SP::cCreatureCameraBase*)this)->SetCurrentPolarCoords(-theta, pitch, distance);
  cTransform t;
  t.mFlags = 0;
  t.mModificationCount = 0;
  cSPVector3& translation = (cSPVector3&)t.mTranslation;
  translation.x = gT0;
  translation.y = gT1;
  translation.z = gT2;
  t.mScale = 1.0f;
  t.mRotation.Assign(*(const cMat33*)&gMat3);
  Depends* offsets = (Depends*)&mDepends;
  offsets->mActualCameraPositionOffset = *(const cVec3*)&kCameraZeroVector;
  offsets->mTargetCameraPositionOffset = *(const cVec3*)&kCameraZeroVector;
  const cSPVector3& translate = *(const cSPVector3*)preTranslate;
  mCameraData.currentPreTranslate = translate;
  cSPVector3& desired = (cSPVector3&)mCameraData.desiredPreTranslate;
  mCameraData.desiredPreTranslate.x = 0.0f;
  desired.y = -mCameraData.desiredPlayerDistance;
  desired.z = mCameraData.desiredLookAt.z;
  t.RotateY(mCameraData.currentPlayerTheta);
  t.PreRotateX(-mCameraData.currentPlayerPitch);
  PreTranslateByXZY(t, t.mScale, translate);
  PostTranslateBy(t, (cSPVector3&)((Depends*)&mDepends)->mActualCameraPositionOffset);
  *(cTransform*)mCameraToWorld = t;
  mTransformNeedsUpdating = false;
  mCameraData.bTransitioning = true;
}

// @ 0x00626db0
void cCreatureCameraBase_s0062_6db0::GetCurrentCameraPosition(float* out)
{
  cSPTransformR& xf = *(cSPTransformR*)((char*)this + 0x194);
  if (*(uint8_t*)((char*)this + 0x1cc) != 0) {
    ((::cCreatureCameraBase*)this)->CalculateCameraToWorldMatrix();
  }
  float* __restrict pOut = out;
  float x = gT0, y = gT1, z = gT2;
  pOut[0] = x;
  pOut[1] = y;
  pOut[2] = z;
  if ((xf.mFlags & 2) != 0) {
    float rx = (xf.zAxis.x * z + xf.yAxis.x * y) + xf.xAxis.x * x;
    float ry = (xf.zAxis.y * z + xf.yAxis.y * y) + xf.xAxis.y * x;
    float rz = (xf.zAxis.z * z + xf.yAxis.z * y) + xf.xAxis.z * x;
    _ReadWriteBarrier();
    pOut[0] = rx;
    pOut[1] = ry;
    pOut[2] = rz;
  }
  if (0) {
    int a[520];
    a[0]=0;a[1]=0;a[2]=0;a[3]=0;a[4]=0;a[5]=0;a[6]=0;a[7]=0;a[8]=0;a[9]=0;a[10]=0;a[11]=0;a[12]=0;a[13]=0;a[14]=0;a[15]=0;
    a[16]=0;a[17]=0;a[18]=0;a[19]=0;a[20]=0;a[21]=0;a[22]=0;a[23]=0;a[24]=0;a[25]=0;a[26]=0;a[27]=0;a[28]=0;a[29]=0;a[30]=0;a[31]=0;
    a[32]=0;a[33]=0;a[34]=0;a[35]=0;a[36]=0;a[37]=0;a[38]=0;a[39]=0;a[40]=0;a[41]=0;a[42]=0;a[43]=0;a[44]=0;a[45]=0;a[46]=0;a[47]=0;
    a[48]=0;a[49]=0;a[50]=0;a[51]=0;a[52]=0;a[53]=0;a[54]=0;a[55]=0;a[56]=0;a[57]=0;a[58]=0;a[59]=0;a[60]=0;a[61]=0;a[62]=0;a[63]=0;
    a[64]=0;a[65]=0;a[66]=0;a[67]=0;a[68]=0;a[69]=0;a[70]=0;a[71]=0;a[72]=0;a[73]=0;a[74]=0;a[75]=0;a[76]=0;a[77]=0;a[78]=0;a[79]=0;
    a[80]=0;a[81]=0;a[82]=0;a[83]=0;a[84]=0;a[85]=0;a[86]=0;a[87]=0;a[88]=0;a[89]=0;a[90]=0;a[91]=0;a[92]=0;a[93]=0;a[94]=0;a[95]=0;
    a[96]=0;a[97]=0;a[98]=0;a[99]=0;a[100]=0;a[101]=0;a[102]=0;a[103]=0;a[104]=0;a[105]=0;a[106]=0;a[107]=0;a[108]=0;a[109]=0;a[110]=0;a[111]=0;
    a[112]=0;a[113]=0;a[114]=0;a[115]=0;a[116]=0;a[117]=0;a[118]=0;a[119]=0;a[120]=0;a[121]=0;a[122]=0;a[123]=0;a[124]=0;a[125]=0;a[126]=0;a[127]=0;
    a[128]=0;a[129]=0;a[130]=0;a[131]=0;a[132]=0;a[133]=0;a[134]=0;a[135]=0;a[136]=0;a[137]=0;a[138]=0;a[139]=0;a[140]=0;a[141]=0;a[142]=0;a[143]=0;
    a[144]=0;a[145]=0;a[146]=0;a[147]=0;a[148]=0;a[149]=0;a[150]=0;a[151]=0;a[152]=0;a[153]=0;a[154]=0;a[155]=0;a[156]=0;a[157]=0;a[158]=0;a[159]=0;
    a[160]=0;a[161]=0;a[162]=0;a[163]=0;a[164]=0;a[165]=0;a[166]=0;a[167]=0;a[168]=0;a[169]=0;a[170]=0;a[171]=0;a[172]=0;a[173]=0;a[174]=0;a[175]=0;
    a[176]=0;a[177]=0;a[178]=0;a[179]=0;a[180]=0;a[181]=0;a[182]=0;a[183]=0;a[184]=0;a[185]=0;a[186]=0;a[187]=0;a[188]=0;a[189]=0;a[190]=0;a[191]=0;
    a[192]=0;a[193]=0;a[194]=0;a[195]=0;a[196]=0;a[197]=0;a[198]=0;a[199]=0;a[200]=0;a[201]=0;a[202]=0;a[203]=0;a[204]=0;a[205]=0;a[206]=0;a[207]=0;
    a[208]=0;a[209]=0;a[210]=0;a[211]=0;a[212]=0;a[213]=0;a[214]=0;a[215]=0;a[216]=0;a[217]=0;a[218]=0;a[219]=0;a[220]=0;a[221]=0;a[222]=0;a[223]=0;
    a[224]=0;a[225]=0;a[226]=0;a[227]=0;a[228]=0;a[229]=0;a[230]=0;a[231]=0;a[232]=0;a[233]=0;a[234]=0;a[235]=0;a[236]=0;a[237]=0;a[238]=0;a[239]=0;
    a[240]=0;a[241]=0;a[242]=0;a[243]=0;a[244]=0;a[245]=0;a[246]=0;a[247]=0;a[248]=0;a[249]=0;a[250]=0;a[251]=0;a[252]=0;a[253]=0;a[254]=0;a[255]=0;
    a[256]=0;a[257]=0;a[258]=0;a[259]=0;a[260]=0;a[261]=0;a[262]=0;a[263]=0;a[264]=0;a[265]=0;a[266]=0;a[267]=0;a[268]=0;a[269]=0;a[270]=0;a[271]=0;
    a[272]=0;a[273]=0;a[274]=0;a[275]=0;a[276]=0;a[277]=0;a[278]=0;a[279]=0;a[280]=0;a[281]=0;a[282]=0;a[283]=0;a[284]=0;a[285]=0;a[286]=0;a[287]=0;
    a[288]=0;a[289]=0;a[290]=0;a[291]=0;a[292]=0;a[293]=0;a[294]=0;a[295]=0;a[296]=0;a[297]=0;a[298]=0;a[299]=0;a[300]=0;a[301]=0;a[302]=0;a[303]=0;
    a[304]=0;a[305]=0;a[306]=0;a[307]=0;a[308]=0;a[309]=0;a[310]=0;a[311]=0;a[312]=0;a[313]=0;a[314]=0;a[315]=0;a[316]=0;a[317]=0;a[318]=0;a[319]=0;
    a[320]=0;a[321]=0;a[322]=0;a[323]=0;a[324]=0;a[325]=0;a[326]=0;a[327]=0;a[328]=0;a[329]=0;a[330]=0;a[331]=0;a[332]=0;a[333]=0;a[334]=0;a[335]=0;
    a[336]=0;a[337]=0;a[338]=0;a[339]=0;a[340]=0;a[341]=0;a[342]=0;a[343]=0;a[344]=0;a[345]=0;a[346]=0;a[347]=0;a[348]=0;a[349]=0;a[350]=0;a[351]=0;
    a[352]=0;a[353]=0;a[354]=0;a[355]=0;a[356]=0;a[357]=0;a[358]=0;a[359]=0;a[360]=0;a[361]=0;a[362]=0;a[363]=0;a[364]=0;a[365]=0;a[366]=0;a[367]=0;
    a[368]=0;a[369]=0;a[370]=0;a[371]=0;a[372]=0;a[373]=0;a[374]=0;a[375]=0;a[376]=0;a[377]=0;a[378]=0;a[379]=0;a[380]=0;a[381]=0;a[382]=0;a[383]=0;
    a[384]=0;a[385]=0;a[386]=0;a[387]=0;a[388]=0;a[389]=0;a[390]=0;a[391]=0;a[392]=0;a[393]=0;a[394]=0;a[395]=0;a[396]=0;a[397]=0;a[398]=0;a[399]=0;
    a[400]=0;a[401]=0;a[402]=0;a[403]=0;a[404]=0;a[405]=0;a[406]=0;a[407]=0;a[408]=0;a[409]=0;a[410]=0;a[411]=0;a[412]=0;a[413]=0;a[414]=0;a[415]=0;
    a[416]=0;a[417]=0;a[418]=0;a[419]=0;a[420]=0;a[421]=0;a[422]=0;a[423]=0;a[424]=0;a[425]=0;a[426]=0;a[427]=0;a[428]=0;a[429]=0;a[430]=0;a[431]=0;
    a[432]=0;a[433]=0;a[434]=0;a[435]=0;a[436]=0;a[437]=0;a[438]=0;a[439]=0;a[440]=0;a[441]=0;a[442]=0;a[443]=0;a[444]=0;a[445]=0;a[446]=0;a[447]=0;
    a[448]=0;a[449]=0;a[450]=0;a[451]=0;a[452]=0;a[453]=0;a[454]=0;a[455]=0;a[456]=0;a[457]=0;a[458]=0;a[459]=0;a[460]=0;a[461]=0;a[462]=0;a[463]=0;
    a[464]=0;a[465]=0;a[466]=0;a[467]=0;a[468]=0;a[469]=0;a[470]=0;a[471]=0;a[472]=0;a[473]=0;a[474]=0;a[475]=0;a[476]=0;a[477]=0;a[478]=0;a[479]=0;
    a[480]=0;a[481]=0;a[482]=0;a[483]=0;a[484]=0;a[485]=0;a[486]=0;a[487]=0;a[488]=0;a[489]=0;a[490]=0;a[491]=0;a[492]=0;a[493]=0;a[494]=0;a[495]=0;
    a[496]=0;a[497]=0;a[498]=0;a[499]=0;a[500]=0;a[501]=0;a[502]=0;a[503]=0;a[504]=0;a[505]=0;a[506]=0;a[507]=0;a[508]=0;a[509]=0;a[510]=0;a[511]=0;
  }
  float s = xf.mScale;
  pOut[0] = s * pOut[0] + xf.mTranslation.x;
  pOut[1] = s * pOut[1] + xf.mTranslation.y;
  float* q2 = pOut + 2;
  *q2 = *q2 * s + xf.mTranslation.z;
}

// @ 0x00626ee0
__declspec(noinline) void SP::cCreatureCameraBase::UpdateCamera_StandardControl(float dt)
{
  mCameraData.dt = dt;
  UpdateDesiredLookAt();
  mCameraData.desiredLookAt = mCameraData.avatarPosition;
  cSPVector3 position(mCameraData.desiredLookAt);
  position.x -= kAvatarCameraOffset.x;
  position.y -= kAvatarCameraOffset.y;
  position.z -= kAvatarCameraOffset.z;
  mCameraData.desiredPosition.x = position.x;
  mCameraData.desiredPosition.y = position.y;
  mCameraData.desiredPosition.z = position.z;
  ((::cCreatureCameraBase*)this)->InterpolateCameraPose();
  ((SP::cCreatureCameraBase_s0062_4fb0*)this)->UpdateVelocity();
  mCameraData.newPlatformPosition = mCameraData.desiredPosition;
  mCameraData.platformPosition = mCameraData.newPlatformPosition;
  mCameraData.platformVelocity = mCameraData.newPlatformVelocity;
  AimTowardsTarget(false);
  mCameraData.platformOrientation = mCameraData.newPlatformOrientation;
}

// @ 0x00627000
cVec3Ret_00627000 cCreatureCameraBase_s0062_6db0::GetAudioAnchorPosition()
{
  float f = mAvatarMinZ;
  float ux = gUpX;
  float uy = gUpY;
  float uz = gUpZ;
  float ty = uy * f;
  float rx = ux * f + avatarX;
  float tz = uz * f;
  cVec3Base_00627000 t(rx, ty, tz);
  t.y += avatarY;
  t.z += avatarZ;
  return cVec3Ret_00627000(t);
}

// @ 0x00627060
void SP::cCreatureCameraBase::InitCreatureData(SP::cAnimatingCreature * pCreature)
{
  struct Helper {
    static __forceinline void SetDesired(SP::cCreatureCameraBase* self, float theta, float phi, float dist) {
      self->mCameraData.desiredPlayerTheta = theta;
      self->mCameraData.desiredPlayerPitch = SseClamp(phi, self->mMinCameraPhi, self->mMaxCameraPhi);
      self->mCameraData.desiredPlayerDistance = max_(0.1f, dist);
    }
  };
  float theta0 = gA0 * kDegToRad;
  float pitch = gA1 * kDegToRad;
  float radius = gA2;
  mCameraData.currentPlayerTheta = 0.0f;
  mCameraData.currentPlayerPitch = SseClamp(0.0f, mMinCameraPhi, mMaxCameraPhi);
  mCameraData.currentPlayerDistance = 2.0f;
  mTransformNeedsUpdating = 1;
  Helper::SetDesired(this, theta0, pitch, radius);
  mDepends.mAnimCreature = pCreature;
  mDepends.SetLocalExtents();
  ((SP::cCreatureCameraBase_s0062_4fb0*)this)->InitCameraData();
}

// @ 0x006271a0
void* __cdecl translateTransform(void* dst, void* src, void* outDst)
{
  *(uint16_t*)dst = *(uint16_t*)outDst;
  *(uint16_t*)((char*)dst + 2) = *(uint16_t*)((char*)outDst + 2);
  *(float*)((char*)dst + 4) = *(float*)((char*)outDst + 4);
  *(float*)((char*)dst + 8) = *(float*)((char*)outDst + 8);
  *(float*)((char*)dst + 0xc) = *(float*)((char*)outDst + 0xc);
  *(float*)((char*)dst + 0x10) = *(float*)((char*)outDst + 0x10);
  ((cMat33*)((char*)dst + 0x14))->Assign(*(const cMat33*)((char*)outDst + 0x14));
  ((PickSrc*)dst)->Accumulate(*(const PickSrc*)src);
  return dst;
}

namespace {
struct IShared_s0062_71f0 { virtual void AddRef(); virtual void Release(); };
}
#define M71F0(T, off) (*(T*)((char*)this + (off)))
#define U71F0(x) (*(const uint32_t*)&(x))
// @ 0x006271f0
cCreatureCameraBase_s0062_6db0::cCreatureCameraBase_s0062_6db0(void* pShared)
{
  new ((char*)this + 0x10) SP::cCreatureCameraDepends();
  M71F0(float, 0x154) = 0.017453292f;
  M71F0(float, 0x158) = 0.004363323f;
  M71F0(float, 0x15c) = 0.001f;
  M71F0(float, 0x160) = -0.43633232f;
  M71F0(float, 0x164) = 0.87266463f;
  M71F0(float, 0x168) = 5.0f;
  M71F0(float, 0x174) = 10000.0f;
  M71F0(float, 0x16c) = 25.0f;
  M71F0(float, 0x178) = 0.5f;
  M71F0(float, 0x17c) = 0.5f;
  M71F0(float, 0x180) = 0.5f;
  M71F0(int, 0x88) = 0;
  M71F0(int, 0x8c) = 0;
  M71F0(int, 0x90) = 0;
  M71F0(int, 0x94) = 0;
  M71F0(float, 0x170) = 1.0f;
  M71F0(float, 0x184) = 1.0f;
  M71F0(float, 0x188) = 1.0f;
  M71F0(float, 0x18c) = 30.0f;
  M71F0(float, 0x190) = 30.0f;
  M71F0(uint16_t, 0x196) = 0;
  M71F0(uint16_t, 0x194) = 0;
  M71F0(float, 0x198) = gT0;
  M71F0(float, 0x19c) = gT1;
  M71F0(float, 0x1a0) = gT2;
  M71F0(float, 0x1a4) = 1.0f;
  ((cMat33*)((char*)this + 0x1a8))->Assign(*(const cMat33*)&gMat3);
  M71F0(bool, 0x1cc) = true;
  M71F0(int, 0x1d0) = 0;
  M71F0(int, 0x1d4) = 0;
  M71F0(int, 0x1d8) = 0;
  M71F0(int, 0x1dc) = 0;
  M71F0(int, 0x1e0) = 0;
  M71F0(float, 0x1e4) = 0.0f;
  M71F0(float, 0x1e8) = 0.0f;
  M71F0(bool, 0x1ec) = false;
  M71F0(bool, 0x1ed) = false;
  M71F0(bool, 0x1ee) = false;
  M71F0(bool, 0x1ef) = false;
  M71F0(bool, 0x1f0) = true;
  M71F0(int, 0x1f4) = 0;
  M71F0(int, 0x1f8) = 0;
  M71F0(float, 0x1fc) = 0.0f;
  mpShared = pShared;
  if (pShared) ((IShared_s0062_71f0*)pShared)->AddRef();
  M71F0(float, 0x98) = 0.0f;
  float minDist = M71F0(float, 0x168);
  M71F0(uint32_t, 0x9c) = U71F0(gT0); M71F0(uint32_t, 0xa0) = U71F0(gT1); M71F0(uint32_t, 0xa4) = U71F0(gT2);
  M71F0(uint32_t, 0xa8) = U71F0(gT0); M71F0(uint32_t, 0xac) = U71F0(gT1); M71F0(uint32_t, 0xb0) = U71F0(gT2);
  M71F0(uint32_t, 0xb4) = U71F0(kIdentityQuat.x); M71F0(uint32_t, 0xb8) = U71F0(kIdentityQuat.y); M71F0(uint32_t, 0xbc) = U71F0(kIdentityQuat.z); M71F0(uint32_t, 0xc0) = U71F0(kIdentityQuat.w);
  M71F0(uint32_t, 0xc4) = U71F0(gT0); M71F0(uint32_t, 0xc8) = U71F0(gT1);
  uint32_t z = U71F0(gT2);
  M71F0(float, 0xd8) = minDist;
  M71F0(uint32_t, 0xcc) = z;
  M71F0(float, 0xd0) = 0.0f;
  M71F0(float, 0xd4) = 0.0f;
  M71F0(uint32_t, 0xdc) = U71F0(gT0); M71F0(uint32_t, 0xe0) = U71F0(gT1); M71F0(uint32_t, 0xe4) = U71F0(gT2);
  M71F0(uint32_t, 0xe8) = U71F0(gT0); M71F0(uint32_t, 0xec) = U71F0(gT1); M71F0(uint32_t, 0xf0) = U71F0(gT2);
  M71F0(float, 0xf4) = 0.0f;
  M71F0(float, 0xf8) = 0.0f;
  M71F0(uint32_t, 0xfc) = U71F0(gT0); M71F0(uint32_t, 0x100) = U71F0(gT1); M71F0(uint32_t, 0x104) = U71F0(gT2);
  M71F0(uint32_t, 0x108) = U71F0(gT0); M71F0(uint32_t, 0x10c) = U71F0(gT1); M71F0(uint32_t, 0x110) = U71F0(gT2);
  M71F0(uint32_t, 0x114) = U71F0(kIdentityQuat.x); M71F0(uint32_t, 0x118) = U71F0(kIdentityQuat.y); M71F0(uint32_t, 0x11c) = U71F0(kIdentityQuat.z);
  uint32_t w = U71F0(kIdentityQuat.w);
  M71F0(bool, 0x134) = false;
  M71F0(uint32_t, 0x120) = w;
  M71F0(float, 0x124) = 0.0f;
  M71F0(float, 0x128) = 0.0f;
  M71F0(float, 0x12c) = 0.0f;
  M71F0(float, 0x130) = 0.0f;
}
#undef U71F0
#undef M71F0

// Support for the compiler-generated destructor at 0x006275d0: mirror of the slice's class layout.
struct cCreatureCameraDependsS {                                     // size 0x78
  float avatarX;               // +0x00
  float avatarY;               // +0x04
  float avatarZ;               // +0x08
  uint32_t pad0c[6];
  float mAvatarMinZ;           // +0x24
  uint32_t pad28[(0x74 - 0x28) / 4];
  void* mAnimCreature;         // +0x74
  cCreatureCameraDependsS();                                         // 0x6281c0
  ~cCreatureCameraDependsS();                                        // 0xc2e4e0
};
struct IShared { virtual void AddRef(); virtual void Release(); };
struct AutoRefShared {
  IShared* mpObject;
  ~AutoRefShared() { if (mpObject) mpObject->Release(); }
};
struct AutoHandlerS {
  void* mpServer;              // +0x00
  void* mpHandler;             // +0x04
  void* mpIdArray;             // +0x08
  int   mnIdArrayCount;        // +0x0c
  int   mnPriority;            // +0x10
  ~AutoHandlerS() {
    if (mpServer) {
      void* s = mpServer;
      mpServer = 0;
      EA::Messaging::RemoveHandler((EA::Messaging::Server*)s, (EA::Messaging::IHandler*)mpHandler,
                                   (unsigned int const*)mpIdArray, mnIdArrayCount, mnPriority);
    }
  }
};
struct cCreatureCameraBase_s0062_75d0 : cICameraControllerS, RefCountVS {
  cCreatureCameraDependsS mDepends;   // +0x10
  int   mCameraInputState;     // +0x88
  char  pad8c[0x98-0x8c];
  float currentPlayerTheta;    // +0x98
  char  pad9c[0xc4-0x9c];
  cVec3 desiredLookAtV;        // +0xc4
  cVec3 desiredPositionV;      // +0xd0
  cVec3 newPlatformPos;        // +0xdc
  cVec3 newPlatformVel;        // +0xe8
  cQuat newPlatformOri;        // +0xf4
  cQuat currentOri;            // +0x104
  cQuat newOri2;               // +0x114
  float desiredPlayerTheta;    // +0x124
  float desiredPlayerPitch;    // +0x128
  float desiredPlayerDistance; // +0x12c
  char  pad130[0x160-0x130];
  float mThetaMin;             // +0x160
  float mThetaMax;             // +0x164
  char  pad168[0x194-0x168];
  cTransform mCameraToWorld;   // +0x194
  bool  mTransformNeedsUpdating; // +0x1cc
  char  pad1cd[0x1d0-0x1cd];
  AutoHandlerS mMessageRegistration;  // +0x1d0
  char  pad1e4[0x1ec-0x1e4];
  bool  mMouseLeft;            // +0x1ec
  bool  mMouseMiddle;          // +0x1ed
  bool  mMouseRight;           // +0x1ee
  bool  mbActive;              // +0x1ef
  char  pad1f0[0x200-0x1f0];
  AutoRefShared mpShared;      // +0x200
};
// @ 0x006275d0
__declspec(noinline) void DestroyCam_s0062_75d0(cCreatureCameraBase_s0062_75d0* p) { p->~cCreatureCameraBase_s0062_75d0(); }

// @ 0x00627660
void cCreatureCameraBase_s0062_6db0::KeepCameraAboveGround()
{
  struct V3 {
    float x, y, z;
    __forceinline V3() {}
    __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3(const cVec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void MulInPlace(float s) { x = s * x; y = y * s; z = z * s; }
    __forceinline V3& operator*=(float s) { MulInPlace(s); return *this; }
    __forceinline V3& operator+=(const cVec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline float Z() const { return z; }
    __forceinline void Normalize() {
      MulInPlace(1.0f / sqrtf(x * x + (y * y + z * z)));
    }
  };
  struct Helper {
    static __forceinline V3 MulMat(const cVec3& v, const cSPTransformR& t) {
      return V3(
        (t.zAxis.x * v.z + t.yAxis.x * v.y) + t.xAxis.x * v.x,
        (t.zAxis.y * v.z + t.yAxis.y * v.y) + t.xAxis.y * v.x,
        (t.zAxis.z * v.z + t.yAxis.z * v.y) + t.xAxis.z * v.x);
    }
    static __forceinline void TransformPoint(const cSPTransformR& t, const cVec3& v, V3& r) {
      r.x = v.x; r.y = v.y; r.z = v.z;
      if ((t.mFlags & 2) != 0)
        r = MulMat(v, t);
      r *= t.mScale;
      int d0 = 0; int d1 = 0; int d2 = 0; int d3 = 0; int d4 = 0; int d5 = 0;
      const cVec3& tr = t.mTranslation;
      r += tr;
    }
    static __forceinline void TransformVector(const cSPTransformR& t, const cVec3& v, V3& r) {
      r.x = v.x; r.y = v.y; r.z = v.z;
      if ((t.mFlags & 2) != 0)
        r = MulMat(v, t);
      r *= t.mScale;
    }
    static __forceinline void Scale(const V3& v, float s, V3& r) {
      r.x = v.x; r.y = v.y; r.z = v.z;
      r.MulInPlace(s);
    }
    static __forceinline V3 ScaleRaw(const V3& v, float s) { return V3(s * v.x, v.y * s, v.z * s); }
    static __forceinline V3 Add(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
    static __forceinline V3 Sub(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
    static __forceinline void SubC(const cVec3& a, const V3& b, V3& r) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
    static __forceinline void SubPosH(const cVec3& a, const V3& b, float h, V3& r) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - h; }
    static __forceinline void SetTrans(cSPTransformR& t, const V3& p, float h) {
      cVec3 np;
      np.x = p.x; np.y = p.y; np.z = h;
      t.mTranslation = np;
      t.mFlags |= 4;
      t.mModificationCount += 1;
    }
    static __forceinline float Dot(const V3& a, const V3& b) { return (a.z * b.z + a.y * b.y) + a.x * b.x; }
    static __forceinline void ToVec(const V3& v, cVec3& o) { o.x = v.x; o.y = v.y; o.z = v.z; }
  };
  CamView* cv = (CamView*)this;
  V3 pos;
  Helper::TransformPoint(cv->mCameraToWorld, gCamLocalPos, pos);
  float fovX = cv->mFieldOfViewX;
  float fovY = cv->mFieldOfViewY;
  V3 fwd;
  Helper::TransformVector(cv->mCameraToWorld, gCamForward, fwd);
  V3 rgt;
  Helper::TransformVector(cv->mCameraToWorld, gCamRight, rgt);
  float r0, r1, r2, r3;
  {
    const float* nc = &cv->mNearClip + 1;
    float halfW = (float)(tan(fovX) * nc[-1]);
    V3 scaledFwd;
    Helper::Scale(fwd, cv->mNearClip, scaledFwd);
    V3 tgt = Helper::Add(scaledFwd, pos);
    V3 off = Helper::ScaleRaw(rgt, halfW);
    V3 c1 = Helper::Add(tgt, off);
    V3 c2 = Helper::Sub(tgt, off);
    cVec3 q1, q2;
    Helper::ToVec(c1, q1);
    Helper::ToVec(c2, q2);
    r0 = cv->QueryClearance((const cVec3*)&pos);
    r1 = cv->QueryClearance((const cVec3*)&tgt);
    if (r1 < 0.0f) r1 = 0.0f;
    r2 = cv->QueryClearance(&q1);
    if (r2 < 0.0f) r2 = 0.0f;
    r3 = cv->QueryClearance(&q2);
    if (r3 < 0.0f) r3 = 0.0f;
  }
  const float* pa = (r3 > r2) ? &r3 : &r2;
  const float* pb = (r1 > r0) ? &r1 : &r0;
  const float* pm = (*pa > *pb) ? pa : pb;
  float h2 = (float)(tan(fovY) * cv->mNearClip + *pm);
  if (pos.Z() < h2) {
    cv->bPenetrating = true;
    Helper::SetTrans(cv->mCameraToWorld, pos, h2);
    float oldPitch = cv->currentPlayerPitch;
    V3 d1;
    Helper::SubC(cv->desiredLookAt, pos, d1);
    d1.Normalize();
    V3 d2;
    Helper::SubPosH(cv->desiredLookAt, pos, h2, d2);
    d2.Normalize();
    float dot = Helper::Dot(d2, d1);
    dot = SseClamp(dot, -1.0f, 1.0f);
    float ang = (float)acos(dot) + cv->currentPlayerPitch;
    cv->currentPlayerPitch = ang;
    cv->nonPenetratingPhi = ang;
    ((::cCreatureCameraBase*)cv)->CalculateCameraToWorldMatrix();
    cv->currentPlayerPitch = oldPitch;
    return;
  }
  cv->bPenetrating = false;}

// @ 0x00627ca0
void cCreatureCameraBase_s0062_6db0::Activate()
{
  if (mbActive) return;
  ((cCreatureCameraBase*)this)->ReloadTuning();
  ((SP::cCreatureCameraBase_s0062_4fb0*)this)->InitCameraData();
  void* ms = ::SP::MessageServer();
  void* handler = (char*)this + 4;
  mpServer = ms;
  mpHandler = handler;
  mpIdArray = (void*)gMsgIds;
  mnIdArrayCount = 5;
  mnPriority = 0;
  if (ms != 0 && handler != 0) {
    for (uint32_t i = 0; i < 0x14; i += 4) {
      ((void(__thiscall*)(void*, void*, uint32_t))Vt(ms)[9])
          (ms, handler, *(uint32_t*)((char*)gMsgIds + i));
    }
  }
  mMouseLeft = false;
  mMouseMiddle = false;
  mMouseRight = false;
  mCameraInputState = 0;
  mbActive = true;
}

// @ 0x00627d50
namespace SP {
void cCreatureCameraBase_s0062_7d50::UpdateCamera(float dt)
{
    float sRotateRate;
    if ((sRotateRateGuard & 1) == 0) {
        sRotateRate = gEditorCameraTurnRate;
        sRotateRateGuard |= 1;
        sRotateRateCache = sRotateRate;
    } else {
        sRotateRate = sRotateRateCache;
    }
    switch (mCameraInputState) {
    case 1:
        mCameraData.desiredPlayerTheta = mCameraData.desiredPlayerTheta - sRotateRate * dt;
        break;
    case 2:
        mCameraData.desiredPlayerTheta = sRotateRate * dt + mCameraData.desiredPlayerTheta;
        break;
    case 4:
        {
            float d = dt;
            float z = d * kZoomRate;
            z = z * kZoomScale;
            mCameraData.desiredPlayerDistance = (1.0f - z) * mCameraData.desiredPlayerDistance;
        }
        break;
    case 5:
        {
            float d = dt;
            float z = d * kZoomRate;
            z = z * kZoomScale;
            mCameraData.desiredPlayerDistance = (z + 1.0f) * mCameraData.desiredPlayerDistance;
        }
        break;
    }
    float d = SseClamp(mCameraData.desiredPlayerDistance, mMinCameraDistance, mMaxCameraDistance);
    int mode = mCameraMode;
    mCameraData.desiredPlayerDistance = d;
    if (mode == 0)
        ((cCreatureCameraBase*)this)->UpdateCamera_StandardControl(dt);
}
}  // namespace SP

static inline void SetVectorXYZ(cSPVector3& to, float x, float y, float z) { to.x = x; to.y = y; to.z = z; }

// @ 0x00627eb0
namespace SP {
void cCreatureCameraBase_s0062_7d50::Update(unsigned ticks, ICameraHelper* pHelper)
{
    float dt = (float)ticks * 0.001f;
    float a = pHelper->GetFovBase();
    float b = pHelper->GetFovAspect();
    mFieldOfViewX = b * a * 0.017453292f;
    mFieldOfViewY = pHelper->GetFovBase() * 0.017453292f;
    cCreatureCameraDepends_s0062_7d50* pDep = &mDepends;
    pDep->UpdateOffsets(dt);
    if (pDep->mAnimCreature)
        SetVectorXYZ((cSPVector3&)pDep->mAvatar.mPosition, pDep->mAnimCreature->mPos.x, pDep->mAnimCreature->mPos.y,
                     pDep->mAnimCreature->mPos.z);
    if (mCameraData.bTransitioning) {
        float t = SseClamp(dt, 0.01f, 0.1f);
        AddVectorCopy((cSPVector3&)mCameraData.currentPreTranslate,
                      ScaledVector(ScaledVector(VectorDifference((cSPVector3&)mCameraData.desiredPreTranslate, (cSPVector3&)mCameraData.currentPreTranslate), t), 3.0f));
        if (VectorLength(VectorDifference((cSPVector3&)mCameraData.desiredPreTranslate, (cSPVector3&)mCameraData.currentPreTranslate)) < 0.001f)
            mCameraData.bTransitioning = false;
    }
    UpdateCamera(dt);
    mCameraData.nonPenetratingPhi = mCameraData.currentPlayerPitch;
    ((cCreatureCameraBase*)this)->NormalizeTheta();
    ((::cCreatureCameraBase*)this)->CalculateCameraToWorldMatrix();
    ((::cCreatureCameraBase_s0062_6db0*)this)->KeepCameraAboveGround();
    pHelper->SetViewMatrix(mCameraToWorld);
    pHelper->SetNearClip(mNearClip);
    pHelper->SetFarClip(mFarClip);
}
}  // namespace SP

// @ 0x006280d0
namespace SP {
void cCreatureCameraDepends_s0062_7d50::SetTargetOffset(Vector3Copy v, bool snap)
{
    mTargetCameraPositionOffset = (const RwVector3&)v;
    if (snap)
        mActualCameraPositionOffset = (const RwVector3&)v;
}
}  // namespace SP

// Globals this file owns
extern const float kVelocityAccel;   // 0x0152187c
extern const float kVelocityRate;   // 0x01521880
float gA0 = 57.0f;   // 0x01521894
float gA1 = 28.6f;   // 0x01521898
float gA2 = 6.0f;   // 0x0152189c
float gEditorCameraTurnRate = 1.5707964f;   // 0x015219dc
uint32_t gCameraTuningGroup = 0x40600100u;   // 0x01521b5c
float sRotateRateCache;   // 0x015f65cc
unsigned int sRotateRateGuard;   // 0x015f65d0
cVec3 gCamLocalPos;   // 0x015f65fc
float gT1;   // 0x015f6600
float gT2;   // 0x015f6604
float gUpX;   // 0x015f66f8
float gUpY;   // 0x015f66fc
float gUpZ;   // 0x015f6700
cVec3 gCamRight;   // 0x015f6720
char gMat3;   // 0x015f672c
cVec3 gCamForward;   // 0x015f6774

// Globals this file owns
float gTune_1521884 = 0.3f;   // 0x01521884
float gTune_1521888 = 0.5f;   // 0x01521888
float gTune_152188c = 0.5f;   // 0x0152188c
float gTune_1521890 = 1.0f;   // 0x01521890
