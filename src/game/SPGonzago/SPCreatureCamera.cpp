// src/game/SPGonzago/SPCreatureCamera.cpp -- migrated from slice(s) s00d28900, s00d25ac0, s00d1f650, s00d27a70, s00d26790, s00d247f0, s00d22f30, s00d213b0, s00d20620 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureCamera.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocalInputState.h"
#include "SP/cPlanetModel.h"
#include "SP/cViewer.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/MathHelpers.h"
#include "EA/Messaging/HandlerHelpers.h"
#include <intrin.h>
#include <math.h>
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cCommunity.h"
#include "SP/cTribe.h"
#include "cSPTransform.h"
#include <float.h>
#include <new>
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "cSPVector3.h"
#include "SP/MathUtilities.h"
#include "Spui/cSPUICursorManager.h"
extern "C" void* gpGlobalUI;   // 0x016c7aa4
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
void operator delete[](void*);  // 0x00f47380
namespace SP { class cGameInputManager; class cIApp; }
namespace SP {
cIApp* App();  // 0x0067dd10
cGameInputManager* GameInputManager();  // 0x00b3d250
}
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cGameNounManager;
using SP::cLocalInputState;

// ---- items of slice s00d20620 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tVec4 { float x, y, z, w; };
typedef long double float10;
// A camera vector: the fpu vector with the operators the camera code uses inline.
struct CamVector : public Vector3 {
    CamVector() {}
    CamVector& operator=(const CamVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    CamVector& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    void Set(float vx, float vy, float vz) { x = vx; y = vy; z = vz; }
};
static inline CamVector Scale(const CamVector& v, float s)
{
    CamVector r;
    r.x = v.x * s; r.y = v.y * s; r.z = v.z * s;
    return r;
}
struct tCamCtrl {
    char  pad_00[0x1c];
    float m1c;                 // +0x1c
    float m20;                 // +0x20
    float m24;                 // +0x24
    char  pad_28[0x48 - 0x28];
    CamVector mPosition;       // +0x48
    float m54;                 // +0x54
    float m58;                 // +0x58
    float m5c;                 // +0x5c
    char  pad_60[0x94 - 0x60];
    CamVector mBobAxis;        // +0x94
    Vector3 mTarget;           // +0xa0
    char  pad_ac[0xc4 - 0xac];
    Vector3 mAvatarUp;         // +0xc4
    char  pad_d0[0x100 - 0xd0];
    float m100;                // +0x100
    char  pad_104[0x108 - 0x104];
    Vector3 mEye;              // +0x108
    Vector3 mFollowedTarget;   // +0x114
    Vector3 mFocusOffset;      // +0x120
    float m12c;                // +0x12c
    float m130;                // +0x130
    float m134;                // +0x134
    float m138;                // +0x138
    CamVector mAnchor;         // +0x13c
    char  pad_148[0x17c - 0x148];
    float m17c;                // +0x17c
    char  pad_180[0x188 - 0x180];
    float m188;                // +0x188
    char  pad_18c[0x194 - 0x18c];
    float m194;                // +0x194
    char  pad_198[0x1ac - 0x198];
    Vector3 m1ac;                // +0x1ac
    tVec4 m1b8;                // +0x1b8
    Vector3 m1c8;                // +0x1c8
    tVec4 m1d4;                // +0x1d4
    char  pad_1e4[0x1e8 - 0x1e4];
    unsigned m1e8;             // +0x1e8
    char  pad_1ec[0x210 - 0x1ec];
    float m210;                // +0x210
    float m214;                // +0x214
    char  pad_218[0x228 - 0x218];
    float mFocusDelay;         // +0x228
    char  pad_22c[0x258 - 0x22c];
    float m258;                // +0x258
    float m25c;                // +0x25c
    char  pad_260[0x298 - 0x260];
    unsigned char m298;        // +0x298

    void EnsureAvatarVisibility();                                 // 0x00d20f00
    float RefinePitch(float p);                       // 0x00d20620
    float10 FUN_00d20700(float a, float b);              // 0x00d20700 (ret 8)
    void   FUN_00d20880(const Vector3& a, const tVec4& b); // 0x00d20880
    void   FUN_00d20910(float f);                       // 0x00d20910
    void   FUN_00d20950(unsigned n);                    // 0x00d20950
    void   FUN_00d209b0();                              // 0x00d209b0
    void   FUN_00d20c70();                              // 0x00d20c70
};
namespace SP { extern "C" void* CreatureModeStrategy() throw(...); }   // 0x00d38840
struct cModeTarget {
    char          pad_00[0x54];
    unsigned char m54;    // +0x54
};
struct cCreatureModeStrategy {
    char         pad_00[0x64];
    cModeTarget* m64;     // +0x64
};
struct cGlobalMgr {
    char         pad_00[0x68];
    cModeTarget* m68;     // +0x68
};
// ---- items of slice s00d20620 end

// ---- items of slice s00d213b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char  gModeCreatureB;  // 0x01654c01  creature-mode sentinel
extern const char  gModeCreatureA;  // 0x01654c10
extern bool gUsePitchArg;  // 0x0169de80
extern bool gUsePitchRefine;  // 0x0169de81
extern bool  gSwayEnabled;  // 0x01582784
extern bool  gSwayMovesAnchor;  // 0x01582785
extern float gSwayDistanceMin;  // 0x01582788
extern float gSwayDistanceMax;  // 0x0158278c
extern float gSwayFrequencyNear;  // 0x01582790
extern float gSwayFrequencyFar;  // 0x01582794
extern float gSwayAmplitudeNear;  // 0x01582798
extern float gSwayAmplitudeFar;  // 0x0158279c
extern float gSwayPitchLimitScale;  // 0x015827a0
extern float gGroundClearance;  // 0x015827f0
extern bool  gRayCastCollision;  // 0x0158275d
float kAvatarHideRatio = 0.99607843f;   // not const: cl would fold the value into the code, and retail loads it
extern Vector3  gCameraZeroVec;  // 0x0169deb0
extern Vector3  gCameraForwardAxis;  // 0x0169df44
extern Vector3  gCameraRightAxis;  // 0x0169df50
extern Vector3  gStartCameraParams;  // 0x0169de90
extern Vector3  gLastClearCameraParams;  // 0x0169de9c
extern Vec2  kInputConst;   // 0x0169dea8
void* FUN_0067cab0();                                 // 0x0067cab0
float* Matrix33ToQuaternion(float* out, const float* m);  // 0x0046d660
struct cVec3 { float x, y, z; cVec3() {} };                       // defined in SPEditors/_at_00590000.cpp
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
static __forceinline Vector3* RotateByQuat(Vector3* out, const Vector3* v, const Quaternion* q)
{
    return ((Vector3* (__cdecl*)(Vector3*, const Vector3*, const Quaternion*))mig59acb0::port59aed0::Rotate)(out, v, q);
}
float  Acos(float x);                                  // 0x011e08c8
struct cMsgObj {
    virtual void  pv0();
    virtual void  pv1();
    virtual void  pv2();
    virtual void  pv3();
    virtual void* vf10();                              // +0x10
    virtual void  pv5();
    virtual void  pv6();
    virtual void** vf1c(int which);                     // +0x1c
};
struct cCameraQueryOwner {
virtual void pv00();
virtual void pv01();
virtual void pv02();
virtual void pv03();
virtual void pv04();
virtual void pv05();
virtual void pv06();
    virtual void* GetQueryContext();                   // +0x1c
};
struct cApp {
virtual void pv00();
virtual void pv01();
virtual void pv02();
virtual void pv03();
virtual void pv04();
virtual void pv05();
virtual void pv06();
virtual void pv07();
virtual void pv08();
virtual void pv09();
virtual void pv0a();
virtual void pv0b();
virtual void pv0c();
virtual void pv0d();
virtual void pv0e();
virtual void pv0f();
virtual void pv10();
virtual void pv11();
virtual void pv12();
virtual void pv13();
virtual cCameraQueryOwner* GetQueryOwner();               // +0x50
virtual void pv15();
    virtual void* vf58();                              // +0x58 -> cViewer
};
struct cGameInputManager {
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
    virtual bool vf18(int id);                         // +0x18
};
struct cCreatureModeInputStrategy_s00d3_0830 { bool DidDoubleClick(unsigned int id); };   // 0x00d30ee0
struct cCreatureModeInputStrategy {
    char pad54[0x54];
    unsigned char mb54;                                // +0x54
    char pad55[3];
};
struct cCreatureModeStrategy_s00d2_13b0 {
    char pad64[0x64];
    cCreatureModeInputStrategy* mpInputStrategy;       // +0x64
    static __forceinline cCreatureModeStrategy_s00d2_13b0* Instance() { return (cCreatureModeStrategy_s00d2_13b0*)SP::CreatureModeStrategy(); }
};
struct cLocoAnimState {
    char pad14[0x14];
    float mf14;                                        // +0x14
};
struct cLoco {
virtual void pv00();
virtual void pv01();
virtual void pv02();
virtual void pv03();
virtual void pv04();
virtual void pv05();
virtual void pv06();
virtual void pv07();
virtual void pv08();
virtual void pv09();
virtual void pv0a();
    virtual Vector3* vf2c();                              // +0x2c  position
virtual void pv0c();
virtual void pv0d();
virtual void pv0e();
virtual void pv0f();
virtual void pv10();
virtual void pv11();
virtual void pv12();
virtual void pv13();
virtual void pv14();
virtual void pv15();
virtual void pv16();
    virtual Vector3* vf5c(Vector3* out);                     // +0x5c  anchor position
virtual void pv18();
virtual void pv19();
    virtual cLocoAnimState* vf68();                    // +0x68
};
struct cAvatar {
    char padC0[0xc0];
    cLoco mLoco;                                       // +0xc0
};
struct cPlanetModel {
    Vector3* DirectionToSurfacePosition(Vector3* out, const Vector3* in);  // 0x00b815a0
    Vector3* FUN_00b81630(Vector3* out, const Vector3* in);                // 0x00b81630
};
struct ICamBase { void* mVptr; };
struct IGB1 { void* mVptr; };
struct RefCountV { void* mVptr; int mRefCount; };
struct RbTreeAnchor {
    RbTreeAnchor* mpRight;
    RbTreeAnchor* mpLeft;
    RbTreeAnchor* mpParent;
    unsigned int mColor;
    unsigned int mnSize;
};
class cCreatureCameraIGB1 : public IGB1 {
public:
    char mPad004[0x128 - 0x004];
    float mF12C;                                             // camera +0x12c
    float mF130;                                             // camera +0x130
    char mPad130[0x1e4 - 0x130];
    unsigned int mI1E8;                                      // camera +0x1e8
    unsigned int mI1EC;                                      // camera +0x1ec
    unsigned int mI1F0;                                      // camera +0x1f0
    bool mb1F4;                                              // camera +0x1f4
    char mPad1F1[0x295 - 0x1f1];
    bool mbCameraReverse;                                    // camera +0x299
    char mPad296[0x310 - 0x296];
    bool mb314;                                              // camera +0x314
    bool mb315;                                              // camera +0x315
    bool HandleMessage(unsigned int id, void* msg);          // 0x00d213b0
};
class cCreatureCamera : public ICamBase, public IGB1, public RefCountV {
public:
    bool OnMouseDown(unsigned int id, float x, float y, unsigned int flags);  // 0x00d217e0
    float GetPitch(float a, float b);                        // 0x00d21810
    Vector3* GetAudioAnchorPosition(Vector3* out);                 // 0x00d21c50
    void UpdateCamera_Free();                                // 0x00d21d90
    void FUN_00d21b10(float x, float y, float z);            // 0x00d21b10
    void FUN_00d21bc0(float x, float y, float z);            // 0x00d21bc0
    void FUN_00d239a0();                                     // 0x00d239a0
    void FUN_00d24070();                                     // 0x00d24070
    void FUN_00d24550();                                     // 0x00d24550
    void UpdateCamera_StandardControl(float dt);             // 0x00d2a630
    void SetTransform(float dt);                             // 0x00d2a980
    void ManageAutoCameraMovement(float dt);                 // 0x00d22300
    void UpdateOccluderFade();                               // 0x00d29ca0

    bool mbEnableInput;                       // +0x10
    bool mbSkipInit;                          // +0x11
    Vec2 mInputConst;                         // +0x14
    float mDt, mOscillationTime, mBreathOffset;            // +0x1c
    Vector3 mShakeOffset;                                     // +0x28
    float mRoll;                                           // +0x34
    Vector3 mReferenceHeading;                                // +0x38
    float mWantInterpolationTimer;                         // +0x44
    Vector3 mV48;                                             // +0x48
    Vector3 mV54;                                             // +0x54
    Quaternion mQ60;                                             // +0x60
    Vector3 mV70, mV7c, mV88, mV94, mVa0, mVac, mVb8, mVc4;   // +0x70 ..
    Vector3 mBoundsMin;                                       // +0xd0
    Vector3 mBoundsMax;                                       // +0xdc
    bool mbE8, mbE9;                                       // +0xe8
    float mFieldEC, mFieldF0, mFieldF4, mFieldF8, mFieldFC; // +0xec
    float mField100;                                       // +0x100
    bool mb104, mb105;                                     // +0x104
    Vector3 mV108, mV114, mV120;                              // +0x108
    float mF12C, mF130, mF134, mF138;                       // +0x12c
    Vector3 mV13C, mV148;                                     // +0x13c
    Quaternion mQ154;                                            // +0x154
    bool mb164;                                            // +0x164
    Vector3 mV168;                                            // +0x168
    float mF174, mF178, mF17C;                             // +0x174
    float mF180, mF184, mF188, mF18C, mF190, mF194, mF198; // +0x180
    bool mb19C, mb19D;                                     // +0x19c
    float mF1A0, mF1A4, mF1A8;                             // +0x1a0
    Vector3 mV1AC;                                            // +0x1ac
    Quaternion mQ1B8;                                            // +0x1b8
    Vector3 mAudioAnchor;                                     // +0x1c8
    Quaternion mQ1D4;                                            // +0x1d4
    float mF1E4;                                           // +0x1e4
    unsigned int mI1E8, mI1EC, mI1F0;                      // +0x1e8
    bool mb1F4;                                            // +0x1f4
    float mMouseSensitivityX, mMouseSensitivityY;          // +0x1f8
    float mMouseSensitivityZ;                              // +0x200
    float mMaxAnchorDistance;                              // +0x204
    Vec2 mPitchLimits;                                     // +0x208
    float mMinCameraPhi;                                   // +0x210
    float mMaxCameraPhi;                                   // +0x214
    float mMinCameraDistance, mMaxCameraDistance;          // +0x218
    float mInitialDistance, mInitialRotation;              // +0x220
    float mNearClip, mFarClip, mInterpolateAnchorTime;     // +0x228
    float mInterpolateOrientationTime;                     // +0x234
    float mInterpolateThetaTime;                           // +0x238
    bool mbAutoPitchActive;                                // +0x23c
    float mInterpolatePitchTime;                           // +0x240
    float mInterpolateDistanceTime;                        // +0x244
    float mAutoPitch248, mAutoPitch24C, mAutoPitch250, mAutoPitch254;  // +0x248
    float mInterpolateAnchorMultiplier;                    // +0x258
    float mField25C;                                       // +0x25c
    char mCameraToWorld[0x38];                             // +0x260
    bool mTransformNeedsUpdating;                          // +0x298
    bool mCameraReverse;                                   // +0x299
    unsigned int mMsgReg[5];                               // +0x29c
    bool mbCanToggleFirstPersonView;                       // +0x2b0
    bool mbLockOutPlayerDeltas, mbAllowRealignment, mbRealignAvatar, mbB4;  // +0x2b1
    float mLftMouseDownDuration;                           // +0x2b8
    cLocalInputState mLocalInputState;                     // +0x2bc
    bool mbActive;                                         // +0x304
    void* mConfig;                                         // +0x308
    char pad30c[0x314 - 0x30c];
    bool mb314, mb315;                                     // +0x314
    unsigned int pad318;
    RbTreeAnchor mTree;                                    // +0x31c
};
static inline float AbsValue(float v)
{
    if (v >= 0.0f)
        return v;
    return -v;
}
// ---- items of slice s00d213b0 end

// ---- items of slice s00d22f30 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef short          i16;
typedef float          f32;
typedef double         f64;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {   // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int coords);   // 0x00b7ef70
    Quaternion* BuildSurfaceOrientation_2(Quaternion* out, const Vec3* a, const Vec3* b);   // 0x00b7f1f0
};
struct SP_Vector3 { f32 x, y, z; };
struct SP_Vector4 { f32 x, y, z, w; };
extern const float g_zero;     // 0x01485378  0.0f
class SP_cPlanetModel {
public:
    u8   mPad_000[0x24];      // 0x00
    void* mpISphere;          // 0x24  terrain sphere interface

    __forceinline f32 GetRadiusAt(f32* p) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)p); }   // 0xb7ef70
    f32  GetWaterHeight();    // 0xb7e390
};
class cCreatureCamera_s00d2_2f30 {
public:
    void FUN_00d22f30();                                  // 0x00d22f30
    void FUN_00d23320();                                  // 0x00d23320
    void FUN_00d23840();                                  // 0x00d23840
    f32  FUN_00d20880(f32* p, void* v);                   // 0x00d20880
    void FUN_00d21bc0(f32 a, f32 b, f32 c);               // 0x00d21bc0

    u8  mPad_000[0x1c];       // 0x00
    f32 m01c;                 // 0x1c  pitch cos scale
    f32 m020;                 // 0x20  yaw accumulator
    u8  mPad_024[0x04];       // 0x24
    CamVector mSway;          // 0x28  how far the walk cycle has moved the camera
    f32 m034;                 // 0x34  pitch
    u8  mPad_038[0x0c];       // 0x38
    f32 m044;                 // 0x44  "attached / cockpit" flag value
    f32 m048;                 // 0x48  accumulated anchor x
    f32 m04c;                 // 0x4c  accumulated anchor y
    f32 m050;                 // 0x50  accumulated anchor z
    f32 m054;                 // 0x54  velocity x
    f32 m058;                 // 0x58  velocity y
    f32 m05c;                 // 0x5c  velocity z
    u8  mPad_060[0x1c];       // 0x60
    CamVector mStrafeAxis;    // 0x7c
    CamVector mBobAxis;       // 0x88
    u8  mPad_094[0x18];       // 0x94
    f32 m0ac;                 // 0xac  accel x
    f32 m0b0;                 // 0xb0  accel y
    f32 m0b4;                 // 0xb4  accel z
    u8  mPad_0b8[0x5c];       // 0xb8
    f32 m114;                 // 0x114  desired position x
    f32 m118;                 // 0x118  desired position y
    f32 m11c;                 // 0x11c  desired position z
    u8  mPad_120[0x1c];       // 0x120
    f32 m13c;                 // 0x13c  eye anchor x
    f32 m140;                 // 0x140  eye anchor y
    f32 m144;                 // 0x144  eye anchor z
    u8  mPad_148[0x0c];       // 0x148
    f32 m154;                 // 0x154  orientation / basis x
    f32 m158;                 // 0x158  orientation / basis y
    f32 m15c;                 // 0x15c  orientation / basis z
    f32 m160;                 // 0x160  orientation / basis w
    u8  m164;                 // 0x164  "use +0x168 anchor" flag
    u8  mPad_165[0x03];       // 0x165
    f32 m168;                 // 0x168  alternate anchor x
    f32 m16c;                 // 0x16c  alternate anchor y
    f32 m170;                 // 0x170  alternate anchor z
    u8  mPad_174[0x38];       // 0x174
    f32 m1ac;                 // 0x1ac  cached desired x
    f32 m1b0;                 // 0x1b0  cached desired y
    f32 m1b4;                 // 0x1b4  cached desired z
    f32 m1b8;                 // 0x1b8  cached basis x
    f32 m1bc;                 // 0x1bc  cached basis y
    f32 m1c0;                 // 0x1c0  cached basis z
    f32 m1c4;                 // 0x1c4  cached basis w
    u8  mPad_1c8[0x58];       // 0x1c8
    f32 m220;                 // 0x220  field of view / unit scale
    u8  mPad_224[0x34];       // 0x224
    f32 m258;                 // 0x258  planet water-line angle
    f32 m25c;                 // 0x25c  surface offset angle
    u16 m260;                 // 0x260  state flags
    i16 m262;                 // 0x262  surface-contact counter
    f32 m264;                 // 0x264  orientation basis x
    f32 m268;                 // 0x268  orientation basis y
    f32 m26c;                 // 0x26c  orientation basis z
    f32 m270;                 // 0x270  current radius
    f32 m274;                 // 0x274  basis x row 0
    f32 m278;                 // 0x278  basis y row 0
    f32 m27c;                 // 0x27c  basis z row 0
    f32 m280;                 // 0x280  basis x row 1
    f32 m284;                 // 0x284  basis y row 1
    f32 m288;                 // 0x288  basis z row 1
    f32 m28c;                 // 0x28c  basis x row 2
    f32 m290;                 // 0x290  basis y row 2
    f32 m294;                 // 0x294  basis z row 2
};
extern "C" f32* FUN_0059aed0_s00d2_2f30(void* out, void* basis, void* orient);  // 0x0059aed0
// ---- items of slice s00d22f30 end

