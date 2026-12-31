// src/game/SPGonzago/_at_00b10000.cpp -- migrated from slice(s) s00b10200, s00b11160, s00b12890,
// s00b137d0, s00b146a0, s00b148c0, s00b16620, s00b172b0, s00b181d0.
// Byte-exact function bodies keep the slice's code; stand-in structs are suffixed by slice address.

#include "types.h"
#include <float.h>
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "sse_helpers.h"

// ---- definitions elsewhere that the stand-ins below forward to ----
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "SP/cViewer.h"
#include "SP/SlotMessage.h"
#include "EA/Variant.h"
#include "SP/cGameTimeManager.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Stopwatch.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cSpatialObject.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "SP/GonzagoAccessor.h"
struct PickSrc { void Accumulate(const PickSrc& o); };
struct XForm2 { void PreRotateX(float angle); void PreRotateY(float angle); };
struct BasicString { BasicString* assign(const char* pBegin, const char* pEnd); };
struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };
struct V_00473810 { void FUN_00473810(unsigned int n); };
namespace SP {
    class cGonzagoSystem; class cGameViewManager; class cGameInputManager; class cGameCameraController; class cGameNounManager;
    cGonzagoSystem* GonzagoSystem();
    cGameViewManager* GameViewManager();
    cGameInputManager* GameInputManager();
    cGameCameraController* ActiveGameCamera();
    cGameNounManager* NounManager();
    void* Adjectives();
    void* TribeRelationshipManager();
    class cTerrainCameraController { public: float InterpByAngle(); void RunCameraScript(float, float, float, float, float); };
}
namespace s00ad8b10 { struct Self { void FUN_00ad8f90(); }; }
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { bool TogglePauseGate(unsigned int id); }; }
struct S_008d3ac0 { int Count() const; };
struct SVector3;
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* p); };
struct cPlanetModel_s00b8_bb70 { bool FindClosestWater(const SVector3* origin, float dir, SVector3* out); };
struct IP_00bab900;
struct V_00bab900 { __declspec(noalias) void f(IP_00bab900* pos, const IP_00bab900& v); };
namespace port_006f2710 { void ApplyStateFromProperty(void* propList, float threshold); }
extern "C" void* __fastcall ZeroLocalInputState(void* p) throw(...);
namespace eastl { int Compare(const char* a, const char* b, unsigned int n); }
struct IObj;
__declspec(noinline) unsigned __fastcall PawnFlags(IObj* o);

extern wchar_t gEmptyString16[];                  // 0x01667bac, the shared empty string
#define gEmptyString ((char*)::gEmptyString16)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int uint;
typedef unsigned char uint8;

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
inline float sqrtf_(float x) { return (float)sqrt((double)x); }
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

inline void* operator new(unsigned int, void* p) { return p; }
void operator delete(void*);
void operator delete[](void*);

// The dev build's vector<uint32_t> (symbol ?DoInsertValueI@?$SPVector@I@@QAEXPAIABI@Z).
template <class T> struct SPVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    __forceinline void DoInsertValueI(T* position, const T& value) { ((SpUIntVector*)this)->DoInsertValue(position, value); }   // 0x004558a0
};

// ---- items of slice s00b10200 begin ----
struct HermiteFloatScratch
{
    bool  m00;              // +0x00
    char  pad_01[3];
    float m04;              // +0x04
    float m08;              // +0x08
    char  pad_0c[0x2c - 0x0c];
    unsigned m2c, m30, m34, m38;   // +0x2c..+0x38 copied as dwords
    unsigned m3c, m40, m44, m48;   // +0x3c..+0x48 copied as dwords
    char  pad_4c[0x5c - 0x4c];
    float m5c[4];               // +0x5c..+0x68, zeroed on reset
    char  pad_6c[4];

    void FUN_00b10de0(float);                            // @ 0x00b10de0
};
void FUN_00b10e50(float* out, float* p2, float* p3, float* p4, float* p5, float t, float s);
// ---- items of slice s00b10200 end ----

// ---- items of slice s00b11160 begin ----
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
extern "C" char g_145cf78[];
extern "C" char g_145cf88[];
extern "C" char g_14667ec[];

extern "C" void  __cdecl EASTL_allocator_deallocate(void* p);        // 0x00f47380
extern "C" unsigned char __cdecl LoadArithmeticaFileImpl(void* a, void* b, void* c); // 0x007f2240
struct cTerrainSphere_b11160 { void DirectionToSurfacePosition(void* out, const void* in); }; // 0x00f98800
namespace SP { class cTerrainSphere; cTerrainSphere* ActiveTerrainSphere() throw(); }  // 0x00f48aa0

extern const float DAT_01485720;   // 1.0f
struct CameraDirection { float x, y, z; CameraDirection() {} };
struct ScaledDirection : CameraDirection { unsigned int lazyInitFlag; };
extern ScaledDirection gCurrentOffset;   // 0x0167bd60

struct Vec4f_00b11530 {
    float x, y, z, w;
    Vec4f_00b11530(const Vec4f_00b11530& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Iter_00b11530 {
    Vec4f_00b11530* p;
    Iter_00b11530(Vec4f_00b11530* x) : p(x) {}
    bool operator!=(const Iter_00b11530& o) const { return p != o.p; }
    Iter_00b11530& operator++() { ++p; return *this; }
    Vec4f_00b11530& operator*() const { return *p; }
};
struct GmeEditorResBase {
    unsigned mVtbl0;   // +0x00
    unsigned mVtbl4;   // +0x04
    unsigned mVtbl8;   // +0x08
    char     pad0c[0x30c - 0x0c];
    void*    m30c;     // +0x30c
    void Destroy();   // 0x00b11600
};
struct SpringVec3;
struct Spring3f { void b0fae0(const SpringVec3& v, bool force); };  // SPTerrain/SPTerrainCameraController.cpp
struct Spring3f_b11160 { __forceinline void Set(float* v, char flag) { ((Spring3f*)this)->b0fae0(*(const SpringVec3*)v, flag != 0); } };
struct CamObj_b11160 { void Fn(void* v, char flag); };
struct cTerrainCameraCtlZoom_b11160 { void ReloadZoomProgram(); };
struct cTerrainCameraController_b11160 {
    __declspec(noinline) void  ResetState();      // 0x00b118a0
};
struct SmoothFloat_b118a0 {
    bool mActive, mDone; char pad_02[10];
    float mStart, mCurrent, mPrevious, mTarget, mVelocity, mAcceleration;
    __forceinline void Reset(const float& v) {
        mStart = mCurrent = mPrevious = mTarget = v;
        mActive = false; mDone = false;
        mAcceleration = mVelocity = v * 0.0f;
    }
};
// ---- items of slice s00b11160 end ----

// ---- items of slice s00b12890 begin ----
struct Vector3_b12890 { float x, y, z; };
struct Quat_b12890 { float x, y, z, w; };
struct F3_b12890 { float x, y, z; F3_b12890(){} F3_b12890(float a,float b,float c):x(a),y(b),z(c){} F3_b12890(const F3_b12890& o):x(o.x),y(o.y),z(o.z){} };
struct F4_b12890 { float x, y, z, w; F4_b12890(){} F4_b12890(float a,float b,float c,float d):x(a),y(b),z(c),w(d){} F4_b12890(const F4_b12890& o):x(o.x),y(o.y),z(o.z),w(o.w){} };
template<class T> struct Interp_b12890
{
    bool  targetChanged;
    bool  targetMoving;
    float currentTime;
    float targetTime;
    T     start;
    T     current;
    T     end;
    T     target;
    T     velocity;
    T     targetVelocity;
    void  __thiscall Set3(F3_b12890 v);   // 0x00f4f5a0
    void  __thiscall Set4(F4_b12890 q);   // 0x00f4fe50
    void  Reset2(int, bool);              // 0x00f4ff00
};
template<class T> struct SpVector_b12890 { T* begin; T* end; T* cap; uint32_t extra[2]; };
template<class T> struct Spline_b12890
{
    SpVector_b12890<float> times;
    SpVector_b12890<T>     points;
    SpVector_b12890<T>     slopes;
};
struct cSPMatrix3_b12890
{
    float m[9];
    __forceinline void Assign(const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }                       // 0x41cb40
    __forceinline void CopyFrom(const cSPMatrix3_b12890* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }        // 0x41cb40
};
struct cSPTransform_b12890
{
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_b12890  mTranslation;
    float    mScale;
    cSPMatrix3_b12890 mRotation;
    __forceinline void PreRotateXAngle(float a) { ((XForm2*)this)->PreRotateX(a); }                       // 0x006ba940
    __forceinline void PreRotateYAngle(float a) { ((XForm2*)this)->PreRotateY(a); }                       // 0x006baa70
    __forceinline void ComposeWith(const cSPTransform_b12890* o) { ((PickSrc*)this)->Accumulate(*(const PickSrc*)o); }      // 0x0040ccb0
    __forceinline void AssignFrom(const cSPTransform_b12890* src) { *(cSPTransform*)this = *(const cSPTransform*)src; }     // 0x00537dc0
    void PreRotateX(float a);                            // 0x005a2d90
    void RotateY(float a);                               // 0x004099b0
};
struct cLocalInputState_b12890
{
    uint8_t data[0x48];
    bool    flag364;
    bool    flag365;
    uint8_t pad[2];
    __forceinline void Init() { ZeroLocalInputState(this); }     // 0x00697960
};
struct Basis3_b12890 { void* Build(void* out); };
struct cTerrainCameraController_b12890
{
    CameraDirection* DirectionToSurfacePosition(CameraDirection* out);  // 0x00b11790
    void*    vptr0;
    void*    vptr1;
    void*    vptr2;
    uint32_t m0c;
    bool     m10;
    bool     m11, m12, m13, m14, m15, m16, m17;
    Interp_b12890<float>         mCameraAnchorRadius;
    Interp_b12890<Vector3_b12890> mCameraAnchorDirection;
    Interp_b12890<Quat_b12890> mCameraAnchorOrientation;
    Interp_b12890<float>         mCameraDistance;
    Interp_b12890<float>         mCameraPitch;
    Interp_b12890<float>         mCameraYaw;
    bool     mBallisticMotion;
    bool     mAltZoomMode;
    uint8_t  pad_16a[2];
    Spline_b12890<float>         mDistanceSpline;
    Spline_b12890<float>         mPitchSpline;
    Spline_b12890<Vector3_b12890> mDirectionSpline;
    Spline_b12890<Quat_b12890> mOrientationSpline;
    float f25c, f260, f264, f268, f26c, f270, f274, f278;
    float f27c, f280, f284, f288, f28c;
    float f290, f294, f298, f29c, f2a0, f2a4, f2a8, f2ac;
    float f2b0, f2b4;
    uint8_t pad_2b8[0x14];
    cSPTransform_b12890 mCameraToWorld;
    bool     mTransformNeedsUpdating;
    uint8_t  pad_305[3];
    uint32_t mCameraZoomProgramID;
    void*    mConfig;
    float    mNearClip;
    float    mFarClip;
    bool     mMouseMovedThisFrame;
    bool     mIgnoreMouseMiddleButton;
    bool     m31a;
    bool     mForceUpdate;
    cLocalInputState_b12890 mLocalInputState;
    float    f368, f36c, f370, f374, f378, f37c, f380;
    uint32_t m384;
    float    f388, f38c;
    bool     m390;

    cTerrainCameraController_b12890* Construct(void* p);
    void FUN_00b12dd0(float* pos, int p3, bool b4);
    void FUN_00b134a0();
    void FUN_00b13790(void* out);
};
// ---- items of slice s00b12890 end ----

// ---- items of slice s00b137d0 begin ----
struct Vec3_b137d0 {
    float x, y, z;
    Vec3_b137d0() {}
    Vec3_b137d0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_b137d0(const Vec3_b137d0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Quat_b137d0 { float x, y, z; };
struct SlerpQuat_b137d0 { float x, y, z, w; };
void SlerpOrientation(SlerpQuat_b137d0* out, const Vec3_b137d0* a, const Quat_b137d0* b,
                      const Vec3_b137d0* c, const Quat_b137d0* d);   // 0x00b12f90

struct CameraObj {
    void GetFov(float* tanX, float* tanY);
    __forceinline void SetTransform(const void* xform) { ((SP::cViewer*)this)->SetBasisPtr((void*)xform); }
    __forceinline void SetNearClip(float n) { ((SP::cViewer*)this)->SetNearClip(n); }
    __forceinline void SetFarClip(float f) { ((SP::cViewer*)this)->SetFarClip(f); }
};
class cCameraHost {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual CameraObj* GetCamera();
};
class cApp {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual cCameraHost* GetSimulator();
};
namespace SP { class cIApp; cIApp* App(); }
static __forceinline cApp* App() { return (cApp*)SP::App(); }

struct cTerrainCameraController_b137d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void OnUpdate(float dt);

    uint32_t pad_04[(0x18 - 0x04) / 4];
    bool  targetChanged;
    bool  targetMoving;
    uint16_t pad_1a;
    float currentTime;
    float targetTime;
    float start;
    float current;
    float end;
    float target;
    float velocity;
    float targetVelocity;
    bool  angleInitialized;
    bool  clampAngle;
    uint16_t pad_3e;
    float angleStart;
    float angleTarget;
    uint32_t pad_48[(0x54 - 0x48) / 4];
    Vec3_b137d0 forwardDir;
    Vec3_b137d0 prevCenter;
    Vec3_b137d0 currCenter;
    uint32_t pad_78[(0x84 - 0x78) / 4];
    Vec3_b137d0 centerVelocity;
    uint8_t pad_90;
    bool  flag91;
    uint8_t pad_92[(0xac - 0x92)];
    Vec3_b137d0 cameraDir;
    uint32_t pad_b8[(0x10c - 0xb8) / 4];
    float distCurrent;
    uint32_t pad_110[(0x150 - 0x110) / 4];
    float yawStart;                          // +0x150
    float yawCurrent;
    float yawEnd;
    float yawTarget;                         // +0x15c
    uint32_t pad_160[(0x168 - 0x160) / 4];
    bool  noOrientUpdate;
    uint8_t pad_169[(0x180 - 0x169)];
    float* keysBegin;
    float* keysEnd;
    uint32_t pad_188[(0x25c - 0x188) / 4];
    float dt;
    uint32_t pad_260[(0x274 - 0x260) / 4];
    float heightAboveWater;
    uint32_t pad_278[(0x28c - 0x278) / 4];
    float yaw28c;                            // +0x28c, kept within the same turn as the yaw
    uint32_t pad_290[(0x2b4 - 0x290) / 4];
    float minHeight;
    uint32_t pad_2b8[(0x2cc - 0x2b8) / 4];
    union {
        uint16_t xflags;
        uint8_t  xflagsLo;
    };
    uint16_t xcount;
    Vec3_b137d0 pos;
    float scale;
    float basis[9];
    bool  basisDirty;
    uint8_t pad_305[(0x30c - 0x305)];
    void* config;
    float nearClip;
    float farClip;
    uint8_t pad_318[3];
    bool  dirty;
    uint32_t pad_31c[(0x364 - 0x31c) / 4];
    uint8_t pad_364;
    bool  keyboardEnabled;

    __forceinline void FUN_00b134a0() { ((cTerrainCameraController_b12890*)this)->FUN_00b134a0(); }
    void FUN_00b10a90(float dt);             // 0x00b10a90
    void ClampSpread();                      // 0x00b0f770
    void UpdateInterpolation(float dt);      // 0x00b119f0
    void UpdateCurrentHeight();              // 0x00b102c0
    __forceinline float InterpByAngle() { return ((SP::cTerrainCameraController*)this)->InterpByAngle(); }                   // 0x00b0f880
    Quat_b137d0 GetTargetOrientation();
    void GetTargetOrientation(Quat_b137d0* out);   // 0x00b137d0
    Quat_b137d0 GetOrientationDirA();
    Quat_b137d0 GetOrientationDirC();
    void PushToCamera();
    __declspec(noinline) void FUN_00b13bb0(Quat_b137d0* out, int blend);
    void BlendOrientation(Quat_b137d0* out, const SlerpQuat_b137d0* slerped, int w);  // 0x00b12dd0
    void FUN_00b14520(const Vec3_b137d0* dir, const Vec3_b137d0* delta);
    void Update(uint32_t ms, CameraObj* cam);

    __forceinline Vec3_b137d0 Rotate(const Vec3_b137d0& v) const
    {
        if (xflagsLo & 2)
            return Vec3_b137d0((basis[6] * v.z + basis[3] * v.y) + basis[0] * v.x,
                               (basis[7] * v.z + basis[4] * v.y) + basis[1] * v.x,
                               (basis[8] * v.z + basis[5] * v.y) + basis[2] * v.x);
        return v;
    }
};

struct RunInfo { float mSlot[4]; };
RunInfo FUN_00b11530(RunInfo* a, RunInfo* b, RunInfo* c, RunInfo* d);
extern "C" RunInfo* FUN_00b115c0(RunInfo* first, RunInfo* last, RunInfo* dest) throw(...);
void FUN_00b11580(RunInfo* first, uint32_t count, const RunInfo* value, RunInfo* pos);
extern "C" RunInfo* do_copy_00edba80(RunInfo* first, RunInfo* last, RunInfo* dest) throw(...);  // 0x00edba80
extern "C" int __cdecl FUN_00898580(const void* first, const void* last, const void* value) throw(...);
void* operator new[](unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
struct RunInfoVector {
    RunInfo* mpBegin;
    RunInfo* mpEnd;
    RunInfo* mpCapacity;
    void Insert(RunInfo* pos, uint32_t n, const RunInfo& value);
    void resize(uint32_t n);                 // 0x00b15a20
};
struct RIIt { RunInfo* mpCurrent; RIIt() : mpCurrent(0) {} };
struct RINotTrivial {};
RIIt RIUninitCopyImpl(const RunInfo* first, const RunInfo* last, RunInfo* dest, RINotTrivial);
void RIUninitFillNImpl(RunInfo* dest, uint32_t n, const RunInfo* value, RINotTrivial);
static __forceinline RunInfo* RIUninitCopy(RunInfo* first, RunInfo* last, RunInfo* dest)
{
    RINotTrivial tag;
    const RIIt i(RIUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void RIUninitFillN(RunInfo* dest, uint32_t n, const RunInfo* value)
{
    RINotTrivial tag;
    RIUninitFillNImpl(dest, n, value, tag);
}
static __forceinline RunInfo* RIUninitCopyPtr(RunInfo* first, RunInfo* last, RunInfo* dest) { return FUN_00b115c0(first, last, dest); }
template <class V, class T>
static __forceinline void RIDoInsertValues(V* self, T* position, uint32_t n, const T& value)
{
    if (n <= (uint32_t)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            T temp;
            temp.mSlot[0] = value.mSlot[0];
            temp.mSlot[1] = value.mSlot[1];
            temp.mSlot[2] = value.mSlot[2];
            temp.mSlot[3] = value.mSlot[3];
            const uint32_t nExtra = (uint32_t)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                RIUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                do_copy_00edba80(position, pEnd - n, pEnd);
                FUN_00898580(position, position + n, &temp);
            } else {
                RIUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                RIUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FUN_00898580(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(self->mpEnd - self->mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = RIUninitCopyPtr(self->mpBegin, position, pNewData);
        RIUninitFillN(pNewEnd, n, &value);
        pNewEnd = RIUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
// ---- items of slice s00b137d0 end ----

// ---- items of slice s00b172b0 begin ----
extern float g_1471064;   // 0x1471064  0.5f
struct Vec3_b172b0 { float x, y, z; };
struct SpVectorV3 {
    Vec3_b172b0* begin;
    Vec3_b172b0* end;
    __forceinline void resize(int n) { ((V_00473810*)this)->FUN_00473810(n); }
    Vec3_b172b0* erase(Vec3_b172b0* first, Vec3_b172b0* last);
};
// Storage for up to nine points inside the object (EASTL fixed_vector).
struct OutlinePoints_b172b0 : SpVectorV3 {
    Vec3_b172b0* mpCapacity;       // +0x08
    uint32_t     mAllocator[2];    // +0x0c
    uint32_t     mOverflow;        // +0x14
    char         mBuffer[9 * sizeof(Vec3_b172b0)];   // +0x18

    OutlinePoints_b172b0()
    {
        mOverflow = 0;
        Vec3_b172b0* const first = (Vec3_b172b0*)mBuffer;
        begin = first;
        end = first;
        mpCapacity = first + 9;
    }
};
// The camera's position, frame and view window, and the outline of the window that is tested against the world.
struct ToolShape {
    float      f[15];                    // position, direction, up, right, near plane, window width and height
    cSPVector3 mLookAt;                  // +0x3c
    OutlinePoints_b172b0 vec;            // +0x48
    float      radius;                   // +0xcc
    int        obj0;
    int        obj1;
    explicit ToolShape(SP::cViewer* viewer);
    void FUN_00b172b0();
    void FUN_00b17790(char flag);
};
void FUN_00b175e0(ToolShape* t, Vec3_b172b0* p);
// ---- items of slice s00b172b0 end ----

// ---- items of slice s00b181d0 begin ----
struct Vec3_b181d0 { float x, y, z; };
struct IRef {
    virtual int AddRef();
    virtual int Release();
};
struct IPawn {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual bool IsA(); virtual void v21(); virtual bool IsB();
};
struct IObj {
    int GetObjId(int arg);  // 0x00b18e70
    virtual int AddRef(); virtual int Release(); virtual void v2();
    virtual IPawn* Query(unsigned id);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual int GetKind();
};
struct IServer_s00b181d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void Post5(unsigned id, int a, int b);
    virtual void Post6(unsigned id, int a, int b, int c);
    virtual void v7(); virtual void v8();
    virtual void Reg9(void* p, unsigned id);
    virtual void v10(); virtual void Reg11(void* p, unsigned id, unsigned x);
};
struct IWinMgr {
    virtual void v0(); virtual void* Get4(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual int Get84();
};
struct IRootB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual IObj* Get34(); virtual void v14();
    virtual void Get3c(void* out, int z); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24();
    virtual int Get64(unsigned id);
};
static __forceinline IRootB* GetRoot() { return (IRootB*)SP::GameViewManager(); }            // 0x00b3d240
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }
static __forceinline IServer_s00b181d0* MessageServer() { return (IServer_s00b181d0*)SP::MessageServer(); }     // 0x0067dcc0

struct Vec3;  // forward declaration for the Vec3-taking overloads below
struct cPlanetModel {
    float GetRadiusAt(const Vec3_b181d0* p);
    float GetWaterHeight();
    void FindClosestWater(const Vec3_b181d0* p, float r, Vec3_b181d0* out);
    Vec3_b181d0* MakeRandomWorldPosition(Vec3_b181d0* out, const Vec3_b181d0* p, float a, float b);
    bool Check(const Vec3_b181d0* p);
    // Vec3-taking overloads (same retail functions, Vec3 is layout-identical to Vec3_b181d0)
    __forceinline void FindClosestWater(const Vec3* p, float r, Vec3* out) { ((cPlanetModel_s00b8_bb70*)this)->FindClosestWater((const SVector3*)p, r, (SVector3*)out); }  // 0x00b8bb70 (ret 0xc)
    Vec3* MakeRandomWorldPosition(Vec3* out, const Vec3* p, float a, float b);  // 0x00b81780 (ret 0x10)
    __forceinline bool Check(const Vec3* p) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)p); }  // 0x00b7e3e0 (ret 4)
};
cPlanetModel* __cdecl PlanetModel();  // 0x00b3d350

namespace SP {
class cGameData;
struct cDefTable { unsigned Lookup(unsigned id); };
class cAppB { public: char pad[0x74]; cDefTable* mpDefs; };
extern void* vtbl_cGameData0;
extern void* vtbl_cGameData1;
extern void* vtbl_Base0;
extern void* vtbl_Base1;
extern int gGameDataCount;
extern char gVarTable[];
struct RefCountBase {
    void* vtbl1;
    int mRefCount;
    RefCountBase() { vtbl1 = &vtbl_Base1; mRefCount = 0; }
};
class cGameData { public:
    void* vtbl0;
    RefCountBase mRC;
    void* mpNext;
    void* mpPrev;
    int mIsDestroyed;
    u32 mID;
    u32 mDefinitionID;
    u8 mb20;
    u8 mb21;
    u32 m24;
    u32 mView;
    IRef* mpOwner;
    u32 mPoliticalID;

    void NotifyDirty(bool b);
    cGameData* ScalarDeletingDtor(u8 f);
};
}
using SP::cGameData;

struct cBounds {
    char pad0[0x48];
    Vec3_b181d0* mpBegin;
    Vec3_b181d0* mpEnd;
    char pad1[0xcc - 0x50];
    float mRadius;
    int m_d0;
    int m_d4;
    void Fill();
};
void __cdecl BoundsFinish(cBounds* a, cBounds* b);
template <typename T> inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }

struct FixedBuf {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mPad[2];
    int mAlloc;
};
struct cQuerySvc { void Apply(void* p, float r, void* a2, FixedBuf* d); };
cQuerySvc* QuerySvc();
void __cdecl EA_Deallocate(void* p);

struct cCreatureBase { bool Test(); };

struct InputEvent { u32 a, b, c, key, d; bool e0, e1; u16 mods; u32 reserved; };
struct cMsgQueue {
    __forceinline void Remove(void* p) { Remove((struct OwnerNode*)p); }
    void Remove(struct OwnerNode* node);
    __forceinline void Cancel(void* p) { Cancel((struct OwnerNode*)p); }
    void Cancel(struct OwnerNode* node);
    char Send(int a, int b, int c);
    int FUN_008d3ad0(int index);
    void Post(InputEvent* ev, int n);
    void* Find(void* a, void* b, void* c, int d, int e, int f);
};
extern cMsgQueue gMsgQueue;
// ---- items of slice s00b181d0 end ----

// ---- items of slice s00b1c8d0 begin ----
void* operator new[](unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy, strlen)

#define EASTL_ALLOC_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace eastl {


struct true_type_s00b1c8d0 {};

// The module's default allocator ("Simulator" heap name, EASTL allocator.h line 209).
class allocator_s00b1c8d0 {
public:
  allocator_s00b1c8d0(const char* = 0) {}
  allocator_s00b1c8d0(const allocator_s00b1c8d0&) {}
  void* allocate(unsigned int n, int flags = 0) {
    return ::new ("Simulator", flags, 0, EASTL_ALLOC_FILE, 0xd1) char[n];
  }
  void deallocate(void* p, unsigned int) { delete[] (char*)p; }
};

// eastl::basic_string<char, eastl::allocator> (16 bytes)
class string_s00b1c8d0 {
public:
  typedef unsigned int size_type;

  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  allocator_s00b1c8d0 mAllocator;

  string_s00b1c8d0() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
  string_s00b1c8d0(const char* p, const allocator_s00b1c8d0& a = allocator_s00b1c8d0("EASTL basic_string")) : mAllocator(a) { RangeInitialize(p); }
  ~string_s00b1c8d0() { DeallocateSelf(); }

  const char* c_str() const { return mpBegin; }

  __forceinline string_s00b1c8d0& assign(const char* pBegin, const char* pEnd) { ((BasicString*)this)->assign(pBegin, pEnd); return *this; }  // 0x00454cb0
  string_s00b1c8d0& assign(const char* p) { return assign(p, p + strlen(p)); }

  string_s00b1c8d0& operator=(const string_s00b1c8d0& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }

  void RangeInitialize(const char* pBegin, const char* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  void RangeInitialize(const char* p) { RangeInitialize(p, p + strlen(p)); }

  void AllocateSelf() {
    mpBegin = gEmptyString;
    mpEnd = gEmptyString;
    mpCapacity = gEmptyString + 1;
  }
  void AllocateSelf(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else
      AllocateSelf();
  }
  char* DoAllocate(size_type n) { return (char*)mAllocator.allocate(n); }
  void DoFree(char* p, size_type n) {
    if (p) mAllocator.deallocate(p, n);
  }
  void DeallocateSelf() {
    char* const limit = mpCapacity;
    _ReadWriteBarrier();
    char* const begin = mpBegin;
    const int length = limit - begin;
    if (length > 1)
      DoFree(begin, (size_type)length);
  }

  static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
};

bool operator==(const string_s00b1c8d0& a, const char* p);  // 0x00555020

}  // namespace eastl

struct RBNodeBase_s00b1c8d0 {
  RBNodeBase_s00b1c8d0* mpNodeRight;
  RBNodeBase_s00b1c8d0* mpNodeLeft;
  RBNodeBase_s00b1c8d0* mpNodeParent;
  char mColor;
};

// One "AddTransition" script record; the value type of the per-state vector.
struct Transition {
  eastl::string_s00b1c8d0 mComment;    // +0x00
  int mToState;              // +0x10
  int mMessageId;            // +0x14
  int mMessageParam;         // +0x18
  int mEventValue;           // +0x1c
  int mObject;               // +0x20
  char mStackOp;             // +0x24
  char mPad25[3];            // +0x25
  int mEventType;            // +0x28
  int mKeyMod;               // +0x2c
  int mObjectFlags;          // +0x30
  int mLongMouseMove;        // +0x34

  Transition() {}
  Transition(const Transition& x);   // 0x00b1a0f0
};

struct TransitionVector {  // eastl::vector<Transition> (12 bytes)
  Transition* mpBegin;     // +0x00
  Transition* mpEnd;       // +0x04
  Transition* mpCapacity;  // +0x08

  bool empty() const { return mpBegin == mpEnd; }
  void push_back(const Transition& v) {
    if (mpEnd < mpCapacity) {
      Transition* p = mpEnd;
      mpEnd = p + 1;
      if (p) new (p) Transition(v);
    } else
      Insert(mpEnd, &v);   // 0x00b1a900
  }
  TransitionVector& operator=(const TransitionVector& x);   // 0x00b1a7b0
  void Insert(Transition* pPos, const Transition* pValue);   // 0x00b1a900
};

struct TransitionMapNode : RBNodeBase_s00b1c8d0 {
  int mKey;                          // +0x10
  TransitionVector mTransitions;     // +0x14
};

// eastl::map<int, eastl::vector<Transition> > (dummy +0, anchor +4, size +0x14).
struct TransitionMap {
  int mDummy;            // +0x00
  RBNodeBase_s00b1c8d0 mAnchor;    // +0x04
  unsigned int mnSize;   // +0x14
  int mPad18;            // +0x18

  TransitionMapNode* Begin() { return (TransitionMapNode*)mAnchor.mpNodeLeft; }
  TransitionMapNode* End() { return (TransitionMapNode*)&mAnchor; }

  void Find(void** pOut, const int* pKey);                  // 0x00e5c780
  TransitionMapNode* FindNode(const int& key) {
    void* pNode;
    Find(&pNode, &key);
    return (TransitionMapNode*)pNode;
  }
  TransitionVector& operator[](const int& key);             // 0x00b1c150
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode* p);
static __forceinline RBNodeBase_s00b1c8d0* RBTreeIncrement(RBNodeBase_s00b1c8d0* p) { return (RBNodeBase_s00b1c8d0*)RBTreeIncrement((RBNode*)p); }   // 0x00921580

struct cStateMachineInfo {
  TransitionMap mTransitions;  // +0x00
  uint32_t mStates[7];         // +0x1c  the state names, a map<int, string>
};

// Two state tables held by a cStateMachineHost (each an eastl::map copy, 0x1c bytes).
struct StateMapA_s00b1c8d0 {
  int mDummy;
  RBNodeBase_s00b1c8d0 mAnchor;
  unsigned int mnSize;
  int mPad18;

  StateMapA_s00b1c8d0() {
    mAnchor = RBNodeBase_s00b1c8d0();
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  StateMapA_s00b1c8d0& operator=(const StateMapA_s00b1c8d0& x);  // 0x00b1c0c0
  void FreeTree(void* pNode);  // 0x00b1b830 (IntVecMap::DoNuke)
  ~StateMapA_s00b1c8d0() { FreeTree(mAnchor.mpNodeParent); }
};

struct StateMapB_s00b1c8d0 {
  int mDummy;
  RBNodeBase_s00b1c8d0 mAnchor;
  unsigned int mnSize;
  int mPad18;

  StateMapB_s00b1c8d0() {
    mAnchor = RBNodeBase_s00b1c8d0();
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  StateMapB_s00b1c8d0& operator=(const StateMapB_s00b1c8d0& x);  // 0x00b1b630
  void FreeTree(void* pNode);  // 0x00e4b990
  ~StateMapB_s00b1c8d0() { FreeTree(mAnchor.mpNodeParent); }
};

struct Transitions_s00b1c8d0 {
  StateMapA_s00b1c8d0 mPrimary;
  StateMapB_s00b1c8d0 mSecondary;
};

class cCommandBase_s00b1c8d0 {
public:
  cCommandBase_s00b1c8d0();  // 0x0083c800
  ~cCommandBase_s00b1c8d0();  // 0x0083c750
  virtual void Execute(int a, int b, int c);
  uint32_t m04;
  uint32_t m08;
  uint32_t m0c;
};

class cLoadMachineCmd_s00b1c8d0 : public cCommandBase_s00b1c8d0 {
public:
  cLoadMachineCmd_s00b1c8d0(Transitions_s00b1c8d0* pTransitions) : mpTransitions(pTransitions) {}
  void LoadStateMachine(const char* name);  // 0x00b1b410
  Transitions_s00b1c8d0* mpTransitions;
};

class cStateMachineHost_s00b1c8d0 {
public:
  void LoadStateMachine(const char* name);  // 0x00b1b410
  void DeclareState(int index, const char* name);    // 0x00b1c080
  void AddTransition(int fromState, int eventType, int keyMod, int eventValue, int object, int objectFlags,
                     int messageId, int messageParam, int toState, int longMouseMove,
                     const eastl::string_s00b1c8d0& comment, bool stackOp);  // 0x00b1c8d0
  void ResetAndLoad(const char* name);  // 0x00b1caa0
  void SetTransitions(const Transitions_s00b1c8d0* pTransitions, int a, int b);  // 0x00b1cc00
  void ParseLine(EA::ArgScript::cArguments& args);                               // 0x00b1cca0

  uint32_t pad[4];
  cStateMachineInfo* mpInfo;
  uint32_t pad14[5];
  Transitions_s00b1c8d0 mTransitions;
  int m60;
  int m64;
  uint32_t pad68[0x1d];
  eastl::string_s00b1c8d0 mName;
  uint32_t padEc[4];
  uint32_t* mPendingBegin;
  uint32_t* mPendingEnd;
};

// The script-object side of the state-machine hand-off.
class cTransferMessage_s00b1c8d0 {
public:
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual cTransferMessage_s00b1c8d0* v06();  // +0x18
  virtual void v07();
  virtual cTransferMessage_s00b1c8d0* v08();  // +0x20
};

struct cTransferType_s00b1c8d0 {
  int m00;
  int m04;
  int mType;
};

struct cTransferState_s00b1c8d0 {
  uint32_t mPad[8];
  uint32_t m20;

  bool IsHandledType(cTransferType_s00b1c8d0* p) const;  // 0x00b1d770
  bool Save(cTransferMessage_s00b1c8d0* p) const;        // 0x00b1d7b0
  bool Load(cTransferMessage_s00b1c8d0* p);              // 0x00b1d7f0
};

extern "C" bool __cdecl FUN_0093aa70(void* pStream, void* pValue, int a, int b);  // 0x0093aa70
namespace EA { namespace IO { class IStream; bool ReadInt32(IStream* pStream, int* pData, unsigned int count, int endian); } }
// ---- items of slice s00b1c8d0 end ----

// ===========================================================================
// @ 0x00b10de0
void HermiteFloatScratch::FUN_00b10de0(float v)
{    m08 = v;
    float t[4];
    for (int i = 0; i < 4; ++i)
        t[i] = m5c[i];
    for (int i = 0; i < 4; ++i)
        m5c[i] = t[i] * 0.0f;
    m2c = m3c;
    m30 = m40;
    m34 = m44;
    m04 = 0.0f;
    m38 = m48;
    m00 = false;}

// @ 0x00b10e50
void FUN_00b10e50(float* out, float* p2, float* p3, float* p4, float* p5, float t, float s)
{
    float p1x = p3[0], p1y = p3[1], p1z = p3[2];
    float p5y = p5[1], p5z = p5[2];
    float m1x = p2[0], m1y = p2[1], m1z = p2[2];
    float t2 = t * t;
    float inv = 1.0f / (t2 * t);
    float a = ((m1x * 2.0f - p4[0] * 2.0f) + (p5[0] + p1x) * t) * inv;
    float b = ((m1y * 2.0f - p4[1] * 2.0f) + (p5y + p1y) * t) * inv;
    float c = ((m1z * 2.0f - p4[2] * 2.0f) + (p5z + p1z) * t) * inv;
    float inv2 = 1.0f / (t * 2.0f);
    out[0] = m1x + (p1x + (a * s + (p5[0] + (-p1x - (a * 3.0f) * t2)) * inv2) * s) * s;
    out[1] = m1y + (p1y + (b * s + (p5y + (-p1y - (b * 3.0f) * t2)) * inv2) * s) * s;
    out[2] = m1z + (p1z + (c * s + (p5z + (-p1z - (c * 3.0f) * t2)) * inv2) * s) * s;
}

// @ 0x00b11160
Quat_b12890 FUN_00b11160_s00b11160(const Quat_b12890* a, const Quat_b12890* b,
                                    const Quat_b12890* c, const Quat_b12890* d,
                                    float t, float s)
{
    float t2 = t * t;
    float inv = DAT_01485720 / (t2 * t);
    float half = DAT_01485720 / (t * 2.0f);

    float e0 = ((a->x * 2.0f - c->x * 2.0f) + (d->x + b->x) * t) * inv;
    float e1 = ((a->y * 2.0f - c->y * 2.0f) + (d->y + b->y) * t) * inv;
    float e2 = ((a->z * 2.0f - c->z * 2.0f) + (d->z + b->z) * t) * inv;
    float e3 = ((a->w * 2.0f - c->w * 2.0f) + (d->w + b->w) * t) * inv;

    Quat_b12890 r;
    float fz = b->z, fw = b->w;

    r.x = a->x + (b->x + (e0 * s + (d->x + (-b->x - (e0 * 3.0f) * t2) * half) * s) * s) * s;
    r.y = a->y + (b->y + (e1 * s + (d->y + (-b->y - (e1 * 3.0f) * t2) * half) * s) * s) * s;
    r.z = a->z + ((e2 * s + (d->z + (-b->z - (e2 * 3.0f) * t2) * half) * s) * s + fz) * s;
    r.w = a->w + ((e3 * s + (d->w + (-b->w - (e3 * 3.0f) * t2) * half) * s) * s + fw) * s;
    return r;
}

// @ 0x00b11530
Iter_00b11530 FUN_00b11530(Iter_00b11530 from, Iter_00b11530 to, Iter_00b11530 dest)
{
    Iter_00b11530 cur(dest);
    for (; from != to; ++from, ++cur) {
        new (cur.p) Vec4f_00b11530(*from);
    }
    return cur;
}

// @ 0x00b11600
void GmeEditorResBase::Destroy()
{
    char* s = (char*)this;
    mVtbl0 = (int)g_145cf88;
    mVtbl4 = (int)g_145cf78;
    mVtbl8 = (int)g_14667ec;
    _ReadWriteBarrier();

    if (*(void**)(s + 0x30c) != 0) {
        void* p30c = *(void**)(s + 0x30c);
        (*(void(__thiscall**)(void*))(*(unsigned*)p30c + 4))(p30c);
    }

    void* p;
    p = *(void**)(s + 0x248); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x234); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x220); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x20c); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x1f8); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x1e4); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x1d0); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x1bc); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x1a8); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x194); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x180); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);
    p = *(void**)(s + 0x16c); if (p != 0 && *(unsigned*)((char*)p - 4) != 0) EASTL_allocator_deallocate(p);

    mVtbl8 = (int)g_13ef094;
    mVtbl4 = (int)g_13eb394;
    mVtbl0 = (int)g_13eb938;
}

