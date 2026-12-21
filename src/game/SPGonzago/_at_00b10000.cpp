// src/game/SPGonzago/_at_00b10000.cpp -- migrated from slice(s) s00b10200, s00b11160, s00b12890,
// s00b137d0, s00b146a0, s00b148c0, s00b16620, s00b172b0, s00b181d0.
// Byte-exact function bodies keep the slice's code; stand-in structs are suffixed by slice address.

#include "types.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>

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
extern "C" cTerrainSphere_b11160* __cdecl SP_GetActiveTerrainSphere(void);  // 0x00f48aa0

extern const float DAT_01485720;   // 1.0f
extern float       DAT_0167bd60;
extern float       DAT_0167bd64;
extern float       DAT_0167bd68;
extern unsigned    DAT_0167bd6c;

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
struct Spring3f_b11160 { void Set(float* v, char flag); };
struct CamObj_b11160 { void Fn(void* v, char flag); };
struct cTerrainCameraCtlZoom_b11160 { void ReloadZoomProgram(); };
struct cTerrainCameraController_b11160 {
    void* DirectionToSurfacePosition(void* out);  // 0x00b11790
    void  ResetState();                           // 0x00b118a0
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
struct F3_b12890 { float x, y, z; F3_b12890(float a,float b,float c):x(a),y(b),z(c){} F3_b12890(const F3_b12890& o):x(o.x),y(o.y),z(o.z){} };
struct F4_b12890 { float x, y, z, w; F4_b12890(float a,float b,float c,float d):x(a),y(b),z(c),w(d){} F4_b12890(const F4_b12890& o):x(o.x),y(o.y),z(o.z),w(o.w){} };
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
    void  __thiscall Set3(F3_b12890 v);
    void  __thiscall Set4(F4_b12890 q);
    void  Reset2(int, bool);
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
    void Assign(const void* src);
    void CopyFrom(const cSPMatrix3_b12890* src);
};
struct cSPTransform_b12890
{
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_b12890  mTranslation;
    float    mScale;
    cSPMatrix3_b12890 mRotation;
    void PreRotateXAngle(float a);
    void PreRotateYAngle(float a);
    void ComposeWith(const cSPTransform_b12890* o);
    void AssignFrom(const cSPTransform_b12890* src);
    void PreRotateX(float a);
    void RotateY(float a);
};
struct cLocalInputState_b12890
{
    uint8_t data[0x48];
    bool    flag364;
    bool    flag365;
    uint8_t pad[2];
    void    Init();
};
struct Basis3_b12890 { void* Build(void* out); };
struct cTerrainCameraController_b12890
{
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
                      const Vec3_b137d0* c, const Quat_b137d0* d);

struct CameraObj {
    void GetFov(float* tanX, float* tanY);
    void SetTransform(const void* xform);
    void SetNearClip(float n);
    void SetFarClip(float f);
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
cApp* App();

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
    uint32_t pad_110[(0x168 - 0x110) / 4];
    bool  noOrientUpdate;
    uint8_t pad_169[(0x180 - 0x169)];
    float* keysBegin;
    float* keysEnd;
    uint32_t pad_188[(0x25c - 0x188) / 4];
    float dt;
    uint32_t pad_260[(0x274 - 0x260) / 4];
    float heightAboveWater;
    uint32_t pad_278[(0x2b4 - 0x278) / 4];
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

    void FUN_00b134a0();
    Quat_b137d0 GetTargetOrientation();
    Quat_b137d0 GetOrientationDirA();
    Quat_b137d0 GetOrientationDirC();
    void PushToCamera();
    void FUN_00b13bb0(Quat_b137d0* out, int blend);
    void BlendOrientation(Quat_b137d0* out, const SlerpQuat_b137d0* slerped, int w);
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
RunInfo* FUN_00b115c0(RunInfo* first, RunInfo* last, RunInfo* dest);
void FUN_00b11580(RunInfo* first, uint32_t count, const RunInfo* value, RunInfo* pos);
RunInfo* FUN_00edba80(RunInfo* first, RunInfo* last, RunInfo* dest);
void FUN_00898580(RunInfo* first, RunInfo* last, const RunInfo* value);
void* FUN_00f473a0(uint32_t size, const char* tag, int a, int b, const char* file, int line);
void FUN_00f47380(void* p);
struct RunInfoVector {
    RunInfo* mpBegin;
    RunInfo* mpEnd;
    RunInfo* mpCapacity;
    void Insert(RunInfo* pos, uint32_t n, const RunInfo& value);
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
                FUN_00edba80(position, pEnd - n, pEnd);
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
        T* const pNewData = nNewSize ? (T*)FUN_00f473a0(nNewSize * sizeof(T), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = RIUninitCopyPtr(self->mpBegin, position, pNewData);
        RIUninitFillN(pNewEnd, n, &value);
        pNewEnd = RIUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            FUN_00f47380(self->mpBegin);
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
    void  resize(int n);
    Vec3_b172b0* erase(Vec3_b172b0* first, Vec3_b172b0* last);
};
struct ToolShape {
    float      f[15];
    char       pad0[0x48 - 0x3c];
    SpVectorV3 vec;
    char       pad1[0xcc - 0x50];
    float      radius;
    int        obj0;
    int        obj1;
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
IRootB* __cdecl GetRoot();            // 0x00b3d240
IServer_s00b181d0* __cdecl MessageServer();     // 0x0067dcc0

struct cPlanetModel {
    float GetRadiusAt(const Vec3_b181d0* p);
    float GetWaterHeight();
    void FindClosestWater(const Vec3_b181d0* p, float r, Vec3_b181d0* out);
    Vec3_b181d0* MakeRandomWorldPosition(Vec3_b181d0* out, const Vec3_b181d0* p, float a, float b);
    bool Check(const Vec3_b181d0* p);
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
    void Remove(void* p);
    void Cancel(void* p);
    void Send(int a, int b, int c);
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

extern char gEmptyString[];  // 0x01667bac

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