// ---- items of slice s00d247f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kDeg2Rad = 0.017453292f;   // 0x0147a304 (a pooled literal in retail)
extern const float kHalfDeg = 0.0034906585f;   // 0x0147a330
bool g_158275c = true;
bool g_158275e = true;
bool g_158275f = true;
float g_1582760 = 20.0f;
float g_1582764 = 0.3f;
float g_1582768 = 0.3f;
float g_158276c = 1.0f;
float g_1582770 = 10.0f;
float g_1582774 = 1.0f;
float g_1582778 = 3.0f;
float g_158277c = 0.3f;
float g_1582780 = 0.5f;
bool g_1582786 = true;
float g_15827a4 = 8.0f;
float g_15827a8 = 2.0f;
float g_15827b0 = 2.0f;
float g_15827b4 = 0.65f;
float g_15827b8 = 0.5f;
float g_15827bc = 0.5f;
float g_15827c0 = 1.0f;
float g_15827c4 = 0.3f;
float g_15827c8 = 0.3f;
float g_15827cc = 2.5f;
float g_15827d0 = 0.01f;
float g_15827d4 = 0.2f;
float g_15827d8 = 2.0f;
float g_15827f4 = 20.0f;
float g_15827f8 = 20.0f;
float g_15827fc = 0.5f;
float g_1582850 = -0.2617994f;
float g_1582854 = 0.2617994f;
float g_1582858 = 1.4835298f;
float g_158285c = 0.5235988f;
float g_1582860 = 0.61086524f;
float g_1582864 = 1.4835298f;
extern const float g_13eb95c;   // 0x013eb95c
extern const float g_1470f1c;   // 0x01470f1c
float g_1582870 = 1.5707964f;
float g_1582874 = 0.17453292f;
float gLookAtSpeed = 20.0f;
bool gUsePitchArg = false;
bool gUsePitchRefine = false;
bool g_169de82 = false;
bool g_169de83 = false;
bool g_169de84 = false;
extern char g_Mode_1654c10;
extern char g_Mode_1654c01;
struct Property {
    uint32_t pad0[4];
    uint16_t pad10; uint16_t mnType;
    float* GetFloat();     // 0x0041ea70
    int*   GetInt();       // 0x0041e990
    bool*  GetBool();      // 0x0041e920
};
struct cPropertyList_s00d2_47f0 {
    virtual void AddRef();
    virtual void Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, Property** out);   // +0x24
};
struct cPropertyManager_s00d2_47f0 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetPropertyList(uint32_t a, uint32_t b, cPropertyList_s00d2_47f0** out);   // +0x2c
};
struct Vec2_s00d2_47f0 { float x, y; inline void Scale(float s) { x = x * s; y = y * s; } };
cPropertyManager_s00d2_47f0* PropertyManager();                     // 0x0067de30
struct TerrainMgr {
    int Fn1(int mode, bool flag);              // 0x00b1daf0 (ret 8)
};
extern "C" bool GetPropertyAsVector2(cPropertyList_s00d2_47f0* p, uint32_t id, Vec2_s00d2_47f0* out) throw(...);   // 0x006a10c0
static const uint32_t kPropertyListType = 0x00b1b104;   // resource type id of a property list
// Typed property reads.  Each keeps its own Property* local and hands out the address of the value.
static __forceinline bool FindFloat_s00d2_47f0(cPropertyList_s00d2_47f0* list, uint32_t id, float*& value)
{
    Property* prop;
    if (list && list->GetProperty(id, &prop) && prop->mnType == 0xd) { value = prop->GetFloat(); return true; }
    return false;
}
static __forceinline bool FindBool_s00d2_47f0(cPropertyList_s00d2_47f0* list, uint32_t id, bool*& value)
{
    Property* prop;
    if (list && list->GetProperty(id, &prop) && prop->mnType == 1) { value = prop->GetBool(); return true; }
    return false;
}
static __forceinline bool FindInt_s00d2_47f0(cPropertyList_s00d2_47f0* list, uint32_t id, int*& value)
{
    Property* prop;
    if (list && list->GetProperty(id, &prop) && prop->mnType == 9) { value = prop->GetInt(); return true; }
    return false;
}
#define PF(id, dst, mul) { float* v; if (FindFloat_s00d2_47f0(p, id, v)) dst = *v mul; }
#define PB(id, dst) { bool* v; if (FindBool_s00d2_47f0(p, id, v)) dst = *v; }
#define PI(id, dst) { int* v; if (FindInt_s00d2_47f0(p, id, v)) { uint32_t n = *(uint32_t*)v; if (n <= 2) dst = n; } }
namespace SP {
class cCreatureCamera_s00d2_47f0 {
public:
    uint32_t pad0[0x1ec / 4];

    int m_1ec;
    uint32_t pad_1f0[2];
    float m_1f8;
    float m_1fc;
    float m_200;
    uint32_t pad_204[1];
    float m_208;
    float m_20c;
    float m_210;
    float m_214;
    float m_218;
    float m_21c;
    float m_220;
    float m_224;
    float m_228;
    float m_22c;
    float m_230;
    float m_234;
    float m_238;
    uint32_t pad_23c[1];
    float mDistA_x;
    float mDistA_y;
    float mFar_x;
    float mFar_y;
    float m_250;
    float m_254;
    uint32_t pad_258[44];
    cPropertyList_s00d2_47f0* mConfig;
    void ReloadTuning();  // 0x00d247f0 (SP::cCreatureCamera::ReloadTuning)
};
}
// ---- items of slice s00d247f0 end

// ---- items of slice s00d26790 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100 4189 4244 4311 4312 4244)
typedef unsigned int   u32;
struct CalleeSet {
    void  FUN_00d247f0();                            // 0x00d247f0
    void  FUN_00d21d90();                            // 0x00d21d90
    __forceinline void FUN_00d21b10(float a, float b, float c) { ((cCreatureCamera*)this)->FUN_00d21b10(a, b, c); }   // 0x00d21b10
    void  CalculateCameraToWorldMatrix();                            // 0x00d26c90
    void  FUN_00d100b0(int a, int b);                // 0x00d100b0
    void  FUN_00d263d0(int n);                       // 0x00d263d0
};
#define SELF(o) ((CalleeSet*)(o))
struct Mat3 { float r0c0, r0c1, r0c2, r1c0, r1c1, r1c2, r2c0, r2c1, r2c2; };
struct cCamView {
    u8      mGap00[0x04];
    void*   mp04;              // +0x004  container handle
    u8      mGap08[0x14];
    float   mF1c;              // +0x01c
    u8      mGap20[0x14];
    float   mF34;              // +0x034
    Vector3    mF38;              // +0x038
    float   mF44;              // +0x044  seconds left, counted down each frame
    Vector3    mA48;              // +0x048
    u8      mGap54[0x0c];
    Vector4    mB60;              // +0x060
    Vector3    mC70;              // +0x070
    Vector3    mD7c;              // +0x07c
    Vector3    mE88;              // +0x088
    Vector3    mF94;              // +0x094
    Vector3    mFa0;              // +0x0a0  the point the camera looks at
    Vector3    mFac;              // +0x0ac  the avatar's velocity
    Vector3    mFb8;              // +0x0b8
    Vector3    mFc4;              // +0x0c4  the avatar's up direction
    Vector3    mFd0;              // +0x0d0  the avatar's bounds in the world: lowest corner
    Vector3    mFdc;              // +0x0dc  and highest corner
    u8      mBe8;              // +0x0e8  the avatar is under water
    u8      mGapE9[0x0f];
    float   mFf8;              // +0x0f8
    float   mFfc;              // +0x0fc
    float   mF100;             // +0x100
    u8      mGap104[0x01];
    u8      mB105;             // +0x105
    u8      mGap106[0x02];
    Vector3    mF108;             // +0x108  direction (3 floats)
    Vector3    mF114;             // +0x114
    u8      mGap120[0x1c];
    Vector3    mF13c;             // +0x13c
    u8      mGap148[0x0c];
    Vector4    mF154;             // +0x154
    u8      mB164;             // +0x164
    u8      mGap165[0x03];
    Vector3    mF168;             // +0x168
    float   mF174;             // +0x174
    float   mF178;             // +0x178
    float   mF17c;             // +0x17c
    u8      mGap180[0x0c];
    float   mF18c;             // +0x18c
    float   mF190;             // +0x190
    float   mF194;             // +0x194
    u8      mGap198[0x14];
    Vector3    mF1ac;             // +0x1ac
    Vector4    mF1b8;             // +0x1b8
    Vector3    mF1c8;             // +0x1c8
    Vector4    mF1d4;             // +0x1d4
    u8      mGap1e4[0x08];
    u32     mW1ec;             // +0x1ec
    u8      mGap1f0[0x18];
    float   mF208;             // +0x208
    float   mF20c;             // +0x20c
    float   mF210;             // +0x210
    float   mF214;             // +0x214
    u8      mGap218[0x08];
    float   mF220;             // +0x220
    u8      mGap224[0x14];
    float   mF238;             // +0x238
    u8      mGap23c[0x24];
    u32     mW260;             // +0x260
    float   mF264;             // +0x264
    float   mF268;             // +0x268
    float   mF26c;             // +0x26c
    float   mF270;             // +0x270
    Mat3    mMat274;           // +0x274
    u8      mB298;             // +0x298
    u8      mGap299[0x03];
    void*   mp29c;             // +0x29c
    void*   mp2a0;             // +0x2a0
    void*   mp2a4;             // +0x2a4
    u32     mW2a8;             // +0x2a8
    void*   mp2ac;             // +0x2ac
    u8      mGap2b0[0x0c];
    u32     mW2bc;             // +0x2bc
    u8      mGap2c0[0x44];
    u8      mB304;             // +0x304

    void FUN_00d26790();
    void Activate();
    void CalculateCameraToWorldMatrix();
    void SetInitialCameraPositionOrientationAndPolarCoords(const Vector3* pA, const Vector4* pB, float c, float d, float e);
    Vector3 GetCurrentCameraPosition();
    Vector3 GetCurrentCameraFacing();
    void FUN_00d272e0();
    void ReadAvatar();
    void AimTowardsTarget(bool smooth);
};
// ---- items of slice s00d26790 end

// ---- items of slice s00d27a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kEpsilon = 1.5258789e-05f;        // 0x0147a31c  (1.5258789e-05)
float gRotAxisX = 0.0f;       // 0x0169df5c
float gRotAxisY = 0.0f;       // 0x0169df60
float gRotAxisZ = 0.0f;       // 0x0169df64
#pragma intrinsic(sqrt, fabs, sin, cos)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}
__declspec(noinline) static float VecDistance(const cSPVector3& a, const cSPVector3& b)
{
    double dx = (double)a.x - (double)b.x;
    double dy = (double)a.y - (double)b.y;
    double dz = (double)a.z - (double)b.z;
    return (float)sqrt((dx * dx + dz * dz) + dy * dy);
}
void  __cdecl operator_delete__(void* p) throw();                   // 0x00f47380
Vector3* RotateAroundAxis(Vector3* out, const Vector3* v, const Vector3* axis, float angle);   // 0x00d21d10
struct IRayWorld {
    PV8 PV2
    virtual int RayCast(const cSPVector3* from, const cSPVector3* to, float* tOut, void* filter);   // 0x28
};
struct IModelManager {
    PV4 PV2 PV
    virtual IRayWorld* GetWorld(uint32_t id);                       // 0x1c
};
IModelManager* __cdecl ModelManager();                              // 0x0067dd80
struct cPlanetModel_s00d2_7a70 {
    cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* in);    // 0x00b815a0
    cSPVector3* SnapToSurface(cSPVector3* out, const cSPVector3* in, int flag);       // 0x00b82b40
    __forceinline Quaternion* SurfaceOrientation(Quaternion* out, const cSPVector3* in, const Quaternion* prev) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation_2(out, (const Vec3*)in, (const Vec3*)prev); }   // 0x00b7f1f0
};
struct cSpatialQuery {
    int QueryNear(const cSPVector3* pos, float radius, int flags, void* outHits);                          // 0x00b7a1d0
    int QueryNearBlocked(const cSPVector3* from, const cSPVector3* tmp, float radius, void* outHits, int flag);  // 0x00b7a4a0
};
static __forceinline cSpatialQuery* SpatialQuery() { return (cSpatialQuery*)SP::ObstacleManager(); }   // 0x00b3d3c0
struct cAvatarBody {
    PV8 PV8 PV8 PV4 PV
    virtual float GetMinDistance();                                 // 0x74
};
struct cAvatar_s00d2_7a70 { char pad[0xc0]; cAvatarBody mBody; };
struct HitObject {
    char  pad00[0x38];
    cSPVector3  mCenter;      // +0x38
    float m44;          // +0x44
    char  pad48[4];
    float m4c;          // +0x4c
    char  pad50[0x88 - 0x50];
    int   mType;        // +0x88
};
bool __cdecl RayHitsObject(const cSPVector3* origin, const cSPVector3* dir, const cSPVector3* center, const cSPVector3* centerUnit,
                           float a, float b, float* tOut, float* out2);       // 0x00698fa0
struct HitVec {
    HitObject** mpBegin;
    HitObject** mpEnd;
    HitObject** mpCap;
    int         mAlloc0, mAlloc1;
    int         mCookie;
    HitObject*  mBuf[256];
    HitVec() { mCookie = 0; mpBegin = mBuf; mpEnd = mBuf; mpCap = mBuf + 256; }
    ~HitVec() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin); }
};
#pragma pack(push, 1)
struct RayFilter { int a, b, c, d, e; char kind; char flag; };
#pragma pack(pop)
namespace SP {
class cCreatureCamera_s00d2_7a70 {
public:
    char  pad00[0x48];
    cSPVector3  m48;
    char  pad54[0xa0 - 0x54];
    cSPVector3  mA0;
    char  padac[0xec - 0xac];
    float mEC, mF0, mF4;
    float mF8, mFC, m100;
    char  pad104[0x108 - 0x104];
    cSPVector3  mP1;
    cSPVector3  mAnchor;       // +0x114
    char  pad120[0x13c - 0x120];
    cSPVector3  mCamPos;       // +0x13c
    char  pad148[0x174 - 0x148];
    float m174, m178, m17c;
    char  pad180[0x2b0 - 0x180];
    bool  mb2b0;

    __forceinline float GetPitch(float a, float b) { return ((::cCreatureCamera*)this)->GetPitch(a, b); }   // 0x00d21810
    void  ApplyPlayerDeltas(bool flag);                     // @ 0x00d27a70
};  // namespace SP
}
bool __cdecl IsGameRunning();                                         // 0x00805180
Quaternion* __cdecl QuatMultiply(Quaternion* out, const Quaternion* a, const Quaternion* b);  // 0x007dcb00
struct cGameInputManager_s00d2_7a70 {
    PV4 PV2
    virtual bool IsKeyDown(int key);                                  // 0x18
};
struct ITerrain {
    PV8 PV4 PV2
    virtual void ProjectPosition(cSPVector3& pos, int mode, cSPVector3 dir);      // 0x38
};
static __forceinline ITerrain* GetTerrain() { return (ITerrain*)SP::GameViewManager(); }   // 0x00b3d240
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
class cFreeCamera {
public:
    char  pad00[0x1c];
    float mDeltaTime;            // +0x1c
    char  pad20[0x180 - 0x20];
    float mYaw;                  // +0x180
    float mPitch;                // +0x184
    float mDistance;             // +0x188
    float mRollAngle;            // +0x18c
    char  pad190[4];
    float mDistance2;            // +0x194
    char  pad198[0x1ac - 0x198];
    cSPVector3  mPos;                  // +0x1ac
    Quaternion  mOrient;               // +0x1b8
    cSPVector3  mAnchor;               // +0x1c8
    Quaternion  mRot;                  // +0x1d4
    char  pad1e4[0x208 - 0x1e4];
    float mMinPitch, mMaxPitch, mMinDistance;   // +0x208, +0x20c, +0x210
    char  pad214[0x254 - 0x214];
    float mSpeed;                // +0x254

    void Update(float dt);       // @ 0x00d28300
};
// ---- items of slice s00d27a70 end

// ---- items of slice s00d1f650 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct InputState {
    void OnMouseWheel(int a, float b, float c, int d); // 0x00697b40
};
bool GetCursorPosition(int* x, int* y);         // 0x008d2f30 cdecl
struct Cam {
    char  mUnknown00[0x17c];
    float mZoom;               // +0x17c
    char  mUnknown180[0x188 - 0x180];
    float mDistance;           // +0x188
    char  mUnknown18c[0x1ec - 0x18c];
    int   mCameraMode;         // +0x1ec
    char  mUnknown1f0[0x200 - 0x1f0];
    float mWheelSpeed;         // +0x200
    char  mUnknown204[0x210 - 0x204];
    float mMinDistance;        // +0x210
    unsigned char Init(int a);
    void Deactivate();
    void SetCameraUI(char on);
    unsigned char OnKeyDown(int a, int b);
    unsigned char OnKeyUp(int a, int b);
    unsigned char OnMouseUp(int a, float b, float c, int d);
    unsigned char OnMouseWheel(int a, float b, float c, int d);
};
// ---- items of slice s00d1f650 end

// ---- items of slice s00d25ac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_13eb8c8 = 0.3f;
extern float g_1485720;
uint8_t g_169defc = 0;
#ifndef nullptr
#endif
#pragma intrinsic(fabs)
#define nullptr 0
struct Matrix3 : rw::math::fpu::Matrix33Template<float, 0> {};
extern Matrix3 gIdentityRotation;  // 0x0169df20
struct cTransform_s00d2_5ac0 {
    uint16_t mFlags;              // +0x00
    uint16_t mModificationCount;  // +0x02
    Vector3     mTranslation;        // +0x04
    float    mScale;              // +0x10
    Matrix3  mRotation;           // +0x14
};
struct cLocalInputState_s00d2_5ac0 {
    uint8_t pad00[0x2c];
    float   mKeys7;               // +0x2c
    float   mModifiers;           // +0x30
    uint8_t pad34[0x50 - 0x34];
    int     mMouseDownModifiers;  // +0x50
    int     mMouseWheelDelta;     // +0x54
    void OnMouseWheel(float, float, int);   // 0x00697b20
};
struct cGameNounManager_s00d2_5ac0 {
    void* GetAvatar();                                       // 0x00b1fdb0
};
struct IPlanetTerrain;
#include "SPGonzago/CreatureCameraCallees.h"
struct cPlanetModel_s00d2_5ac0 {
    uint8_t pad00[0x24];
    IPlanetTerrain* mpISphere;                               // +0x24
    __forceinline float GetRadiusAt(const Vector3* v) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)v); }   // 0x00b7ef70
    float GetWaterHeight();                                  // 0x00b7e390
    __forceinline float SurfaceDistance(const Vector3* a, const Vector3* b) { return ((cPlanetModel_s00b82470*)this)->SurfaceDistance((const Vec3_s00b82470*)a, (const Vec3_s00b82470*)b); }   // 0x00b82e80
    __forceinline void FindSurfaceHit(Vector3* out, const Vector3* from, const Vector3* offset) { ((cPlanetModel_s00b8_15a0*)this)->FUN_00b82060((Vec3*)out, (int)from, (int)offset); }   // 0x00b82060
    __forceinline void* BuildSurfaceOrientation_2(void* dst, const void* a, const void* b) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation_2((Quaternion*)dst, (const Vec3*)a, (const Vec3*)b); }   // 0x00b7f1f0
};
struct cCreatureModeState {
    uint8_t pad00[0x54];
    uint8_t mb54;                    // +0x54
    uint8_t pad55[0xc0 - 0x55];
    uint8_t mbC0;                    // +0xc0
};
struct cCreatureModeStrategy_s00d2_5ac0 {
    uint8_t pad00[0x64];
    cCreatureModeState* mpState;     // +0x64
    static __forceinline cCreatureModeStrategy_s00d2_5ac0* Instance() { return (cCreatureModeStrategy_s00d2_5ac0*)SP::CreatureModeStrategy(); }   // 0x00d38840
};
struct IAvatarSub {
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
    virtual float GetRadius();                               // +0x74
};
struct cAvatarVisual {
    uint8_t pad00[0x80];
    float   mAlpha;                                          // +0x80
};
struct cGameAvatar {
    uint8_t pad00[0xc0];
    IAvatarSub    mBody;                                     // +0xc0 (embedded: retail passes its address)
    uint8_t padC4[0x135 - 0xc4];
    uint8_t mb135;                                            // +0x135
    uint8_t pad136[0xb54 - 0x136];
    cAvatarVisual* mpVisual;                                  // +0xb54
    uint32_t mFlagsB58;                                       // +0xb58
};
struct cSPTransformOps {
    __forceinline void Assign(const void* src) { *(cSPTransform*)this = *(const cSPTransform*)src; }   // 0x00537dc0
};
struct cXform      { void PreRotateX(float angle); };                       // 0x005a2d90
struct PickSrc { void Accumulate(const PickSrc& other); };   // 0x0040ccb0
extern "C" unsigned int FUN_008d3110() throw(...);           // 0x008d3110
struct CursorTable {
    void SetFlag(int on);                                    // 0x00801930 (ret 4)
};
namespace SP {
class cCreatureCamera_s00d2_5ac0 {
public:
    void UpdateCamera(float dt);                    // 0x00d25ca0
    bool OnMouseMove(float x, float y, int state);  // 0x00d25ac0
    void FUN_00d25e00();                            // 0x00d25e00
    void UpdateAvatarAlpha();                       // 0x00d25e10
    void AvoidTerrainOcclusion();                   // 0x00d26030
    void SetCameraMode(int mode);                   // 0x00d263d0
    __forceinline void FUN_00d20880(const void* a, const void* b) { ((::tCamCtrl*)this)->FUN_00d20880(*(const Vector3*)a, *(const tVec4*)b); }   // 0x00d20880
    __forceinline void FUN_00d21bc0(float a, float b, float c) { ((::cCreatureCamera*)this)->FUN_00d21bc0(a, b, c); }   // 0x00d21bc0
    void UpdateCamera_Free();                       // 0x00d21d90