static inline CameraDirection& ScratchDirection()
{
    if (!(gCurrentOffset.lazyInitFlag & 1))
        gCurrentOffset.lazyInitFlag |= 1;
    return gCurrentOffset;
}

static inline CameraDirection Scaled(const Vector3_b12890& a, float s)
{
    CameraDirection r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

// @ 0x00b11790
CameraDirection* cTerrainCameraController_b12890::DirectionToSurfacePosition(CameraDirection* out)
{
    SP::cTerrainSphere* sphere = SP::ActiveTerrainSphere();
    if (sphere) {
        CameraDirection& d = ScratchDirection();
        const float scale = mCameraAnchorRadius.current;
        CameraDirection v;
        v = Scaled(mCameraAnchorDirection.current, scale);
        d.x = v.x;
        d.y = v.y;
        d.z = v.z;
        ((cTerrainSphere_b11160*)sphere)->DirectionToSurfacePosition(out, &d);
        return out;
    }

    CameraDirection& d = ScratchDirection();
    const float scale = mCameraAnchorRadius.current;
    CameraDirection v;
    v = Scaled(mCameraAnchorDirection.current, scale);
    d.x = v.x;
    d.y = v.y;
    d.z = v.z;
    out->x = d.x;
    out->y = d.y;
    out->z = d.z;
    return out;
}

// @ 0x00b118a0
void cTerrainCameraController_b11160::ResetState()
{
    char* s = (char*)this;
    *(uint8*)(s + 0x168) = 0;
    ((Spring3f_b11160*)(s + 0x3c))->Set((float*)(s + 0x6c), 1);
    ((CamObj_b11160*)(s + 0x90))->Fn(s + 0xcc, 1);
    SmoothFloat_b118a0* zoom = (SmoothFloat_b118a0*)(s + 0x18);
    zoom->Reset(zoom->mTarget);
    SmoothFloat_b118a0* angles = (SmoothFloat_b118a0*)(s + 0xfc);
    angles[0].Reset(angles[0].mTarget);
    angles[1].Reset(angles[1].mTarget);
    angles[2].Reset(angles[2].mTarget);
}

// ---- external symbols used by the s00b12890 camera-controller helpers ----
extern "C" {
    int  VT_13eb384[], VT_13ef094[], VT_145cf88[], VT_145cf78[], VT_14667ec[];
    extern const int G_167bd14[9];
    float G_167bbf8, G_167bbfc, G_167bc00;
    float G_167bd44, G_167bd48, G_167bd4c;
    float G_167bd60, G_167bd64, G_167bd68;
    int   G_167bd6c;
    float G_1567de4, G_1567de8, G_1567dec;
    float G_1567df0, G_1567df4, G_1567df8, G_1567dfc;
    char  G_1567da4;
}
struct cTerrainMapSet_b12890 {
    __forceinline float GetHeightAt(const float* pos) { return ((const SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)pos); }  // 0x00f927c0
};
struct cTerrainSphere_b12890 {
    float GetRadius();                                      // 0x00f987f0
    virtual void vfn00(); virtual void vfn01(); virtual void vfn02();
    virtual cTerrainMapSet_b12890* GetTerrainMap();         // vtbl+0xc
    virtual void vfn10(); virtual void vfn14(); virtual void vfn18();
    virtual void vfn1c(); virtual void vfn20(); virtual void vfn24();
    virtual void vfn28(); virtual void vfn2c(); virtual void vfn30();
    virtual void vfn34(); virtual void vfn38(); virtual void vfn3c();
    virtual void vfn40(); virtual void vfn44(); virtual void vfn48();
    virtual void vfn4c(); virtual void vfn50(); virtual void vfn54();
    virtual void vfn58(); virtual void vfn5c(); virtual void vfn60();
    virtual void vfn64(); virtual void vfn68(); virtual void vfn6c();
    virtual void vfn70(); virtual void vfn74(); virtual void vfn78();
    virtual void vfn7c(); virtual void vfn80(); virtual void vfn84();
    virtual void vfn88(); virtual void vfn8c(); virtual void vfn90();
    virtual void vfn94(); virtual void vfn98(); virtual void vfn9c();
    virtual void vfna0(); virtual void vfna4(); virtual void vfna8();
    virtual void vfnaC(); virtual void vfnb0(); virtual void vfnb4();
    virtual void vfnb8(); virtual void vfnbC(); virtual void vfnc0();
    virtual void vfnc4(); virtual void vfnc8(); virtual void vfncC();
    virtual void vfnd0(); virtual void vfnd4(); virtual void vfnd8();
    virtual void vfndC(); virtual void vfne0(); virtual void vfne4();
    virtual void vfne8(); virtual void vfneC(); virtual void vfnf0();
    virtual void vfnf4(); virtual void vfnf8(); virtual void vfnfC();
    virtual void vfn100(); virtual void vfn104(); virtual void vfn108();
    virtual Quat_b12890* GetSurfaceOrientation(Quat_b12890* out, const Vector3_b12890* dir); // vtbl+0x10c
    Quat_b12890* BuildSurfaceOrientation(Quat_b12890* out, const Vector3_b12890* dir, Quat_b12890* q); // 0x00f9c960
};
static __forceinline cTerrainSphere_b12890* GetActiveTerrainSphere() { return (cTerrainSphere_b12890*)SP::ActiveTerrainSphere(); }
struct cSpring3f_b12890 {
    __forceinline void Set(const Vector3_b12890* v, bool b) { ((Spring3f*)this)->b0fae0(*(const SpringVec3*)v, b); }  // 0x00b0fae0
};
static __forceinline void FUN_00b118a0(cTerrainCameraController_b12890* self) { ((cTerrainCameraController_b11160*)self)->ResetState(); }    // 0x00b118a0
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }
static __forceinline void Matrix3FromQuaternion(cSPMatrix3_b12890* out, const float* q) { SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }  // 0x0059c190
Quat_b12890* FUN_007dcb00(Quat_b12890* out, const Quat_b12890* in, const Quat_b12890* rot); // 0x007dcb00

struct ICameraController_b12890 { virtual void CameraSlot0(); };
struct IInputListener_b12890 { virtual void InputSlot0(); };
struct RefCountBase_b12890 {
    virtual void RefCountSlot0();
    int mnRefCount;
    RefCountBase_b12890() : mnRefCount(0) {}
};
struct IRefCounted_b12890 { virtual void AddRef(); virtual void Release(); };
struct RefPtr_b12890 {
    IRefCounted_b12890* mpObject;
    RefPtr_b12890(IRefCounted_b12890* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
};
template <class T> struct Data_b12890 {
    bool targetChanged;
    bool targetMoving;
    float currentTime;
    float targetTime;
    T start, current, end, target;
    T velocity;
    T targetVelocity;
    void Reset(T value);
};
template <> inline void Data_b12890<float>::Reset(float value)
{
    targetChanged = false;
    targetMoving = false;
    currentTime = targetTime = 0.0f;
    start = current = end = target = value;
    velocity = 0.0f;
    targetVelocity = 0.0f;
}
struct PointerVector_b12890 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    PointerVector_b12890() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cSpline_b12890 { PointerVector_b12890 mTimes, mPoints, mSlopes; };
extern F3_b12890 gZeroVector_167bbf8;
extern F3_b12890 gInitialDirection_1567de4;
extern F4_b12890 gInitialOrientation_1567df0;
struct cRotation_b12890 : cSPMatrix3_b12890 { cRotation_b12890() { Assign(G_167bd14); } };
struct cInputStorage_b12890 {
    uint32_t mData[18];
    cInputStorage_b12890() { ZeroLocalInputState(this); }
};
struct cTerrainCameraCtor_b12890 : ICameraController_b12890, IInputListener_b12890, RefCountBase_b12890 {
    cTerrainCameraCtor_b12890(IRefCounted_b12890* config);
    virtual void CameraSlot0();
    virtual void InputSlot0();
    virtual void RefCountSlot0();
    bool m10, m11, m12, m13, m14, m15, m16, m17;
    Data_b12890<float> mCameraAnchorRadius;
    Data_b12890<F3_b12890> mCameraAnchorDirection;
    Data_b12890<F4_b12890> mCameraAnchorOrientation;
    Data_b12890<float> mCameraDistance;
    Data_b12890<float> mCameraPitch;
    Data_b12890<float> mCameraYaw;
    bool mBallisticMotion, mAltZoomMode;
    cSpline_b12890 mDistanceSpline, mPitchSpline, mDirectionSpline, mOrientationSpline;
    float f25c, f260, f264, f268, f26c, f270, f274, f278, f27c, f280, f284, f288, f28c;
    float f290, f294, f298, f29c, f2a0, f2a4, f2a8, f2ac, f2b0, f2b4;
    uint32_t m2b8[5];
    uint16_t mTransformFlags;
    uint16_t mTransformModificationCount;
    F3_b12890 mTranslation;
    float mScale;
    cRotation_b12890 mRotation;
    bool m304;
    int m308;
    RefPtr_b12890 m30c;
    float m310, m314;
    bool m318, m319, m31a, m31b;
    cInputStorage_b12890 mInputState;
    bool m364, m365;
    float f368, f36c, f370, f374, f378, f37c, f380;
    int m384;
    float f388, f38c;
    bool m390;
};

// @ 0x00b12890
cTerrainCameraCtor_b12890::cTerrainCameraCtor_b12890(IRefCounted_b12890* config)
    : m10(true), m11(false), m12(false), m13(false), m14(false), m15(false), m16(false), m17(false),
      mBallisticMotion(false), mAltZoomMode(false),
      f25c(0.0f), f260(-1.0f), f264(0.0f), f268(0.0f), f26c(0.0f), f270(0.0f), f274(5.0f),
      f278(0.1f), f27c(0.1f), f280(0.1f), f284(0.1f), f288(0.1f), f28c(0.0f),
      f290(0.52359879f), f294(10.0f), f298(0.034906585f), f29c(0.0087266462f),
      f2a0(0.0083f), f2a4(100.0f), f2a8(1500.0f), f2ac(0.0f), f2b0(1.5707964f), f2b4(5.0f),
      mTransformFlags(0), mTransformModificationCount(0), mTranslation(gZeroVector_167bbf8), mScale(1.0f),
      m304(true), m308(0), m30c(config), m310(1.0f), m314(10000.0f), m318(false), m319(true), m31b(false),
      m364(true), m365(true), f368(0.3f), f36c(15.0f), f370(1.0f), f374(0.7f), f378(6.0f), f37c(700.0f), f380(100.0f),
      m384(0x3e9), f388(0.0f), f38c(0.0f), m390(false)
{
    mCameraAnchorRadius.Reset(0.0f);
    mCameraAnchorDirection.Reset(gInitialDirection_1567de4);
    mCameraAnchorOrientation.Reset(gInitialOrientation_1567df0);
    mCameraDistance.Reset(1.0f);
    mCameraPitch.Reset(0.26179939f);
    mCameraYaw.Reset(0.0f);
}

// @ 0x00b12dd0
void cTerrainCameraController_b12890::FUN_00b12dd0(float* pos, int p3, bool b4)
{
    struct Helpers
    {
        static __forceinline const float& Max(const float& a, const float& b) { return a > b ? a : b; }
        static __forceinline F3_b12890 Scaled(const float* v, float scale)
        {
            return F3_b12890(v[0] * scale, v[1] * scale, v[2] * scale);
        }
    };

    cTerrainSphere_b12890* sph = GetActiveTerrainSphere();
    if (!sph)
        return;

    float radius = sph->GetRadius();
    float height = ((const SP::cTerrainMapSet*)sph->GetTerrainMap())->GetHeightAt(*(const cSPVector3*)pos);
    float dist = f2b4 + Helpers::Max(radius, height);
    float len = sqrtf(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]);
    float picked = Helpers::Max(len, dist);

    F3_b12890 n = picked > 1.52587890625e-05f ? Helpers::Scaled(pos, 1.0f / picked)
                                              : F3_b12890(gZeroVector_167bbf8);

    if (b4)
    {
        mCameraAnchorRadius.start = mCameraAnchorRadius.current = mCameraAnchorRadius.end =
            mCameraAnchorRadius.target = picked;
        mCameraAnchorRadius.targetVelocity = mCameraAnchorRadius.velocity = picked * 0.0f;
        mCameraAnchorRadius.targetChanged = false;
        mCameraAnchorRadius.targetMoving = false;
    }
    else if (picked != mCameraAnchorRadius.target)
    {
        mCameraAnchorRadius.start = mCameraAnchorRadius.current;
        mCameraAnchorRadius.target = picked;
        mCameraAnchorRadius.targetChanged = true;
    }

    ((cSpring3f_b12890*)&mCameraAnchorDirection)->Set((const Vector3_b12890*)&n, b4);
    mCameraAnchorOrientation.Reset2(p3, b4);
    if (b4)
    {
        FUN_00b118a0(this);
        mTransformNeedsUpdating = true;
    }
}

// @ 0x00b12f90
void SlerpOrientation_s00b12890(Quat_b12890* out, const Vector3_b12890* a, const Vector3_b12890* b,
                                 const Quat_b12890* q, const Vector3_b12890* c)
{
    float ax = a->x;
    if (ax == G_167bbf8 && a->y == G_167bbfc && a->z == G_167bc00)
    {
        cTerrainSphere_b12890* sph = GetActiveTerrainSphere();
        if (!sph)
        {
            out->x = G_1567df0; out->y = G_1567df4; out->z = G_1567df8; out->w = G_1567dfc;
            return;
        }
        Quat_b12890 tmp;
        Quat_b12890* r = sph->GetSurfaceOrientation(&tmp, b);
        *out = *r;
        return;
    }

    float ifa = 1.0f / sqrtf(ax * ax + (a->y * a->y + a->z * a->z));
    float ux = ax * ifa;
    float uy = a->y * ifa;
    float uz = a->z * ifa;

    float bx = b->x, by = b->y, bz = b->z;
    float ib = 1.0f / sqrtf((bx * bx + by * by) + bz * bz);
    float sx = bx * ib + ux;
    float sz = bz * ib + uz;
    float sy = by * ib + uy;

    float l = sqrtf(sy * sy + (sz * sz + sx * sx));
    if (1.52587890625e-05f <= l)
    {
        float inv = 1.0f / l;
        sy *= inv;
        sz *= inv;
        sx *= inv;

        Quat_b12890 qq, qin;
        qq.x = sz * uy - sy * uz;
        qq.y = uz * sx - sz * ux;
        qq.z = sy * ux - sx * uy;
        qq.w = (sy * uy + sz * uz) + sx * ux;
        qin = qq;
        Quat_b12890* r = FUN_007dcb00(&qin, &qq, q);
        *out = *r;
        if (G_1567da4 != 0)
        {
            cTerrainSphere_b12890* sphere = GetActiveTerrainSphere();
            if (sphere != 0)
            {
                Quat_b12890* r2 = sphere->BuildSurfaceOrientation(&qq, b, out);
                *out = *r2;
            }
        }
        return;
    }

    float dx = ax - c->x;
    float dz = a->z - c->z;
    float dy = a->y - c->y;
    float id = 1.0f / sqrtf(dy * dy + (dz * dz + dx * dx));
    float cx = (dy * id) * uz - (dz * id) * uy;
    float cy = (dz * id) * ux - uz * (id * dx);
    float cz = uy * (id * dx) - (dy * id) * ux;

    float xx = cz * uy - cy * uz;
    float yy = uz * cx - cz * ux;
    float zz = cy * ux - uy * cx;

    if (sqrtf(yy * yy + (zz * zz + xx * xx)) < 1.52587890625e-05f)
    {
        float t0 = uz * 0.0f;
        xx = uy * 0.0f - t0;
        float t1 = ux * 0.0f;
        yy = uz - t1;
        zz = t1 - uy;
        if (sqrtf(yy * yy + (zz * zz + xx * xx)) < 1.52587890625e-05f)
        {
            xx = uy - t0;
            yy = t0 - ux;
            zz = t1 - uy * 0.0f;
        }
    }
    float inl = 1.0f / sqrtf(zz * zz + (yy * yy + xx * xx));
    Quat_b12890 qv, qv2;
    qv.x = inl * xx; qv.y = yy * inl; qv.z = zz * inl;
    qv2 = qv;
    Quat_b12890* r = FUN_007dcb00(&qv, &qv2, q);
    *out = *r;
}

// a transform that changes nothing
static __forceinline void SetIdentity_b12890(cSPTransform_b12890& xf)
{
    xf.mFlags = 0;
    xf.mModificationCount = 0;
    xf.mTranslation.x = G_167bbf8;
    xf.mTranslation.y = G_167bbfc;
    xf.mTranslation.z = G_167bc00;
    xf.mScale = 1.0f;
    xf.mRotation.Assign(G_167bd14);
}
struct Offset_b12890 : Vector3_b12890 {
    Offset_b12890(float a, float b, float c) { x = a; y = b; z = c; }
    Offset_b12890(const Offset_b12890& o) { x = o.x; y = o.y; z = o.z; }
};
static __forceinline Offset_b12890 Scale_b12890(const Vector3_b12890& v, const float& s) { return Offset_b12890(v.x * s, v.y * s, v.z * s); }
static __forceinline void Translate_b12890(cSPTransform_b12890& xf, Offset_b12890 offset)
{
    xf.mFlags |= 4;
    xf.mModificationCount++;
    xf.mTranslation.x += offset.x;
    xf.mTranslation.y += offset.y;
    xf.mTranslation.z += offset.z;
}
static __forceinline void SetOrientation_b12890(cSPTransform_b12890& xf, const F4_b12890& orientation)
{
    cSPMatrix3_b12890 rotation;
    Matrix3FromQuaternion(&rotation, &orientation.x);
    xf.mRotation = rotation;
    xf.mFlags |= 2;
    xf.mModificationCount++;
}
// applies `first` before what `xf` already does
static __forceinline void TransformBefore_b12890(cSPTransform_b12890& xf, const cSPTransform_b12890& first)
{
    cSPTransform_b12890 copy;
    copy.mFlags = first.mFlags;
    copy.mModificationCount = first.mModificationCount;
    copy.mTranslation.x = first.mTranslation.x;
    copy.mTranslation.y = first.mTranslation.y;
    copy.mTranslation.z = first.mTranslation.z;
    copy.mScale = first.mScale;
    copy.mRotation.CopyFrom(&first.mRotation);
    copy.ComposeWith(&xf);
    xf.AssignFrom(&copy);
}

// @ 0x00b134a0
__declspec(noinline) void cTerrainCameraController_b12890::FUN_00b134a0()
{
    cSPTransform_b12890 t;
    SetIdentity_b12890(t);
    const float distance = -mCameraDistance.current;
    const Offset_b12890 forward(G_167bd44, G_167bd48, G_167bd4c);
    Translate_b12890(t, Offset_b12890(forward.x * distance, forward.y * distance, forward.z * distance));
    t.PreRotateXAngle(-mCameraPitch.current);
    t.PreRotateYAngle(mCameraYaw.current);

    if (mCameraAnchorOrientation.current.w < 1.0f)
    {
        cSPTransform_b12890 turn;
        SetIdentity_b12890(turn);
        SetOrientation_b12890(turn, *(const F4_b12890*)&mCameraAnchorOrientation.current);
        TransformBefore_b12890(t, turn);
    }

    if ((gCurrentOffset.lazyInitFlag & 1) == 0)
        gCurrentOffset.lazyInitFlag |= 1;
    const Offset_b12890 offset(Scale_b12890(*(const Vector3_b12890*)&mCameraAnchorDirection.current, mCameraAnchorRadius.current));
    gCurrentOffset.x = offset.x;
    gCurrentOffset.y = offset.y;
    gCurrentOffset.z = offset.z;
    Translate_b12890(t, offset);
    t.PreRotateX(f26c);
    t.RotateY(f270);
    mCameraToWorld.AssignFrom(&t);
    mTransformNeedsUpdating = false;
}

// @ 0x00b13790
void cTerrainCameraController_b12890::FUN_00b13790(void* out)
{
    if (mTransformNeedsUpdating)
        FUN_00b134a0();
    struct Matrix64 { int d[16]; };
    Matrix64 local;
    Matrix64* src = (Matrix64*)((Basis3_b12890*)&mCameraToWorld)->Build(&local);
    *(Matrix64*)out = *src;
}