  string_s00b1c8d0& assign(const char* pBegin, const char* pEnd);  // 0x00454cb0
  string_s00b1c8d0& assign(const char* p) { return assign(p, p + strlen(p)); }

  string_s00b1c8d0& operator=(const string_s00b1c8d0& x) {
    if (this != &x) assign(x.mpBegin, x.mpEnd);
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
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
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
  void FreeTree(void* pNode);  // 0x00b1b830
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
  void ResetAndLoad(const char* name);  // 0x00b1caa0
  void SetTransitions(const Transitions_s00b1c8d0* pTransitions, int a, int b);  // 0x00b1cc00

  uint32_t pad[4];
  void* mpInfo;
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
extern "C" bool __cdecl FUN_0093a780(void* pStream, void* pValue, int a, int b);  // 0x0093a780
// ---- items of slice s00b1c8d0 end ----

// ===========================================================================
// @ 0x00b10a90
void FUN_00b10a90_s00b10200(float) {}

// @ 0x00b10c40
void FUN_00b10c40_s00b10200(bool) {}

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
void FUN_00b11160_s00b11160() {}

// @ 0x00b11530
Iter_00b11530 FUN_00b11530(Iter_00b11530 from, Iter_00b11530 to, Iter_00b11530 dest)
{
    Iter_00b11530 cur(dest);
    for (; from != to; ++from, ++cur) {
        new ((void*)cur.p) Vec4f_00b11530(*from);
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

// @ 0x00b11790
void* cTerrainCameraController_b11160::DirectionToSurfacePosition(void* out)
{
    char* s = (char*)this;
    cTerrainSphere_b11160* sp = SP_GetActiveTerrainSphere();
    if (sp != 0) {
        if ((DAT_0167bd6c & 1) == 0)
            DAT_0167bd6c |= 1;
        float f = *(float*)(s + 0x28);
        float rx = *(float*)(s + 0x54);
        float ry = *(float*)(s + 0x58);
        float rz = *(float*)(s + 0x5c);
        float px = rx * f;
        float py = ry * f;
        float pz = rz * f;
        DAT_0167bd60 = px;
        DAT_0167bd64 = py;
        DAT_0167bd68 = pz;
        sp->DirectionToSurfacePosition(out, &DAT_0167bd60);
        return out;
    }
    if ((DAT_0167bd6c & 1) == 0)
        DAT_0167bd6c |= 1;
    float f = *(float*)(s + 0x28);
    float rx = *(float*)(s + 0x54);
    float ry = *(float*)(s + 0x58);
    float rz = *(float*)(s + 0x5c);
    float px = rx * f;
    float py = ry * f;
    float pz = rz * f;
    DAT_0167bd60 = px;
    DAT_0167bd64 = py;
    DAT_0167bd68 = pz;
    *(float*)((char*)out + 0) = DAT_0167bd60;
    *(float*)((char*)out + 4) = DAT_0167bd64;
    *(float*)((char*)out + 8) = DAT_0167bd68;
    return out;
}

// @ 0x00b118a0
void cTerrainCameraController_b11160::ResetState()
{
    char* s = (char*)this;
    *(uint8*)(s + 0x168) = 0;
    ((Spring3f_b11160*)(s + 0x3c))->Set((float*)(s + 0x6c), 1);
    ((CamObj_b11160*)(s + 0x90))->Fn((void*)(s + 0xcc), 1);
    SmoothFloat_b118a0* zoom = (SmoothFloat_b118a0*)(s + 0x18);
    zoom->Reset(zoom->mTarget);
    SmoothFloat_b118a0* angles = (SmoothFloat_b118a0*)(s + 0xfc);
    angles[0].Reset(angles[0].mTarget);
    angles[1].Reset(angles[1].mTarget);
    angles[2].Reset(angles[2].mTarget);
}

// @ 0x00b12890
cTerrainCameraController_b12890* cTerrainCameraController_b12890::Construct(void* p) { return 0; }

// @ 0x00b12dd0
void cTerrainCameraController_b12890::FUN_00b12dd0(float*, int, bool) {}

// @ 0x00b12f90
void SlerpOrientation_s00b12890() {}

void FUN_00b134a0_s00b12890_ext();
// @ 0x00b134a0
__declspec(noinline) void cTerrainCameraController_b12890::FUN_00b134a0() { FUN_00b134a0_s00b12890_ext(); }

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

extern Quat_b137d0 kOrientDir_00b137d0;   // 0x0167bbf8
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

extern Quat_b137d0 kOrientDirA_00b13900;   // 0x0167bd44
// @ 0x00b13900
Quat_b137d0 cTerrainCameraController_b137d0::GetOrientationDirA()
{
    if (basisDirty)
        FUN_00b134a0();
    const Vec_00b137d0 v(kOrientDirA_00b13900.x, kOrientDirA_00b13900.y, kOrientDirA_00b13900.z);
    Quat_b137d0 r;
    Assign_00b137d0(r, v);
    if (xflagsLo & 2)
        Assign_00b137d0(r, RotateByBasis_00b137d0(basis, v));
    r.x *= scale;
    r.y *= scale;
    r.z *= scale;
    return r;
}

extern Quat_b137d0 kOrientDirC_00b13a10;   // 0x0167bd38
// @ 0x00b13a10
Quat_b137d0 cTerrainCameraController_b137d0::GetOrientationDirC()
{
    if (basisDirty)
        FUN_00b134a0();
    const Vec_00b137d0 v(kOrientDirC_00b13a10.x, kOrientDirC_00b13a10.y, kOrientDirC_00b13a10.z);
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
void cTerrainCameraController_b137d0::FUN_00b13bb0(Quat_b137d0*, int) {}

// @ 0x00b13c50
void cTerrainCameraController_b137d0::Update(uint32_t, CameraObj*) {}

// @ 0x00b14370
void RunInfoVector::Insert(RunInfo* pos, uint32_t n, const RunInfo& value)
{
    RIDoInsertValues(this, pos, n, value);
}

// @ 0x00b14520
void cTerrainCameraController_b137d0::FUN_00b14520(const Vec3_b137d0* dir, const Vec3_b137d0* delta) {}

// @ 0x00b146a0
void FUN_00b146a0_s00b146a0() {}

// @ 0x00b148c0
void FUN_00b148c0_s00b148c0() {}

// @ 0x00b16620
void FUN_00b16620_s00b16620() {}

// @ 0x00b16dc0
void FUN_00b16dc0_s00b16620() {}

// @ 0x00b16e50
void FUN_00b16e50_s00b16620() {}

void FUN_00b172b0_s00b172b0_ext();
void FUN_00b175e0_s00b172b0_ext();
// @ 0x00b172b0
__declspec(noinline) void ToolShape::FUN_00b172b0() { FUN_00b172b0_s00b172b0_ext(); }

// @ 0x00b175e0
__declspec(noinline) void FUN_00b175e0(ToolShape*, Vec3_b172b0*) { FUN_00b175e0_s00b172b0_ext(); }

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

// @ 0x00b17810
void FUN_00b17810_s00b172b0() {}

// @ 0x00b17c10
void FUN_00b17c10_s00b172b0() {}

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

// @ 0x00b18760
bool IsCreatureObject() { return false; }

// @ 0x00b18960
void __fastcall NotifyRemove(char* self) {
  gMsgQueue.Remove(self + 0x68);
  void* q = (self - 0xc) ? (self - 4) : 0;
  MessageServer()->Reg11(q, 0x2168a93, 0xffffd8f1);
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
ICursor* __cdecl GetGameTerrainCursor();   // 0x00b30d70
IObj* __cdecl GetSelectedObj();                      // 0x00b7c770
struct IHolder48 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Reg7(unsigned id, const wchar_t* name, int z);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void* Get48();
};
IHolder48* __cdecl GetHolder();            // 0x006895b0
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
    bool GetDescription(unsigned id);
    void SetBoolProperty(unsigned id, int v);
};
extern cPropertyList* gAppProperties;      // 0x015fd918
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
unsigned __fastcall PawnFlags(IObj* o) {
  IPawn* pawn = o ? o->Query(0x1186577) : 0;
  unsigned flags = 0;
  if (pawn) {
    flags = (GetSelectedObj() != (IObj*)pawn ? 0x40 : 0) + 0x40;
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
  if (id != 0x5ece0000 && (int)id > 0x5ece0000 && (int)id < 0x5ece0003)
    type = 11;
  IObj* e = GetRoot()->Get34();
  Vec3 tmp;
  GetRoot()->Get3c(&tmp, 0);
  actor->Fn12(type, ((unsigned*)a2)[1], e, &tmp, PawnFlags(e), 0);
}

// @ 0x00b18f70
bool CheckAppProperty() {
  if (!gAppProperties->GetDescription(0x2773d59))
    return FUN_008d3200();
  return false;
}

// @ 0x00b18f90
bool __fastcall CheckPawnFlags(IObj* o, int edx, u8 flags) {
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

// @ 0x00b19000
Vec3* PickPosition(unsigned flags, Vec3* out) { return out; }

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

// @ 0x00b19290
bool OnKey_s00b19290(int key, int mod) { return false; }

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
    int GetModifiers();                                             // 0x00b18e70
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
GameView* GetGameView();                                            // 0x00b3d240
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
void __cdecl UpdateInputManager();                                  // 0x00b3d230

// @ 0x00b19440
bool InputHandler::OnKeyUp(int nKey, int nFlags)
{
    UpdateInputManager();
    Object* const pObject = GetGameView()->GetHoveredObject();
    const Vector3_s00b19440 vPosition = GetGameView()->GetHoveredPosition(0);
    HandleInput(5, nKey, pObject, vPosition, pObject->GetModifiers(), nFlags);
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
extern int gnLastKey;                                               // 0x0167be88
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
    int GetModifiers();                                             // 0x00b18e70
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
GameView* GetGameView();                                            // 0x00b3d240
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
    HandleInput(nType, nKey, pObject, vPosition, pObject->GetModifiers(), nFlags);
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
    int GetModifiers();                                             // 0x00b18e70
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
GameView* GetGameView();                                            // 0x00b3d240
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
    HandleInput(3, nKey, pObject, vPosition, pObject->GetModifiers(), nFlags);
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
    int GetModifiers();                                             // 0x00b18e70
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
GameView* GetGameView();                                            // 0x00b3d240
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
    HandleInput(6, 0, pObject, vPosition, pObject->GetModifiers(), nFlags);
    if (mfThreshold == gfZero) {
        mfStartX = fX;
        mfStartY = fY;
    } else {
        const float fDeltaX = fX - mfStartX;
        const float fDeltaY = fY - mfStartY;
        if (fDeltaX * fDeltaX + fDeltaY * fDeltaY > mfThreshold * mfThreshold) {
            HandleInput(7, 0, pObject, vPosition, pObject->GetModifiers(), nFlags);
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
extern char gEmptyString[];  // 0x01667bac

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
Game* GetGame();                      // 0x00b3d240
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

// @ 0x00b198f0
bool __cdecl FUN_00b198f0(const char* lit, const string8_s00b19440* s) {
  unsigned n = strlen(lit);
  return (n == (unsigned)(s->mpEnd - s->mpBegin)) && (memcmp(lit, s->mpBegin, n) == 0);
}

// @ 0x00b19cb0
bool LowerBound_s00b19cb0(void* out, const void* key) { return false; }

// 0x00b1a290: ported from slice s00b19440
// ---------------------------------------------------------------------------
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
namespace port_00b1a290 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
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
    String(unsigned n, ReserveTag) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        Reserve(n + 1);
        *mpEnd = 0;
    }
    __declspec(noinline) void Reserve(unsigned n)                    // 0x00475ab0
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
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
                char* const pNewBegin = (char*)Allocate(nLength + 1, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
                char* pNewEnd = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
                pNewEnd = CharStringUninitializedCopy(pFirst, pLast, pNewEnd);
                *pNewEnd = 0;
                if (mpCapacity - mpBegin > 1 && mpBegin)
                    Deallocate(mpBegin);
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
    const char* c_str() const { return mpBegin; }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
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
extern "C" int __cdecl CompareChars(const char* a, const char* b, unsigned n);      // 0x005f7870
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = CompareChars(a.mpBegin, b.mpBegin, (unsigned)Min(nLengthA, nLengthB));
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
bool __cdecl operator==(const String& a, const char* b);            // 0x00555020
__declspec(noinline) String __cdecl operator+(const String& a, const String& b)  // 0x00618890
{
    String result((unsigned)((a.mpEnd - a.mpBegin) + (b.mpEnd - b.mpBegin)), ReserveTag());
    result.append(a.mpBegin, a.mpEnd);
    result.append(b.mpBegin, b.mpEnd);
    return result;
}

// @ 0x00b1a290
int __cdecl FindByName(const String& name)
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
  string8_s00b1a7b0 name;
  char rest[0x38 - sizeof(string8_s00b1a7b0)];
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
Elem38Vector& Elem38Vector::operator=(const Elem38Vector& x) {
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
  void DoNuke(IntVecNode* pNode);                                                       // 0x00b1b830
};

// @ 0x00b1aca0
IntVecNode* IntVecMap::DoCreateNodeCopy(const IntVecNode* src, IntVecNode* parent) {
  const IntVecPair_s00b1a7b0& value = *(const IntVecPair_s00b1a7b0*)&src->first;
  IntVecNode* node = (IntVecNode*)SPORE_ALLOC(0x28);
  new ((void*)&node->first) IntVecPair_s00b1a7b0(value);
  node->mpNodeParent = parent;
  node->mpNodeRight = 0;
  node->mpNodeLeft = 0;
  node->mColor = src->mColor;
  return node;
}
// ---- items of slice s00b1a7b0 end ----

// @ 0x00b1aa50
void DoCopySubtree_s00b1aa50(void* self, const void* src, void* parent) {}

// @ 0x00b1aba0
void StrMapInsert_s00b1aba0(void* self, const void* v, int hint) {}

// @ 0x00b1add0
void* FindClosestGameData_s00b1add0(unsigned key, int flags) { return 0; }

// @ 0x00b1af20
void OnInputMessage_s00b1af20(int id, void* value) {}

// @ 0x00b1b6c0
void IntVecDoCopySubtree_s00b1b6c0(void* self, const void* src, void* parent) {}

// @ 0x00b1b830
void IntVecMap::DoNuke(IntVecNode* pNode) {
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
// @ 0x00b1b980
void* DoInsertValueHint_s00b1b980(void* self, void* pos, const void* value) { return 0; }

// @ 0x00b1ba90
void BeforeLeafInsert_s00b1ba90(void* self, void* node) {}

// @ 0x00b1bb40
void UpdateEditedScript_s00b1bb40(void* self) {}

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
  int field34;               // +0x34
  Elem38_s00b1b980() {}
  Elem38_s00b1b980(const Elem38_s00b1b980& o);                 // 0x00b1a0f0
  Elem38_s00b1b980& operator=(const Elem38_s00b1b980& o);      // 0x00b19d40
};

struct Elem38Vector_s00b1b980 {
  Elem38_s00b1b980* mpBegin;
  Elem38_s00b1b980* mpEnd;
  Elem38_s00b1b980* mpCapacity;
  Elem38Vector_s00b1b980() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  void Destruct(Elem38_s00b1b980* first, Elem38_s00b1b980* last);  // 0x00b1a190
  Elem38Vector_s00b1b980(const Elem38Vector_s00b1b980& x);         // 0x00b1a350
  Elem38Vector_s00b1b980& operator=(const Elem38Vector_s00b1b980& x);  // 0x00b1a7b0
  void DoInsertValue(Elem38_s00b1b980* position, const Elem38_s00b1b980& value);  // 0x00b1a900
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
struct InsertResult_s00b1b980 { RBNodeBase_s00b1b980* first; bool second; };

extern bool StringLess(const string8_s00b1b980* a, const string8_s00b1b980* b);       // 0x00812210 (operator<)
extern RBNodeBase_s00b1b980* RBTreeIncrement(RBNodeBase_s00b1b980* p);                // 0x00921580

// ---- map<int,string>
struct IntStrPair_s00b1b980 { int first; string8_s00b1b980 second; };
// pair<int,string> constructor: copies the default string into the pair's second member
struct String4_s00b1b980 { __declspec(noinline) void* ctor(void* key, void* def); };  // 0x00b209f0
struct IntStrMap_s00b1b980 {
  char pad[4];
  RBNodeBase_s00b1b980 mAnchor;  // +4
  unsigned mnSize;     // +0x14
  char mAllocator[4];  // +0x18  stateless eastl::allocator (never written)
  __declspec(noinline) string8_s00b1b980* Index(const int& key);                    // 0x00b1ba90
  string8_s00b1b980* operator[](const int& key) { return Index(key); }
  // 0x00b1ad00; the trailing slot is an unused flag argument that the original fills with the
  // caller's (dead) key-pointer stack slot, so callers pass that value through
  void DoInsert(Iter_s00b1b980* out, IntStrNode_s00b1b980* hint, IntStrPair_s00b1b980* value, unsigned int unusedFlag);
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
  // inlined eastl::rbtree::rbtree(allocator): mAnchor() value-init, then reset()
  void Construct() {
    mAnchor = RBNodeBase_s00b1b980();
    Reset();
  }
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
  char pad[4];
  RBNodeBase_s00b1b980 mAnchor;  // +4
  unsigned mnSize;     // +0x14
  void LowerBound(RBNodeBase_s00b1b980** out, const string8_s00b1b980* key);                              // 0x00b19cb0
  __declspec(noinline) int* Index(const string8_s00b1b980& key);                                // 0x00b1c220
  int* operator[](const string8_s00b1b980& key) { return Index(key); }
  StrIntIter_s00b1b980 DoInsertValueHint(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980);   // 0x00b1b980 (DoInsertValue)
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
  __declspec(noinline) Elem38Vector_s00b1b980* Index(const int& key);                             // 0x00b1c150
  Elem38Vector_s00b1b980* operator[](const int& key) { return Index(key); }
  // 0x00b1b8b0; the trailing slot is unused and carries the caller's (dead) key-pointer value
  void DoInsert(Iter_s00b1b980* out, RBNodeBase_s00b1b980* hint, IntVecPair_s00b1b980* value, unsigned int unusedFlag);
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
  // inlined eastl::rbtree::rbtree(allocator): mAnchor() value-init, then reset()
  void Construct() {
    mAnchor = RBNodeBase_s00b1b980();
    Reset();
  }
  void clear() {
    destroy();
    Reset();
  }
};

// ---- the two state maps sit next to each other: the dtor addresses the string map as
//      (&mVecMap)+0x1c, so model them as one sub-object the teardown takes a reference to
struct StateMaps_s00b1b980 {
  IntVecMap_s00b1b980 vec;   // +0x00
  IntStrMap_s00b1b980 str;   // +0x1c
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

extern "C" void* EA_Allocator_GetDefaultAllocator();  // 0x00925cb0

extern void* g_vtbl_145d318;  // 0x0145d318
extern void* g_vtbl_145d310;  // 0x0145d310
extern void* g_vtbl_145d2c0;  // 0x0145d2c0
extern void* g_vtbl_145d2bc;  // 0x0145d2bc
extern void* g_vtbl_13ec458;  // 0x013ec458
extern void* g_vtbl_13eb394;  // 0x013eb394

struct cGonzagoSubsystem_s00b1b980 {
  void* mpVftable;
  cGonzagoSubsystem_s00b1b980();                     // 0x00b5b960
  ~cGonzagoSubsystem_s00b1b980();                    // 0x00b5b9a0
};
// Inlined construction sites of the sub-object go through this ecx-call form (the original has no
// placement-new null test).
extern void __fastcall cGonzagoSubsystem_ctor(cGonzagoSubsystem_s00b1b980* self);  // 0x00b5b960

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
  int GetCount();                          // 0x008d3ac0
  TransitionConfig_s00b1b980* GetItem(int index);    // 0x008d3ad0
};

// A refcount-header vector with trivial elements (only its allocation is released on teardown).
struct PodVector_s00b1b980 {
  void* mpBegin;
  void* mpEnd;
  void* mpCapacity;
};

struct Stopwatch_s00b1b980 {
  unsigned __int64 mnStartTime;        // +0x00
  unsigned __int64 mnTotalElapsedTime; // +0x08
  int mnUnits;                         // +0x10
  float mfCoefficient;                 // +0x14
  void SetUnits(int units);            // 0x0093a1a0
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

struct cStateMachineHost {
  void** mpVftable;                    // +0x00
  void* mpField04;                     // +0x04
  void** mpVftable08;                  // +0x08
  cGonzagoSubsystem_s00b1b980 mGonzago;          // +0x0c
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
  PodVector_s00b1b980 mPodVector;                // +0xfc
  char mPad108[8];                     // +0x108
  int mField110;                       // +0x110
  char mPad114[0x7c];                  // +0x114

  cStateMachineHost* ctor();                               // 0x00b1c2c0
  void dtor();                                             // 0x00b1c480
  void DeclareState(int index, const char* name);          // 0x00b1c080
  void virtual6(int a, int b, int c, int d, int e, int f); // 0x00b1c540
  void SetupTransitions(int a);                            // 0x00b1c630
};

typedef char cStateMachineHost_size_check[sizeof(cStateMachineHost) == 0x190 ? 1 : -1];

// ---- items of slice s00b1b980 end ----

// @ 0x00b1c080
void cStateMachineHost::DeclareState(int index, const char* name) {
  CsHostInfo_s00b1b980* info = (CsHostInfo_s00b1b980*)mpSharedState;
  string8_s00b1b980* s = info->mStates.operator[](index);
  const char* e = name + strlen(name);
  s->assign(name, e);
}

// @ 0x00b1c150
int* IntVecMapIndex_s00b1c150(void* self, const int* key) { return 0; }

// @ 0x00b1c220
int* StrIntMap::Index(const string8_s00b1b980& key) {
  // eastl::map::operator[]; the tree search lives in the shared lower_bound helper (0x00b19cb0), which
  // compares with the length-first string ordering
  StrIntIter_s00b1b980 it = lower_bound(key);
  if (it == end() || StringLess(&key, &((StrIntNode_s00b1b980*)it.mpNode)->first))
    it = insert(it, StrIntPair_s00b1b980(key, int()));
  return &((StrIntNode_s00b1b980*)it.mpNode)->second;
}

// @ 0x00b1c2c0
void* StateMachineHostCtor_s00b1c2c0(void* self) { return 0; }

// @ 0x00b1c480
void cStateMachineHost::dtor() {
  cGonzagoSubsystem_s00b1b980* gonzago = &mGonzago;
  mpVftable = &g_vtbl_145d318;
  mpVftable08 = &g_vtbl_145d310;
  gonzago->mpVftable = &g_vtbl_145d2c0;
  *reinterpret_cast<void* volatile*>(&mpSharedState) = &g_vtbl_145d2bc;
  void* v = *reinterpret_cast<void* volatile*>(&mPodVector.mpBegin);
  if (v && ((int*)v)[-1]) delete[] (char*)v;
  unsigned char* a = (unsigned char*)mStringEC.mpBegin;
  if ((1 < (int)(mStringEC.mpCapacity - mStringEC.mpBegin)) && a) delete[] a;
  a = (unsigned char*)mStringDC.mpBegin;
  if ((1 < (int)(mStringDC.mpCapacity - mStringDC.mpBegin)) && a) delete[] a;
  mConfigs.dtor();
  StateMaps_s00b1b980& maps = mMaps;
  maps.str.destroy();
  maps.vec.destroy();
  gonzago->~cGonzagoSubsystem_s00b1b980();
  mpVftable08 = &g_vtbl_13eb394;
  mpVftable = &g_vtbl_13ec458;
}

// @ 0x00b1c540
void cStateMachineHost::virtual6(int a, int b, int c, int d, int e, int f) {
  Elem38Vector_s00b1b980* v = mMaps.vec.operator[](mStateId);
  ((IEditor_s00b1b980*)this)->OnTransition(v, a, b, c, d, e, f);
}

// 0x00b1c580: ported from slice s00b1b980
// ---------------------------------------------------------------------------
namespace port_00b1c580 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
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
            Deallocate(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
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
extern "C" int __cdecl CompareChars(const char* a, const char* b, unsigned n);      // 0x005f7870
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = CompareChars(a.mpBegin, b.mpBegin, (unsigned)Min(nLengthA, nLengthB));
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

// @ 0x00b1c630
void SetupTransitions_s00b1c630(void* self) {}

// ---- functions migrated from s00b1c8d0 ----
// @ 0x00b1c8d0
void AddTransition_s00b1c8d0(void* self, int state, const char* name) {}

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
  FUN_0093a780(pStream, &value, 1, 0);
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
void* WindowManager();   // 0x0067caa0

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
IFat* EffectsManagerPtr();                         // 0x0067ddd0
IFat* PropertyManager();                           // 0x0067de30
extern IFat* gTickerManager;                       // 0x015e4ef0
bool  IsWorldLayoutFlagSet(int flag);              // 0x00685520
void  EditorLaunch(IEditorData* pData);            // 0x005a9200
void* WindowAllocator();                           // 0x009512c0
void* WindowAlloc(int size, int count, const char* pName, void* pAllocator);  // 0x009512d0

struct ISimTicker {
    char SmoothTickToggle();   // 0x00801400
    void Enable(char enable);  // 0x010829f0
};
ISimTicker* SimTicker();       // 0x00b3d330

struct cGameTimeManager {
    void IncPauseGate(int gate);   // 0x00b32220
    void DecPauseGate(int gate);   // 0x00b32250
};
cGameTimeManager* GameTimeManager();   // 0x00b3d380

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

    RCObj* mEffects[21];
    RCObj* mWorldEffects[3];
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

// property table of the transition effects: { tag, id0, id1, id2 } per play mode (0x0145d5c0)
struct EffectRow {
    uint32_t mTag;
    uint32_t mIds[3];
};
extern const EffectRow gEffectRows[7];        // 0x0145d5c0
extern const EffectRow gWorldEffectRow;       // 0x01568448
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
LayoutOwner* GetLayoutOwner();   // 0x0067dd50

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
        mEffects[i] = 0;
    for (int i = 0; i < 3; ++i)
        mWorldEffects[i] = 0;
}

// @ 0x00b1d970
PaintSystemHost::~PaintSystemHost() throw()
{
    ReleaseRefArray(mWorldEffects, 3);
    ReleaseRefArray(mEffects, 21);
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
    RCObj** pSlot = mEffects;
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
        RCObj** pWorldSlot = mWorldEffects;
        for (int i = 0; i < 3; ++i, ++pWorldSlot) {
            RCObj* pEffect = *pWorldSlot;
            if (pEffect != 0) {
                *pWorldSlot = 0;
                pEffect->Release();
            }
        }
    }
}

// @ 0x00b1db60
void Host::Fn1() {
    void* p = mpSub;
    if (p) {
        ((SubObj*)((char*)p + 4))->v7c(1, 1);
        ((WMgr*)WindowManager())->v58(1, mpSub ? (char*)mpSub + 4 : 0);
        void* q = mpSub;
        if (q) {
            ((WMgr*)WindowManager())->v58(0, (char*)q + 4);
            return;
        }
        ((WMgr*)WindowManager())->v58(0, 0);
    }
}

// @ 0x00b1dbd0
void Host::Fn2() {
    void* p = mpSub;
    if (p) {
        ((SubObj*)((char*)p + 4))->v7c(1, 0);
        ((WMgr*)WindowManager())->v5c(1, mpSub ? (char*)mpSub + 4 : 0);
        void* q = mpSub;
        if (q) {
            ((WMgr*)WindowManager())->v5c(0, (char*)q + 4);
            return;
        }
        ((WMgr*)WindowManager())->v5c(0, 0);
    }
}

// @ 0x00b1dc60
void PaintSystemHost::InitTransition()
{
    IFat* pProperties = PropertyManager();
    int nSlot = 14;
    const uint32_t* pIds = gEffectRows[0].mIds;
    while (pIds < gEffectRows[6].mIds + 4) {
        const uint32_t nTag = pIds[-1];
        const uint32_t* pId = pIds;
        for (int i = 1; i <= 3; ++i, ++pId) {
            const uint32_t nId = *pId;
            if (nId != 0) {
                RCObj*& rSlot = mEffects[nSlot + i - 15];
                RCObj* pOldEffect = rSlot;
                if (pOldEffect != 0) {
                    rSlot = 0;
                    pOldEffect->Release();
                }
                pProperties->s11(nId, nTag, &rSlot);
            }
        }
        nSlot += 3;
        pIds += 4;
    }
    if (IsWorldLayoutFlagSet(2)) {
        const uint32_t nTag = gWorldEffectRow.mTag;
        const uint32_t* pWorldIds = gWorldEffectRow.mIds;
        for (int i = 1; i <= 3; ++i) {
            const uint32_t nId = pWorldIds[i - 1];
            if (nId != 0) {
                RCObj*& rWorldSlot = mWorldEffects[i - 1];
                RCObj* pOldEffect = rWorldSlot;
                if (pOldEffect != 0) {
                    rWorldSlot = 0;
                    pOldEffect->Release();
                }
                pProperties->s11(nId, nTag, &rWorldSlot);
            }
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
        mpBlockingWin->Face()->s24(vPosition);
        mpBlockingWin->Face()->s31(1, 0);
        pManager->s54(mpBlockingWin ? mpBlockingWin->Face() : 0);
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

// @ 0x00b1e020
bool PaintHandler_s00b1d870::HandleGonzagoMessage(uint32_t id, uint32_t data)
{
    (void)data;
    if (id == 0x0462c656) {
        if (mpTransitionData != 0) {
            MSERVER->s11((uint32_t)(PaintSystemHost::HostOf(this) ? this : 0),
                         0x0462c656, (void*)0xffffd8f1u);
            mpTransitionData->Finish(0);
            ITransitionData* pOldTransition = mpTransitionData;
            if (pOldTransition != 0) {
                mpTransitionData = 0;
                pOldTransition->Release();
            }
            ((Host*)PaintSystemHost::HostOf(this))->Fn2();
            EditorLaunch(mpTransition);
            IEditorData* pLaunchData = mpTransition;
            if (pLaunchData != 0) {
                mpTransition = 0;
                pLaunchData->Destroy();
            }
            GameTimeManager()->DecPauseGate(0x04bf38a6);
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
            return (void*)((char*)q + 0xd4);
    }
    return 0;
}

// @ 0x00b1f5d0
void* New_cVisiblePlanet() {
    cVisiblePlanet_s00b1d870* p = (cVisiblePlanet_s00b1d870*)operator new(0x10c, "Simulator/cVisiblePlanet", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (void*)((char*)q + 0xd4);
    }
    return 0;
}

// @ 0x00b1f640
void* New_cSolarSystem() {
    cSolarSystem_s00b1d870* p = (cSolarSystem_s00b1d870*)operator new(0x54, "Simulator/cSolarSystem", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (void*)((char*)q + 8);
    }
    return 0;
}

// @ 0x00b1f790
void* New_cTribePlanner() {
    cTribePlanner_s00b1d870* p = (cTribePlanner_s00b1d870*)operator new(0x7c, "Simulator/cTribePlanner", 0, 0, 0, 0);
    if (p) {
        void* q = p->ctor();
        if (q)
            return (void*)((char*)q + 8);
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