    uint8_t pad00[0x10];
    bool    mbEnableInput;              // +0x10
    Vec2    mInputConst;               // +0x14
    uint8_t pad1c[0x38 - 0x1c];
    Vector3    mReferenceHeading;         // +0x38
    uint8_t pad44[0x48 - 0x44];
    Vector3    mV48;                      // +0x48
    Vector3    mV54;                      // +0x54
    Vector4    mV60;                      // +0x60
    Vector3    mV70;                      // +0x70
    Vector3    mV7c;                      // +0x7c
    Vector3    mV88;                      // +0x88
    Vector3    mV94;                      // +0x94
    Vector3    mVa0;                      // +0xa0
    Vector3    mVac;                      // +0xac
    Vector3    mVb8;                      // +0xb8
    Vector3    mVc4;                      // +0xc4
    uint8_t padD0[0xec - 0xd0];
    float   mFieldEC;                  // +0xec
    uint8_t padF0[0xf8 - 0xf0];
    float   mFieldF8;                  // +0xf8
    float   mFieldFC;                  // +0xfc
    float   mField100;                 // +0x100
    uint8_t pad104[0x108 - 0x104];
    Vector3    mV108;                     // +0x108
    Vector3    mV114;                     // +0x114
    Vector3    mV120;                     // +0x120
    uint8_t pad12c[0x13c - 0x12c];
    Vector3    mV13C;                     // +0x13c
    Vector3    mV148;                     // +0x148
    Vector4    mV154;                     // +0x154
    uint8_t pad164[0x174 - 0x164];
    float   mF174;                     // +0x174
    float   mF178;                     // +0x178
    float   mF17C;                     // +0x17c
    float   mF180;                     // +0x180
    float   mF184;                     // +0x184
    float   mF188;                     // +0x188
    uint8_t pad18c[0x19c - 0x18c];
    bool    mb19C;                     // +0x19c
    uint8_t pad19d[0x1c8 - 0x19d];
    Vector3    mV1C8;                     // +0x1c8
    Vector4    mV1D4;                     // +0x1d4
    float   mF1E4;                     // +0x1e4
    int     mI1E8;                     // +0x1e8
    int     mI1EC;                     // +0x1ec
    uint8_t pad1f0[0x1f8 - 0x1f0];
    float   mMouseSensitivityX;        // +0x1f8
    float   mMouseSensitivityY;        // +0x1fc
    uint8_t pad200[0x208 - 0x200];
    Vec2    mPitchLimits;             // +0x208
    float   mMinCameraPhi;             // +0x210
    uint8_t pad214[0x220 - 0x214];
    float   mInitialDistance;          // +0x220
    uint8_t pad224[0x258 - 0x224];
    float   mInterpolateAnchorMultiplier; // +0x258
    float   mField25C;                 // +0x25c
    cTransform_s00d2_5ac0 mCameraToWorld;         // +0x260
    uint8_t pad298[0x2b8 - 0x298];
    float   mLftMouseDownDuration;     // +0x2b8
    cLocalInputState_s00d2_5ac0 mLocalInputState; // +0x2bc
    bool    mb314;                     // +0x314
};  // namespace SP
}
// ---- items of slice s00d25ac0 end

// ---- items of slice s00d28900 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtblGB1;                  // 0x013eb384
extern void* g_vtblRefCount;             // 0x013ec458
extern void* g_vtblCam0;                 // 0x0147a3a8
extern void* g_vtblCam1;                 // 0x0147a398
extern void* g_vtblCam2;                 // 0x0147a388
extern uint8_t g_vtblBase0[];            // 0x013eb938 (destructor base vptr, this+0x00)
extern uint8_t g_vtblBase1[];            // 0x013eb394 (destructor base vptr, this+0x04)
extern uint8_t g_vtblBase2[];            // 0x013ec458 (destructor base vptr, this+0x08)
struct SPVector3 { float x, y, z; };     // POD: copies are dword moves
struct SPQuaternion { float x, y, z, w; };
struct Matrix3_s00d2_8900 : rw::math::fpu::Matrix33Template<float, 0> {
    Matrix3_s00d2_8900() {}
};
struct Transform {
    void RotateY(float angle);   // 0x004099b0
    uint16_t mFlags;
    uint16_t mChangeCount;
    Vector3 mOffset;
    float mScale;
    Matrix3_s00d2_8900 mRotation;
};
extern const Vector2 kPitchLimits;       // 0x01582868
static __forceinline const SPVector3& CameraZeroVec() { return (const SPVector3&)gCameraZeroVec; }  // 0x0169deb0
extern const SPQuaternion kIdentityQuat; // 0x01582838
struct IRefObject {
    virtual int AddRef();
    virtual int Release();
};
struct RbNode {
    RbNode* mpLeft;                      // +0x00
    RbNode* mpRight;                     // +0x04
    RbNode* mpParent;                    // +0x08
    uint32_t mColor;                     // +0x0c
    uint32_t mKey;                       // +0x10
    void* mpValue;                       // +0x14
};
RbNode* __cdecl RBTreeIncrement(RbNode* node);            // 0x00921580
struct cLocalInputState_s00d2_8900 {
    char data[0x48];
    cLocalInputState_s00d2_8900();                  // 0x00697960
};
extern "C" void* __fastcall ZeroLocalInputState(void* p) throw(...);   // 0x00697960
struct RbTrueTag_s00d2_8900 {};
struct RbIter_s00d2_8900 {
    RbNode* mpNode;
    void operator++() { mpNode = RBTreeIncrement(mpNode); }
    bool operator!=(const RbIter_s00d2_8900& o) const { return mpNode != o.mpNode; }
};
struct RbTreeAnchor_s00d2_8900 {
    RbTreeAnchor_s00d2_8900* mpRight;               // +0x00
    RbTreeAnchor_s00d2_8900* mpLeft;                // +0x04
    RbTreeAnchor_s00d2_8900* mpParent;              // +0x08
    union {
        uint32_t mColor;                 // +0x0c (constructor init)
        RbNode* mpRoot;                  // +0x0c (tree root)
    };
    uint32_t mnSize;                     // +0x10

    void Insert(void* out, const void* key, RbTrueTag_s00d2_8900 unique);  // 0x00cbae70 (thiscall, ret 0xc)
    __forceinline void DestroyAll(void* node) { Erase((struct Node00cbae20*)node); }   // 0x00cbae20
    void Erase(struct Node00cbae20* node);
    void MapIterateErase(RbIter_s00d2_8900 first, RbIter_s00d2_8900 last);   // 0x00d28e10
};
inline SPVector3 MakeVec(float x, float y, float z)
{
    SPVector3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
inline void* VTC(void* p, int offset)
{
    return *(void**)((char*)*(void**)p + offset);
}
struct ObjVec_s00ad_92d0 { void Destroy(); };
struct ToolShape { void FUN_00b17790(char flag); };   // 0x00b17790
struct AimQuery {
    SPVector3 mAim;                      // +0x00 current aim (in/out)
    SPVector3 mDirection;                // +0x0c normalised look direction
    SPVector3 mCameraAngles;             // +0x18
    SPVector3 mOffset;                   // +0x24 camera offset
    SPVector3 mField30;                  // +0x30 target offset
    SPVector3 mDesired;                  // +0x3c desired aim
    void**    mpHandlerBegin;            // +0x48 handler list begin
    void**    mpHandlerEnd;              // +0x4c handler list end
    void**    mpHandlerCap;              // +0x50 handler list capacity
    uint32_t  mField54;                  // +0x54
    uint32_t  mField58;                  // +0x58
    uint32_t  mField5C;                  // +0x5c
    void*     mHandlerInline[3];         // +0x60 inline handler slots
    uint32_t  mField6C[0x18];            // +0x6c
    float     mFieldCC;                  // +0xcc
    void*     mpFieldD0;                 // +0xd0
    void*     mpContext;                 // +0xd4 object owning the query

    void Init(void* pContext);                             // 0x00b16dc0 (thiscall, ret 4)
    __forceinline void SetMode(int mode) { ((ToolShape*)this)->FUN_00b17790((char)mode); }   // 0x00b17790
};
struct AimSpatialList {
    void**   mpBegin;                    // +0x00
    void**   mpEnd;                      // +0x04
    void**   mpCap;                      // +0x08
    void*    mpBuffer;                   // +0x0c
    uint32_t mnCapacity;                 // +0x10
    uint32_t mField14;                   // +0x14
    void*    mInline[8];                 // +0x18 inline element buffer
    float    mResultX;                   // +0x38
    float    mResultY;                   // +0x3c
    float    mResultZ;                   // +0x40

    __forceinline void Destroy() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }   // 0x00ad92d0
};
bool __cdecl CameraQueryHandlers(AimQuery* q, AimSpatialList* list);   // 0x00b17c10
bool __cdecl CameraQueryValue(AimQuery* q, float* value);              // 0x00b17810
void FUN_00b16450(float* v, int* list);                                // 0x00b16450
struct AimGroundHit {                    // what CameraQueryValue fills in
    SPVector3 position;                  // +0x00
    int type;                            // +0x0c
};
void __cdecl CameraQueryApply(AimQuery* q, float* value);              // 0x00b16e50
struct SpVecAllocHeader {
    int32_t mnCapacity;                  // [[mpBegin - 1]]
};
struct AutoRefVec {                      // eastl::vector<EA::AutoRefCount<...> >
    void** mpBegin;                      // +0x00
    void** mpEnd;                        // +0x04
    void** mpCap;                        // +0x08
};
struct HandlerObj {
virtual void h000();
virtual void h001();
virtual void h002();
virtual void h003();
virtual void h004();
virtual void h005();
virtual void h006();
virtual void h007();
virtual void h008();
virtual void h009();
virtual void h010();
virtual void h011();
virtual void h012();
virtual void h013();
virtual void h014();
virtual void h015();
virtual void h016();
virtual void h017();
virtual void h018();
virtual void h019();
virtual void h020();
virtual void h021();
virtual void h022();
virtual void h023();
virtual void h024();
virtual void h025();
virtual void h026();
virtual void h027();
virtual void h028();
virtual void h029();
virtual void h030();
virtual void h031();
virtual void h032();
virtual void h033();
virtual void h034();
virtual void h035();
virtual void h036();
virtual void h037();
virtual void h038();
virtual void h039();
virtual void h040();
virtual void h041();
virtual void h042();
virtual void h043();
virtual void h044();
virtual void h045();
virtual void h046();
    virtual void AddRefHandler();        // +0xbc
    virtual void ReleaseHandler();       // +0xc0
};
struct HandlerProvider {
virtual void g00();
virtual void g01();
virtual void g02();
virtual void g03();
virtual void g04();
virtual void g05();
virtual void g06();
virtual void g07();
virtual void g08();
virtual void g09();
virtual void g10();
virtual void g11();
virtual void g12();
virtual void g13();
virtual void g14();
virtual void g15();
virtual void g16();
virtual void g17();
virtual void g18();
    virtual bool GetHandlers(void* src, void* list, AutoRefVec* out, int count); // +0x4c
};
struct MsgSource {
    __forceinline void SetHandlers(int mode) { ((ToolShape*)this)->FUN_00b17790((char)mode); }   // 0x00b17790
    char pad0[0x48];
    char* mHandlerTable;                 // +0x48
};
struct MsgMap {
    char pad0[0x14];
    int32_t mSize;                       // +0x14
    void Insert(void* out, const void* key, RbTrueTag_s00d2_8900 color);  // 0x00cbae70
};
bool IsLiveHandler(void* h);                       // 0x00d20e70
static __forceinline HandlerProvider* GetHandlerProvider() { return (HandlerProvider*)SP::GameViewManager(); }   // 0x00b3d240
struct IGB1_s00d2_8900 {                                         // vptr +0x04
    void* mVptr;
    IGB1_s00d2_8900() { mVptr = &g_vtblGB1; }
};
struct RefCountV_s00d2_8900 {                                    // vptr +0x08, count +0x0c
    void* mVptr;
    int mRefCount;
    RefCountV_s00d2_8900() { mVptr = &g_vtblRefCount; mRefCount = 0; }
};
class cCreatureCamera_s00d2_8900 : public ICamBase, public IGB1_s00d2_8900, public RefCountV_s00d2_8900 {
public:
    void SetVptrs()
    {
        ICamBase::mVptr = &g_vtblCam0;
        IGB1_s00d2_8900::mVptr = &g_vtblCam1;
        RefCountV_s00d2_8900::mVptr = &g_vtblCam2;
    }
    static bool Prepare(cCreatureCamera_s00d2_8900* self) { self->SetVptrs(); return true; }
    bool mbEnableInput;                  // +0x10
    bool mbSkipInit;                     // +0x11
    Vector2 mInputConst;                 // +0x14
    // per-frame camera data block (+0x1c .. +0x1ec)
    float mDt, mOscillationTime, mBreathOffset;                 // +0x1c
    SPVector3 mShakeOffset;                                     // +0x28
    float mRoll;                                                // +0x34
    SPVector3 mReferenceHeading;                                // +0x38
    float mWantInterpolationTimer;                              // +0x44
    SPVector3 mV48;                                             // +0x48
    SPVector3 mV54;                                             // +0x54
    SPQuaternion mQ60;                                          // +0x60
    SPVector3 mV70, mV7c, mV88, mV94, mVa0, mVac, mVb8, mVc4;   // +0x70 ..
    SPVector3 mBoundsMin;                                       // +0xd0
    SPVector3 mBoundsMax;                                       // +0xdc
    bool mbE8, mbE9;                                            // +0xe8
    float mFieldEC, mFieldF0, mFieldF4, mFieldF8, mFieldFC;     // +0xec
    float mField100;                                            // +0x100
    bool mb104, mb105;                                          // +0x104
    SPVector3 mV108, mV114, mV120;                              // +0x108
    float mF12C, mF130, mF134, mF138;                           // +0x12c
    SPVector3 mV13C, mV148;                                     // +0x13c
    SPQuaternion mQ154;                                         // +0x154
    bool mb164;                                                 // +0x164
    SPVector3 mV168;                                            // +0x168
    float mF174, mF178, mF17C, mF180, mF184, mF188, mF18C, mF190;  // +0x174
    float mF194, mF198;                                         // +0x194
    bool mb19C, mb19D;                                          // +0x19c
    float mF1A0, mF1A4, mF1A8;                                  // +0x1a0
    float mPad1AC[(0x1e4 - 0x1ac) / 4];
    float mF1E4;                                                // +0x1e4
    uint32_t mI1E8, mI1EC, mI1F0;                               // +0x1e8
    bool mb1F4;                                                 // +0x1f4
    float mMouseSensitivityX, mMouseSensitivityY;               // +0x1f8
    float mMouseSensitivityZ;                                   // +0x200
    float mMaxAnchorDistance;                                   // +0x204
    Vector2 mPitchLimits;                                       // +0x208
    float mMinCameraPhi;                                        // +0x210
    float mMaxCameraPhi;                                        // +0x214
    float mMinCameraDistance;                                   // +0x218
    float mMaxCameraDistance;                                   // +0x21c
    float mInitialDistance;                                     // +0x220
    float mInitialRotation;                                     // +0x224
    float mNearClip, mFarClip, mInterpolateAnchorTime;          // +0x228
    float mInterpolateOrientationTime;                          // +0x234
    float mInterpolateThetaTime;                                // +0x238
    bool mbAutoPitchActive;                                     // +0x23c
    float mInterpolatePitchTime;                                // +0x240
    float mInterpolateDistanceTime;                             // +0x244
    float mAutoPitch248;                                        // +0x248
    float mAutoPitch24C;                                        // +0x24c
    float mAutoPitch250;                                        // +0x250
    float mAutoPitch254;                                        // +0x254
    float mInterpolateAnchorMultiplier;                         // +0x258
    float mField25C;                                            // +0x25c
    Transform mCameraToWorld;                                   // +0x260
    bool mTransformNeedsUpdating;                               // +0x298
    bool mCameraReverse;                                        // +0x299
    uint32_t mMsgReg[5];                                        // +0x29c
    bool mbCanToggleFirstPersonView;                            // +0x2b0
    bool mbLockOutPlayerDeltas, mbAllowRealignment, mbRealignAvatar, mbB4;  // +0x2b1
    float mLftMouseDownDuration;                                // +0x2b8
    char mLocalInputState[0x48];                                // +0x2bc (cLocalInputState)
    bool mbActive;                                              // +0x304
    IRefObject* mConfig;                                        // +0x308
    char pad30c[0x314 - 0x30c];
    bool mb314, mb315;                                          // +0x314
    RbTreeAnchor_s00d2_8900 mTree;                                         // +0x318
    uint32_t mTreeEnd;                                                     // +0x32c (last field of the tree header at +0x31c)

    cCreatureCamera_s00d2_8900(IRefObject* pConfig);
    void UpdateDesiredLookAt();  // 0x00d28900 (cCreatureCamera::UpdateDesiredLookAt)
    ~cCreatureCamera_s00d2_8900();
};
// ---- items of slice s00d28900 end

// @ 0x00d203d0
unsigned char Cam::Init(int a)
{
    (void)a;
    ((cLocalInputState*)((char*)this + 0x2bc))->Reset();
    return 1;
}

// @ 0x00d203e0
void Cam::Deactivate()
{
    if (*(unsigned char*)((char*)this + 0x304) != 0) {
        EA::Messaging::Server* p0 = *(EA::Messaging::Server**)((char*)this + 0x29c);
        if (p0 != 0) {
            EA::Messaging::IHandler* p1 = *(EA::Messaging::IHandler**)((char*)this + 0x2a0);
            const unsigned int* p2 = *(const unsigned int**)((char*)this + 0x2a4);
            unsigned int p3 = *(unsigned int*)((char*)this + 0x2a8);
            int p4 = *(int*)((char*)this + 0x2ac);
            *(int*)((char*)this + 0x29c) = 0;
            EA::Messaging::RemoveHandler(p0, p1, p2, p3, p4);
        }
        *(unsigned char*)((char*)this + 0x304) = 0;
    }
}

// @ 0x00d20430
__declspec(noinline) void Cam::SetCameraUI(char on)
{
    if (on != 0) {
        GetCursorPosition((int*)((char*)this + 0x30c), (int*)((char*)this + 0x310));
        ((cSPUICursorManager*)FUN_0067cab0())->SetCursorVisibility(0);
        ((cSPUICursorManager*)FUN_0067cab0())->RunCustomCursorProc(0x67f5c34);
        ((cSPUICursorManager*)FUN_0067cab0())->SetCustomCursorEnabled(1);
        *(unsigned char*)((char*)this + 0x314) = 1;
    } else {
        ((cSPUICursorManager*)FUN_0067cab0())->SetCursorVisibility(1);
        ((cSPUICursorManager*)FUN_0067cab0())->SetCustomCursorEnabled(0);
        *(unsigned char*)((char*)this + 0x314) = 0;
    }
}

// @ 0x00d204c0
unsigned char Cam::OnKeyDown(int a, int b)
{
    ((cLocalInputState*)((char*)this + 0x2bc))->OnKeyDown(a, b);
    return 0;
}

// @ 0x00d204e0
unsigned char Cam::OnKeyUp(int a, int b)
{
    ((cLocalInputState*)((char*)this + 0x2bc))->OnKeyUp(a, b);
    return 0;
}

// @ 0x00d20500
unsigned char Cam::OnMouseUp(int a, float b, float c, int d)
{
    ((cLocalInputState*)((char*)this + 0x2bc))->OnMouseUp(a, b, c, d);
    return 0;
}

// @ 0x00d20530
unsigned char Cam::OnMouseWheel(int a, float b, float c, int d)
{
    ((InputState*)((char*)this + 0x2bc))->OnMouseWheel(a, b, c, d);
    if (mCameraMode == 2) {
        mDistance = SseClamp(mDistance * (1.0f - a * mWheelSpeed), mMinDistance, 1500.0f);
    } else {
        mZoom *= 1.0f - a * mWheelSpeed;
    }
    return 0;
}

extern float g_1582854;  // 0x01582854
extern float g_1582860;  // 0x01582860
// @ 0x00d20620
__declspec(noinline) float tCamCtrl::RefinePitch(float p)
{
    float r;
    if (p < m210) {
        r = g_1582854;
    } else if (p > m214) {
        r = g_1582860;
    } else {
        float lo = m210;
        float hi = m214;
    float t = (SseClamp(p, lo, hi) - lo) / (hi - lo);
    float u = (3.0f - t * 2.0f) * t * t;
r = (g_1582860 - g_1582854) * u + g_1582854;
    }
    return r;
}