Quat_b137d0 kOrientDir_00b137d0 = { 0.0f, 0.0f, 0.0f };   // 0x0167bbf8
// A direction built from three floats, and the rotation of one by the camera basis, returned by value.
struct Vec_00b137d0 : Quat_b137d0 {
    Vec_00b137d0(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static inline Vec_00b137d0 RotateByBasis_00b137d0(const float* m, const Quat_b137d0& v)
{
    return Vec_00b137d0(((m[6] * v.z + m[3] * v.y) + m[0] * v.x),
                 ((m[7] * v.z + m[4] * v.y) + m[1] * v.x),
                 ((m[8] * v.z + m[5] * v.y) + m[2] * v.x));
}
static inline Quat_b137d0& Assign_00b137d0(Quat_b137d0& d, const Quat_b137d0& s) { d.x = s.x; d.y = s.y; d.z = s.z; return d; }
// @ 0x00b137d0
Quat_b137d0 cTerrainCameraController_b137d0::GetTargetOrientation()
{
    if (basisDirty)
        FUN_00b134a0();
    const Vec_00b137d0 v(kOrientDir_00b137d0.x, kOrientDir_00b137d0.y, kOrientDir_00b137d0.z);
    Quat_b137d0 r;
    Assign_00b137d0(r, v);
    if (xflagsLo & 2)
        Assign_00b137d0(r, RotateByBasis_00b137d0(basis, v));
    r.x = r.x * scale + pos.x;
    r.y = r.y * scale + pos.y;
    r.z = r.z * scale + pos.z;
    return r;
}

Quat_b137d0 kDirA = { 0.0f, 0.0f, 0.0f };                          // 0x0167bd44
// @ 0x00b13900
Quat_b137d0 cTerrainCameraController_b137d0::GetOrientationDirA()
{
    if (basisDirty)
        FUN_00b134a0();
    const Vec_00b137d0 v(kDirA.x, kDirA.y, kDirA.z);
    Quat_b137d0 r;
    Assign_00b137d0(r, v);
    if (xflagsLo & 2)
        Assign_00b137d0(r, RotateByBasis_00b137d0(basis, v));
    r.x *= scale;
    r.y *= scale;
    r.z *= scale;
    return r;
}

Quat_b137d0 gYawUpAxis;                       // 0x0167bd38
// @ 0x00b13a10
Quat_b137d0 cTerrainCameraController_b137d0::GetOrientationDirC()
{
    if (basisDirty)
        FUN_00b134a0();
    const Vec_00b137d0 v(gYawUpAxis.x, gYawUpAxis.y, gYawUpAxis.z);
    Quat_b137d0 r;
    Assign_00b137d0(r, v);
    if (xflagsLo & 2)
        Assign_00b137d0(r, RotateByBasis_00b137d0(basis, v));
    r.x *= scale;
    r.y *= scale;
    r.z *= scale;
    return r;
}

// @ 0x00b13b50
void cTerrainCameraController_b137d0::PushToCamera()
{
    FUN_00b134a0();
    CameraObj* cam = App()->GetSimulator()->GetCamera();
    cam->SetTransform(&xflags);
    cam->SetNearClip(nearClip);
    cam->SetFarClip(farClip);
}

// @ 0x00b13bb0
void cTerrainCameraController_b137d0::FUN_00b13bb0(Quat_b137d0* out, int blend)
{
    if (!(gCurrentOffset.lazyInitFlag & 1))
        gCurrentOffset.lazyInitFlag |= 1;

    float s = current;
    Vec3_b137d0 dir(forwardDir);
    gCurrentOffset.x = dir.x * s;
    gCurrentOffset.y = dir.y * s;
    gCurrentOffset.z = dir.z * s;

    Quat_b137d0 target;
    GetTargetOrientation(&target);

    SlerpQuat_b137d0 slerped;
    SlerpOrientation(&slerped, (const Vec3_b137d0*)&gCurrentOffset, out, &cameraDir, &target);
    BlendOrientation(out, &slerped, blend);
}

// ---- declarations used by cTerrainCameraController_b137d0::Update ----
int HasActiveModalWindow();                        // 0x00809970
static __forceinline bool HasModalUI() { return (char)HasActiveModalWindow() != 0; }
static __forceinline void ApplyStateFromProperty(void* prop, float v) { port_006f2710::ApplyStateFromProperty(prop, v); }
namespace SP { enum eGameMode; eGameMode GetCurrentGameMode(); }
static __forceinline uint32_t GetCurrentGameMode() { return SP::GetCurrentGameMode(); }             // 0x00b5b800
Quat_b137d0 kDirB = { 0.0f, 0.0f, 0.0f };                          // 0x0167bd50
extern const float kFifteenHundred;                // 0x013fec70

extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern "C" char vtbl_SlotMessage[];          // 0x013eb844
// The object of SP/SlotMessage.h (0x40 bytes) with its constructors inlined.
struct SlotMessage_b13c50 {
    struct Slot { float value; uint32_t pad; };
    const void* vptr;                        // +0x00
    volatile long mRef;                      // +0x04
    Slot mSlots[5];                          // +0x08
    uint32_t mArg;                           // +0x30
    uint32_t pad34;
    uint32_t mMask;                          // +0x38
    uint32_t pad3c;
    __forceinline SlotMessage_b13c50() : mArg(0) { vptr = vtbl_UI_BehaviorMessage; _InterlockedExchange(&mRef, 0); }
    __forceinline ~SlotMessage_b13c50() { ((SlotMessage*)this)->Destruct(); }
};
struct SlotMessageBasic_b13c50 : public SlotMessage_b13c50 {
    __forceinline SlotMessageBasic_b13c50() : SlotMessage_b13c50() { vptr = vtbl_SlotMessage; mMask = 0; }
};

// ---- vector helpers for the camera's per-frame update ----
static __forceinline cSPVector3 Sum_b13c50(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Difference_b13c50(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Scaled_b13c50(const cSPVector3& v, float s) { return cSPVector3(s * v.x, v.y * s, v.z * s); }
// The same with the factor in a local, which makes it a symbol of its own (it decides the operand order of the x product).
static __forceinline cSPVector3 ScaledByCopy_b13c50(const cSPVector3& v, float s) { const float f = s; return cSPVector3(f * v.x, v.y * f, v.z * f); }
static __forceinline void Scale_b13c50(cSPVector3& v, float s) { v.x = s * v.x; v.y = v.y * s; v.z = v.z * s; }
static __forceinline float Length_b13c50(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 Rotated_b13c50(const cSPVector3& v, const cSPMatrix3& m)
{
    return cSPVector3((m.zAxis.x * v.z + m.yAxis.x * v.y) + m.xAxis.x * v.x,
                      (m.zAxis.y * v.z + m.yAxis.y * v.y) + m.xAxis.y * v.x,
                      (m.zAxis.z * v.z + m.yAxis.z * v.y) + m.xAxis.z * v.x);
}
// cSPTransform::TransformVector, inlined.
static __forceinline void TransformVector_b13c50(const cSPTransform& t, const cSPVector3& v, cSPVector3& r)
{
    r.x = v.x; r.y = v.y; r.z = v.z;
    if ((t.mFlags & cSPTransform::kHasRotation) != 0) {
        const cSPVector3 rotated = Rotated_b13c50(v, t.mRotation);
        r.x = rotated.x; r.y = rotated.y; r.z = rotated.z;
    }
    Scale_b13c50(r, t.mScale);
}

// 0x00b0f770, which keeps the yaw values within one turn.  Its matched copy is in SPTerrain/SPTerrainCameraController.cpp.
// The camera update below keeps ecx over the call to it, so the compiler must see the body in this file.
extern float g_kClamp;                       // 0x0167bd10, two pi
static __forceinline const float& Smaller_b13c50(const float& a, const float& b) { return a > b ? b : a; }
static __forceinline const float& Larger_b13c50(const float& a, const float& b) { return a > b ? a : b; }
__declspec(noinline) void cTerrainCameraController_b137d0::ClampSpread()
{
    if (Smaller_b13c50(Smaller_b13c50(yawCurrent, yawTarget), yaw28c) > g_kClamp) {
        const float turn = g_kClamp;
        yawCurrent -= turn;
        yawTarget -= turn;
        yawStart -= turn;
        yawEnd -= turn;
        yaw28c -= turn;
    } else if (Larger_b13c50(yaw28c, Larger_b13c50(yawTarget, yawCurrent)) < -g_kClamp) {
        const float turn = g_kClamp;
        yawCurrent += turn;
        yawTarget += turn;
        yawStart += turn;
        yawEnd += turn;
        yaw28c += turn;
    }
}

// @ 0x00b13c50
void cTerrainCameraController_b137d0::Update(uint32_t ms, CameraObj* cam)
{

    if (HasModalUI())
        return;

    struct L {
        static __forceinline const float& MinRef(const float& a, const float& b) { return (a < b) ? a : b; }
    };

    float dtRaw = (float)ms * 0.001f;
    float dtMax = 0.1f;
    float dt = L::MinRef(dtRaw, dtMax);

    float tx, ty;
    cam->GetFov(&tx, &ty);
    float tanA = tanf(atanf(tx) * 2.0f);
    float tanB = tanf(atanf(ty) * 2.0f);

    FUN_00b10a90(dt);
    ClampSpread();
    if (dt > 0.0f)
        UpdateInterpolation(dt);

    cTerrainSphere_b12890* sphere = GetActiveTerrainSphere();
    if (sphere) {
        float len = (float)sqrt((double)pos.x * pos.x + (double)pos.y * pos.y + (double)pos.z * pos.z);
        float h = len - sphere->GetRadius();
        heightAboveWater = h;
        ApplyStateFromProperty(config, h);
    }

    FUN_00b134a0();
    if (keyboardEnabled)
        OnUpdate(dt);
    if (dirty) {
        dirty = false;
        UpdateCurrentHeight();
    }

    if (sphere) {
        const cSPVector3 p(pos.x, pos.y, pos.z);
        float groundP = ((const SP::cTerrainMapSet*)sphere->GetTerrainMap())->GetHeightAt(p);
        float radius = sphere->GetRadius();

        cSPVector3 forward;
        TransformVector_b13c50((const cSPTransform&)xflags, (const cSPVector3&)kDirA, forward);
        cSPVector3 right;
        TransformVector_b13c50((const cSPTransform&)xflags, (const cSPVector3&)kDirB, right);
        const float& nearDistance = nearClip;
        const cSPVector3 centre = Sum_b13c50(ScaledByCopy_b13c50(forward, nearClip), p);
        const cSPVector3 c = centre;
        const float halfWidth = nearDistance * tanA;
        const cSPVector3 side = Scaled_b13c50(right, halfWidth);
        const cSPVector3 corner1 = Sum_b13c50(centre, side);
        const cSPVector3 corner2 = Difference_b13c50(centre, side);
        const cSPVector3 q1 = corner1;
        const cSPVector3 q2 = corner2;

        float hC = ((const SP::cTerrainMapSet*)sphere->GetTerrainMap())->GetHeightAt(c);
        if (hC < radius) hC = radius;
        float h1 = ((const SP::cTerrainMapSet*)sphere->GetTerrainMap())->GetHeightAt(q1);
        if (h1 < radius) h1 = radius;
        float h2 = ((const SP::cTerrainMapSet*)sphere->GetTerrainMap())->GetHeightAt(q2);
        if (h2 < radius) h2 = radius;

        const float& hQ = MaxRef(h1, h2);
        const float& hB = MaxRef(groundP, hC);
        float target = (nearDistance * tanB + minHeight) + MaxRef(hB, hQ);

        float lenP = Length_b13c50(p);
        if (lenP < target) {
            xflags |= 4;
            xcount++;
            cSPVector3 up = Scaled_b13c50(p, 1.0f / Length_b13c50(p));
            Scale_b13c50(up, target);
            const cSPVector3 np = up;
            pos = *(const Vec3_b137d0*)&np;
            if (GetCurrentGameMode() == 0x1654c06) {
                float delta = target - lenP;
                if (targetTime > currentTime) {
                    int n = (int)(keysEnd - keysBegin);
                    for (int i = 0; i < n; i++) {
                        _ReadWriteBarrier();
                        keysBegin[i] += delta;
                    }
                    current += delta;
                    end += delta;
                    this->target += delta;
                    float zero = 0.0f;
                    velocity = MaxRef(zero, velocity);
                } else {
                    float t = this->target + delta;
                    this->target = t;
                    end = t;
                    current = t;
                    start = t;
                    velocity = t * 0.0f;
                    targetVelocity = t * 0.0f;
                    targetChanged = false;
                    targetMoving = false;
                }
            }
        }
    }

    cam->SetTransform(&xflags);
    cam->SetNearClip(nearClip);
    cam->SetFarClip(farClip);

    IServer_s00b181d0* ms2 = MessageServer();
    if (ms2) {
        SlotMessageBasic_b13c50 msg;
        msg.mSlots[0].value = distCurrent;
        msg.mSlots[1].value = kFifteenHundred;
        ms2->Post5(0x60e4e46e, (int)&msg, 0);
    }
}

// @ 0x00b14370
void RunInfoVector::Insert(RunInfo* pos, uint32_t n, const RunInfo& value)
{
    RIDoInsertValues(this, pos, n, value);
}

extern const float kMinDirLengthSq;   // 0x0145cd14 (1.5258789e-05)
extern const float kAngleScale;       // 0x01567da8
extern const float kForwardStep;      // 0x01567dac

struct CameraVector_b14520 {
    float x, y, z;
    CameraVector_b14520() {}
    CameraVector_b14520(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    CameraVector_b14520(const CameraVector_b14520& v) : x(v.x), y(v.y), z(v.z) {}
    CameraVector_b14520& operator=(const CameraVector_b14520& v) { x = v.x; y = v.y; z = v.z; return *this; }
    CameraVector_b14520& operator+=(const CameraVector_b14520& v) { x += v.x; y += v.y; z += v.z; return *this; }
    CameraVector_b14520 operator+(const CameraVector_b14520& v) const { return CameraVector_b14520(*this) += v; }
    CameraVector_b14520 operator*(float s) const { return CameraVector_b14520(x * s, y * s, z * s); }
    float LengthSquared() const
    {
        // The reference order and float product keep the original SSE register order.
        const float& dy = y;
        const float& dx = x;
        return (float)(dx * dx) + dy * dy + z * z;
    }
};
static inline CameraVector_b14520 operator/(const CameraVector_b14520& v, float s)
{
    const float inverse = 1.0f / s;
    return CameraVector_b14520(v.x * inverse, v.y * inverse, v.z * inverse);
}
static inline CameraVector_b14520 CenterDifference(const CameraVector_b14520& a, const CameraVector_b14520& b)
{
    CameraVector_b14520 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}

// @ 0x00b14520
void cTerrainCameraController_b137d0::FUN_00b14520(const Vec3_b137d0* dir, const Vec3_b137d0* delta)
{
    const CameraVector_b14520& direction = *(const CameraVector_b14520*)dir;
    const CameraVector_b14520& step = *(const CameraVector_b14520*)delta;
    if (direction.LengthSquared() > kMinDirLengthSq && !noOrientUpdate)
    {
        CameraVector_b14520 offset = step * kForwardStep + direction;
        FUN_00b13bb0((Quat_b137d0*)&offset, 0);

        float angle = InterpByAngle();
        const float scaledAngle = angle * kAngleScale;
        const float change = angleTarget - angleStart;
        if (clampAngle)
            angle = MaxRef(scaledAngle, change);
        angleTarget = angle;

        const CameraVector_b14520& center = *(const CameraVector_b14520*)&currCenter;
        const CameraVector_b14520& previous = *(const CameraVector_b14520*)&prevCenter;
        *(CameraVector_b14520*)&centerVelocity = CenterDifference(center, previous) / dt;
        prevCenter = currCenter;
        angleStart = 0.0f;
        angleInitialized = false;
        clampAngle = true;
        targetMoving = true;
        flag91 = true;
    }
}

// ---- helpers for 0x00b146a0 ----
// ---- the terrain camera's values: a spring per float, direction and orientation (SPTerrain/SPTerrainCameraController.cpp) ----
typedef rw::math::fpu::Vector3Template<float, 0> CameraVector;
namespace SP { struct Spring1f { __declspec(noalias) void Set(const float& v, bool force); void Reset(float v); }; }   // 0x00b0fa70, 0x00b0fbe0
struct cSurfaceOrientation {
    float x, y, z, w;
    cSurfaceOrientation() {}
    cSurfaceOrientation(const cSurfaceOrientation& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct cTS143 {   // the terrain sphere, SPTerrain/SPTerrainSphere.cpp
    cSurfaceOrientation BuildSurfaceOrientation(const cSPVector3& position, const cSPVector3& direction);            // 0x00f9c660
    cSurfaceOrientation BuildSurfaceOrientationV(const cSPVector3& position, const cSurfaceOrientation& reference);  // 0x00f9c960
};
struct cMat4 { void SetRow(const float* src, char flag); };   // 0x00f4ff00: the orientation spring's Set
struct ICameraSphere { virtual void s00(); virtual void s04(); virtual void s08(); virtual SP::cTerrainMapSet* GetMapSet(); };   // +0x0c

static __forceinline CameraVector CameraScaled(const CameraVector& v, float s)
{
    CameraVector r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline CameraVector CameraDivided(const CameraVector& v, float divisor)
{
    const float inverse = 1.0f / divisor;
    CameraVector r;
    r.x = v.x * inverse;
    r.y = v.y * inverse;
    r.z = v.z * inverse;
    return r;
}
static __forceinline CameraVector CameraNormalizedSafe(const CameraVector& v)
{
    return CameraDivided(v, sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f));
}
static __forceinline CameraVector CameraNormalized(const CameraVector& v)
{
    return CameraDivided(v, sqrtf(v.x * v.x + v.y * v.y + v.z * v.z));
}
static __forceinline CameraVector CameraDifference(const CameraVector& a, const CameraVector& b)
{
    CameraVector r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

struct SubObject_b146a0 {
    void FUN_00b146a0_s00b146a0(float* arg1, bool arg2, int arg3);  // 0x00b146a0
};

// @ 0x00b146a0
void SubObject_b146a0::FUN_00b146a0_s00b146a0(float* arg1, bool arg2, int arg3)
{
    u8* self = (u8*)this;
    const bool force = *(const bool*)&arg3;

    if (self[0x390])
        return;

    if (!self[0x12] && !force) {
        ((cTerrainCameraController_b137d0*)this)->FUN_00b13bb0((Quat_b137d0*)arg1, 0);
        return;
    }

    if (arg2)
        ((SP::Spring1f*)(self + 0x144))->Set(0.0f, force);

    SP::cTerrainSphere* sphere = SP::ActiveTerrainSphere();
    if (sphere) {
        // The camera looks at the ground or the water, whichever is higher, from a minimum height above it.
        const float& highest = MaxRef(((SP::cTerrainMapSet*)((ICameraSphere*)sphere)->GetMapSet())->GetHeightAt(*(const cSPVector3*)arg1), ((cTerrainSphere_b12890*)sphere)->GetRadius());
        const float radius = *(float*)(self + 0x2b4) + highest;
        const CameraVector direction = CameraNormalizedSafe(*(const cSPVector3*)arg1);
        {
            const cSPVector3 target(direction);
            ((SP::Spring1f*)(self + 0x18))->Set(radius, force);
            ((Spring3f*)(self + 0x3c))->b0fae0((const SpringVec3&)target, force);
        }
        const cSPVector3 surface(CameraScaled(direction, radius));
        const cSPVector3 down(0.0f, 0.0f, -1.0f);
        cSurfaceOrientation orientation = ((cTS143*)sphere)->BuildSurfaceOrientation(surface, CameraDifference(CameraNormalized(surface), down));
        ((cMat4*)(self + 0x90))->SetRow(&orientation.x, force);
    }

    if (force) {
        ((cTerrainCameraController_b11160*)this)->ResetState();
        self[0x304] = 1;
    }
}

// ---- helpers for 0x00b148c0 (MoveCamera) ----
struct Vec3_b148c0 { float x, y, z; };
struct Quat_b148c0 { float x, y, z, w; };
struct FloatBlock_b148c0 {
    bool  targetChanged, targetMoving;
    float currentTime, targetTime, start, current, end, target, velocity, targetVelocity;
};
struct DirBlock_b148c0 {
    bool  targetChanged, targetMoving;
    float currentTime, targetTime;
    Vec3_b148c0  start, current, end, target, velocity, targetVelocity;
    void Reset(float t);                         // 0x00b0fbe0
    __forceinline void Set(const Vec3_b148c0* v, int force) { ((Spring3f*)this)->b0fae0(*(const SpringVec3*)v, force != 0); }  // 0x00b0fae0
};
struct OrientBlock_b148c0 {
    bool  targetChanged, targetMoving;
    float currentTime, targetTime;
    Quat_b148c0  start, current, end, target, velocity, targetVelocity;
    void Reset(float t);                         // 0x00b10de0
    void Set(const Quat_b148c0* q, int force);   // 0x00f4ff00
};
struct IInput_b148c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                       virtual void v4(); virtual void v5(); virtual bool IsDown(int key); };
struct IViewer_b148c0 { void GetViewport(int* rect); };   // cViewer::GetViewport 0x007c4010
struct IWindow_b148c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                        virtual void v4(); virtual void v5(); virtual void v6(); virtual IViewer_b148c0* GetRectOwner(); };
struct IApp_b148c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                     virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
                     virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
                     virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
                     virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
                     virtual IWindow_b148c0* GetWindow(); };
struct IConfig_b148c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                        virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
                        virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
                        virtual int Lookup(unsigned id); };
struct IInputDevice_b148c0 { char pad[0x10]; u8 mb10; };
struct IWindowMgr_b148c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                           virtual void v4(); virtual void v5(); virtual void v6(); virtual IInputDevice_b148c0* GetDevice(); };
struct VarMap_b148c0 { float GetVar(const char* name); };   // 0x007f2590
struct SlotMessage_b148c0 {
    u32 d[16];   // 0x40 bytes, SP/SlotMessage.h: reference count +0x04, 8-byte slots, argument +0x30, listener mask +0x38
    __forceinline SlotMessage_b148c0(int arg) { ((SlotMessage*)this)->Construct(arg); }  // 0x00421c80
    __forceinline ~SlotMessage_b148c0() { ((SlotMessage*)this)->Destruct(); }            // 0x00421cf0
};

extern VarMap_b148c0 g_varMap;         // 0x0167bc78
float  g_ballistA = 0;              // 0x0167bda8
float  g_ballistB = 0;              // 0x0167bda4
float  g_ballistC = 0;              // 0x0167bda0
float  g_ballistD = 0;              // 0x0167bd9c
float  g_rotL = 0;                  // 0x0167bd98
float  g_rotR = 0;                  // 0x0167bd94
u8     g_edgeFlag = 0;              // 0x0167bd91
u8     g_wasMoving = 0;             // 0x0167bd90
float  g_lastDeltaX = 0;            // 0x0167bd84
float  g_lastDeltaY = 0;            // 0x0167bd80
u32    g_bbf0 = 0;                  // 0x0167bbf0
u32    g_bbf4 = 0;                  // 0x0167bbf4
static const float kTerrainDegreesToRadians = 0.017453292f;
extern const float kTerrainDegreesToRadians10;        // 0x01412cb0 = 0.17453292

static __forceinline IInput_b148c0* GameInputManager() { return (IInput_b148c0*)SP::GameInputManager(); }  // 0x00b3d250
static __forceinline IApp_b148c0* SP_App() { return (IApp_b148c0*)SP::App(); }             // 0x0067dd10
extern "C" void* __cdecl Renderer_0067dd50() throw(...);
static __forceinline IWindowMgr_b148c0* FUN_0067dd50() { return (IWindowMgr_b148c0*)Renderer_0067dd50(); }       // 0x0067dd50
namespace SP { class cIConfigManager; cIConfigManager* ConfigManager(); }
static __forceinline IConfig_b148c0* ConfigManager() { return (IConfig_b148c0*)SP::ConfigManager(); }      // 0x0067dd30
float __cdecl FUN_00b0f060(float lo, float hi, float x);
extern "C" float VectorLength(const cSPVector3* v) throw(...);           // 0x0040ae50
float* __cdecl FUN_005ce2a0(float* out, const float* in);   // 0x005ce2a0
Quat_b148c0* __cdecl FUN_0059b060(Quat_b148c0* out, const Vec3_b148c0* axis, float angle);
Quat_b148c0* __cdecl QuatMul(Quat_b148c0* out, const Quat_b148c0* a, const Quat_b148c0* b);     // 0x007dcb00
Vec3_b148c0* __cdecl QuatRotate(Vec3_b148c0* out, const Vec3_b148c0* v, const Quat_b148c0* q); // 0x0059aed0
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* in); }
static __forceinline void normalized_safe(Vec3_b148c0* out, const Vec3_b148c0* in) { SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)out, (const rw::math::fpu::Vector3Template<float, 0>*)in); }  // 0x00449c20
extern "C" double acos(double);

struct cTerrainCameraController_b148c0 {
    char  pad00[0x10];
    bool  mDoEdgeScroll;            // +0x10
    bool  mMouseScrollIsActive;     // +0x11
    bool  mStopCameraTarget;        // +0x12
    bool  mUIZoomIn;                // +0x13
    bool  mUIZoomOut;               // +0x14
    bool  mUIRotateR;               // +0x15
    bool  mUIRotateL;               // +0x16
    bool  mb17;                     // +0x17
    FloatBlock_b148c0 radius;       // +0x18
    DirBlock_b148c0   dir;          // +0x3c
    OrientBlock_b148c0 orient;      // +0x90
    FloatBlock_b148c0 mDistance;    // +0xfc
    FloatBlock_b148c0 pitch;        // +0x120
    FloatBlock_b148c0 yaw;          // +0x144
    bool  mBallisticMotion;         // +0x168
    bool  mAltZoomMode;             // +0x169
    char  pad16a[0x260 - 0x16a];
    float mPlayerPreferredPhi;      // +0x260
    char  pad264[0x294 - 0x264];
    float mZoomTarget;              // +0x294
    float mRotateSensX;             // +0x298
    float mRotateSensY;             // +0x29c
    float mZoomStep;                // +0x2a0
    float mScrollSens;              // +0x2a4
    float mEdgeScrollSens;          // +0x2a8
    float mMinPitch;                // +0x2ac
    float mMaxPitch;                // +0x2b0
    float mMinHeight;               // +0x2b4
    char  pad2b8[0x308 - 0x2b8];
    u32   mKey5;                    // +0x308
    char  pad30c[0x31c - 0x30c];
    u32   mButtons;                 // +0x31c
    char  pad320[0x33c - 0x320];
    u32   mKeyboardFlags;           // +0x33c
    char  pad340[0x348 - 0x340];
    float mMouseX;                  // +0x348
    float mMouseY;                  // +0x34c
    char  pad350[0x364 - 0x350];
    bool  mbKeyboard;               // +0x364
    char  pad365[3];
    float mKeyRampTime;             // +0x368
    float mKeyMoveScale;            // +0x36c
    float mKeyRotScale;             // +0x370
    float mDecelSpeed;              // +0x374
    char  pad378[0x388 - 0x378];
    float mWinOffsetX;              // +0x388
    float mWinOffsetY;              // +0x38c
    bool  mb390;                    // +0x390

    float* GetAnchorDirection0();                                   // 0x00b10200
    __forceinline void RunCameraScript(float a, float b, float c, float d, float e) { ((SP::cTerrainCameraController*)this)->RunCameraScript(a, b, c, d, e); }   // 0x00b0f270
    __forceinline void FUN_00b13bb0(Vec3_b148c0* v, int force) { ((cTerrainCameraController_b137d0*)this)->FUN_00b13bb0((Quat_b137d0*)v, force); }   // 0x00b13bb0
    void   FUN_00b148c0_s00b148c0(float yawDelta, float pitchDelta, float zoom, float dt); // 0x00b148c0
    void   SetZoomDelta(int delta);      // 0x00b159e0
    void   FUN_00b15b00();               // 0x00b15b00
    void   FUN_00b16270();               // 0x00b16270
};

// ---- helpers for the camera update below ----
static __forceinline bool SameValue_b148c0(const Vec3_b148c0& a, const Vec3_b148c0& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline bool SameValue_b148c0(const Quat_b148c0& a, const Quat_b148c0& b) { return a.x == b.x && a.y == b.y && a.z == b.z && a.w == b.w; }
// The springs' setters (0x00b0fa70, 0x00b0fae0, 0x00f4ff00), inlined: a new target starts a movement from the current
// value; with `force` every position jumps there and the rates are zeroed.
static __forceinline void SetTarget_b148c0(FloatBlock_b148c0& b, const float& value, bool force = false)
{
    if (force) {
        b.start = b.current = b.end = b.target = value;
        const float rate = value * 0.0f;
        b.velocity = rate;
        b.targetVelocity = rate;
        b.targetChanged = false;
        b.targetMoving = false;
        return;
    }
    if (value != b.target) {
        b.start = b.current;
        b.target = value;
        b.targetChanged = true;
    }
}
static __forceinline void SetTarget_b148c0(DirBlock_b148c0& b, const Vec3_b148c0& value, bool force = false)
{
    if (force) {
        b.target = value;
        b.end = value;
        b.current = value;
        b.start = value;
        const Vec3_b148c0 scaled = value;
        b.velocity.x = scaled.x * 0.0f;
        b.velocity.y = scaled.y * 0.0f;
        b.velocity.z = scaled.z * 0.0f;
        b.targetVelocity = b.velocity;
        b.targetChanged = false;
        b.targetMoving = false;
    } else if (!SameValue_b148c0(value, b.target)) {
        b.start = b.current;
        b.target = value;
        b.targetChanged = true;
    }
}
static __forceinline void SetTarget_b148c0(OrientBlock_b148c0& b, const Quat_b148c0& value, bool force = false)
{
    if (force) {
        b.target = value;
        b.end = value;
        b.current = value;
        b.start = value;
        b.velocity.x = value.x * 0.0f;
        b.velocity.y = value.y * 0.0f;
        b.velocity.z = value.z * 0.0f;
        b.velocity.w = value.w * 0.0f;
        const Quat_b148c0 rate = b.velocity;
        b.targetVelocity.x = rate.x;
        b.targetVelocity.y = rate.y;
        b.targetVelocity.z = rate.z;
        b.targetVelocity.w = rate.w;
        b.targetChanged = false;
        b.targetMoving = false;
        return;
    }
    if (!SameValue_b148c0(value, b.target)) {
        b.start = b.current;
        b.target = value;
        b.targetChanged = true;
    }
}
// The float spring's version of 0x00b0fbe0, inlined.
static __forceinline void Reset_b148c0(FloatBlock_b148c0& b, float duration)
{
    b.targetTime = duration;
    b.targetVelocity *= 0.0f;
    b.end = b.target;
    b.currentTime = 0.0f;
    b.targetChanged = false;
}
struct Vec2_b148c0 {
    float x, y;
    Vec2_b148c0() {}
    Vec2_b148c0(float x, float y) : x(x), y(y) {}
    Vec2_b148c0(const Vec2_b148c0& v) : x(v.x), y(v.y) {}
};

// 0x00b10200, the camera's position (direction times radius).  Its matched copy is in SPTerrain/SPTerrainCameraController.cpp;
// The camera update below keeps xmm4-xmm6 and ecx over calls to it, so the compiler must see the body in this file.
extern "C" unsigned char g_0167bd60[];
extern "C" unsigned char g_0167bd64[];
extern "C" unsigned char g_0167bd68[];
extern "C" unsigned char g_0167bd6c[];
__declspec(noinline) float* cTerrainCameraController_b148c0::GetAnchorDirection0()
{
    Vec3_b148c0 direction;
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_0167bd6c) & (unsigned char)1) == (unsigned char)0)
        *(int*)g_0167bd6c = *(int*)g_0167bd6c | 1;
    float distance = radius.current;
    direction.x = dir.current.x;
    direction.y = dir.current.y;
    direction.z = dir.current.z;
    *(float*)g_0167bd60 = direction.x * distance;
    *(float*)g_0167bd64 = direction.y * distance;
    *(float*)g_0167bd68 = direction.z * distance;
    return (float*)g_0167bd60;
}

static __forceinline cSPVector3 CameraScaledPoint(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

static __forceinline float CameraGroundLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y); }
// a times b.  b is copied first, so `out` may be the same object.
static __forceinline const Quat_b148c0* CameraQuatMul(Quat_b148c0* out, const Quat_b148c0& a, const Quat_b148c0* __restrict b)
{
    const Quat_b148c0 second = *b;
    return QuatMul(out, &a, &second);
}
// A step on the ground, turned by the heading and the anchor's orientation.
static __forceinline cSPVector3 CameraStepRotated(const cSPVector3& step, const Quat_b148c0& orientation, float yaw)
{
    cSurfaceOrientation turn;
    return *(const cSPVector3*)QuatRotate((Vec3_b148c0*)&cSPVector3(), (const Vec3_b148c0*)&step,
        CameraQuatMul((Quat_b148c0*)&turn, orientation, FUN_0059b060((Quat_b148c0*)&turn, (const Vec3_b148c0*)&gYawUpAxis, yaw)));
}

// How far a key held for `time` seconds has ramped up.
static __forceinline float CameraKeyRamp(float& time, const float& dt, const float& rampTime)
{
    time = time + dt;
    return FUN_00b0f060(0.0f, rampTime, time);
}
static __forceinline bool CameraKeyDown(IInput_b148c0* in, bool enabled, int key) { return enabled && in->IsDown(key); }

// @ 0x00b148c0
void cTerrainCameraController_b148c0::FUN_00b148c0_s00b148c0(float yawDelta, float pitchDelta, float zoom, float dt)
{
    if (HasModalUI())
        return;
    if (mb390)
        return;

    float stepX = 0.0f;
    float stepY = 0.0f;

    if (fabsf(yawDelta) > 0.0f)
        SetTarget_b148c0(yaw, yaw.target + yawDelta);
    if (fabsf(pitchDelta) > 0.0f)
        SetTarget_b148c0(pitch, SseClamp(pitch.target + pitchDelta, mMinPitch, mMaxPitch));

    if (((unsigned char)(mButtons >> 0x11)) & 1)
        return;

    if (mKey5 != 0 && !mBallisticMotion) {

    float rot = 0.0f;
    IInput_b148c0* in = GameInputManager();
    bool movedFlag = false;
    bool zoomFlag = false;
    bool rotFlag = false;

    if (mKeyboardFlags == 0) {
        if (CameraKeyDown(in, mbKeyboard, 1)) {
            float e = CameraKeyRamp(g_ballistA, dt, mKeyRampTime);
            movedFlag = true;
            stepY = -(e * mKeyMoveScale);
        } else {
            g_ballistA = 0.0f;
        }
        if (CameraKeyDown(in, mbKeyboard, 2)) {
            float e = CameraKeyRamp(g_ballistB, dt, mKeyRampTime);
            movedFlag = true;
            stepY = e * mKeyMoveScale + stepY;
        } else {
            g_ballistB = 0.0f;
        }
        if (CameraKeyDown(in, mbKeyboard, 4)) {
            float e = CameraKeyRamp(g_ballistC, dt, mKeyRampTime);
            movedFlag = true;
            stepX = -(e * mKeyMoveScale);
        } else {
            g_ballistC = 0.0f;
        }
        if (CameraKeyDown(in, mbKeyboard, 3)) {
            float e = CameraKeyRamp(g_ballistD, dt, mKeyRampTime);
            movedFlag = true;
            stepX = e * mKeyMoveScale + stepX;
        } else {
            g_ballistD = 0.0f;
        }
        if (mUIZoomOut || CameraKeyDown(in, mbKeyboard, 9)) {
            zoom = mZoomStep;
            mUIZoomIn = true;
            zoomFlag = true;
        }
        if (mUIRotateR || CameraKeyDown(in, mbKeyboard, 0x10)) {
            zoom = -mZoomStep;
            mUIZoomIn = true;
            zoomFlag = true;
        }
    }

    if (mUIRotateL || CameraKeyDown(in, mbKeyboard, 0x12)) {
        float e = CameraKeyRamp(g_rotL, dt, mKeyRampTime);
        rotFlag = true;
        rot = e * mKeyRotScale;
    } else {
        g_rotL = 0.0f;
    }
    if (mb17 || CameraKeyDown(in, mbKeyboard, 0x11)) {
        float e = CameraKeyRamp(g_rotR, dt, mKeyRampTime);
        rotFlag = true;
        rot = rot - e * mKeyRotScale;
    } else {
        g_rotR = 0.0f;
    }

    float altThreshold = g_varMap.GetVar("alt_zoom_threshold");

    if (mPlayerPreferredPhi > 0.0f) {
        mPlayerPreferredPhi = MaxRef(mPlayerPreferredPhi - dt, 0.0f);
    }
    if (zoom > 0.0f && !mAltZoomMode && altThreshold >= mDistance.current) {
        if (mPlayerPreferredPhi == 0.0f) {
            mAltZoomMode = true;
            mPlayerPreferredPhi = -1.0f;
        } else if (0.0f > mPlayerPreferredPhi) {
            mPlayerPreferredPhi = g_varMap.GetVar("alt_zoom_timer");
        }
    }
    if (0.0f > zoom && mAltZoomMode && mDistance.current >= altThreshold)
        mAltZoomMode = false;

    RunCameraScript(stepX, stepY, zoom, rot, dt);

    stepX = g_varMap.GetVar("keyboard_scroll_x");
    stepY = g_varMap.GetVar("keyboard_scroll_y");
    mRotateSensX = g_varMap.GetVar("mouse_rotate_sensitivity_x") * kTerrainDegreesToRadians;
    mRotateSensY = g_varMap.GetVar("mouse_rotate_sensitivity_y") * kTerrainDegreesToRadians10;
    mScrollSens = g_varMap.GetVar("mouse_scroll_sensitivity");

    {
        const float distance = MaxRef(0.1f, g_varMap.GetVar("distance"));
        if (fabsf(mDistance.target - distance) > 1.5258789e-05f)
            SetTarget_b148c0(mDistance, distance);
    }
    mMinHeight = MaxRef(0.1f, g_varMap.GetVar("min_height"));
    mMaxPitch = g_varMap.GetVar("max_pitch") * kTerrainDegreesToRadians;
    mMinPitch = g_varMap.GetVar("min_pitch") * kTerrainDegreesToRadians;
    {
        const float p = SseClamp(g_varMap.GetVar("pitch") * kTerrainDegreesToRadians, mMinPitch, mMaxPitch);
        if (fabsf(pitch.target - p) > 1.5258789e-05f)
            SetTarget_b148c0(pitch, p);
    }

    if (mMouseScrollIsActive) {
        IWindow_b148c0* w = SP_App()->GetWindow();
        IViewer_b148c0* w2 = w->GetRectOwner();
        int rect[4];
        w2->GetViewport(rect);
        int cy2 = (rect[1] + rect[3]) / 2;
        int cx2 = (rect[0] + rect[2]) / 2;
        float nx = SseClamp((mMouseX - mWinOffsetX) / (float)cx2, -1.0f, 1.0f);
        float ny = SseClamp((mMouseY - mWinOffsetY) / (float)cy2, -1.0f, 1.0f);
        stepX = fabsf(nx) * nx * mScrollSens + stepX;
        stepY = stepY - fabsf(ny) * ny * mScrollSens;
    } else {
        IInputDevice_b148c0* dev = FUN_0067dd50()->GetDevice();
        bool edgeOk;
        if (g_edgeFlag == 0 && dev->mb10 == 0)
            edgeOk = false;
        else
            edgeOk = true;
        int cfg = ConfigManager()->Lookup(0x636ec26);
        if (cfg != 0 && mDoEdgeScroll && edgeOk) {
            const float heading = g_varMap.GetVar("yaw") * kTerrainDegreesToRadians;
            if (fabsf(yaw.target - heading) > 0.0f)
                SetTarget_b148c0(yaw, heading);
            cSPVector3 delta;
            delta.x = -g_varMap.GetVar("anchor_delta_x");
            delta.y = -g_varMap.GetVar("anchor_delta_y");
            if (delta.x != 0.0f || delta.y != 0.0f) {
                stepX += delta.x * mEdgeScrollSens * dt;
                stepY -= delta.y * mEdgeScrollSens * dt;
                if (GetCurrentGameMode() == 0x1654c02 || GetCurrentGameMode() == 0x1654c04) {
                    IServer_s00b181d0* ms = MessageServer();
                    if (ms) {
                        SlotMessage_b148c0 msg(0);
                        ms->Post5(0x6677221, (int)&msg, 0);
                    }
                }
            }
        }
    }

    {
        const float turn = g_varMap.GetVar("keyboard_rotate") * kTerrainDegreesToRadians;
        if (fabsf(turn) > 0.0f)
            SetTarget_b148c0(yaw, yaw.target + turn);
    }

    bool moving = (stepX != 0.0f || stepY != 0.0f);
    bool decel = !moving && g_wasMoving != 0;
    g_wasMoving = moving;
    static float s_speed = mDecelSpeed;

    if (decel) {
        float len = VectorLength((const cSPVector3*)&dir.velocity) * s_speed * 250.0f;
        const Vec2_b148c0 last(g_lastDeltaX, g_lastDeltaY);
        const Vec2_b148c0 direction(*(const Vec2_b148c0*)FUN_005ce2a0((float*)&Vec2_b148c0(), &last.x));
        stepX = direction.x * len;
        stepY = direction.y * len;
    }

    if (moving || decel) {
        // both arms store the step first: retail tests the flag before the two stores
        if (mStopCameraTarget) {
            g_lastDeltaX = stepX;
            g_lastDeltaY = stepY;
            const cSPVector3& anchor = *(const cSPVector3*)GetAnchorDirection0();
            cSPVector3 pos(anchor.x, anchor.y, 0.0f);
            const float r = radius.current;
            const float across = CameraGroundLength(pos);
            float angle = (float)acos((double)(anchor.x / across));
            const cSPVector3& axis = *(const cSPVector3*)GetAnchorDirection0();
            const float height = fabsf(axis.z);
            const float turnRange = r * 6.0f;
            const float turnReach = height * 3.0f + r;
            const float turnScale = turnReach / turnRange;
            const float riseRange = r * 2.0f + height * 3.0f;
            const float riseScale = riseRange / r;
            if (anchor.y < 0.0f)
                angle = -angle;
            if (stepX != 0.0f) {
                const float turn = turnScale / stepX;
                const float a = turn + angle;
                pos.x = cosf(a) * across;
                pos.y = sinf(a) * across;
            }
            pos.z = anchor.z;
            if (stepY != 0.0f) {
                pos.z += riseScale * stepY;
                if (pos.z > r)
                    pos.z = r;
                else if (pos.z < -r)
                    pos.z = -r;
            }
            if (!mb390) {
                if (!mStopCameraTarget) {
                    FUN_00b13bb0((Vec3_b148c0*)&pos, 0);
                } else {
                    SetTarget_b148c0(yaw, 0.0f);
                    SP::cTerrainSphere* sphere = SP::ActiveTerrainSphere();
                    if (sphere) {
                        const float& highest = MaxRef(((SP::cTerrainMapSet*)((ICameraSphere*)sphere)->GetMapSet())->GetHeightAt(pos), ((cTerrainSphere_b12890*)sphere)->GetRadius());
                        const float groundRadius = mMinHeight + highest;
                        const cSPVector3 direction(CameraNormalizedSafe(pos));
                        SetTarget_b148c0(radius, groundRadius);
                        SetTarget_b148c0(dir, (const Vec3_b148c0&)direction);
                        const cSPVector3 surface((const CameraVector&)CameraScaledPoint(direction, groundRadius));
                        const cSPVector3 down(0.0f, 0.0f, -1.0f);
                        cSurfaceOrientation orientation = ((cTS143*)sphere)->BuildSurfaceOrientation(surface, CameraDifference(CameraNormalized(surface), down));
                        SetTarget_b148c0(orient, (const Quat_b148c0&)orientation);
                    }
                }
            }
        } else {
            g_lastDeltaX = stepX;
            g_lastDeltaY = stepY;
            const cSPVector3 turned(CameraStepRotated(cSPVector3(-stepX, -stepY, 0.0f), orient.current, yaw.current));

            Vec3_b148c0 direction;
            normalized_safe(&direction, (const Vec3_b148c0*)&cSPVector3(CameraDifference(*(const CameraVector*)GetAnchorDirection0(), turned)));
            dir.Set(&direction, 0);
            SP::cTerrainSphere* sphere = SP::ActiveTerrainSphere();
            if (sphere) {
                const float ground = ((SP::cTerrainMapSet*)((ICameraSphere*)sphere)->GetMapSet())->GetHeightAt((const cSPVector3&)direction);
                const float water = ((cTerrainSphere_b12890*)sphere)->GetRadius();
                SetTarget_b148c0(radius, mMinHeight + MaxRef(ground, water));
                const cSurfaceOrientation orientation = ((cTS143*)sphere)->BuildSurfaceOrientationV((const cSPVector3&)direction, (const cSurfaceOrientation&)orient.current);
                orient.Set((const Quat_b148c0*)&orientation, 0);
            }
        }
        if (decel) {
            dir.Reset(s_speed);
            Reset_b148c0(radius, s_speed);
            orient.Reset(s_speed);
        }
    }

    if (movedFlag)
        MessageServer()->Post5(0x7bb7345, 0, 0);
    if (zoomFlag)
        MessageServer()->Post5(0x7bb7346, 0, 0);
    if (rotFlag)
        MessageServer()->Post5(0x7bb7347, 0, 0);

    }
    g_bbf0 = 0;
    g_bbf4 = 0;
}

// Sets the distance after a mouse-wheel step (symbols: SP::cTerrainCameraController::SetZoomDelta).
// @ 0x00b159e0
void cTerrainCameraController_b148c0::SetZoomDelta(int delta)
{
    FUN_00b148c0_s00b148c0(0.0f, 0.0f, (float)delta * mZoomStep, 0.0f);
    mUIZoomIn = true;
    mZoomTarget = mDistance.target;
}

extern "C" RunInfo* copy_705250(const RunInfo* first, const RunInfo* last, RunInfo* dest) throw(...);  // 0x00705250 eastl::copy

// @ 0x00b15a20
void RunInfoVector::resize(uint32_t n)
{
    RunInfo* e = mpEnd;
    uint32_t cur = (uint32_t)(e - mpBegin);
    if (n > cur)
    {
        RunInfo tmp;
        Insert(e, n - cur, tmp);
        return;
    }
    RunInfo* dst = mpBegin + n;
    copy_705250(e, e, dst);
    mpEnd -= (e - dst);
}

// Velocities copied component by component (as floats) before they are scaled.
struct Vel3_s00b16270 {
    float x, y, z;
    __forceinline Vel3_s00b16270(const Vec3_b148c0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vel4_s00b16270 {
    float x, y, z, w;
    __forceinline Vel4_s00b16270(const Quat_b148c0& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};

// Scale in place; the old value is copied out first.
static __forceinline void Scale_s00b16270(Vec3_b148c0& v, float scale)
{
    const Vel3_s00b16270 old(v);
    v.x = old.x * scale;
    v.y = old.y * scale;
    v.z = old.z * scale;
}
static __forceinline void Scale_s00b16270(Quat_b148c0& v, float scale)
{
    const Vel4_s00b16270 old(v);
    v.x = old.x * scale;
    v.y = old.y * scale;
    v.z = old.z * scale;
    v.w = old.w * scale;
}

// Starts an interpolator moving to its target, to arrive there at rest after `duration`.
template <class Block>
static __forceinline void MoveToTarget_s00b16270(Block& b, float duration)
{
    b.targetTime = duration;
    Scale_s00b16270(b.targetVelocity, 0.0f);
    b.currentTime = 0.0f;
    b.end = b.target;
    b.targetChanged = false;
}
static __forceinline void MoveToTarget_s00b16270(FloatBlock_b148c0& b, float duration)
{
    b.targetTime = duration;
    b.targetVelocity *= 0.0f;
    b.currentTime = 0.0f;
    b.end = b.target;
    b.targetChanged = false;
}

// @ 0x00b16270
void cTerrainCameraController_b148c0::FUN_00b16270()
{
    if (mb390 != 0) return;
    if (!dir.targetChanged) return;
    float t = ((SP::cTerrainCameraController*)this)->InterpByAngle();

    mBallisticMotion = true;
    MoveToTarget_s00b16270(dir, t);
    MoveToTarget_s00b16270(mDistance, t);
    MoveToTarget_s00b16270(pitch, t);
    MoveToTarget_s00b16270(orient, t);

    FUN_00b15b00();
    if (radius.targetChanged)
        MoveToTarget_s00b16270(radius, t);
    dir.targetMoving = false;
    radius.targetMoving = false;
    orient.targetMoving = false;
}

// The part of the query result list that 0x00b16450 reads.
struct QueryList_s00b16450 {
    int mpBegin;
    int mpEnd;
    char pad_08[0x38 - 8];
    float x, y, z;
};

// @ 0x00b16450
void FUN_00b16450(float* v, int* list)
{
    const QueryList_s00b16450* q = (const QueryList_s00b16450*)list;
    if (q->mpBegin != q->mpEnd)
    {
        float y = q->y;
        float z = q->z;
        float x = q->x;
        y += v[1];
        z += v[2];
        x += v[0];
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }
}

// @ 0x00b16490
void FUN_00b16490(float* v, float add)
{
    float len = sqrtf(v[2] * v[2] + v[1] * v[1] + v[0] * v[0]);
    float s = len + add;
    float inv = 1.0f / len;
    float tx = v[0] * inv;
    float ty = v[1] * inv;
    float tz = v[2] * inv;
    v[0] = tx * s;
    v[1] = ty * s;
    v[2] = tz * s;
}

// The model world's segment query and the queried object, as 0x00b16520 uses them.
struct SegPoint_s00b16520 {
    float x, y, z;
    SegPoint_s00b16520() {}
    SegPoint_s00b16520(const SegPoint_s00b16520& o) : x(o.x), y(o.y), z(o.z) {}
};
struct SegFilter_s00b16520 {
    unsigned w0, w1, w2, w3;
    unsigned e;
    unsigned char type;
    unsigned char z;
};
struct SegObject_s00b16520 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual int GetHandle();   // +0xac
};
struct SegWorld_s00b16520 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual bool CastSegment(const SegPoint_s00b16520* a, const SegPoint_s00b16520* b, int h, float* t, SegFilter_s00b16520* f);   // +0x44
};

// Starts a Gonzago segment query from a to b, then lerps the hit parameter into out.
// @ 0x00b16520
char __cdecl FUN_00b16520(void* obj, void* pA, void* pB, void* flag, float* pOut)
{
    const SegPoint_s00b16520* a = (const SegPoint_s00b16520*)pA;
    const SegPoint_s00b16520* b = (const SegPoint_s00b16520*)pB;
    SegPoint_s00b16520* out = (SegPoint_s00b16520*)pOut;
    SegWorld_s00b16520* w = (SegWorld_s00b16520*)SP::GonzagoModelWorld();
    if (w)
        w->AddRef();
    int h = ((SegObject_s00b16520*)obj)->GetHandle();
    if (w) {
        if (h) {
            SegFilter_s00b16520 f;
            float t;
            f.w0 = 0; f.w1 = 0; f.w2 = 0; f.w3 = 0; f.e = 0; f.z = 0;
            f.type = (unsigned char)(unsigned int)flag;
            if (w->CastSegment(a, b, h, &t, &f)) {
                SegPoint_s00b16520 B(*b);
                SegPoint_s00b16520 A(*a);
                B.x = (B.x - A.x) * t;
                B.y = (B.y - A.y) * t;
                B.z = (B.z - A.z) * t;
                out->x = A.x + B.x;
                out->y = A.y + B.y;
                out->z = A.z + B.z;
                w->Release();
                return 1;
            }
        }
        w->Release();
    }
    return 0;
}

// @ 0x00b16620
void FUN_00b16620_s00b16620() {}

extern const cSPVector3 kTransformOrigin;            // 0x0167bdb4

// @ 0x00b16dc0
ToolShape::ToolShape(SP::cViewer* viewer)
    : mLookAt(kTransformOrigin), radius(0.0f), obj0(0), obj1(0)
{
    viewer->GetCameraLocationInfo((cSPVector3*)&f[0], (cSPVector3*)&f[3], (cSPVector3*)&f[6], (cSPVector3*)&f[9]);
    f[12] = viewer->GetNearClip();
    viewer->GetViewWindow(&f[13], &f[14]);
}

// @ 0x00b16e50
void FUN_00b16e50_s00b16620() {}

void FUN_00b172b0_s00b172b0_ext();
void FUN_00b175e0_s00b172b0_ext();
// The tool shape's 3 x 3 grid of points. Operators return a value type, which a vector is assigned from member by member.
struct ShapeVectorValue;
struct ShapeVector {
    float x, y, z;
    __forceinline ShapeVector() {}
    __forceinline ShapeVector(const ShapeVectorValue& o);
    __forceinline ShapeVector& operator=(const ShapeVectorValue& o);
};
struct ShapeVectorValue : ShapeVector {
    __forceinline ShapeVectorValue() {}
    __forceinline ShapeVectorValue(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
__forceinline ShapeVector::ShapeVector(const ShapeVectorValue& o) { x = o.x; y = o.y; z = o.z; }
__forceinline ShapeVector& ShapeVector::operator=(const ShapeVectorValue& o) { x = o.x; y = o.y; z = o.z; return *this; }
__forceinline ShapeVectorValue operator+(const ShapeVector& a, const ShapeVector& b)
{
    return ShapeVectorValue(a.x + b.x, a.y + b.y, a.z + b.z);
}
__forceinline ShapeVectorValue operator-(const ShapeVector& a, const ShapeVector& b)
{
    return ShapeVectorValue(a.x - b.x, a.y - b.y, a.z - b.z);
}
__forceinline ShapeVectorValue operator*(const ShapeVector& a, const float& s)
{
    return ShapeVectorValue(a.x * s, a.y * s, a.z * s);
}
__forceinline ShapeVector* PointAt(SpVectorV3& v, int n) { return (ShapeVector*)v.begin + n; }
// @ 0x00b172b0
__declspec(noinline) void ToolShape::FUN_00b172b0()
{
    vec.resize(9);
    const ShapeVector& center = *(const ShapeVector*)&f[0];
    const ShapeVector& forward = *(const ShapeVector*)&f[3];
    const ShapeVector& up = *(const ShapeVector*)&f[6];
    const ShapeVector& right = *(const ShapeVector*)&f[9];
    const ShapeVector across = right * (f[13] * f[12]);
    const ShapeVector rise = up * (f[14] * f[12]);
    const ShapeVector middle = center + forward * f[12];
    const ShapeVector lower = middle - rise;
    const ShapeVector upper = middle + rise;
    *PointAt(vec, 6) = lower - across;
    *PointAt(vec, 8) = lower + across;
    *PointAt(vec, 0) = upper - across;
    *PointAt(vec, 2) = upper + across;
    *PointAt(vec, 4) = middle;
    *PointAt(vec, 7) = lower;
    *PointAt(vec, 1) = upper;
    *PointAt(vec, 3) = middle - across;
    *PointAt(vec, 5) = middle + across;
}

static __forceinline void* SP_NounManager() { return SP::NounManager(); }   // 0x00b3d300
struct NounRange_b175e0 { int pad; void** begin; void** end; };
struct cGameNounManager_b175e0 {
  char raw[8];
  NounRange_b175e0* GetGameDataVector(void* a, void* b, void* c, void* d, void* e); // 0x00b21340
};
typedef void* (__thiscall *FnPtr_b175e0)(void*);
static inline FnPtr_b175e0 VtP_b175e0(void* o, int off) { return *(FnPtr_b175e0*)(*(char**)o + off); }

namespace SP {
  class cTribe;
  class cCity;
  // Matches SP/GameDataListOf.h (declared without <new> so /EHsc placement-new functions below stay byte-exact;
  // Create/Clear for cTribe and cCity are instantiated in SPSimulatorPlanet.cpp).
  template <class T> struct GameDataListOf {
    bool mDirty;
    eastl::vector<void*, eastl::sp_vector_allocator> mNouns;
    static GameDataListOf* Create();
    static void Clear(GameDataListOf* list);
  };
}
extern "C" void FUN_00accbb0();
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
extern "C" void* __fastcall FUN_00b21340(void* manager, int, void* create, void* clear, void* filter, void* match, uint32_t type);

// @ 0x00b175e0
__declspec(noinline) void FUN_00b175e0(ToolShape* t, Vec3_b172b0* p)
{
  struct NounSpatial { char pad[0x120]; SP::cSpatialObject mSpatial; };
  typedef SP::GameDataListOf<SP::cTribe> TribeList;
  typedef SP::GameDataListOf<SP::cCity> CityList;
  typedef void* (__thiscall *GetVecFn)(void*, void*, void*, void*, void*, uint32_t);

  float best = FLT_MAX;
  NounSpatial* res1 = 0;
  void* nm = SP_NounManager();
  eastl::vector<void*, eastl::sp_vector_allocator>& v1 = ((TribeList*)((GetVecFn)&FUN_00b21340)(nm, (void*)&TribeList::Create, (void*)&TribeList::Clear, (void*)&FUN_00accbb0, (void*)&FUN_00b1e500, 0x18c6d19))->mNouns;
  for (void** it = v1.begin(); it != v1.end(); ++it) {
    NounSpatial* obj = (NounSpatial*)*it;
    const cSPVector3& o = obj->mSpatial.GetPosition();
    float dx = o.x - p->x;
    float dz = o.z - p->z;
    float dy = o.y - p->y;
    float d = dx * dx + dz * dz + dy * dy;
    if (d < best) { best = d; res1 = obj; }
  }

  best = FLT_MAX;
  NounSpatial* res2 = 0;
  void* nm2 = SP_NounManager();
  eastl::vector<void*, eastl::sp_vector_allocator>& v2 = ((CityList*)((GetVecFn)&FUN_00b21340)(nm2, (void*)&CityList::Create, (void*)&CityList::Clear, (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, 0x18c43e8))->mNouns;
  for (void** it = v2.begin(); it != v2.end(); ++it) {
    NounSpatial* obj = (NounSpatial*)*it;
    const cSPVector3& o = obj->mSpatial.GetPosition();
    float dx = o.x - p->x;
    float dy = o.y - p->y;
    float dz = o.z - p->z;
    float d = dx * dx + dy * dy + dz * dz;
    if (d < best) { best = d; res2 = obj; }
  }
  t->obj0 = (int)res1;
  t->obj1 = (int)res2;
}

// @ 0x00b17790
void ToolShape::FUN_00b17790(char flag)
{
  if (flag)
    vec.erase(vec.begin, vec.end);
  if (vec.begin == vec.end)
    FUN_00b172b0();

  Vec3_b172b0* v = vec.begin;
  double dx = (double)v[0].x - (double)v[8].x;
  double dy = (double)v[0].y - (double)v[8].y;
  double dz = (double)v[0].z - (double)v[8].z;
  double s = dx * dx;
  s = s + dz * dz;
  s = s + dy * dy;
  radius = (float)(sqrt(s) * g_1471064);

  if (obj1 == 0 && obj0 == 0)
    FUN_00b175e0(this, (Vec3_b172b0*)this);
}

// ---- shared types/callees for the tool-shape contact helpers ----
struct Vector3;
Vector3* FUN_00bcebc0();                                               // 0x00bcebc0
extern char __cdecl FUN_00b16520(void* a, void* b, void* c, void* d, float* out); // 0x00b16520
extern char __cdecl FUN_00b16620(void* shape, void* obj, float* out);       // 0x00b16620
extern void* g_1567e1c;                                                            // 0x01567e1c
extern const float g_13ef54c;                                                      // 0x013ef54c  1.1f
typedef void (__thiscall *FnVoid_b172b0)(void*);
static inline FnVoid_b172b0 VtV_b172b0(void* o, int off) { return *(FnVoid_b172b0*)(*(char**)o + off); }
struct ShapeSubObj_b172b0 { char pad0[0x84]; unsigned flags; char pad1[0x258 - 0x88]; float f258, f25c; };
struct HitResult_b172b0 { Vec3_b172b0 p; int type; };
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();  // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420();                        // 0x00d3d420
struct Vec;
struct City_s00c8_e810 { Vec* GetMembers(); };  // defined in SPGonzago/SmallFunctions.cpp
// The order of the squares in a length differs from one use to the next in retail, hence the four spellings.
static __forceinline cSPVector3 ReachDifference_b17810(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float ReachLength_b17810(const cSPVector3& v)
{
    float fSum = v.z * v.z;
    fSum += v.y * v.y;
    fSum += v.x * v.x;
    return sqrtf(fSum);
}
static __forceinline bool ReachHit_b17810(void* pShape, const void* a, const void* b, float* pOut) { return FUN_00b16520(pShape, (void*)a, (void*)b, g_1567e1c, pOut) != 0; }
static __forceinline float ReachLengthOf_b17810(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float ReachLengthXYZ_b17810(const cSPVector3& v)
{
    float fSum = v.x * v.x;
    fSum += v.y * v.y;
    fSum += v.z * v.z;
    return sqrtf(fSum);
}
static __forceinline float ReachLengthXZY_b17810(const cSPVector3& v)
{
    float fSum = v.x * v.x;
    fSum += v.z * v.z;
    fSum += v.y * v.y;
    return sqrtf(fSum);
}
struct ReachTarget_b17810 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual const cSPVector3* GetPosition();            // +0x2c
};
struct ReachShape_b17810 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void Update();                              // +0x68
    char  mPad004[0x258 - 0x34 - 4];
    float mfInner;                                      // +0x224 (+0x258 of the city)
    float mfOuter;                                      // +0x228
};
struct ReachWall_b17810 {
    char              mPad000[0x34];
    ReachShape_b17810 mShape;                           // +0x34
};
struct ReachCity_b17810 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual ReachWall_b17810* GetWall();                // +0x6c
};
static __forceinline bool ReachInside_b17810(float fLength, float fInner, float fOuter) { return fLength < fOuter && fLength > fInner; }

// Whether a tool's shape touches the wall of the city next to it, and where.
// @ 0x00b17810
char __cdecl FUN_00b17810(ToolShape* t, HitResult_b172b0* out)
{
    const cSPVector3& position = *(const cSPVector3*)t;
    const float fHeight = *(float*)((char*)FUN_00bcebc0() + 8);
    const float fLimit = PlanetModel()->GetRadiusAt((const Vec3_b181d0*)t) + fHeight;
    if (ReachLengthOf_b17810(position) < fLimit) {
        if (t->vec.begin == t->vec.end)
            t->FUN_00b172b0();
        t->radius = ReachLengthXYZ_b17810(ReachDifference_b17810((const cSPVector3&)t->vec.begin[0], (const cSPVector3&)t->vec.begin[8])) * 0.5f;
        if (t->obj1 == 0 && t->obj0 == 0)
            FUN_00b175e0(t, (Vec3_b172b0*)t);
        if (t->obj1 != 0) {
            const cSPVector3& center = *((ReachTarget_b17810*)((char*)t->obj1 + 0x120))->GetPosition();
            ReachWall_b17810* const pWall = ((ReachCity_b17810*)t->obj1)->GetWall();
            const unsigned nFlags = *(const unsigned*)((const char*)pWall + 0x84);
            if ((nFlags & 0x10) == 0 || (nFlags & 0x20) != 0) {
                const float fInner = pWall->mShape.mfInner;
                const float fOuter = pWall->mShape.mfOuter;
                ReachShape_b17810* const pShape = &pWall->mShape;
                pShape->Update();

                const float fFirst = ReachLengthXZY_b17810(ReachDifference_b17810((const cSPVector3&)t->vec.begin[6], center));
                const float fSecond = ReachLength_b17810(ReachDifference_b17810((const cSPVector3&)t->vec.begin[8], center));
                const bool bFirst = ReachInside_b17810(fFirst, fInner, fOuter);
                const bool bSecond = ReachInside_b17810(fSecond, fInner, fOuter);
                if (bFirst || bSecond) {
                    Vec3_b172b0 contact;
                    if (ReachHit_b17810(pShape, &t->vec.begin[6], &t->vec.begin[8], &contact.x)) {
                        if (out) {
                            out->p = contact;
                            out->type = 1;
                        }
                        return 1;
                    }
                    if (ReachHit_b17810(pShape, &t->vec.begin[8], &t->vec.begin[6], &contact.x)) {
                        if (out) {
                            out->p = contact;
                            out->type = 2;
                        }
                        return 1;
                    }
                    if (ReachHit_b17810(pShape, t, &t->vec.begin[7], &contact.x)) {
                        if (out) {
                            out->p = contact;
                            out->type = 4;
                        }
                        return 1;
                    }

                    const float fDistance = ReachLength_b17810(ReachDifference_b17810(center, position));
                    if (ReachInside_b17810(fDistance, fInner, fOuter)) {
                        const cSPVector3 above(position.x * 1.1f, position.y * 1.1f, position.z * 1.1f);
                        if (ReachHit_b17810(pShape, (void*)&above, t, &contact.x) && ReachHit_b17810(pShape, (void*)&center, t, &contact.x)) {
                            if (out) {
                                out->p = contact;
                                out->type = 3;
                            }
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// The spatial part of a game noun sits behind its GameData base.
struct GameDataBase_b17c10 { virtual void v0(); char mPad004[0x30]; };
struct SpatialNoun_b17c10 : GameDataBase_b17c10, SP::cSpatialObject {};
struct BuildingNoun_b17c10 { char mPad000[0x70]; char mShape[0x50]; unsigned mnFlags; };
struct NounArray_b17c10 {
    SpatialNoun_b17c10** mpBegin;
    SpatialNoun_b17c10** mpEnd;
    SpatialNoun_b17c10** begin() const { return mpBegin; }
    SpatialNoun_b17c10** end() const { return mpEnd; }
};
struct Building_b17c10Array {
    BuildingNoun_b17c10** mpBegin;
    BuildingNoun_b17c10** mpEnd;
    BuildingNoun_b17c10** begin() const { return mpBegin; }
    BuildingNoun_b17c10** end() const { return mpEnd; }
};
struct CityBuildings_b17c10 { Building_b17c10Array* GetBuildings(); };                 // 0x00bd8130
struct NounOwner_b17c10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42();
    virtual SpatialNoun_b17c10* GetLeader();            // +0xac
    virtual void v44(); virtual void v45(); virtual void v46();
    virtual NounArray_b17c10* GetNouns();               // +0xbc
};

struct SpatialRef_b17c10 {
    SP::cSpatialObject* mpObject;
    __forceinline SpatialRef_b17c10(SP::cSpatialObject* p) : mpObject(p) { if (p) p->AddRef(); }
    __forceinline SpatialRef_b17c10(const SpatialRef_b17c10& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~SpatialRef_b17c10() { if (mpObject) mpObject->Release(); }
};
inline void* operator new(size_t, SpatialRef_b17c10* p, int) { return p; }
struct HitReport_b172b0 {
    SP::cSpatialObject** mpBegin;
    SP::cSpatialObject** mpEnd;
    SP::cSpatialObject** mpCapacity;
    char mPad00c[0x38 - 0x0c];
    cSPVector3 mSum;                                    // +0x38
    __forceinline void push_back(const SpatialRef_b17c10& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((SpatialRef_b17c10*)mpEnd++, 0) SpatialRef_b17c10(value);
        else
            ((V_00bab900*)this)->f((IP_00bab900*)mpEnd, *(const IP_00bab900*)&value);   // 0x00bab900
    }
};
static __forceinline float LengthInOrder_b17c10(const cSPVector3& v)
{
    const float z = v.z, y = v.y, x = v.x;
    float sum = x * x;
    sum += y * y;
    sum += z * z;
    return sqrtf(sum);
}
static __forceinline void AddTo_b17c10(cSPVector3& sum, const cSPVector3& v)
{
    sum.x += v.x;
    sum.y += v.y;
    sum.z += v.z;
}
static __forceinline void AddHit_b17c10(HitReport_b172b0* out, SP::cSpatialObject* pObject, const cSPVector3& contact)
{
    out->push_back(SpatialRef_b17c10(pObject));
    AddTo_b17c10(out->mSum, contact);
}

extern "C" void FUN_00ae72d0();

// Which of the nouns around a tool's shape it touches; collects them and the sum of the contact points.
// @ 0x00b17c10
char __cdecl FUN_00b17c10(ToolShape* t, HitReport_b172b0* out)
{
    typedef void* (__thiscall *GetVecFn)(void*, void*, void*, void*, void*, uint32_t);
    const cSPVector3& position = *(const cSPVector3*)t;
    const float fHeight = *(float*)((char*)FUN_00bcebc0() + 8);
    const float fLimit = PlanetModel()->GetRadiusAt((const Vec3_b181d0*)t) + fHeight;
    if (LengthInOrder_b17c10(position) < fLimit) {
        if (t->vec.begin == t->vec.end)
            t->FUN_00b172b0();
        t->radius = ReachLengthXZY_b17810(ReachDifference_b17810((const cSPVector3&)t->vec.begin[0], (const cSPVector3&)t->vec.begin[8])) * 0.5f;
        if (t->obj1 == 0 && t->obj0 == 0)
            FUN_00b175e0(t, (Vec3_b172b0*)t);
        if (out)
            out->mSum = kTransformOrigin;

        if (t->obj1 != 0) {
            const NounArray_b17c10& members = *(const NounArray_b17c10*)((City_s00c8_e810*)t->obj1)->GetMembers();
            for (SpatialNoun_b17c10** it = members.begin(); it != members.end(); ++it) {
                SpatialNoun_b17c10* pNoun = *it;
                cSPVector3 contact;
                if (FUN_00b16620(t, (SP::cSpatialObject*)pNoun, &contact.x)) {
                    if (!out)
                        return 1;
                    AddHit_b17c10(out, pNoun, contact);
                }
            }

            const Building_b17c10Array& buildings = *((CityBuildings_b17c10*)t->obj1)->GetBuildings();
            for (BuildingNoun_b17c10** it = buildings.begin(); it != buildings.end(); ++it) {
                BuildingNoun_b17c10* pBuilding = *it;
                if ((pBuilding->mnFlags & 0x10) == 0 || (pBuilding->mnFlags & 0x20) != 0) {
                    SP::cSpatialObject* pShape = (SP::cSpatialObject*)pBuilding->mShape;
                    cSPVector3 contact;
                    if (FUN_00b16620(t, pShape, &contact.x)) {
                        if (!out)
                            return 1;
                        AddHit_b17c10(out, pShape, contact);
                    }
                }
            }
        }

        if (t->obj0 != 0) {
            {
                SpatialNoun_b17c10* pLeader = ((NounOwner_b17c10*)t->obj0)->GetLeader();
                cSPVector3 contact;
                if (FUN_00b16620(t, (SP::cSpatialObject*)pLeader, &contact.x)) {
                    if (!out)
                        return 1;
                    AddHit_b17c10(out, pLeader, contact);
                }
            }

            const NounArray_b17c10& nouns = *((NounOwner_b17c10*)t->obj0)->GetNouns();
            for (SpatialNoun_b17c10** it = nouns.begin(); it != nouns.end(); ++it) {
                SpatialNoun_b17c10* pNoun = *it;
                cSPVector3 contact;
                if (FUN_00b16620(t, (SP::cSpatialObject*)pNoun, &contact.x)) {
                    if (!out)
                        return 1;
                    AddHit_b17c10(out, pNoun, contact);
                }
            }
        }

        void* pManager = SP_NounManager();
        eastl::vector<void*, eastl::sp_vector_allocator>& vehicles = ((SP::GameDataListOf<void>*)((GetVecFn)&FUN_00b21340)(pManager, (void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00ae72d0, (void*)&FUN_00b1e500, 0x18c6de8))->mNouns;
        for (void** it = vehicles.begin(); it != vehicles.end(); ++it) {
            SpatialNoun_b17c10* pNoun = (SpatialNoun_b17c10*)*it;
            cSPVector3 contact;
            if (FUN_00b16620(t, (SP::cSpatialObject*)pNoun, &contact.x)) {
                if (!out)
                    return 1;
                AddHit_b17c10(out, pNoun, contact);
            }
        }
    }
    return (out != 0 && out->mpBegin != out->mpEnd) ? 1 : 0;
}

// @ 0x00b181d0
bool WaterClearance(cBounds* o, float* out) {
  if (o->mpBegin == o->mpEnd)
    o->Fill();
  float* p = (float*)o->mpBegin;
  float dx = p[0] - p[0x18];
  float dy = p[1] - p[0x19];
  float dz = p[2] - p[0x1a];
  const double xSquared = static_cast<double>(dx) * dx;
  const double xzSquared = xSquared + static_cast<double>(dz) * dz;
  o->mRadius = sqrtf_(static_cast<float>(dy * dy + xzSquared)) * 0.5f;
  if (o->m_d4 == 0 && o->m_d0 == 0)
    BoundsFinish(o, o);
  float best = 0.0f;
  for (int off = 0x48; off <= 0x60; off += 0xc) {
    Vec3_b181d0* v = (Vec3_b181d0*)((char*)o->mpBegin + off);
    float len = sqrtf_(v->x * v->x + v->y * v->y + v->z * v->z);
    float r = PlanetModel()->GetRadiusAt(v);
    float w = PlanetModel()->GetWaterHeight();
    float d = (MaxRef(r, w) + 5.0f) - len;
    if (best < d)
      best = d;
  }
  if (out)
    *out = best;
  return best > 0.0f;
}

// @ 0x00b182f0
bool BoundsQuery(cBounds* o, void* a2) {  if (o->mpBegin == o->mpEnd)
    o->Fill();
  float* p = (float*)o->mpBegin;
  float dx = p[0] - p[0x18];
  float dy = p[1] - p[0x19];
  float dz = p[2] - p[0x1a];
  const double xSquared = static_cast<double>(dx) * dx;
  const double xzSquared = xSquared + static_cast<double>(dz) * dz;
  o->mRadius = sqrtf_(static_cast<float>(dy * dy + xzSquared)) * 0.5f;
  if (o->m_d4 == 0 && o->m_d0 == 0)
    BoundsFinish(o, o);
  char buf[0x400];
  FixedBuf d;
  d.mpBegin = buf;
  d.mpEnd = buf;
  d.mpCapacity = buf + 0x400;
  d.mAlloc = 0;
  QuerySvc()->Apply((char*)o->mpBegin + 0x30, o->mRadius, a2, &d);
  bool r = d.mpBegin != d.mpEnd;
  if (d.mpBegin && ((int*)d.mpBegin)[-1])
    EA_Deallocate(d.mpBegin);
  return r;}

// @ 0x00b186b0
cGameData* cGameData::ScalarDeletingDtor(u8 f) {
  vtbl0 = &vtbl_cGameData0;
  mRC.vtbl1 = &vtbl_cGameData1;
  gGameDataCount--;
  if (mpOwner)
    mpOwner->Release();
  mRC.vtbl1 = &vtbl_Base1;
  vtbl0 = &vtbl_Base0;
  if (f & 1)
    operator delete(this);
  return this;
}

// @ 0x00b189a0
void cGameData::NotifyDirty(bool b) {
  if (!b)
    ((void(__thiscall*)(void*))(*(void***)this)[7])(this);
}

// @ 0x00b18d50
bool __stdcall CheckSpaceGame(int) {
  GetRoot()->Get64(0xd03d8d89);
  return false;
}

// @ 0x00b18d90
void __stdcall SendMessage7(int a) {
  gMsgQueue.Send(a, -2, 7);
}

// ---- items of slice s00b181d0 (continued) begin ----
struct Vec3 { float x, y, z; };
struct ICursor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int Get70();
};
extern "C" void* __cdecl SP_GetGameTerrainCursor() throw(...);
static __forceinline ICursor* GetGameTerrainCursor() { return (ICursor*)SP_GetGameTerrainCursor(); }   // 0x00b30d70
unsigned int GetSelectedObj();                      // 0x00b7c770
struct IHolder48 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Reg7(unsigned id, const wchar_t* name, int z);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void* Get48();
};
extern "C" void* GetCommandServer() throw(...);
static __forceinline IHolder48* GetHolder() { return (IHolder48*)GetCommandServer(); }            // 0x006895b0
struct IActor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Fn12(int type, unsigned id, IObj* e, Vec3* tmp, unsigned flags, int z);
};
struct IObjA {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Fn16(int, const char*);
};
struct cPropertyList {
    __forceinline bool GetDescription(unsigned id) { return ((SP::cDirectPropertyList*)this)->BoolProp(id); }
    void SetBoolProperty(unsigned id, int v);
};
namespace SP { extern cDirectPropertyList* sAppProperties; }      // 0x015fd918
bool __cdecl FUN_008d3200();
struct Timer28 { u32 d[7]; Timer28(void*, void*, void*, int, int, int); };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);
extern unsigned long long gStartTime;                // 0x0167c280
extern int gUseRdtsc;                                // 0x0167c290
void RequestAction(unsigned id, void* a2, IActor* actor);
// ---- items of slice s00b181d0 (continued) end ----

// @ 0x00b18db0
void __fastcall ClearTimers(char* self) {
  gMsgQueue.Cancel(self + 0xc0);
  gMsgQueue.Remove(self + 0xc0);
}

// @ 0x00b18df0
const char* __stdcall FUN_00b18df0(int) { return "Input state machine builder"; }

// @ 0x00b18e70
__declspec(noinline) unsigned __fastcall PawnFlags(IObj* o) {
  IPawn* pawn = o ? o->Query(0x1186577) : 0;
  unsigned flags = 0;
  if (pawn) {
    flags = (GetSelectedObj() != (unsigned int)pawn ? 0x40 : 0) + 0x40;
    if (pawn->IsB())
      flags |= 1;
    else
      flags |= 2;
    if (pawn->IsA())
      flags |= 0x10;
    else
      flags |= 0x20;
  }
  if (GetGameTerrainCursor()->Get70() == 0)
    flags |= 8;
  else
    flags |= 4;
  return flags;
}

// @ 0x00b18ef0
void RequestAction(unsigned id, void* a2, IActor* actor) {
  int type = 10;
  switch ((int)id) {
    case 0x5ece0000:
      type = 10;
      break;
    case 0x5ece0001:
    case 0x5ece0002:
      type = 11;
      break;
  }
  IObj* e = GetRoot()->Get34();
  Vec3 tmp;
  GetRoot()->Get3c(&tmp, 0);
  IActor& target = *actor;
  target.Fn12(type, ((unsigned*)a2)[1], e, &tmp, PawnFlags(e), 0);
}

// @ 0x00b18f70
bool CheckAppProperty() {
  if (!((cPropertyList*)SP::sAppProperties)->GetDescription(0x2773d59))
    return FUN_008d3200();
  return false;
}

// @ 0x00b18f90
static __declspec(noinline) bool CheckPawnFlags(IObj* o, u8 flags) {
  if (o) {
    IPawn* p = o->Query(0x1186577);
    if (!p)
      return true;
    if ((flags & 1) && !p->IsB())
      return false;
    if ((flags & 2) && p->IsB())
      return false;
    if ((flags & 0x10) && !p->IsA())
      return false;
    if ((flags & 0x20) && p->IsA())
      return false;
  }
  return true;
}

// ---- items for PickPosition (0x00b19000) ----
float gDefaultPos[3] = { 0.0f, 0.0f, 0.0f };  // 0x0167bea4
struct cViewer_b19000 {
    __forceinline void GetCameraLocationInfo(Vec3* pos, int a, int b, int c) { ((SP::cViewer*)this)->GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)a, (cSPVector3*)b, (cSPVector3*)c); }  // 0x007c3d30 (ret 0x10)
};
struct IViewerHolder_b19000 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* GetViewer();
};
struct IAppB_b19000 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual IViewerHolder_b19000* Get50();
};
static __forceinline IAppB_b19000* SPApp() { return (IAppB_b19000*)SP::App(); }  // 0x0067dd10

struct cPlanetPositions { cSPVector3 MakeRandomWorldPosition(const cSPVector3& position, float minDistance, float maxDistance); };  // 0x00b81780
// @ 0x00b19000
static __declspec(noinline) cSPVector3 PickPosition(unsigned flags) {
  cSPVector3 pos(*(const cSPVector3*)gDefaultPos);
  cViewer_b19000* viewer = (cViewer_b19000*)SPApp()->Get50()->GetViewer();
  if (viewer)
    viewer->GetCameraLocationInfo((Vec3*)&pos, 0, 0, 0);
  if (flags & 0x100) {
    cSPVector3 water;
    ((cPlanetModel_s00b8_bb70*)PlanetModel())->FindClosestWater((const SVector3*)&pos, 100.0f, (SVector3*)&water);
    return water;
  }
  if (flags & 0x200) {
    cSPVector3 land;
    int tries = 0;
    do {
      land = ((cPlanetPositions*)PlanetModel())->MakeRandomWorldPosition(pos, 10.0f, 100.0f);
      if (tries++ >= 500)
        break;
    } while (((cPlanetModel_s00b7e3e0*)PlanetModel())->FUN_00b7e3e0((float*)&land));
    return land;
  }
  return ((cPlanetPositions*)PlanetModel())->MakeRandomWorldPosition(pos, 10.0f, 100.0f);
}

// @ 0x00b19180
void __fastcall RegisterInputHandler(char* self) {
  IObjA* full = (IObjA*)(self - 0xc);
  full->Fn16(-1, "ANY");
  GetHolder()->Reg7(0x2168a93, L"InputEvent", 0);
  void* q = (self - 0xc) ? (self - 4) : 0;
  MessageServer()->Reg9(q, 0x2168a93);
  *(Timer28*)(self + 0x68) = Timer28(self + 0x84, (void*)RequestAction, full, 0, 0, -2);
  *(Timer28*)(self + 0xb4) = Timer28(0, 0, 0, 1, 1000, -2);
  gMsgQueue.Cancel(self + 0x68);
  if (gStartTime == 0) {
    if (gUseRdtsc == 1) {
      gStartTime = __rdtsc();
    } else {
      long long t;
      QueryPerformanceCounter(&t);
      gStartTime = t;
    }
  }
}

// ---- supporting declarations for cInputHandler::OnKey (0x00b19290) ----
struct cGameTimeManager {
    __forceinline void IncPauseGate(int gate) { ((SP::cGameTimeManager*)this)->IncPauseGate(gate); }   // 0x00b32220
    __forceinline void DecPauseGate(int gate) { ((SP::cGameTimeManager*)this)->DecPauseGate(gate); }   // 0x00b32250
    __forceinline int GetPauseGateCount(unsigned id) { return ((SP::cGameTimeManager*)this)->GetPauseGateCount(id); }   // 0x00b320d0 (ret 4)
    __forceinline void TogglePauseGate(unsigned id) { ((ns00b318d0::cGameTimeManager_s00b318d0*)this)->TogglePauseGate(id); }   // 0x00b32280 (ret 4)
    char pad[0x48];
    u8 mPaused;
};
cGameTimeManager* GameTimeManager();   // 0x00b3d380
static __forceinline void FUN_00b3d280() { SP::ActiveGameCamera(); }  // 0x00b3d280
struct cAvatar { bool F(); void G(); };  // F 0x00ff6360, G 0x00ff62d0
struct cNounManager { cAvatar* GetAvatar(); };  // 0x00b1fdb0
namespace SP { extern "C" void* SpaceGameGet() throw(...); }  // 0x01002bd0
static __forceinline cNounManager* GetSpaceGame() { return (cNounManager*)SP::SpaceGameGet(); }
struct IMovie {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void Fn9();
};
namespace SP { class cIMovieSystem; cIMovieSystem* MovieSystem(); }
static __forceinline IMovie* MovieSystem() { return (IMovie*)SP::MovieSystem(); }  // 0x0067cb10
extern signed char gNibbleTable[];  // 0x0145d1c4
struct cNibbleHolder { char pad[0x50]; unsigned mBits; bool HasBits(); };
struct cB3d410 { bool F(); bool G(); };  // F 0x00e36fa0, G 0x00e393b0
static __forceinline cB3d410* GetB3d410() { return (cB3d410*)SP::Adjectives(); }  // 0x00b3d410
struct cB3d4d0 {
    bool F();  // 0x00ac80f0
    __forceinline void H() { ((s00ad8b10::Self*)this)->FUN_00ad8f90(); }  // 0x00ad8f90
    char pad[0x2b];
    u8 mFlag2b;
    int m2c;
};
static __forceinline cB3d4d0* GetB3d4d0() { return (cB3d4d0*)SP::TribeRelationshipManager(); }  // 0x00b3d4d0
struct cInputHandler_b19290 : IActor {
  char pad[0x110 - 4];
  int m110;
  bool OnKey(int key, int mod);
};

// @ 0x00b19290
bool cInputHandler_b19290::OnKey(int key, int mod) {
  FUN_00b3d280();
  InputEvent ev;
  Vec3 tmp;
  GetRoot()->Get3c(&tmp, 0);
  switch (key) {
    case 0x50:
    case 0xc0:
      if (mod == 0 && m110 <= 0) {
        cGameTimeManager* gtm = GameTimeManager();
        int n = gtm->GetPauseGateCount(0x4bf38a4);
        if (n <= 0) {
          SP::sAppProperties->SetBoolProperty(0x387d0a8, ~GameTimeManager()->mPaused & 1);
          cGameTimeManager* gtm2 = GameTimeManager();
          gtm2->TogglePauseGate(0x4bf38a8);
          return true;
        }
      }
      break;
    case 0x1b:
      if (GetCurrentGameMode() == 0x1654c05) {
        cAvatar* av = GetSpaceGame()->GetAvatar();
        if (av && av->F())
          av->G();
        if (((cNibbleHolder*)GetSpaceGame())->HasBits())
          return true;
      }
      if (GetB3d4d0()->m2c == 1)
        return true;
      if (GetB3d4d0()->m2c == 2) {
        if (!GetB3d410()->G() && !GetB3d4d0()->mFlag2b)
          GetB3d4d0()->H();
        return true;
      }
      MovieSystem()->Fn9();
      break;
  }
  IObj* e = GetRoot()->Get34();
  Fn12(4, key, e, &tmp, PawnFlags(e), mod);
  ev.key = key;
  ev.e1 = 0;
  ev.e0 = 0;
  ev.a = 0;
  ev.b = 0;
  ev.mods = (u16)mod;
  gMsgQueue.Post(&ev, 1);
  return false;
}

// ---- functions migrated from s00b19440 ----
// 0x00b19440: ported from slice s00b19440
// ---------------------------------------------------------------------------
namespace port_00b19440 {
struct Vector3_s00b19440 {
    float x, y, z;
    Vector3_s00b19440() {}
    Vector3_s00b19440(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
struct InputEvent {
    int   mnData00;
    int   mnData04;
    int   mnData08;
    int   mnKey;                        // +0x0c
    int   mnData10;
    bool  mbData14;
    bool  mbData15;
    short mnFlags;                      // +0x16
    int   mnData18;
    InputEvent(int nKey, int nFlags)
    {
        mnKey = nKey;
        mnFlags = (short)nFlags;
        mbData15 = false;
        mbData14 = false;
        mnData00 = 0;
        mnData04 = 0;
    }
};
struct InputRecorder {
    void Record(const InputEvent& event, int nMode);                // 0x008d3e30
};
extern InputRecorder gInputRecorder;                                // 0x0167bef0
struct Component {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual bool IsPassive() = 0;                                   // +0x2c
};
struct Object {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual Component* Cast(unsigned nType) = 0;                    // +0x0c
    int GetModifiers();                                                   // 0x00b18e70
};
struct GameView {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual Object* GetHoveredObject() = 0;                         // +0x34
    virtual void Slot38() = 0;
    virtual Vector3_s00b19440 GetHoveredPosition(int n) = 0;                  // +0x3c
};
static __forceinline GameView* GetGameView() { return (GameView*)SP::GameViewManager(); }                                            // 0x00b3d240
struct InputHandler {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void HandleInput(int nType, int nKey, Object* pObject, const Vector3_s00b19440& vPosition, int nModifiers, int nFlags) = 0;  // +0x30
    bool OnKeyUp(int nKey, int nFlags);
};
static __forceinline void UpdateInputManager() { SP::GonzagoSystem(); }                  // 0x00b3d230

// @ 0x00b19440
bool InputHandler::OnKeyUp(int nKey, int nFlags)
{
    UpdateInputManager();
    Object* const pObject = GetGameView()->GetHoveredObject();
    const Vector3_s00b19440 vPosition = GetGameView()->GetHoveredPosition(0);
    HandleInput(5, nKey, pObject, vPosition, (int)PawnFlags((::IObj*)pObject), nFlags);
    const InputEvent event(nKey, nFlags);
    gInputRecorder.Record(event, 0);
    return false;
}
}  // namespace port_00b19440

// 0x00b194d0: ported from slice s00b19440
// ---------------------------------------------------------------------------
namespace port_00b194d0 {
struct Vector3_s00b194d0 {
    float x, y, z;
    Vector3_s00b194d0() {}
    Vector3_s00b194d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pCount);
// EA::Stopwatch_s00b194d0
struct Stopwatch_s00b194d0 {
    unsigned __int64 mnStartTime;
    unsigned __int64 mnTotalElapsedTime;  // +0x08
    int              mnUnits;           // +0x10
    float            mfCoefficient;     // +0x14
    unsigned __int64 GetElapsedTime() const;                        // 0x0093a3a0
    float GetElapsedTimeFloat() const { return (float)(__int64)GetElapsedTime() * mfCoefficient; }
    static unsigned __int64 GetPerformanceCounter()
    {
        __int64 n;
        QueryPerformanceCounter(&n);
        return (unsigned __int64)n;
    }
    void Start() { mnStartTime = mnUnits == 1 ? __rdtsc() : GetPerformanceCounter(); }
    void Restart()
    {
        Start();
        mnTotalElapsedTime = 0;
    }
};
extern Stopwatch_s00b194d0 gClickStopwatch;                                   // 0x0167c280
int gnLastKey = 0;                                               // 0x0167be88
extern const float gfDoubleClickTime;                               // 0x013eb8a0
struct InputEvent {
    int   mnData00;
    int   mnData04;
    int   mnData08;
    int   mnKey;                        // +0x0c
    int   mnData10;
    bool  mbData14;
    bool  mbData15;
    short mnFlags;                      // +0x16
    int   mnData18;
    InputEvent(int nKey, int nFlags)
    {
        mnKey = nKey;
        mnFlags = (short)nFlags;
        mbData15 = false;
        mbData14 = false;
        mnData00 = 0;
        mnData04 = 0;
    }
};
struct InputRecorder {
    void Record(const InputEvent& event, int nMode);                // 0x008d3e30
};
extern InputRecorder gInputRecorder;                                // 0x0167bef0
struct Component {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual bool IsPassive() = 0;                                   // +0x2c
};
struct Object {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual Component* Cast(unsigned nType) = 0;                    // +0x0c
    int GetModifiers();                                                   // 0x00b18e70
};
struct GameView {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual Object* GetHoveredObject() = 0;                         // +0x34
    virtual void Slot38() = 0;
    virtual Vector3_s00b194d0 GetHoveredPosition(int n) = 0;                  // +0x3c
};
static __forceinline GameView* GetGameView() { return (GameView*)SP::GameViewManager(); }                                            // 0x00b3d240
struct InputHandler {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void HandleInput(int nType, int nKey, Object* pObject, const Vector3_s00b194d0& vPosition, int nModifiers, int nFlags) = 0;  // +0x30
    bool OnMouseDown(int nKey, float fX, float fY, int nFlags);
};

// @ 0x00b194d0
bool InputHandler::OnMouseDown(int nKey, float fX, float fY, int nFlags)
{
    int nType = 1;
    if (nKey == gnLastKey && gClickStopwatch.GetElapsedTimeFloat() < gfDoubleClickTime)
        nType = 2;
    gnLastKey = nKey;
    gClickStopwatch.Restart();
    Object* const pObject = GetGameView()->GetHoveredObject();
    const Vector3_s00b194d0 vPosition = GetGameView()->GetHoveredPosition(0);
    const InputEvent event(nKey, nFlags);
    gInputRecorder.Record(event, 1);
    HandleInput(nType, nKey, pObject, vPosition, (int)PawnFlags((::IObj*)pObject), nFlags);
    return false;
}
}  // namespace port_00b194d0

// 0x00b195f0: ported from slice s00b19440
// ---------------------------------------------------------------------------
namespace port_00b195f0 {
struct Vector3_s00b195f0 {
    float x, y, z;
    Vector3_s00b195f0() {}
    Vector3_s00b195f0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
struct InputEvent {
    int   mnData00;
    int   mnData04;
    int   mnData08;
    int   mnKey;                        // +0x0c
    int   mnData10;
    bool  mbData14;
    bool  mbData15;
    short mnFlags;                      // +0x16
    int   mnData18;
    InputEvent(int nKey, int nFlags)
    {
        mnKey = nKey;
        mnFlags = (short)nFlags;
        mbData15 = false;
        mbData14 = false;
        mnData00 = 0;
        mnData04 = 0;
    }
};
struct InputRecorder {
    void Record(const InputEvent& event, int nMode);                // 0x008d3e30
};
extern InputRecorder gInputRecorder;                                // 0x0167bef0
struct Component {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual bool IsPassive() = 0;                                   // +0x2c
};
struct Object {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual Component* Cast(unsigned nType) = 0;                    // +0x0c
    int GetModifiers();                                                   // 0x00b18e70
};
struct GameView {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual Object* GetHoveredObject() = 0;                         // +0x34
    virtual void Slot38() = 0;
    virtual Vector3_s00b195f0 GetHoveredPosition(int n) = 0;                  // +0x3c
};
static __forceinline GameView* GetGameView() { return (GameView*)SP::GameViewManager(); }                                            // 0x00b3d240
struct InputHandler {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void HandleInput(int nType, int nKey, Object* pObject, const Vector3_s00b195f0& vPosition, int nModifiers, int nFlags) = 0;  // +0x30
    bool OnMouseUp(int nKey, float fX, float fY, int nFlags);
};

// @ 0x00b195f0
bool InputHandler::OnMouseUp(int nKey, float fX, float fY, int nFlags)
{
    Object* pObject = GetGameView()->GetHoveredObject();
    if (pObject) {
        Component* const pComponent = pObject->Cast(0x17f243b);
        if (pComponent && pComponent->IsPassive())
            pObject = 0;
    }
    const Vector3_s00b195f0 vPosition = GetGameView()->GetHoveredPosition(0);
    HandleInput(3, nKey, pObject, vPosition, (int)PawnFlags((::IObj*)pObject), nFlags);
    const InputEvent event(nKey, nFlags);
    gInputRecorder.Record(event, 0);
    return false;
}
}  // namespace port_00b195f0

// 0x00b196a0: ported from slice s00b19440
// ---------------------------------------------------------------------------
namespace port_00b196a0 {
struct Vector3_s00b196a0 {
    float x, y, z;
    Vector3_s00b196a0() {}
    Vector3_s00b196a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
struct Component {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual bool IsPassive() = 0;                                   // +0x2c
};
struct Object {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual Component* Cast(unsigned nType) = 0;                    // +0x0c
    int GetModifiers();                                                   // 0x00b18e70
};
struct GameView {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual Object* GetHoveredObject() = 0;                         // +0x34
    virtual void Slot38() = 0;
    virtual Vector3_s00b196a0 GetHoveredPosition(int n) = 0;                  // +0x3c
};
static __forceinline GameView* GetGameView() { return (GameView*)SP::GameViewManager(); }                                            // 0x00b3d240
struct InputHandler {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void HandleInput(int nType, int nKey, Object* pObject, const Vector3_s00b196a0& vPosition, int nModifiers, int nFlags) = 0;  // +0x30
    int   mnData04[25];
    float mfStartX;                     // +0x68
    float mfStartY;                     // +0x6c
    float mfThreshold;                  // +0x70
    bool OnMouseMove(float fX, float fY, int nFlags);
};
extern Component* gpHoveredComponent;                               // 0x0169dda0
extern const float gfZero;                                          // 0x01485378

// @ 0x00b196a0
bool InputHandler::OnMouseMove(float fX, float fY, int nFlags)
{
    Object* const pObject = GetGameView()->GetHoveredObject();
    const Vector3_s00b196a0 vPosition = GetGameView()->GetHoveredPosition(0);
    gpHoveredComponent = pObject ? pObject->Cast(0x2ee8eeb) : 0;
    HandleInput(6, 0, pObject, vPosition, (int)PawnFlags((::IObj*)pObject), nFlags);
    if (mfThreshold == gfZero) {
        mfStartX = fX;
        mfStartY = fY;
    } else {
        const float fDeltaX = fX - mfStartX;
        const float fDeltaY = fY - mfStartY;
        if (fDeltaX * fDeltaX + fDeltaY * fDeltaY > mfThreshold * mfThreshold) {
            HandleInput(7, 0, pObject, vPosition, (int)PawnFlags((::IObj*)pObject), nFlags);
            mfThreshold = 0.0f;
        }
    }
    return false;
}
}  // namespace port_00b196a0

// ---- items of slice s00b19440 begin ----
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
#define SPORE_ALLOC(n) operator new((n), "Simulator", 0, 0, EASTL_ALLOC_FILE, 0xd1)

char* __cdecl FUN_011e0744(void* dst, const void* src, unsigned n);  // 0x011e0744 (memcpy helper)
struct string8_s00b19440 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  void RangeInitialize(unsigned n);  // 0x00475ab0
  string8_s00b19440() {
    mpBegin = gEmptyString;
    mpEnd = gEmptyString;
    mpCapacity = gEmptyString + 1;
  }
  string8_s00b19440(const char* b, const char* e) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    unsigned n = (unsigned)(e - b);
    RangeInitialize(n + 1);
    FUN_011e0744(mpBegin, b, n);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  string8_s00b19440& assign(const char* b, const char* e);  // 0x00454cb0
  int Find(const char* lit, int pos) const;       // 0x00841d00
};

// ------------------------------------------------------------------ Elem38_s00b19440: 0x38-byte vector element
struct Elem38_s00b19440 {
  string8_s00b19440 name;                    // +0x00
  int pad0c;                       // +0x0c (not copied by operator=)
  int f10, f14, f18, f1c, f20;     // +0x10
  char f24;                        // +0x24
  char pad25[3];
  int f28, f2c, f30, f34;          // +0x28
  Elem38_s00b19440(const Elem38_s00b19440& o);                                   // 0x00b1a0f0
  Elem38_s00b19440& __thiscall operator=(const Elem38_s00b19440& o);             // 0x00b19d40
};

Elem38_s00b19440* __cdecl Elem38_Copy(Elem38_s00b19440* first, Elem38_s00b19440* last, Elem38_s00b19440* dest);          // 0x00b19df0
Elem38_s00b19440* __cdecl Elem38_CopyBackward(Elem38_s00b19440* first, Elem38_s00b19440* last, Elem38_s00b19440* dest);  // 0x00b19e70
Elem38_s00b19440* __cdecl Elem38_UninitCopy5(void* tmp, Elem38_s00b19440* first, Elem38_s00b19440* last, Elem38_s00b19440* dest, const void* vec);  // 0x00b1a1d0

// eastl::generic_iterator<Elem38_s00b19440*>: wraps a pointer; returned through a hidden pointer.
struct Elem38Iter_s00b19440 {
  Elem38_s00b19440* mIterator;
  Elem38Iter_s00b19440() {}
  explicit Elem38Iter_s00b19440(Elem38_s00b19440* p) : mIterator(p) {}
  Elem38_s00b19440* base() const { return mIterator; }
};
struct NotTrivialTag_s00b19440 { NotTrivialTag_s00b19440() {} };   // eastl false_type: Elem38_s00b19440 has a real copy constructor
Elem38Iter_s00b19440 __cdecl Elem38_UninitCopyImpl(Elem38Iter_s00b19440 first, Elem38Iter_s00b19440 last, Elem38Iter_s00b19440 dest, NotTrivialTag_s00b19440);  // 0x00b1a1d0

// eastl::uninitialized_copy_ptr
inline Elem38_s00b19440* UninitializedCopyPtr(Elem38_s00b19440* first, Elem38_s00b19440* last, Elem38_s00b19440* result) {
  const Elem38Iter_s00b19440 i(Elem38_UninitCopyImpl(Elem38Iter_s00b19440(first), Elem38Iter_s00b19440(last), Elem38Iter_s00b19440(result), NotTrivialTag_s00b19440()));
  return i.base();
}

struct Elem38Vector_s00b19440 {
  Elem38_s00b19440* mpBegin;
  Elem38_s00b19440* mpEnd;
  Elem38_s00b19440* mpCapacity;
  int mAllocator;                                             // +0x0c
  Elem38Vector_s00b19440* __thiscall DoAllocate(unsigned n, void* a);  // 0x00b199f0
  Elem38_s00b19440* __thiscall DoAllocateAndCopy(unsigned n, Elem38_s00b19440* first, Elem38_s00b19440* last);  // 0x00b1a540
  Elem38Vector_s00b19440(const Elem38Vector_s00b19440& x);  // 0x00b1a350
};

struct CursorPos_s00b19440 { int header; float x, y; };  // filled by IRootB::Get3c; handlers pass on &x

struct cInput {
  virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c();
  virtual void c10(); virtual void c14(); virtual void c18(); virtual void c1c();
  virtual void Fn20(int a, int b, int c);                                        // +0x20
  virtual void c24(); virtual void c28(); virtual void c2c();
  virtual void Fn30(int type, int id, void* e, void* buf, int flags);            // +0x30
  virtual void o34();                                                            // pad to data
  char pad[0x68 - 4];
  float f68;             // +0x68 (last position x)
  float f6c;             // +0x6c (last position y)
  float f70;             // +0x70 (repeat radius)
  char pad74[0xdc - 0x74];
  char* pdc;             // +0xdc
  char* pe0;             // +0xe0
  char padE4[0xec - 0xe4];
  string8_s00b19440 strEC;         // +0xec

  bool F19440(int a, int b);                          // 0x00b19440
  bool F194d0(int a, int b, int c, int d);            // 0x00b194d0
  bool F195f0(int a, int b, int c, int d);            // 0x00b195f0
  bool F196a0(float x, float y, int key);             // 0x00b196a0
  bool F197b0(int a, int b, int c, int d);            // 0x00b197b0
  bool F19810(int a, char b);                         // 0x00b19810
  void F19890(int a, int b);                          // 0x00b19890
  bool LoadResource(const char* name, void* owner, char flag);  // 0x00b19f70
};

// @ 0x00b197b0
bool cInput::F197b0(int a, int b, int c, int d) {
  IObj* e = GetRoot()->Get34();
  CursorPos_s00b19440 pos;
  GetRoot()->Get3c(&pos, 0);
  Fn30(8, b, e, &pos.x, e->GetObjId(d));
  return false;
}

// 0x00b19810: ported from slice s00b19440
// ---------------------------------------------------------------------------
namespace port_00b19810 {
struct ButtonState {
    bool mbPressed;
    char pad01[3];
};
struct CursorPosition {
    int   mnWindow;
    float x, y;                         // +0x04
};
struct Window_s00b19810 {
    unsigned GetId(int index);        // 0x00b18e70
};
struct Game {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual Window_s00b19810* GetWindow();                         // +0x34
    virtual void Slot38();
    virtual void GetPosition(CursorPosition* position, int index);   // +0x3c
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void SendEvent(unsigned id);                 // +0x64
};
static __forceinline Game* GetGame() { return (Game*)SP::GameViewManager(); }                      // 0x00b3d240
struct InputHandler {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void HandleEvent(int type, ButtonState state, Window_s00b19810* window, const float* position, unsigned id);   // +0x30
    bool OnButton(int button, ButtonState state);
};

// @ 0x00b19810
bool InputHandler::OnButton(int button, ButtonState state)
{
    if (state.mbPressed)
        GetGame()->SendEvent(0x703d8d99);
    Window_s00b19810* const window = GetGame()->GetWindow();
    CursorPosition position;
    GetGame()->GetPosition(&position, 0);
    HandleEvent(9, state, window, &position.x, window->GetId(0));
    return false;
}
}  // namespace port_00b19810

// @ 0x00b19890
void cInput::F19890(int a, int b) {
  char* p = pdc;
  if (p != pe0) {
    *p = 0;
    pe0 = pdc;
  }
  Fn20(a, b, b);
}

// EA::ArgScript command object constructor: run the base ctor, store the payload,
// then install the derived vtable.
extern "C" char g_145d210[];  // 0x0145d210, the derived vtable
struct cArgCommand_s00b198d0 {
  void* mpVTable;
  char mBase[0xc];
  int mArg;                      // +0x10
};
struct cArgCommandCtor {
  void* Init(int a);
};

// @ 0x00b198d0
void* cArgCommandCtor::Init(int a) {
  ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase();
  cArgCommand_s00b198d0* const pCommand = (cArgCommand_s00b198d0*)this;
  pCommand->mArg = a;
  pCommand->mpVTable = g_145d210;
  return this;
}

// @ 0x00b198f0
bool __cdecl FUN_00b198f0(const char* lit, const string8_s00b19440* s) {
  unsigned n = strlen(lit);
  return (n == (unsigned)(s->mpEnd - s->mpBegin)) && (memcmp(lit, s->mpBegin, n) == 0);
}

// @ 0x00b199f0
Elem38Vector_s00b19440* Elem38Vector_s00b19440::DoAllocate(unsigned n, void* a) {
  Elem38_s00b19440* data;
  if (n != 0) data = (Elem38_s00b19440*)SPORE_ALLOC(n * 0x38);
  else data = 0;
  mpBegin = data;
  mpEnd = data;
  mpCapacity = data + n;
  return this;
}

// ---- supporting types for StrTree::LowerBound (0x00b19cb0) ----
struct RBNodeBase_s00b19cb0 {
  RBNodeBase_s00b19cb0* mpNodeRight;   // +0
  RBNodeBase_s00b19cb0* mpNodeLeft;    // +4
  RBNodeBase_s00b19cb0* mpNodeParent;  // +8
  char mColor;                         // +0xc
};
int __cdecl FUN_005f7870(const char* a, const char* b, unsigned n);  // 0x005f7870 (eastl::Compare)
namespace eastl {
__declspec(noinline) inline int Compare(const char* p1, const char* p2, size_t n) { return memcmp(p1, p2, n); }  // 0x005f7870
}
struct StrTreeNode_s00b19cb0 : RBNodeBase_s00b19cb0 {
  string8_s00b19440 mKey;              // +0x10
};
struct StrTreeIterator_s00b19cb0 {
  StrTreeNode_s00b19cb0* mpNode;
  explicit StrTreeIterator_s00b19cb0(const RBNodeBase_s00b19cb0* p) : mpNode((StrTreeNode_s00b19cb0*)p) {}
  StrTreeIterator_s00b19cb0(const StrTreeIterator_s00b19cb0& x) : mpNode(x.mpNode) {}
};
struct StrTree_s00b19cb0 {
  int mCompare;
  RBNodeBase_s00b19cb0 mAnchor;        // +4
  StrTreeIterator_s00b19cb0 lower_bound(const string8_s00b19440& key);
};
template <typename T> inline const T& MinAlt_s00b19cb0(const T& a, const T& b) { return b < a ? b : a; }
inline int CompareStrings_s00b19cb0(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2) {
  const int n1 = (int)(pEnd1 - pBegin1);
  const int n2 = (int)(pEnd2 - pBegin2);
  const int nMin = MinAlt_s00b19cb0(n1, n2);
  const int cmp = eastl::Compare(pBegin1, pBegin2, (size_t)nMin);
  return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}
inline bool operator<(const string8_s00b19440& a, const string8_s00b19440& b) {
  return CompareStrings_s00b19cb0(a.mpBegin, a.mpEnd, b.mpBegin, b.mpEnd) < 0;
}

// @ 0x00b19cb0
StrTreeIterator_s00b19cb0 StrTree_s00b19cb0::lower_bound(const string8_s00b19440& key) {
  StrTreeNode_s00b19cb0* pCurrent = (StrTreeNode_s00b19cb0*)mAnchor.mpNodeParent;
  RBNodeBase_s00b19cb0* pRangeEnd = &mAnchor;
  while (pCurrent) {
    if (!(pCurrent->mKey < key)) {
      pRangeEnd = pCurrent;
      pCurrent = (StrTreeNode_s00b19cb0*)pCurrent->mpNodeLeft;
    } else
      pCurrent = (StrTreeNode_s00b19cb0*)pCurrent->mpNodeRight;
  }
  return StrTreeIterator_s00b19cb0(pRangeEnd);
}

// 0x00b1a290: ported from slice s00b19440
// ---------------------------------------------------------------------------
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
namespace port_00b1a290 {
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, pSourceEnd - pSource);
    return pDestination + (pSourceEnd - pSource);
}
struct ReserveTag {};
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    String() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
    String(unsigned n, ReserveTag) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        Reserve(n + 1);
        *mpEnd = 0;
    }
    __declspec(noinline) void Reserve(unsigned n)                    // 0x00475ab0
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __declspec(noinline) String& append(const char* pFirst, const char* pLast)  // 0x00455d60
    {
        if (pFirst != pLast) {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned n = (unsigned)(pLast - pFirst);
            const unsigned nCapacity = (unsigned)((mpCapacity - mpBegin) - 1);
            const unsigned nNewSize = nOldSize + n;
            if (nNewSize > nCapacity) {
                const unsigned nGrow = nCapacity > 8 ? 2 * nCapacity : 8;
                const unsigned nLength = nGrow < nNewSize ? nNewSize : nGrow;
                char* const pNewBegin = (char*)operator new[](nLength + 1, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
                char* pNewEnd = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
                pNewEnd = CharStringUninitializedCopy(pFirst, pLast, pNewEnd);
                *pNewEnd = 0;
                if (mpCapacity - mpBegin > 1 && mpBegin)
                    operator delete[](mpBegin);
                mpBegin = pNewBegin;
                mpEnd = pNewEnd;
                mpCapacity = pNewBegin + nLength + 1;
            } else {
                CharStringUninitializedCopy(pFirst + 1, pLast, mpEnd + 1);
                mpEnd[n] = 0;
                *mpEnd = *pFirst;
                mpEnd += n;
            }
        }
        return *this;
    }
    String& assign(const char* p) { ((BasicString*)this)->assign(p, p + strlen(p)); return *this; }
    const char* c_str() const { return mpBegin; }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    String mKey;            // +0x10
    int    mValue;          // +0x20
};
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    ValueNode* operator->() const { return (ValueNode*)mpNode; }
};
// eastl::map<string, ...>
struct NameMap {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    Iterator end() const { return Iterator(&mAnchor); }
    Iterator find(const String& key) const;
};
// Its body is here, as in the original template: cl then knows that the lookup does not change the key.
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = ::eastl::Compare(a.mpBegin, b.mpBegin, Min(nLengthA, nLengthB));
    return nResult ? nResult : nLengthA < nLengthB ? -1 : nLengthA > nLengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return Compare(a, b) < 0; }
__declspec(noinline) Iterator NameMap::find(const String& key) const
{
    const Node* pCurrent = mAnchor.mpNodeParent;
    const Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!(((const ValueNode*)pCurrent)->mKey < key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    if (pRangeEnd != &mAnchor && !(key < ((const ValueNode*)pRangeEnd)->mKey))
        return Iterator(pRangeEnd);
    return Iterator(&mAnchor);
}
extern NameMap gNames;      // 0x01568530

__declspec(noinline) int __cdecl FindIndex(const char* pName)
{
    const Iterator it = gNames.find(String(pName));
    if (it.mpNode != gNames.end().mpNode)
        return it->mValue;
    return -1;
}
// The copy of 0x00555020 is not verified against retail.
__declspec(noinline) inline bool __cdecl operator==(const String& a, const char* b)  // 0x00555020
{
    const unsigned n = (unsigned)strlen(b);
    return n == (unsigned)(a.mpEnd - a.mpBegin) && memcmp(a.mpBegin, b, n) == 0;
}
__declspec(noinline) String __cdecl operator+(const String& a, const String& b)  // 0x00618890
{
    String result((unsigned)((a.mpEnd - a.mpBegin) + (b.mpEnd - b.mpBegin)), ReserveTag());
    result.append(a.mpBegin, a.mpEnd);
    result.append(b.mpBegin, b.mpEnd);
    return result;
}

// @ 0x00b1a290
__declspec(noinline) int __cdecl FindByName(const String& name)
{
    if (name == "TerrainObject")
        return 0;
    const String path(String("c") + name);
    return FindIndex(path.c_str());
}
}  // namespace port_00b1a290

// @ 0x00b1a350
Elem38Vector_s00b19440::Elem38Vector_s00b19440(const Elem38Vector_s00b19440& o) {
  DoAllocate((unsigned)(o.mpEnd - o.mpBegin), (void*)&o.mAllocator);
  mpEnd = UninitializedCopyPtr(o.mpBegin, o.mpEnd, mpBegin);
}
// ---- items of slice s00b19440 end ----

// ---- functions migrated from s00b1a7b0 ----
// ---- items of slice s00b1a7b0 begin ----
struct string8_s00b1a7b0 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  string8_s00b1a7b0() {
    mpBegin = gEmptyString;
    mpEnd = gEmptyString;
    mpCapacity = gEmptyString + 1;
  }
  // copy: capacity n+1, memcpy, terminate
  string8_s00b1a7b0(const char* b, const char* e) {
    unsigned n = (unsigned)(e - b);
    unsigned cap = n + 1;
    if (cap > 1) {
      mpBegin = (char*)SPORE_ALLOC(cap);
      mpCapacity = mpBegin + cap;
    } else {
      mpBegin = gEmptyString;
      mpCapacity = gEmptyString + 1;
    }
    mpEnd = mpBegin;
    memcpy(mpBegin, b, n);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  ~string8_s00b1a7b0() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
  string8_s00b1a7b0 substr(unsigned pos, unsigned n) const;  // 0x006082a0
};

// ------------------------------------------------------------------ Elem38: 0x38-byte vector element (string first)
struct Elem38 {
  string8_s00b1a7b0 name;          // +0x00
  int pad0c;                       // +0x0c (not copied by operator=)
  int f10, f14, f18, f1c, f20;     // +0x10
  char f24;                        // +0x24
  char pad25[3];
  int f28, f2c, f30, f34;          // +0x28
  Elem38(const Elem38& o);                 // 0x00b1a0f0
  Elem38& __thiscall operator=(const Elem38& o);  // 0x00b19d40
};

// helpers (cdecl) shared by the vector<Elem38> instances
Elem38* __cdecl Elem38_Copy(Elem38* first, Elem38* last, Elem38* dest);          // 0x00b19df0 (eastl::copy)
Elem38* __cdecl Elem38_CopyBackward(Elem38* first, Elem38* last, Elem38* dest);  // 0x00b19e70
Elem38* __cdecl Elem38_UninitCopy(Elem38* first, Elem38* last, Elem38* dest);    // 0x00b1a210
void __cdecl Elem38_UninitCopyGuard(Elem38* first, Elem38* last, Elem38* dest);  // 0x00b19da0
Elem38* __cdecl Elem38_UninitCopy5(void* tmp, Elem38* first, Elem38* last, Elem38* dest, const void* vec);  // 0x00b1a1d0

struct Elem38Vector {
  Elem38* mpBegin;
  Elem38* mpEnd;
  Elem38* mpCapacity;
  Elem38* __thiscall DoAllocateAndCopy(unsigned n, Elem38* first, Elem38* last);  // 0x00b1a540
  void __thiscall Destruct(Elem38* first, Elem38* last);                             // 0x00b1a190
  void __thiscall DoFree(Elem38* p) {}
  Elem38Vector(const Elem38Vector& x);              // 0x00b1a350
  Elem38Vector& operator=(const Elem38Vector& x);   // 0x00b1a7b0
  void DoInsertValue(Elem38* position, const Elem38& value);  // 0x00b1a900
};

static inline void Elem38Free_s00b1a7b0(Elem38* p) {
  if (p && ((int*)p)[-1]) delete[] (char*)p;
}
__forceinline TransitionVector& TransitionVector::operator=(const TransitionVector& x) {  // 0x00b1a7b0
  *(Elem38Vector*)this = *(const Elem38Vector*)&x;
  return *this;
}

struct E38Tag_s00b1a7b0 { E38Tag_s00b1a7b0() {} };
template <class P> struct E38It_s00b1a7b0 {
    P mIterator;
    explicit E38It_s00b1a7b0(P p) : mIterator(p) {}
};
E38It_s00b1a7b0<Elem38*> __cdecl E38UninitCopy_s00b1a7b0(E38It_s00b1a7b0<const Elem38*> first, E38It_s00b1a7b0<const Elem38*> last, E38It_s00b1a7b0<Elem38*> dest, E38Tag_s00b1a7b0);   // 0x00b1a1d0
inline Elem38* E38UCP_s00b1a7b0(const Elem38* first, const Elem38* last, Elem38* result)
{
    const E38It_s00b1a7b0<Elem38*> i(E38UninitCopy_s00b1a7b0(E38It_s00b1a7b0<const Elem38*>(first), E38It_s00b1a7b0<const Elem38*>(last), E38It_s00b1a7b0<Elem38*>(result), E38Tag_s00b1a7b0()));
    return i.mIterator;
}

// @ 0x00b1a7b0
__declspec(noinline) Elem38Vector& Elem38Vector::operator=(const Elem38Vector& x) {
  if (&x != this) {
    const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
      Elem38* const pNewData = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
      Destruct(mpBegin, mpEnd);
      Elem38Free_s00b1a7b0(mpBegin);
      mpBegin = pNewData;
      mpCapacity = mpBegin + n;
    } else if (n > (unsigned)(mpEnd - mpBegin)) {
      Elem38_Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
      E38UCP_s00b1a7b0(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
    } else {
      Elem38* const pNewEnd = Elem38_Copy(x.mpBegin, x.mpEnd, mpBegin);
      Destruct(pNewEnd, mpEnd);
    }
    mpEnd = mpBegin + n;
  }
  return *this;
}

static __forceinline Elem38* UCopy_s00b1a7b0(Elem38* first, Elem38* last, Elem38* dest) {
  Elem38* r = Elem38_UninitCopy(first, last, dest);
  Elem38_UninitCopyGuard(first, last, dest);
  return r;
}

// @ 0x00b1a900
// insert one element at position: shift up by one when there is room, otherwise grow to double capacity.
void Elem38Vector::DoInsertValue(Elem38* position, const Elem38& value) {
  if (mpEnd != mpCapacity) {
    const Elem38* pValue = &value;
    if (&value >= position && &value < mpEnd) ++pValue;
    if (mpEnd) new (mpEnd) Elem38(*(mpEnd - 1));
    Elem38_CopyBackward(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
    const unsigned nNewSize = nPrevSize ? nPrevSize * 2 : 1;
    volatile Elem38* pNewDataV = nNewSize ? (Elem38*)SPORE_ALLOC(nNewSize * sizeof(Elem38)) : 0;
    Elem38* pNewData = (Elem38*)pNewDataV;
    Elem38* pNewEnd = UCopy_s00b1a7b0(mpBegin, position, pNewData);
    if (pNewEnd) new (pNewEnd) Elem38(value);
    Elem38* pTail = pNewEnd + 1;
    pNewEnd = UCopy_s00b1a7b0(position, mpEnd, pTail);
    Elem38Free_s00b1a7b0(mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
    mpCapacity = pNewData + nNewSize;
  }
}

struct RBNodeBase_s00b1a7b0 {
  RBNodeBase_s00b1a7b0* mpNodeRight;   // +0
  RBNodeBase_s00b1a7b0* mpNodeLeft;    // +4
  RBNodeBase_s00b1a7b0* mpNodeParent;  // +8
  char mColor;               // +0xc
};
struct IntVecNode : RBNodeBase_s00b1a7b0 {  // map<int, vector<Elem38>>, node size 0x28
  int first;                      // +0x10
  Elem38Vector second;            // +0x14
  char pad[4];
};

// ------------------------------------------------------------------ map<int, vector<Elem38>>
struct IntVecPair_s00b1a7b0 {  // eastl::pair<int, vector<Elem38>>
  int first;
  Elem38Vector second;
  IntVecPair_s00b1a7b0(const IntVecPair_s00b1a7b0& x) : first(x.first), second(x.second) {}
};

struct IntVecMap {
  int mDummy;
  IntVecNode* __thiscall DoCreateNodeCopy(const IntVecNode* src, IntVecNode* parent);  // 0x00b1aca0
  IntVecNode* DoCopySubtree(const IntVecNode* src, IntVecNode* dest);                   // 0x00b1b6c0
  IntVecNode* IntVecDoCopySubtree_s00b1b6c0(const IntVecNode* src, IntVecNode* dest);
  void DoNuke(IntVecNode* pNode);                                                       // 0x00b1b830
};

// @ 0x00b1aca0
IntVecNode* IntVecMap::DoCreateNodeCopy(const IntVecNode* src, IntVecNode* parent) {
  const IntVecPair_s00b1a7b0& value = *(const IntVecPair_s00b1a7b0*)&src->first;
  IntVecNode* node = (IntVecNode*)SPORE_ALLOC(0x28);
  new (&node->first) IntVecPair_s00b1a7b0(value);
  node->mpNodeParent = parent;
  node->mpNodeRight = 0;
  node->mpNodeLeft = 0;
  node->mColor = src->mColor;
  return node;
}
// ---- items of slice s00b1a7b0 end ----

// ---- supporting types for IntStringMap::DoCopySubtree (0x00b1aa50) ----
struct RBNodeBase {
  RBNodeBase* mpNodeRight;   // +0
  RBNodeBase* mpNodeLeft;    // +4
  RBNodeBase* mpNodeParent;  // +8
  char mColor;               // +0xc
};
struct IntStringNode : RBNodeBase {  // map<int, string8>, node size 0x24
  int first;                         // +0x10
  string8_s00b1a7b0 second;           // +0x14
  char pad[4];
};
struct IntStringMap {
  int mDummy;
  IntStringNode* __thiscall DoCreateNodeCopy(const IntStringNode* src, IntStringNode* parent);  // 0x00b1a5a0
  IntStringNode* DoCopySubtree(const IntStringNode* src, IntStringNode* dest);  // 0x00b1aa50
};

struct tString_s00b1aa50 {  // eastl::string
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  __forceinline tString_s00b1aa50(const tString_s00b1aa50& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  __forceinline void AllocateSelf(unsigned n) {
    if (n > 1) {
      mpBegin = (char*)SPORE_ALLOC(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = gEmptyString;
      mpEnd = mpBegin;
      mpCapacity = gEmptyString + 1;
    }
  }
  __forceinline void RangeInitialize(const char* first, const char* last) {
    const unsigned n = (unsigned)(last - first);
    AllocateSelf(n + 1);
    char* const dest = mpBegin;
    memcpy(dest, first, (unsigned)(last - first));
    mpEnd = dest + n;
    *mpEnd = 0;
  }
};
struct tValue_s00b1aa50 {  // eastl::pair<const int, string>
  int first;
  tString_s00b1aa50 second;
  __forceinline tValue_s00b1aa50(const tValue_s00b1aa50& x) : first(x.first), second(x.second) {}
};

// @ 0x00b1aa50
IntStringNode* IntStringMap::DoCopySubtree(const IntStringNode* pNodeSource, IntStringNode* pNodeDest) {
  IntStringNode* const pNewNodeRoot = DoCreateNodeCopy(pNodeSource, pNodeDest);
  if (pNodeSource->mpNodeRight)
    pNewNodeRoot->mpNodeRight = DoCopySubtree((const IntStringNode*)pNodeSource->mpNodeRight, pNewNodeRoot);
  for (pNodeSource = (const IntStringNode*)pNodeSource->mpNodeLeft, pNodeDest = pNewNodeRoot; pNodeSource;
       pNodeSource = (const IntStringNode*)pNodeSource->mpNodeLeft) {
    IntStringNode* const pNewNode = (IntStringNode*)SPORE_ALLOC(0x24);
    ::new (&pNewNode->first) tValue_s00b1aa50(*(const tValue_s00b1aa50*)&pNodeSource->first);
    pNewNode->mpNodeRight = 0;
    pNewNode->mpNodeLeft = 0;
    pNewNode->mpNodeParent = pNodeDest;
    pNewNode->mColor = pNodeSource->mColor;
    pNodeDest->mpNodeLeft = pNewNode;
    if (pNodeSource->mpNodeRight)
      pNewNode->mpNodeRight = DoCopySubtree((const IntStringNode*)pNodeSource->mpNodeRight, pNewNode);
    pNodeDest = pNewNode;
  }
  return pNewNodeRoot;
}

// supporting types for StrMap::insert (0x00b1aba0)
struct string8 { char* mpBegin; char* mpEnd; char* mpCapacity; };
struct StrKeyedValue { string8 first; };
struct StrNode : RBNodeBase { string8 key; };
struct Iter { RBNodeBase* mpNode; Iter(RBNodeBase* p) : mpNode(p) {} };
struct InsertResult { RBNodeBase* first; bool second; InsertResult(RBNodeBase* p, bool b) : first(p), second(b) {} };
struct TrueTag_00b1aba0 {};
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base* p); }
static __forceinline RBNodeBase* RBTreeDecrement(RBNodeBase* p) { return (RBNodeBase*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)p); }          // 0x009215c0
extern "C" bool __cdecl CompareStringSlices(const void* a, const void* b) throw(...);  // 0x00812210
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
template <typename T> static inline const T& MinAlt(const T& a, const T& b) { return (b < a) ? b : a; }
static inline int CompareStrings(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = MinAlt(n1, n2);
    const int cmp = eastl::Compare(pBegin1, pBegin2, (unsigned)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}
struct StrMap {
  int mDummy;
  RBNodeBase mAnchor;
  unsigned mnSize;
  Iter __thiscall DoInsertValueImpl(RBNodeBase* pParent, const StrKeyedValue& value, bool bForceToLeft);  // 0x00b1a600
  InsertResult StrMapInsert_s00b1aba0(const StrKeyedValue& value, int hint);
};

// @ 0x00b1aba0
InsertResult StrMap::StrMapInsert_s00b1aba0(const StrKeyedValue& value, int) {
  StrNode* pCurrent = (StrNode*)mAnchor.mpNodeParent;
  RBNodeBase* pLowerBound = &mAnchor;
  bool bValueLessThanNode = true;
  while (pCurrent) {
    bValueLessThanNode = CompareStrings(value.first.mpBegin, value.first.mpEnd, pCurrent->key.mpBegin, pCurrent->key.mpEnd) < 0;
    pLowerBound = pCurrent;
    pCurrent = (StrNode*)(bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
  }
  RBNodeBase* const pParent = pLowerBound;
  if (bValueLessThanNode) {
    if (pLowerBound != mAnchor.mpNodeLeft)
      pLowerBound = RBTreeDecrement(pLowerBound);
    else {
      const Iter it(DoInsertValueImpl(pLowerBound, value, false));
      return InsertResult(it.mpNode, true);
    }
  }
  if (CompareStringSlices(&((StrNode*)pLowerBound)->key, &value.first)) {
    const Iter it(DoInsertValueImpl(pParent, value, false));
    return InsertResult(it.mpNode, true);
  }
  return InsertResult(pLowerBound, false);
}

// supporting types for FindClosestGameData (0x00b1add0)
struct IPositionComponent {
  virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
  virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();
  virtual const float* GetPosition();  // +0x2c
};
struct IGameData {
  virtual void p0(); virtual void p1(); virtual void p2();
  virtual IPositionComponent* QueryInterface(unsigned id);  // +0xc
};
struct GameDataPtrVec { IGameData** mpBegin; IGameData** mpEnd; IGameData** mpCapacity; IGameData*& operator[](unsigned i) { return mpBegin[i]; } };
struct GameDataVector { int pad; GameDataPtrVec vec; };
struct cTerrainCameraController { const float* __thiscall GetAnchorDirection1();  // 0x00b10260
};
struct cGameNounManager_s00b1add0 {
  GameDataVector* __thiscall FUN_00b21340(void (*fa)(), void (*fb)(), void (*fc)(), void (*fd)(), int kind);  // 0x00b21340
};
static __forceinline cTerrainCameraController* GetTerrainCameraController() { return (cTerrainCameraController*)SP::ActiveGameCamera(); }  // 0x00b3d280
static __forceinline cGameNounManager_s00b1add0* NounManager() { return (cGameNounManager_s00b1add0*)SP::NounManager(); }                         // 0x00b3d300
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();   // 0x00cd7d10
void FUN_00d3d420(); void FUN_00b1a4c0();
struct VObj;
bool CheckId(VObj* o, int a);   // 0x00b1e520

// The squared distance from an object to a position, FLT_MAX for an object without a position.
static __forceinline float DistanceSquared_b1add0(IGameData* const& obj, const Vec3_b181d0& from)
{
    IPositionComponent* comp = obj ? obj->QueryInterface(0x1186577) : 0;
    float result = 3.4028234663852886e+38f;
    if (comp) {
        const Vec3_b181d0& p = *(const Vec3_b181d0*)comp->GetPosition();
        const float dx = p.x - from.x;
        const float dy = p.y - from.y;
        const float dz = p.z - from.z;
        result = dx * dx + dy * dy + dz * dz;
    }
    return result;
}
// @ 0x00b1add0
void* FindClosestGameData_s00b1add0(unsigned key, int flags) {
  const float* a = GetTerrainCameraController()->GetAnchorDirection1();
  Vec3_b181d0 from;
  from.x = a[0]; from.y = a[1]; from.z = a[2];
  IGameData* best = 0;
  float bestD = 0.0f;
  GameDataPtrVec& v = NounManager()->FUN_00b21340(
      (void (*)())CreateGameDataVector, FUN_00d3d420, FUN_00b1a4c0, (void (*)())CheckId, (int)key)->vec;
  const unsigned n = (unsigned)(v.mpEnd - v.mpBegin);
  for (unsigned i = 0; i < n; i++) {
    IGameData* const member = v.mpBegin[i];
    if (CheckPawnFlags((IObj*)member, (u8)flags)) {
      const float d = DistanceSquared_b1add0(v.mpBegin[i], from);
      if (best == 0 || bestD > d) {
        best = v.mpBegin[i];
        bestD = d;
      }
    }
  }
  return best;
}

// ---- supporting types for OnInputMessage (0x00b1af20) ----
#define PVMF(n) virtual void pvm_##n();
struct Variant_s00b1af20 {
  char data[16];     // +0
  uint16_t flags;    // +0x10
  uint16_t typeId;   // +0x12
  __forceinline Variant_s00b1af20& operator=(const Variant_s00b1af20& rhs) {  // 0x00542b80
    *(EA::Variant*)this = *(const EA::Variant*)&rhs;
    return *this;
  }
  __forceinline void Destruct(bool b) { ((EA::Variant*)this)->Destruct(b); }  // 0x0093db80
};
struct IMsgArgs_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3)
  virtual unsigned Count();                      // +0x10
  PVMF(5) PVMF(6)
  virtual const Variant_s00b1af20& Get(unsigned i);    // +0x1c
};
struct IMsgTarget_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3) PVMF(4) PVMF(5) PVMF(6) PVMF(7) PVMF(8) PVMF(9) PVMF(10)
  virtual void Reset(int a);                     // +0x2c
};
struct IMessage_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3)
  virtual IMsgArgs_s00b1af20* GetArgs();         // +0x10
  virtual IMsgTarget_s00b1af20* GetTarget();     // +0x14
};
struct ITerrainSource_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3) PVMF(4) PVMF(5) PVMF(6) PVMF(7) PVMF(8) PVMF(9)
  PVMF(10) PVMF(11) PVMF(12) PVMF(13) PVMF(14)
  virtual void GetPosition(Vec3* out, int a);    // +0x3c
};
struct ITerrainCursor_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3) PVMF(4) PVMF(5) PVMF(6) PVMF(7)
  PVMF(8) PVMF(9) PVMF(10) PVMF(11) PVMF(12) PVMF(13)
  virtual void WorldToTerrain(Vec3* p);          // +0x38
};
struct cTerrainCursor_s00b1af20 { char pad[0x34]; ITerrainCursor_s00b1af20 mCursor; };
struct cTribeInputStrategy_s00b1af20 { void FUN_00cd0aa0(); };  // 0x00cd0aa0
struct cTribeModeStrategy_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3) PVMF(4) PVMF(5) PVMF(6) PVMF(7)
  PVMF(8) PVMF(9) PVMF(10) PVMF(11) PVMF(12) PVMF(13) PVMF(14) PVMF(15)
  PVMF(16) PVMF(17) PVMF(18) PVMF(19) PVMF(20) PVMF(21) PVMF(22) PVMF(23)
  PVMF(24) PVMF(25) PVMF(26) PVMF(27)
  virtual cTribeInputStrategy_s00b1af20* GetInputStrategy(IGameData* obj);  // +0x70
};
struct cCameraCtl_s00b1af20 { __forceinline void FUN_00b13bb0(Vec3* p, int a) { ((cTerrainCameraController_b137d0*)this)->FUN_00b13bb0((Quat_b137d0*)p, a); } };  // 0x00b13bb0
struct cInputOwner_s00b1af20 {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3) PVMF(4) PVMF(5) PVMF(6) PVMF(7) PVMF(8) PVMF(9) PVMF(10) PVMF(11)
  virtual void OnInput(unsigned ev, int v, IGameData* obj, const Vec3* pos, unsigned objFlags, unsigned keyMod);  // +0x30
};
struct cInputHandler_s00b1af20 {  // lives at cInputOwner + 8
  virtual void h0();
  bool OnInputMessage_s00b1af20(unsigned msgID, IMessage_s00b1af20* msg);  // 0x00b1af20
};
static __forceinline ITerrainSource_s00b1af20* GetTerrainSource() { return (ITerrainSource_s00b1af20*)SP::GameViewManager(); }          // 0x00b3d240
int __cdecl GetUniverseContext();                      // 0x01021080
int __cdecl FUN_00b19a90(const string8_s00b19440* s);  // 0x00b19a90
unsigned __cdecl FUN_00b19a50(const string8_s00b19440* s);  // 0x00b19a50
int __cdecl FUN_00b1a250(const string8_s00b19440* s);  // 0x00b1a250
int __cdecl FUN_00b19ef0(const string8_s00b19440* s);  // 0x00b19ef0
static __forceinline int FUN_00b1a290(const string8_s00b19440* s) { return port_00b1a290::FindByName(*(const port_00b1a290::String*)s); }  // 0x00b1a290
unsigned __cdecl FUN_00b19ad0(const string8_s00b19440* s);  // 0x00b19ad0
namespace SP { void* TribeModeStrategy(); }  // 0x00cd40b0
static __forceinline cTribeModeStrategy_s00b1af20* GetTribeModeStrategy() { return (cTribeModeStrategy_s00b1af20*)SP::TribeModeStrategy(); }
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);