// The distance limits are blended from the near pair to the far pair as the size grows.
static __forceinline float Clamp_s00d20700(const float& x, const float& fMin, const float& fMax) { return SseClamp(x, fMin, fMax); }
static __forceinline float Lerp_s00d20700(float a, float b, float t) { return (b - a) * t + a; }
static __forceinline float SmoothStep_s00d20700(float fMin, float fMax, float f)
{
    const float t = (Clamp_s00d20700(f, fMin, fMax) - fMin) / (fMax - fMin);
    return (3.0f - t * 2.0f) * t * t;
}

// @ 0x00d20700
float10 tCamCtrl::FUN_00d20700(float fDistance, float fSize)
{
    if (m210 >= fSize)
        fDistance = Clamp_s00d20700(fDistance, g_1582850, g_1582858);
    else if (fSize >= m214)
        fDistance = Clamp_s00d20700(fDistance, g_158285c, g_1582864);
    else {
        const float f = SmoothStep_s00d20700(m210, m214, fSize);
        const float fMin = Lerp_s00d20700(g_1582850, g_158285c, f);
        const float fMax = Lerp_s00d20700(g_1582858, g_1582864, f);
        fDistance = Clamp_s00d20700(fDistance, fMin, fMax);
    }
    return fDistance;
}

// @ 0x00d20880
void tCamCtrl::FUN_00d20880(const Vector3& a, const tVec4& b)
{
    m1ac = a;
    m1c8 = a;
    m1b8 = b;
    m1d4 = b;
    m298 = 1;
}

// @ 0x00d20910
void tCamCtrl::FUN_00d20910(float f)
{
    m17c = f;
    m100 = f;
    m188 = f;
    m194 = f;
}

// @ 0x00d20950
void tCamCtrl::FUN_00d20950(unsigned n)
{
    if (n <= 7)
        m1e8 = n;
}

// @ 0x00d20970
unsigned char FUN_00d20970(void)
{
    struct LocalStrat { char pad[0x64]; EA::AutoRefCount<cModeTarget> m64; };
    unsigned char r = 0;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        r = 1;
    } else if (((LocalStrat*)SP::CreatureModeStrategy())->m64.get() != 0) {
        r = ((LocalStrat*)SP::CreatureModeStrategy())->m64->m54;
    } else {
        cGlobalMgr* g = (cGlobalMgr*)gpGlobalUI;
        cModeTarget* t = g->m68;
        if (t != 0)
            r = t->m54;
    }
    return r;}

extern bool g_169de86;      // 0x0169de86  the followed point is catching up with the target
extern float g_169de88;     // 0x0169de88  speed of the blend towards g_169df10, 0 = off
extern Vector3 g_169df10;   // 0x0169df10