struct cMessageString {   // eastl::string
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  void* mAllocator;
  static __forceinline char* CopyChars(const char* pFirst, const char* pLast, char* pDest) {
    memcpy(pDest, pFirst, (unsigned)(pLast - pFirst));
    return pDest + (pLast - pFirst);
  }
  void AllocateSelf(unsigned n) {
    if (n > 1) {
      mpBegin = (char*)SPORE_ALLOC(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = gEmptyString;
      mpEnd = mpBegin;
      mpCapacity = mpBegin + 1;
    }
  }
  void RangeInitialize(const char* pBegin, const char* pEnd) {
    const unsigned n = (unsigned)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CopyChars(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  cMessageString() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
  cMessageString(const cMessageString& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  cMessageString(const char* pBegin, const char* pEnd) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(pBegin, pEnd); }
  ~cMessageString() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
  unsigned length() const { return (unsigned)(mpEnd - mpBegin); }
  cMessageString substr(unsigned position, unsigned n) const;   // 0x006082a0
  static __forceinline const char* FindFirstOf(const char* p1Begin, const char* p1End, const char* p2Begin, const char* p2End) {
    for (; p1Begin != p1End; ++p1Begin)
      for (const char* pTemp = p2Begin; pTemp != p2End; ++pTemp)
        if (*p1Begin == *pTemp)
          return p1Begin;
    return p1End;
  }
  __forceinline unsigned find_first_of(const char* p, unsigned position, unsigned n) const {
    if (position < length()) {
      const char* const pBegin = mpBegin + position;
      const char* const pResult = FindFirstOf(pBegin, mpEnd, p, p + n);
      if (pResult != mpEnd)
        return (unsigned)(pResult - mpBegin);
    }
    return (unsigned)-1;
  }
};
struct cMessageVariant {
  union { char mData[16]; cMessageString* mpString; };
  uint16_t mFlags;
  uint16_t mTypeId;
  cMessageVariant(const cMessageVariant& x) { mTypeId = 0x12; mFlags = 0xb; *(EA::Variant*)this = *(const EA::Variant*)&x; }
  ~cMessageVariant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
  const cMessageString& GetString8() const {
    if (mTypeId == 0x12 || mTypeId == 0x10) {
      if (mFlags & 0x30) return *mpString;
      return *(const cMessageString*)(mTypeId ? this : 0);
    }
    static cMessageString sEmpty;
    return sEmpty;
  }
};
struct cGameViewPositions {
  PVMF(0) PVMF(1) PVMF(2) PVMF(3) PVMF(4) PVMF(5) PVMF(6) PVMF(7) PVMF(8) PVMF(9)
  PVMF(10) PVMF(11) PVMF(12) PVMF(13) PVMF(14)
  virtual cSPVector3 GetHoveredPosition(int n);  // +0x3c
};
// The bodies of 0x00b1af20's helpers are here so that cl sees that they keep no addresses.
char* __cdecl SearchBytes(const char*, const char*, const char*, const char*);
struct StringIntMap;
extern StringIntMap gMenuNames;                     // 0x015680cc
extern "C" long __cdecl atol(const char*);
struct NameValue_s00b19a50 { const char* mpName; int mValue; };
extern NameValue_s00b19a50 gKeyModNames[9];        // 0x015681c0
extern NameValue_s00b19a50 gEventNames[11];        // 0x01568208
extern NameValue_s00b19a50 gObjectFlagNames[10];   // 0x01568260
// @ 0x00b19a50
__declspec(noinline) inline unsigned __cdecl FUN_00b19a50(const string8_s00b19440* s) {
  for (unsigned i = 0; i < 9; i++)
    if (*(const port_00b1a290::String*)s == gKeyModNames[i].mpName) return gKeyModNames[i].mValue;
  return 0;
}
// @ 0x00b19a90
__declspec(noinline) inline int __cdecl FUN_00b19a90(const string8_s00b19440* s) {
  for (unsigned i = 0; i < 11; i++)
    if (*(const port_00b1a290::String*)s == gEventNames[i].mpName) return gEventNames[i].mValue;
  return 0;
}
// @ 0x00b19ad0
__declspec(noinline) inline unsigned __cdecl FUN_00b19ad0(const string8_s00b19440* s) {
  for (unsigned i = 0; i < 10; i++)
    if (*(const port_00b1a290::String*)s == gObjectFlagNames[i].mpName) return gObjectFlagNames[i].mValue;
  return 0;
}
// {string8 name -> int} map: walk it in order and return the value of the entry named `key`.
struct NameNode_s00b19b10 : RBNodeBase_s00b19cb0 {
  int mValue;                          // +0x10
  string8_s00b19440 mName;             // +0x14
};
struct NameMap_s00b19b10 {
  int mCompare;
  RBNodeBase_s00b19cb0 mAnchor;        // +4
};

// @ 0x00b19b10
int __cdecl FUN_00b19b10(void* container, const char* key) {
  RBNodeBase_s00b19cb0* const end = &((NameMap_s00b19b10*)container)->mAnchor;
  RBNodeBase_s00b19cb0* n = ((NameMap_s00b19b10*)container)->mAnchor.mpNodeLeft;
  while (n != end) {
    if (*(const port_00b1a290::String*)&((NameNode_s00b19b10*)n)->mName == key) return ((NameNode_s00b19b10*)n)->mValue;
    n = (RBNodeBase_s00b19cb0*)RBTreeIncrement((RBNode*)n);
  }
  return -1;
}
extern NameValue_s00b19a50 gKeyNames[27];           // 0x015680e8
__declspec(noinline) inline int string8_s00b19440::Find(const char* lit, int pos) const {  // 0x00841d00
  const unsigned length = (unsigned)strlen(lit);
  const char* const pBegin = mpBegin;
  const char* const pEnd = mpEnd;
  if (length + pos <= (unsigned)(pEnd - pBegin)) {
    const char* const pFound = SearchBytes(pBegin + pos, pEnd, lit, lit + length);
    if (pFound != pEnd || length == 0)
      return (int)(pFound - pBegin);
  }
  return -1;
}
static __forceinline int FindKeyValue_s00b19ef0(const string8_s00b19440* s) {
  unsigned i = 0;
  do {
    if (*(const port_00b1a290::String*)s == gKeyNames[i].mpName) return gKeyNames[i].mValue;
  } while (++i < 27);
  return 0;
}

// @ 0x00b19ef0
__declspec(noinline) inline int __cdecl FUN_00b19ef0(const string8_s00b19440* s) {
  int value = 0;
  int result = FindKeyValue_s00b19ef0(s);
  value = result;
  if (result != 0) return result;
  {
    if (s->Find("0x", 0) != -1)
      sscanf(s->mpBegin, "%x", &value);
    else
      value = (signed char)s->mpEnd[-1];
  }
  return value;
}

// cMessageString::substr and the function below are not verified against retail.
__declspec(noinline) inline int __cdecl FUN_00b1a250(const string8_s00b19440* s) {
  const port_00b1a290::NameMap& names = (const port_00b1a290::NameMap&)gMenuNames;
  const port_00b1a290::Iterator it = names.find(*(const port_00b1a290::String*)s);
  if (it.mpNode != names.end().mpNode)
    return it->mValue;
  return atol(s->mpBegin);
}
__declspec(noinline) inline cMessageString cMessageString::substr(unsigned position, unsigned n) const {   // 0x006082a0
  const unsigned rest = (unsigned)(mpEnd - mpBegin) - position;
  return cMessageString(mpBegin + position, mpBegin + position + (n < rest ? n : rest));
}
// @ 0x00b1af20
bool cInputHandler_s00b1af20::OnInputMessage_s00b1af20(unsigned msgID, IMessage_s00b1af20* msg) {
  if (msgID != 0x2168a93)
    return true;

  IMsgTarget_s00b1af20* target = msg->GetTarget();
  IMsgArgs_s00b1af20* args = msg->GetArgs();
  target->Reset(0);
  unsigned count = args->Count();
  unsigned eventId = 12;
  int nValue = 0;
  unsigned objFlags = 0;
  unsigned keyMod = 0;
  int objectKey = 0;
  IGameData* obj = 0;
  cSPVector3 pos = ((cGameViewPositions*)SP::GameViewManager())->GetHoveredPosition(0);

  for (unsigned i = 0; i < count; i++) {
    cMessageString text(cMessageVariant((const cMessageVariant&)args->Get(i)).GetString8());
    int colon = (int)text.find_first_of(":", 0, 1);
    if (colon != -1) {
      cMessageString key = text.substr(0, colon);
      cMessageString val = text.substr(colon + 1, text.length());
      const string8_s00b19440* const name = (const string8_s00b19440*)&key;
      const string8_s00b19440* const value = (const string8_s00b19440*)&val;
      if (FUN_00b198f0("TerrainPos", name)) {
        cSPVector3 p;
        sscanf(val.mpBegin, "%f,%f,%f", &p.x, &p.y, &p.z);
        pos = p;
      } else if (FUN_00b198f0("Event", name)) {
        eventId = FUN_00b19a90(value);
      } else if (FUN_00b198f0("KeyMod", name)) {
        keyMod |= FUN_00b19a50(value);
      } else if (FUN_00b198f0("Value", name)) {
        if (eventId == 9)
          nValue = FUN_00b1a250(value);
        else
          nValue = FUN_00b19ef0(value);
      } else if (FUN_00b198f0("Object", name)) {
        objectKey = FUN_00b1a290(value);
      } else if (FUN_00b198f0("ObjectFlag", name)) {
        objFlags |= FUN_00b19ad0(value);
      }
    }
  }

  if (objectKey) {
    obj = (IGameData*)FindClosestGameData_s00b1add0(objectKey, objFlags);
    if (!obj)
      return true;
    cSPVector3 world(*(const cSPVector3*)obj->QueryInterface(0x1186577)->GetPosition());
    ((cTerrainCursor_s00b1af20*)GetGameTerrainCursor())->mCursor.WorldToTerrain((Vec3*)&world);
    if (GetTerrainCameraController())
      ((cTerrainCameraController_b137d0*)SP::ActiveGameCamera())->FUN_00b13bb0((Quat_b137d0*)&world, 0);
  } else if (!GetUniverseContext()) {
    pos = PickPosition(objFlags);
  }

  if (eventId != 12) {
    ((cInputOwner_s00b1af20*)((char*)this - 8))->OnInput(eventId, nValue, obj, (const Vec3*)&pos, objFlags, keyMod);
    if (GetCurrentGameMode() == 0x1654c02)
      GetTribeModeStrategy()->GetInputStrategy(obj)->FUN_00cd0aa0();
  }
  return true;
}

// Element of map<int, vector<Elem38>>, copied with the vector's own copy constructor in line.
struct Elem38VectorInline_s00b1b6c0 {
  Elem38* mpBegin;
  Elem38* mpEnd;
  Elem38* mpCapacity;
  // eastl::generic_iterator and eastl::uninitialized_copy
  struct Iterator {
    Elem38* mIterator;
    explicit Iterator(Elem38* p) : mIterator(p) {}
    Elem38& operator*() const { return *mIterator; }
    Iterator& operator++() {
      ++mIterator;
      return *this;
    }
    bool operator!=(const Iterator& other) const { return mIterator != other.mIterator; }
  };
  static __forceinline Iterator UninitializedCopyImpl(Iterator first, Iterator last, Iterator dest) {
    Iterator currentDest(dest);
    for (; first != last; ++first, ++currentDest)
      ::new (&*currentDest) Elem38(*first);
    return currentDest;
  }
  static __forceinline Elem38* UninitializedCopy(Elem38* first, Elem38* last, Elem38* dest) {
    const Iterator result(UninitializedCopyImpl(Iterator(first), Iterator(last), Iterator(dest)));
    return result.mIterator;
  }
  __forceinline void DoAllocate(unsigned n) {
    mpBegin = n ? (Elem38*)SPORE_ALLOC(n * sizeof(Elem38)) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
  }
  __forceinline Elem38VectorInline_s00b1b6c0(const Elem38VectorInline_s00b1b6c0& x) {
    DoAllocate((unsigned)(x.mpEnd - x.mpBegin));
    mpEnd = UninitializedCopy(x.mpBegin, x.mpEnd, mpBegin);
  }
};
struct IntVecValue_s00b1b6c0 {
  int first;
  Elem38VectorInline_s00b1b6c0 second;
  __forceinline IntVecValue_s00b1b6c0(const IntVecValue_s00b1b6c0& x) : first(x.first), second(x.second) {}
};
// @ 0x00b1b6c0
IntVecNode* IntVecMap::IntVecDoCopySubtree_s00b1b6c0(const IntVecNode* pNodeSource, IntVecNode* pNodeDest) {
  IntVecNode* const pNewNodeRoot = DoCreateNodeCopy(pNodeSource, pNodeDest);
  if (pNodeSource->mpNodeRight)
    pNewNodeRoot->mpNodeRight = IntVecDoCopySubtree_s00b1b6c0((const IntVecNode*)pNodeSource->mpNodeRight, pNewNodeRoot);
  for (pNodeSource = (const IntVecNode*)pNodeSource->mpNodeLeft, pNodeDest = pNewNodeRoot; pNodeSource;
       pNodeSource = (const IntVecNode*)pNodeSource->mpNodeLeft) {
    IntVecNode* const pNewNode = (IntVecNode*)SPORE_ALLOC(0x28);
    ::new (&pNewNode->first) IntVecValue_s00b1b6c0(*(const IntVecValue_s00b1b6c0*)&pNodeSource->first);
    pNewNode->mpNodeRight = 0;
    pNewNode->mpNodeLeft = 0;
    pNewNode->mpNodeParent = pNodeDest;
    pNewNode->mColor = pNodeSource->mColor;
    pNodeDest->mpNodeLeft = pNewNode;
    if (pNodeSource->mpNodeRight)
      pNewNode->mpNodeRight = IntVecDoCopySubtree_s00b1b6c0((const IntVecNode*)pNodeSource->mpNodeRight, pNewNode);
    pNodeDest = pNewNode;
  }
  return pNewNodeRoot;
}

// @ 0x00b1b830
__declspec(noinline) void IntVecMap::DoNuke(IntVecNode* pNode) {
  while (pNode) {
    DoNuke((IntVecNode*)pNode->mpNodeRight);
    Elem38* pEnd = pNode->second.mpEnd;
    Elem38* p = pNode->second.mpBegin;
    IntVecNode* pLeft = (IntVecNode*)pNode->mpNodeLeft;
    for (; p < pEnd; ++p) p->name.~string8_s00b1a7b0();
    Elem38Free_s00b1a7b0(pNode->second.mpBegin);
    delete[] (char*)pNode;
    pNode = pLeft;
  }
}

// ---- functions migrated from s00b1b980 ----
// (DoInsertValueHint_s00b1b980 and BeforeLeafInsert_s00b1ba90 are defined below, after the
//  slice s00b1b980 support types they use.)

// UpdateEditedScript (0x00b1bb40) is defined below, after cStateMachineHost is complete.

// ---- items of slice s00b1b980 begin ----
// ------------------------------------------------------------------ basic_string<char>
// The engine's string is 16 bytes: begin / end / capacity plus an unused 4th slot (the original's
// pair<string,int> puts the int at +0x10 and its copy ctor never touches +0xc).
struct string8_s00b1b980 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  unsigned int mUnused0c;
  __declspec(nothrow) string8_s00b1b980() {
    mpBegin = gEmptyString;
    mpEnd = gEmptyString;
    mpCapacity = gEmptyString + 1;
  }
  string8_s00b1b980(const char* b, const char* e) {
    unsigned n = (unsigned)(e - b);
    unsigned cap = n + 1;
    if (cap > 1) {
      mpBegin = (char*)SPORE_ALLOC(cap);
      mpCapacity = mpBegin + cap;
    } else {
      mpBegin = gEmptyString;
      mpCapacity = gEmptyString + 1;
    }
    mpEnd = mpBegin;
    memcpy(mpBegin, b, n);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  ~string8_s00b1b980() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
  string8_s00b1b980& assign(const char* b, const char* e);  // 0x00454cb0
};

// ------------------------------------------------------------------ Elem38_s00b1b980 / vector
// One 0x38-byte transition-script record.  The engine's strings only use the first 0xc bytes, so the
// string member occupies 16 bytes and the payload starts at +0x10.
struct Elem38_s00b1b980 {
  string8_s00b1b980 name;              // +0x00  always "transition"
  int field10;               // +0x10
  int state;                 // +0x14  the state the record belongs to
  int value18;               // +0x18  6 / 8 / the edited-script id
  int value1c;               // +0x1c  0 / 1 / -1 / the edited-script id
  int value20;               // +0x20  -1
  unsigned char flag24;      // +0x24
  int value28;               // +0x28  6 / 8 / 10 / 11
  int field2c;               // +0x2c
  int field30;               // +0x30
  uint32_t field34;          // +0x34 (unsigned: the updater converts it to float with the 2^32 trick)
  Elem38_s00b1b980() {}
  Elem38_s00b1b980(const Elem38_s00b1b980& o);                 // 0x00b1a0f0
  Elem38_s00b1b980& operator=(const Elem38_s00b1b980& o);      // 0x00b19d40
};

struct Elem38Vector_s00b1b980 {
  Elem38_s00b1b980* mpBegin;
  Elem38_s00b1b980* mpEnd;
  Elem38_s00b1b980* mpCapacity;
  Elem38Vector_s00b1b980() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline unsigned size() const { return mpEnd - mpBegin; }
  __forceinline Elem38_s00b1b980& operator[](unsigned i) const { return mpBegin[i]; }
  void Destruct(Elem38_s00b1b980* first, Elem38_s00b1b980* last);  // 0x00b1a190
  Elem38Vector_s00b1b980(const Elem38Vector_s00b1b980& x);         // 0x00b1a350
  Elem38Vector_s00b1b980& operator=(const Elem38Vector_s00b1b980& x);  // 0x00b1a7b0
  __forceinline void DoInsertValue(Elem38_s00b1b980* position, const Elem38_s00b1b980& value) {  // 0x00b1a900
    ((Elem38Vector*)this)->DoInsertValue((Elem38*)position, *(const Elem38*)&value);
  }
  // eastl::vector<Elem38_s00b1b980>::push_back, inlined by the original
  void push_back(const Elem38_s00b1b980& value) {
    if (mpEnd < mpCapacity) {
      Elem38_s00b1b980* p = mpEnd;
      mpEnd = p + 1;
      if (p) new (p) Elem38_s00b1b980(value);
    } else {
      DoInsertValue(mpEnd, value);
    }
  }
  // explicit teardown (the slice's Elem38Vector_s00b1b980 has no destructor; other reconstructed callers run
  // Destruct/free themselves, so the vector type stays destructor-free)
  void Destroy() {
    for (Elem38_s00b1b980* p = mpBegin; p != mpEnd; ++p) p->~Elem38_s00b1b980();
    if (mpBegin && ((int*)mpBegin)[-1]) delete[] (char*)mpBegin;
  }
};

// ------------------------------------------------------------------ rbtree node plumbing
struct RBNodeBase_s00b1b980 {
  RBNodeBase_s00b1b980* mpNodeRight;   // +0
  RBNodeBase_s00b1b980* mpNodeLeft;    // +4
  RBNodeBase_s00b1b980* mpNodeParent;  // +8
  char mColor;               // +0xc
};

struct IntStrNode_s00b1b980 : RBNodeBase_s00b1b980 {   // map<int,string> node, size 0x24
  int first;                       // +0x10
  string8_s00b1b980 second;                  // +0x14
};
struct StrIntNode_s00b1b980 : RBNodeBase_s00b1b980 {   // map<string,int> node, size 0x24
  string8_s00b1b980 first;                   // +0x10
  int second;                      // +0x20
};
struct IntVecNode_s00b1b980 : RBNodeBase_s00b1b980 {   // map<int, vector<Elem38_s00b1b980>> node, size 0x28
  int first;                       // +0x10
  Elem38Vector_s00b1b980 second;             // +0x14
};

struct Iter_s00b1b980 { RBNodeBase_s00b1b980* mpNode; };
// the hint iterator, built in the argument slot by DoInsert's callers
struct HintArg_s00b1b980 {
  int mpNode;
  __forceinline HintArg_s00b1b980(int p) { mpNode = p; }
  HintArg_s00b1b980(const HintArg_s00b1b980&);
};
struct InsertResult_s00b1b980 { RBNodeBase_s00b1b980* first; bool second; };

extern "C" bool __cdecl CompareStringSlices(const void* a, const void* b) throw(...);  // 0x00812210 (operator<)
struct RBNode;
RBNode* RBTreeIncrement(RBNode* p);
static __forceinline RBNodeBase_s00b1b980* RBTreeIncrement(RBNodeBase_s00b1b980* p) { return (RBNodeBase_s00b1b980*)RBTreeIncrement((RBNode*)p); }                // 0x00921580

// ---- map<int,string>
struct IntStrPair_s00b1b980 { int first; string8_s00b1b980 second; };
// pair<int,string> constructor: copies the default string into the pair's second member
struct String4 { __declspec(noinline) void* ctor(void* key, void* def); };  // 0x00b209f0
struct IntStrMap_s00b1b980 {
  char pad[4];
  RBNodeBase_s00b1b980 mAnchor;  // +4
  unsigned mnSize;     // +0x14
  char mAllocator[4];  // +0x18  stateless eastl::allocator (never written)
  __declspec(noinline) string8_s00b1b980* Index(int keyAddress);                       // 0x00b1ba90 (the key by address)
  string8_s00b1b980* BeforeLeafInsert_s00b1ba90(const int& key);
  string8_s00b1b980* operator[](const int& key) { return Index((int)&key); }
  // 0x00b1ad00; the trailing slot is an unused flag argument that the original fills with the
  // caller's (dead) key-pointer stack slot, so callers pass that value through
  void DoInsert(void* out, HintArg_s00b1b980 hint, void* value, int leftFlag);
  void Free(RBNodeBase_s00b1b980* node);                                            // 0x00e4b990
  void destroy() { Free(mAnchor.mpNodeParent); }
  // inlined eastl::rbtree::reset(): only the anchor's links/colour and the size
  void Reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  // eastl::rbtree::rbtree(allocator): mAnchor() value-init, then reset()
  IntStrMap_s00b1b980() : mAnchor() { Reset(); }
  void clear() {
    destroy();
    Reset();
  }
};

// ---- map<string,int>
// The pair is laid out like the original's: the key string at +0 (so a pair* doubles as a
// string*), the mapped int at +0x10.
struct StrIntPair_s00b1b980 {
  string8_s00b1b980 first;
  int second;
  StrIntPair_s00b1b980(const string8_s00b1b980& key, const int& value);  // 0x006a3f40 (copies the key, stores the value)
};
struct StrIntIter_s00b1b980 {
  RBNodeBase_s00b1b980* mpNode;
  explicit StrIntIter_s00b1b980(RBNodeBase_s00b1b980* p) : mpNode(p) {}
  StrIntIter_s00b1b980(const StrIntIter_s00b1b980& x) : mpNode(x.mpNode) {}
  StrIntIter_s00b1b980& operator++() { mpNode = RBTreeIncrement(mpNode); return *this; }
};
inline bool operator==(const StrIntIter_s00b1b980& a, const StrIntIter_s00b1b980& b) { return a.mpNode == b.mpNode; }
struct StrIntTrueType_s00b1b980 {};
struct StrIntResult_s00b1b980 { StrIntIter_s00b1b980 first; bool second; };
struct StrIntMap {
  StrIntIter_s00b1b980 lower_bound(const string8_s00b1b980& key);                                         // 0x00b19cb0
  StrIntIter_s00b1b980 DoInsertValue(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980);  // 0x00b1b980
  StrIntIter_s00b1b980 end() { return StrIntIter_s00b1b980(&mAnchor); }
  StrIntIter_s00b1b980 insert(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value) { return DoInsertValue(position, value, StrIntTrueType_s00b1b980()); }
  StrIntResult_s00b1b980 insert(const StrIntPair_s00b1b980& value) { return DoInsertUnique(value, StrIntTrueType_s00b1b980()); }
  char pad[4];
  RBNodeBase_s00b1b980 mAnchor;  // +4
  unsigned mnSize;     // +0x14
  void LowerBound(RBNodeBase_s00b1b980** out, const string8_s00b1b980* key);                              // 0x00b19cb0
  __declspec(noinline) int* Index(const string8_s00b1b980& key);                                // 0x00b1c220
  int* operator[](const string8_s00b1b980& key) { return Index(key); }
  StrIntIter_s00b1b980 DoInsertValueHint(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980);   // 0x00b1b980 (DoInsertValue)
  StrIntIter_s00b1b980 DoInsertValueHint_s00b1b980(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980);
  StrIntIter_s00b1b980 DoInsertNode(RBNodeBase_s00b1b980* pParent, const StrIntPair_s00b1b980& value, bool bForceToLeft);   // 0x00b1a600 (DoInsertValueImpl)
  StrIntResult_s00b1b980 DoInsertUnique(const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980);                     // 0x00b1aba0 (DoInsertValue)
};

// ---- map<int, vector<Elem38_s00b1b980>>
struct IntVecPair_s00b1b980 { int first; Elem38Vector_s00b1b980 second; };
struct IntVecMap_s00b1b980 {
  char pad[4];
  RBNodeBase_s00b1b980 mAnchor;  // +4
  unsigned mnSize;     // +0x14
  char mAllocator[4];  // +0x18  stateless eastl::allocator (never written)
  __declspec(noinline) Elem38Vector_s00b1b980* Index(int keyAddress);                               // 0x00b1c150 (the key by address)
  Elem38Vector_s00b1b980* operator[](const int& key) { return Index((int)&key); }
  // 0x00b1b8b0; the trailing slot is unused and carries the caller's (dead) key-pointer value
  void DoInsert(void* out, HintArg_s00b1b980 hint, void* value, int leftFlag);
  void Free(RBNodeBase_s00b1b980* node);                                            // 0x00b1b830
  void destroy() { Free(mAnchor.mpNodeParent); }
  // inlined eastl::rbtree::reset(): only the anchor's links/colour and the size
  void Reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  // eastl::rbtree::rbtree(allocator): mAnchor() value-init, then reset()
  IntVecMap_s00b1b980() : mAnchor() { Reset(); }
  void clear() {
    destroy();
    Reset();
  }
};

__forceinline TransitionVector& TransitionMap::operator[](const int& key) {  // 0x00b1c150
  return *(TransitionVector*)((IntVecMap_s00b1b980*)this)->Index((int)&key);
}
__forceinline void StateMapA_s00b1c8d0::FreeTree(void* pNode) { ((IntVecMap*)this)->DoNuke((IntVecNode*)pNode); }

// ---- the two state maps sit next to each other: the dtor addresses the string map as
//      (&mVecMap)+0x1c, so model them as one sub-object the teardown takes a reference to
struct StateMaps_s00b1b980 {
  IntVecMap_s00b1b980 vec;   // +0x00
  IntStrMap_s00b1b980 str;   // +0x1c
  ~StateMaps_s00b1b980() {
    str.destroy();
    vec.destroy();
  }
};

// ================================================================== cStateMachineHost
struct CsHostInfo_s00b1b980 {
  char pad0[0x1c];
  IntStrMap_s00b1b980 mStates;     // +0x1c  map<int,string>
};

struct IEditor_s00b1b980 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10();
  virtual void OnTransition(Elem38Vector_s00b1b980* v, int a, int b, int c, int d, int e, int f);  // +0x2c
};

extern "C" void* GetDefaultAllocatorX() throw(...);  // 0x00925cb0

// A 0x1c-byte framework sub-object whose ctor is 0x008d34d0.
struct FrameworkObject1c_s00b1b980 {
  char mData[0x1c];
  void ctor();                             // 0x008d34d0
};

// One entry of the edited-script list at +0x90; only the second word is read here.
struct TransitionConfig_s00b1b980 {
  int field0;
  int value;
};

// The list at +0x90 (size 0x30).
struct TransitionConfigList_s00b1b980 {
  char mData[0x30];
  void ctor(void* allocator);              // 0x008d3c60
  void dtor();                             // 0x008d3ca0
  __forceinline int GetCount() { return ((S_008d3ac0*)this)->Count(); }                          // 0x008d3ac0
  __forceinline TransitionConfig_s00b1b980* GetItem(int index) { return (TransitionConfig_s00b1b980*)((cMsgQueue*)this)->FUN_008d3ad0(index); }    // 0x008d3ad0
};

// A refcount-header vector with trivial elements (only its allocation is released on teardown).
typedef SPVector<unsigned int> PodVector_s00b1b980;

struct Stopwatch_s00b1b980 {
  unsigned __int64 mnStartTime;        // +0x00
  unsigned __int64 mnTotalElapsedTime; // +0x08
  int mnUnits;                         // +0x10
  float mfCoefficient;                 // +0x14
  __forceinline void SetUnits(int units) { ((EA::Stopwatch*)this)->SetUnits(units); }            // 0x0093a1a0
  void SetElapsedCycles(__int64 cycles);  // 0x0093a380
  void Start() {
    if (!mnStartTime) {
      if (mnUnits == 1) {
        mnStartTime = __rdtsc();
      } else {
        long long now;
        QueryPerformanceCounter(&now);
        mnStartTime = now;
      }
    }
  }
};
extern Stopwatch_s00b1b980 gBrushStopwatch;  // 0x0167c280

// ---- the edited-script updater's collaborators (0x00b1bb40) ----
unsigned char g_0167be90 = 0;   // 0x0167be90: nonzero while the updater runs
int g_0167be8c = 0;             // 0x0167be8c: the record that was applied
extern const float kSecondsPerTick;  // 0x013f5c8c (1/120)
extern const int kDefaultInt32Value;  // 0x015d1160: fallback for a non-integer property value
extern "C" void* GetCommandServer() throw(...);  // 0x006895b0: script property services singleton

namespace EA {
struct Variant_s00b1bb40 {          // 16-byte inline payload followed by the flag/type words
  unsigned int value0;              // +0x00 inline int, or a pointer when mFlags & 0x30
  unsigned int value1;              // +0x04
  unsigned int value2;              // +0x08
  unsigned int value3;              // +0x0c
  unsigned short mFlags;            // +0x10
  unsigned short mTypeId;           // +0x12
  bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width,
                 unsigned int isAtomic);           // 0x0093dd80
  __forceinline void Destruct(char bFree) { ((Variant*)this)->Destruct(bFree != 0); }  // 0x0093db80
};
}

struct IPropertyTarget {            // what a record's object id is resolved against
  virtual void v0();
  virtual void v4();
  virtual void v8();
  virtual int v0c(int objectId);    // +0x0c nonzero when the object exists
};

struct PropBag {                    // a property bag handed out by the services
  virtual void v0();
  virtual void v4();                                        // +0x04 release
  virtual void v8();
  virtual void vc();
  virtual void v10();
  virtual void v14(int keep);                               // +0x14 commit
  virtual void v18(int id);
  virtual const EA::Variant_s00b1bb40* GetProp(int id);               // +0x1c
  virtual void SetProp(int id, const EA::Variant_s00b1bb40* value);   // +0x20
};

struct ScriptServices {             // the services singleton (0x006895b0)
  virtual void v0();
  virtual void v4();
  virtual void v8();
  virtual void vc();
  virtual void v10();
  virtual void v14();
  virtual void v18(PropBag** out);                          // +0x18 hand out a bag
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
  virtual void v54(int a, PropBag* b, PropBag* c);          // +0x54 apply the edit
};

// SP::cGameInputManager (0x114 bytes): the state machine that turns input events into tool events.
// ---- the first two interfaces: a counted one (+0x00) and the message listener (+0x08)
struct RefCountVTemplate_s00b1b980 {
  virtual int AddRef();
  int mnRefCount;                      // +0x04
  RefCountVTemplate_s00b1b980() : mnRefCount(0) {}
  ~RefCountVTemplate_s00b1b980() {}
};
struct IHandler_s00b1b980 {
  virtual bool HandleMessage(unsigned int messageID, void* message);
  IHandler_s00b1b980() {}
  ~IHandler_s00b1b980() {}
};
// ------------------------------------------------------------ SP::cGonzagoSubsystem base
struct cIGonzagoSubsystem_s00b1d870 {
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
    virtual void g4(); virtual void g5();
};
struct RefCountSub {
    virtual int  AddRef();
    virtual void Release();
};
class cGonzagoSubsystem : public cIGonzagoSubsystem_s00b1d870, public RefCountSub {
public:
    cGonzagoSubsystem();      // 0x00b5b960
    ~cGonzagoSubsystem();     // 0x00b5b9a0
private:
    char pad00[0x14];
};

// The stack of state ids: a vector whose block is released through its count header.
struct StateStack_s00b1b980 : PodVector_s00b1b980 {
  int mAllocator[2];                   // +0x0c
  StateStack_s00b1b980() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  ~StateStack_s00b1b980() { if (mpBegin && ((int*)mpBegin)[-1]) delete[] (char*)mpBegin; }
};
struct InputEvent_s00b1b980 {
  char mData[0x1c];
  InputEvent_s00b1b980();              // 0x008d34d0
};
struct TransitionConfigs_s00b1b980 {
  char mData[0x30];
  TransitionConfigs_s00b1b980(void* allocator);  // 0x008d3c60
  ~TransitionConfigs_s00b1b980();      // 0x008d3ca0
};
class cGameInputManager_s00b1b980 : public RefCountVTemplate_s00b1b980, public IHandler_s00b1b980,
                                    public cGonzagoSubsystem {
 public:
  cGameInputManager_s00b1b980();                 // 0x00b1c2c0
  ~cGameInputManager_s00b1b980();                // 0x00b1c480
  virtual int AddRef();
  virtual bool HandleMessage(unsigned int messageID, void* message);

  StateMaps_s00b1b980 mMaps;                     // +0x28  map<int, vector<Elem38_s00b1b980>>, map<int, string>
  int mStateId;                                  // +0x60
  int mField64;                                  // +0x64
  float mFloat68;                                // +0x68
  float mFloat6c;                                // +0x6c
  float mFloat70;                                // +0x70
  InputEvent_s00b1b980 mObject74;                // +0x74
  TransitionConfigs_s00b1b980 mConfigs;          // +0x90
  InputEvent_s00b1b980 mObjectC0;                // +0xc0
  string8_s00b1b980 mStringDC;                   // +0xdc
  string8_s00b1b980 mStringEC;                   // +0xec
  StateStack_s00b1b980 mStateStack;              // +0xfc
  int mField110;                                 // +0x110
};
typedef char cGameInputManager_size_check[sizeof(cGameInputManager_s00b1b980) == 0x114 ? 1 : -1];

// The ids of the states to return to, as an eastl::vector<int>.
struct StateIdStack {
  int* mpBegin;
  int* mpEnd;
  int* mpCapacity;
  static __forceinline int* Copy(int* first, int* last, int* out) {
    memcpy(out, first, (char*)last - (char*)first);
    return out + (last - first);
  }
  __forceinline int back() const { return *(mpEnd - 1); }
  __forceinline void pop_back() { --mpEnd; }
  __forceinline int* erase(int* first, int* last) {
    Copy(last, mpEnd, first);
    mpEnd -= last - first;
    return first;
  }
  __forceinline void clear() { erase(mpBegin, mpEnd); }
  __forceinline void push_back(const int& id) {
    if (mpEnd < mpCapacity)
      new ((void*)mpEnd++) int(id);
    else
      ((PodVector_s00b1b980*)this)->DoInsertValueI((unsigned*)mpEnd, *(const unsigned*)&id);
  }
};

struct cStateMachineHost {
  void** mpVftable;                    // +0x00
  void* mpField04;                     // +0x04
  void** mpVftable08;                  // +0x08
  void* mpSubsystemVftable;            // +0x0c
  void* mpSharedState;                 // +0x10  the shared info object DeclareState walks
  char mPad14[0x14];                   // +0x14
  StateMaps_s00b1b980 mMaps;                     // +0x28  map<int, vector<Elem38_s00b1b980>>, map<int, string>
  int mStateId;                        // +0x60
  int mField64;                        // +0x64
  float mFloat68;                      // +0x68
  float mFloat6c;                      // +0x6c
  float mFloat70;                      // +0x70
  FrameworkObject1c_s00b1b980 mObject74;         // +0x74
  TransitionConfigList_s00b1b980 mConfigs;       // +0x90
  FrameworkObject1c_s00b1b980 mObjectC0;         // +0xc0
  string8_s00b1b980 mStringDC;                   // +0xdc
  string8_s00b1b980 mStringEC;                   // +0xec
  StateIdStack mStateIds;                        // +0xfc
  char mPad108[8];                     // +0x108
  int mField110;                       // +0x110
  char mPad114[0x7c];                  // +0x114

  void DeclareState(int index, const char* name);          // 0x00b1c080
  void virtual6(int a, int b, int c, int d, int e, int f); // 0x00b1c540
  void SetupTransitions(int a);                            // 0x00b1c630
  bool UpdateEditedScript(Elem38Vector_s00b1b980* recs, int type, int val, IPropertyTarget* obj,
                          const cSPVector3* position, unsigned mask, unsigned flags);  // 0x00b1bb40
  void LoadStateMachine(const char* name);  // 0x00b1b410
};
__forceinline void cLoadMachineCmd_s00b1c8d0::LoadStateMachine(const char* name) { ((cStateMachineHost*)this)->LoadStateMachine(name); }
__forceinline void cStateMachineHost_s00b1c8d0::LoadStateMachine(const char* name) { ((cStateMachineHost*)this)->LoadStateMachine(name); }

typedef char cStateMachineHost_size_check[sizeof(cStateMachineHost) == 0x190 ? 1 : -1];

// EA::Variant as the updater fills it: a value of up to 16 bytes is stored inline, a larger one goes through Construct.
struct ScriptValue : EA::Variant_s00b1bb40 {
  __forceinline ScriptValue(void* object) { mFlags = 0; mTypeId = 0; Construct(0x11, 0x29, object, 4, 1); }
  __forceinline ScriptValue(const int& value) { value0 = value; mTypeId = 9; mFlags = 0; }
  __forceinline ScriptValue(const unsigned& value) { SetInline(0xa, 0, &value, sizeof(value)); }
  __forceinline ScriptValue(const cSPVector3& value) { *(cSPVector3*)&value0 = value; mTypeId = 0x31; mFlags = 0; }
  __forceinline ~ScriptValue() { if (mFlags & 4) Destruct(0); }