// A vector with a copy constructor, passed and returned by value by the helpers of the blend below.
struct FollowVector : public Vector3 {
    FollowVector(float vx, float vy, float vz) { x = vx; y = vy; z = vz; }
    FollowVector(const FollowVector& v) { x = v.x; y = v.y; z = v.z; }
};
static __forceinline FollowVector Subtract(const Vector3& a, const Vector3& b) { return FollowVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline FollowVector Multiply(const Vector3& v, float s) { return FollowVector(v.x * s, v.y * s, v.z * s); }
static __forceinline FollowVector Add(const Vector3& a, FollowVector b) { b.x += a.x; b.y += a.y; b.z += a.z; return b; }
static __forceinline FollowVector Lerp(const Vector3& a, const Vector3& b, float t) { return Add(a, Multiply(Subtract(b, a), t)); }
static __forceinline float FollowDistance(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// Blends the followed point towards a fixed point, or lets it catch up with the target once it is too far behind.
// @ 0x00d209b0
void tCamCtrl::FUN_00d209b0()
{
    if (g_169de88 > 0.0f) {
        const float t = SseClamp(m1c / g_15827d8 * g_169de88, 0.0f, 1.0f);
        mFollowedTarget = Lerp(mTarget, g_169df10, t);
        return;
    }
    const float stopDistance = g_15827c4 - g_15827c8;
    const float distance = FollowDistance(Subtract(mTarget, mFollowedTarget));
    if (distance > g_15827c4)
        g_169de86 = true;
    if (g_169de86) {
        const float t = SseClamp((distance + g_15827c4) / (g_15827cc + g_15827c4), 0.0f, 1.0f);
        mFollowedTarget = Lerp(mFollowedTarget, mTarget, Lerp_s00d20700(g_15827d0, g_15827d4, t));
    }
    if (FollowDistance(Subtract(mTarget, mFollowedTarget)) <= stopDistance)
        g_169de86 = false;
    mFollowedTarget = mTarget;
}

// Moves the camera (or its anchor) up and down with the walk cycle: near the target slowly and a little, far away faster
// and further.
// @ 0x00d20c70
void tCamCtrl::FUN_00d20c70()
{
    if (!g_158275e)
        return;
    const float distance = (float)sqrt(m54 * m54 + m58 * m58 + m5c * m5c);
    const float t = (SseClamp(distance, g_158276c, g_1582770) - g_158276c) / (g_1582770 - g_158276c);
    const float eased = (3.0f - t * 2.0f) * t;
    const float blend = eased * t;
    const float frequency = (g_1582778 - g_1582774) * blend + g_1582774;
    const float amplitude = (g_1582780 - g_158277c) * (1.0f - blend) + g_158277c;
    m24 += frequency * m1c * amplitude * (float)cos(m20 * frequency);
    m24 = SseClamp(m24, -amplitude, amplitude);
    const float amount = m24;
    const bool relative = g_158275f;
    if (relative)
        mPosition += Scale(mBobAxis, amount);
    else
        mPosition = (mAnchor += Scale(mBobAxis, amount));
}

// A game object as FUN_00d20e70 sees it: a type test at slot +0xb8, the property owner at +0xac.
struct cPropertyOwner_d20e70 {
    char pad_00[0x90];
    cPropertyList_s00d2_47f0* mpPropList;                                      // +0x90
};
struct cGameObject_d20e70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual cPropertyOwner_d20e70* GetPropertyOwner();                     // +0xac
    virtual void vb0(); virtual void vb4();
    virtual void* IsType(unsigned int typeId);                             // +0xb8
};

// Nouns of these two types always pass the property query below.
static inline bool IsAlwaysAllowedType(cGameObject_d20e70* obj)
{
    return obj && (obj->IsType(0xe9cb8ba) || obj->IsType(0x137e8e0));
}

// @ 0x00d20e70
bool FUN_00d20e70(cGameObject_d20e70* obj)
{
    bool result;
    if (!IsAlwaysAllowedType(obj)) {
        result = false;
        cPropertyOwner_d20e70* owner = obj->GetPropertyOwner();
        if (owner) {
            cPropertyList_s00d2_47f0* propList = owner->mpPropList;
            Property* prop;
            if (propList && propList->GetProperty(0x7ba2667, &prop) && prop->mnType == 1)
                result = *prop->GetBool();
        }
    } else {
        result = true;
    }
    return result;
}

// @ 0x00d213b0
bool cCreatureCameraIGB1::HandleMessage(unsigned int id, void* msg)
{
    unsigned int p = 0;

    switch (id) {
    case 0x25db76a:
    case 0x25db76f:
    case 0x35f7b83:
    case 0x51cbb29:
    case 0x51cbb2d:
    case 0x507cc87f:
    case 0x6493c83:
    case 0x705673e1:
    case 0x705673e9: {
        cMsgObj* m = (cMsgObj*)msg;
        cMsgObj* sel = (cMsgObj*)m->vf10();
        unsigned int* payload = (unsigned int*)sel->vf1c(1);
        p = payload ? *payload : 0;
        break;
    }
    }

    switch (id) {
    case 0x25db76a:
        mI1E8 = (p > 0) ? 4 : 0;
        break;
    case 0x25db76f:
        mI1E8 = (p > 0) ? 5 : 0;
        break;
    case 0x705673e1:
        mI1E8 = (p > 0) ? 1 : 0;
        break;
    case 0x705673e9:
        mI1E8 = (p > 0) ? 2 : 0;
        break;
    case 0x51cbb29:
        mI1E8 = (p > 0) ? 6 : 0;
        break;
    case 0x51cbb2d:
        mI1E8 = (p > 0) ? 7 : 0;
        break;
    case 0x50567351:
        if (mI1EC == 2)
            break;
        mI1E8 = 3;
        break;
    case 0x1c38e3b:
        if (mI1EC == 2)
            break;
        mI1F0 = 0;
        break;
    case 0x19edcf3:
        if (mI1EC == 2)
            break;
        mI1F0 = 0;
        mb315 = true;
        break;
    case 0x27c67ea:
        if (mI1EC == 2)
            break;
        if (!mb315)
            mI1F0 = 1;
        if (mI1F0 == 1)
            break;
        mb1F4 = false;
        break;
    case 0x27c7119:
        if (mI1EC == 2)
            break;
        if (!mb315)
            mI1F0 = 1;
        mb1F4 = true;
        break;
    case 0x35f7b83: {
        cCreatureModeStrategy_s00d2_13b0* strategy = cCreatureModeStrategy_s00d2_13b0::Instance();
        cCreatureModeInputStrategy*& input = strategy->mpInputStrategy;
        bool doubleClicked = false;
        if (input && input->mb54 && ((cCreatureModeInputStrategy_s00d3_0830*)input)->DidDoubleClick(0x18))
            doubleClicked = true;
        if (p && !doubleClicked)
            break;
        mF12C = 0.0f;
        mF130 = 0.0f;
        break;
    }
    case 0x507cc87f:
        if (mbCameraReverse != (p > 0))
            mbCameraReverse = (p > 0);
        break;
    case 0x6493c83:
        ((Cam*)((char*)this - 4))->SetCameraUI(p > 0);
        break;
    case 0xd02dcc68: {
        if (mI1EC == 2)
            break;
        cGameInputManager* input = (cGameInputManager*)SP::GameInputManager();
        if (!input) {
            mb315 = false;
            break;
        }
        bool active = input->vf18(1) || input->vf18(2) || input->vf18(3) || input->vf18(4);
        mb315 = false;
        mI1F0 = active ? 1 : 0;
        break;
    }
    case 0x62663dd:
    case 0x4d9686f:
    case 0xd33b6aa2:
    case 0xf3327645: {
        SP::eGameMode mode = SP::GetCurrentGameMode();
        if (mode == SP::kCreatureMode || mode == 0x1654c10) {
            ((cSPUICursorManager*)FUN_0067cab0())->SetCursorVisibility(true);
            ((cSPUICursorManager*)FUN_0067cab0())->SetCustomCursorEnabled(false);
            mb314 = false;
            mb315 = false;
        }
        break;
    }
    }
    return false;
}

// @ 0x00d217e0
bool cCreatureCamera::OnMouseDown(unsigned int id, float x, float y, unsigned int flags)
{
    mLocalInputState.OnMouseDown(id, x, y, flags);
    return true;
}

inline float LengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
// The epsilon keeps a zero vector from dividing by zero.
inline float SafeLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
inline cSPVector3 Normalized(const cSPVector3& v)
{
    cSPVector3 n(v);
    const float s = 1.0f / SafeLength(v);
    n.x *= s;
    n.y *= s;
    n.z *= s;
    return n;
}
inline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// @ 0x00d21810
float cCreatureCamera::GetPitch(float a, float b)
{
    if (gUsePitchArg) {
        b = a;
    } else {
        b = gUsePitchRefine ? (float10)((tCamCtrl*)this)->RefinePitch(b) : ((tCamCtrl*)this)->FUN_00d20700(a, b);
    }

    cAvatar* avatar = (cAvatar*)SP::NounManager()->GetAvatar();
    if (avatar) {
        if (SP::PlanetModel()) {
            // The angle, seen from the avatar, between the camera at the avatar's height and the ground below the camera.
            cSPVector3 position(*avatar->mLoco.vf2c());
            cSPVector3 camera(mV48);
            cSPVector3 level = Scaled(Normalized(camera), LengthOf(position));
            cSPVector3 surface;
            ((cPlanetModel*)SP::PlanetModel())->FUN_00b81630(&surface, &camera);

            const cSPVector3 toLevel = Normalized(Difference(level, position));
            const cSPVector3 toSurface = Normalized(Difference(surface, position));
            mF1E4 = acosf(SseClamp(Dot(toLevel, toSurface), -1.0f, 1.0f));
            mF1E4 *= LengthOf(position) > LengthOf(surface) ? -1.0f : 1.0f;
            b += mF1E4;
        }
    }
    return b;
}

// @ 0x00d21b10
__declspec(noinline) void cCreatureCamera::FUN_00d21b10(float x, float y, float z)
{
    mF180 = x;
    mF18C = x;
    float yy = SseClamp(y, mPitchLimits.x, mPitchLimits.y);
    mF184 = yy;
    mF190 = yy;
    float zz = Max(0.1f, z);
    mF188 = zz;
    mF194 = zz;
    mTransformNeedsUpdating = true;
}

// @ 0x00d21bc0
__declspec(noinline) void cCreatureCamera::FUN_00d21bc0(float x, float y, float z)
{
    mF180 = x;
    mF184 = SseClamp(y, mPitchLimits.x, mPitchLimits.y);
    mF188 = Max(0.1f, z);
}

// @ 0x00d21c50
Vector3* cCreatureCamera::GetAudioAnchorPosition(Vector3* out)
{
    cPlanetModel* planet = (cPlanetModel*)SP::PlanetModel();
    if (planet) {
        planet->DirectionToSurfacePosition(out, &mAudioAnchor);
        return out;
    }
    out->x = mAudioAnchor.x;
    out->y = mAudioAnchor.y;
    out->z = mAudioAnchor.z;
    return out;
}

// @ 0x00d21ca0
int FUN_00d21ca0(const Vector3* a, const Vector3* b, float tolerance)
{
    if (AbsValue(a->x - b->x) <= tolerance) {
        if (AbsValue(a->y - b->y) <= tolerance) {
            if (AbsValue(a->z - b->z) <= tolerance)
                return 1;
        }
    }
    return 0;
}

// @ 0x00d21d10
__declspec(noinline) Vector3* RotateAroundAxis(Vector3* out, const Vector3* v, const Vector3* axis, float angle)
{
    float half = angle * 0.5f;
    float s = sinf(half);
    float c = cosf(half);
    Quaternion q;
    q.x = axis->x;
    q.y = axis->y;
    q.z = axis->z;
    q.x = q.x * s;
    q.y = q.y * s;
    q.z = q.z * s;
    q.w = c;
    Vector3 tmp;
    Vector3* r = RotateByQuat(&tmp, v, &q);
    out->x = r->x;
    out->y = r->y;
    out->z = r->z;
    return out;
}

inline cSPVector3 Times(const Vector3& v, const float& s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline cSPVector3 Plus(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 Minus(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline float DotProduct(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// The epsilon keeps a zero vector from dividing by zero.
inline cSPVector3 UnitVector(const Vector3& v)
{
    Vector3 r;
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline float DistanceBetween(const Vector3& a, const Vector3& b)
{
    const Vector3 d = Minus(a, b);
    float sum = d.x * d.x;
    sum += d.z * d.z;
    sum += d.y * d.y;
    return sqrtf(sum);
}
inline void SetVector(Vector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
// Both of length 1.
inline float CosineBetween(const Vector3& a, const Vector3& b)
{
    float sum = a.x * b.x;
    sum += a.y * b.y;
    sum += a.z * b.z;
    return sum;
}

// @ 0x00d21d90
void cCreatureCamera::UpdateCamera_Free()
{
    cSPVector3 position;
    cAvatar* avatar = (cAvatar*)SP::NounManager()->GetAvatar();
    SP::cViewer* viewer = (SP::cViewer*)((cApp*)SP::App())->vf58();
    if (avatar && viewer) {
        cLoco& loco = avatar->mLoco;
        {
            Vector3 anchor;
            mVb8 = *loco.vf5c(&anchor);
        }
        mVc4 = UnitVector(*loco.vf2c());
        SetVector(mVa0, Plus(*loco.vf2c(), Times(mVc4, loco.vf68()->mf14)));
        mV114 = mVa0;
        mV1AC = mVa0;
        mAudioAnchor = mVa0;

        if (!mbSkipInit) {
            cSPVector3 facing, up, right;
            float rotation[9];
            // Start from where the viewer's camera is now.
            viewer->GetCameraLocationInfo(&position, &facing, &up, &right);
            viewer->GetCameraRotationInfo((cSPMatrix3*)rotation);
            mV48 = (const Vector3&)position;
            mV13C = (const Vector3&)position;
            {
                Quaternion storage;
                const Quaternion& orientation = *(const Quaternion*)Matrix33ToQuaternion(&storage.x, rotation);
                mQ60 = orientation;
                mQ154 = orientation;
                mQ1B8 = orientation;
                mQ1D4 = orientation;
            }

            float distance = SseClamp(DistanceBetween(mV114, mV48), mMinCameraPhi, mMaxCameraPhi);

            // The heading is the facing without its part along the planet's up axis.
            float x, y, z;
            {
                Vector3 storage;
                const Vector3& axis = *SP::normalized_safe(&storage, &mV48);
                const Vector3 level = Minus(facing, Times(axis, DotProduct(axis, facing)));
                x = level.x;
                y = level.y;
                z = level.z;
            }
            Vector3 heading;
            {
                const cSPVector3 level(x, y, z);
                SP::normalized_safe(&heading, &level);
            }
            const float pitch = SseClamp(CosineBetween(facing, heading), -1.0f, 1.0f);

            mReferenceHeading = heading;
            mF174 = 0.0f;
            mFieldF8 = 0.0f;
            mF17C = distance;
            mField100 = distance;
            mF188 = distance;
            mF194 = distance;
            mFieldFC = mF178 = (float)((tCamCtrl*)this)->FUN_00d20700(acosf(pitch), distance);
        }

        mTransformNeedsUpdating = true;
        mInputConst = kInputConst;
        mV54 = gCameraZeroVec;
        mV148 = gCameraZeroVec;
        mOscillationTime = 0.0f;
        mBreathOffset = 0.0f;
        mShakeOffset = gCameraZeroVec;
        mRoll = 0.0f;
        mb104 = false;
        mb105 = false;
        mF130 = 0.0f;
        mF12C = 0.0f;
        mF138 = 0.0f;
        mF134 = 0.0f;
        SetVector(mV108, Minus(mVa0, mVb8));
        mF1E4 = 0.0f;
    }
    mbSkipInit = false;
}

// The smaller of two lengths.
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline CamVector ScaleByValue(const CamVector& v, float s)
{
    const cSPVector3 r(v.x * s, v.y * s, v.z * s);
    return *(const CamVector*)&r;
}
// Four ways of adding a vector to another; they differ in the order of the components.
static __forceinline void AddInPlace(CamVector& a, const CamVector& b)
{
    float* const p = &a.x;
    const float* const q = &b.x;
    p[0] = p[0] + q[0];
    p[1] = p[1] + q[1];
    p[2] = p[2] + q[2];
}
static __forceinline void AddSway(CamVector& a, const CamVector& b)
{
    CamVector r;
    r.z = a.z + b.z;
    r.y = a.y + b.y;
    r.x = a.x + b.x;
    a = r;
}
static __forceinline void AddToAnchor(CamVector& a, const CamVector& b)
{
    const float x = b.x + a.x;
    const float y = b.y + a.y;
    const float z = b.z + a.z;
    a.x = x;
    a.y = y;
    a.z = z;
}
static __forceinline CamVector& AddToOrigin(CamVector& a, const CamVector& b)
{
    CamVector r;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    r.x = a.x + b.x;
    a = r;
    return a;
}

// Sways the camera (or its anchor) with the walk cycle: slower speeds and closer distances sway it at the near settings.
// @ 0x00d22f30
void cCreatureCamera_s00d2_2f30::FUN_00d22f30()
{
    if (gSwayEnabled) {
        const float speed = (float)sqrt(m054 * m054 + m058 * m058 + m05c * m05c);
        const float distance = (float)sqrt(m0ac * m0ac + m0b0 * m0b0 + m0b4 * m0b4);
        const float t = (SseClamp(Smaller(distance, speed), gSwayDistanceMin, gSwayDistanceMax) - gSwayDistanceMin) / (gSwayDistanceMax - gSwayDistanceMin);
        const float blend = (3.0f - t * 2.0f) * t * t;
        const float frequency = (gSwayFrequencyFar - gSwayFrequencyNear) * blend + gSwayFrequencyNear;
        const float amplitude = (gSwayAmplitudeFar - gSwayAmplitudeNear) * blend + gSwayAmplitudeNear;

        const float f1 = frequency * 1.9f;
        const float phase1 = m020 * f1 + 1.0f;
        const float c1 = (float)cos(phase1);
        const float c0 = (float)cos(m020 * frequency);
        const float bob = ((c0 * m01c) * amplitude) * frequency + (((c1 * m01c) * f1) * amplitude) * 0.5f;
        const float f2 = frequency * 1.3f;
        const float phase2 = m020 * f2 + 0.3f;
        const float c2 = (float)cos(phase2);
        float strafe = (((c2 * m01c) * f2) * amplitude) * 0.7f;
        const float f3 = frequency * 2.1f;
        const float phase3 = m020 * f3 + 1.2f;
        const float c3 = (float)cos(phase3);
        strafe += (((c3 * m01c) * f3) * amplitude) * 0.35f;
        AddInPlace(mSway, ScaleByValue(mBobAxis, bob));
        AddSway(mSway, Scale(mStrafeAxis, strafe));

        const float limit = amplitude * 2.0f;
        const float z = mSway.z, y = mSway.y, x = mSway.x;
        const float squared = x * x + y * y + z * z;
        if (squared > limit * limit) {
            const float shrink = limit / (float)sqrt(squared);
            mSway.x = x * shrink;
            mSway.y = y * shrink;
            mSway.z = z * shrink;
        }

        const float pitchLimit = gSwayPitchLimitScale * amplitude;
        const double f4 = frequency * 1.7f;
        const float c4 = (float)cos((float)(m020 * f4) + 0.8f);
        m034 += c4 * (float)f4 * pitchLimit * m01c;
        m034 = SseClamp(m034, -pitchLimit, pitchLimit);

        if (gSwayMovesAnchor) {
            AddToAnchor(*(CamVector*)&m048, mSway);
        } else {
            *(CamVector*)&m048 = AddToOrigin(*(CamVector*)&m13c, mSway);
        }
    } else {
        m034 = 0.0f;
    }
}

// @ 0x00d23320
void cCreatureCamera_s00d2_2f30::FUN_00d23320()
{
    SP_cPlanetModel* pm = (SP_cPlanetModel*)SP::PlanetModel();
    if (pm == 0 || pm->mpISphere == 0)
        return;

    f32 b0 = gCameraZeroVec.x;
    f32 b1 = gCameraZeroVec.y;
    f32 b2 = gCameraZeroVec.z;
    if ((m260 & 2) != 0) {
        b0 = (m274 * gCameraZeroVec.x + m280 * gCameraZeroVec.y) + m28c * gCameraZeroVec.z;
        b1 = (m278 * gCameraZeroVec.x + m284 * gCameraZeroVec.y) + m290 * gCameraZeroVec.z;
        b2 = (m27c * gCameraZeroVec.x + m288 * gCameraZeroVec.y) + m294 * gCameraZeroVec.z;
    }
    f32 rad0 = m270;
    f32 p0x = m264 + rad0 * b0;
    f32 p0y = m268 + rad0 * b1;
    f32 p0z = m26c + rad0 * b2;
    f32 ang = m25c;

    f32 fx = gCameraForwardAxis.x;
    f32 fy = gCameraForwardAxis.y;
    f32 fz = gCameraForwardAxis.z;
    if ((m260 & 2) != 0) {
        fx = (m274 * gCameraForwardAxis.x + m280 * gCameraForwardAxis.y) + m28c * gCameraForwardAxis.z;
        fy = (m278 * gCameraForwardAxis.x + m284 * gCameraForwardAxis.y) + m290 * gCameraForwardAxis.z;
        fz = (m27c * gCameraForwardAxis.x + m288 * gCameraForwardAxis.y) + m294 * gCameraForwardAxis.z;
    }
    f32 rad1 = m270;

    f32 rx = gCameraRightAxis.x;
    f32 ry = gCameraRightAxis.y;
    f32 rz = gCameraRightAxis.z;
    if ((m260 & 2) != 0) {
        rx = (m274 * gCameraRightAxis.x + m280 * gCameraRightAxis.y) + m28c * gCameraRightAxis.z;
        ry = (m278 * gCameraRightAxis.x + m284 * gCameraRightAxis.y) + m290 * gCameraRightAxis.z;
        f32 t = m27c * gCameraRightAxis.x + m288 * gCameraRightAxis.y;
        rz = t + m294 * gCameraRightAxis.z;
    }
    f32 rad2 = m270;

    f32 unit = m220;
    f32 tanf = tan((f64)m258);
    f32 scale = (f32)((f64)tanf * (f64)unit);

    f32 ax = (rad0 * fx) * unit + p0x;
    f32 ay = (rad0 * fy) * unit + p0y;
    f32 az = (rad0 * fz) * unit + p0z;

    f32 cx = (rx * rad1) * scale;
    f32 cy = (ry * rad2) * scale;
    f32 cz = (rz * rad2) * scale;

    f32 bx = cx + ax;
    f32 by = cy + ay;
    f32 bz = cz + az;
    cx = ax - cx;
    cy = ay - cy;
    cz = az - cz;

    f32 h0 = pm->GetRadiusAt(&p0x);
    f32 h1 = pm->GetRadiusAt(&ax);
    f32 w  = ((SP::cPlanetModel*)pm)->GetWaterHeight();
    if (h1 < w)
        h1 = w;
    f32 h2 = pm->GetRadiusAt(&bx);
    if (h2 < w)
        h2 = w;
    f32 h3 = pm->GetRadiusAt(&cx);
    if (h3 < w)
        h3 = w;

    f32* pa = (h3 > h2) ? &h3 : &h2;
    f32* pb = (h1 > h0) ? &h1 : &h0;
    if (*pb <= *pa && *pa != *pb)
        pb = pa;

    ang = tan((f64)ang) * (f64)m220 + (f64)*pb + gGroundClearance;

    if ((f64)p0z * (f64)p0z + ((f64)p0y * (f64)p0y + (f64)p0x * (f64)p0x) < (f64)ang * (f64)ang) {
        Vector3* n = SP::normalized_safe((Vector3*)&cx, (const Vector3*)&p0x);
        f32 nx = n->x;
        f32 ny = n->y;
        f32 nz = n->z;
        m260 = (u16)(m260 | 4);
        m264 = nx * ang;
        m262 = (i16)(m262 + 1);
        m268 = ny * ang;
        m26c = nz * ang;
    }
}

// @ 0x00d23840
void cCreatureCamera_s00d2_2f30::FUN_00d23840()
{
    const f32* anchor = (m164 != 0) ? &m168 : &m13c;
    Vector3 position;
    position.x = anchor[0];
    position.y = anchor[1];
    position.z = anchor[2];
    Vector3 rotated;
    const cSPVector3 forward(*RotateByQuat(&rotated, &gCameraForwardAxis, (const Quaternion*)&m154));
    f32 dx = m114 - m13c;
    f32 dy = m118 - m140;
    f32 dz = m11c - m144;
    f32 distance = sqrtf(dx * dx + dy * dy + dz * dz);
    position.x += forward.x * distance;
    position.y += forward.y * distance;
    position.z += forward.z * distance;
    if (m044 > g_zero) {
        // cache the desired position and the orientation frame
        *(Vector3*)&m1ac = *(const Vector3*)&m114;
        *(tVec4*)&m1b8 = *(const tVec4*)&m154;
        ((cCreatureCamera*)this)->FUN_00d21bc0(0.0f, 0.0f, distance);
    } else {
        ((tCamCtrl*)this)->FUN_00d20880(position, *(const tVec4*)&m154);
        ((cCreatureCamera*)this)->FUN_00d21bc0(0.0f, 0.0f, distance);
    }
}

extern "C" bool IsMouseButtonDown(unsigned int code) throw(...);   // 0x008d2fb0
// The part of `v` that is perpendicular to `up`, which has length 1.
inline cSPVector3 LevelPart(const Vector3& v, const Vector3& up) { return Minus(v, Times(up, DotProduct(up, v))); }
inline Vector3 CrossProduct(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}

// A mouse button ends the camera's move. Otherwise, once the avatar can be controlled again, the angle between the
// reference heading and the direction the camera looks in, seen from above, becomes the camera's yaw.
// @ 0x00d24550
void cCreatureCamera::FUN_00d24550()
{
    if (IsMouseButtonDown(0x3ea) || IsMouseButtonDown(0x3e9)) {
        mI1EC = 0;
        mI1F0 = 0;
    }
    if (mI1EC == 0 && mI1F0 == 1) {
        const unsigned char controllable = FUN_00d20970();
        if (SP::NounManager()->GetAvatar() && controllable) {
            if (mb1F4)
                FUN_00d239a0();
            else
                FUN_00d24070();
            return;
        }
        mI1EC = 1;
    } else if (mI1EC == 1 && mI1F0 == 0) {
        const unsigned char controllable = FUN_00d20970();
        if (SP::NounManager()->GetAvatar() && controllable) {
            Vector3 level;
            {
                Vector3 forward;
                {
                    Vector3 storage;
                    SetVector(forward, *RotateByQuat(&storage, &gCameraForwardAxis, &mQ60));
                }
                {
                    Vector3 storage;
                    SetVector(level, LevelPart(forward, *SP::normalized_safe(&storage, &mV48)));
                }
            }
            {
                Vector3 heading;
                {
                    const cSPVector3 direction(level);
                    SP::normalized_safe(&heading, &direction);
                }
                float yaw = acosf(SseClamp(DotProduct(mReferenceHeading, heading), -1.0f, 1.0f));
                {
                    Vector3 storage;
                    if (DotProduct(CrossProduct(mReferenceHeading, *SP::normalized_safe(&storage, &mV114)), heading) > 0.0f)
                        yaw *= -1.0f;
                }
                mF174 = yaw;
                mFieldF8 = yaw;
                mI1EC = 0;
            }
        }
    }
}

namespace SP { extern "C" void* CreatureFlags() throw(...); }   // 0x00d2e340
namespace SP { class cCreatureModeInputStrategy_s00d3_1a70 { public: bool UpdateAvatarGoal(bool a, bool b); }; }   // 0x00d31a70
struct CreatureFacingState {   // what CreatureFlags() returns
    char pad00[0xf];
    bool mbTurned;                                     // +0x0f
    char pad10;
    bool mbFacingChanged;                              // +0x11
    char pad12[6];
    Vector3 mFacing;                                   // +0x18
};
struct AvatarInput {
    char pad00[0x64];
    EA::AutoRefCount<cModeTarget> mpStrategy;          // +0x64
};
struct CamQuaternion : public Quaternion {
    CamQuaternion(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
    CamQuaternion(const CamQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
// These four stay out of line; the compiler sees that they do not keep the addresses they are given.
__declspec(noinline) inline cSPVector3 UnitVector_00449c20(const Vector3& v)                       // 0x00449c20
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
__declspec(noinline) inline cSPVector3 Rotated_0059aed0(const Vector3& v, const Quaternion& q)     // 0x0059aed0
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cSPVector3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                      2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
__declspec(noinline) inline CamQuaternion AxisAngle_0059b060(const Vector3& axis, float angle)     // 0x0059b060
{
    const float s = sinf(angle * 0.5f);
    const float c = cosf(angle * 0.5f);
    return CamQuaternion(axis.x * s, axis.y * s, axis.z * s, c);
}
__declspec(noinline) inline CamQuaternion UnitQuaternion_00c64ad0(const Quaternion& q)             // 0x00c64ad0
{
    const float s = 1.0f / sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w + 1e-8f);
    return CamQuaternion(q.x * s, q.y * s, q.z * s, q.w * s);
}
static __forceinline bool IsCameraKeyDown(int key)
{
    cGameInputManager* const input = (cGameInputManager*)SP::GameInputManager();
    const bool down = input->vf18(key);
    return down;
}
static __forceinline float KeyboardTurnAngle(float radiansPerDegree)
{
    const float degrees = SP::GetCurrentGameMode() != SP::kSpaceMode ? g_15827f4 : g_15827f8;
    return degrees * radiansPerDegree;
}
static __forceinline bool IsTurn(float angle)
{
    const float size = fabsf(angle);
    return size > 1.5258789e-05f;
}
static __forceinline void SetFacingChanged()
{
    CreatureFacingState* const state = (CreatureFacingState*)SP::CreatureFlags();
    state->mbFacingChanged = true;
}
static __forceinline void SetTurned()
{
    CreatureFacingState* const state = (CreatureFacingState*)SP::CreatureFlags();
    state->mbTurned = true;
}

// Points the avatar where the camera looks, seen from above. When the two directions are nearly the same, the angle
// left between them becomes the camera's yaw; otherwise the turn keys rotate the avatar's facing about its up axis.
// @ 0x00d24070
void cCreatureCamera::FUN_00d24070()
{
    cGameInputManager* const input = (cGameInputManager*)SP::GameInputManager();
    cAvatar* const avatar = (cAvatar*)SP::NounManager()->GetAvatar();
    unsigned char controllable = 0;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        controllable = 1;
    } else if (((AvatarInput*)SP::CreatureModeStrategy())->mpStrategy.get() != 0) {
        controllable = ((AvatarInput*)SP::CreatureModeStrategy())->mpStrategy->m54;
    } else {
        cGlobalMgr* const ui = (cGlobalMgr*)gpGlobalUI;
        cModeTarget* const strategy = ui->m68;
        if (strategy != 0)
            controllable = strategy->m54;
    }
    if (!avatar || ((SP::cSPCreatureBase*)avatar)->mbDead || !input || !controllable)
        return;

    cLoco& loco = avatar->mLoco;
    Vector3 heading;
    loco.vf5c(&heading);
    Vector3 level;
    {
        Vector3 facing;
        SetVector(facing, mV70);
        SetVector(level, LevelPart(facing, UnitVector_00449c20(mV48)));
    }
    {
        const cSPVector3 forward = UnitVector_00449c20(level);
        {
            const Vector3 facing = UnitVector_00449c20(LevelPart(heading, UnitVector_00449c20(mV114)));
            ((CreatureFacingState*)SP::CreatureFlags())->mFacing = facing;
        }
        if (DotProduct(forward, ((CreatureFacingState*)SP::CreatureFlags())->mFacing) > 0.99f) {
            float yaw = acosf(SseClamp(
                DotProduct(forward, ((CreatureFacingState*)SP::CreatureFlags())->mFacing), -1.0f, 1.0f));
            if (DotProduct(CrossProduct(heading, UnitVector_00449c20(mV114)), forward) > 0.0f)
                yaw *= -1.0f;
            mF174 = yaw;
            mFieldF8 = yaw;
            mReferenceHeading = mVb8;
            mbB4 = false;
            mI1EC = 1;
            return;
        }
    }

    float turn = 0.0f;
    if (IsCameraKeyDown(3)) {
        turn = KeyboardTurnAngle(0.017453292f);
    } else if (IsCameraKeyDown(4)) {
        turn = KeyboardTurnAngle(-0.017453292f);
    }
    if (IsTurn(turn)) {
        const CamQuaternion rotation = UnitQuaternion_00c64ad0(
            AxisAngle_0059b060(UnitVector_00449c20(*loco.vf2c()), turn));
        SetVector(((CreatureFacingState*)SP::CreatureFlags())->mFacing,
                  Rotated_0059aed0(((CreatureFacingState*)SP::CreatureFlags())->mFacing, rotation));
        const Vector3 facing = UnitVector_00449c20(((CreatureFacingState*)SP::CreatureFlags())->mFacing);
        ((CreatureFacingState*)SP::CreatureFlags())->mFacing = facing;
        SetFacingChanged();
        SetTurned();
        cModeTarget* const target = ((AvatarInput*)SP::CreatureModeStrategy())->mpStrategy.get();
        if (target && target->m54)
            ((SP::cCreatureModeInputStrategy_s00d3_1a70*)target)->UpdateAvatarGoal(false, true);
    }
}

// @ 0x00d247f0
namespace SP {
void cCreatureCamera_s00d2_47f0::ReloadTuning()
{
    #define Q(id, dst, mul) { float* v; if (FindFloat_s00d2_47f0(mConfig, id, v)) dst = *v mul; }

    Q(0x1102b20, this->m_220);
    Q(0x1102b2f, this->m_224);
    #undef Q
    cPropertyManager_s00d2_47f0* pm = (cPropertyManager_s00d2_47f0*)SP::PropertyManager();
    cPropertyList_s00d2_47f0* p = 0;
    EA::ResourceMan::Key key(0xd03a25cf, kPropertyListType, 0xad56080c);
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        key = EA::ResourceMan::Key(0x70ec1123, kPropertyListType, 0x408a0100);
    }
    if (p) { cPropertyList_s00d2_47f0* t = p; p = 0; t->Release(); }
    if (pm->GetPropertyList(key.mInstance, key.mGroup, &p)) {
    PI(0xb060e649, this->m_1ec);
    PF(0xb03ee61d, this->m_218, );
    PF(0x503ee62b, this->m_21c, * kDeg2Rad);
    PF(0x303eb34d, this->m_210, );
    PF(0x703eb357, this->m_214, );
    PB(0xd0723c18, gUsePitchArg);
    PB(0x30723c1d, gUsePitchRefine);
    PF(0x50723c22, g_1582850, * kDeg2Rad);
    PF(0xf0723c26, g_1582854, * kDeg2Rad);
    PF(0x70723c2c, g_1582858, * kDeg2Rad);
    PF(0x70723c32, g_158285c, * kDeg2Rad);
    PF(0x90723c38, g_1582860, * kDeg2Rad);
    PF(0xb0723c3c, g_1582864, * kDeg2Rad);
    PF(0x7b68967, this->m_208, * kDeg2Rad);
    PF(0x7b68979, this->m_20c, * kDeg2Rad);
    PB(0x19bdd9c, g_169de82);
    PB(0x19d778a, g_158275c);
    PF(0xf06d1e9b, this->m_1f8, * kHalfDeg);
    PF(0x306d1e9e, this->m_1fc, * kHalfDeg);
    PF(0x506d1ea0, this->m_200, );
        {
            GetPropertyAsVector2(p, 0xedb1e6ec, (Vec2_s00d2_47f0*)&this->mDistA_x);
            float* pf = &this->mDistA_x;
            const float k1 = kDeg2Rad;
            *pf = *pf * k1;
            this->mDistA_y = this->mDistA_y * k1;
            GetPropertyAsVector2(p, 0x50c6e997, (Vec2_s00d2_47f0*)&this->mFar_x);
            float* pf2 = &this->mFar_x;
            const float k2 = kDeg2Rad;
            *pf2 = *pf2 * k2;
            this->mFar_y = this->mFar_y * k2;
        }
    PF(0x22fb568c, this->m_250, );
    PF(0x14f8c017, g_15827b4, );
    PF(0xeec1bc52, g_15827a4, );
    PF(0x47a9c597, g_1582870, );
        g_1582870 = g_1582870 * kDeg2Rad;
    PF(0x8c78383d, g_1582874, );
        g_1582874 = g_1582874 * kDeg2Rad;
    PF(0xc8624936, g_15827a8, );
    PF(0x3dbe5f51, g_15827b0, );
    PF(0x126ecc27, g_15827b8, );
    PF(0xe815bc27, g_15827bc, );
    PF(0xb5f3ddd9, g_15827c0, );
    PF(0x61197290, g_15827c4, );
    PF(0xbc7c9cee, g_15827c8, );
    PF(0x60ea71bd, g_15827cc, );
    PF(0x8a1a6bc7, g_15827d0, );
    PF(0x29ce91, g_15827d4, );
    PF(0x8d98b7f8, g_15827d8, );
    PF(0xff6e121b, gStartCameraParams.x, );
    PF(0xca517888, gStartCameraParams.y, );
    PF(0x7be527ed, gStartCameraParams.z, );
    PF(0x1a57b85, g_1582760, );
    PF(0x1a57b91, g_1582764, );
    PF(0x1a57b9b, g_1582768, );
    PF(0x2797fff, this->m_254, );
    PF(0xd03ee49b, this->m_228, );
    PF(0x703ee4a1, this->m_22c, );
    PF(0x503ee4a2, this->m_230, );
    PF(0x303ee4a4, this->m_234, );
    PF(0xf03ee4a8, this->m_238, );
    PB(0x50652350, g_158275e);
    PB(0x50692031, g_158275f);
    PF(0x90652352, g_158276c, );
    PF(0x70652353, g_1582770, );
    PF(0x10652354, g_1582774, );
    PF(0xf0652355, g_1582778, );
    PF(0xf0652356, g_158277c, );
    PF(0x3065235a, g_1582780, );
    PB(0x706913e6, gSwayEnabled);
    PB(0x50692288, gSwayMovesAnchor);
    PF(0xf06913e7, gSwayDistanceMin, );
    PF(0x706913e8, gSwayDistanceMax, );
    PF(0xd06913ea, gSwayFrequencyNear, );
    PF(0xd06913ea, gSwayFrequencyFar, );
    PF(0x106913eb, gSwayAmplitudeNear, );
    PF(0x506913ed, gSwayAmplitudeFar, );
    PF(0xf0692887, gSwayPitchLimitScale, );
    PF(0x582c3384, gGroundClearance, );
    PB(0x1c71aad, g_1582786);
    PB(0xb057d114, g_169de83);
    PB(0x306536a3, g_169de84);
    }
    {
        cPropertyList_s00d2_47f0* np = (cPropertyList_s00d2_47f0*)((TerrainMgr*)SP::GameModeManager())->Fn1(SP::GetCurrentGameMode(), true);
        if (np != p) {
            cPropertyList_s00d2_47f0* old = p;
            if (np) np->AddRef();
            p = np;
            if (old) old->Release();
        }
    }
    PF(0x2648458, g_15827f4, );
    PF(0x3d03d69, g_15827f8, );
    PF(0x556a736a, g_15827fc, );
    gRayCastCollision = SP::GetCurrentGameMode() == SP::kCreatureMode;
    if (p) p->Release();
}
}  // namespace SP

struct InputDevice {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetPosition(int x, int y, int flags);   // +0x18
};
struct InputSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual InputDevice* GetDevice(int kind, int index);  // +0x14
};
template <class V> static __forceinline void AddDistance(V& total, float x, float y)
{
    total.x += fabsf(x);
    total.y += fabsf(y);
}

// @ 0x00d25ac0
bool SP::cCreatureCamera_s00d2_5ac0::OnMouseMove(float x, float y, int state)
{
    const float oldX = mLocalInputState.mKeys7, oldY = mLocalInputState.mModifiers;
    mLocalInputState.OnMouseWheel(x, y, state);
    if (mb314)
        AddDistance(mInputConst, mLocalInputState.mKeys7 - oldX, mLocalInputState.mModifiers - oldY);

    if (mbEnableInput && mb314) {
        // turn by how far the cursor went from where the button was pressed, then put it back there
        int mouseX, mouseY;
        GetCursorPosition(&mouseX, &mouseY);
        const float turn = -((float)(mouseX - mLocalInputState.mMouseDownModifiers) * mMouseSensitivityX);
        const float tilt = (float)(mouseY - mLocalInputState.mMouseWheelDelta) * mMouseSensitivityY;
        ((InputSystem*)FUN_008d3110())->GetDevice(2, 0)->SetPosition(mLocalInputState.mMouseDownModifiers, mLocalInputState.mMouseWheelDelta, 0);

        if (mI1EC == 2) {
            const float pitch = mF184 + tilt;
            FUN_00d21bc0(mF180 + turn, pitch, mF188);
            mF184 = pitch;
        } else {
            mF174 += turn;
            mF178 = SseClamp(mF178 + tilt, mPitchLimits.x, mPitchLimits.y);
        }
    }
    return false;
}

// The camera's offset is an inlined vector subtraction whose result is assigned field by field, and the same statement
// copies it on to mV13C.
struct Vec_00d25ca0 : Vector3 {
    Vec_00d25ca0(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static inline Vec_00d25ca0 Sub_00d25ca0(const Vector3& a, const Vector3& b) { return Vec_00d25ca0(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3& Assign_00d25ca0(Vector3& d, const Vector3& s) { d.x = s.x; d.y = s.y; d.z = s.z; return d; }
// @ 0x00d25ca0
void SP::cCreatureCamera_s00d2_5ac0::UpdateCamera(float dt)
{
    UpdateCamera_Free();
    (uint8_t&)g_1582786 = g_169defc;

    float zero = 0.0f;
    mFieldF8  = zero;
    mF174     = zero;
    mFieldEC  = zero;

    mV13C = Assign_00d25ca0(mV48, Sub_00d25ca0(mVa0, mVb8));
    mReferenceHeading = mVb8;
    mV60 = mV1D4;
    mV154 = mV1D4;

    mFieldFC = dt * kDeg2Rad;
    mF178    = mFieldFC;

    mFieldF8 = gStartCameraParams.y * kDeg2Rad;
    mF174    = mFieldF8;

    mField100 = gStartCameraParams.z;
    mF17C     = mField100;
}

// @ 0x00d25e00
void SP::cCreatureCamera_s00d2_5ac0::FUN_00d25e00()
{
    UpdateCamera(mFieldFC);
}

typedef rw::math::fpu::Vector3Template<float, 0> AvatarVector;
inline cSPVector3& cSPVector3::operator=(rw::math::fpu::Vector3Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; return *this; }
inline AvatarVector AvatarRotated(const AvatarVector& v, const Matrix3& m)
{
  AvatarVector r;
  r.x = m.zAxis.x * v.z + m.yAxis.x * v.y + m.xAxis.x * v.x;
  r.y = m.zAxis.y * v.z + m.yAxis.y * v.y + m.xAxis.y * v.x;
  r.z = m.zAxis.z * v.z + m.yAxis.z * v.y + m.xAxis.z * v.x;
  return r;
}
inline AvatarVector AvatarScaled(const AvatarVector& v, const float& s)
{
  AvatarVector r;
  r.x = s * v.x;
  r.y = s * v.y;
  r.z = s * v.z;
  return r;
}
inline AvatarVector AvatarSum(const AvatarVector& a, const AvatarVector& b)
{
  AvatarVector r;
  r.x = a.x + b.x;
  r.y = a.y + b.y;
  r.z = a.z + b.z;
  return r;
}
inline AvatarVector AvatarDifference(const AvatarVector& a, const AvatarVector& b)
{
  AvatarVector r;
  r.x = a.x - b.x;
  r.y = a.y - b.y;
  r.z = a.z - b.z;
  return r;
}
inline cSPVector3 AvatarTransformed(const cTransform_s00d2_5ac0& t, const cSPVector3& v)
{
  cSPVector3 r(v);
  if (t.mFlags & 2) r = AvatarRotated(v, t.mRotation);
  return cSPVector3(AvatarSum(*(const AvatarVector*)&t.mTranslation, AvatarScaled(r, t.mScale)));
}
inline float AvatarLength(const cSPVector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
// @ 0x00d25e10
void SP::cCreatureCamera_s00d2_5ac0::UpdateAvatarAlpha()
{
    const cSPVector3 cameraPosition = AvatarTransformed(mCameraToWorld, *(const cSPVector3*)&gCameraZeroVec);
    cGameAvatar* avatar = (cGameAvatar*)SP::NounManager()->GetAvatar();
    if (avatar == 0 || avatar->mb135 == 0)
        return;
    const float distance = AvatarLength(cSPVector3(AvatarDifference(cameraPosition, *(const AvatarVector*)&mVa0))) - avatar->mBody.GetRadius();
    const float range = mMinCameraPhi - avatar->mBody.GetRadius();
    float alpha = SseClamp(distance / range, 0.0f, 1.0f);
    if (alpha > kAvatarHideRatio)
        alpha = 1.0f;
    avatar->mpVisual->mAlpha = alpha;
    if (alpha < 1.0f)
        avatar->mFlagsB58 |= 0x800;
    else
        avatar->mFlagsB58 &= ~0x800u;
}

inline float AvatarLengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// @ 0x00d26030
// Moves the desired camera position to where the ground comes between it and the target.
void SP::cCreatureCamera_s00d2_5ac0::AvoidTerrainOcclusion()
{
    cPlanetModel_s00d2_5ac0* planet = (cPlanetModel_s00d2_5ac0*)SP::PlanetModel();
    if (planet == 0 || planet->mpISphere == 0)
        return;

    const float sideAngle = mInterpolateAnchorMultiplier;
    const float heightAngle = mField25C;
    const cSPVector3 anchor((const cSPVector3&)mV108);
    const cSPVector3 ahead = AvatarSum(anchor, AvatarScaled(gCameraForwardAxis, mInitialDistance));
    const float width = tanf(sideAngle) * mInitialDistance;
    const cSPVector3 across = AvatarScaled(gCameraRightAxis, width);
    const cSPVector3 right = AvatarSum(across, ahead);
    float anchorRadius, aheadRadius, rightRadius, leftRadius;
    {
        const cSPVector3 left = AvatarDifference(ahead, across);
        anchorRadius = planet->GetRadiusAt(&anchor);
        aheadRadius = planet->GetRadiusAt(&ahead);
        const float water = ((SP::cPlanetModel*)planet)->GetWaterHeight();
        if (aheadRadius < water)
            aheadRadius = water;
        rightRadius = planet->GetRadiusAt(&right);
        if (rightRadius < water)
            rightRadius = water;
        leftRadius = planet->GetRadiusAt(&left);
        if (leftRadius < water)
            leftRadius = water;
    }
    // stay above the highest of the four points
    const float clearance = gGroundClearance;
    const float radius = Max(Max(anchorRadius, aheadRadius), Max(rightRadius, leftRadius))
        + tanf(heightAngle) * mInitialDistance + clearance;
    const float anchorRadiusSquared = AvatarLengthSquared(anchor);
    const cSPVector3 offset = Minus(anchor, mV114);
    cSPVector3 ground;
    planet->FindSurfaceHit(&ground, &mV114, &offset);
    if (anchorRadiusSquared < radius * radius
        || ground.x != gCameraZeroVec.x || ground.y != gCameraZeroVec.y || ground.z != gCameraZeroVec.z) {
        const cSPVector3 groundOffset = Minus(ground, mV114);
        if (AvatarLengthSquared(groundOffset) < AvatarLengthSquared(offset)
            && (planet->SurfaceDistance(&ground, &offset) > g_13eb8c8 || mb19C)) {
            mV108 = ground;
            mb19C = true;
            return;
        }
        mb19C = false;
    }
}

// @ 0x00d263d0
void SP::cCreatureCamera_s00d2_5ac0::SetCameraMode(int mode)
{
    mI1EC = mode;

    if (mode == 2) {
        Quaternion orientation;
        g_169defc = g_1582786;
        g_1582786 = false;
        ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation_2(&orientation, (const Vec3*)&mV1C8, (const Vec3*)&mV1D4);
        FUN_00d20880(&mV1C8, &orientation);
    } else {
        ((CursorTable*)FUN_0067cab0())->SetFlag(true);
        UpdateCamera_Free();
        (uint8_t&)g_1582786 = g_169defc;

        float zero = 0.0f;
        mFieldF8 = zero;
        mF174    = zero;
        mFieldEC = zero;

        mV13C = Assign_00d25ca0(mV48, Sub_00d25ca0(mVa0, mVb8));
        mReferenceHeading = mVb8;
        mV60 = mV1D4;
        mV154 = mV1D4;

        mFieldFC = gStartCameraParams.x * kDeg2Rad;
        mF178    = mFieldFC;

        mFieldF8 = gStartCameraParams.y * kDeg2Rad;
        mF174    = mFieldF8;

        mField100 = gStartCameraParams.z;
        mF17C     = mField100;
    }

    cCreatureModeState*& state = cCreatureModeStrategy_s00d2_5ac0::Instance()->mpState;
    cCreatureModeState* p = state;
    if (p != nullptr) {
        if (p->mb54 != 0)
            p->mbC0 = (uint8_t)(mI1EC != 2);
    }
}

// @ 0x00d265c0
void rotateTransform(cSPTransformOps* out, int axis, float angle)
{
    cTransform_s00d2_5ac0 xf;
    xf.mFlags = 0;
    xf.mModificationCount = 0;
    xf.mTranslation.x = gCameraZeroVec.x;
    xf.mTranslation.y = gCameraZeroVec.y;
    xf.mTranslation.z = gCameraZeroVec.z;
    xf.mScale = 1.0f;
    xf.mRotation.Assign(gIdentityRotation);

    if (axis == 0)
        ((cXform*)&xf)->PreRotateX(-angle);
    else
        ((Transform*)&xf)->RotateY(angle);

    cTransform_s00d2_5ac0 copy;
    copy.mFlags = xf.mFlags;
    copy.mModificationCount = xf.mModificationCount;
    copy.mTranslation.x = xf.mTranslation.x;
    copy.mTranslation.y = xf.mTranslation.y;
    copy.mTranslation.z = xf.mTranslation.z;
    copy.mScale = xf.mScale;
    copy.mRotation.Assign(xf.mRotation);

    ((PickSrc*)&copy)->Accumulate(*(const PickSrc*)out);
    out->Assign(&copy);
}

// @ 0x00d266c0
void BuildTransformFromTranslation(cSPTransformOps* out, const Vector3* translation)
{
    cTransform_s00d2_5ac0 xf;
    xf.mFlags = 0;
    xf.mModificationCount = 0;
    xf.mScale = 1.0f;
    xf.mRotation.Assign(gIdentityRotation);
    xf.mTranslation = *translation;

    xf.mFlags |= 4;
    xf.mModificationCount++;

    cTransform_s00d2_5ac0 copy;
    copy.mFlags = xf.mFlags;
    copy.mModificationCount = xf.mModificationCount;
    copy.mTranslation.x = xf.mTranslation.x;
    copy.mTranslation.y = xf.mTranslation.y;
    copy.mTranslation.z = xf.mTranslation.z;
    copy.mScale = xf.mScale;
    copy.mRotation.Assign(xf.mRotation);

    ((PickSrc*)&copy)->Accumulate(*(const PickSrc*)out);
    out->Assign(&copy);
}

// ---- moved from slice s00d26790 (camera-follow / lazy-init / pose-apply) ----
extern float DAT_013fdf1c;          // 0x013fdf1c  smoothing-rate scale
extern const float g_13ec4b8;       // 0x013ec4b8  vector epsilon (1.0f)
extern const float g_1471064;       // 0x01471064  heading scale (0.5f)
extern const float g_1582810;       // 0x01582810  rotate-about-axis scale
extern "C" char g_13eb90c[];        // 0x013eb90c  RefBaseA22 vtable
extern "C" char g_13eb844[];        // 0x013eb844  MessageBasicRC<5> vtable
extern "C" char g_147a338[];        // 0x0147a338  19-entry registration table
// the reference position's x, y, z
namespace EA { namespace Messaging { Server* GetServer(); } }   // 0x00883860
namespace SP { extern "C" void* CreatureFlags() throw(...); }   // 0x00d2e340
void* FUN_00b3d300();               // 0x00b3d300  SP::NounManager


// vtable dispatch through a member pointer (thiscall)
struct VtblObj_s00d26790 {
    void  C0(); void  C1(void*); void  C2(void*, void*); void  C3(void*, void*, void*);
    void* R0(); void* R1(void*); void* R2(void*, void*); void* R3(void*, void*, void*);
};
typedef void  (VtblObj_s00d26790::*PMF2_s00d26790)(void*, void*);
typedef void  (VtblObj_s00d26790::*PMF3_s00d26790)(void*, void*, void*);
typedef void* (VtblObj_s00d26790::*PMR0_s00d26790)();
inline void  VCall2_s00d26790(void* p, u32 o, void* a, void* b)                 { (((VtblObj_s00d26790*)p)->*(*(PMF2_s00d26790*)((u8*)*(void**)p + o)))(a, b); }
inline void  VCall3_s00d26790(void* p, u32 o, void* a, void* b, void* c)         { (((VtblObj_s00d26790*)p)->*(*(PMF3_s00d26790*)((u8*)*(void**)p + o)))(a, b, c); }
inline void* VRet0_s00d26790(void* p, u32 o)                                    { return (((VtblObj_s00d26790*)p)->*(*(PMR0_s00d26790*)((u8*)*(void**)p + o)))(); }

struct RtThis_s00d26790 {
    void FUN_00421cf0();             // 0x00421cf0  SlotMessage::Destruct
};
#define RT26790(o) ((RtThis_s00d26790*)(o))

struct DescMsg_s00d26790 {
    u16   mW00;                      // +0x00
    u16   mW02;                      // +0x02
    u32   mP04;                      // +0x04
    u32   mGap08[3];                 // +0x08 .. +0x14
    u32   mP14;                      // +0x14
    float mF18;                      // +0x18
    u32   mGap1c;                    // +0x1c
    float mF20;                      // +0x20
    u8    mTail[0x1c];               // +0x24 .. +0x40
};

struct Frame_s00d26790 {
    u8    mGap00[0x0e];
    u8    mB0e;                      // +0x0e
    u8    mB0f;                      // +0x0f
    u8    mB10;                      // +0x10
    u8    mB11;                      // +0x11
    float mF14;                      // +0x14
    u32   mW18;                      // +0x18
    u32   mW1c;                      // +0x1c
    u32   mW20;                      // +0x20
};

// @ 0x00d26790
void cCamView::FUN_00d26790()
{
    // target rate from the +0x2bc flag, clamped upward against +0x17c
    float m0 = ((mW2bc >> 0x12) & 1) ? mF220 : mF210;
    float v = (mF17c > m0) ? mF17c : m0;
    mF17c = v;

    // exponential approach of +0x100 toward v
    float arg = (mF1c / mF238) * DAT_013fdf1c;
    float e = 1.0f - (float)exp(arg);
    float nv = v + (v - mF100) * e;

    if ((float)fabs(mF100 - nv) < kEpsilon) {
        void* sys = SP::MessageServer();
        if (sys) {
            DescMsg_s00d26790 desc;
            desc.mW00 = 0;
            desc.mW02 = 0;
            desc.mP04 = (u32)g_13eb90c;
            desc.mP14 = (u32)g_13eb844;
            desc.mF18 = mF214;
            desc.mF20 = nv;
            VCall3_s00d26790(sys, 0x14, (void*)0x60e4e46e, &desc, (void*)0);
            RT26790(&desc)->FUN_00421cf0();
        }
    }
    mF100 = nv;

    // orthonormalise +0x114..+0x11c and derive the heading
    float nx = mF114.x, ny = mF114.y, nz = mF114.z;
    float inv = 1.0f / (float)sqrt(nx * nx + ny * ny + nz * nz + g_13ec4b8);
    nx *= inv; ny *= inv; nz *= inv;

    // +0x174 scaled by 0x1471064
    mFf8 = mF174;
    float ang = mF174 * g_1471064;
    float s = (float)sin(ang), c = (float)cos(ang);

    Vector3 axis;
    RotateByQuat(&axis, &mF38, 0);

    float ax = axis.x, ay = axis.y, az = axis.z;
    float rx = (nx * c + ay * s);
    float ry = (ny * c + az * s);
    float rz = (nz * c + ax * s);

    if (mGap104[0] == 0) {
        float dx = rx - nx, dy = ry - ny, dz = rz - nz;
        float linv = 1.0f / (float)sqrt(dx * dx + dy * dy + dz * dz + g_13ec4b8);
        if (mB298 != 0 && mF100 != 0.0f) {
            Vector3 p;
            RotateAroundAxis(&p, &mF108, &mC70, g_1582810);
            ax = p.x; ay = p.y; az = p.z;
        } else {
            ax = dx * linv; ay = dy * linv; az = dz * linv;
        }
    }

    mFfc = mF178;
    float bs = (float)sin(mF178) * nv;
    float bc = (float)cos(mF178) * nv;
    mF108.x = mF114.x - ax + bs;
    mF108.y = mF114.y - ay + bc;
    mF108.z = mF114.z - az + bs;
}

// @ 0x00d26bb0
void cCamView::Activate()
{
    if (mB304 != 0)
        return;
    SP::CreatureModeStrategy();
    SELF(this)->FUN_00d247f0();
    ((SP::cGameNounManager*)FUN_00b3d300())->GetAvatar();
    SELF(this)->FUN_00d21d90();
    void* d = EA::Messaging::GetServer();
    void* p = (u8*)this + 4;
    mp29c = d;
    mp2a0 = p;
    mp2a4 = (void*)g_147a338;
    mW2a8 = 0x13;
    mp2ac = 0;
    if (d && p) {
        for (u32 i = 0; i < 0x4c; i += 4)
            VCall2_s00d26790(d, 0x24, p, (void*)(*(const u32*)(g_147a338 + i)));
    }
    Frame_s00d26790* q = (Frame_s00d26790*)SP::CreatureFlags();
    if (q) {
        q->mB0e = 0;
        q->mB0f = 0;
        q->mB10 = 0;
        q->mB11 = 0;
        q->mF14 = 0.0f;
        q->mW18 = ((const u32*)&gCameraZeroVec)[0];
        q->mW1c = ((const u32*)&gCameraZeroVec)[1];
        q->mW20 = ((const u32*)&gCameraZeroVec)[2];
    }
    mB304 = 1;
}

// a transform that changes nothing
static __forceinline void SetIdentity(cTransform_s00d2_5ac0& xf)
{
    xf.mFlags = 0;
    xf.mModificationCount = 0;
    xf.mTranslation.x = gCameraZeroVec.x;
    xf.mTranslation.y = gCameraZeroVec.y;
    xf.mTranslation.z = gCameraZeroVec.z;
    xf.mScale = 1.0f;
    xf.mRotation.Assign(gIdentityRotation);
}
static __forceinline void SetOrientation(cTransform_s00d2_5ac0& xf, const Vector4& orientation)
{
    Matrix3 rotation;
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, (const rw::math::fpu::QuaternionTemplate<float, 0>&)orientation);
    xf.mRotation = rotation;
    xf.mFlags |= 2;
    xf.mModificationCount++;
}
// applies `first` before what `xf` already does
static __forceinline void TransformBefore(cSPTransformOps* xf, const cTransform_s00d2_5ac0& first)
{
    cTransform_s00d2_5ac0 copy;
    copy.mFlags = first.mFlags;
    copy.mModificationCount = first.mModificationCount;
    copy.mTranslation.x = first.mTranslation.x;
    copy.mTranslation.y = first.mTranslation.y;
    copy.mTranslation.z = first.mTranslation.z;
    copy.mScale = first.mScale;
    copy.mRotation.Assign(first.mRotation);
    ((PickSrc*)&copy)->Accumulate(*(const PickSrc*)xf);
    xf->Assign(&copy);
}
struct Offset : Vector3 { Offset(float a, float b, float c) { x = a; y = b; z = c; } Offset(const Offset& o) { x = o.x; y = o.y; z = o.z; } };
// @ 0x00d26c90
void cCamView::CalculateCameraToWorldMatrix()
{
    cTransform_s00d2_5ac0 view;
    SetIdentity(view);
    const Offset forward(gCameraForwardAxis.x, gCameraForwardAxis.y, gCameraForwardAxis.z);
    const float distance = -mF194;
    const Offset back(forward.x * distance, forward.y * distance, forward.z * distance);
    BuildTransformFromTranslation((cSPTransformOps*)&view, &back);
    rotateTransform((cSPTransformOps*)&view, 0, mF190);
    rotateTransform((cSPTransformOps*)&view, 1, mF18c);

    if (mF1d4.w < 1.0f) {
        cTransform_s00d2_5ac0 turn;
        SetIdentity(turn);
        SetOrientation(turn, mF1d4);

        TransformBefore((cSPTransformOps*)&view, turn);
    }

    BuildTransformFromTranslation((cSPTransformOps*)&view, &mF1c8);
    ((cSPTransformOps*)&mW260)->Assign(&view);
    mB298 = 0;
}

struct AvatarSpatial { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual const Vector3& GetPosition(); virtual const Vector4& GetOrientation(); };   // +0x2c, +0x30
struct AvatarBody { u8 mPad00[0xc0]; AvatarSpatial mSpatial; };
// @ 0x00d26ed0
void cCamView::SetInitialCameraPositionOrientationAndPolarCoords(const Vector3* pA, const Vector4* pB, float c, float d, float e)
{
    mF1c8 = *pA;
    mA48  = *pA;
    mB60  = *pB;
    mF154 = *pB;
    mF1d4 = *pB;

    AvatarBody* const avatar = (AvatarBody*)((SP::cGameNounManager*)FUN_00b3d300())->GetAvatar();
    const Vector3& position = avatar->mSpatial.GetPosition();
    mF1ac = position;
    mF114 = position;
    mF1b8 = avatar->mSpatial.GetOrientation();

    SELF(this)->FUN_00d21b10(c, d, e);

    mF174 = 0.0f;
    mFf8 = 0.0f;
    const float pitch = SseClamp(d, mF208, mF20c);
    mF178 = pitch;
    mFfc = pitch;
    mF17c = mF210;
    mF100 = mF210;
    SELF(this)->CalculateCameraToWorldMatrix();
}

// The rotation of a vector by the camera's matrix, returned by value.
static inline Vec_00d25ca0 Rotate_00d270a0(const Mat3& m, const Vector3& v)
{
    return Vec_00d25ca0(m.r0c0 * v.x + m.r1c0 * v.y + m.r2c0 * v.z,
                        m.r0c1 * v.x + m.r1c1 * v.y + m.r2c1 * v.z,
                        m.r0c2 * v.x + m.r1c2 * v.y + m.r2c2 * v.z);
}
// @ 0x00d270a0
Vector3 cCamView::GetCurrentCameraPosition()
{
    if (mB298 != 0)
        SELF(this)->CalculateCameraToWorldMatrix();
    const float x = gCameraZeroVec.x, y = gCameraZeroVec.y, z = gCameraZeroVec.z;
    Vector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    const Vec_00d25ca0 v(x, y, z);
    if (mW260 & 2)
        Assign_00d25ca0(r, Rotate_00d270a0(mMat274, v));
    r.x = mF270 * r.x + mF264;
    r.y = mF270 * r.y + mF268;
    r.z = r.z * mF270 + mF26c;
    return r;
}

// @ 0x00d271d0
Vector3 cCamView::GetCurrentCameraFacing()
{
    if (mB298 != 0)
        SELF(this)->CalculateCameraToWorldMatrix();
    const float x = gCameraForwardAxis.x, y = gCameraForwardAxis.y, z = gCameraForwardAxis.z;
    Vector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    const Vec_00d25ca0 v(x, y, z);
    if (mW260 & 2)
        Assign_00d25ca0(r, Rotate_00d270a0(mMat274, v));
    r.x *= mF270;
    r.y *= mF270;
    r.z *= mF270;
    return r;
}

// @ 0x00d272e0
void cCamView::FUN_00d272e0()
{
    if (mW1ec == 2)
        SELF(this)->FUN_00d263d0(0);
    else
        SELF(this)->FUN_00d263d0(2);
}

// ---- supporting types for 0x00d27300 ----
struct Loco_s00d2_0610 { int* GetVelocity(); };     // 0x00d20610, defined in SPGonzago/SmallFunctions.cpp
extern float gCameraTimer;                          // 0x0169de88
struct AvatarBounds {
    Vector3 low, high;
    __forceinline AvatarBounds& operator=(const AvatarBounds& other) { high = other.high; low = other.low; return *this; }
};
// The avatar's spatial object, as far as the camera reads it.
struct ViewedSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition();                       // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual Vector3 GetVector5c();                              // +0x5c
    virtual void v60(); virtual void v64();
    virtual const AvatarBounds& GetLocalBounds();               // +0x68
    virtual AvatarBounds* GetWorldBounds(AvatarBounds* out);    // +0x6c
    __forceinline const AvatarBounds& WorldBounds() { AvatarBounds bounds; return *GetWorldBounds(&bounds); }
    __forceinline const Vector3& GetVelocity() { return *(const Vector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }
};
struct ViewedAvatar { u8 mPad00[0xc0]; ViewedSpatial mSpatial; };
static __forceinline cSPVector3 CameraScaled(const Vector3& v, float s) 
{
    const float x = v.x, y = v.y, z = v.z;
    return cSPVector3(x * s, y * s, z * s);
}
static __forceinline cSPVector3 CameraDifference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vector3 CameraProduct(const Vector3& v, float s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline cSPVector3 CameraBlend(const Vector3& from, const Vector3& to, float share)
{
    const Vector3 step = CameraProduct(CameraDifference(to, from), share);
    Vector3 r;
    r.x = step.x + from.x;
    r.y = step.y + from.y;
    r.z = step.z + from.z;
    return r;
}
static __forceinline void SetRotated(Vector3& to, const Vector3& axis, const Vector4& orientation)
{
    Vector3 result;
    const Vector3& turned = *RotateByQuat(&result, &axis, (const Quaternion*)&orientation);
    to.x = turned.x;
    to.y = turned.y;
    to.z = turned.z;
}

extern "C" float g_15827e4;   // focus half-life while key 0x18 is held
extern "C" float g_15827e8;   // focus half-life otherwise

static __forceinline cSPVector3 FocusCross(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// @ 0x00d20f00
void tCamCtrl::EnsureAvatarVisibility()
{
    ViewedAvatar* avatar = (ViewedAvatar*)SP::NounManager()->GetAvatar();
    float distance = 0.0f;
    if (avatar) {
        ViewedSpatial& spatial = avatar->mSpatial;
        const Vector3& top = spatial.GetLocalBounds().high;
        const cSPVector3 center = Plus(CameraScaled(mAvatarUp, top.z * 0.5f), spatial.GetPosition());
        distance = FollowDistance(Subtract(center, mTarget));
    }

    const float width = m17c * tanf(m258 * 0.5f);
    const float height = m17c * tanf(m25c * 0.5f);
    m12c = SseClamp(m12c, -width, width);
    m130 = SseClamp(m130, -height - distance, height - distance);

    const float delay = ((cGameInputManager_s00d2_7a70*)SP::GameInputManager())->IsKeyDown(0x18) ? g_15827e4 : g_15827e8;
    const float dt = m1c;
    const float blend = 1.0f - expf(dt / delay * -0.30103f);
    m134 += (m12c - m134) * blend;
    float& smoothedHeight = m138;
    smoothedHeight = (m130 - m138) * blend + m138;

    const float weight = dt / mFocusDelay;
    const cSPVector3 forward = Normalized(CameraDifference(mFollowedTarget, mEye));
    const float uz = mEye.z, uy = mEye.y, ux = mEye.x;
    const float scale = 1.0f / sqrtf(ux * ux + uy * uy + uz * uz + 1e-8f);
    const cSPVector3 up(ux * scale, uy * scale, uz * scale);
    const cSPVector3 right = FocusCross(forward, up);
    const cSPVector3 vertical = FocusCross(right, forward);
    const cSPVector3 offset = Plus(CameraScaled(vertical, m138), CameraScaled(right, m134));
    mFocusOffset = CameraBlend(mFocusOffset, offset, 1.0f - expf(weight * -0.30103f));
    _ReadWriteBarrier();
    const Vector3& moved = mFocusOffset;
    const float movedY = moved.y, movedZ = moved.z;
    const float x = mFollowedTarget.x + moved.x;
    const float y = mFollowedTarget.y + movedY, z = mFollowedTarget.z + movedZ;
    mFollowedTarget.x = x;
    mFollowedTarget.y = y;
    mFollowedTarget.z = z;
}

// @ 0x00d27300
// Reads what the camera needs from the player's creature: where to look, how it moves, whether it is under water.
void cCamView::ReadAvatar()
{
    SetRotated(mC70, gCameraForwardAxis, mB60);
    SetRotated(mD7c, gCameraRightAxis, mB60);
    SetRotated(mE88, *(const Vector3*)&gRotAxisX, mB60);
    mF94 = UnitVector(mA48);

    SP::cSPCreatureAnimal* const animal = SP::NounManager()->GetAvatar();
    if (!animal)
        return;
    ViewedSpatial& spatial = ((ViewedAvatar*)animal)->mSpatial;
    mFc4 = UnitVector(spatial.GetPosition());
    GetCurrentCameraPosition();
    GetCurrentCameraFacing();

    // Between a point near the creature's top and a higher one, by how far the camera is.
    const float ageScale = ((SP::cSPCreatureBase*)animal)->IsAdult() ? 1.0f : g_15827bc;
    const Vector3& top = spatial.GetLocalBounds().high;
    const float height = top.z * g_15827fc;
    const cSPVector3 near_ = Plus(CameraScaled(mFc4, height), spatial.GetPosition());
    const cSPVector3 far_ = Plus(CameraScaled(mFc4, height * ageScale + g_15827b8), spatial.GetPosition());
    mFa0 = CameraBlend(far_, near_, SseClamp(mF100 / mF210 - g_15827c0, 0.0f, 1.0f));

    float bodyHeight;
    {
        const AvatarBounds& bounds = spatial.GetLocalBounds();
        bodyHeight = bounds.high.z - bounds.low.z;
    }
    const float waterHeight = SP::PlanetModel()->GetWaterHeight();
    const Vector3& position = spatial.GetPosition();
    const float distanceSquared = position.x * position.x + position.y * position.y + position.z * position.z;
    float depth;
    if (waterHeight * waterHeight > distanceSquared)
        depth = waterHeight - sqrtf(distanceSquared);
    else
        depth = 0.0f;
    mBe8 = depth > bodyHeight ? 1 : 0;

    mFac = spatial.GetVelocity();
    mFb8 = spatial.GetVector5c();
    (AvatarBounds&)mFd0 = spatial.WorldBounds();

    const float elapsed = mF1c;
    mF44 -= elapsed;
    if (mF44 < 0.0f)
        mF44 = 0.0f;
    gCameraTimer -= elapsed;
    if (gCameraTimer < 0.0f)
        gCameraTimer = 0.0f;
}

// ---- supporting types for 0x00d27810 ----
extern float gCameraTurnRate;                                                   // 0x0169df1c
struct Quat_s00d27810 { float x, y, z, w; Quat_s00d27810() {} };
extern "C" Quat_s00d27810 QuaternionFromFacingAndUp_0069b600(const Vector3& facing, const Vector3& up) throw(...);  // 0x0069b600
extern "C" Quat_s00d27810 SlerpWrap(const Vector4& a, const Quat_s00d27810& b, float t) throw(...);                                       // 0x005b26f0

struct QuatWords_s00d27810 { uint32_t x, y, z, w; };
inline void Assign_s00d27810(Vector4& r, const Quat_s00d27810& q) { (QuatWords_s00d27810&)r = (const QuatWords_s00d27810&)q; }

// @ 0x00d27810
// Turns the camera to look at its target; when smoothing, by no more than this frame's share of the angle.
void cCamView::AimTowardsTarget(bool smooth)
{
    const float maxTurn = mF1c * gCameraTurnRate;
    Vector3 up;
    RotateAroundAxis(&up, &mF94, &mC70, mF34);
    const bool isSpaceMode = SP::GetCurrentGameMode() == SP::kSpaceMode;
    const Vector3& eye = (mB164 && isSpaceMode) ? mF168 : mF13c;
    // starts as the eye position, then becomes the direction from the eye to the target
    Vector3 facing, toTarget;
    facing.x = eye.x;
    facing.y = eye.y;
    facing.z = eye.z;
    SetVector(toTarget, Minus(mF114, facing));
    SetVector(facing, UnitVector(toTarget));
    const float cosine = DotProduct(mC70, facing);
    const float angle = acosf(SseClamp(cosine, -1.0f, 1.0f));
    if (!mB105 && smooth && !(maxTurn >= fabsf(angle))) {
        const Quat_s00d27810 target = QuaternionFromFacingAndUp_0069b600(facing, up);
        Assign_s00d27810(mF154, SlerpWrap(mB60, target, SseClamp(maxTurn / angle, 0.0f, 1.0f)));
    } else {
        Assign_s00d27810(mF154, QuaternionFromFacingAndUp_0069b600(facing, up));
    }
}

// r = a - b, leaving the copy of b that was subtracted in kept.
static __forceinline Vector3 MinusKeepingCopy(const Vector3& a, const Vector3& b, Vector3& kept)
{
    Vector3 r;
    kept.x = b.x;
    r.x = a.x - kept.x;
    kept.y = b.y;
    kept.z = b.z;
    r.y = a.y - kept.y;
    r.z = a.z - kept.z;
    return r;
}

static __forceinline cSPVector3 CameraCross(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// The same value as kEpsilon; const, so that cl may read it ahead of stores through this.
static const float kMinPlayerDelta = 1.5258789e-05f;

// @ 0x00d27a70
namespace SP {
void cCreatureCamera_s00d2_7a70::ApplyPlayerDeltas(bool flag)
{
    if (mb2b0) {
        cSPVector3 dir = mP1 - mA0;
        const float len = LengthOf(dir);
        dir = UnitVector(dir);
        HitVec hits;
        if (gRayCastCollision) {
            IRayWorld* world = ((IModelManager*)SP::ModelManager())->GetWorld(0x3fbae24);
            RayFilter filter = { 0, 0, 0, 0, 0, 4, 0 };
            float t;
            if (world->RayCast(&mA0, &mP1, &t, &filter) && t > kMinPlayerDelta) {
                float k = t * len - 1.0f;
                SetVector(mP1, Plus(mA0, Times(dir, k)));
            } else {
                cSPVector3 tmp;
                ((cPlanetModel_s00d2_7a70*)SP::PlanetModel())->DirectionToSurfacePosition(&tmp, &mP1);
                SpatialQuery()->QueryNearBlocked(&mA0, &tmp, 1.0f, &hits, 0);
            }
        } else {
            SpatialQuery()->QueryNear(&mP1, 1.0f, 0x18, &hits);
        }
        int n = (int)(hits.mpEnd - hits.mpBegin);
        if (n > 0) {
            if (gRayCastCollision) {
                float minT = len;
                for (int i = 0; i < n; ++i) {
                    HitObject* o = hits.mpBegin[i];
                    // The constant on the left keeps the 32-bit test (on the right cl narrows it to a byte).
                    if (0 != ((1 << o->mType) & 8)) {
                        cSPVector3 cu = UnitVector(o->mCenter);
                        float t, out2;
                        if (RayHitsObject(&mA0, &dir, &o->mCenter, &cu, o->m44, o->m4c, &t, &out2) &&
                            t > 0.0f && minT > t)
                            minT = t;
                    }
                }
                cAvatar_s00d2_7a70* avatar = (cAvatar_s00d2_7a70*)SP::NounManager()->GetAvatar();
                if (avatar) {
                    float v = minT;
                    v = SseClamp(v, avatar->mBody.GetMinDistance(), m17c);
                    SetVector(mP1, Plus(mA0, Scaled(dir, v)));
                }
            } else {
                mP1 = mCamPos;
                m174 = gLastClearCameraParams.x; mF8 = gLastClearCameraParams.x;
                m178 = gLastClearCameraParams.z; mFC = gLastClearCameraParams.z;
                m17c = gLastClearCameraParams.y; m100 = gLastClearCameraParams.y;
            }
        } else {
            gLastClearCameraParams.x = mF8;
            gLastClearCameraParams.z = mFC;
            gLastClearCameraParams.y = m100;
        }
        m48 = mP1;
        mCamPos = mP1;
        return;
    }

    if (fabs(mEC) > kMinPlayerDelta) {
        const float inv = 1.0f / (float)sqrt((double)(mAnchor.x * mAnchor.x + mAnchor.y * mAnchor.y + mAnchor.z * mAnchor.z + 1e-8f));
        cSPVector3 n;
        n.x = mAnchor.x * inv; n.y = mAnchor.y * inv; n.z = mAnchor.z * inv;
        cSPVector3 d = Minus(mAnchor, mCamPos);
        cSPVector3 r;
        RotateAroundAxis(&r, &d, &n, mEC);
        SetVector(mCamPos, CameraDifference(mAnchor, r));
    }
    if (fabs(mF0) > kMinPlayerDelta) {
        const float p = mF0 + mFC;
        const float len = DistanceBetween(mAnchor, mCamPos);
        if (fabs(p - GetPitch(p, len)) < kMinPlayerDelta) {
            cSPVector3 at;
            const cSPVector3 d = MinusKeepingCopy(mAnchor, mCamPos, at);
            cSPVector3 nrm;
            SP::normalized_safe(&nrm, &(const cSPVector3&)CameraCross(d, at));
            cSPVector3 r;
            RotateAroundAxis(&r, &d, &nrm, -mF0);
            SetVector(mCamPos, CameraDifference(mAnchor, r));
        }
    }
    if (flag) {
        const float& zoom = mF4;
        if (fabs(zoom) > kMinPlayerDelta) {
            cSPVector3 d = CameraDifference(mAnchor, mCamPos);
            const float len = sqrtf(DotProduct(d, d));
            if (len > kMinPlayerDelta) {
                float scale = (zoom + len) / len;
                SetVector(mCamPos, CameraDifference(mAnchor, CameraScaled(d, scale)));
            }
        }
    }
}
}  // namespace SP

static __forceinline Vector3 ScaledBy(const Vector3& v, float s)
{
    Vector3 r;
    r.x = v.x * s; r.y = v.y * s; r.z = v.z * s;
    return r;
}

static __forceinline void AddTo(Vector3& a, const Vector3& b)
{
    a.x = a.x + b.x; a.y = a.y + b.y; a.z = a.z + b.z;
}

static __forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// The same sum, added up from y.
static __forceinline float LengthSquaredFromY(const Vector3& v)
{
    float sum = v.y * v.y;
    sum += v.z * v.z;
    sum += v.x * v.x;
    return sum;
}

static __forceinline void SetAxisRotation(Quaternion& q, const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const Vector3 v = ScaledBy(axis, sinf(half));
    q.x = v.x; q.y = v.y; q.z = v.z;
    q.w = cosf(half);
}

// @ 0x00d28300
// The blocks without a condition end the life of the vectors whose address is passed on, so that they share slots.
void cFreeCamera::Update(float dt)
{
    mDeltaTime = dt;
    cPlanetModel_s00d2_7a70* pm = (cPlanetModel_s00d2_7a70*)SP::PlanetModel();
    if (!pm) return;
    if (!IsGameRunning()) return;

    if (((cGameInputManager_s00d2_7a70*)SP::GameInputManager())->IsKeyDown(0x16)) {
        cSPVector3 pos;
        GetTerrain()->ProjectPosition(pos, 1, (cSPVector3&)gCameraZeroVec);
        if (LengthSquaredFromY(pos) > 0.0f) {
            const cSPVector3 whole = Minus(pos, mAnchor);
            cSPVector3 step;
            {
                cSPVector3 direction(whole);
                const float s = mSpeed * mDistance2;
                cSPVector3 storage;
                step = ScaledBy(*SP::normalized_safe(&storage, &direction), s);
            }
            {
                cSPVector3 target(mAnchor);
                if (LengthSquared(whole) > LengthSquared(step))
                    AddTo(target, step);
                else
                    AddTo(target, whole);
                {
                    cSPVector3 snapped;
                    mPos = *pm->SnapToSurface(&snapped, &target, 0);
                }
                {
                    Quaternion orientation;
                    mOrient = *pm->SurfaceOrientation(&orientation, &target, &mOrient);
                }
            }
        }
    }

    cGameInputManager_s00d2_7a70* gim = (cGameInputManager_s00d2_7a70*)SP::GameInputManager();
    if (!gim) return;
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (gim->IsKeyDown(0x10)) a = -1.0f;
    if (gim->IsKeyDown(0x11)) a = a + 1.0f;
    if (gim->IsKeyDown(1)) b = -1.0f;
    if (gim->IsKeyDown(2)) b = b + 1.0f;
    if (gim->IsKeyDown(3)) c = 1.0f;
    if (gim->IsKeyDown(4)) c = c - 1.0f;
    if (gim->IsKeyDown(0x12)) d = dt * -3.0f;
    float nd;
    if (gim->IsKeyDown(0x13)) nd = dt * 3.0f + d;
    else nd = d;
    float distance = nd;
    distance += mDistance;
    mDistance2 = mDistance = Max(distance, mMinDistance);
    mYaw = a * kDeg2Rad + mYaw;
    mPitch = SseClamp(mPitch, mMinPitch, mMaxPitch);
    if (c != 0.0f || b != 0.0f) {
        cSPVector3 direction(c, b, 0.0f);
        {
            Quaternion turn;
            SetAxisRotation(turn, (const Vector3&)gRotAxisX, mRollAngle);
            Quaternion roll;
            roll = turn;
            cSPVector3 rotated;
            SetVector(direction, *(const cSPVector3*)RotateByQuat(&rotated, &direction, QuatMultiply(&turn, &mRot, &roll)));
        }
        const float s = mSpeed * mDistance2;
        {
            Quaternion storage;
            const Vector3* n = SP::normalized_safe((cSPVector3*)&storage, &direction);
            SetVector(mPos, Minus(mAnchor, ScaledBy(*n, s)));
        }
        {
            cSPVector3 snapped;
            mPos = *pm->SnapToSurface(&snapped, &mPos, 0);
        }
        {
            Quaternion orientation;
            mOrient = *pm->SurfaceOrientation(&orientation, &mPos, &mOrient);
        }
    }
}

inline float Magnitude(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
// The epsilon keeps a zero vector from dividing by zero.
inline float GuardedMagnitude(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
inline cSPVector3 DirectionOf(const cSPVector3& v)
{
    const float s = 1.0f / GuardedMagnitude(v);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
inline cSPVector3 DirectionOfCopy(const cSPVector3& v)
{
    cSPVector3 direction(v);
    const float s = 1.0f / GuardedMagnitude(v);
    direction.x *= s;
    direction.y *= s;
    direction.z *= s;
    return direction;
}
inline cSPVector3 Offset3(const cSPVector3& from, const cSPVector3& to)
{
    cSPVector3 offset;
    offset.x = to.x - from.x;
    offset.y = to.y - from.y;
    offset.z = to.z - from.z;
    return offset;
}
inline cSPVector3 DirectionOfOffset(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    const float s = 1.0f / sqrtf(sum + 1e-8f);
    Vector3 direction;
    direction.x = v.x * s;
    direction.y = v.y * s;
    direction.z = v.z * s;
    return direction;
}
inline cSPVector3 Stretched(float s, const cSPVector3& v) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 Moved(const cSPVector3& v, const cSPVector3& by) { return cSPVector3(v.x + by.x, v.y + by.y, v.z + by.z); }
inline void StoreVector(SPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }
extern float gLookAtSpeed;   // 0x01582878

// @ 0x00d28900
void cCreatureCamera_s00d2_8900::UpdateDesiredLookAt()
{
    AimQuery q;
    q.Init(((cApp*)SP::App())->GetQueryOwner()->GetQueryContext());
    q.mAim = mV13C;
    q.mDirection = (const SPVector3&)DirectionOfOffset(Offset3((const cSPVector3&)mV13C, (const cSPVector3&)mV114));
    q.mCameraAngles = mV88;
    q.mOffset = mV7c;
    q.mDesired = mV114;

    const bool wasSet = mb164;
    mb164 = false;
    if (CameraQueryHandlers(&q, 0))
        mb164 = true;
    if (!mb164) {
        if (CameraQueryValue(&q, 0))
            mb164 = true;
    }

    const float current = Magnitude((const cSPVector3&)mV13C);
    const float desired = Magnitude((const cSPVector3&)mV168);
    if (mb164) {
        // Something is in the way: start from the higher of the two points and move out of it.
        if (wasSet) {
            StoreVector(q.mAim, Stretched(Larger(desired, current), DirectionOf((const cSPVector3&)mV13C)));
            q.SetMode(1);
        }

        AimSpatialList list;
        list.mpEnd = list.mpBegin = &list.mInline[0];
        list.mField14 = 0;
        list.mpCap = &list.mInline[8];
        const bool found = CameraQueryHandlers(&q, &list);
        if (found) {
            FUN_00b16450(&q.mAim.x, (int*)&list);
            q.SetMode(1);
        }

        AimGroundHit hit;
        hit.type = 0;
        const bool grounded = CameraQueryValue(&q, &hit.position.x);
        if (grounded)
            CameraQueryApply(&q, &hit.position.x);

        if (found || grounded) {
            // One frame's step further along the aim itself.
            const cSPVector3& aim = (const cSPVector3&)q.mAim;
            const float step = mDt * gLookAtSpeed;
            StoreVector(q.mAim, Moved(aim, Stretched(step, DirectionOfCopy(aim))));
        }
        mV168 = q.mAim;
        list.Destroy();
    } else if (desired - current > 1.52587890625e-05f) {
        // Nothing in the way any more: come back down to the camera's own height.
        mb164 = true;
        StoreVector(mV168, Stretched(Larger(desired - mDt * gLookAtSpeed, current), DirectionOf((const cSPVector3&)mV13C)));
        if (wasSet)
            mb164 = true;
    }

    // Release the query's heap-allocated handler buffer if one was allocated.
    if (q.mpHandlerBegin != 0 && ((int32_t*)q.mpHandlerBegin)[-1] != 0)
        operator delete[](q.mpHandlerBegin);
}

// @ 0x00d28e10
void RbTreeAnchor_s00d2_8900::MapIterateErase(RbIter_s00d2_8900 first, RbIter_s00d2_8900 last)
{
    for (; first != last; ++first) {
        void* out[2];
        Insert(out, &first.mpNode->mKey, RbTrueTag_s00d2_8900());
    }
}

// @ 0x00d28e60
cCreatureCamera_s00d2_8900::cCreatureCamera_s00d2_8900(IRefObject* pConfig)
: mbEnableInput(Prepare(this)), mbSkipInit(false), mInputConst((const Vector2&)kInputConst),
      mBoundsMin(MakeVec(FLT_MAX, FLT_MAX, FLT_MAX)),
      mBoundsMax(MakeVec(-FLT_MAX, -FLT_MAX, -FLT_MAX))
{
    mMouseSensitivityX = 0.017453292f;
    mMouseSensitivityY = 0.0043633231f;
    mMouseSensitivityZ = 0.001f;
    mMaxAnchorDistance = 30.0f;
    mPitchLimits = kPitchLimits;
    mMinCameraPhi = 5.0f;
    mMaxCameraPhi = 25.0f;
    mMinCameraDistance = 10.0f;
    mMaxCameraDistance = 0.39269909f;
    mInitialDistance = 1.0f;
    mInitialRotation = 10000.0f;
    mNearClip = 0.5f;
    mFarClip = 0.5f;
    mInterpolateAnchorTime = 0.5f;
    mI1E8 = 0;
    mI1EC = 0;
    mI1F0 = 0;
    mb1F4 = false;
    mInterpolateOrientationTime = 1.0f;
    mInterpolateThetaTime = 1.0f;
    mbAutoPitchActive = false;
    mInterpolatePitchTime = -5.0f;
    mInterpolateDistanceTime = 10.0f;
    mAutoPitch248 = 0.0f;
    mAutoPitch24C = 5.0f;
    mAutoPitch250 = 0.01f;
    mAutoPitch254 = 0.1f;
    mInterpolateAnchorMultiplier = 30.0f;
    mField25C = 30.0f;

    mCameraToWorld.mChangeCount = 0;
    mCameraToWorld.mFlags = 0;
    mCameraToWorld.mOffset = gCameraZeroVec;
    mCameraToWorld.mScale = 1.0f;
    mCameraToWorld.mRotation.Assign((const Matrix3_s00d2_8900&)gIdentityRotation);
    mTransformNeedsUpdating = true;
    mCameraReverse = false;
    mMsgReg[0] = 0;
    mMsgReg[1] = 0;
    mMsgReg[2] = 0;
    mMsgReg[3] = 0;
    mMsgReg[4] = 0;
    mbCanToggleFirstPersonView = true;
    mbLockOutPlayerDeltas = false;
    mbAllowRealignment = false;
    mbRealignAvatar = false;
    mbB4 = false;
    mLftMouseDownDuration = 0.0f;

    ZeroLocalInputState(mLocalInputState);
    mbActive = false;
    mConfig = pConfig;
    if (pConfig)
        pConfig->AddRef();
    mb314 = false;
    mb315 = false;

    // the tree header starts at +0x31c (the dword at +0x318 is not written): right and left point at the header itself
    mTree.mpLeft = (RbTreeAnchor_s00d2_8900*)&mTree.mpLeft;
    mTree.mpParent = (RbTreeAnchor_s00d2_8900*)&mTree.mpLeft;
    mTree.mColor = 0;
    mTree.mnSize = 0;
    mTreeEnd = 0;

    mDt = 0.0f;
    mOscillationTime = 0.0f;
    mBreathOffset = 0.0f;
    mShakeOffset = CameraZeroVec();
    mRoll = 0.0f;
    mReferenceHeading = CameraZeroVec();
    mWantInterpolationTimer = 0.0f;
    mV48 = CameraZeroVec();
    mV54 = CameraZeroVec();
    mQ60 = kIdentityQuat;
    mV70 = CameraZeroVec();
    mV7c = CameraZeroVec();
    mV88 = CameraZeroVec();
    mV94 = CameraZeroVec();
    mVa0 = CameraZeroVec();
    mVac = CameraZeroVec();
    mVb8 = CameraZeroVec();
    mVc4 = CameraZeroVec();
    mbE8 = false;
    mbE9 = false;
    mFieldEC = 0.0f;
    mFieldF0 = 0.0f;
    mFieldF4 = 0.0f;
    mFieldF8 = 0.0f;
    mFieldFC = 0.0f;
    mField100 = mMinCameraPhi;
    mb104 = false;
    mb105 = false;
    mV108 = CameraZeroVec();
    mV114 = CameraZeroVec();
    mV120 = CameraZeroVec();
    mF12C = 0.0f;
    mF130 = 0.0f;
    mF134 = 0.0f;
    mF138 = 0.0f;
    mV13C = CameraZeroVec();
    mV148 = CameraZeroVec();
    mQ154 = kIdentityQuat;
    mb164 = false;
    mV168 = CameraZeroVec();
    mF174 = 0.0f;
    mF178 = 0.0f;
    mF17C = 0.0f;
    mF180 = 0.0f;
    mb19C = false;
    mb19D = false;
    mF184 = 0.0f;
    mF188 = 0.0f;
    mF18C = 0.0f;
    mF190 = 0.0f;
    mF194 = mMinCameraPhi;
    mF198 = 0.0f;
    mF1A0 = 0.0f;
    mF1A4 = 0.0f;
    mF1A8 = 0.0f;
    mF1E4 = 0.0f;
}

// @ 0x00d29570
cCreatureCamera_s00d2_8900::~cCreatureCamera_s00d2_8900()
{
    RbTreeAnchor_s00d2_8900* t = &mTree;
    t->DestroyAll(t->mpRoot);
    if (mConfig)
        mConfig->Release();
    if (mMsgReg[0]) {
        int e = (int)mMsgReg[4];
        unsigned int d = mMsgReg[3];
        const unsigned int* c = (const unsigned int*)mMsgReg[2];
        EA::Messaging::IHandler* b = (EA::Messaging::IHandler*)mMsgReg[1];
        EA::Messaging::Server* a = (EA::Messaging::Server*)mMsgReg[0];
        mMsgReg[0] = 0;
        EA::Messaging::RemoveHandler(a, b, c, d, e);
    }
    RefCountV_s00d2_8900::mVptr = g_vtblBase2;
    IGB1_s00d2_8900::mVptr = g_vtblBase1;
    ICamBase::mVptr = g_vtblBase0;
}

// @ 0x00d29610
bool CollectMessageHandlers(MsgSource* src, MsgMap* map)
{
    struct HandlerVec : AutoRefVec {
        void* mAllocator[2];             // +0x0c; name inferred: retail reserves 0x14 bytes and never writes these
        HandlerVec() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
        ~HandlerVec()
        {
            void** end = mpEnd;
            for (void** r = mpBegin; r < end; ++r) {
                if (*r)
                    (*(HandlerObj**)r)->ReleaseHandler();
            }
            if (mpBegin && ((SpVecAllocHeader*)mpBegin - 1)->mnCapacity != 0)
                operator delete[](mpBegin);
        }
    };

    src->SetHandlers(0);
    HandlerProvider* provider = GetHandlerProvider();
    HandlerVec vec;
    for (int offset = 0x60; offset >= 0; offset -= 0xc) {
        void* handlers = src->mHandlerTable + offset;
        if (provider->GetHandlers(src, handlers, &vec, 4)) {
            for (void** it = vec.mpBegin; it != vec.mpEnd; ++it) {
                HandlerObj* h = (HandlerObj*)*it;
                if (!IsLiveHandler(h))
                    continue;
                if (map == 0)
                    return true;
                void* key = h;
                if (h)
                    h->AddRefHandler();
                void* out[2];
                map->Insert(out, &key, RbTrueTag_s00d2_8900());
                if (h)
                    h->ReleaseHandler();
            }
        }
    }
    return map != 0 ? map->mSize != 0 : false;
}

extern bool  g_169de85;     // 0x0169de85  set while this file moves the camera
extern float g_158280c;     // 0x0158280c  turn speed, radians per second
extern float g_15827ec;     // 0x015827ec  time in which a tilt covers half of the way
float FUN_005b4f20(float);  // 0x005b4f20  wraps an angle into -pi .. pi

// What the camera does on its own, as mI1E8 holds it.
enum CameraMove { kMoveTurnLeft = 1, kMoveTurnRight, kMoveRealign, kMoveCloser, kMoveFarther, kMoveTiltUp, kMoveTiltDown };

static __forceinline bool IsKeyHeld(const cLocalInputState& state, unsigned int key) { return ((state.mKeys[key >> 5] >> (key & 31)) & 1) != 0; }
static __forceinline float EaseTowards(float from, float to, float dt)
{
    return (to - from) * (1.0f - (float)exp(dt / g_15827ec * -0.30103f)) + from;
}

// One frame of the camera: the move it makes on its own, the zoom limits, the state of the input, then the control mode's
// own update.
// @ 0x00d2a980
void cCreatureCamera::SetTransform(float dt)
{
    if (mb315)
        mLftMouseDownDuration += dt;
    else
        mLftMouseDownDuration = 0.0f;

    switch (mI1E8) {
    case kMoveTurnLeft:
        mF174 = mF174 - g_158280c * dt;
        g_169de85 = true;
        break;
    case kMoveTurnRight:
        mF174 = mF174 + g_158280c * dt;
        g_169de85 = true;
        break;
    case kMoveCloser:
        mF17C = (1.0f - dt) * mF17C;
        break;
    case kMoveFarther:
        mF17C = (dt + 1.0f) * mF17C;
        break;
    case kMoveTiltUp:
        g_169de85 = true;
        mF178 = SseClamp(EaseTowards(mF178, mPitchLimits.y, dt), mPitchLimits.x, mPitchLimits.y);
        break;
    case kMoveTiltDown:
        g_169de85 = true;
        mF178 = SseClamp(EaseTowards(mF178, mPitchLimits.x, dt), mPitchLimits.x, mPitchLimits.y);
        break;
    case kMoveRealign: {
        bool done = true;
        static float sTurnSpeed = g_158280c;
        const float heading = mF174;
        const float& direction = FUN_005b4f20(-heading);
        const float& lower = -(sTurnSpeed * dt);
        const float turn = SseClamp(direction, lower, sTurnSpeed * dt);
        if (fabsf(turn) > kEpsilon) {
            done = false;
            mF174 = turn + heading;
        } else {
            mF174 = 0.0f;
        }
        const float pitch = mF178;
        const float target = ((tCamCtrl*)this)->RefinePitch(FollowDistance(Subtract(mV114, mV48)));
        const float tilt = SseClamp(target - pitch, -(fabsf(mPitchLimits.x) * dt), mPitchLimits.y * dt);
        if (fabsf(tilt) > kEpsilon) {
            mF178 = tilt + pitch;
            done = false;
        } else {
            mF178 = target;
        }
        mReferenceHeading = mVb8;
        if (done)
            mI1E8 = 0;
        break;
    }
    }

    if (IsKeyHeld(mLocalInputState, 0x12) && IsKeyHeld(mLocalInputState, 0x11))
        mF17C = SseClamp(mF17C, mInitialDistance, 1500.0f);
    else
        mF17C = SseClamp(mF17C, mMinCameraPhi, mMaxCameraPhi);

    mb105 = mb104 != mCameraReverse;
    mb104 = mCameraReverse;

    cGameInputManager* input = (cGameInputManager*)SP::GameInputManager();
    if (input != 0) {
        if (mbLockOutPlayerDeltas) {
            if (input->vf18(1) || input->vf18(2)) {
                if (!mb315) {
                    mbB4 = false;
                    mbLockOutPlayerDeltas = false;
                }
            }
            mbAllowRealignment = true;
        }
        mbRealignAvatar = true;
        mbB4 = true;
        if (mb314)
            g_169de85 = true;
    }

    switch ((int)mI1EC) {
    case 0:
    case 1:
        UpdateCamera_StandardControl(dt);
        break;
    case 2:
        ((cFreeCamera*)this)->Update(dt);
        break;
    }
}

extern "C" cSPVector3 RotateTowards_00b0fd00(const cSPVector3& from, const cSPVector3& to, float t) throw(...);  // 0x00b0fd00

// Unit vector from the components read once each; the epsilon keeps a zero vector from dividing by zero.
static __forceinline cSPVector3 NormalizedCopy(const Vector3& v)
{
    const float x = v.x, y = v.y, z = v.z;
    float sum = x * x;
    sum += y * y;
    sum += z * z;
    const float s = 1.0f / sqrtf(sum + 1e-8f);
    cSPVector3 n;
    n.x = x * s;
    n.y = y * s;
    n.z = z * s;
    return n;
}
static __forceinline cSPVector3 Unit(const cSPVector3& v)
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y + 1e-8f);
    cSPVector3 n;
    n.x = s * v.x;
    n.y = v.y * s;
    n.z = v.z * s;
    return n;
}

// @ 0x00d2a630
// The standard camera's frame: keeps the reference heading level, applies the player's requests and places the eye.
void cCreatureCamera::UpdateCamera_StandardControl(float dt)
{
    // The epsilon keeps a zero vector from dividing by zero.
    struct Local {
        static __forceinline cSPVector3 Scaled(const float& x, const float& y, const float& z, const float& s) { return cSPVector3(x * s, y * s, z * s); }
        static __forceinline cSPVector3 Up(const Vector3& v)
        {
            float s = 0.0f;
            const float x = v.x, y = v.y, z = v.z;
            float sum = x * x;
            sum += y * y;
            sum += z * z;
            s = 1.0f / sqrtf(sum + 1e-8f);
            return Scaled(x, y, z, s);
        }
        static __forceinline void Scale(float& x, float& y, float& z, const float s) { x = s * x; y = y * s; z = z * s; }
        static __forceinline cSPVector3 Unit(cSPVector3 v)
        {
            float sum = v.x * v.x;
            sum += v.z * v.z;
            sum += v.y * v.y;
            Scale(v.x, v.y, v.z, 1.0f / sqrtf(sum + 1e-8f));
            return v;
        }
        // The part of (x, y, z) that is perpendicular to `up`, which has length 1.
        static __forceinline cSPVector3 Level(float x, float y, float z, const cSPVector3& up)
        {
            const float d = up.z * z + up.y * y + up.x * x;
            return Minus(cSPVector3(x, y, z), Times(up, d));
        }
    };

    mDt = dt;
    ((cCamView*)this)->ReadAvatar();
    ManageAutoCameraMovement(dt);
    FUN_00d24550();
    ((tCamCtrl*)this)->FUN_00d209b0();

    if (mI1EC == 0) {
        mReferenceHeading = Local::Unit(Local::Level(mReferenceHeading.x, mReferenceHeading.y, mReferenceHeading.z, Local::Up(mV114)));
    } else if (mI1EC == 1) {
        const float turn = SseClamp(Smaller(1.0f, g_15827b0 * dt), 0.0f, 1.0f);
        {
            const cSPVector3 turned = RotateTowards_00b0fd00(static_cast<const cSPVector3&>(mReferenceHeading), static_cast<const cSPVector3&>(mVb8), turn);
            mReferenceHeading = Local::Unit(turned);
        }
    }

    ((cCamView*)this)->FUN_00d26790();
    if (SP::NounManager()->GetAvatar())
        ((tCamCtrl*)this)->EnsureAvatarVisibility();
    ((SP::cCreatureCamera_s00d2_5ac0*)this)->AvoidTerrainOcclusion();
    ((SP::cCreatureCamera_s00d2_7a70*)this)->ApplyPlayerDeltas(true);

    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        ((cCreatureCamera_s00d2_8900*)this)->UpdateDesiredLookAt();
    else if (SP::GetCurrentGameMode() == 0x1654c10)
        UpdateOccluderFade();
    else
        mb164 = false;

    mV48 = mV13C;
    mV54 = mV148;
    ((tCamCtrl*)this)->FUN_00d20c70();
    ((cCreatureCamera_s00d2_2f30*)this)->FUN_00d22f30();
    ((cCamView*)this)->AimTowardsTarget(false);
    mQ60 = mQ154;
    mOscillationTime += mDt;
    ((cCreatureCamera_s00d2_2f30*)this)->FUN_00d23840();
}

// Data defined here (retail .data / .bss); initial values are retail's.
bool  gSwayEnabled = true;
bool  gSwayMovesAnchor = true;
float gSwayDistanceMin = 1.0f;
float gSwayDistanceMax = 10.0f;
float gSwayFrequencyNear = 1.0f;
float gSwayFrequencyFar = 3.0f;
float gSwayAmplitudeNear = 0.3f;
float gSwayAmplitudeFar = 0.5f;
float gSwayPitchLimitScale = 0.05f;
float gGroundClearance = 1.0f;
bool  gRayCastCollision = true;
Vector3  gCameraZeroVec;
Vector3  gCameraForwardAxis;
Vector3  gCameraRightAxis;
Vector3  gStartCameraParams;
Vector3  gLastClearCameraParams;
Matrix3 gIdentityRotation;
Vec2 kInputConst;   // 0x0169dea8