  __forceinline void SetInline(unsigned type, unsigned flags, const void* data, unsigned size) {
    if (size > 16) {
      Construct(type, flags, data, size, 1);
    } else {
      value0 = *(const unsigned*)data;
      mTypeId = type;
      mFlags = flags;
    }
  }
  __forceinline const int* GetInt() const {
    if (mTypeId == 9 || mTypeId == 0x10)
      return mFlags & 0x30 ? (const int*)value0 : (mTypeId ? (const int*)&value0 : 0);
    return &kDefaultInt32Value;
  }
};

// eastl::string's copy constructor: null members first, then RangeInitialize.
struct StateNameCopy {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  unsigned mAllocator;
  __forceinline StateNameCopy(const string8_s00b1b980& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
  __forceinline ~StateNameCopy() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
  __forceinline void AllocateSelf(unsigned n) {
    if (n > 1) {
      mpBegin = (char*)SPORE_ALLOC(n);
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = gEmptyString;
      mpCapacity = gEmptyString + 1;
    }
  }
  static __forceinline char* Copy(const char* first, const char* last, char* out) {
    memcpy(out, first, (unsigned)(last - first));
    return out + (last - first);
  }
  __forceinline void RangeInitialize(const char* first, const char* last) {
    AllocateSelf((unsigned)(last - first) + 1);
    mpEnd = Copy(first, last, mpBegin);
    *mpEnd = 0;
  }
};

// @ 0x00b1bb40
bool cStateMachineHost::UpdateEditedScript(Elem38Vector_s00b1b980* recs, int type, int val, IPropertyTarget* obj,
                                           const cSPVector3* position, unsigned mask, unsigned flags) {
  g_0167be90 = 1;
  const unsigned count = recs->size();
  for (unsigned i = 0; i < count; ++i) {
    const Elem38_s00b1b980& rec = (*recs)[i];
    bool match = type == rec.value28 &&
                 ((rec.field2c & (flags | 0x40)) == rec.field2c || rec.field2c == 0x3ff) &&
                 (rec.field30 & mask) == rec.field30 &&
                 !((rec.field2c & 0x40) && (flags & 0x40));
    if (rec.value20 != -1) {
      // the object lookup runs whether or not the rest of the record matched
      const bool found = obj ? obj->v0c(rec.value20) != 0 : rec.value20 == 0;
      match = match && found;
    }
    if (rec.value1c != -1) match = match && val == rec.value1c;
    if (match) {
      if ((*recs)[i].field34) mFloat70 = (float)(*recs)[i].field34;
      unsigned value = (*recs)[i].value18;
      if (rec.value28 == 9 && value == -1) value = val;
      unsigned pending = 0;
      if (rec.value28 == 10 || rec.value28 == 11) pending = rec.value28;
      cSPVector3 extra(0.0f, 0.0f, 0.0f);
      if (rec.value28 == 8) extra.z = val * kSecondsPerTick;  // seconds: the value is in ticks

      ScriptServices* const services = (ScriptServices*)GetCommandServer();
      PropBag* in;
      services->v18(&in);
      in->SetProp(0, &(const ScriptValue&)ScriptValue((void*)obj));  // the edited object itself
      in->SetProp(1, &(const ScriptValue&)ScriptValue(value));
      in->SetProp(2, &(const ScriptValue&)ScriptValue(pending));
      in->SetProp(3, &(const ScriptValue&)ScriptValue(*position));
      in->SetProp(4, &(const ScriptValue&)ScriptValue(extra));
      PropBag* out;
      services->v18(&out);
      out->SetProp(0, &(const ScriptValue&)ScriptValue(0));
      services->v54(rec.state, in, out);

      // the applied edit reports what to do with the state stack
      const ScriptValue* const result = (const ScriptValue*)out->GetProp(0);
      int mode;
      if (!result)
        mode = 0;
      else
        mode = *result->GetInt();
      in->v14(0);
      out->v14(0);
      in->v4();
      out->v4();

      int state = mStateId;
      if (mode == 1) {
        state = mField64;
        mStateIds.clear();
      } else if (mode == 0) {
        if (rec.field10 == -3) {
          state = mStateIds.back();
          mStateIds.pop_back();
        } else if (rec.field10 != -2) {
          state = rec.field10;
        }
      }
      if (mStateId != state) {
        if (rec.flag24) mStateIds.push_back(mStateId);
        const StateNameCopy name(*mMaps.str.Index((int)&mStateId));  // the state being left
        mStateId = state;
      }
      g_0167be8c = (int)&rec;
      g_0167be90 = 0;
      return true;
    }
  }
  g_0167be90 = 0;
  return false;
}

// ---- items of slice s00b1b980 end ----

// @ 0x00b1ba90
string8_s00b1b980* IntStrMap_s00b1b980::Index(int a4)
{
    int t1000;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int v_l36[4];
    int t1012;
    int t1013;
    int v_l20[5];
    int t1014;
    int t1024;
    int t1025;
    int t1031;
    t1000 = (int)((int)(a4));
    t1005 = (int)this;
    t1006 = (int)(*(int*)((char*)(t1005) + 12));
    t1008 = (int)(((int)(t1005 + (int)4)));
    if (t1006 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1006) + 16) >= (unsigned int)(t1009)) {
                t1008 = (int)(t1006);
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            } else {
                t1006 = (int)(*(int*)((char*)(t1006)));
            }
        } while (t1006 != (int)0);
    }
    if (t1008 != ((int)(t1005 + (int)4))) {
        if ((unsigned int)(((int)(*(int*)((char*)(t1000))))) >= (unsigned int)*(int*)((char*)(t1008) + 16)) {
            t1031 = (int)(t1008 + (int)20);
            return (string8_s00b1b980*)t1031;
        }
    }
    t1011 = (int)((int)&v_l36);
    t1012 = (int)gEmptyString;
    t1013 = (int)((int)&v_l20);
    (*(int*)&v_l36[0]) = (int)(t1012);
    (*(int*)&v_l36[1]) = (int)(t1012);
    (*(int*)&v_l36[2]) = (int)(gEmptyString + 1);
    t1014 = (int)((String4*)t1013)->ctor((void*)t1000, (void*)t1011);
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    DoInsert(&a4, HintArg_s00b1b980(t1008), (void*)t1014, a4);
    t1024 = (int)((*(int*)&v_l20[3]));
    t1025 = (int)((*(int*)&v_l20[1]));
    t1008 = (int)((int)(a4));
    if (((int)(t1024 - t1025)) > (int)1) {
        if (t1025 != (int)0) {
            delete[] (char*)t1025;
        }
    }
    t1031 = (int)(t1008 + (int)20);
    return (string8_s00b1b980*)t1031;
}

// @ 0x00b1b980
StrIntIter_s00b1b980 StrIntMap::DoInsertValueHint_s00b1b980(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980) {
  RBNodeBase_s00b1b980* const pAnchorRight = mAnchor.mpNodeRight;
  if (position.mpNode != pAnchorRight && position.mpNode != &mAnchor) {
    StrIntIter_s00b1b980 itNext(position);
    ++itNext;
    RBNodeBase_s00b1b980* const pPos = position.mpNode;
    const bool bPositionLessThanValue = CompareStringSlices(&((StrIntNode_s00b1b980*)pPos)->first, &value.first);
    if (bPositionLessThanValue) {
      const bool bValueLessThanNext = CompareStringSlices(&value.first, &((StrIntNode_s00b1b980*)itNext.mpNode)->first);
      if (bValueLessThanNext) {
        if (pPos->mpNodeRight)
          return DoInsertNode(itNext.mpNode, value, true);
        return DoInsertNode(pPos, value, false);
      }
    }
    const StrIntResult_s00b1b980 itResult(DoInsertUnique(value, StrIntTrueType_s00b1b980()));
    return itResult.first;
  } else {
    if (mnSize && CompareStringSlices(&((StrIntNode_s00b1b980*)pAnchorRight)->first, &value.first))
      return DoInsertNode(pAnchorRight, value, false);
    const StrIntResult_s00b1b980 itResult(DoInsertUnique(value, StrIntTrueType_s00b1b980()));
    return itResult.first;
  }
}

// @ 0x00b1c080
void cStateMachineHost::DeclareState(int index, const char* name) {
  CsHostInfo_s00b1b980* info = (CsHostInfo_s00b1b980*)mpSharedState;
  string8_s00b1b980* s = info->mStates.operator[](index);
  const char* e = name + strlen(name);
  s->assign(name, e);
}

// @ 0x00b1c150
Elem38Vector_s00b1b980* IntVecMap_s00b1b980::Index(int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1028;
    int t1029;
    int il2c_f1;
    struct { int v_l44[5]; int v_l24; int v_l20[5]; } fr0;
    t1000 = (int)((int)(a4));
    t1006 = (int)this;
    t1007 = (int)(*(int*)((char*)(t1006) + 12));
    t1008 = (int)((int)0);
    t1010 = (int)(((int)(t1006 + (int)4)));
    if (t1007 != t1008) {
        t1011 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1007) + 16) >= (unsigned int)(t1011)) {
                t1010 = (int)(t1007);
                t1007 = (int)(*(int*)((char*)(t1007) + 4));
            } else {
                t1007 = (int)(*(int*)((char*)(t1007)));
            }
        } while (t1007 != t1008);
    }
    il2c_f1 = 0;
    if (t1010 != ((int)(t1006 + (int)4))) {
        if ((unsigned int)(((int)(*(int*)((char*)(t1000))))) >= (unsigned int)*(int*)((char*)(t1010) + 16)) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        fr0.v_l24 = (int)(((int)(*(int*)((char*)(t1000)))));
        (*(int*)&fr0.v_l44[0]) = (int)(t1008);
        (*(int*)&fr0.v_l44[1]) = (int)(t1008);
        (*(int*)&fr0.v_l44[2]) = (int)(t1008);
        ((Elem38Vector_s00b19440*)fr0.v_l20)->Elem38Vector_s00b19440::Elem38Vector_s00b19440(*(const Elem38Vector_s00b19440*)fr0.v_l44);
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1008));
        DoInsert(&a4, HintArg_s00b1b980(t1010), &fr0.v_l24, a4);
        t1028 = (int)((*(int*)&fr0.v_l20[0]));
        t1029 = (int)((int)(a4));
        ((Elem38Vector_s00b1b980*)fr0.v_l20)->Destruct((Elem38_s00b1b980*)t1028, (Elem38_s00b1b980*)fr0.v_l20[1]);
        if (t1028 != t1008) {
            if ((int)*(int*)((char*)(t1028) - 4) != t1008) {
                delete[] (char*)t1028;
            }
        }
        ((Elem38Vector_s00b1b980*)fr0.v_l44)->Destruct((Elem38_s00b1b980*)t1008, (Elem38_s00b1b980*)t1008);
        return (Elem38Vector_s00b1b980*)(t1029 + 20);
    }
    return (Elem38Vector_s00b1b980*)(t1010 + 20);
}

// @ 0x00b1c220
int* StrIntMap::Index(const string8_s00b1b980& key) {
  // eastl::map::operator[]; the tree search lives in the shared lower_bound helper (0x00b19cb0), which
  // compares with the length-first string ordering
  StrIntIter_s00b1b980 it = lower_bound(key);
  if (it == end() || CompareStringSlices(&key, &((StrIntNode_s00b1b980*)it.mpNode)->first))
    it = insert(it, StrIntPair_s00b1b980(key, int()));
  return &((StrIntNode_s00b1b980*)it.mpNode)->second;
}

// @ 0x00b1c2c0
cGameInputManager_s00b1b980::cGameInputManager_s00b1b980()
    : mStateId(0), mField64(0), mFloat68(0.0f), mFloat6c(0.0f), mFloat70(0.0f),
      mConfigs(GetDefaultAllocatorX()), mField110(0) {
  gBrushStopwatch.SetUnits(5);
  gBrushStopwatch.SetElapsedCycles(0);
  gBrushStopwatch.Start();
}

// @ 0x00b1c480
cGameInputManager_s00b1b980::~cGameInputManager_s00b1b980() {}

// @ 0x00b1c540
void cStateMachineHost::virtual6(int a, int b, int c, int d, int e, int f) {
  Elem38Vector_s00b1b980* v = mMaps.vec.operator[](mStateId);
  ((IEditor_s00b1b980*)this)->OnTransition(v, a, b, c, d, e, f);
}

// 0x00b1c580: ported from slice s00b1b980
// ---------------------------------------------------------------------------
namespace port_00b1c580 {
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, pSourceEnd - pSource);
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct Pair {
    String mKey;            // +0x00
    int    mValue;          // +0x10
    Pair(const String& key, const int& value) : mKey(key), mValue(value) {}
};
struct ValueNode : Node {
    Pair   mPair;           // +0x10
};
struct InsertTag { bool mbUnique; };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    ValueNode* operator->() const { return (ValueNode*)mpNode; }
};
// eastl::map<string, ...>
struct NameMap {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    Iterator end() const { return Iterator(&mAnchor); }
    Iterator lower_bound(const String& key) const;                             // 0x00b19cb0
    Iterator insert(Iterator position, const Pair& value, InsertTag tag);      // 0x00b1b980
    int& operator[](const String& key);                                        // 0x00b1c220
};
// These bodies are here, as in the original template: cl then knows that operator[] does not change the key.
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = ::eastl::Compare(a.mpBegin, b.mpBegin, Min(nLengthA, nLengthB));
    return nResult ? nResult : nLengthA < nLengthB ? -1 : nLengthA > nLengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return Compare(a, b) < 0; }
__declspec(noinline) Iterator NameMap::lower_bound(const String& key) const
{
    const Node* pCurrent = mAnchor.mpNodeParent;
    const Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!(((const ValueNode*)pCurrent)->mPair.mKey < key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
__declspec(noinline) int& NameMap::operator[](const String& key)
{
    Iterator it = lower_bound(key);
    if (it.mpNode == end().mpNode || key < it->mPair.mKey) {
        InsertTag tag;
        tag.mbUnique = false;
        it = insert(it, Pair(key, 0), tag);
    }
    return it->mPair.mValue;
}
extern NameMap gNames;      // 0x015680cc

// @ 0x00b1c580
void __stdcall SetValue(int value, const char* pName)
{
    gNames[String(pName)] = value;
}
}  // namespace port_00b1c580

// The list as the function holds it: the vector with its allocator, 0x14 bytes in the frame.
struct TransitionList_s00b1c630 : Elem38Vector_s00b1b980 {
  int mAllocator;
  int mPad10;
};

static __forceinline void AssignText_s00b1c630(string8_s00b1b980& s, const char* text)
{
  s.assign(text, text + strlen(text));
}

// @ 0x00b1c630
void cStateMachineHost::SetupTransitions(int a) {
  Elem38_s00b1b980 t;
  AssignText_s00b1c630(t.name, "transition");
  t.state = a;
  t.field10 = 0;
  t.value20 = -1;
  t.flag24 = 0;
  t.field2c = 0;
  t.field30 = 0;
  t.field34 = 0;
  t.value1c = 0;

  TransitionList_s00b1c630 v;
  t.value18 = 6;
  t.value28 = 6;
  v.push_back(t);
  t.value18 = 8;
  t.value28 = 8;
  t.value1c = 1;
  v.push_back(t);
  t.value1c = -1;
  v.push_back(t);

  for (int i = 0, count = mConfigs.GetCount(); i < count; ++i) {
    int value = mConfigs.GetItem(i)->value;
    t.value18 = value;
    t.value1c = value;
    t.value28 = 10;
    v.push_back(t);
    t.value28 = 11;
    v.push_back(t);
  }

  mMaps.str.clear();
  mMaps.vec.clear();
  AssignText_s00b1c630(*mMaps.str.operator[](0), "TriggerNeutral");
  *(Elem38Vector*)mMaps.vec.operator[](0) = *(Elem38Vector*)&v;

  // ~vector<Elem38>: destroy each record's name buffer, then release the array block
  for (Elem38_s00b1b980* p = v.mpBegin; p < v.mpEnd; ++p) {
    if ((p->name.mpCapacity - p->name.mpBegin) > 1 && p->name.mpBegin)
      delete[] p->name.mpBegin;
  }
  if (v.mpBegin && ((int*)v.mpBegin)[-1]) delete[] (char*)v.mpBegin;
}

// ---- functions migrated from s00b1c8d0 ----
// @ 0x00b1c8d0
void cStateMachineHost_s00b1c8d0::AddTransition(int fromState, int eventType, int keyMod, int eventValue, int object,
                                       int objectFlags, int messageId, int messageParam, int toState,
                                       int longMouseMove, const eastl::string_s00b1c8d0& comment, bool stackOp) {
  Transition t;
  t.mMessageId = messageId;
  t.mComment = comment;
  t.mMessageParam = messageParam;
  t.mEventType = eventType;
  t.mKeyMod = keyMod;
  t.mEventValue = eventValue;
  t.mObject = object;
  t.mToState = toState;
  t.mObjectFlags = objectFlags;
  t.mLongMouseMove = longMouseMove;
  t.mStackOp = stackOp;

  if (fromState == -1) {
    for (TransitionMapNode* pNode = mpInfo->mTransitions.Begin(); pNode != mpInfo->mTransitions.End();
         pNode = (TransitionMapNode*)RBTreeIncrement(pNode))
      pNode->mTransitions.push_back(t);
  } else {
    // a state without transitions of its own starts with those of the wildcard state
    TransitionMap& transitions = mpInfo->mTransitions;
    TransitionMapNode* pNode = transitions.FindNode(fromState);
    if (pNode == transitions.End() || pNode->mTransitions.empty()) {
      TransitionMapNode* pAny = transitions.FindNode(-1);
      if (pAny != transitions.End() && !pAny->mTransitions.empty())
        *(Elem38Vector*)&transitions[fromState] = *(const Elem38Vector*)&pAny->mTransitions;
    }
  }
  mpInfo->mTransitions[fromState].push_back(t);
}

// @ 0x00b1caa0
void cStateMachineHost_s00b1c8d0::ResetAndLoad(const char* name) {  mTransitions = Transitions_s00b1c8d0();

  cLoadMachineCmd_s00b1c8d0 cmd(&mTransitions);
  if (name == 0) {
    if (mName.length() != 0) cmd.LoadStateMachine(mName.mpBegin);
  } else {
    mName.assign(name, name + strlen(name));
    cmd.LoadStateMachine(mName.mpBegin);
  }

  while (static_cast<uint32_t* volatile&>(mPendingBegin) != mPendingEnd)
    --mPendingEnd;
  m60 = 0;
  m64 = 0;
  MessageServer()->Post5(0x7561116, 0, 0);}

// @ 0x00b1cc00
void cStateMachineHost_s00b1c8d0::SetTransitions(const Transitions_s00b1c8d0* pTransitions, int a, int b) {
  mName.clear();
  m60 = a;
  m64 = b;
  mTransitions = *pTransitions;
  while (mPendingBegin != mPendingEnd) --mPendingEnd;
  return MessageServer()->Post5(0x7561116, 0, 0);
}

// supporting types for ParseLine (0x00b1cca0)
struct cArguments {  // defined in Spui/_at_00837820.cpp
  bool HasArgument(char const*);  // 0x00837ee0
};
struct IArgScriptParser;  // the parser's interface name where it is defined
typedef port_00b1a290::String ScriptString;
struct NameAllocator_s00b1cca0 { NameAllocator_s00b1cca0(const char* = 0) {} };
struct cUnkEd80 { void* Init(void* text, void* allocator); };  // 0x0057ed80: the string constructor (SPAppModeEditorBase.cpp)
struct MapStr {                                                // eastl::string (InteractionAgent.cpp)
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int mAllocator;
  MapStr() {}
  ~MapStr();  // 0x00530670
};
// Internal to the file, as retail's code shows: it is read before the state name's terminator is stored, so cl knew that
// a char* cannot reach it.
static int gNextStateIndex;                           // 0x0167be94
// eastl::string with the destructor code retail has for the transition's comment.
struct CommentString {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int mAllocator;
  CommentString() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
  __forceinline ~CommentString() {
    char* const limit = mpCapacity;
    char* const begin = mpBegin;
    _ReadWriteBarrier();
    const int capacity = limit - begin;
    if (capacity > 1 && begin) delete[] begin;
  }
  void assign(const char* text) { ((BasicString*)this)->assign(text, text + strlen(text)); }
};
extern IArgScriptParser* gScriptParser;   // 0x0167be98
extern StringIntMap gMessageNames;                      // 0x015682ec
// The message map's pair. The constructor's body is here so that cl sees that it does not change the key; it is a class
// of its own because 0x00b1c220 is built with a stub that defines StrIntPair_s00b1b980's constructor.
struct MessagePair {
  string8_s00b1b980 first;
  int second;
  __declspec(noinline) MessagePair(const string8_s00b1b980& key, const int& value)  // 0x006a3f40
      : first(key.mpBegin, key.mpEnd), second(value) {}
};

// @ 0x00b1cca0
void cStateMachineHost_s00b1c8d0::ParseLine(EA::ArgScript::cArguments& args)
{
  int numArgs = args.NumArguments();
  if (numArgs <= 0) return;

  ScriptString command(args[0]);

  if ((command == "IncludeMachine") && (numArgs > 1)) LoadStateMachine(args[1]);

  if (command == "DeclareState") {
    if (numArgs > 1) {
      ScriptString name(args[1]);
      ((cStateMachineHost*)this)->DeclareState(gNextStateIndex, name.c_str());
      ++gNextStateIndex;
    }
  } else if (command == "DeclareMessage") {
    if (numArgs > 2) {
      int id = ((EA::ArgScript::cIParser*)gScriptParser)->ParseInt(args[2]);
      ScriptString name(args[1]);
      ((StrIntMap&)gMessageNames).insert((const StrIntPair_s00b1b980&)MessagePair(*(const string8_s00b1b980*)&name, id));
    }
  } else if (command == "DeclareMenu") {
    if (numArgs > 2) {
      int id = ((EA::ArgScript::cIParser*)gScriptParser)->ParseInt(args[2]);
      MapStr name;  // the one string whose constructor and destructor retail calls instead of inlining them
      ((cUnkEd80*)&name)->Init((void*)args[1], &NameAllocator_s00b1cca0("EASTL basic_string"));
      *((StrIntMap&)gMenuNames)[*(const string8_s00b1b980*)&name] = id;
    }
  }

  if (command == "AddTransition") {
    int count;
    const char* const* p;

    p = args.OptionArguments("FromState", 1);
    int fromState = -1;
    if (p) fromState = FUN_00b19b10(mpInfo->mStates, p[0]);

    p = args.OptionArguments("Comment", 1);
    CommentString comment;
    if (p) comment.assign(p[0]);

    int toState = -2;
    p = args.OptionArguments("ToState", 1);
    if (p) toState = FUN_00b19b10(mpInfo->mStates, p[0]);

    int eventType = 12;
    int eventValue = -1;
    p = args.OptionArguments("Event", &count, 1, 2);
    int eventMessage = 0;
    if (p) {
      ScriptString eventName(p[0]);
      eventType = FUN_00b19a90((const string8_s00b19440*)&eventName);
      if (count > 1) {
        ScriptString valueName(p[1]);
        if (eventType == 9)
          eventValue = eventMessage = FUN_00b1a250((const string8_s00b19440*)&valueName);
        else
          eventValue = FUN_00b19ef0((const string8_s00b19440*)&valueName);
      }
    }

    int keyMod = 0;
    p = args.OptionArguments("KeyMod", &count, 1, 4);
    if (p) {
      do {
        --count;
        ScriptString modName(p[count]);
        keyMod |= FUN_00b19a50((const string8_s00b19440*)&modName);
      } while (count > 0);
    }

    int object = -1;
    p = args.OptionArguments("Object", 1);
    if (p) {
      ScriptString objectName(p[0]);
      object = port_00b1a290::FindByName(objectName);
    }

    int objectFlags = 0;
    p = args.OptionArguments("ObjectFlags", &count, 1, 4);
    if (p) {
      for (int i = 0; i < count; ++i) {
        ScriptString flagName(p[i]);
        objectFlags |= FUN_00b19ad0((const string8_s00b19440*)&flagName);
      }
    }

    int longMouseMove = 0;
    p = args.OptionArguments("LongMouseMove", &count, 1, 0x7fffffff);
    if (p) longMouseMove = ((EA::ArgScript::cIParser*)gScriptParser)->ParseInt(p[0]);

    int messageId = 0;
    int messageParam = 666;
    p = args.OptionArguments("Message", &count, 1, 2);
    if (p) {
      ScriptString messageName(p[0]);
      const port_00b1a290::NameMap& names = (const port_00b1a290::NameMap&)gMessageNames;
      const port_00b1a290::ValueNode* const pMessage = (const port_00b1a290::ValueNode*)names.find(messageName).mpNode;
      if (pMessage != names.end().mpNode) {
        messageId = pMessage->mValue;
        if (count > 1)
          messageParam = ((EA::ArgScript::cIParser*)gScriptParser)->ParseInt(p[1]);
        else if (eventType == 9)
          messageParam = eventMessage;
      } else {
        return;  // unknown message: no transition
      }
    }

    if (((cArguments*)&args)->HasArgument("Push")) {
      args.OptionArguments("Push", 0);
      AddTransition(fromState, eventType, keyMod, eventValue, object, objectFlags, messageId, messageParam, toState,
                    longMouseMove, *(const eastl::string_s00b1c8d0*)&comment, true);
    } else if (((cArguments*)&args)->HasArgument("Pop")) {
      args.OptionArguments("Pop", 0);
      AddTransition(fromState, eventType, keyMod, eventValue, object, objectFlags, messageId, messageParam, -3,
                    longMouseMove, *(const eastl::string_s00b1c8d0*)&comment, false);
    } else {
      AddTransition(fromState, eventType, keyMod, eventValue, object, objectFlags, messageId, messageParam, toState,
                    longMouseMove, *(const eastl::string_s00b1c8d0*)&comment, false);
    }
  }
}

// @ 0x00b1d770
bool cTransferState_s00b1c8d0::IsHandledType(cTransferType_s00b1c8d0* p) const {
  switch (p->mType - 1) {
    case 0:
    case 1:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      return true;
    case 2:
    case 3:
      return false;
    default:
      return false;
  }
}

// @ 0x00b1d7b0
bool cTransferState_s00b1c8d0::Save(cTransferMessage_s00b1c8d0* p) const {  const uint32_t savedValue = m20;
  cTransferMessage_s00b1c8d0* __restrict pSerializer = p->v08();
  uint32_t value = savedValue;
  cTransferMessage_s00b1c8d0* pStream = pSerializer->v06();
  FUN_0093aa70(pStream, &value, 1, 0);
  return true;}

// @ 0x00b1d7f0
bool cTransferState_s00b1c8d0::Load(cTransferMessage_s00b1c8d0* p) {
  uint32_t value;
  cTransferMessage_s00b1c8d0* pStream = p->v08()->v06();
  EA::IO::ReadInt32((EA::IO::IStream*)pStream, (int*)&value, 1, 0);
  m20 = value;
  return true;
}

// ===========================================================================
// items of slice s00b1d870
// ===========================================================================
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_167c988[];
extern "C" char g_145e9e8[];

void* operator new(unsigned int size, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0

// ------------------------------------------------------------ object factories
struct cCelestialBody_s00b1d870 { void* ctor(int a); };
struct cPlanet_s00b1d870 { void* ctor(); };
struct cVisiblePlanet_s00b1d870 { void* ctor(); };
struct cSolarSystem_s00b1d870 { void* ctor(); };
struct cTribePlanner_s00b1d870 { void* ctor(); };
struct cGenericPressureEvent_s00b1d870 { void ctor(); };
extern void* gVtblPressureA;
extern void* gVtblPressureB;
extern void* gVtblPressureC;

// ------------------------------------------------------------ window toggles
struct SubObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(int, int);
};
struct WMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual void v58(int, void*);
    virtual void v5c(int, void*);
};
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }
static __forceinline void* WindowManager() { return SP::WindowManager(); }   // 0x0067caa0

struct Host {
    char  pad00[0x38];
    void* mpSub;   // 0x38
    void Fn1();
    void Fn2();
};

// ------------------------------------------------------------ engine objects
struct RCObj {
    virtual int  AddRef();
    virtual void Release();
    virtual void Destroy();
};
struct ITransitionData {
    virtual int  AddRef();
    virtual void Release();
    virtual void Reset(int arg);
    virtual void Finish(int arg);
};
struct IEffect {
    virtual int  AddRef();
    virtual void Release();
    virtual bool Query(uint32_t key, int arg, ITransitionData** ppOut);
    virtual void e0c(); virtual void e10(); virtual void e14(); virtual void e18();
    virtual void e1c(); virtual void e20(); virtual void e24(); virtual void e28();
    virtual void e2c(); virtual void e30();
    virtual void Stop();
};
struct IEditorData {
    virtual void d00();
    virtual int  AddRef();
    virtual void Destroy();
    uint32_t mUnused04;
    uint32_t mUnused08;
    uint32_t mEffectId;
};
struct IFat {
    virtual void   s00();
    virtual IFat*  s01();
    virtual void   s02(); virtual void s03();
    virtual IFat*  s04();
    virtual void   s05();
    virtual void*  s06();
    virtual void   s07();
    virtual IFat*  s08();
    virtual void   s09(void* pHandler, uint32_t id);
    virtual void   s10(int code);
    virtual void   s11(uint32_t key, uint32_t tag, void* pOut);
    virtual void   s12(); virtual void s13();
    virtual int    s14(const char* pName);
    virtual void   s15(); virtual void s16(); virtual void s17();
    virtual void   s18(int id);
    virtual RCObj* s19(uint32_t id, const char* pName);
    virtual void   s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void   s24(float* pVector);
    virtual void   s25(); virtual void s26(); virtual void s27();
    virtual void   s28(); virtual void s29(); virtual void s30();
    virtual void   s31(int a, int b);
    virtual void   s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void   s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void   s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void   s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void   s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void   s52(); virtual void s53();
    virtual void   s54(void* pArg);
    virtual void   s55(void* pArg);
    virtual void   s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void   s60(); virtual void s61(); virtual void s62(); virtual void s63();
};
struct IReader {
    virtual void  r00(); virtual void r01(); virtual void r02(); virtual void r03();
    virtual void  r04(); virtual void r05(); virtual void r06(); virtual void r07();
    virtual IFat* r08();
    virtual void  r09();
    virtual void  r10(uint32_t key, void** ppOut, int flags);
};

IFat* GetPlayModeFacade();                         // 0x0067dd20
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
static __forceinline IFat* EffectsManagerPtr() { return (IFat*)SP::EffectsManager(); }                         // 0x0067ddd0
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }
static __forceinline IFat* PropertyManager() { return (IFat*)SP::PropertyManager(); }                           // 0x0067de30
extern IFat* gTickerManager;                       // 0x015e4ef0
unsigned char FUN_00685520(int index);
static __forceinline bool IsWorldLayoutFlagSet(int flag) { return FUN_00685520(flag) != 0; }  // 0x00685520
namespace SP { namespace Editor { struct cEditorLaunchData_s005a_8d20; bool Launch(cEditorLaunchData_s005a_8d20* data); } }
static __forceinline void EditorLaunch(IEditorData* pData) { SP::Editor::Launch((SP::Editor::cEditorLaunchData_s005a_8d20*)pData); }  // 0x005a9200
namespace EA { namespace Allocator { class ICoreAllocator; } }
extern "C" void* GetDefaultAllocator_009512c0();
void* AllocAligned(unsigned int size, unsigned int align, const char* name, EA::Allocator::ICoreAllocator* allocator);
static __forceinline void* WindowAllocator() { return GetDefaultAllocator_009512c0(); }           // 0x009512c0
static __forceinline void* WindowAlloc(int size, int count, const char* pName, void* pAllocator) { return AllocAligned(size, count, pName, (EA::Allocator::ICoreAllocator*)pAllocator); }  // 0x009512d0

struct ISimTicker {
    char SmoothTickToggle();   // 0x00801400
    void Enable(char enable);  // 0x010829f0
};
ISimTicker* SimTicker();       // 0x00b3d330



#define MSERVER ((IFat*)MessageServer())

// ------------------------------------------------------------ transition window
class WindowSerializable_s00b1d870 : public RCObj {
};
class WindowFace_s00b1d870 : public IFat {
};
class Window_s00b1d870 : public WindowSerializable_s00b1d870, public WindowFace_s00b1d870 {
public:
    Window_s00b1d870();                                   // 0x00962a10
};
class TransitionWindow_s00b1d870 : public Window_s00b1d870 {
public:
    TransitionWindow_s00b1d870() {}
    WindowFace_s00b1d870* Face() { return static_cast<WindowFace_s00b1d870*>(this); }
};

class PaintHandler_s00b1d870 {
public:
    ~PaintHandler_s00b1d870();
    virtual void Dispatch(uint32_t id, uint32_t data);
    bool HandleGonzagoMessage(uint32_t id, uint32_t data);   // 0x00b1e020

    int   m20;
    int   m24;
    bool  mb28;
    bool  mb29;
    short pad2a;
    IEditorData*      mpTransition;
    IEffect*          mpTransitionEffect;
    ITransitionData*  mpTransitionData;
    TransitionWindow_s00b1d870* mpBlockingWin;
};

class PaintSystemHost : public cGonzagoSubsystem, public PaintHandler_s00b1d870 {
public:
    PaintSystemHost();
    ~PaintSystemHost() throw();
    void ClearTransition();
    void InitTransition();
    void SetTransitionData(IEditorData* pData);
    bool SetPlayMode(int mode);

    PaintHandler_s00b1d870* HandlerView() { return static_cast<PaintHandler_s00b1d870*>(this); }
    static PaintSystemHost* HostOf(PaintHandler_s00b1d870* pHandler) { return static_cast<PaintSystemHost*>(pHandler); }

    RCObj* mTuning[21];            // the settings of the seven modes from 0x1654c00: easy, normal and hard for each
    RCObj* mAdventureTuning[3];    // the same for adventures (0x1654c10)
};

// destroys an array of refcounted members from the last element back
static void ReleaseRefArray(RCObj** pArray, int nCount)
{
    RCObj** pEnd = pArray + nCount;
    int i = nCount - 1;
    do {
        RCObj* pEffect = *--pEnd;
        if (pEffect != 0)
            pEffect->Release();
    } while (--i >= 0);
}

PaintHandler_s00b1d870::~PaintHandler_s00b1d870() {}

// The property lists with a mode's settings: their group, and the list for easy, normal and hard. In the tribal stage these are
// TribeTuning_easy, TribeTuning and TribeTuning_hard in tribegame; most other modes name one list three times.
struct TuningRow {
    uint32_t mGroup;
    uint32_t mIds[3];
};
extern const TuningRow gTuningRows[7];        // 0x0145d5c0
extern const TuningRow gAdventureTuningRow;   // 0x01568448
const char kBlockingWinName[] = "UI/cTransitionBlockingWin";
const char kTransitionWorldName[] = "TransitionEffectWorld";

// ------------------------------------------------------------ Gonzago layout/effect toggle
struct SysGUI {
    void ShowLayout(const void* pText, int x, int y);   // 0x00a6ca00
    void HideLayout();                                  // 0x00c2e4e0
};
#define SYS_GUI ((SysGUI*)g_167c988)

struct LayoutHolder {
    char pad00[0x10];
    bool mbLayoutActive;
};
struct LayoutOwner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual LayoutHolder* GetLayout();
};
static __forceinline LayoutOwner* GetLayoutOwner() { return (LayoutOwner*)Renderer_0067dd50(); }   // 0x0067dd50

// @ 0x00b1d870
PaintSystemHost::PaintSystemHost()
{
    m20 = -1;
    m24 = -1;
    mb28 = false;
    mb29 = false;
    mpTransition = 0;
    mpTransitionEffect = 0;
    mpTransitionData = 0;
    mpBlockingWin = 0;
    for (int i = 0; i < 21; ++i)
        mTuning[i] = 0;
    for (int i = 0; i < 3; ++i)
        mAdventureTuning[i] = 0;
}

// @ 0x00b1d970
PaintSystemHost::~PaintSystemHost() throw()
{
    ReleaseRefArray(mAdventureTuning, 3);
    ReleaseRefArray(mTuning, 21);
    if (mpBlockingWin)
        mpBlockingWin->Release();
    if (mpTransitionData)
        mpTransitionData->Release();
    if (mpTransitionEffect)
        mpTransitionEffect->Release();
    if (mpTransition)
        mpTransition->Destroy();
}

// @ 0x00b1da20
void PaintSystemHost::ClearTransition()
{
    if (mpBlockingWin) {
        IFat* pScene = mpBlockingWin->Face()->s04();
        if (pScene != 0)
            pScene->s55(mpBlockingWin ? mpBlockingWin->Face() : 0);
        TransitionWindow_s00b1d870* pOldWin = mpBlockingWin;
        if (pOldWin != 0) {
            mpBlockingWin = 0;
            pOldWin->Release();
        }
    }
    if (mpTransitionEffect != 0) {
        mpTransitionEffect->Stop();
        IEffect* pOldEffect = mpTransitionEffect;
        if (pOldEffect != 0) {
            mpTransitionEffect = 0;
            pOldEffect->Release();
        }
    }
    RCObj** pSlot = mTuning;
    for (int row = 0; row < 7; ++row) {
        for (int i = 0; i < 3; ++i, ++pSlot) {
            RCObj* pEffect = *pSlot;
            if (pEffect != 0) {
                *pSlot = 0;
                pEffect->Release();
            }
        }
    }
    if (IsWorldLayoutFlagSet(2)) {
        RCObj** pWorldSlot = mAdventureTuning;
        for (int i = 0; i < 3; ++i, ++pWorldSlot) {
            RCObj* pEffect = *pWorldSlot;
            if (pEffect != 0) {
                *pWorldSlot = 0;
                pEffect->Release();
            }
        }
    }
}
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }

struct il2c_vc0_s00b1db60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00b1db60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc2_s00b1db60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc3_s00b1db60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
extern "C" int __cdecl FUN_0067caa0(...);
// @ 0x00b1db60
void Host::Fn1() {
    int t1012, t1024, t1035, t1036, t1040;
    int t1002 = (int)this;
    int t1003 = *(int*)&mpSub;
    if (t1003 != 0) {
        ((il2c_vc0_s00b1db60*)(t1003 + 4))->s31(1, 1);
        int t1011 = *(int*)&mpSub;
        if (t1011 != 0) {
            t1012 = t1011 + 4;
        } else {
            t1012 = 0;
        }
        ((il2c_vc1_s00b1db60*)(int)SP::WindowManager())->s22(1, t1012);
        int t1022 = *(int*)&mpSub;
        if (t1022 != 0) {
            t1024 = t1022 + 4;
        } else {
            t1024 = 0;
        }
        ((il2c_vc2_s00b1db60*)(int)SP::WindowManager())->s22(0, t1024);
    }
}

struct il2c_vc0_s00b1dbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00b1dbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int, int);
};
struct il2c_vc2_s00b1dbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int, int);
};
struct il2c_vc3_s00b1dbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int, int);
};
extern "C" int __cdecl FUN_0067caa0(...);
// @ 0x00b1dbd0
void Host::Fn2() {
    int t1012, t1024, t1035, t1036, t1040;
    int t1002 = (int)this;
    int t1003 = *(int*)&mpSub;
    if (t1003 != 0) {
        ((il2c_vc0_s00b1dbd0*)(t1003 + 4))->s31(1, 0);
        int t1011 = *(int*)&mpSub;
        if (t1011 != 0) {
            t1012 = t1011 + 4;
        } else {
            t1012 = 0;
        }
        ((il2c_vc1_s00b1dbd0*)(int)SP::WindowManager())->s23(1, t1012);
        int t1022 = *(int*)&mpSub;
        if (t1022 != 0) {
            t1024 = t1022 + 4;
        } else {
            t1024 = 0;
        }
        ((il2c_vc2_s00b1dbd0*)(int)SP::WindowManager())->s23(0, t1024);
    }
}

enum { kNumTuningRows = 7 };
// Lets go of what a slot holds, for a call that fills it.
static __forceinline RCObj** ReleaseAndGetSlot(RCObj*& rSlot)
{
    RCObj* pOldEffect = rSlot;
    if (pOldEffect != 0) {
        rSlot = 0;
        pOldEffect->Release();
    }
    return &rSlot;
}

// @ 0x00b1dc60
// Loads the settings of every play mode for each difficulty, makes the transition effect and puts the blocking window up.
void PaintSystemHost::InitTransition()
{
    IFat* pProperties = PropertyManager();
    int row;
    for (row = 0; row < kNumTuningRows; ++row) {
        const uint32_t nGroup = gTuningRows[row].mGroup;
        for (int i = 1; i <= 3; ++i) {
            const uint32_t nId = gTuningRows[row].mIds[i - 1];
            if (nId != 0)
                pProperties->s11(nId, nGroup, ReleaseAndGetSlot(mTuning[row * 3 + i - 1]));
        }
    }
    if (IsWorldLayoutFlagSet(2)) {
        // row goes on from the last one: the adventures' row has its own table, and the next three slots
        const uint32_t nGroup = gAdventureTuningRow.mGroup;
        for (int i = 1; i <= 3; ++i) {
            const uint32_t nId = (&gAdventureTuningRow)[row - kNumTuningRows].mIds[i - 1];
            if (nId != 0)
                pProperties->s11(nId, nGroup, ReleaseAndGetSlot(mTuning[row * 3 + i - 1]));
        }
    }
    IEffect* pNewEffect = (IEffect*)EffectsManagerPtr()->s19(0x05e5284a, kTransitionWorldName);
    IEffect* pOldEffect = mpTransitionEffect;
    if (pNewEffect != pOldEffect) {
        if (pNewEffect != 0)
            pNewEffect->AddRef();
        mpTransitionEffect = pNewEffect;
        if (pOldEffect != 0)
            pOldEffect->Release();
    }
    IFat* pManager = ((IFat*)WindowManager())->s01();
    if (pManager != 0) {
        TransitionWindow_s00b1d870* pNewWin = (TransitionWindow_s00b1d870*)WindowAlloc(
            0x20c, 4, kBlockingWinName, WindowAllocator());
        pNewWin = pNewWin ? new (pNewWin) TransitionWindow_s00b1d870 : 0;
        TransitionWindow_s00b1d870* pOldWin = mpBlockingWin;
        if (pNewWin != pOldWin) {
            if (pNewWin != 0)
                pNewWin->AddRef();
            mpBlockingWin = pNewWin;
            if (pOldWin != 0)
                pOldWin->Release();
        }
        float vPosition[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        mpBlockingWin->s24(vPosition);
        mpBlockingWin->s31(1, 0);
        pManager->s54(static_cast<WindowFace_s00b1d870*>(mpBlockingWin));
    }
}

// @ 0x00b1dee0
void PaintSystemHost::SetTransitionData(IEditorData* pData)
{
    IEditorData* pOldData = mpTransition;
    if (pData != pOldData) {
        if (pData != 0)
            pData->AddRef();
        mpTransition = pData;
        if (pOldData != 0)
            pOldData->Destroy();
    }
    gTickerManager->s18((int)mpTransition->mEffectId);
    ITransitionData* pOldTransition = mpTransitionData;
    IEffect* pEffect = mpTransitionEffect;
    if (pOldTransition != 0) {
        mpTransitionData = 0;
        pOldTransition->Release();
    }
    if (pEffect->Query(0x4cf52822, 0, &mpTransitionData)) {
        mpTransitionData->Reset(0);
        PaintHandler_s00b1d870* pHandler = HandlerView();
        MSERVER->s09(pHandler, 0x0462c656);
        cGameTimeManager* pTimeManager = GameTimeManager();
        pTimeManager->IncPauseGate(0x04bf38a6);
        ((Host*)this)->Fn1();
        return;
    }
    EditorLaunch(mpTransition);
    IEditorData* pLaunchData = mpTransition;
    if (pLaunchData != 0) {
        mpTransition = 0;
        pLaunchData->Destroy();
    }
}

// The paint subsystem as this function sees it: the message listener is its second base, at +0x1c, and this
// function overrides the listener's handler, so it runs with the listener's address in ecx.
class Subsystem_00b1e020 {
public:
    virtual void v00();
    char mReserved04[0x18];
};
class MessageListener_00b1e020 {
public:
    virtual bool HandleMessage(uint32_t id, uint32_t data);
};
class PaintSubsystem_00b1e020 : public Subsystem_00b1e020, public MessageListener_00b1e020 {
public:
    virtual bool HandleMessage(uint32_t id, uint32_t data);   // 0x00b1e020
    void FinishTransition();                                   // 0x00b1dbd0

    int   m20;
    int   m24;
    bool  mb28;
    bool  mb29;
    short pad2a;
    IEditorData*      mpTransition;        // +0x2c
    IEffect*          mpTransitionEffect;  // +0x30
    ITransitionData*  mpTransitionData;    // +0x34
};
// @ 0x00b1e020
bool PaintSubsystem_00b1e020::HandleMessage(uint32_t id, uint32_t data)
{
    (void)data;
    if (id == 0x0462c656 && mpTransitionData != 0) {
        {
            MSERVER->s11((uint32_t)static_cast<MessageListener_00b1e020*>(this), 0x0462c656, (void*)0xffffd8f1u);
            mpTransitionData->Finish(0);
            ITransitionData* pOldTransition = mpTransitionData;
            if (pOldTransition != 0) {
                mpTransitionData = 0;
                pOldTransition->Release();
            }
            FinishTransition();
            EditorLaunch(mpTransition);
            IEditorData* pLaunchData = mpTransition;
            if (pLaunchData != 0) {
                mpTransition = 0;
                pLaunchData->Destroy();
            }
            cGameTimeManager* const pTimeManager = GameTimeManager();
            pTimeManager->DecPauseGate(0x04bf38a6);
        }
    }
    return false;
}

// ------------------------------------------------------------ tiny accessors
struct VObj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int  v0c(int a);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int  v20();
};

// ------------------------------------------------------------ inventory items
namespace Simulator {
struct cSpaceInventoryItem {
    bool mFlag;
    bool IsAvailableInCurrentPlanet();
    void* SetAvailable();
};
}
// @ 0x00b1e4d0
bool Simulator::cSpaceInventoryItem::IsAvailableInCurrentPlanet() { return false; }
// @ 0x00b1e540
void* Simulator::cSpaceInventoryItem::SetAvailable() { mFlag = true; return this; }

// @ 0x00b1e520
bool CheckId(VObj* o, int a) {
    return o->v0c(a) != 0;
}

// @ 0x00b1e820
void* New_cGenericPressureEvent() {
    cGenericPressureEvent_s00b1d870* p = (cGenericPressureEvent_s00b1d870*)operator new(0x1f8, "Simulator/cGenericPressureEvent", 0, 0, 0, 0);
    if (p) {
        p->ctor();
        *(void**)p = &gVtblPressureA;
        *(void**)((char*)p + 4) = &gVtblPressureB;
        *(void**)((char*)p + 0x34) = &gVtblPressureC;
        *(uint32_t*)((char*)p + 0x1f0) = 0x78;
        return p;
    }
    return 0;
}

// @ 0x00b1eba0
void* New_cCelestialBody() {
    cCelestialBody_s00b1d870* p = (cCelestialBody_s00b1d870*)operator new(0xcc, "Simulator/cCelestialBody", 0, 0, 0, 0);
    if (p)
        return p->ctor(-1);
    return 0;
}

// @ 0x00b1f590
void* New_cPlanet() {
    cPlanet_s00b1d870* p = (cPlanet_s00b1d870*)operator new(0x1c8, "Simulator/cPlanet", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (char*)q + 0xd4;
    }
    return 0;
}

// @ 0x00b1f5d0
void* New_cVisiblePlanet() {
    cVisiblePlanet_s00b1d870* p = (cVisiblePlanet_s00b1d870*)operator new(0x10c, "Simulator/cVisiblePlanet", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (char*)q + 0xd4;
    }
    return 0;
}

// @ 0x00b1f640
void* New_cSolarSystem() {
    cSolarSystem_s00b1d870* p = (cSolarSystem_s00b1d870*)operator new(0x54, "Simulator/cSolarSystem", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (char*)q + 8;
    }
    return 0;
}

// @ 0x00b1f790
void* New_cTribePlanner() {
    cTribePlanner_s00b1d870* p = (cTribePlanner_s00b1d870*)operator new(0x7c, "Simulator/cTribePlanner", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (char*)q + 8;
    }
    return 0;
}

// @ 0x00b1f960
void FUN_b1f960(bool enable) {
    if (GetLayoutOwner()->GetLayout()->mbLayoutActive)
        return;
    if (enable) {
        SYS_GUI->ShowLayout((const void*)g_145e9e8, 500, 400);
        SYS_GUI->ShowLayout((const void*)0x0000000a, 10, 1);
    } else {
        SYS_GUI->HideLayout();
    }
}

// ---- functions migrated from s00b19440 ----
struct cIntValue_s00b19c80 : EA::Variant_s00b1bb40 {
  cIntValue_s00b19c80* SetInt(int arg);
};

// @ 0x00b19c80
cIntValue_s00b19c80* cIntValue_s00b19c80::SetInt(int arg) {
  mFlags = 0;
  mTypeId = 0;
  Construct(0x11, 0x29, (const void*)arg, 4, 1);
  return this;
}

// @ 0x00b19d40
Elem38& Elem38::operator=(const Elem38& o) {
  if (&o != this) ((BasicString*)&name)->assign(o.name.mpBegin, o.name.mpEnd);
  f10 = o.f10; f14 = o.f14; f18 = o.f18; f1c = o.f1c; f20 = o.f20;
  f24 = o.f24;
  f28 = o.f28; f2c = o.f2c; f30 = o.f30; f34 = o.f34;
  return *this;
}

// @ 0x00b19df0
__declspec(noinline) Elem38* __cdecl Elem38_Copy(Elem38* first, Elem38* last, Elem38* dest) {
  if (first != last) {
    do {
      if (first != dest) ((BasicString*)&dest->name)->assign(first->name.mpBegin, first->name.mpEnd);
      dest->f10 = first->f10; dest->f14 = first->f14; dest->f18 = first->f18;
      dest->f1c = first->f1c; dest->f20 = first->f20;
      dest->f24 = first->f24;
      dest->f28 = first->f28; dest->f2c = first->f2c; dest->f30 = first->f30;
      dest->f34 = first->f34;
      ++first;
      ++dest;
    } while (first != last);
  }
  return dest;
}

// @ 0x00b19e70
__declspec(noinline) Elem38* __cdecl Elem38_CopyBackward(Elem38* first, Elem38* last, Elem38* dest) {
  if (last != first) {
    do {
      --last;
      --dest;
      if (last != dest) ((BasicString*)&dest->name)->assign(last->name.mpBegin, last->name.mpEnd);
      dest->f10 = last->f10; dest->f14 = last->f14; dest->f18 = last->f18;
      dest->f1c = last->f1c; dest->f20 = last->f20;
      dest->f24 = last->f24;
      dest->f28 = last->f28; dest->f2c = last->f2c; dest->f30 = last->f30;
      dest->f34 = last->f34;
    } while (last != first);
  }
  return dest;
}

struct StringC {  // defined in SPGonzago/SPGameNounManager.cpp
  void* ctor(void* a);  // 0x00b20b90
};

// @ 0x00b1a5a0
__declspec(noinline) IntStringNode* IntStringMap::DoCreateNodeCopy(const IntStringNode* src, IntStringNode* parent) {
  IntStringNode* node = (IntStringNode*)SPORE_ALLOC(0x24);
  StringC* dst = (StringC*)&node->first;
  if (dst) dst->ctor((void*)&src->first);
  node->mpNodeRight = 0;
  node->mpNodeLeft = 0;
  node->mpNodeParent = parent;
  node->mColor = src->mColor;
  return node;
}
