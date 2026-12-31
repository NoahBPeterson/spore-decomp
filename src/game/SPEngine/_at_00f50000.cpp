// real functions defined elsewhere in src/game
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }
namespace port_006f2710 { void ApplyStateFromProperty(void*, float); }
namespace SP { class cTerrainSphere; }
namespace SP { ::SP::cTerrainSphere* ActiveTerrainSphere(); }
namespace ns_f4ef20 { namespace SP { float lerpAngle(float, float, float); } }
struct TerrainSphere;
float __fastcall FUN_00f987f0(TerrainSphere*, void*);
// src/game/SPEngine/_at_00f50000.cpp -- migrated from the SPEngine slices in match/slices/.
// Each function keeps its '// @ 0xVA' marker.  Support types are kept in a private namespace
// per source slice so the slices' small stand-in structs cannot collide with each other.

#include "types.h"
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "sse_helpers.h"
#include "SP/SpeciesManagerTypes.h"
#include "cSPVector3.h"
#include "EA/Messaging/Server.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cViewer.h"
#include "SP/cTerrainMapSet.h"
#include "SP/SlotMessage.h"
#include "cSPTransform.h"
#include "SP/TransformCallees.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/SwarmMath.h"
#include "rw/math/fpu/VectorTemplates.h"
class HermiteTrack { public: float Evaluate(float t); };
struct GroundCoverTransform { void TransformVectorByMatrix(float *); };
struct cVec4 {
    float x, y, z, w;
    cVec4() {}
    cVec4(const cVec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct cMat4 { void SetColumns(cVec4 v); };     // 0x00f4fe50
namespace SP { float RandomInRange(const TuningRange& r); }
namespace ns_f4ef20 { namespace SP { class cGameCameraController { public: void UpdateBrushSize(); void DragUpdate(float dt); }; } }
extern "C" void* g_particleFreeList;                           // 0x016c9478
extern "C" void* __fastcall ZeroLocalInputState(void* self);   // 0x00697960
extern "C" float g_1488874;                                    // 0x01488874  0.1f
void operator delete[](void*);
extern "C" char vtbl_cEditorResource[];
extern "C" void* g_13eb394[];
extern const float g_zero;
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
extern EA::Random::RandomLinearCongruential sRandom;
extern "C" float gSinCosTable[];
extern const float C_13f9428;
float * cConfigManagerUnnamedBE0(float *, void *);
struct HKeyVec;
struct HState;
struct HXform;
struct V3;
bool SnapParticleToPath(HState *, float, HKeyVec *, V3 *, V3 *, HXform *);
struct Matrix3;
struct cSPVector3;
void BuildBasisMode2(cSPVector3 const *, Matrix3 *);   // 0x00a81a20
void BuildBasisMode3(cSPVector3 const *, Matrix3 *);   // 0x00a818f0
void BuildBasisMode4(cSPVector3 const *, Matrix3 *);   // 0x00a81b80
namespace SP { class cTerrainSphere; }
namespace SP { SP::cTerrainSphere * ActiveTerrainSphere(); }
class cITextureParticleRenderer_s00f5bba0;
class cParticlesEffect_s00f5bba0;
namespace s00f5bba0 { void Stream_Quad_V4F_N4F_C4B_T2F_Old(cParticlesEffect_s00f5bba0 *, cITextureParticleRenderer_s00f5bba0 *, unsigned char *); }
namespace s00f5a7a0 { void Stream_Quad_V3F_C4B_T2F(cParticlesEffect_s00f5bba0 *, cITextureParticleRenderer_s00f5bba0 *, unsigned char *); }
struct EmitterContext_s00f5ccf0;
struct VertexFormat_s00f5ccf0;
struct VertexWriter_s00f5ccf0;
namespace s00f5ccf0 { void WriteParticleQuads(EmitterContext_s00f5ccf0 *, VertexWriter_s00f5ccf0 *, VertexFormat_s00f5ccf0 const *); }
struct EmitterContext_s00f5dbb0;
struct VertexFormat_s00f5dbb0;
struct VertexWriter_s00f5dbb0;
namespace s00f5dbb0 { void WriteParticleQuadsHeight(EmitterContext_s00f5dbb0 *, VertexWriter_s00f5dbb0 *, VertexFormat_s00f5dbb0 const *); }

// ---------------------------------------------------------------------------------------------
// slice s00f4fe50 -- 4x4 transform helpers and cContainer teardown
// ---------------------------------------------------------------------------------------------
namespace s00f4fe50 {

extern "C" char kRefCountBaseVtbl[];
extern "C" char g_148e7f8[];
extern "C" char g_148e7fc[];
extern "C" char g_148e810[];

struct cVec3 { float x, y, z; cVec3() {} };
struct cVec4 {
    float x, y, z, w;
    void Set(float ax, float ay, float az, float aw) { w = aw; x = ax; y = ay; z = az; }
};
struct cViewTarget {
    void Project(cVec3* out, const cVec3* dir);   // 0x00f98800  thiscall, callee pops 8
};

struct cSub {
    void* mpData;
    unsigned char mPad04[0x10];
    void Release() {
        int* p = (int*)mpData;
        if (p != 0 && p[-1] != 0) operator delete[](p);
    }
};

struct cMat4 {
    unsigned char mb00, mb01;
    unsigned char mPad02[2];
    float mf04, mf08;
    cVec4 mRows[4];
    cVec4 mQ, mS;
    void SetColumns(cVec4 v);
    void SetRow(const float* src, char flag);
    cVec3* GetDirection(cVec3* out);
};

struct cContainer {
    void* volatile mvp00, *volatile mvp04, *volatile mvp08;
    unsigned char mPad0C[0x160];
    cSub mSubs[12];
    unsigned char mPad25C[0xb0];
    void* volatile mpExtra;
    void Destroy();
};

extern cVec3 g_scratchDirection;          // 0x016c91b4
extern int   g_scratchDirectionInit;      // 0x016c91c0
inline cVec3& ScratchDirection() {
    if (!(g_scratchDirectionInit & 1)) g_scratchDirectionInit |= 1;
    return g_scratchDirection;
}

// @ 0x00f50040
void cContainer::Destroy()
{
    mvp00 = (void*)g_148e810;
    mvp04 = (void*)g_148e7fc;
    mvp08 = (void*)g_148e7f8;
    void* extra = mpExtra;
    if (extra != 0)
        ((void (__thiscall*)(void*))(*(void***)extra)[1])(extra);
    mSubs[11].Release(); mSubs[10].Release(); mSubs[9].Release(); mSubs[8].Release();
    mSubs[7].Release();  mSubs[6].Release();  mSubs[5].Release(); mSubs[4].Release();
    mSubs[3].Release();  mSubs[2].Release();  mSubs[1].Release(); mSubs[0].Release();
    mvp08 = (void*)kRefCountBaseVtbl;
    mvp04 = (void*)((char*)::g_13eb394);
    mvp00 = (void*)::vtbl_cEditorResource;
}

static __forceinline cVec3 Scaled(const cVec3& a, float s)
{
    cVec3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

// @ 0x00f501d0
cVec3* cMat4::GetDirection(cVec3* out)
{
    void* target = SP::ActiveTerrainSphere();
    if (target != 0) {
        cVec3& d = ScratchDirection();
        const float scale = mRows[1].w;
        cVec3 v;
        v = Scaled(*(const cVec3*)&mQ.z, scale);
        d.x = v.x;
        d.y = v.y;
        d.z = v.z;
        ((cViewTarget*)target)->Project(out, &d);
        return out;
    }

    cVec3& d = ScratchDirection();
    const float scale = mRows[1].w;
    cVec3 v;
    v = Scaled(*(const cVec3*)&mQ.z, scale);
    d.x = v.x;
    d.y = v.y;
    d.z = v.z;
    out->x = d.x;
    out->y = d.y;
    out->z = d.z;
    return out;
}

} // namespace s00f4fe50

// ---------------------------------------------------------------------------------------------
// slice s00f502b0 -- vector/matrix interpolation helpers
// ---------------------------------------------------------------------------------------------
namespace s00f502b0 {

struct cSPVector3_s00f502b0
{
    float x, y, z;
    cSPVector3_s00f502b0() {}
    cSPVector3_s00f502b0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}

    float SquaredLength() const { return x * x + y * y + z * z; }
    cSPVector3_s00f502b0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    bool operator==(const cSPVector3_s00f502b0& b) const { return x == b.x && y == b.y && z == b.z; }
    float Dot(const cSPVector3_s00f502b0& b) const { return x * b.x + y * b.y + z * b.z; }
    // same sum as Dot, accumulated statement by statement so cl /fp:fast keeps the x-first order of the original
    float DotXYZ(const cSPVector3_s00f502b0& b) const { float d = x * b.x; d += y * b.y; d += z * b.z; return d; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    static cSPVector3_s00f502b0 ZERO;   // 0x016C9058
};
static inline cSPVector3_s00f502b0 operator-(const cSPVector3_s00f502b0& a, const cSPVector3_s00f502b0& b) { cSPVector3_s00f502b0 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline cSPVector3_s00f502b0 operator*(const cSPVector3_s00f502b0& a, float s) { cSPVector3_s00f502b0 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline cSPVector3_s00f502b0 operator/(const cSPVector3_s00f502b0& a, float s) { cSPVector3_s00f502b0 r; r.x = a.x / s; r.y = a.y / s; r.z = a.z / s; return r; }

struct cSPQuaternion_s00f502b0
{
    float x, y, z, w;
    cSPQuaternion_s00f502b0() {}
    cSPQuaternion_s00f502b0(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}

    float SquaredLength() const { return x * x + y * y + z * z + w * w; }
    cSPQuaternion_s00f502b0& operator*=(float s) { x *= s; y *= s; z *= s; w *= s; return *this; }
    float Dot(const cSPQuaternion_s00f502b0& b) const { return x * b.x + y * b.y + z * b.z + w * b.w; }
    // same sum as Dot, accumulated statement by statement so cl /fp:fast keeps the x-first order of the original
    float DotXYZW(const cSPQuaternion_s00f502b0& b) const { float d = x * b.x; d += y * b.y; d += z * b.z; d += w * b.w; return d; }
    float Length() const { return sqrtf(x * x + y * y + z * z + w * w); }
    static cSPQuaternion_s00f502b0 ZERO;   // 0x016C9064 (name guessed: all four components zero)
};
static inline cSPQuaternion_s00f502b0 operator-(const cSPQuaternion_s00f502b0& a) { cSPQuaternion_s00f502b0 r; r.x = -a.x; r.y = -a.y; r.z = -a.z; r.w = -a.w; return r; }
static inline cSPQuaternion_s00f502b0 operator-(const cSPQuaternion_s00f502b0& a, const cSPQuaternion_s00f502b0& b) { cSPQuaternion_s00f502b0 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; r.w = a.w - b.w; return r; }
static inline cSPQuaternion_s00f502b0 operator*(const cSPQuaternion_s00f502b0& a, float s) { cSPQuaternion_s00f502b0 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; r.w = a.w * s; return r; }
static inline cSPQuaternion_s00f502b0 operator/(const cSPQuaternion_s00f502b0& a, float s) { cSPQuaternion_s00f502b0 r; r.x = a.x / s; r.y = a.y / s; r.z = a.z / s; r.w = a.w / s; return r; }

static inline cSPVector3_s00f502b0 Normalize(const cSPVector3_s00f502b0& v)
{
    // The original computes 1/sqrt on the x87 and rounds it to float once (it moves to SSE through memory);
    // volatile keeps cl from multiplying with the unrounded x87 value under /fp:fast.
    volatile float inv = (float)(1.0 / sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z));
    return cSPVector3_s00f502b0(inv * v.x, v.y * inv, v.z * inv);
}
static inline cSPQuaternion_s00f502b0 Normalize(const cSPQuaternion_s00f502b0& q)
{
    volatile float inv = (float)(1.0 / sqrt((double)q.x * q.x + (double)q.y * q.y + (double)q.z * q.z + (double)q.w * q.w));
    return cSPQuaternion_s00f502b0(inv * q.x, inv * q.y, inv * q.z, inv * q.w);
}

namespace eastl {
template <class T> inline const T& max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}

namespace SP {
// SplineInterpolation<T> instances, declared as plain overloads (same calls) so each can carry its address.
float SplineInterpolation(const float&, const float&, const float&, const float&, float, float);   // 0x00B0FC40
cSPVector3_s00f502b0 SplineInterpolation(const cSPVector3_s00f502b0&, const cSPVector3_s00f502b0&, const cSPVector3_s00f502b0&, const cSPVector3_s00f502b0&, float, float);   // 0x00B10E50
cSPQuaternion_s00f502b0 SplineInterpolation(const cSPQuaternion_s00f502b0&, const cSPQuaternion_s00f502b0&, const cSPQuaternion_s00f502b0&, const cSPQuaternion_s00f502b0&, float, float);   // 0x00B11160

template <class T> class cHermiteSplineInterpolation_s00f502b0
{ public:
    struct PointVector    // eastl::vector<T>
    {
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
        uint32_t mAllocator[2];
        int size() const { return mpEnd - mpBegin; }
        T& operator[](int i) { return mpBegin[i]; }
    };
    uint32_t mTimes[5];   // times / points / slopes vectors (retail size 0x3c)
    PointVector mPoints;  // +0x14
    uint32_t mSlopes[5];  // +0x28
    T Evaluate(float t);   // 0x0069A5F0 (float); cSPVector3 0x0069A9A0 and cSPQuaternion 0x0069AEE0 resolve by their symbols names
};

template<> inline float cHermiteSplineInterpolation_s00f502b0<float>::Evaluate(float t) { return ((::HermiteTrack*)this)->Evaluate(t); }

class cPlanetModel_s00f502b0 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual ::SP::cTerrainMapSet* GetTerrain(); };   // +0xc




extern float kYawInterpolationTime;   // 0x015B0A80 (= 0.2f; name guessed)
extern float kRestingDamping;         // 0x015B0A7C (= 0.95f; name guessed)

class cGameCameraController_s00f502b0
{
public:
    template <class T> class cInterpolationData
    { public:
        bool targetChanged;    // +0
        bool targetMoving;     // +1
        float currentTime;     // +4
        float targetTime;      // +8
        T start;
        T current;
        T end;
        T target;
        T velocity;
        T targetVelocity;

        // Jumps to a value: no interpolation left to do.
        __forceinline void SetImmediately(T value)
        {
            start = current = end = target = value;
            targetVelocity = velocity = value * 0.0f;
            targetChanged = false;
            targetMoving = false;
        }

        void UpdateTarget(float time)
        {
            targetTime = time;
            targetVelocity *= 0.0f;
            end = target;
            currentTime = 0.0f;
            targetChanged = false;
        }
    };

    void FUN_00f502b0(float deltaTime);     // 0x00F502B0
protected:
    float CalculateAnchorInterpolationTime();      // 0x00F4F480
public:

    uint32_t mBase[4];                                          // cICameraController + RefCountTemplate
    bool mDoEdgeScroll, mMouseScrollIsActive, mCivScroll, mStopCameraTarget, mUIZoomIn, mUIZoomOut, mUIRotateR, mUIRotateL;   // +0x10
    cInterpolationData<float> mCameraAnchorRadius;              // +0x18
    cInterpolationData<cSPVector3_s00f502b0> mCameraAnchorDirection;      // +0x3c
    cInterpolationData<cSPQuaternion_s00f502b0> mCameraAnchorOrientation; // +0x90
    cInterpolationData<float> mCameraDistance;                  // +0xfc
    cInterpolationData<float> mCameraPitch;                     // +0x120
    cInterpolationData<float> mCameraYaw;                       // +0x144
    bool mBallisticMotion;                                      // +0x168
    bool mAltZoomMode;                                          // +0x169
    cHermiteSplineInterpolation_s00f502b0<float> mDistanceSpline;         // +0x16c
    cHermiteSplineInterpolation_s00f502b0<float> mPitchSpline;            // +0x1a8
    cHermiteSplineInterpolation_s00f502b0<cSPVector3_s00f502b0> mDirectionSpline;   // +0x1e4
    cHermiteSplineInterpolation_s00f502b0<cSPQuaternion_s00f502b0> mOrientationSpline;   // +0x220
    float mLastDeltaTime;                                       // +0x25c
    float mLastZoomEffort;                                      // +0x260
    float mTargetCameraPreRotateX;                              // +0x264
    float mTargetCameraPreRotateZ;                              // +0x268
    float mCurrentCameraPreRotateX;                             // +0x26c
    float mCurrentCameraPreRotateZ;                             // +0x270
    float mCurrentCameraHeightAboveWater;                       // +0x274
    float mAnchorInterpolationTime;                             // +0x278
    float mOrientationInterpolationTime;                        // +0x27c
    float mThetaInterpolationTime;                              // +0x280
    float mPhiInterpolationTime;                                // +0x284
    float mDistanceInterpolationTime;                           // +0x288
};

// @ 0x00f502b0
void cGameCameraController_s00f502b0::FUN_00f502b0(float deltaTime)
{
    struct Op
    {
        static __forceinline void ScaleBy(cSPVector3_s00f502b0& v, const float s) { const cSPVector3_s00f502b0 c = Copy(v); v.x = c.x * s; v.y = c.y * s; v.z = c.z * s; }
        static __forceinline void Update3(cInterpolationData<cSPVector3_s00f502b0>& d, float time)
        {
            d.targetTime = time;
            ScaleBy(d.targetVelocity, 0.0f);
            d.currentTime = 0.0f;
            d.end = d.target;
            d.targetChanged = false;
        }
        static __forceinline void ScaleBy(cSPQuaternion_s00f502b0& v, const float s) { const cSPQuaternion_s00f502b0 c = Copy(v); v.x = c.x * s; v.y = c.y * s; v.z = c.z * s; v.w = c.w * s; }
        static __forceinline void Update4(cInterpolationData<cSPQuaternion_s00f502b0>& d, float time)
        {
            d.targetTime = time;
            ScaleBy(d.targetVelocity, 0.0f);
            d.currentTime = 0.0f;
            d.end = d.target;
            d.targetChanged = false;
        }
        static __forceinline cSPVector3_s00f502b0 Norm(const cSPVector3_s00f502b0& v)
        {
            const double length = sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z));
            return Copy(cSPVector3_s00f502b0(v.x * (float)(1.0 / length), v.y * (float)(1.0 / length), v.z * (float)(1.0 / length)));
        }
        static __forceinline cSPQuaternion_s00f502b0 Norm(const cSPQuaternion_s00f502b0& v)
        {
            const double length = sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w));
            return Copy(cSPQuaternion_s00f502b0(v.x * (float)(1.0 / length), v.y * (float)(1.0 / length), v.z * (float)(1.0 / length), v.w * (float)(1.0 / length)));
        }
        static __forceinline cSPVector3_s00f502b0 Sub(const cSPVector3_s00f502b0& a, const cSPVector3_s00f502b0& b) { return cSPVector3_s00f502b0(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline void Store(cSPVector3_s00f502b0& out, const cSPVector3_s00f502b0& d, const float s) { out.x = d.x * s; out.y = d.y * s; out.z = d.z * s; }
        static __forceinline cSPQuaternion_s00f502b0 Sub(const cSPQuaternion_s00f502b0& a, const cSPQuaternion_s00f502b0& b) { return cSPQuaternion_s00f502b0(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
        static __forceinline void Store(cSPQuaternion_s00f502b0& out, const cSPQuaternion_s00f502b0& d, const float s) { out.x = d.x * s; out.y = d.y * s; out.z = d.z * s; out.w = d.w * s; }
        static __forceinline float LenSq(const cSPVector3_s00f502b0& a) { return (a.x * a.x) + (a.y * a.y) + (a.z * a.z); }
        static __forceinline float LenSq(const cSPQuaternion_s00f502b0& a) { return (a.x * a.x) + (a.y * a.y) + (a.z * a.z) + (a.w * a.w); }
        static __forceinline cSPVector3_s00f502b0 Copy(const cSPVector3_s00f502b0& v) { return cSPVector3_s00f502b0(v.x, v.y, v.z); }
        static __forceinline cSPQuaternion_s00f502b0 Copy(const cSPQuaternion_s00f502b0& v) { return cSPQuaternion_s00f502b0(v.x, v.y, v.z, v.w); }
        static __forceinline void StoreD(cSPVector3_s00f502b0& out, const cSPVector3_s00f502b0& d, const float time) { Store(out, d, 1.0f / time); }
        static __forceinline cSPVector3_s00f502b0 CopyR(const cSPVector3_s00f502b0& v) { cSPVector3_s00f502b0 r; r.z = v.z; r.y = v.y; r.x = v.x; return r; }
        static __forceinline float Sum(const float a, const float b, const float c) { float s = a; s += b; s += c; return s; }
        static __forceinline float Sum(const float a, const float b, const float c, const float d) { float s = a; s += b; s += c; s += d; return s; }
        static __forceinline cSPVector3_s00f502b0 Times(const cSPVector3_s00f502b0& a, const float s) { return cSPVector3_s00f502b0(a.x * s, a.y * s, a.z * s); }
        static __forceinline cSPVector3_s00f502b0 Minus(const cSPVector3_s00f502b0& a, const cSPVector3_s00f502b0& b) { return Copy(cSPVector3_s00f502b0(a.x - b.x, a.y - b.y, a.z - b.z)); }
        static __forceinline void Tangent(cSPVector3_s00f502b0& velocity, const cSPVector3_s00f502b0& direction) { const cSPVector3_s00f502b0 v = CopyR(velocity); const cSPVector3_s00f502b0 d = CopyR(direction); const cSPVector3_s00f502b0 n = Times(d, Sum(v.x * d.x, v.y * d.y, v.z * d.z)); velocity = Minus(v, n); }
        static __forceinline float Side(const cSPQuaternion_s00f502b0& a, const cSPQuaternion_s00f502b0& b) { return a.w * b.w + a.z * b.z + a.y * b.y + a.x * b.x; }
        static __forceinline void Negate(cSPQuaternion_s00f502b0& q) { const cSPQuaternion_s00f502b0 n(-q.x, -q.y, -q.z, -q.w); q.x = n.x; q.y = n.y; q.z = n.z; q.w = n.w; }
        static __forceinline void StoreD(cSPQuaternion_s00f502b0& out, const cSPQuaternion_s00f502b0& d, const float time) { Store(out, d, 1.0f / time); }
        static __forceinline cSPQuaternion_s00f502b0 CopyR(const cSPQuaternion_s00f502b0& v) { cSPQuaternion_s00f502b0 r; r.w = v.w; r.z = v.z; r.y = v.y; r.x = v.x; return r; }
        static __forceinline cSPQuaternion_s00f502b0 Times(const cSPQuaternion_s00f502b0& a, const float s) { return cSPQuaternion_s00f502b0(a.x * s, a.y * s, a.z * s, a.w * s); }
        static __forceinline cSPQuaternion_s00f502b0 Minus(const cSPQuaternion_s00f502b0& a, const cSPQuaternion_s00f502b0& b) { return Copy(cSPQuaternion_s00f502b0(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w)); }
        static __forceinline void Tangent(cSPQuaternion_s00f502b0& velocity, const cSPQuaternion_s00f502b0& direction) { const cSPQuaternion_s00f502b0 v = CopyR(velocity); const cSPQuaternion_s00f502b0 d = CopyR(direction); const cSPQuaternion_s00f502b0 n = Times(d, Sum(v.x * d.x, v.y * d.y, v.z * d.z, v.w * d.w)); velocity = Minus(v, n); }
        static __forceinline float Mix(float a, float b, float f) { float d = b; d -= a; d *= f; d += a; return d; }
    };

    // 1 - 2^(-dt / halfLife)
    float rotateFactor = 1.0f - expf(deltaTime / mOrientationInterpolationTime * -0.30103f);
    float distanceFactor = 1.0f - expf(deltaTime / mDistanceInterpolationTime * -0.30103f);
    mCurrentCameraPreRotateX = ::ns_f4ef20::SP::lerpAngle(mCurrentCameraPreRotateX, mTargetCameraPreRotateX, rotateFactor);
    mCurrentCameraPreRotateZ = ::ns_f4ef20::SP::lerpAngle(mCurrentCameraPreRotateZ, mTargetCameraPreRotateZ, rotateFactor);

    float time = -1.0f;
    if (!mBallisticMotion)
    {
        if (mCameraAnchorDirection.targetChanged)
        {
            time = CalculateAnchorInterpolationTime();
            Op::Update3(mCameraAnchorDirection, time);
            if (mCameraAnchorDirection.targetVelocity == cSPVector3_s00f502b0::ZERO)
                mCameraAnchorDirection.targetTime = time;
            mCameraAnchorDirection.targetMoving = false;
            mCameraAnchorRadius.targetMoving = false;
            mCameraAnchorOrientation.targetMoving = false;
        }
        if (mCameraDistance.targetChanged)
        {
            if (time < 0.0f)
                time = CalculateAnchorInterpolationTime();
            mCameraDistance.UpdateTarget(time);
            mCameraDistance.targetVelocity = 0.0f;
        }
        if (mCameraPitch.targetChanged)
        {
            if (time < 0.0f)
                time = CalculateAnchorInterpolationTime();
            mCameraPitch.UpdateTarget(time);
            mCameraPitch.targetVelocity = 0.0f;
        }
        if (mCameraYaw.targetChanged)
            mCameraYaw.UpdateTarget(kYawInterpolationTime);
        if (mCameraAnchorRadius.targetChanged)
        {
            if (time < 0.0f)
                time = CalculateAnchorInterpolationTime();
            mCameraAnchorRadius.UpdateTarget(time);
        }
        if (mCameraAnchorOrientation.targetChanged)
        {
            if (time < 0.0f)
                time = CalculateAnchorInterpolationTime();
            Op::Update4(mCameraAnchorOrientation, time);
        }
    }

    bool ballisticDone = true;

    // Anchor direction: a unit vector; its velocity keeps only the tangential part.
    if (mCameraAnchorDirection.currentTime < mCameraAnchorDirection.targetTime)
    {
        mCameraAnchorDirection.currentTime += deltaTime;
        const cSPVector3_s00f502b0 prev = Op::Copy(mCameraAnchorDirection.current);
        if (mBallisticMotion)
        {
            mCameraAnchorDirection.current = mDirectionSpline.Evaluate(mCameraAnchorDirection.currentTime);
            ballisticDone = false;
        }
        else
        {
            const float damping = (mCameraAnchorDirection.targetMoving || Op::LenSq(mCameraAnchorDirection.targetVelocity) > 1.5258789e-05f) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraAnchorDirection.targetTime - mCameraAnchorDirection.currentTime) * damping;
            mCameraAnchorDirection.current = SplineInterpolation(mCameraAnchorDirection.current, mCameraAnchorDirection.velocity,
                mCameraAnchorDirection.end, mCameraAnchorDirection.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraAnchorDirection.current = Op::Norm(mCameraAnchorDirection.current);
        Op::StoreD(mCameraAnchorDirection.velocity, Op::Sub(mCameraAnchorDirection.current, prev), deltaTime);
        Op::Tangent(mCameraAnchorDirection.velocity, mCameraAnchorDirection.current);
    }
    else
    {
        mCameraAnchorDirection.velocity = cSPVector3_s00f502b0::ZERO;
        mCameraAnchorDirection.targetVelocity = cSPVector3_s00f502b0::ZERO;
    }

    // Anchor orientation: shortest arc, renormalized, tangential velocity.
    if (mCameraAnchorOrientation.currentTime < mCameraAnchorOrientation.targetTime)
    {
        mCameraAnchorOrientation.currentTime += deltaTime;
        const cSPQuaternion_s00f502b0 prev = Op::Copy(mCameraAnchorOrientation.current);
        if (mBallisticMotion)
        {
            mCameraAnchorOrientation.current = mOrientationSpline.Evaluate(mCameraAnchorOrientation.currentTime);
            ballisticDone = false;
        }
        else
        {
            if (Op::Side(mCameraAnchorOrientation.end, mCameraAnchorOrientation.current) < 0.0f)
                Op::Negate(mCameraAnchorOrientation.end);
            const float damping = (mCameraAnchorOrientation.targetMoving || Op::LenSq(mCameraAnchorOrientation.targetVelocity) > 1.5258789e-05f) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraAnchorOrientation.targetTime - mCameraAnchorOrientation.currentTime) * damping;
            mCameraAnchorOrientation.current = SplineInterpolation(mCameraAnchorOrientation.current, mCameraAnchorOrientation.velocity,
                mCameraAnchorOrientation.end, mCameraAnchorOrientation.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraAnchorOrientation.current = Op::Norm(mCameraAnchorOrientation.current);
        Op::StoreD(mCameraAnchorOrientation.velocity, Op::Sub(mCameraAnchorOrientation.current, prev), deltaTime);
        Op::Tangent(mCameraAnchorOrientation.velocity, mCameraAnchorOrientation.current);
    }
    else
    {
        mCameraAnchorOrientation.velocity = cSPQuaternion_s00f502b0::ZERO;
        mCameraAnchorOrientation.targetVelocity = cSPQuaternion_s00f502b0::ZERO;
    }

    // Camera distance: eases toward the target when idle.
    if (mCameraDistance.currentTime < mCameraDistance.targetTime)
    {
        mCameraDistance.currentTime += deltaTime;
        const float prev = mCameraDistance.current;
        if (mBallisticMotion)
        {
            mCameraDistance.current = mDistanceSpline.Evaluate(mCameraDistance.currentTime);
            ballisticDone = false;
        }
        else
        {
            const float damping = (mCameraDistance.targetMoving || fabsf(mCameraDistance.targetVelocity) > 1.5258789e-05f) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraDistance.targetTime - mCameraDistance.currentTime) * damping;
            mCameraDistance.current = SplineInterpolation(mCameraDistance.current, mCameraDistance.velocity,
                mCameraDistance.end, mCameraDistance.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraDistance.velocity = ((mCameraDistance.current - prev) / deltaTime);
    }
    else
    {
        const float end = mCameraDistance.end;
        const float current = mCameraDistance.current;
        mCameraDistance.velocity = 0.0f;
        mCameraDistance.targetVelocity = 0.0f;
        if (fabsf(end - current) > 1.5258789e-05f)
        {
            const float eased = Op::Mix(current, end, distanceFactor);
            mCameraDistance.current = eased;
        }
        else
            mCameraDistance.current = end;
    }

    // Camera pitch.
    if (mCameraPitch.currentTime < mCameraPitch.targetTime)
    {
        mCameraPitch.currentTime += deltaTime;
        const float prev = mCameraPitch.current;
        if (mBallisticMotion)
        {
            mCameraPitch.current = mPitchSpline.Evaluate(mCameraPitch.currentTime);
            ballisticDone = false;
        }
        else
        {
            const float damping = (mCameraPitch.targetMoving || fabsf(mCameraPitch.targetVelocity) > 1.5258789e-05f) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraPitch.targetTime - mCameraPitch.currentTime) * damping;
            mCameraPitch.current = SplineInterpolation(mCameraPitch.current, mCameraPitch.velocity,
                mCameraPitch.end, mCameraPitch.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraPitch.velocity = ((mCameraPitch.current - prev) / deltaTime);
    }
    else
    {
        mCameraPitch.velocity = 0.0f;
        mCameraPitch.targetVelocity = 0.0f;
    }

    // Camera yaw (never ballistic).
    if (mCameraYaw.currentTime < mCameraYaw.targetTime)
    {
        mCameraYaw.currentTime += deltaTime;
        const float prev = mCameraYaw.current;
        const float damping = (mCameraYaw.targetMoving || fabsf(mCameraYaw.targetVelocity) > 1.5258789e-05f) ? 1.0f : kRestingDamping;
        const float remaining = (mCameraYaw.targetTime - mCameraYaw.currentTime) * damping;
        mCameraYaw.current = SplineInterpolation(mCameraYaw.current, mCameraYaw.velocity,
            mCameraYaw.end, mCameraYaw.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        mCameraYaw.velocity = (mCameraYaw.current - prev) / deltaTime;
    }
    else
    {
        mCameraYaw.velocity = 0.0f;
        mCameraYaw.targetVelocity = 0.0f;
    }

    // Anchor radius: the end radius is kept above the terrain under the anchor.
    if (mCameraAnchorRadius.targetTime > mCameraAnchorRadius.currentTime)
    {
        float end = mCameraAnchorRadius.end;
        if (!mBallisticMotion)
        {
            float ground = ((::s00f502b0::SP::cPlanetModel_s00f502b0*)::SP::ActiveTerrainSphere())->GetTerrain()->GetHeightAt((const ::cSPVector3&)mCameraAnchorDirection.current);
            end = eastl::max(ground, end);
        }
        mCameraAnchorRadius.currentTime += deltaTime;
        float prev = mCameraAnchorRadius.current;
        float remaining = mCameraAnchorRadius.targetTime - mCameraAnchorRadius.currentTime;
        mCameraAnchorRadius.current = SplineInterpolation(mCameraAnchorRadius.current, mCameraAnchorRadius.velocity,
            end, mCameraAnchorRadius.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        mCameraAnchorRadius.velocity = (mCameraAnchorRadius.current - prev) / deltaTime;
    }
    else
    {
        mCameraAnchorRadius.velocity = 0.0f;
        mCameraAnchorRadius.targetVelocity = 0.0f;
    }

    if (ballisticDone)
        mBallisticMotion = false;
    mLastDeltaTime = deltaTime;
}

} // namespace SP
} // namespace s00f502b0

// ---------------------------------------------------------------------------------------------
// slice s00f51150 -- simulator construction
// ---------------------------------------------------------------------------------------------
namespace s00f51150 {

extern cSPVector3 gZeroVector_16c9058;          // 0x016c9058
extern rw::math::fpu::Matrix33Template<float, 0> gIdentity_16c9174;   // 0x016c9174
extern cSPVector3 gInitialDirection_15b0aac;    // 0x015b0aac
extern cVec4 gInitialOrientation_15b0ab8;       // 0x015b0ab8

// The same class as s00f502b0::cGameCameraController_s00f502b0 (its Update), here with the members its constructor sets.
template <class T> struct cInterpolationData {
    bool targetChanged;
    bool targetMoving;
    float currentTime;
    float targetTime;
    T start, current, end, target;
    T velocity;
    T targetVelocity;
    void Reset(T value);                        // cSPVector3: 0x00f4f5a0
};
template <> inline void cInterpolationData<float>::Reset(float value)
{
    targetChanged = false;
    targetMoving = false;
    currentTime = targetTime = 0.0f;
    start = current = end = target = value;
    velocity = 0.0f;
    targetVelocity = 0.0f;
}

struct PointerVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    PointerVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cSpline {
    PointerVector mTimes, mPoints, mSlopes;
};

struct cIdentityRotation : public rw::math::fpu::Matrix33Template<float, 0> {
    cIdentityRotation() { Assign(gIdentity_16c9174); }
};

// The storage of an SP::cLocalInputState, whose constructor is defined as ZeroLocalInputState.
struct cInputStateStorage {
    uint32_t mData[18];
    cInputStateStorage() { ZeroLocalInputState(this); }
};

struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
struct RefPtr {
    IRefCounted* mpObject;
    RefPtr(IRefCounted* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
};

struct ICameraController { virtual void CameraSlot0(); };
struct IInputListener { virtual void InputSlot0(); };   // name guessed
struct RefCountBase {
    virtual void RefCountSlot0();
    int mnRefCount;
    RefCountBase() : mnRefCount(0) {}
};

class cGameCameraController : public ICameraController, public IInputListener, public RefCountBase {
 public:
    cGameCameraController(IRefCounted* owner);
    virtual void CameraSlot0();
    virtual void InputSlot0();
    virtual void RefCountSlot0();

    bool mDoEdgeScroll, mMouseScrollIsActive, mCivScroll, mStopCameraTarget, mUIZoomIn, mUIZoomOut, mUIRotateR;   // +0x10
    cInterpolationData<float> mCameraAnchorRadius;              // +0x18
    cInterpolationData<cSPVector3> mCameraAnchorDirection;      // +0x3c
    cInterpolationData<cVec4> mCameraAnchorOrientation;         // +0x90
    cInterpolationData<float> mCameraDistance;                  // +0xfc
    cInterpolationData<float> mCameraPitch;                     // +0x120
    cInterpolationData<float> mCameraYaw;                       // +0x144
    bool mBallisticMotion;                                      // +0x168
    bool mAltZoomMode;                                          // +0x169
    cSpline mDistanceSpline;                                    // +0x16c
    cSpline mPitchSpline;                                       // +0x1a8
    cSpline mDirectionSpline;                                   // +0x1e4
    cSpline mOrientationSpline;                                 // +0x220
    float mLastDeltaTime;                                       // +0x25c
    float mLastZoomEffort;                                      // +0x260
    float mTargetCameraPreRotateX;                              // +0x264
    float mTargetCameraPreRotateZ;                              // +0x268
    float mCurrentCameraPreRotateX;                             // +0x26c
    float mCurrentCameraPreRotateZ;                             // +0x270
    float mCurrentCameraHeightAboveWater;                       // +0x274
    float mAnchorInterpolationTime;                             // +0x278
    float mOrientationInterpolationTime;                        // +0x27c
    float mThetaInterpolationTime;                              // +0x280
    float mPhiInterpolationTime;                                // +0x284
    float mDistanceInterpolationTime;                           // +0x288
    float m28c, m290, m294, m298, m29c, m2a0, m2a4, m2a8, m2ac, m2b0, m2b4;
    uint32_t m2b8[5];                                           // +0x2b8, not set here
    // An EA::Swarm::cTransform, member by member: its header has no inline constructor, and retail inlines it here.
    uint16_t mTransformFlags;                                   // +0x2cc
    uint16_t mTransformModificationCount;                       // +0x2ce
    cSPVector3 mTranslation;                                    // +0x2d0
    float mScale;                                               // +0x2dc
    cIdentityRotation mRotation;                                // +0x2e0
    bool m304;
    int m308;
    RefPtr m30c;
    float m310, m314;
    bool m318, m319, m31a;
    cInputStateStorage mInputState;                             // +0x31c
    bool m364, m365;
    float m368, m36c, m370, m374, m378, m37c;
    int m380;
};

// @ 0x00f51150
cGameCameraController::cGameCameraController(IRefCounted* owner)
    : mDoEdgeScroll(true), mMouseScrollIsActive(false), mCivScroll(false), mStopCameraTarget(false),
      mUIZoomIn(false), mUIZoomOut(false), mUIRotateR(false),
      mBallisticMotion(false), mAltZoomMode(false),
      mLastDeltaTime(0.0f), mLastZoomEffort(-1.0f),
      mTargetCameraPreRotateX(0.0f), mTargetCameraPreRotateZ(0.0f),
      mCurrentCameraPreRotateX(0.0f), mCurrentCameraPreRotateZ(0.0f), mCurrentCameraHeightAboveWater(5.0f),
      mAnchorInterpolationTime(0.1f), mOrientationInterpolationTime(0.1f), mThetaInterpolationTime(0.1f),
      mPhiInterpolationTime(0.1f), mDistanceInterpolationTime(0.1f),
      m28c(0.0f),
      m290(0.52359879f),        // 30 degrees
      m294(10.0f),
      m298(0.034906585f),       // 2 degrees
      m29c(0.0087266462f),      // half a degree
      m2a0(0.0083f), m2a4(100.0f), m2a8(100.0f), m2ac(0.0f),
      m2b0(1.5707964f),         // 90 degrees
      m2b4(5.0f),
      mTransformFlags(0), mTransformModificationCount(0), mTranslation(gZeroVector_16c9058), mScale(1.0f),
      m304(true), m308(0), m30c(owner), m310(1.0f), m314(10000.0f), m318(false), m319(false), m31a(false),
      m364(true), m365(true), m368(0.7f), m36c(10.0f), m370(1.0f), m374(0.7f), m378(6.0f), m37c(700.0f), m380(0x3e9)
{
    mCameraAnchorRadius.Reset(0.0f);
    mCameraAnchorDirection.Reset(gInitialDirection_15b0aac);
    ((cMat4*)&mCameraAnchorOrientation)->SetColumns(gInitialOrientation_15b0ab8);   // the Reset of this instance
    mCameraDistance.Reset(1.0f);
    mCameraPitch.Reset(0.26179939f);   // 15 degrees
    mCameraYaw.Reset(0.0f);
}

} // namespace s00f51150

// ---------------------------------------------------------------------------------------------
// slice s00f523a0 -- camera controller / map emit-colour helpers
// ---------------------------------------------------------------------------------------------
struct XForm2 { void PreRotateX(float angle); void PreRotateY(float angle); };       // 0x006ba940, 0x006baa70
struct Transform { void RotateY(float angle); };                                      // 0x004099b0
struct PickSrc { void Accumulate(const PickSrc& other); };                            // 0x0040ccb0
namespace EA { namespace Swarm { struct cTransform_s005a2600 { void PreRotateX(float angle); }; } }   // 0x005a2d90
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&); }   // 0x0059c190
namespace s00f523a0 {

typedef unsigned int u32;
struct EmitColourEntry { const char* m_name; void* m_value; };
struct cLocalInputState_s00f523a0 { u32 OnMouseWheel(int a, float b, float c, int d); };
struct cGameCameraController {
    char pad00[0x12];
    char m_12;
    char pad13[0x114 - 0x13];
    float m_114;
    char pad118[0x294 - 0x118];
    float m_294;
    char pad298[0x2a0 - 0x298];
    float m_2a0;
    char pad2a4[0x319 - 0x2a4];
    char m_319;
    char pad31a[0x31c - 0x31a];
    cLocalInputState_s00f523a0 m_input;
    u32 MoveCamera(float a, float b, float c, float d);
    bool FUN_00f52af0(int a, float b, float c, int d);
    void DragUpdate(float dt) { ((::ns_f4ef20::SP::cGameCameraController*)this)->DragUpdate(dt); }   // 0x00f4fb80
    void FUN_00f502b0(float dt) { ((::s00f502b0::SP::cGameCameraController_s00f502b0*)this)->FUN_00f502b0(dt); }   // 0x00f502b0
    void UpdateBrushSize() { ((::ns_f4ef20::SP::cGameCameraController*)this)->UpdateBrushSize(); }   // 0x00f4fb00
};

// ---- transform-update support (from the s00f523a0 slice) ----
struct Vec3f_s00f523a0 { float x, y, z; };
struct Matrix33_s00f523a0 { float m[9]; };

extern float DAT_016c91a4, DAT_016c91a8, DAT_016c91ac;
static float kTwoPi_015b0a8c = 6.2831855f;                 // 0x015b0a8c
static const float kYawFullTurn = kTwoPi_015b0a8c;         // 0x016c9170, copied at start-up by 0x0138f48c
extern Matrix33_s00f523a0 DAT_016c9174;

// ---- zoom-message support (from the s00f526c0 slice) ----
struct cTerrainSphere_s00f523a0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual ::SP::cTerrainMapSet* GetMapSet();   // vtable +0x0c
    float GetRadius() { return ((float (__thiscall*)(void*))&::FUN_00f987f0)(this); }
};


static __forceinline void __cdecl ApplyStateFromProperty(int value0, float value1) { ::port_006f2710::ApplyStateFromProperty((void*)value0, value1); }


extern float g_13fec70;   // 0x013fec70  zoom message limit

// SP::SlotMessage as the zoom code builds it on the stack; the base part owns the vtable and the reference count.
struct BehaviorMessage_s00f523a0 {
    void* vtbl;
    long  mRef;
    float mZoom;            // +0x08
    unsigned pad0c;
    float mLimit;           // +0x10
    char  pad14[0x30 - 0x14];
    unsigned m30;           // +0x30
    unsigned pad34;
    unsigned m38;           // +0x38
    unsigned pad3c;

    __forceinline BehaviorMessage_s00f523a0()
    {
        m30 = 0;
        vtbl = ::vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mRef, 0);
    }
};
struct SlotMessage_s00f523a0 : BehaviorMessage_s00f523a0 {
    __forceinline SlotMessage_s00f523a0() { vtbl = ::vtbl_SlotMessage; m38 = 0; }
    __forceinline ~SlotMessage_s00f523a0() { ((::SlotMessage*)this)->Destruct(); }   // 0x00421cf0
};

typedef rw::math::fpu::Matrix33Template<float, 0> CameraMatrix;
struct CameraVector : ::rw::math::fpu::Vector3Template<float, 0> {
    CameraVector() {}
    CameraVector(float a, float b, float c) { x = a; y = b; z = c; }
    CameraVector(const CameraVector& o) { x = o.x; y = o.y; z = o.z; }
};
// The same three floats without the rw base class: whole-vector copies of the two compile differently.
struct CameraPosition {
    float x, y, z;
    CameraPosition() {}
    CameraPosition(float a, float b, float c) : x(a), y(b), z(c) {}
    CameraPosition(const CameraPosition& o) : x(o.x), y(o.y), z(o.z) {}
};
// The camera's transform, laid out as EA::Swarm::cTransform, with the operations the camera needs.
struct CameraTransform {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    Vec3f_s00f523a0 mTranslation;       // +0x04
    float mScale;                       // +0x10
    Matrix33_s00f523a0 mRotation;       // +0x14

    CameraMatrix& Rotation() { return (CameraMatrix&)mRotation; }
    const CameraMatrix& Rotation() const { return (const CameraMatrix&)mRotation; }

    __forceinline void SetIdentity()
    {
        mFlags = 0;
        mModificationCount = 0;
        mTranslation.x = ::s00f502b0::cSPVector3_s00f502b0::ZERO.x;
        mTranslation.y = ::s00f502b0::cSPVector3_s00f502b0::ZERO.y;
        mTranslation.z = ::s00f502b0::cSPVector3_s00f502b0::ZERO.z;
        mScale = 1.0f;
        Rotation().Assign((const CameraMatrix&)DAT_016c9174);
    }
    CameraPosition& Translation() { return (CameraPosition&)mTranslation; }
    __forceinline void SetTranslation(CameraPosition position)
    {
        Translation() = position;
        mFlags |= 4;
        mModificationCount++;
    }
    __forceinline void Translate(CameraVector offset)
    {
        mFlags |= 4;
        mModificationCount++;
        mTranslation.x += offset.x;
        mTranslation.y += offset.y;
        mTranslation.z += offset.z;
    }
    __forceinline void SetOrientation(const ::rw::math::fpu::QuaternionTemplate<float, 0>& orientation)
    {
        CameraMatrix rotation;
        ::SP::Matrix3FromQuaternion(&rotation, orientation);
        Rotation() = rotation;
        mFlags |= 2;
        mModificationCount++;
    }
    __forceinline void TransformBefore(const CameraTransform& first)
    {
        CameraTransform copy;
        copy.mFlags = first.mFlags;
        copy.mModificationCount = first.mModificationCount;
        copy.mTranslation.x = first.mTranslation.x;
        copy.mTranslation.y = first.mTranslation.y;
        copy.mTranslation.z = first.mTranslation.z;
        copy.mScale = first.mScale;
        copy.Rotation().Assign(first.Rotation());
        ((::PickSrc*)&copy)->Accumulate(*(const ::PickSrc*)this);
        *(::cSPTransform*)this = *(const ::cSPTransform*)&copy;
    }
};
struct cCameraView : ::s00f502b0::SP::cGameCameraController_s00f502b0 {
    float mReferenceYaw;                // +0x28c  (name guessed: wrapped together with the current and target yaw)
    char pad290[0x2b4 - 0x290];
    float mMinHeightAboveGround;        // +0x2b4  (name guessed)
    char pad2b8[0x2cc - 0x2b8];
    CameraTransform mCameraTransform;   // +0x2cc
    bool mCameraTransformChanged;       // +0x304
    char pad305[0x30c - 0x305];
    int mHeightStateProperty;           // +0x30c  (name guessed)
    float mNearClip;                    // +0x310
    float mFarClip;                     // +0x314
    char pad318[0x31a - 0x318];
    bool mBrushSizeChanged;             // +0x31a  (name guessed)
    char pad31b[0x365 - 0x31b];
    void FUN_00f526c0(int ms, ::SP::cViewer* viewer);   // 0x00f526c0
    bool m_365;                         // +0x365  a virtual at +0x58 gets the time step while this is set
};

// @ 0x00f523a0
void __fastcall FUN_00f523a0(cCameraView* self)
{
    CameraTransform view;
    view.SetIdentity();
    const CameraVector forward(DAT_016c91a4, DAT_016c91a8, DAT_016c91ac);
    const float distance = -self->mCameraDistance.current;
    view.Translate(CameraVector(forward.x * distance, forward.y * distance, forward.z * distance));
    ((::XForm2*)&view)->PreRotateX(-self->mCameraPitch.current);
    ((::XForm2*)&view)->PreRotateY(self->mCameraYaw.current);

    if (self->mCameraAnchorOrientation.current.w < 1.0f) {
        CameraTransform turn;
        turn.SetIdentity();
        turn.SetOrientation((const ::rw::math::fpu::QuaternionTemplate<float, 0>&)self->mCameraAnchorOrientation.current);
        view.TransformBefore(turn);
    }

    ::s00f4fe50::cVec3& anchor = ::s00f4fe50::ScratchDirection();
    const float& radius = self->mCameraAnchorRadius.current;
    const ::s00f502b0::cSPVector3_s00f502b0& direction = self->mCameraAnchorDirection.current;
    const CameraVector position(direction.x * radius, direction.y * radius, direction.z * radius);
    anchor.x = position.x;
    anchor.y = position.y;
    anchor.z = position.z;
    view.Translate(position);

    ((::EA::Swarm::cTransform_s005a2600*)&view)->PreRotateX(self->mCurrentCameraPreRotateX);
    ((::Transform*)&view)->RotateY(self->mCurrentCameraPreRotateZ);
    *(::cSPTransform*)&self->mCameraTransform = *(const ::cSPTransform*)&view;
    self->mCameraTransformChanged = false;
}

__forceinline float Length(CameraPosition v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline CameraPosition operator/(const CameraPosition& a, float s)
{
    const float inverse = 1.0f / s;
    return CameraPosition(inverse * a.x, a.y * inverse, a.z * inverse);
}
__forceinline CameraPosition Scaled(CameraPosition a, float s) { a.x *= s; a.y *= s; a.z *= s; return a; }

// @ 0x00f526c0
void cCameraView::FUN_00f526c0(int ms, ::SP::cViewer* viewer)
{
    const float dt = ::s00f502b0::eastl::min(0.1f, (unsigned)ms * 0.001f);
    ((cGameCameraController*)this)->DragUpdate(dt);

    // Keep the three yaw angles within one turn of zero, moving them together.
    if (::s00f502b0::eastl::min(::s00f502b0::eastl::min(mCameraYaw.current, mCameraYaw.target), mReferenceYaw) > kYawFullTurn) {
        mCameraYaw.current -= kYawFullTurn;
        mCameraYaw.target -= kYawFullTurn;
        mReferenceYaw -= kYawFullTurn;
    }
    else if (::s00f502b0::eastl::max(::s00f502b0::eastl::max(mCameraYaw.current, mCameraYaw.target), mReferenceYaw) < -kYawFullTurn) {
        mCameraYaw.current += kYawFullTurn;
        mCameraYaw.target += kYawFullTurn;
        mReferenceYaw += kYawFullTurn;
    }

    if (dt > 0.0f) FUN_00f502b0(dt);

    cTerrainSphere_s00f523a0* const sphere = (cTerrainSphere_s00f523a0*)::SP::ActiveTerrainSphere();
    if (sphere != 0) {
        mCurrentCameraHeightAboveWater = (float)sqrt(mCameraTransform.mTranslation.x * mCameraTransform.mTranslation.x
                                               + mCameraTransform.mTranslation.y * mCameraTransform.mTranslation.y
                                               + mCameraTransform.mTranslation.z * mCameraTransform.mTranslation.z)
                                         - sphere->GetRadius();
        ApplyStateFromProperty(mHeightStateProperty, mCurrentCameraHeightAboveWater);
    }

    s00f523a0::FUN_00f523a0(this);

    if (m_365)
        (**(void (__thiscall**)(void*, float))(*(int*)this + 0x58))(this, dt);

    if (mBrushSizeChanged) {
        mBrushSizeChanged = false;
        ((cGameCameraController*)this)->UpdateBrushSize();
    }

    // Push the camera out when it is too close to the ground or the water below it.
    if (sphere != 0) {
        const CameraPosition position = mCameraTransform.Translation();
        const float ground = sphere->GetMapSet()->GetHeightAt((const ::cSPVector3&)position);
        const float lowest = mMinHeightAboveGround + ::s00f502b0::eastl::max(ground, sphere->GetRadius());
        const float length = Length(position);
        if (length < lowest) {
            mCameraTransform.SetTranslation(Scaled(position / length, lowest));

            const float delta = lowest - length;
            if (mCameraAnchorRadius.targetTime > mCameraAnchorRadius.currentTime) {
                const int count = mDistanceSpline.mPoints.size();
                // "count > i", not "i < count": cl unrolls the loop for the latter and retail did not.
                for (int i = 0; count > i; ++i)
                    mDistanceSpline.mPoints[i] += delta;
                mCameraAnchorRadius.current += delta;
                mCameraAnchorRadius.end += delta;
                mCameraAnchorRadius.target += delta;
                mCameraAnchorRadius.velocity = ::s00f502b0::eastl::max(0.0f, mCameraAnchorRadius.velocity);
            }
            else
                mCameraAnchorRadius.SetImmediately(mCameraAnchorRadius.target + delta);
        }
    }

    viewer->SetBasisPtr(&mCameraTransform);
    viewer->SetNearClip(mNearClip);
    viewer->SetFarClip(mFarClip);

    EA::Messaging::Server* const server = ::SP::MessageServer();
    if (server != 0) {
        SlotMessage_s00f523a0 msg;
        msg.mZoom = mCameraDistance.current;
        msg.mLimit = g_13fec70;
        server->MessageSend(0x60e4e46e, &msg, 0);
    }
}

// @ 0x00f52af0
bool cGameCameraController::FUN_00f52af0(int a, float b, float c, int d)
{
    m_input.OnMouseWheel(a, b, c, d);
    if (m_319 == 0) {
        MoveCamera(0.0f, 0.0f, (float)a * m_2a0, 0.0f);
        m_294 = m_114;
        m_12 = 1;
    }
    return false;
}

} // namespace s00f523a0

// ---------------------------------------------------------------------------------------------
// slice s00f57590 -- cloud description / cloud command state
// ---------------------------------------------------------------------------------------------
namespace s00f57590 {

struct Vec3 { float x, y, z; };
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

namespace SP {
template <class T> struct SimpleVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    void operator=(const SimpleVector& src);
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void clear() { mpEnd = mpBegin; }
};
}

struct CloudAdvance { float a, b; char* data; };

struct CmdSink3;
struct CmdSink2;

// What to draw: the resource, its level of detail and its kind (0x20 bytes, at +0x108 of the description).
struct cCloudResourceKey {
    int64_t mId;                    // 0x00
    uint8_t mLod;                   // 0x08
    uint8_t mKind;                  // 0x09  15: the level of detail is looked up from the id
    uint16_t mUnk0a;
    uint32_t mUnk0c[3];             // 0x0c
    int64_t mTextureId;             // 0x18  (name guessed)
};
struct cCloudDescription_s00f58240 {
    char    mPad00[0x108];
    cCloudResourceKey mKey;         // 0x108
    char    mPad128;
    uint8_t mParamIndex;            // 0x129
};

struct CmdSink {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(int lod, void* b);                      // +0x10
    virtual CmdSink3* v5();                                 // +0x14
    virtual bool v6(void* a, const cCloudResourceKey& key, int* handle);    // +0x18
    virtual void v7(int a);                                 // +0x1c
    virtual void v8();                                      // +0x20
    virtual void v9(int handle, bool enable);                          // +0x24
    virtual void v10();                                     // +0x28
    virtual bool v11(void* a, const cCloudResourceKey& key, int* handle);   // +0x2c
    virtual void v12(int a);                                // +0x30
    virtual void v13();                                     // +0x34
    virtual void v14(int handle, bool enable);                         // +0x38
};

struct CmdSink2 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4();
    virtual CmdSink3* q5();                                 // +0x14
};

struct CmdSink3 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8();
    virtual unsigned char r9(int64_t id, int lod);          // +0x24
};

struct CmdOwner {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3();
    virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7();
    virtual CmdSink*  o8();                                 // +0x20
    virtual void o9(); virtual void o10(); virtual void o11();
    virtual CmdSink2* o12();                                // +0x30
};

struct cCloudCmdState {
    char     pad00[0xc];
    uint8_t  b0c;                   // +0x0c
    char     pad0d;
    uint8_t  b0e;                   // +0x0e
    char     pad0f[0x1c - 0x0f];
    cCloudDescription_s00f58240* mDesc;   // +0x1c
    char     pad20[0x28 - 0x20];
    CmdOwner* mOwner;               // +0x28
    char     pad2c[0xcc - 0x2c];
    uint32_t fcc, fd0, fd4;         // +0xcc, +0xd0, +0xd4
    char     padD8[0x138 - 0xd8];
    uint32_t f138, f13c, f140;      // +0x138, +0x13c, +0x140
    char     pad144[0x180 - 0x144];
    int      i180;                  // +0x180
    char     pad184[0x1d8 - 0x184];
    int64_t  mId;                   // +0x1d8
    char     pad1e0[0x230 - 0x1e0];
    int      i230;                  // +0x230
    int      i234;                  // +0x234
    char     b238[4];               // +0x238
    uint8_t  b23c;                  // +0x23c

    bool Process(int param, int* args, int argc);    // 0x00f58240
    void SetEnabled(char e);
};

struct CloudAdvance_s00f58120 {
    char  pad00[0x08];
    float f08;                      // +0x08
    float f0c;                      // +0x0c
    float f10, f14, f18;            // +0x10 .. +0x18
    float f1c, f20, f24;            // +0x1c .. +0x24
};

struct V3_f58120 {
    float x, y, z;
    V3_f58120() {}
    V3_f58120(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_f58120(const V3_f58120& v) : x(v.x), y(v.y), z(v.z) {}
    V3_f58120 operator*(float s) const { return V3_f58120(x * s, y * s, z * s); }
    V3_f58120 operator+(const V3_f58120& v) const { return V3_f58120(x + v.x, y + v.y, z + v.z); }
    V3_f58120& operator+=(V3_f58120 v) { x += v.x; y += v.y; z += v.z; return *this; }
    V3_f58120& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
// @ 0x00f58120
__declspec(noinline) bool __cdecl AdvanceCloud(CloudAdvance_s00f58120* o, float dt, char* p3, char* p4)
{
    o->f08 += dt;
    if (o->f08 >= o->f0c)
        return 0;
    V3_f58120& pos = *(V3_f58120*)&o->f10;
    V3_f58120& vel = *(V3_f58120*)&o->f1c;
    V3_f58120 old = vel;
    vel += *(V3_f58120*)(p4 + 0x6c) * dt;
    vel *= 1.0f - *(float*)(p3 + 0x158) * dt;
    pos += (vel + old) * (dt * 0.5f);
    return 1;
}

// Sets a parameter of the running effect: 0 and 1 replace the resource it draws with (for the two kinds of handle; args[1],
// if given, must name this effect's parameter), 2 stores args[0].  `this` is the effect's third base (object + 8).
// @ 0x00f58240
bool cCloudCmdState::Process(int param, int* args, int argc)
{
    switch (param) {
    case 0: {
        if (argc >= 2 && args[1] != mDesc->mParamIndex)
            break;
        const int64_t id = args[0];
        if (mId == id)
            break;
        mId = id;
        if (i230 < 0)
            break;

        CmdSink* const sink = mOwner->o8();
        sink->v12(i230);
        cCloudResourceKey key(mDesc->mKey);
        key.mId = mId;
        key.mLod = 9;
        if (key.mKind == 15)
            key.mLod = mOwner->o12()->q5()->r9(key.mTextureId, key.mLod);
        if (sink->v11(((char*)this - 8) ? ((char*)this - 4) : 0, key, &i230)) {
            b23c = key.mLod;
            sink->v4(b23c, b238);
            if (b0c && b0e)
                sink->v14(i230, true);
        } else {
            i230 = -1;
        }
        break;
    }
    case 1: {
        if (argc >= 2 && args[1] != mDesc->mParamIndex)
            break;
        const int64_t id = args[0];
        if (mId == id)
            break;
        mId = id;
        if (i234 < 0)
            break;

        CmdSink* const sink = mOwner->o8();
        sink->v7(i234);
        cCloudResourceKey key(mDesc->mKey);
        key.mId = mId;
        key.mLod = 0;
        if (key.mKind == 15)
            key.mLod = mOwner->o12()->q5()->r9(key.mId, key.mLod);
        if (sink->v6((char*)this - 8, key, &i234)) {
            b23c = key.mLod;
            sink->v4(b23c, b238);
            if (b0c && b0e)
                sink->v9(i234, true);
        } else {
            i234 = -1;
        }
        break;
    }
    case 2:
        i180 = args[0];
        break;
    default:
        return false;
    }
    return true;
}

struct CmdSink3_s00f58520;
struct CmdSink2_s00f58520;

struct CmdSink_s00f58520 {                                    // object returned by mOwner->slot8
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(unsigned char a, void* b);              // +0x10
    virtual CmdSink3_s00f58520* v5();                                 // +0x14
    virtual char v6(void* a, void* b, void* c);             // +0x18
    virtual void v7(int a);                                 // +0x1c
    virtual void v8();                                      // +0x20
    virtual void v9(int a, int b);                          // +0x24
    virtual void v10();                                     // +0x28
    virtual char v11(void* a, void* b, void* c);            // +0x2c
    virtual void v12(int a);                                // +0x30
    virtual void v13();                                     // +0x34
    virtual void v14(int a, int b);                         // +0x38
};

struct CmdSink2_s00f58520 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4();
    virtual CmdSink3_s00f58520* q5();                                 // +0x14
};

struct CmdSink3_s00f58520 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8();
    virtual char r9(int a, int b, int c);                   // +0x24
};

struct CmdOwner_s00f58520 {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3();
    virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7();
    virtual CmdSink_s00f58520*  o8();                                 // +0x20
    virtual void o9(); virtual void o10(); virtual void o11();
    virtual CmdSink2_s00f58520* o12();                                // +0x30
};

struct cCloudCmdState_s00f58520 {
    char     pad00[0xc];
    uint8_t  b0c;                   // +0x0c
    char     pad0d;
    uint8_t  b0e;                   // +0x0e
    char     pad0f[0x1c - 0x0f];
    char*    p1c;                   // +0x1c
    char     pad20[0x28 - 0x20];
    CmdOwner_s00f58520* mOwner;               // +0x28
    char     pad2c[0xcc - 0x2c];
    uint32_t fcc, fd0, fd4;         // +0xcc, +0xd0, +0xd4
    char     padD8[0x138 - 0xd8];
    uint32_t f138, f13c, f140;      // +0x138, +0x13c, +0x140
    char     pad144[0x180 - 0x144];
    int      i180;                  // +0x180
    char     pad184[0x1d8 - 0x184];
    int      i1d8;                  // +0x1d8
    int      i1dc;                  // +0x1dc
    char     pad1e0[0x230 - 0x1e0];
    int      i230;                  // +0x230
    int      i234;                  // +0x234
    char     b238[4];               // +0x238
    uint8_t  b23c;                  // +0x23c
    void SetEnabled(char flag);                     // 0x00f58520
};
// @ 0x00f58520
void cCloudCmdState_s00f58520::SetEnabled(char flag)
{
    b0e = (uint8_t)flag;
    if (flag) {
        f138 = fcc;
        f13c = fd0;
        f140 = fd4;
    }
    if (b0c) {
        if (i234 >= 0) {
            CmdSink_s00f58520* p = mOwner->o8();
            p->v9(i234, b0e);
            return;
        }
        if (i230 >= 0) {
            CmdSink_s00f58520* p = mOwner->o8();
            p->v14(i230, b0e);
        }
    }
}

} // namespace s00f57590

// ---------------------------------------------------------------------------------------------
// slice s00f585b0 -- EA::Swarm particle-field helpers
// ---------------------------------------------------------------------------------------------
namespace s00f585b0 {

typedef unsigned char byte;
struct Vec3 { float x, y, z; };
struct KeyDesc;
class cRWState_s00f585b0 { public: void Init(const KeyDesc* key, const Vec3* dir, bool instant) {   // 0x00a79430
    ((::EA::Swarm::cRWState*)this)->Init(*(::EA::Swarm::cRandomWalk*)key, *(const ::rw::math::fpu::Vector3Template<float, 0>*)dir, instant); } };

struct cListLink {
    cListLink* prev;    // +0
    cListLink* next;    // +4
};

struct SwarmVec3_s00f585b0 {
    float x, y, z;
    SwarmVec3_s00f585b0() {}
    SwarmVec3_s00f585b0(float a, float b, float c) : x(a), y(b), z(c) {}
    SwarmVec3_s00f585b0& operator-=(const SwarmVec3_s00f585b0& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    SwarmVec3_s00f585b0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline float Normalize()
    {
        const float length = Length();
        if (length > 0.0f)
            *this *= 1.0f / length;
        return length;
    }
};
__forceinline SwarmVec3_s00f585b0 operator*(const SwarmVec3_s00f585b0& v, float s) { return SwarmVec3_s00f585b0(v.x * s, v.y * s, v.z * s); }
__forceinline SwarmVec3_s00f585b0 operator-(const SwarmVec3_s00f585b0& a, const SwarmVec3_s00f585b0& b)
{
    return SwarmVec3_s00f585b0(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline float Dot(const SwarmVec3_s00f585b0& a, const SwarmVec3_s00f585b0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Matrix33_s00f585b0 { float m[9]; };
static __forceinline const SwarmVec3_s00f585b0& Row(const Matrix33_s00f585b0& r, int i) { return *(const SwarmVec3_s00f585b0*)&r.m[i * 3]; }
static __forceinline SwarmVec3_s00f585b0 Rotate(const Matrix33_s00f585b0& r, const SwarmVec3_s00f585b0& v)
{
    return SwarmVec3_s00f585b0(Dot(v, Row(r, 0)), Dot(v, Row(r, 1)), Dot(v, Row(r, 2)));
}
struct cSwarmTransform_s00f585b0 {
    unsigned short      mFlags;             // 0x00
    unsigned short      mRevision;          // 0x02
    SwarmVec3_s00f585b0 mOffset;            // 0x04
    float               mScale;             // 0x10
    Matrix33_s00f585b0  mRotation;          // 0x14
    __forceinline void InverseTransformPoint(SwarmVec3_s00f585b0* point) const
    {
        SwarmVec3_s00f585b0& v = *point;
        v -= mOffset;
        if (mScale != 1.0f)
            v *= 1.0f / mScale;
        if (mFlags & 2)
            v = Rotate(mRotation, v);
    }
    __forceinline void ToLocal(SwarmVec3_s00f585b0* point) const { InverseTransformPoint(point); }
};
struct cSwarmFieldDescription_s00f585b0 {
    char  mPad00[0xc];
    float mLife[2];                         // 0x0c
    char  mPad14[0x40 - 0x14];
    float mSpeed[2];                        // 0x40
};
struct cSwarmField {
    void*           m_vtbl;            // 0x000
    char            m_pad04[0x0c - 0x04];
    byte            m_0c;              // 0x0c
    byte            m_0d;              // 0x0d
    byte            m_0e;              // 0x0e
    char            m_pad0f[0x16 - 0x0f];
    byte            m_16;              // 0x16
    char            m_pad17[0x18 - 0x17];
    cListLink       m_head;            // 0x18
    int             m_count;           // 0x20
    void*           m_owner;           // 0x24
    void*           m_sys;             // 0x28
    void*           m_2c;              // 0x2c
    void*           m_30;              // 0x30
    double          m_38;              // 0x38 (pad 0x34)
    byte            m_40;              // 0x40
    char            m_pad41[0x48 - 0x41];
    double          m_48;              // 0x48
    int             m_50;              // 0x50
    char            m_pad54[0x60 - 0x54];
    float           m_60;              // 0x60
    float           m_64;              // 0x64
    float           m_68;              // 0x68
    SwarmVec3_s00f585b0 mAcceleration; // 0x6c
    char            m_pad78[0x9c - 0x78];
    float           m_9c;              // 0x9c
    char            m_padA0[0xcc - 0xa0];
    int             m_cc;              // 0xcc
    cSwarmTransform_s00f585b0 mLocal;  // 0xd0
    cSwarmTransform_s00f585b0 mTransform; // 0x108
    int             m_140;             // 0x140
    char            m_pad144[0x14c - 0x144];
    unsigned short  m_14c;             // 0x14c
    char            m_pad14e[0x168 - 0x14e];
    float           m_168;             // 0x168
    char            m_pad16c[0x180 - 0x16c];
    Vec3*           m_vecBegin;        // 0x180
    Vec3*           m_vecEnd;          // 0x184
    char            m_pad188[0x194 - 0x188];
    float*          m_fltBegin;        // 0x194
    float*          m_fltEnd;          // 0x198
    float           m_19c;             // 0x19c
    char            m_pad1a0[0x1b0 - 0x1a0];
    void*           m_1b0;             // 0x1b0
    void*           m_1b4;             // 0x1b4
    void*           m_1b8;             // 0x1b8
    char            m_pad1bc[0x1c8 - 0x1bc];
    float           m_1c8, m_1cc, m_1d0, m_1d4, m_1d8, m_1dc;
    char            m_pad1e0[0x1ec - 0x1e0];
    char            m_1ec[0x204 - 0x1ec];
    int             m_204;             // 0x204
    char            m_pad208[0x228 - 0x208];
    cSwarmField*    m_228;             // 0x228
    char            m_pad22c[0x230 - 0x22c];
    int             m_230;             // 0x230
    int             m_234;             // 0x234
    char            m_pad238[0x240 - 0x238];
    char            m_240[4];          // 0x240
    byte            m_244;             // 0x244

    void Generate(void* out);
    void AddNode(cListLink* n);
    void Release();
    void Reset(int arg);
    void SetObject(void* obj);
    bool Update(void* p, void* arg);
    void SetPoint(float* p);
    __forceinline void WorldToSwarm(SwarmVec3_s00f585b0* point) const { mTransform.ToLocal(point); }
    __forceinline void WorldToField(SwarmVec3_s00f585b0* point) const { WorldToSwarm(point); }
};

typedef void (__cdecl *GenFn)(void*, void*, void*);

extern "C" GenFn g_FnGen[32];    // 0x016c9308
extern "C" GenFn g_FnGen2[32];   // 0x016c9388



// @ 0x00f585b0
void cSwarmField::Generate(void* out)
{
    if (*(int*)((char*)this + 0x28) != *(int*)((char*)this + 0x24)) {
        GenFn f = g_FnGen[m_244];
        f(this, out, m_240);
    }
    else {
        GenFn f = g_FnGen2[m_244];
        if (f != 0)
            f(this, out, m_240);
    }
    m_14c = (unsigned short)(m_14c + 1);
}

struct VecT_s00f585b0 : Vec3 { VecT_s00f585b0() {} VecT_s00f585b0(float a, float b, float c) { x = a; y = b; z = c; } };
struct CopyT_s00f585b0 : Vec3 { CopyT_s00f585b0() {} CopyT_s00f585b0(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };
static __forceinline VecT_s00f585b0 Add(const float* a, const float* b) { return VecT_s00f585b0(a[0] + b[0], a[1] + b[1], a[2] + b[2]); }
static __forceinline VecT_s00f585b0 Scl(const Vec3& a, const float& s) { return VecT_s00f585b0(a.x * s, a.y * s, a.z * s); }
static __forceinline VecT_s00f585b0 Mul(const Vec3& a, const float& s) { return VecT_s00f585b0(s * a.x, s * a.y, s * a.z); }

// @ 0x00f58640
void __cdecl FUN_00f58640(void* a1, float t, void* a3, void* a4)
{
    char* src = (char*)a3;
    char* own = (char*)a4;
    void* list = own + 0x21c;
    if (*(int*)(own + 0x21c) == *(int*)(own + 0x220))
        list = src + 0x254;
    void* p = a1 ? (void*)((char*)a1 + 8) : 0;
    const CopyT_s00f585b0 c = Scl(Add((float*)(src + 0x34), (float*)(src + 0x28)), 0.5f);
    const CopyT_s00f585b0 pos = Mul(c, *(float*)(src + 0x40));
    const CopyT_s00f585b0 off = Scl(Add((float*)(src + 0x48), (float*)(src + 0x54)), 0.5f);
    SnapParticleToPath((HState *)p, t, (HKeyVec *)list, (V3 *)&off, (V3 *)&pos, (HXform *)(own + 0xd0));
}

// @ 0x00f58740
void cSwarmField::Release()
{
    if (m_0c != 0) {
        void* v = *(void**)this;
        (*(void (__thiscall**)(void*, int))((char*)v + 0x0c))(this, 1);
    }

    if (m_230 >= 0) {
        void* sys = m_sys;
        void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)sys + 0x20))(sys);
        (*(void (__thiscall**)(void*, int))((char*)*(void**)r + 0x30))(r, m_230);
    }
    if (m_234 >= 0) {
        void* sys = m_sys;
        void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)sys + 0x20))(sys);
        (*(void (__thiscall**)(void*, int))((char*)*(void**)r + 0x1c))(r, m_234);
    }

    if (m_1b0 != 0) {
        void* v = *(void**)m_1b0;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b0);
        if (m_1b0 != 0) {
            void* o = m_1b0;
            m_1b0 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_1b4 != 0) {
        void* v = *(void**)m_1b4;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b4);
        if (m_1b4 != 0) {
            void* o = m_1b4;
            m_1b4 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_1b8 != 0) {
        void* v = *(void**)m_1b8;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b8);
        if (m_1b8 != 0) {
            void* o = m_1b8;
            m_1b8 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }

    m_head.next = 0;
    m_count = 0;
    m_sys = 0;
}
struct SwarmInfo {
    char pad00[8];
    unsigned int mFlags;        // +0x08
    char pad0c[0xc];
    float mAlphaLo, mAlphaHi;   // +0x18
    float mBetaLo, mBetaHi;     // +0x20
    int mRotation[0x15];        // +0x28
    unsigned short mEmitCount;  // +0x7c
    char pad7e[0xb6];
    Vec3 mOrigin;               // +0x134
    char pad140[0xb8];
    char mKey[4];               // +0x1f8
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
struct SwarmIds { int a, b, c; };
struct SwarmEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void StartGroup(int id, bool hard);     // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void StartSound(int id, bool hard);     // +0x38
};
struct SwarmSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SwarmEffects* Effects();                // +0x20
};
struct SwarmFieldView {
    char pad00[0xc];
    bool mActive, mStopping, mHard;   // +0x0c
    char pad0f[0xd];
    SwarmInfo* mpInfo;                // +0x1c
    char pad20[8];
    SwarmSystem* mpSystem;            // +0x28
    char pad2c[0xc];
    double mAge;                      // +0x38
    bool mLoop;                       // +0x40
    double mTime;                     // +0x48
    int mCycle;                       // +0x50
    char pad54[0xc];
    float mCarry;                     // +0x60
    Vec3 mOrigin;                     // +0x64
    cRWState_s00f585b0 mState;                  // +0x70
    char pad71[0x2b];
    float mAlpha;                     // +0x9c
    char padA0[0x2c];
    SwarmIds mIds;                    // +0xcc
    char padD8[0x60];
    SwarmIds mCurrentIds;             // +0x138
    char pad144[0xec];
    int mSound, mGroup;               // +0x230
};
// @ 0x00f58820
void cSwarmField::Reset(int arg)
{
    SwarmFieldView* f = (SwarmFieldView*)this;
    if (arg != 0 && f->mpInfo->mEmitCount > 0 && !f->mpInfo->Has(2) && !f->mpInfo->Has(0x1c))
        return;
    if (!f->mActive || f->mStopping) {
        f->mStopping = false;
        f->mActive = true;
    }
    f->mTime = 0.0;
    f->mAge = 0.0;
    f->mCurrentIds = f->mIds;
    f->mCycle = 0;
    f->mCarry = 0.0f;
    f->mOrigin = f->mpInfo->mOrigin;
    if (f->mpInfo->Has(0x13)) {
        const unsigned int flags = f->mpInfo->mFlags; Vec3 v;
        cConfigManagerUnnamedBE0((float *)&v, f->mpInfo->mRotation);
        f->mState.Init((const KeyDesc*)f->mpInfo->mKey, &v, (flags >> 0x14) & 1);
    }

    if (f->mpInfo->mAlphaLo >= 0.0f) {
        TuningRange r = { f->mpInfo->mAlphaLo, f->mpInfo->mAlphaHi };
        f->mAlpha = SP::RandomInRange(r);
    } else if (f->mpInfo->mBetaLo >= 0.0f) {
        TuningRange r = { f->mpInfo->mBetaLo, f->mpInfo->mBetaHi };
        f->mAlpha = SP::RandomInRange(r);
    } else {
        f->mAlpha = 0.0f;
    }

    f->mLoop = arg != 0;
    if (f->mGroup >= 0)
        f->mpSystem->Effects()->StartGroup(f->mGroup, f->mHard);
    else if (f->mSound >= 0)
        f->mpSystem->Effects()->StartSound(f->mSound, f->mHard);
}
// @ 0x00f589e0
void cSwarmField::SetObject(void* obj)
{
    cSwarmField* n = obj ? (cSwarmField*)((char*)obj - 8) : 0;
    cSwarmField* old = m_228;
    if (n != old) {
        if (n) {
            void* vt = *(void**)((char*)n + 8);
            (*(void (__thiscall**)(void*))((char*)vt + 0x34))((char*)n + 8);
        }
        m_228 = n;
        if (old) {
            void* vt = *(void**)((char*)old + 8);
            (*(void (__thiscall**)(void*))((char*)vt + 0x38))((char*)old + 8);
        }
    }
    *((byte*)(char*)m_228 + 0x234) = 1;
}

static __forceinline float Between(const float& a, const float& b, float t) { return (b - a) * t + a; }
struct FloatValue_s00f585b0 {
    float v;
    FloatValue_s00f585b0() {}
    FloatValue_s00f585b0(float a) { v = a; }
};
struct FloatCurve_s00f585b0 {
    const float* mBegin;
    const float* mEnd;
    bool empty() const { return mBegin == mEnd; }
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
};
struct cSwarmFieldInfo_s00f585b0 {
    char mPad000[0x84];
    FloatCurve_s00f585b0 mCurve;             // 0x84
};
static __forceinline float SampleFloatCurve(const FloatCurve_s00f585b0& curve, FloatValue_s00f585b0 t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return *curve.mBegin;
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between(curve.mBegin[index], curve.mBegin[index + 1], fraction);
    return curve.mBegin[index];
}
struct cSwarmParams_s00f585b0 {
    char mPad000[8];
    float mTime;                 // 0x08
    float mDuration;             // 0x0c
    char mPad010[0x28 - 0x10];
    float mScale;                // 0x28
};
// A member read through a null-checked accessor: the value is loaded into a register of its own.
static __forceinline int LoadValue(const int& member) { return member ? member : 0; }
extern "C" bool __cdecl FUN_00a7f5a0(void* a1, void* a2, void* a3, int a4,
                                     float a5, void* a6, void* a7, void* a8,
                                     bool a9, void* a10, int a11);

// @ 0x00f58a60
bool cSwarmField::Update(void* p, void* arg)
{
    const cSwarmFieldInfo_s00f585b0* info = (const cSwarmFieldInfo_s00f585b0*)m_owner;
    const cSwarmParams_s00f585b0* q = (const cSwarmParams_s00f585b0*)p;
    float v = m_19c * q->mScale;
    if (!info->mCurve.empty())
        v = v * SampleFloatCurve(info->mCurve, FloatValue_s00f585b0(q->mTime / q->mDuration));
    const FloatValue_s00f585b0 scale(mTransform.mScale);
    return FUN_00a7f5a0(m_2c, m_30, m_1ec, LoadValue(m_204), scale.v * v, arg,
                 (char*)p + 0x10, (char*)p + 0x1c, m_16 == 0,
                 &mTransform, 0);
}

// @ 0x00f58b70
void cSwarmField::SetPoint(float* p)
{
    SwarmVec3_s00f585b0 target(p[0], p[1], p[2]);
    WorldToField(&target);
    mLocal.InverseTransformPoint(&target);

    const float life = (((const cSwarmFieldDescription_s00f585b0*)m_owner)->mLife[1] + ((const cSwarmFieldDescription_s00f585b0*)m_owner)->mLife[0]) * 0.5f;
    SwarmVec3_s00f585b0 direction = target - mAcceleration * (life * life * 0.5f);
    const float distance = direction.Normalize();

    Matrix33_s00f585b0 rotation;
    BuildBasisMode2((const cSPVector3 *)&direction.x, (Matrix3 *)rotation.m);
    cSwarmTransform_s00f585b0& t = mLocal;
    t.mFlags |= 2;
    ++t.mRevision;
    memcpy(&t.mRotation, &rotation, sizeof(rotation));
    m_168 = 1.0f / life / ((((const cSwarmFieldDescription_s00f585b0*)m_owner)->mSpeed[1] + ((const cSwarmFieldDescription_s00f585b0*)m_owner)->mSpeed[0]) * 0.5f) * distance;
}

struct cSwarmCurves_s00f585b0 {                        // the second argument: the effect's description
    char mPad000[0x180];
    const Vec3* mColorBegin;                // 0x180
    const Vec3* mColorEnd;                  // 0x184
    char mPad188[0x194 - 0x188];
    const float* mSizeBegin;                // 0x194
    const float* mSizeEnd;                  // 0x198
};
struct cSwarmWarpState_s00f585b0 {                     // the first argument
    char mPad000[0xd4];
    Vec3 mOrigin;                            // 0x0d4
    char mPad0e0[0xf0 - 0xe0];
    Vec3 mAxis;                              // 0x0f0, 0x0f4, 0x0f8
    char mPad0fc[0x1c8 - 0xfc];
    Vec3 mBoxMin;                            // 0x1c8
    Vec3 mBoxMax;                            // 0x1d4
};
static __forceinline Vec3 Sub(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vec3 Mul(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    return r;
}
static __forceinline Vec3 Add(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vec3 Div(const Vec3& a, const Vec3& b)
{
    Vec3 r = a;
    r.x /= b.x;
    r.y /= b.y;
    r.z /= b.z;
    return r;
}
static __forceinline Vec3 Between(const Vec3& a, const Vec3& b, float t)
{
    Vec3 r;
    r.x = a.x + (b.x - a.x) * t;
    r.y = a.y + (b.y - a.y) * t;
    r.z = a.z + (b.z - a.z) * t;
    return r;
}
template <class T> static __forceinline T SampleCurve(const T* const& begin, const T* const& end, float t)
{
    const unsigned int last = (unsigned int)(end - begin) - 1;
    if (last == 0)
        return *begin;
    const float place = (float)last * t;
    const int index = (int)place;
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between(begin[index], begin[index + 1], fraction);
    return begin[index];
}
static __forceinline CopyT_s00f585b0 SampleColor(const Vec3* const& begin, const Vec3* const& end, float t)
{
    const unsigned int last = (unsigned int)(end - begin) - 1;
    if (last == 0)
        return CopyT_s00f585b0(*begin);
    const float place = (float)last * t;
    const int index = (int)place;
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return CopyT_s00f585b0(Between(begin[index], begin[index + 1], fraction));
    return CopyT_s00f585b0(begin[index]);
}

// Helpers of the warp by a box: small steps that each work on whole vectors.
static __forceinline float FloorOf(const float& x) { float y = x; return (float)SseFloorToInt(y); }
static __forceinline void AddTo(Vec3& a, const Vec3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
static __forceinline void MulBy(Vec3& a, const Vec3& b) { const VecT_s00f585b0 r(a.x * b.x, a.y * b.y, a.z * b.z); a = r; }
static __forceinline Vec3 MinusLocal(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline Vec3 MinusCopy(const Vec3& a, CopyT_s00f585b0 b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline Vec3 DivideBySize(const Vec3& a, const Vec3& lo, const Vec3& hi)
{
    Vec3 r = a;
    r.x /= hi.x - lo.x;
    r.y /= hi.y - lo.y;
    r.z /= hi.z - lo.z;
    return r;
}
static __forceinline VecT_s00f585b0 Minus(const Vec3& a, const Vec3& b) { return VecT_s00f585b0(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline VecT_s00f585b0 Plus(const Vec3& a, const Vec3& b) { return VecT_s00f585b0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline VecT_s00f585b0 Times(const Vec3& a, const Vec3& b) { return VecT_s00f585b0(a.x * b.x, a.y * b.y, a.z * b.z); }
static __forceinline VecT_s00f585b0 Scaled(const Vec3& a, float b) { return VecT_s00f585b0(a.x * b, a.y * b, a.z * b); }
static __forceinline float FractionOf(float x) { return x - FloorOf(x); }
static __forceinline Vec3 MinusEach(const Vec3& a, float s) { Vec3 r; r.x = a.x - s; r.y = a.y - s; r.z = a.z - s; return r; }
static __forceinline float DotOf(const Vec3& a, const Vec3& b) { float r = a.z * b.z; r += a.y * b.y; r += a.x * b.x; return r; }
struct CurveTime { float v; CurveTime(float a) { v = a; } };
template <class T> struct CurveView {
    const T* mBegin; const T* mEnd;
    bool empty() const { return mBegin == mEnd; }
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
    const T& operator[](int i) const { return mBegin[i]; }
};
struct CurvesView { char mPad000[0x180]; CurveView<Vec3> mColor; char mPad188[0x194 - 0x188]; CurveView<float> mSize; };
static __forceinline CopyT_s00f585b0 SampleAt(const CurveView<Vec3>& curve, CurveTime t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return CopyT_s00f585b0(curve.mBegin[0]);
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return CopyT_s00f585b0(Plus(curve[index], Scaled(Minus(curve[index + 1], curve[index]), fraction)));
    return CopyT_s00f585b0(curve[index]);
}
static __forceinline float SampleAt(const CurveView<float>& curve, CurveTime t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return *curve.mBegin;
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return (curve.mBegin[index + 1] - curve.mBegin[index]) * fraction + curve.mBegin[index];
    return curve.mBegin[index];
}

// Wraps a particle into its box around the origin, then fades its colour and alpha by where it lies along the axis.
// @ 0x00f58ed0
void __cdecl FUN_00f58ed0(void* warpState, float* curveData, Vec3* pt, Vec3* color, float* alpha)
{
    const cSwarmWarpState_s00f585b0* state = (const cSwarmWarpState_s00f585b0*)warpState;
    const CurvesView* curves = (const CurvesView*)curveData;

    const CopyT_s00f585b0 at(*pt);
    const Vec3 w = MinusLocal(at, state->mOrigin);
    Vec3 v;
    const float lx = state->mBoxMin.x;
    v.x = w.x - lx;
    const float ly = state->mBoxMin.y;
    v.y = w.y - ly;
    const float lz = state->mBoxMin.z;
    v.z = w.z - lz;
    {
        Vec3 r = v;
        r.x /= state->mBoxMax.x - lx;
        r.y /= state->mBoxMax.y - ly;
        r.z /= state->mBoxMax.z - lz;
        v = r;
    }
    v.x = FractionOf(v.x);
    v.y = FractionOf(v.y);
    v.z = FractionOf(v.z);

    const float u = DotOf(MinusEach(v, 0.5f), state->mAxis) + 0.5f;
    const float t = SseSaturate(u, 1.0f);

    if (!curves->mColor.empty())
        MulBy(*color, SampleAt(curves->mColor, t));
    if (!curves->mSize.empty())
        *alpha = SampleAt(curves->mSize, t) * *alpha;

    {
        CopyT_s00f585b0 lo(state->mBoxMin);
        const Vec3 way = Times(Minus(state->mBoxMax, lo), v);
        AddTo(lo, way);
        v = lo;
    }
    AddTo(v, state->mOrigin);
    *pt = v;
}

} // namespace s00f585b0

// ---------------------------------------------------------------------------------------------
// slice s00f59370 -- particle force-map steps
// ---------------------------------------------------------------------------------------------
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

namespace s00f59370 {

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    const float& operator[](int i) const { return (&x)[i]; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
// The largest float.  Retail reads it from the datum at 0x015b0c34, which this file must own: only for a file-static
// float does cl move the load in front of the stores to the object.
static float sMaxFloat = 3.402823466e+38f;
struct cSPTransformOps_s00f59370 {
    unsigned short mFlags;                  // 0x00, bit 1: has rotation
    unsigned short mPad;                    // 0x02
    Vec3 mTranslation;                      // 0x04
    float mScale;                           // 0x10
    float mRotation[3][3];                  // 0x14, row vectors
    void Assign(const void* src) { *(::cSPTransform*)this = *(const ::cSPTransform*)src; }   // 0x00537dc0
    void InverseTransformPoint(Vec3* v) const { ((const ::EA::Swarm::cTransform*)this)->BackTransformPoint(*(::rw::math::fpu::Vector3Template<float, 0>*)v); }   // 0x007cda70
    Vec3 RotateVector(const Vec3& v) const
    {
        return Vec3((mRotation[1][0] * v.y + mRotation[2][0] * v.z) + mRotation[0][0] * v.x,
                    (mRotation[1][1] * v.y + mRotation[2][1] * v.z) + mRotation[0][1] * v.x,
                    (mRotation[1][2] * v.y + mRotation[2][2] * v.z) + mRotation[0][2] * v.x);
    }
    void InverseRotateVector(Vec3* v) const;                  // 0x00a7ca50
    void TransformDirection(Vec3* v) const { ((::GroundCoverTransform*)this)->TransformVectorByMatrix(&v->x); }   // 0x007cdee0
    void TransformPoint(Vec3& v) const
    {
        if (mFlags & 2) {
            const float (&R)[3][3] = mRotation;
            v = Vec3(R[0][0] * v.x + R[1][0] * v.y + R[2][0] * v.z, R[0][1] * v.x + R[1][1] * v.y + R[2][1] * v.z,
                     R[0][2] * v.x + R[1][2] * v.y + R[2][2] * v.z);
        }
        {
            const float x = v.x * mScale, y = v.y * mScale, z = v.z * mScale;
            v.x = x; v.y = y; v.z = z;
        }
        {
            const float x = v.x + mTranslation.x, y = v.y + mTranslation.y, z = v.z + mTranslation.z;
            v.x = x; v.y = y; v.z = z;
        }
    }
};
inline void MoveBy(Vec3& point, const Vec3 offset) { point.x += offset.x; point.y += offset.y; point.z += offset.z; }
struct cBounds_s00f59370 {
    Vec3 mMin;                              // 0x00  +/- FLT_MAX: infinite / empty
    Vec3 mMax;                              // 0x0c
    void Translate(Vec3 offset)
    {
        if (mMin[0] != sMaxFloat && mMin[0] != -sMaxFloat) {
            MoveBy(mMin, offset);
            mMax += offset;
        }
    }
};
// The effect object seen from its second base (cSwarmField + 8).
struct cParticlesForceStep_s00f59370 {
    char mPad00[0xa0];
    cBounds_s00f59370 mBounds;              // 0xa0
    char mPadb8[0xbc - 0xb8];
    Vec3 mPosition;                         // 0xbc
    cSPTransformOps_s00f59370 mXformA;      // 0xc8
    cSPTransformOps_s00f59370 mXformB;      // 0x100
    char mPad138[0x1e0 - 0x138];
    float* mPtr1e0;                         // 0x1e0
    char mPad1e4[0x1f8 - 0x1e4];
    unsigned char mFlag1f8;                 // 0x1f8
    void FUN_00f59370(const void* a, const void* b);       // 0x00f59370
};

// Takes over the source transform `a` and the rigid transform `b`, recomputes the effect's position from them and moves
// the bounding box by the same distance.
// @ 0x00f59370
void cParticlesForceStep_s00f59370::FUN_00f59370(const void* a, const void* b)
{
    mXformA.Assign(a);
    mXformB.Assign(b);
    if (mPtr1e0)
        ((::s00f585b0::cSwarmField*)((char*)this - 8))->SetPoint(mPtr1e0);
    mFlag1f8 = 0;

    const Vec3 oldPosition(mPosition);
    mPosition = mXformA.mTranslation;
    mXformB.TransformPoint(mPosition);
    if (mBounds.mMin.x != sMaxFloat)
        mBounds.Translate(mPosition - oldPosition);
}

struct cRigidTransform_s00f59370 {
    unsigned short mFlags;                  // 0x00, bit 1: has rotation
    unsigned short mPad;                    // 0x02
    Vec3 mTranslation;                      // 0x04
    float mScale;                           // 0x10
    float mRotation[3][3];                  // 0x14, row vectors
    void TransformDirection(Vec3* v) const { ((::GroundCoverTransform*)this)->TransformVectorByMatrix(&v->x); }   // 0x007cdee0
    void InverseTransformPoint(Vec3* v) const { ((const ::EA::Swarm::cTransform*)this)->BackTransformPoint(*(::rw::math::fpu::Vector3Template<float, 0>*)v); }   // 0x007cda70
    void InverseTransformVector(Vec3* v) const { ((const ::EA::Swarm::cTransform*)this)->BackTransformDirection(*(::rw::math::fpu::Vector3Template<float, 0>*)v); }   // 0x00a78e90
    void InverseRotateVector(Vec3* v) const;         // 0x00a7ca50
};
struct IEffectMap_s00f59370 {
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual void Start() = 0;
    virtual void Finish() = 0;
    virtual int  ModificationCount() = 0;
    virtual void GetBounds(void* out) = 0;
    virtual bool PointInMap(const Vec3& position) = 0;
    virtual bool InWorldSpace() = 0;
    virtual float Height(const Vec3& position) = 0;
    virtual Vec3 Normal(const Vec3& position) = 0;
    virtual Vec3 Velocity(const Vec3& position) = 0;
};
struct cParticlesDescription_s00f59370 {
    unsigned int mPad0[2];                  // 0x00
    unsigned int mFlags;                    // 0x08
    char mPad0c[0x1bc - 0x0c];
    float mMapBounce;                       // 0x1bc
    float mMapRepulseHeight;                // 0x1c0
    float mMapRepulseStrength;              // 0x1c4
    float mMapRepulseScoutDistance;         // 0x1c8
    float mMapRepulseDistance;              // 0x1cc
    float mMapRepulseKillHeight;            // 0x1d0
    float mProbabilityDeath;                // 0x1d4
    bool TestFlag(unsigned bit) const { return ((mFlags >> bit) & 1) != 0; }
};
struct cParticle_s00f59370 {
    char mPad0[0x10];
    Vec3 mPosition;                 // 0x10
    Vec3 mVelocity;                 // 0x1c
    char mPad28[0x48 - 0x28];
    Vec3 mTrail[5];                 // 0x48
    unsigned char mTrailCount;      // 0x84
};
struct cParticlesEffect_s00f59370 {
    char mPad0[0x24];
    cParticlesDescription_s00f59370* mDesc;         // 0x24
    char mPad28[0x108 - 0x28];
    cRigidTransform_s00f59370 mRigidTransform;       // 0x108
    char mPad140[0x1a4 - 0x140];
    float mCurrentMapForceScale;                    // 0x1a4
    char mPad1a8[0x1b8 - 0x1a8];
    IEffectMap_s00f59370* mForceMap;                // 0x1b8
    char mPad1bc[0x1c4 - 0x1bc];
    bool mForceMapInWorldSpace;                     // 0x1c4
    bool ApplyForceMap(cParticle_s00f59370* particle, float dt);       // 0x00f595e0
};

// @ 0x00f595e0
bool cParticlesEffect_s00f59370::ApplyForceMap(cParticle_s00f59370* particle, float dt)
{
    Vec3 P(particle->mPosition.x, particle->mPosition.y, particle->mPosition.z);
    Vec3 rot;

    if (mForceMapInWorldSpace)
    {
        if (mRigidTransform.mFlags & 2)
        {
            const float (&Rm)[3][3] = mRigidTransform.mRotation;
            rot.x = (Rm[2][0] * P.z + Rm[1][0] * P.y) + Rm[0][0] * P.x;
            rot.y = (Rm[0][1] * P.x + Rm[2][1] * P.z) + Rm[1][1] * P.y;
            rot.z = (Rm[0][2] * P.x + Rm[2][2] * P.z) + Rm[1][2] * P.y;
            P = rot;
        }
        float s = mRigidTransform.mScale;
        P.x = mRigidTransform.mTranslation.x + s * P.x;
        P.y = mRigidTransform.mTranslation.y + P.y * s;
        P.z = mRigidTransform.mTranslation.z + P.z * s;
    }

    if (!mForceMap->PointInMap(P))
        return ((mDesc->mFlags >> 17) & 1) == 0;

    Vec3 oldPos(particle->mPosition.x, particle->mPosition.y, particle->mPosition.z);
    unsigned int flags = mDesc->mFlags;

    if ((flags >> 15) & 1)
    {
        Vec3 v = mForceMap->Velocity(P);
        if (mForceMapInWorldSpace)
            mRigidTransform.InverseTransformVector(&v);
        float k = mDesc->mMapRepulseStrength;
        float s = mCurrentMapForceScale;
        particle->mVelocity.x = s * (k * v.x);
        particle->mVelocity.y = (v.y * k) * s;
        particle->mVelocity.z = (v.z * k) * s;
    }
    else if ((flags >> 16) & 1)
    {
        Vec3 v = mForceMap->Velocity(P);
        if (mForceMapInWorldSpace)
            mRigidTransform.InverseTransformVector(&v);
        float s = mCurrentMapForceScale;
        particle->mVelocity.x = particle->mVelocity.x + (s * v.x) * dt;
        particle->mVelocity.y = (v.y * s) * dt + particle->mVelocity.y;
        particle->mVelocity.z = (v.z * s) * dt + particle->mVelocity.z;
    }
    else if ((flags >> 14) & 1)
    {
        float scout = mDesc->mMapRepulseScoutDistance;
        float vx = particle->mVelocity.x;
        float vy = particle->mVelocity.y;
        float vz = particle->mVelocity.z;
        float len = sqrtf(vx * vx + vz * vz + vy * vy);
        Vec3 d;
        if (len > 10.0f)
        {
            float inv = 1.0f / len;
            d.x = inv * (scout * vx);
            d.y = inv * (scout * vy);
            d.z = inv * (scout * vz);
        }
        else
        {
            d.x = (scout * vx) * 0.1f;
            d.y = (scout * vy) * 0.1f;
            d.z = (scout * vz) * 0.1f;
        }
        if (mForceMapInWorldSpace)
            mRigidTransform.TransformDirection(&d);
        Vec3 Q(d.x + P.x, d.y + P.y, d.z + P.z);
        if (mForceMap->PointInMap(Q))
        {
            float h = mForceMap->Height(Q);
            float dist = Q.z - h;
            if (mDesc->mMapRepulseKillHeight > dist)
                return false;
            if (mDesc->mMapRepulseHeight > dist)
            {
                Vec3 n = mForceMap->Normal(Q);
                if (mForceMapInWorldSpace)
                    mRigidTransform.InverseRotateVector(&n);
                float t = mDesc->mMapRepulseHeight - dist;
                t = t * t;
                float nx = n.x * t;
                float ny = n.y * t;
                float nz = n.z * t;
                float k = (mDesc->mMapRepulseStrength * mCurrentMapForceScale) * dt;
                particle->mVelocity.x = particle->mVelocity.x + nx * k;
                particle->mVelocity.y = ny * k + particle->mVelocity.y;
                particle->mVelocity.z = (mDesc->mMapRepulseDistance * nz) * k + particle->mVelocity.z;
            }
        }
    }
    else if (mDesc->mMapBounce == 0.0f)
    {
        float h = mForceMap->Height(P);
        if (((mDesc->mFlags >> 18) & 1) || h > P.z)
        {
            particle->mPosition.x = P.x;
            particle->mPosition.y = P.y;
            particle->mPosition.z = h;
            Vec3 n = mForceMap->Normal(P);
            if (mForceMapInWorldSpace)
            {
                mRigidTransform.InverseTransformPoint(&particle->mPosition);
                mRigidTransform.InverseRotateVector(&n);
            }
            float vx = particle->mVelocity.x;
            float vy = particle->mVelocity.y;
            float vz = particle->mVelocity.z;
            float d = -((vz * n.z + vy * n.y) + vx * n.x);
            if (d > 0.0f)
            {
                particle->mVelocity.x = n.x * d + vx;
                particle->mVelocity.y = n.y * d + vy;
                particle->mVelocity.z = n.z * d + vz;
            }
        }
    }
    else
    {
        float h = mForceMap->Height(P);
        if (h > P.z)
        {
            float death = mDesc->mProbabilityDeath;
            if (death != 0.0f)
            {
                if (death == 1.0f)
                    return false;
                if (SP::sMathRandom.RandomDoubleUniform() <= mDesc->mProbabilityDeath)
                    return false;
            }
            particle->mPosition.x = P.x;
            particle->mPosition.y = P.y;
            particle->mPosition.z = h;
            Vec3 n = mForceMap->Normal(P);
            if (mForceMapInWorldSpace)
            {
                mRigidTransform.InverseTransformPoint(&particle->mPosition);
                mRigidTransform.InverseRotateVector(&n);
            }
            float vx = particle->mVelocity.x;
            float vy = particle->mVelocity.y;
            float vz = particle->mVelocity.z;
            float e = ((n.z * vz + n.y * vy) + n.x * vx) * (mDesc->mMapBounce + 1.0f);
            particle->mVelocity.x = vx - n.x * e;
            particle->mVelocity.y = vy - n.y * e;
            particle->mVelocity.z = vz - n.z * e;
        }
    }

    int idx = particle->mTrailCount;
    const Vec3& last = particle->mTrail[idx];
    float dx = oldPos.x - last.x;
    float dy = oldPos.y - last.y;
    float dz = oldPos.z - last.z;
    if (sqrtf((dz * dz + dy * dy) + dx * dx) >= 0.005f)
    {
        int n = idx + 1;
        if (n >= 5)
        {
            particle->mTrail[0] = particle->mTrail[1];
            particle->mTrail[1] = particle->mTrail[2];
            particle->mTrail[2] = particle->mTrail[3];
            particle->mTrail[3] = particle->mTrail[4];
            particle->mTrail[particle->mTrailCount] = P;
            return true;
        }
        particle->mTrail[n] = P;
        particle->mTrailCount = (unsigned char)n;
    }
    return true;
}

struct Vector2_s00f59e40 {
    float x, y;
    Vector2_s00f59e40() {}
    Vector2_s00f59e40(float a, float b) : x(a), y(b) {}
    Vector2_s00f59e40(const Vector2_s00f59e40& v) : x(v.x), y(v.y) {}
    Vector2_s00f59e40& operator=(const Vector2_s00f59e40& v) { x = v.x; y = v.y; return *this; }
};
// The caller goes on in full x87 precision, so the result is read as a double here.
static __forceinline double RandomInRange(const Vector2_s00f59e40& range)   // 0x004df2d0
{
    typedef float  (*FloatFn)(const TuningRange&);
    typedef double (*DoubleFn)(const TuningRange&);
    return reinterpret_cast<DoubleFn>(static_cast<FloatFn>(&::SP::RandomInRange))((const TuningRange&)range);
}

struct cParticlesForceEval_s00f59e40
{
    char mPad00[0x24];                              // 0x00
    cParticlesDescription_s00f59370* mDesc;         // 0x24
    char mPad28[0xd0 - 0x28];                       // 0x28
    cSPTransformOps_s00f59370 mXformA;              // 0xd0
    cSPTransformOps_s00f59370 mXformB;              // 0x108
    char mPad140[0x18c - 0x140];                    // 0x140
    float mMinHeight;                               // 0x18c
    float mMaxHeight;                               // 0x190
    char mPad194[0x1bc - 0x194];                    // 0x194
    IEffectMap_s00f59370* mForceMap;                // 0x1bc
    char mPad1c0[0x1c5 - 0x1c0];                    // 0x1c0
    bool mForceMapInWorldSpace;                     // 0x1c5
    char mPad1c6[0x1d0 - 0x1c6];                    // 0x1c6
    float mRangeMin;                                // 0x1d0
    char mPad1d4[0x1dc - 0x1d4];                    // 0x1d4
    float mRangeMax;                                // 0x1dc

    // name guessed: flag 6 limits the height, flag 7 makes it a chance
    __forceinline bool IsHeightAccepted(float height) const
    {
        if (mDesc->TestFlag(6)) {
            if (height < mMinHeight || height > mMaxHeight)
                return false;
        } else if (mDesc->TestFlag(7)) {
            if (!(SP::sMathRandom.RandomDoubleUniform() < height))
                return false;
        }
        return true;
    }
    bool PlaceOnSurface(cParticle_s00f59370* particle);       // 0x00f59e40
};

// @ 0x00f59e40
bool cParticlesForceEval_s00f59e40::PlaceOnSurface(cParticle_s00f59370* particle)
{
    Vec3 pos;
    pos.x = particle->mPosition.x;
    pos.y = particle->mPosition.y;
    pos.z = particle->mPosition.z;
    if (mForceMapInWorldSpace) {
        mXformA.TransformPoint(pos);
        mXformB.TransformPoint(pos);
    }

    IEffectMap_s00f59370* map = mForceMap;
    if (!map)
        return false;
    if (!map->PointInMap(pos))
        return false;

    const float height = mForceMap->Height(pos);
    if (!IsHeightAccepted(height))
        return false;

    if (mDesc->TestFlag(5)) {
        pos.z = height;
        Vector2_s00f59e40 range;
        range = Vector2_s00f59e40(mRangeMin, mRangeMax);
        pos.z += RandomInRange(range);
    }

    if (mForceMapInWorldSpace) {
        mXformB.InverseTransformPoint(&pos);
        mXformA.InverseTransformPoint(&pos);
    }
    particle->mPosition = pos;
    return true;
}

// @ 0x00f5a1c0
extern "C" EA::Allocator::FixedAllocatorBase g_allocatorCore;       // 0x016c9468

void** __cdecl FUN_00f5a1c0()
{
    void** node = (void**)g_particleFreeList;
    if (node != 0)
    {
        g_particleFreeList = *node;
        node[1] = 0;
        node[0] = 0;
        return node;
    }
    if (g_allocatorCore.AddCore(0, 0))
        return FUN_00f5a1c0();
    return 0;
}

} // namespace s00f59370

// ---------------------------------------------------------------------------------------------
// slice s00f5a200 -- effect/draw parameter builder
// ---------------------------------------------------------------------------------------------
struct VecXform { void Apply(float* v); };     // 0x00a7d6b0 (SP::cSPTransform::RotateVector)

namespace s00f5a200 {

static float g_a0;   // DAT_016c94a0
static float g_a4;   // DAT_016c94a4
static float g_a8;   // DAT_016c94a8
static float g_ac;   // DAT_016c94ac
static float g_b0;   // DAT_016c94b0
static float g_b4;   // DAT_016c94b4
static float g_b8;   // DAT_016c94b8
static float g_bc;   // DAT_016c94bc
static float g_c0;   // DAT_016c94c0

struct DrawParams_s00f5a200 {
    float v0, v1, v2;
    float v3, v4, v5;
    float colorR, colorG, colorB, colorA;
    uint8_t flag28;
    uint8_t pad29[3];
    float invW, invH;
    int   wMinus1, hMinus1;
    int   log2W;
    uint8_t alpha40;
};

struct EffectObject_s00f5a200 {
    char pad0[0x28];
    float x0, y0, z0;
    float x1, y1, z1;
    char pad40[0x12c - 0x40];
    uint8_t mode;
};

extern "C" void BuildDrawParams(int param_1, EffectObject_s00f5a200* p, DrawParams_s00f5a200* out);   // 0x00f5a200

// @ 0x00f5a200
extern "C" void BuildDrawParams(int param_1, EffectObject_s00f5a200* p, DrawParams_s00f5a200* out) {
    struct V3 {
        float x, y, z;
        V3() {}
        V3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
        __forceinline V3 operator+(const V3& r) const { return V3(r.x + x, r.y + y, r.z + z); }
        __forceinline V3 operator*(float s) const { return V3(s * x, s * y, s * z); }
        __forceinline V3 operator/(float s) const {
            float inv = 1.0f / s;
            return V3(inv * x, y * inv, z * inv);
        }
        __forceinline V3 CrossLoop(const V3& r) const {
            const float* a = &x; const float* b = &r.x; V3 o; float* c = &o.x;
            for (int i = 0; i < 3; ++i) { int j = (i + 1) % 3; int k = (i + 2) % 3; c[i] = a[j] * b[k] - a[k] * b[j]; }
            return o;
        }
        __forceinline V3 Cross(const V3& r) const {
            return V3(y * r.z - z * r.y, z * r.x - x * r.z, x * r.y - y * r.x);
        }
        __forceinline float Length() const { float c = z, b = y, a = x; return (float)sqrt((double)(a * a + b * b + c * c)); }
        __forceinline void NormalizeWithBias(float bias) {
            float len = Length();
            float inv = 1.0f / (len + bias);
            float* p = &x;
            for (int i = 0; i < 3; ++i) p[i] = p[i] * inv;
        }
    };

    const V3& gA = *(const V3*)&g_a0;
    const V3& gB = *(const V3*)&g_ac;
    const V3& gC = *(const V3*)&g_b8;

    switch (p->mode) {
    case 1:
    case 5: {
        V3 cr;
        {
            V3 mid = (*(V3*)&p->x0 + *(V3*)&p->x1) * 0.5f;
            if (p->mode == 1) {
                ((VecXform*)((char*)param_1 + 0xd0))->Apply(&mid.x);
                ((VecXform*)((char*)param_1 + 0x108))->Apply(&mid.x);
            }
            cr = mid.Cross(gA);
        }
        float len = cr.Length();
        if (len > 0.0001f) {
            *(V3*)&out->v0 = cr / len;
            *(V3*)&out->v3 = gA.CrossLoop(*(V3*)&out->v0);
        } else {
            *(V3*)&out->v0 = gB;
            *(V3*)&out->v3 = gC;
        }
        if (p->mode == 5) {
            ((VecXform*)((char*)param_1 + 0xd0))->Apply(&out->v0);
            ((VecXform*)((char*)param_1 + 0xd0))->Apply(&out->v3);
            ((VecXform*)((char*)param_1 + 0x108))->Apply(&out->v0);
            ((VecXform*)((char*)param_1 + 0x108))->Apply(&out->v3);
        }
        break;
    }
    case 6: {
        *(V3*)&out->v3 = gA;
        ((VecXform*)((char*)param_1 + 0xd0))->Apply(&out->v3);
        ((VecXform*)((char*)param_1 + 0x108))->Apply(&out->v3);
        V3& d0 = *(V3*)&out->v0;
        d0 = *(V3*)(*(char**)((char*)param_1 + 0x34) + 0x68);
        d0 = d0.Cross(*(V3*)&out->v3);
        d0.NormalizeWithBias(0.1f);
        break;
    }
    case 7: {
        V3& d3 = *(V3*)&out->v3; d3 = *(V3*)(*(char**)((char*)param_1 + 0x34) + 0xf4);
        V3& d0 = *(V3*)&out->v0;
        d0 = *(V3*)(*(char**)((char*)param_1 + 0x34) + 0x68);
        d0 = d0.Cross(*(V3*)&out->v3);
        d0.NormalizeWithBias(0.1f);
        break;
    }
    default: {
        *(V3*)&out->v0 = *(V3*)(*(char**)((char*)param_1 + 0x34) + 0x5c);
        *(V3*)&out->v3 = *(V3*)(*(char**)((char*)param_1 + 0x34) + 0x74);
        break;
    }
    }

    char* raw = (char*)p;
    if (((uint8_t)raw[0x178] | (uint8_t)raw[0x17a]) != 0) {
        out->colorR = (float)(uint8_t)raw[0x179] * 0.003921569f;
        out->colorG = (float)(uint8_t)raw[0x178] * 0.0627451f;
        out->colorB = (float)(uint8_t)raw[0x17b] * 0.003921569f;
        out->colorA = (float)(uint8_t)raw[0x17a] * 0.0627451f;
        out->alpha40 = (uint8_t)raw[0x17c];
    }

    out->flag28 = ((uint8_t)raw[0x12a] > 1 || (uint8_t)raw[0x12b] > 1) ? 1 : 0;
    out->invW = 1.0f / (float)(uint8_t)raw[0x12a];
    out->invH = 1.0f / (float)(uint8_t)raw[0x12b];
    out->wMinus1 = (int)(uint8_t)raw[0x12a] - 1;
    out->hMinus1 = (int)(uint8_t)raw[0x12b] - 1;
    out->log2W = 0;

    int n = (uint8_t)raw[0x12a];
    if (n > 1) {
        int log2 = 0;
        do {
            n >>= 1;
            ++log2;
        } while (n > 1);
        out->log2W = log2;
    }
}

} // namespace s00f5a200

// ---------------------------------------------------------------------------------------------
// slice s00f5bba0 -- EA::Swarm quad streamer
// ---------------------------------------------------------------------------------------------
// Support types for 0x00f5bba0, following slice s00f5bba0 (older cParticlesEffect.obj layout).
// Names that a generated header already defines (Vector3, cTransform, cGlobalParams,
// cITextureParticleRenderer) carry a _s00f5bba0 suffix here; their byte layout is unchanged.
typedef unsigned char u8_s00f5bba0;

struct Vector3_s00f5bba0 { float x, y, z; };
struct Matrix33_s00f5bba0 { float m[3][3]; };
struct Matrix44_s00f5bba0 { float m[4][4]; };

template <typename T>
struct SPVector_s00f5bba0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};

struct cWiggle_s00f5bba0 { float mTimeRate; Vector3_s00f5bba0 mRateDir; Vector3_s00f5bba0 mWiggleDir; };

struct cParticle_s00f5bba0 {
    cParticle_s00f5bba0* mpNext;
    cParticle_s00f5bba0* mpPrev;
    float mAge;
    float mLife;
    Vector3_s00f5bba0 mPosition;
    Vector3_s00f5bba0 mVelocity;
    float mOverallSize;
    float mOverallAspect;
    float mOverallRotation;
    float mOverallAlpha;
    Vector3_s00f5bba0 mOverallColor;
    u8_s00f5bba0 mFrame;
    u8_s00f5bba0 mUnused[3];
};

struct cTransform_s00f5bba0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00f5bba0 mTranslation;
    float mScale;
    Matrix33_s00f5bba0 mRotation;
};

struct cGlobalParams_s00f5bba0 {
    uint32_t pad[0x1c / 4];
    Matrix44_s00f5bba0 mProjectionMatrix;
};

struct cParticlesDescription_s00f5bba0 {
    void* vftable;
    uint32_t pad004;
    uint32_t mFlags;
    uint32_t pad00c[(0x78 - 0x0c) / 4];
    float mRateCurveTime;
    uint32_t pad07c[(0x84 - 0x7c) / 4];
    SPVector_s00f5bba0<float> mSizeCurve;
    float mSizeVary;
    SPVector_s00f5bba0<float> mAspectCurve;
    float mAspectVary;
    SPVector_s00f5bba0<float> mRotationCurve;
    float mRotationVary;
    float mRotationOffset;
    SPVector_s00f5bba0<Vector3_s00f5bba0> mColorCurve;
    Vector3_s00f5bba0 mColorVary;
    SPVector_s00f5bba0<float> mAlphaCurve;
    uint32_t pad104[(0x12c - 0x104) / 4];
    u8_s00f5bba0 pad12c[2];
    u8_s00f5bba0 mFrameCount;                                        // +0x12e
    u8_s00f5bba0 pad12f;
    float mFrameRate;                                                // +0x130
    uint32_t pad134[(0x15c - 0x134) / 4];
    float mVelocityStretch;
    float mScrewRate;
    SPVector_s00f5bba0<cWiggle_s00f5bba0> mWiggles;
    u8_s00f5bba0 mScreenBloomAlphaRate;
    u8_s00f5bba0 mScreenBloomAlphaBase;
    u8_s00f5bba0 mScreenBloomSizeRate;
    u8_s00f5bba0 mScreenBloomSizeBase;

    enum { kFlagScrewCylindrical = 29, kFlagLoopBox = 30 };
    bool IsSet(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

class cITextureParticleRenderer_s00f5bba0 {
public:
    virtual int GetBuffer(int count, u8_s00f5bba0** buffer, int* stride) = 0;
    virtual void GetVertexAndIndexBuffer() = 0;
    virtual void ReleaseAndDrawBuffer() = 0;
};

class cParticlesEffect_s00f5bba0 {
public:
    uint32_t pad000[0x18 / 4];
    cParticle_s00f5bba0* mParticlesFirst;
    cParticle_s00f5bba0* mParticlesLast;
    int mParticleCount;
    cParticlesDescription_s00f5bba0* mDesc;
    uint32_t pad028[(0x34 - 0x28) / 4];
    cGlobalParams_s00f5bba0* mGlobalParams;
    uint32_t pad038[2];
    double mOverallTime;
    uint32_t pad048[(0xd0 - 0x48) / 4];
    cTransform_s00f5bba0 mSourceTransform;
    cTransform_s00f5bba0 mRigidTransform;
    uint32_t pad140[(0x19c - 0x140) / 4];
    float mCurrentSizeScale;
    float mCurrentAlphaScale;
    float mCurrentMapForceScale;
    Vector3_s00f5bba0 mCurrentColorScale;
};

struct SinCosEntry_s00f5bba0 { float s, c; };
extern float gSinCosInvStep;                     // 0x016c940c
extern float gSinCosStep;                        // 0x016c9408
extern float gDegToRad;                          // 0x016c949c

extern void WigglePoint(float time, const SPVector_s00f5bba0<cWiggle_s00f5bba0>& wiggles,
                        const Vector3_s00f5bba0& origin, Vector3_s00f5bba0& point);          // 0x00a9aff0
extern void ApplyLoopBox(cParticlesEffect_s00f5bba0* effect, cParticlesDescription_s00f5bba0* desc,
                         Vector3_s00f5bba0* pos, Vector3_s00f5bba0* color, float* alpha);      // 0x00f58ed0

struct StreamerInfo_s00f5bba0 {
    Vector3_s00f5bba0 mAxis0;
    Vector3_s00f5bba0 mAxis1;
    float mBloomAlphaBase;
    float mBloomAlphaRate;
    float mBloomSizeBase;
    float mBloomSizeRate;
    u8_s00f5bba0 mAnimated;                 // sprite sheet has more than one tile
    float mInvWidth;
    float mInvHeight;
    uint32_t mWidthMask;
    uint32_t mHeightMask;
    uint32_t mWidthShift;
    u8_s00f5bba0 mBloomInverted;
};

extern void StreamerSetup(cParticlesEffect_s00f5bba0* effect, cParticlesDescription_s00f5bba0* desc,
                          StreamerInfo_s00f5bba0* info);                                       // 0x00f5a200

static __forceinline float Min_s00f5bba0(float a, float b)
{ return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static __forceinline float Max_s00f5bba0(float a, float b)
{ return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static __forceinline float Clamp_s00f5bba0(float v, float lo, float hi)
{ return Min_s00f5bba0(Max_s00f5bba0(lo, v), hi); }
static __forceinline int FloatToInt_s00f5bba0(float v)
{ return _mm_cvt_ss2si(_mm_set_ss(v)); }
static __forceinline int FloorToInt_s00f5bba0(float v)
{
    int i = FloatToInt_s00f5bba0(v);
    if (v < (float)i) i = i - 1;
    return i;
}
static __forceinline const float& MaxRef_s00f5bba0(const float& a, const float& b)
{ return (a < b) ? b : a; }
static __forceinline const float& MinRef_s00f5bba0(const float& a, const float& b)
{ return (b < a) ? b : a; }

static __forceinline void FastSinCos_s00f5bba0(float angle, float& s, float& c)
{
    float k = angle * gSinCosInvStep + 12582912.0f;
    uint32_t bits = *(uint32_t*)&k;
    uint32_t idx = bits & 0xf;
    float r = angle - (float)(int)(bits - 0x4b400000) * gSinCosStep;
    float s0 = ((SinCosEntry_s00f5bba0*)gSinCosTable)[idx].s;
    float c0 = ((SinCosEntry_s00f5bba0*)gSinCosTable)[idx].c;
    s = (c0 - s0 * r * 0.5f) * r + s0;
    c = c0 - (c0 * r * 0.5f + s0) * r;
}

static __forceinline float SampleCurve_s00f5bba0(const float* curve, unsigned int last, float t)
{
    if (last == 0) return curve[0];
    float f = (float)last * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) return (curve[i + 1] - curve[i]) * frac + curve[i];
    return curve[i];
}

static __forceinline Vector3_s00f5bba0 SampleCurve_s00f5bba0(const Vector3_s00f5bba0* curve,
                                                              unsigned int last, float t)
{
    Vector3_s00f5bba0 v;
    if (last == 0) {
        v = curve[0];
    } else {
        float f = (float)last * t;
        int i = (int)f;
        float frac = f - (float)i;
        const Vector3_s00f5bba0& a = curve[i];
        if (frac > 0.0f) {
            const Vector3_s00f5bba0& b = curve[i + 1];
            v.x = a.x + (b.x - a.x) * frac;
            v.y = a.y + (b.y - a.y) * frac;
            v.z = a.z + (b.z - a.z) * frac;
        } else {
            v = a;
        }
    }
    return v;
}

static __forceinline Vector3_s00f5bba0 Rotate_s00f5bba0(const Vector3_s00f5bba0& v,
                                                        const Matrix33_s00f5bba0& m)
{
    Vector3_s00f5bba0 r;
    r.x = m.m[2][0] * v.z + m.m[1][0] * v.y + m.m[0][0] * v.x;
    r.y = m.m[2][1] * v.z + m.m[1][1] * v.y + m.m[0][1] * v.x;
    r.z = m.m[2][2] * v.z + m.m[1][2] * v.y + m.m[0][2] * v.x;
    return r;
}

static __forceinline u8_s00f5bba0 ColorToByte_s00f5bba0(float v)
{ return (u8_s00f5bba0)FloatToInt_s00f5bba0(Min_s00f5bba0(Max_s00f5bba0(0.0f, v) * 255.0f, 255.0f)); }

struct CurveLimits_s00f5bba0 {
    unsigned int color;
    unsigned int alpha;
    unsigned int size;
    unsigned int rotation;
};

struct QuadParticle_s00f5bba0 {
    Vector3_s00f5bba0 pos;
    float t;
    Vector3_s00f5bba0 axis;
    float size;
    uint32_t color;
};

static __forceinline void ComputeQuadParticle_s00f5bba0(cParticlesEffect_s00f5bba0* effect,
                                                        cParticlesDescription_s00f5bba0* desc,
                                                        const StreamerInfo_s00f5bba0& info,
                                                        const CurveLimits_s00f5bba0& lim,
                                                        const cParticle_s00f5bba0* particle,
                                                        QuadParticle_s00f5bba0& q)
{
    const float t = particle->mAge / particle->mLife;

    float size = particle->mOverallSize * effect->mCurrentSizeScale
               * SampleCurve_s00f5bba0(desc->mSizeCurve.mpBegin, lim.size, t);
    float rotation = particle->mOverallRotation * SampleCurve_s00f5bba0(desc->mRotationCurve.mpBegin, lim.rotation, t)
                   + desc->mRotationOffset;

    Vector3_s00f5bba0 c = SampleCurve_s00f5bba0(desc->mColorCurve.mpBegin, lim.color, t);
    Vector3_s00f5bba0 color;
    color.x = particle->mOverallColor.x * c.x * effect->mCurrentColorScale.x;
    color.y = particle->mOverallColor.y * c.y * effect->mCurrentColorScale.y;
    color.z = particle->mOverallColor.z * c.z * effect->mCurrentColorScale.z;

    float alpha = particle->mOverallAlpha * SampleCurve_s00f5bba0(desc->mAlphaCurve.mpBegin, lim.alpha, t)
                * effect->mCurrentAlphaScale;

    Vector3_s00f5bba0 pos = particle->mPosition;

    const float screwRate = desc->mScrewRate;
    if (screwRate != 0.0f) {
        const Vector3_s00f5bba0& origin = effect->mSourceTransform.mTranslation;
        float dx = pos.x - origin.x;
        float dy = pos.y - origin.y;
        float dz = pos.z - origin.z;
        float s, cs;
        if (desc->IsSet(cParticlesDescription_s00f5bba0::kFlagScrewCylindrical)) {
            float angle = sqrtf(dx * dx + dy * dy) * screwRate;
            FastSinCos_s00f5bba0(angle, s, cs);
        } else {
            FastSinCos_s00f5bba0(dz * screwRate, s, cs);
        }
        pos.x = dx * cs - dy * s + origin.x;
        pos.y = dy * cs + dx * s + origin.y;
    }

    if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
        WigglePoint((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                    effect->mSourceTransform.mTranslation, pos);

    if (desc->IsSet(cParticlesDescription_s00f5bba0::kFlagLoopBox))
        ApplyLoopBox(effect, desc, &pos, &color, &alpha);

    const cTransform_s00f5bba0& rigid = effect->mRigidTransform;
    if (rigid.mFlags & 2)
        pos = Rotate_s00f5bba0(pos, rigid.mRotation);
    const float scale = rigid.mScale;
    pos.x = rigid.mTranslation.x + pos.x * scale;
    pos.y = rigid.mTranslation.y + pos.y * scale;
    pos.z = rigid.mTranslation.z + pos.z * scale;
    size = size * scale;

    if (desc->mScreenBloomAlphaRate || desc->mScreenBloomSizeRate) {
        const Matrix44_s00f5bba0& m = effect->mGlobalParams->mProjectionMatrix;
        float sw = m.m[2][3] * pos.z + m.m[1][3] * pos.y + m.m[0][3] * pos.x + m.m[3][3];
        float invW = 1.0f / sw;
        float sy = m.m[2][0] * pos.z + m.m[1][0] * pos.y + m.m[0][0] * pos.x + m.m[3][0];
        float sx = m.m[2][1] * pos.z + m.m[1][1] * pos.y + m.m[0][1] * pos.x + m.m[3][1];
        sy = invW * sy;
        sx = invW * sx;
        float ay = fabsf(sy);
        float ax = fabsf(sx);
        float d = 1.0f - MaxRef_s00f5bba0(ay, ax);
        float sizeFactor;
        if (d > 0.0f) {
            float one = 1.0f;
            float a;
            if (info.mBloomInverted == 0)
                a = info.mBloomAlphaRate * d + info.mBloomAlphaBase;
            else
                a = (1.0f - d) * info.mBloomAlphaRate + info.mBloomAlphaBase;
            alpha = alpha * MinRef_s00f5bba0(a, one);
            float one2 = 1.0f;
            float b = info.mBloomSizeRate * d + info.mBloomSizeBase;
            sizeFactor = MinRef_s00f5bba0(b, one2);
        } else {
            alpha = info.mBloomAlphaBase * alpha;
            sizeFactor = info.mBloomSizeBase;
        }
        size = sizeFactor * size;
    }

    u8_s00f5bba0 r = ColorToByte_s00f5bba0(color.x);
    u8_s00f5bba0 g = ColorToByte_s00f5bba0(color.y);
    u8_s00f5bba0 b = ColorToByte_s00f5bba0(color.z);
    u8_s00f5bba0 a = ColorToByte_s00f5bba0(alpha);
    q.color = ((((uint32_t)a << 8 | r) << 8 | g) << 8) | b;

    Vector3_s00f5bba0 axis0 = info.mAxis0;
    Vector3_s00f5bba0 axis1 = info.mAxis1;
    if (desc->mVelocityStretch != 0.0f) {
        Vector3_s00f5bba0 vel = particle->mVelocity;
        if (rigid.mFlags & 2)
            vel = Rotate_s00f5bba0(vel, rigid.mRotation);
        float v1 = vel.x * info.mAxis1.x + (vel.z * info.mAxis1.z + vel.y * info.mAxis1.y);
        float v0 = vel.x * info.mAxis0.x + (vel.y * info.mAxis0.y + vel.z * info.mAxis0.z);
        float len = sqrtf(v0 * v0 + v1 * v1);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            float cs = inv * v0;
            float sn = inv * v1;
            axis1.x = info.mAxis1.x * sn + info.mAxis0.x * cs;
            axis1.y = info.mAxis1.y * sn + info.mAxis0.y * cs;
            axis1.z = info.mAxis1.z * sn + info.mAxis0.z * cs;
            axis0.x = info.mAxis0.x * sn - info.mAxis1.x * cs;
            axis0.y = info.mAxis0.y * sn - info.mAxis1.y * cs;
            axis0.z = info.mAxis0.z * sn - info.mAxis1.z * cs;
            if (len > desc->mVelocityStretch) {
                float stretch = len / desc->mVelocityStretch;
                axis1.x = axis1.x * stretch;
                axis1.y = axis1.y * stretch;
                axis1.z = axis1.z * stretch;
            }
        }
    }

    if (fabsf(rotation) > 1e-6f) {
        float s, cs;
        FastSinCos_s00f5bba0(gDegToRad * rotation, s, cs);
        axis1.x = axis1.x * cs - axis0.x * s;
        axis1.y = axis1.y * cs - axis0.y * s;
        axis1.z = axis1.z * cs - axis0.z * s;
    }

    q.pos = pos;
    q.t = t;
    q.axis = axis1;
    q.size = size;
}

struct V4F_s00f5bba0 { float x, y, z, w; };
struct T2F_s00f5bba0 { float u, v; };

namespace s00f5bba0 {

// @ 0x00f5bba0
void Stream_Quad_V4F_N4F_C4B_T2F_Old(cParticlesEffect_s00f5bba0* effect,
                                     cITextureParticleRenderer_s00f5bba0* renderer,
                                     u8_s00f5bba0* offsets)
{
    cParticlesDescription_s00f5bba0* desc = effect->mDesc;
    StreamerInfo_s00f5bba0 info;
    StreamerSetup(effect, desc, &info);

    cParticle_s00f5bba0* particle = effect->mParticlesFirst;
    CurveLimits_s00f5bba0 lim;
    lim.color    = desc->mColorCurve.size() - 1;
    lim.alpha    = desc->mAlphaCurve.size() - 1;
    lim.size     = desc->mSizeCurve.size() - 1;
    lim.rotation = desc->mRotationCurve.size() - 1;

    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8_s00f5bba0* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;

        for (; count > 0; count--) {
            QuadParticle_s00f5bba0 q;
            ComputeQuadParticle_s00f5bba0(effect, desc, info, lim, particle, q);

            u8_s00f5bba0* p = buffer + offsets[0];
            for (int i = 0; i < 4; i++) {
                V4F_s00f5bba0& v = *(V4F_s00f5bba0*)p;
                v.x = q.pos.x;
                v.y = q.pos.y;
                v.z = q.pos.z;
                v.w = q.t;
                p += stride;
            }
            p = buffer + offsets[1];
            for (int i = 0; i < 4; i++) {
                V4F_s00f5bba0& v = *(V4F_s00f5bba0*)p;
                v.x = q.axis.x * q.size;
                v.y = q.axis.y * q.size;
                v.z = q.axis.z * q.size;
                v.w = q.size;
                p += stride;
            }
            p = buffer + offsets[2];
            for (int i = 0; i < 4; i++) {
                *(uint32_t*)p = q.color;
                p += stride;
            }
            p = buffer + offsets[3];
            ((T2F_s00f5bba0*)p)->u = 0.0f; ((T2F_s00f5bba0*)p)->v = 0.0f; p += stride;
            ((T2F_s00f5bba0*)p)->u = 1.0f; ((T2F_s00f5bba0*)p)->v = 0.0f; p += stride;
            ((T2F_s00f5bba0*)p)->u = 1.0f; ((T2F_s00f5bba0*)p)->v = 1.0f; p += stride;
            ((T2F_s00f5bba0*)p)->u = 0.0f; ((T2F_s00f5bba0*)p)->v = 1.0f;

            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

} // namespace s00f5bba0

namespace s00f5a7a0 {

// The float curves are sampled by index; the last index is (size - 1), unsigned.
static __forceinline float SampleCurve(const SPVector_s00f5bba0<float>& curve, const unsigned int& last, float t)
{
    if (last == 0) return curve.mpBegin[0];
    const float f = (float)last * t;
    const int i = SseTruncToInt(f);
    const float frac = f - (float)i;
    if (frac > 0.0f) return (curve.mpBegin[i + 1] - curve.mpBegin[i]) * frac + curve.mpBegin[i];
    return curve.mpBegin[i];
}

static __forceinline Vector3_s00f5bba0 SampleColorCurve(const SPVector_s00f5bba0<Vector3_s00f5bba0>& curve,
                                                        const unsigned int& last, float t)
{
    int i = 0;
    if (last != 0) {
        const float f = (float)last * t;
        i = SseTruncToInt(f);
        const float frac = f - (float)i;
        if (frac > 0.0f) {
            Vector3_s00f5bba0 v;
            v.x = curve.mpBegin[i].x + (curve.mpBegin[i + 1].x - curve.mpBegin[i].x) * frac;
            v.y = curve.mpBegin[i].y + (curve.mpBegin[i + 1].y - curve.mpBegin[i].y) * frac;
            v.z = curve.mpBegin[i].z + (curve.mpBegin[i + 1].z - curve.mpBegin[i].z) * frac;
            return v;
        }
    }
    return curve.mpBegin[i];
}

static __forceinline Vector3_s00f5bba0 operator+(const Vector3_s00f5bba0& a, const Vector3_s00f5bba0& b)
{
    Vector3_s00f5bba0 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vector3_s00f5bba0 operator-(const Vector3_s00f5bba0& a, const Vector3_s00f5bba0& b)
{
    Vector3_s00f5bba0 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3_s00f5bba0 operator*(const Vector3_s00f5bba0& a, float s)
{
    Vector3_s00f5bba0 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

struct ClipXY { float x, y; };

// A point through the view-projection matrix and the divide by w.
static __forceinline ClipXY ProjectPoint(const Matrix44_s00f5bba0& m, const Vector3_s00f5bba0& pos)
{
    float sw = m.m[2][3] * pos.z + m.m[1][3] * pos.y + m.m[0][3] * pos.x + m.m[3][3];
    float invW = 1.0f / sw;
    float sy = m.m[2][0] * pos.z + m.m[1][0] * pos.y + m.m[0][0] * pos.x + m.m[3][0];
    float sx = m.m[2][1] * pos.z + m.m[1][1] * pos.y + m.m[0][1] * pos.x + m.m[3][1];
    ClipXY out;
    out.y = invW * sy;
    out.x = invW * sx;
    return out;
}


// Turn the two quad axes in their plane.
static __forceinline void RotateAxes(Vector3_s00f5bba0& axis0, Vector3_s00f5bba0& axis1, float s, float cs)
{
    const Vector3_s00f5bba0 side = axis0 * s;
    Vector3_s00f5bba0 rotated1;
    rotated1.x = axis1.x * cs - side.x;
    rotated1.y = axis1.y * cs - side.y;
    rotated1.z = axis1.z * cs - side.z;
    Vector3_s00f5bba0 rotated0;
    rotated0.x = axis0.x * cs + axis1.x * s;
    rotated0.y = axis0.y * cs + axis1.y * s;
    rotated0.z = axis0.z * cs + axis1.z * s;
    axis0 = rotated0;
    axis1 = rotated1;
}

// Point axis1 along the velocity as seen on screen, and stretch it when the particle is fast.
static __forceinline void AlignToVelocity(Vector3_s00f5bba0& axis0, Vector3_s00f5bba0& axis1,
                                          const StreamerInfo_s00f5bba0& info, const Vector3_s00f5bba0& vel,
                                          float velocityStretch)
{
    float v1 = vel.x * info.mAxis1.x + (vel.z * info.mAxis1.z + vel.y * info.mAxis1.y);
    float v0 = vel.x * info.mAxis0.x + (vel.y * info.mAxis0.y + vel.z * info.mAxis0.z);
    float len = sqrtf(v0 * v0 + v1 * v1);
    if (len > 1e-6f) {
        float inv = 1.0f / len;
        float cs = inv * v0;
        float sn = inv * v1;
        Vector3_s00f5bba0 along;
        along.x = info.mAxis1.x * sn + info.mAxis0.x * cs;
        along.y = info.mAxis1.y * sn + info.mAxis0.y * cs;
        along.z = info.mAxis1.z * sn + info.mAxis0.z * cs;
        Vector3_s00f5bba0 across;
        across.x = info.mAxis0.x * sn - info.mAxis1.x * cs;
        across.y = info.mAxis0.y * sn - info.mAxis1.y * cs;
        across.z = info.mAxis0.z * sn - info.mAxis1.z * cs;
        axis0 = across;
        axis1 = along;
        if (len > velocityStretch) {
            const float stretch = len / velocityStretch;
            axis1.x = axis1.x * stretch;
            axis1.y = axis1.y * stretch;
            axis1.z = axis1.z * stretch;
        }
    }
}

static __forceinline void WriteCorners(u8_s00f5bba0* p, int stride, const Vector3_s00f5bba0& corner,
                                       const Vector3_s00f5bba0& axis0, const Vector3_s00f5bba0& axis1)
{
    *(Vector3_s00f5bba0*)p = corner + axis1;
    p += stride;
    *(Vector3_s00f5bba0*)p = corner;
    p += stride;
    const Vector3_s00f5bba0 right = corner + axis0;
    *(Vector3_s00f5bba0*)p = right;
    p += stride;
    *(Vector3_s00f5bba0*)p = right + axis1;
}

// @ 0x00f5a7a0
void Stream_Quad_V3F_C4B_T2F(cParticlesEffect_s00f5bba0* effect,
                             cITextureParticleRenderer_s00f5bba0* renderer,
                             u8_s00f5bba0* offsets)
{
    cParticlesDescription_s00f5bba0* desc = effect->mDesc;
    StreamerInfo_s00f5bba0 info;
    s00f5a200::BuildDrawParams((int)effect, (s00f5a200::EffectObject_s00f5a200*)desc,
                               (s00f5a200::DrawParams_s00f5a200*)&info);

    cParticle_s00f5bba0* particle = effect->mParticlesFirst;
    unsigned int colorLast    = desc->mColorCurve.size() - 1;
    unsigned int alphaLast    = desc->mAlphaCurve.size() - 1;
    unsigned int sizeLast     = desc->mSizeCurve.size() - 1;
    unsigned int aspectLast   = desc->mAspectCurve.size() - 1;
    unsigned int rotationLast = desc->mRotationCurve.size() - 1;

    const unsigned int posOffset = offsets[0];
    const unsigned int colorOffset = offsets[1];
    const unsigned int uvOffset = offsets[2];

    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8_s00f5bba0* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;

        for (; count > 0; count--) {
            const float t = particle->mAge / particle->mLife;

            float aspect = particle->mOverallAspect
                         * SampleCurve(desc->mAspectCurve, aspectLast, t);
            float size = particle->mOverallSize * effect->mCurrentSizeScale
                       * SampleCurve(desc->mSizeCurve, sizeLast, t);
            float rotation = particle->mOverallRotation
                           * SampleCurve(desc->mRotationCurve, rotationLast, t)
                           + desc->mRotationOffset;

            Vector3_s00f5bba0 c = SampleColorCurve(desc->mColorCurve, colorLast, t);
            Vector3_s00f5bba0 color;
            color.x = particle->mOverallColor.x * c.x * effect->mCurrentColorScale.x;
            color.y = particle->mOverallColor.y * c.y * effect->mCurrentColorScale.y;
            color.z = particle->mOverallColor.z * c.z * effect->mCurrentColorScale.z;

            float alpha = particle->mOverallAlpha
                        * SampleCurve(desc->mAlphaCurve, alphaLast, t)
                        * effect->mCurrentAlphaScale;

            Vector3_s00f5bba0 pos = particle->mPosition;

            const float screwRate = desc->mScrewRate;
            if (screwRate != 0.0f) {
                const Vector3_s00f5bba0& origin = effect->mSourceTransform.mTranslation;
                float dx = pos.x - origin.x;
                float dy = pos.y - origin.y;
                float dz = pos.z - origin.z;
                float s, cs;
                if (desc->IsSet(cParticlesDescription_s00f5bba0::kFlagScrewCylindrical)) {
                    float angle = sqrtf(dx * dx + dy * dy) * screwRate;
                    FastSinCos_s00f5bba0(angle, s, cs);
                } else {
                    FastSinCos_s00f5bba0(dz * screwRate, s, cs);
                }
                pos.x = dx * cs - dy * s + origin.x;
                pos.y = dy * cs + dx * s + origin.y;
            }

            if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
                WigglePoint((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                            effect->mSourceTransform.mTranslation, pos);

            if (desc->IsSet(cParticlesDescription_s00f5bba0::kFlagLoopBox))
                ApplyLoopBox(effect, desc, &pos, &color, &alpha);

            const cTransform_s00f5bba0& rigid = effect->mRigidTransform;
            if (rigid.mFlags & 2)
                pos = Rotate_s00f5bba0(pos, rigid.mRotation);
            const float scale = rigid.mScale;
            pos.x = rigid.mTranslation.x + pos.x * scale;
            pos.y = rigid.mTranslation.y + pos.y * scale;
            pos.z = rigid.mTranslation.z + pos.z * scale;
            size = size * scale;

            if (desc->mScreenBloomAlphaRate | desc->mScreenBloomSizeRate) {
                const ClipXY screen = ProjectPoint(effect->mGlobalParams->mProjectionMatrix, pos);
                float ay = fabsf(screen.y);
                float ax = fabsf(screen.x);
                float d = 1.0f - MaxRef_s00f5bba0(ay, ax);
                float sizeFactor;
                if (d > 0.0f) {
                    alpha = alpha * (info.mBloomInverted
                        ? MinRef_s00f5bba0((1.0f - d) * info.mBloomAlphaRate + info.mBloomAlphaBase, 1.0f)
                        : MinRef_s00f5bba0(info.mBloomAlphaRate * d + info.mBloomAlphaBase, 1.0f));
                    float one2 = 1.0f;
                    float b = info.mBloomSizeRate * d + info.mBloomSizeBase;
                    sizeFactor = MinRef_s00f5bba0(b, one2);
                } else {
                    alpha = info.mBloomAlphaBase * alpha;
                    sizeFactor = info.mBloomSizeBase;
                }
                size = sizeFactor * size;
            }

            u8_s00f5bba0 r = SseSaturate255ToByte(color.x);
            u8_s00f5bba0 g = SseSaturate255ToByte(color.y);
            u8_s00f5bba0 b = SseSaturate255ToByte(color.z);
            u8_s00f5bba0 a = SseSaturate255ToByte(alpha);
            uint32_t packed = ((((uint32_t)a << 8 | r) << 8 | g) << 8) | b;

            Vector3_s00f5bba0 axis0 = info.mAxis0;
            Vector3_s00f5bba0 axis1 = info.mAxis1;
            if (desc->mVelocityStretch != 0.0f) {
                Vector3_s00f5bba0 vel = particle->mVelocity;
                if (rigid.mFlags & 2)
                    vel = Rotate_s00f5bba0(vel, rigid.mRotation);
                AlignToVelocity(axis0, axis1, info, vel, desc->mVelocityStretch);
            }

            if (fabsf(rotation) > 1e-6f) {
                float s, cs;
                FastSinCos_s00f5bba0(gDegToRad * rotation, s, cs);
                RotateAxes(axis0, axis1, s, cs);
            }

            axis1 = axis1 * size;
            axis0 = axis0 * (size * aspect);
            const Vector3_s00f5bba0 corner = pos - (axis0 + axis1) * 0.5f;

            WriteCorners(buffer + posOffset, stride, corner, axis0, axis1);

            u8_s00f5bba0* p;
            p = buffer + uvOffset;
            if (info.mAnimated) {
                unsigned int frame = SseFloorToInt(desc->mFrameRate * particle->mAge);
                if (desc->mFrameCount)
                    frame %= desc->mFrameCount;
                frame += particle->mFrame;
                const float u0 = (float)(frame & info.mWidthMask) * info.mInvWidth;
                const float v0 = (float)((frame >> info.mWidthShift) & info.mHeightMask) * info.mInvHeight;
                const float u1 = u0 + info.mInvWidth;
                const float v1 = v0 + info.mInvHeight;
                ((T2F_s00f5bba0*)p)->u = u0; ((T2F_s00f5bba0*)p)->v = v0; p += stride;
                ((T2F_s00f5bba0*)p)->u = u0; ((T2F_s00f5bba0*)p)->v = v1; p += stride;
                ((T2F_s00f5bba0*)p)->u = u1; ((T2F_s00f5bba0*)p)->v = v1; p += stride;
                ((T2F_s00f5bba0*)p)->u = u1; ((T2F_s00f5bba0*)p)->v = v0;
            } else {
                ((T2F_s00f5bba0*)p)->u = 0.0f; ((T2F_s00f5bba0*)p)->v = 0.0f; p += stride;
                ((T2F_s00f5bba0*)p)->u = 0.0f; ((T2F_s00f5bba0*)p)->v = 1.0f; p += stride;
                ((T2F_s00f5bba0*)p)->u = 1.0f; ((T2F_s00f5bba0*)p)->v = 1.0f; p += stride;
                ((T2F_s00f5bba0*)p)->u = 1.0f; ((T2F_s00f5bba0*)p)->v = 0.0f;
            }

            p = buffer + colorOffset;
            for (int i = 0; i < 4; i++) {
                *(uint32_t*)p = packed;
                p += stride;
            }

            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

} // namespace s00f5a7a0

// ---------------------------------------------------------------------------------------------
// slice s00f5ccf0 -- height/edge evaluation
// ---------------------------------------------------------------------------------------------
// Support types for 0x00f5ccf0. They use the slice's exact global names and scope so the call to
// BuildDrawParams gets the same mangled relocation. Vector3 is renamed (its real definition lives in
// a generated header which we must not copy) but keeps the same 12-byte layout.
template <class T> struct Vec_s00f5ccf0 { T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator; };
struct Vec3_s00f5ccf0 { float x, y, z; };

struct Particle_s00f5ccf0 {
    Particle_s00f5ccf0* mpNext;
    uint32_t pad04;
    float mAge;
    float mLifetime;
    float mPos[3];
    uint32_t pad1c[3];
    float mSize;
    uint32_t pad2c;
    float mRotation;
    float mAlpha;
    float mColor[3];
    uint8_t mCorner;
};

struct EffectDescription_s00f5ccf0 {
    char pad00[0x84];
    Vec_s00f5ccf0<float> mSizeCurve;
    uint32_t pad94[2];
    Vec_s00f5ccf0<float> mUnusedCurve;
    uint32_t padac[2];
    Vec_s00f5ccf0<float> mRotationCurve;
    uint32_t padc4[2];
    float mRotationOffset;
    Vec_s00f5ccf0<Vec3_s00f5ccf0> mColorCurve;
    uint32_t pade0[4];
    Vec_s00f5ccf0<float> mAlphaCurve;
    char pad100[0x178 - 0x100];
    bool mScreenEdgeFade;
};

struct DrawParams_s00f5ccf0 {
    Vec3_s00f5ccf0 axis0;
    Vec3_s00f5ccf0 axis1;
    float edgeAlphaBase, edgeAlphaSlope;
    float edgeSizeBase, edgeSizeSlope;
    uint32_t flag28;
    float tileInvW, tileInvH, tileMaxU, tileMaxV, tileLog2W;
    bool invertEdgeFade;
};

struct ViewMatrixOwner_s00f5ccf0 { char pad[0x1c]; float m[4][4]; };

struct EmitterContext_s00f5ccf0 {
    char pad00[0x18];
    Particle_s00f5ccf0* mpParticles;
    uint32_t pad1c;
    int mParticleCount;
    EffectDescription_s00f5ccf0* mpCurrent;
    EffectDescription_s00f5ccf0* mpNext;
    uint32_t pad2c[2];
    ViewMatrixOwner_s00f5ccf0* mpCamera;
    float mCrossFade;
    char pad3c[0x108 - 0x3c];
    uint32_t mFlags;
    float mOrigin[3];
    float mScale;
    float mRotation[3][3];
    char pad140[0x19c - 0x140];
    float mSizeScale;
    float mAlphaScale;
    uint32_t pad1a4;
    float mColorScale[3];
};

struct VertexWriter_s00f5ccf0 {
    virtual int Lock(int count, char** ppData, int* pStride);
    virtual void v1();
    virtual void Unlock();
};
struct VertexFormat_s00f5ccf0 { uint8_t posOffset, dirOffset, colorOffset, cornerOffset; };

// The slice declares BuildDrawParams with these exact parameter type names: forward declare them so
// the compiler emits the same mangled call relocation. (VC++ 2008 has no C++11 `using X = Y;`.)
struct EmitterContext;
struct EffectDescription;
struct DrawParams;

typedef EmitterContext_s00f5ccf0 EmitterContextLocal;
typedef EffectDescription_s00f5ccf0 EffectDescriptionLocal;
typedef DrawParams_s00f5ccf0 DrawParamsLocal;

static float g_angleScale;           // 0x016C949C
static float g_sinCosTableScale;     // 0x016C940C
static float g_sinCosTableStep;      // 0x016C9408
static float g_sinCosTable[16][2];   // 0x01677840

namespace s00f5ccf0 {

template <class T> static uint32_t SegmentCount_s00f5ccf0(const Vec_s00f5ccf0<T>& v)
{ return (uint32_t)((int)(v.mpEnd - v.mpBegin) - 1); }

static float SampleCurve_s00f5ccf0(const Vec_s00f5ccf0<float>& v, uint32_t n, float t)
{
    if (n == 0) return v.mpBegin[0];
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) return (v.mpBegin[i + 1] - v.mpBegin[i]) * frac + v.mpBegin[i];
    return v.mpBegin[i];
}

static Vec3_s00f5ccf0 SampleCurve_s00f5ccf0(const Vec_s00f5ccf0<Vec3_s00f5ccf0>& v, uint32_t n, float t)
{
    if (n == 0) return v.mpBegin[0];
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    const Vec3_s00f5ccf0* p = &v.mpBegin[i];
    if (frac > 0.0f) {
        Vec3_s00f5ccf0 r;
        r.x = (p[1].x - p[0].x) * frac + p[0].x;
        r.y = p[0].y + (p[1].y - p[0].y) * frac;
        r.y = p[0].y + (p[1].y - p[0].y) * frac;
        r.z = p[0].z + (p[1].z - p[0].z) * frac;
        return r;
    }
    return *p;
}

static inline float MaxF_s00f5ccf0(float a, float b) { return (a > b) ? a : b; }
static inline float MinF_s00f5ccf0(float a, float b) { return (a < b) ? a : b; }
static inline int RoundToInt_s00f5ccf0(float f) { return _mm_cvtss_si32(_mm_set_ss(f)); }
static inline uint8_t ToByte_s00f5ccf0(float c)
{ return (uint8_t)RoundToInt_s00f5ccf0(MinF_s00f5ccf0(MaxF_s00f5ccf0(0.0f, c) * 255.0f, 255.0f)); }
static inline void Store4_s00f5ccf0(char* p, float a, float b, float c, float d)
{ float* f = (float*)p; f[0] = a; f[1] = b; f[2] = c; f[3] = d; }

// @ 0x00f5ccf0
void WriteParticleQuads(EmitterContextLocal* ctx, VertexWriter_s00f5ccf0* writer,
                        const VertexFormat_s00f5ccf0* format)
{
    EffectDescriptionLocal* cur = ctx->mpCurrent;
    EffectDescriptionLocal* next = ctx->mpNext;
    DrawParamsLocal dp;
    s00f5a200::BuildDrawParams((int)ctx, (s00f5a200::EffectObject_s00f5a200*)cur, (s00f5a200::DrawParams_s00f5a200*)&dp);

    const uint32_t nColorA = SegmentCount_s00f5ccf0(cur->mColorCurve);
    const uint32_t nAlphaA = SegmentCount_s00f5ccf0(cur->mAlphaCurve);
    const uint32_t nSizeA = SegmentCount_s00f5ccf0(cur->mSizeCurve);
    const uint32_t nUnusedA = SegmentCount_s00f5ccf0(cur->mUnusedCurve);
    const uint32_t nRotA = SegmentCount_s00f5ccf0(cur->mRotationCurve);
    const float crossFade = ctx->mCrossFade;
    Particle_s00f5ccf0* p = ctx->mpParticles;
    const uint32_t nColorB = SegmentCount_s00f5ccf0(next->mColorCurve);
    const uint32_t nAlphaB = SegmentCount_s00f5ccf0(next->mAlphaCurve);
    const uint32_t nSizeB = SegmentCount_s00f5ccf0(next->mSizeCurve);
    const uint32_t nUnusedB = SegmentCount_s00f5ccf0(next->mUnusedCurve);
    const float wNext = crossFade * 0.5f;

    int remaining = ctx->mParticleCount;
    while (remaining > 0)
    {
        char* data;
        int stride;
        int n = writer->Lock(remaining, &data, &stride);
        remaining -= n;
        if (n > 0)
        {
            const float wCur = 1.0f - wNext;
            do
            {
                const float t = p->mAge / p->mLifetime;
                (void)SampleCurve_s00f5ccf0(cur->mUnusedCurve, nUnusedA, t);
                (void)SampleCurve_s00f5ccf0(next->mUnusedCurve, nUnusedB, t);

                float sizeA = ctx->mSizeScale * SampleCurve_s00f5ccf0(cur->mSizeCurve, nSizeA, t) * p->mSize;
                float size = ctx->mSizeScale * SampleCurve_s00f5ccf0(next->mSizeCurve, nSizeB, t) * p->mSize * wNext + wCur * sizeA;

                float angle = p->mRotation * SampleCurve_s00f5ccf0(cur->mRotationCurve, nRotA, t) + cur->mRotationOffset;

                Vec3_s00f5ccf0 ca = SampleCurve_s00f5ccf0(cur->mColorCurve, nColorA, t);
                float rA = p->mColor[0] * ca.x * ctx->mColorScale[0];
                float gA = ctx->mColorScale[1] * (p->mColor[1] * ca.y);
                float bA = ctx->mColorScale[2] * (p->mColor[2] * ca.z);
                Vec3_s00f5ccf0 cb = SampleCurve_s00f5ccf0(next->mColorCurve, nColorB, t);
                float rB = p->mColor[0] * cb.x * ctx->mColorScale[0];
                float gB = ctx->mColorScale[1] * (p->mColor[1] * cb.y);
                float bB = ctx->mColorScale[2] * (p->mColor[2] * cb.z);
                float red = rB * wNext + rA * wCur;
                float green = gB * wNext + gA * wCur;
                float blue = bB * wNext + bA * wCur;

                float alphaA = SampleCurve_s00f5ccf0(cur->mAlphaCurve, nAlphaA, t) * p->mAlpha * ctx->mAlphaScale;
                float alphaB = SampleCurve_s00f5ccf0(next->mAlphaCurve, nAlphaB, t) * p->mAlpha * ctx->mAlphaScale;
                float alpha = alphaB * wNext + wCur * alphaA;

                float x = p->mPos[0];
                float y = p->mPos[1];
                float z = p->mPos[2];
                if (ctx->mFlags & 2)
                {
                    float tx = ctx->mRotation[2][0] * z + ctx->mRotation[1][0] * y + x * ctx->mRotation[0][0];
                    float ty = ctx->mRotation[0][1] * x + ctx->mRotation[2][1] * z + ctx->mRotation[1][1] * y;
                    float tz = ctx->mRotation[0][2] * x + ctx->mRotation[2][2] * z + ctx->mRotation[1][2] * y;
                    x = tx; y = ty; z = tz;
                }
                const float scale = ctx->mScale;
                float quadSize = scale * size;
                const float px = ctx->mOrigin[0] + x * scale;
                const float py = ctx->mOrigin[1] + y * scale;
                const float pz = ctx->mOrigin[2] + z * scale;

                if (cur->mScreenEdgeFade)
                {
                    const float (*m)[4] = ctx->mpCamera->m;
                    float sx0 = m[2][0] * pz + m[1][0] * py + m[0][0] * px + m[3][0];
                    float sy0 = m[0][1] * px + m[2][1] * pz + m[1][1] * py + m[3][1];
                    float w = m[0][3] * px + m[2][3] * pz + m[1][3] * py + m[3][3];
                    float invW = 1.0f / w;
                    float sy = invW * sy0;
                    float sx = invW * sx0;
                    float ay = fabsf(sy);
                    float ax = fabsf(sx);
                    float edge = 1.0f - ((ay > ax) ? ay : ax);
                    float sizeFade;
                    if (edge > 0.0f)
                    {
                        float a;
                        if (dp.invertEdgeFade)
                            a = (1.0f - edge) * dp.edgeAlphaSlope + dp.edgeAlphaBase;
                        else
                            a = dp.edgeAlphaSlope * edge + dp.edgeAlphaBase;
                        alpha = ((1.0f > a) ? a : 1.0f) * alpha;
                        float s = dp.edgeSizeSlope * edge + dp.edgeSizeBase;
                        sizeFade = (1.0f > s) ? s : 1.0f;
                    }
                    else
                    {
                        alpha = dp.edgeAlphaBase * alpha;
                        sizeFade = dp.edgeSizeBase;
                    }
                    quadSize = sizeFade * quadSize;
                }

                const uint8_t r8 = ToByte_s00f5ccf0(red);
                const uint8_t g8 = ToByte_s00f5ccf0(green);
                const uint8_t b8 = ToByte_s00f5ccf0(blue);
                const uint8_t a8 = ToByte_s00f5ccf0(alpha);
                const uint32_t color = ((((uint32_t)a8 << 8 | r8) << 8 | g8) << 8) | b8;

                float dx = dp.axis1.x;
                float dy = dp.axis1.y;
                float dz = dp.axis1.z;
                if (fabsf(angle) > 9.99999997e-07f)
                {
                    float a = angle * g_angleScale;
                    float k = a * g_sinCosTableScale + 12582912.0f;
                    int kBits = *(int*)&k;
                    int idx = kBits & 0xf;
                    float s0 = g_sinCosTable[idx][0];
                    float r = a - (float)(kBits - 0x4b400000) * g_sinCosTableStep;
                    float c0 = g_sinCosTable[idx][1];
                    float sinA = (c0 - r * s0 * 0.5f) * r + s0;
                    float cosA = c0 - (r * c0 * 0.5f + s0) * r;
                    dx = dp.axis1.x * cosA - dp.axis0.x * sinA;
                    dy = dp.axis1.y * cosA - dp.axis0.y * sinA;
                    dz = dp.axis1.z * cosA - dp.axis0.z * sinA;
                }

                const uint32_t corner = (uint32_t)p->mCorner << 24;
                char* vPos = data + format->posOffset;
                char* vDir = data + format->dirOffset;
                char* vColor = data + format->colorOffset;
                char* vCorner = data + format->cornerOffset;
                Store4_s00f5ccf0(vPos, px, py, pz, t);
                Store4_s00f5ccf0(vDir, dx * quadSize, dy * quadSize, dz * quadSize, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner;
                vPos += stride; vDir += stride; vColor += stride; vCorner += stride;
                Store4_s00f5ccf0(vPos, px, py, pz, t);
                Store4_s00f5ccf0(vDir, dx * quadSize, dy * quadSize, dz * quadSize, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner | 0xff0000;
                vPos += stride; vDir += stride; vColor += stride; vCorner += stride;
                Store4_s00f5ccf0(vPos, px, py, pz, t);
                Store4_s00f5ccf0(vDir, dx * quadSize, dy * quadSize, dz * quadSize, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner | 0xffff00;
                vPos += stride; vDir += stride; vColor += stride; vCorner += stride;
                Store4_s00f5ccf0(vPos, px, py, pz, t);
                Store4_s00f5ccf0(vDir, dx * quadSize, dy * quadSize, dz * quadSize, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner | 0xff00;
                data += stride * 4;
                p = p->mpNext;
            } while (--n != 0);
        }
        writer->Unlock();
    }

    if (crossFade >= 2.0f)
    {
        ctx->mpCurrent = ctx->mpNext;
        ctx->mCrossFade = 0.0f;
    }
}

} // namespace s00f5ccf0

// ---------------------------------------------------------------------------------------------
// slice s00f5dbb0 -- single-description height evaluator
// ---------------------------------------------------------------------------------------------
// Support types for 0x00f5dbb0, following slice s00f5dbb0 (single description + cube-map height).
// Names a generated header already defines carry a _s00f5dbb0 suffix; their byte layout is unchanged.
template <class T> struct Vec_s00f5dbb0 { T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator; };
struct Vec3_s00f5dbb0 { float x, y, z; };

template <class T> static uint32_t SegmentCount_s00f5dbb0(const Vec_s00f5dbb0<T>& v)
{ return (uint32_t)((int)(v.mpEnd - v.mpBegin) - 1); }

static float SampleCurve_s00f5dbb0(const Vec_s00f5dbb0<float>& v, uint32_t n, float t)
{
    if (n == 0) return v.mpBegin[0];
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) return (v.mpBegin[i + 1] - v.mpBegin[i]) * frac + v.mpBegin[i];
    return v.mpBegin[i];
}

static Vec3_s00f5dbb0 SampleCurve_s00f5dbb0(const Vec_s00f5dbb0<Vec3_s00f5dbb0>& v, uint32_t n, float t)
{
    if (n == 0) return v.mpBegin[0];
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    const Vec3_s00f5dbb0* p = &v.mpBegin[i];
    if (frac > 0.0f) {
        Vec3_s00f5dbb0 r;
        r.x = (p[1].x - p[0].x) * frac + p[0].x;
        r.y = p[0].y + (p[1].y - p[0].y) * frac;
        r.z = p[0].z + (p[1].z - p[0].z) * frac;
        return r;
    }
    return *p;
}

static inline float MaxF_s00f5dbb0(float a, float b) { return (a > b) ? a : b; }
static inline float MinF_s00f5dbb0(float a, float b) { return (a < b) ? a : b; }
static inline int RoundToInt_s00f5dbb0(float f) { return _mm_cvtss_si32(_mm_set_ss(f)); }
static inline uint8_t ToByte_s00f5dbb0(float c)
{ return (uint8_t)RoundToInt_s00f5dbb0(MinF_s00f5dbb0(MaxF_s00f5dbb0(0.0f, c) * 255.0f, 255.0f)); }
static inline const float& MaxRef_s00f5dbb0(const float& a, const float& b) { return (a > b) ? a : b; }
static inline const float& MinRef_s00f5dbb0(const float& a, const float& b) { return (b > a) ? a : b; }

static float g_angleScale_s00f5dbb0;         // 0x016C949C
static float g_sinCosTableScale_s00f5dbb0;   // 0x016C940C
static float g_sinCosTableStep_s00f5dbb0;    // 0x016C9408
static float g_sinCosTable_s00f5dbb0[16][2]; // 0x01677840

struct Particle_s00f5dbb0 {
    Particle_s00f5dbb0* mpNext;
    uint32_t pad04;
    float mAge;
    float mLifetime;
    float mPos[3];
    uint32_t pad1c[3];
    float mSize;
    uint32_t pad2c;
    float mRotation;
    float mAlpha;
    float mColor[3];
    uint8_t mCorner;
};

struct EffectDescription_s00f5dbb0 {
    char pad00[0x84];
    Vec_s00f5dbb0<float> mSizeCurve;
    uint32_t pad94[2];
    Vec_s00f5dbb0<float> mUnusedCurve;
    uint32_t padac[2];
    Vec_s00f5dbb0<float> mRotationCurve;
    uint32_t padc4[2];
    float mRotationOffset;
    Vec_s00f5dbb0<Vec3_s00f5dbb0> mColorCurve;
    uint32_t pade0[4];
    Vec_s00f5dbb0<float> mAlphaCurve;
    char pad100[0x178 - 0x100];
    bool mScreenEdgeFade;
};

struct DrawParams_s00f5dbb0 {
    Vec3_s00f5dbb0 axis0;
    Vec3_s00f5dbb0 axis1;
    float edgeAlphaBase, edgeAlphaSlope;
    float edgeSizeBase, edgeSizeSlope;
    uint32_t flag28;
    float tileInvW, tileInvH, tileMaxU, tileMaxV, tileLog2W;
    bool invertEdgeFade;
};

struct ViewMatrixOwner_s00f5dbb0 { char pad[0x1c]; float m[4][4]; };
struct HeightCubeMap_s00f5dbb0 { char pad[0x10]; const uint16_t* mpData; };

struct EmitterContext_s00f5dbb0 {
    char pad00[0x18];
    Particle_s00f5dbb0* mpParticles;
    uint32_t pad1c;
    int mParticleCount;
    EffectDescription_s00f5dbb0* mpCurrent;
    uint32_t pad28[3];
    ViewMatrixOwner_s00f5dbb0* mpCamera;
    char pad38[0x108 - 0x38];
    uint32_t mFlags;
    float mOrigin[3];
    float mScale;
    float mRotation[3][3];
    char pad140[0x19c - 0x140];
    float mSizeScale;
    float mAlphaScale;
    uint32_t pad1a4;
    float mColorScale[3];
    HeightCubeMap_s00f5dbb0* mpHeightMap;
};

struct ScreenPoint_s00f5dbb0 { float x, y; };
static inline ScreenPoint_s00f5dbb0 ProjectToScreen_s00f5dbb0(const float m[4][4], float px, float py, float pz)
{
    float sx0 = m[2][0] * pz + m[1][0] * py + m[0][0] * px + m[3][0];
    float sy0 = m[2][1] * pz + m[1][1] * py + m[0][1] * px + m[3][1];
    float w = m[2][3] * pz + m[1][3] * py + m[0][3] * px + m[3][3];
    float invW = 1.0f / w;
    ScreenPoint_s00f5dbb0 r;
    r.x = invW * sx0;
    r.y = invW * sy0;
    return r;
}

struct VertexWriter_s00f5dbb0 {
    virtual int Lock(int count, char** ppData, int* pStride);
    virtual void v1();
    virtual void Unlock();
};
struct VertexFormat_s00f5dbb0 { uint8_t posOffset, dirOffset, colorOffset, cornerOffset; };

struct EmitterContext;
struct EffectDescription;
struct DrawParams;

typedef EmitterContext_s00f5dbb0 EmitterContextLocal_s00f5dbb0;
typedef EffectDescription_s00f5dbb0 EffectDescriptionLocal_s00f5dbb0;
typedef DrawParams_s00f5dbb0 DrawParamsLocal_s00f5dbb0;

static inline void Store4_s00f5dbb0(char* p, float a, float b, float c, float d)
{ float* f = (float*)p; f[0] = a; f[1] = b; f[2] = c; f[3] = d; }

static inline int CubeTexel_s00f5dbb0(float ratio)
{ return (int)((ratio + 1.0f) * 256.0f); }

namespace s00f5dbb0 {

// @ 0x00f5dbb0
void WriteParticleQuadsHeight(EmitterContextLocal_s00f5dbb0* ctx, VertexWriter_s00f5dbb0* writer,
                              const VertexFormat_s00f5dbb0* format)
{
    const uint16_t* heights = ctx->mpHeightMap->mpData;
    EffectDescriptionLocal_s00f5dbb0* desc = ctx->mpCurrent;
    DrawParamsLocal_s00f5dbb0 dp;
    s00f5a200::BuildDrawParams((int)ctx, (s00f5a200::EffectObject_s00f5a200*)desc, (s00f5a200::DrawParams_s00f5a200*)&dp);

    Particle_s00f5dbb0* p = ctx->mpParticles;
    const uint32_t nAlpha = SegmentCount_s00f5dbb0(desc->mAlphaCurve);
    const uint32_t nSize = SegmentCount_s00f5dbb0(desc->mSizeCurve);
    const uint32_t nUnused = SegmentCount_s00f5dbb0(desc->mUnusedCurve);
    const uint32_t nRot = SegmentCount_s00f5dbb0(desc->mRotationCurve);
    const uint32_t nColor = SegmentCount_s00f5dbb0(desc->mColorCurve);

    int remaining = ctx->mParticleCount;
    while (remaining > 0)
    {
        char* data;
        int stride;
        int n = writer->Lock(remaining, &data, &stride);
        remaining -= n;
        if (n > 0)
        {
            do
            {
                const float t = p->mAge / p->mLifetime;
                (void)SampleCurve_s00f5dbb0(desc->mUnusedCurve, nUnused, t);

                float size = p->mSize * ctx->mSizeScale * SampleCurve_s00f5dbb0(desc->mSizeCurve, nSize, t);
                float angle = p->mRotation * SampleCurve_s00f5dbb0(desc->mRotationCurve, nRot, t) + desc->mRotationOffset;

                Vec3_s00f5dbb0 c = SampleCurve_s00f5dbb0(desc->mColorCurve, nColor, t);
                float red = ctx->mColorScale[0] * (p->mColor[0] * c.x);
                float green = p->mColor[1] * c.y * ctx->mColorScale[1];
                float blue = p->mColor[2] * c.z * ctx->mColorScale[2];

                float alpha = p->mAlpha * ctx->mAlphaScale * SampleCurve_s00f5dbb0(desc->mAlphaCurve, nAlpha, t);

                float x = p->mPos[0];
                float y = p->mPos[1];
                float z = p->mPos[2];
                if (ctx->mFlags & 2)
                {
                    float tx = ctx->mRotation[2][0] * z + ctx->mRotation[1][0] * y + x * ctx->mRotation[0][0];
                    float ty = ctx->mRotation[2][1] * z + ctx->mRotation[1][1] * y + ctx->mRotation[0][1] * x;
                    float tz = ctx->mRotation[2][2] * z + ctx->mRotation[1][2] * y + ctx->mRotation[0][2] * x;
                    x = tx; y = ty; z = tz;
                }
                const float px = ctx->mOrigin[0] + ctx->mScale * x;
                const float py = ctx->mOrigin[1] + ctx->mScale * y;
                const float pz = ctx->mOrigin[2] + ctx->mScale * z;
                float quadSize = ctx->mScale * size;

                if (desc->mScreenEdgeFade)
                {
                    const ScreenPoint_s00f5dbb0 sp = ProjectToScreen_s00f5dbb0(ctx->mpCamera->m, px, py, pz);
                    float sx = sp.x;
                    float sy = sp.y;
                    float ay = fabsf(sy);
                    float ax = fabsf(sx);
                    float edge = 1.0f - MaxRef_s00f5dbb0(ay, ax);
                    if (edge > 0.0f)
                    {
                        float a;
                        if (dp.invertEdgeFade)
                            a = (1.0f - edge) * dp.edgeAlphaSlope + dp.edgeAlphaBase;
                        else
                            a = dp.edgeAlphaSlope * edge + dp.edgeAlphaBase;
                        alpha = MinRef_s00f5dbb0(a, 1.0f) * alpha;
                        float s = dp.edgeSizeSlope * edge + dp.edgeSizeBase;
                        quadSize = MinRef_s00f5dbb0(s, 1.0f) * quadSize;
                    }
                    else
                    {
                        alpha = dp.edgeAlphaBase * alpha;
                        quadSize = dp.edgeSizeBase * quadSize;
                    }
                }

                const uint8_t r8 = ToByte_s00f5dbb0(red);
                const uint8_t g8 = ToByte_s00f5dbb0(green);
                const uint8_t b8 = ToByte_s00f5dbb0(blue);
                const uint8_t a8 = ToByte_s00f5dbb0(alpha);
                const uint32_t color = ((((uint32_t)a8 << 8 | r8) << 8 | g8) << 8) | b8;

                float dx = dp.axis1.x;
                float dy = dp.axis1.y;
                float dz = dp.axis1.z;
                if (fabsf(angle) > 9.99999997e-07f)
                {
                    float a = g_angleScale_s00f5dbb0 * angle;
                    float k = a * g_sinCosTableScale_s00f5dbb0 + 12582912.0f;
                    int kBits = *(int*)&k;
                    int idx = kBits & 0xf;
                    float s0 = g_sinCosTable_s00f5dbb0[idx][0];
                    float r = a - (float)(kBits - 0x4b400000) * g_sinCosTableStep_s00f5dbb0;
                    float c0 = g_sinCosTable_s00f5dbb0[idx][1];
                    float sinA = (c0 - r * s0 * 0.5f) * r + s0;
                    float cosA = c0 - (r * c0 * 0.5f + s0) * r;
                    dx = dp.axis1.x * cosA - dp.axis0.x * sinA;
                    dy = dp.axis1.y * cosA - dp.axis0.y * sinA;
                    dz = dp.axis1.z * cosA - dp.axis0.z * sinA;
                }
                dx = dx * quadSize;
                dy = dy * quadSize;
                dz = dz * quadSize;

                const float ax = fabsf(px);
                const float ay = fabsf(py);
                const float az = fabsf(pz);
                int u, v, face;
                if (az >= ax && az >= ay)
                {
                    u = CubeTexel_s00f5dbb0(px / pz);
                    v = CubeTexel_s00f5dbb0(py / az);
                    face = (pz < 0.0f) ? 1 : 0;
                }
                else if (ay >= ax)
                {
                    u = CubeTexel_s00f5dbb0(pz / py);
                    v = CubeTexel_s00f5dbb0(px / ay);
                    face = (py < 0.0f) ? 5 : 4;
                }
                else
                {
                    u = CubeTexel_s00f5dbb0(py / px);
                    v = CubeTexel_s00f5dbb0(pz / ax);
                    face = (px < 0.0f) ? 3 : 2;
                }
                if (u == 512) u = 511;
                if (v == 512) v = 511;
                const float height = (float)((int)heights[(face * 512 + v) * 512 + u] - 0x8000) * 0.0030517578125f;

                const uint32_t corner = (uint32_t)p->mCorner << 24;
                char* vPos = data + format->posOffset;
                char* vDir = data + format->dirOffset;
                char* vColor = data + format->colorOffset;
                char* vCorner = data + format->cornerOffset;
                Store4_s00f5dbb0(vPos, px, py, pz, height);
                Store4_s00f5dbb0(vDir, dx, dy, dz, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner;
                vPos += stride; vDir += stride; vColor += stride; vCorner += stride;
                Store4_s00f5dbb0(vPos, px, py, pz, height);
                Store4_s00f5dbb0(vDir, dx, dy, dz, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner | 0xff0000;
                vPos += stride; vDir += stride; vColor += stride; vCorner += stride;
                Store4_s00f5dbb0(vPos, px, py, pz, height);
                Store4_s00f5dbb0(vDir, dx, dy, dz, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner | 0xffff00;
                vPos += stride; vDir += stride; vColor += stride; vCorner += stride;
                Store4_s00f5dbb0(vPos, px, py, pz, height);
                Store4_s00f5dbb0(vDir, dx, dy, dz, quadSize);
                *(uint32_t*)vColor = color;
                *(uint32_t*)vCorner = corner | 0xff00;
                data += stride * 4;
                p = p->mpNext;
            } while (--n != 0);
        }
        writer->Unlock();
    }
}

} // namespace s00f5dbb0

// ---------------------------------------------------------------------------------------------
// slice s00f5e910 -- particle initialisation / motion
// ---------------------------------------------------------------------------------------------
namespace EA { namespace Swarm {

struct cParticle {
    void* mpNext; void* mpPrev;
    cParticleBase mBase;                                       // 0x08
    float mSize, mAspectRatio, mRotation, mAlpha;
    float mColor[3];
    uint8_t mFrame; uint8_t mUnused[3];
};
struct cParticlesDescription {
    uint32_t mPad0[2]; uint32_t mFlags;
    uint8_t mPad0c[0x158 - 0x0c];
    float mField158;                                           // 0x158 drag
    uint8_t mPad15c[0x238 - 0x15c];
    cAttractor mAttractor;                                     // 0x238
    bool TestFlag(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};
struct cParticleUpdateParams {
    uint8_t mPad00[0x6c];
    rw::math::fpu::Vector3Template<float, 0> mImpulse;         // 0x6c
    uint8_t mPad78[0x1c];
    rw::math::fpu::Vector3Template<float, 0> mTarget;          // 0x94
    float mFieldA0;                                            // 0xa0
    uint8_t mPadA4[0x114];
    uint32_t mField1b8;                                        // 0x1b8 the force map
};

}} // namespace EA::Swarm

using namespace EA::Swarm;

namespace s00f5e910 {
static inline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
static inline cSPVector3& operator*=(cSPVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
static inline const float& MinRef(const float& a, const float& b) { return b < a ? b : a; }
} // namespace s00f5e910
extern "C" const float g_148f074;   // 0x0148f074  0.06666667f, the longest time step

// Moves one particle by dt in steps of at most 1/15 s; false when it has expired or was killed.
// @ 0x00f5e910
bool UpdateParticleMotion(cParticle* particle, float dt,
                          cParticlesDescription* desc, cParticleUpdateParams* params)
{
    using namespace s00f5e910;
    particle->mBase.mAge += dt;
    if (particle->mBase.mAge >= particle->mBase.mLife)
        return false;

    cSPVector3& position = (cSPVector3&)particle->mBase.mPosition;
    cSPVector3& velocity = (cSPVector3&)particle->mBase.mVelocity;
    do {
        const float step = MinRef(dt, g_148f074);
        const cSPVector3 oldPosition(position);
        position += velocity * step;

        rw::math::fpu::Vector3Template<float, 0> impulse = params->mImpulse;
        if (desc->TestFlag(23)) {
            const cSPVector3 direction = (const cSPVector3&)params->mTarget - position;
            if (!ApplyAttractor(desc->mAttractor, direction, params->mFieldA0, &impulse))
                return false;
        }
        velocity += (const cSPVector3&)impulse * step;
        velocity *= 1.0f - desc->mField158 * step;

        if (desc->TestFlag(12) && !((::s00f585b0::cSwarmField*)params)->Update(particle, (void*)&oldPosition))
            return false;
        if (params->mField1b8 != 0 && !((::s00f59370::cParticlesEffect_s00f59370*)params)->ApplyForceMap((::s00f59370::cParticle_s00f59370*)particle, step))
            return false;

        dt -= step;
    } while (dt > 0.0f);
    return true;
}

// ---------------------------------------------------------------------------------------------
// slice s00f5e910 (full layouts) -- EA::Swarm particle quad tables, effect advance and particle release
// ---------------------------------------------------------------------------------------------
namespace s00f5e910_swarm {

struct Vector2_s00f5e910
{
    float x, y;
    Vector2_s00f5e910() {}
    Vector2_s00f5e910(float ax, float ay) : x(ax), y(ay) {}
    Vector2_s00f5e910(const Vector2_s00f5e910& v) : x(v.x), y(v.y) {}
};

struct Vector3_s00f5e910
{
    float x, y, z;
    Vector3_s00f5e910() {}
    Vector3_s00f5e910(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00f5e910(const Vector3_s00f5e910& v) : x(v.x), y(v.y), z(v.z) {}

    float SquaredLength() const { return x * x + y * y + z * z; }
    Vector3_s00f5e910 operator-(const Vector3_s00f5e910& v) const { return Vector3_s00f5e910(x - v.x, y - v.y, z - v.z); }
    Vector3_s00f5e910 operator*(float s) const { return Vector3_s00f5e910(x * s, y * s, z * s); }
    Vector3_s00f5e910& operator+=(const Vector3_s00f5e910& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3_s00f5e910& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};



namespace EA {

namespace Swarm {

extern uint32_t kSurfaceEmitFlags;                  // 0x015b0c60 (0xe0)  (name guessed)
extern uint32_t kSurfacePinFlags;                   // 0x015b0c3c (0x0e)  (name guessed)

struct ColorRGBA { float r, g, b, a; };

struct cBoundingBox_s00f5e910 { Vector3_s00f5e910 mMin, mMax; };

// Random in [lo, hi], clamped (inlined everywhere in the original)
static __forceinline double RandomRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
static __forceinline double RandomRange(const Vector2_s00f5e910& range) { return RandomRange(range.x, range.y); }
static __forceinline double RandomVary(float vary) { return RandomRange(1.0f - vary, 1.0f + vary); }

static inline bool TestBit(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }

static __forceinline float RandomInRange(const Vector2_s00f5e910& range) { return ::SP::RandomInRange((const TuningRange&)range); }   // 0x004df2d0
Vector3_s00f5e910 RandomPointInBox(const cBoundingBox_s00f5e910& box);                              // 0x007cdbe0 (name guessed)
Vector3_s00f5e910 RandomPointInEllipsoid(const cBoundingBox_s00f5e910& box);                        // 0x00a816d0 (name guessed)
Vector3_s00f5e910 RandomPointInTorus(const cBoundingBox_s00f5e910& box, float width);               // 0x00a817c0 (name guessed)

struct cPathPoint;
struct cPathPoints { cPathPoint* mpBegin; cPathPoint* mpEnd; cPathPoint* mpCapacity; uint32_t mAllocator; };

struct cParticleBase_s00f5e910                // +0x08 in cParticle
{
    float   mAge;
    float   mLife;
    Vector3_s00f5e910 mPosition;
    Vector3_s00f5e910 mVelocity;
};

static __forceinline bool PlaceParticleOnPath(cParticleBase_s00f5e910* particle, const cPathPoints* path) {   // 0x00a79660
    return ::EA::Swarm::InitFromPath((::EA::Swarm::cParticleBase*)particle, *(const ::eastl::vector< ::EA::Swarm::cPathPoint, ::eastl::sp_vector_allocator>*)path);
}

struct cParticle                    // 0x88 (retail)
{
    void*         mpNext;           // +0x00 intrusive_list_node
    void*         mpPrev;
    cParticleBase_s00f5e910 mBase;            // +0x08
    float         mSize;            // +0x28
    float         mAspectRatio;     // +0x2c
    float         mRotation;        // +0x30
    float         mAlpha;           // +0x34
    Vector3_s00f5e910       mColor;           // +0x38
    uint8_t       mFrame;           // +0x44
    uint8_t       mUnused[3];
    Vector3_s00f5e910       mPrevPosition;    // +0x48 (name guessed)
    Vector3_s00f5e910       mForces[4];       // +0x54 (name guessed)
    bool          mCollided;        // +0x84 (name guessed)
};

struct cSurfaceInfo
{
    uint32_t mFlags;                // +0x00
    uint32_t mPad[7];
    float    mPinOffset;            // +0x20
};

struct ISurface
{
    virtual int  Release() = 0;
    virtual int  AddRef() = 0;
    virtual bool ApplySurface(float, const Vector3_s00f5e910&, Vector3_s00f5e910&, Vector3_s00f5e910&, void*, void*) = 0;
    virtual float DistanceFromSurface(const Vector3_s00f5e910& srcPoint, void*, void*) = 0;
    virtual bool FindClosestSurfacePoint(const Vector3_s00f5e910& srcPoint, Vector3_s00f5e910& dst, Vector3_s00f5e910* normal,
                                         void* orientation, void* stateData, void* particleData) = 0;
};

struct cSurfaceRec_s00f5e910                  // 0x18
{
    ISurface*     mpSurface;
    cSurfaceInfo* mpInfo;
    int           mHasStateData;    // (name guessed)
    int           mStateDataOffset; // (name guessed)
    uint32_t      mPad[2];
};

struct IEffectMap
{
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual void Start() = 0;
    virtual void Finish() = 0;
    virtual int  ModificationCount() = 0;
    virtual cBoundingBox_s00f5e910 GetBounds() = 0;
    virtual bool PointInMap(const Vector3_s00f5e910& position) = 0;
    virtual bool InWorldSpace() = 0;
    virtual float Height(const Vector3_s00f5e910& position) = 0;
    virtual Vector3_s00f5e910 Normal(const Vector3_s00f5e910& position) = 0;
    virtual Vector3_s00f5e910 Velocity(const Vector3_s00f5e910& position) = 0;
    virtual ColorRGBA ColorAlpha(const Vector3_s00f5e910& position) = 0;
};

struct GroundCoverTransform                   // 0x38
{
    uint16_t mFlags;                // +0x00 (bit 1: has rotation)
    uint16_t mPad;
    Vector3_s00f5e910  mTranslation;          // +0x04
    float    mScale;                // +0x10
    float    mRotation[3][3];       // +0x14 (row vectors)

    void TransformVectorByMatrix(Vector3_s00f5e910& v) const { ((::GroundCoverTransform*)this)->TransformVectorByMatrix(&v.x); }   // 0x007cdee0

    Vector3_s00f5e910 Rotate(const Vector3_s00f5e910& v) const
    {
        return Vector3_s00f5e910(mRotation[1][0] * v.y + mRotation[2][0] * v.z + v.x * mRotation[0][0],
                       mRotation[0][1] * v.x + mRotation[1][1] * v.y + mRotation[2][1] * v.z,
                       mRotation[0][2] * v.x + mRotation[1][2] * v.y + mRotation[2][2] * v.z);
    }
};

struct cGlobalParams_s00f5e910
{
    uint32_t mPad[0x17];
    Vector3_s00f5e910  mCameraRight;          // +0x5c (name guessed)
    uint32_t mPad2[3];
    Vector3_s00f5e910  mCameraUp;             // +0x74 (name guessed)
};

struct cParticlesDescription        // ModAPI Swarm::Components::ParticleEffect, retail offsets
{
    uint32_t mPad0[2];
    uint32_t mFlags;                // +0x08
    Vector2_s00f5e910  mLife;                 // +0x0c
    uint32_t mPad14[5];
    cBoundingBox_s00f5e910 mEmitDirection;    // +0x28
    Vector2_s00f5e910  mEmitSpeed;            // +0x40
    cBoundingBox_s00f5e910 mEmitVolume;       // +0x48
    float    mTorusWidth;           // +0x60
    uint32_t mPad64[8];
    float*   mSizeCurve;            // +0x84 eastl::vector<float>::mpBegin
    uint32_t mPad88[4];
    float    mSizeVary;             // +0x98
    uint32_t mPad9c[5];
    float    mAspectRatioVary;      // +0xb0
    uint32_t mPadb4[5];
    float    mRotationVary;         // +0xc8
    uint32_t mPadcc[6];
    float    mColorVary[3];         // +0xe4
    uint32_t mPadf0[5];
    float    mAlphaVary;            // +0x104
    uint8_t  mPad108[0x20];
    uint8_t  mField128;             // +0x128 (name guessed)
    uint8_t  mPad129[3];
    uint16_t mPad12c;
    uint8_t  mFrameStride;          // +0x12e (name guessed)
    uint8_t  mFrameRandom;          // +0x12f (name guessed)
    uint32_t mPad130[6];
    float    mRadialForce;          // +0x148
    Vector3_s00f5e910  mRadialForceLocation;  // +0x14c
    float    mField158;             // +0x158 (name guessed)
    float    mStretchScale;         // +0x15c (name guessed)
    uint32_t mPad160[(0x238 - 0x160) / 4];
    void*    mImpulseTable;         // +0x238 (name guessed)
    uint32_t mPad23c[(0x254 - 0x23c) / 4];
    cPathPoints mPathPoints;        // +0x254
};

class cParticlesEffect
{
public:
    uint8_t                mPad00[0x15];
    bool                   mField15;            // +0x15 (name guessed)
    uint8_t                mPad16[0xa];
    uint32_t               mField20;            // +0x20 (name guessed)
    cParticlesDescription* mDesc;               // +0x24
    uint32_t               mPad28[3];
    cGlobalParams_s00f5e910*         mGlobalParams;       // +0x34
    uint32_t               mPad38[38];
    GroundCoverTransform             mSourceTransform;    // +0xd0
    GroundCoverTransform             mRigidTransform;     // +0x108
    uint32_t               mPad140[10];
    float                  mEmitVelocityScale;  // +0x168
    uint32_t               mPad16c[7];
    uint8_t                mFrameStart;         // +0x188
    uint8_t                mPad189[3];
    uint32_t               mPad18c[3];
    float                  mCurrentSizeScale;   // +0x198
    uint32_t               mPad19c[9];
    IEffectMap*            mEmitColorMap;       // +0x1c0
    bool                   mPad1c4[2];
    bool                   mEmitColorMapInWorldSpace;   // +0x1c6
    bool                   mPad1c7;
    cBoundingBox_s00f5e910           mEmissionVolume;     // +0x1c8
    uint32_t               mPad1e0[3];
    cSurfaceRec_s00f5e910*           mSurfaceRecsBegin;   // +0x1ec
    cSurfaceRec_s00f5e910*           mSurfaceRecsEnd;     // +0x1f0
    uint32_t               mPad1f4[4];
    uint8_t*               mSurfaceStateData;   // +0x204
    uint32_t               mPad208[4];
    bool                   mHaveSurfacePin;     // +0x218
    uint8_t                mPad219[3];
    cPathPoints            mPathPoints;         // +0x21c
    uint32_t               mPad22c;
    struct cParticleManager* mManager;           // +0x230

    bool PlaceParticleOnSurface(cParticle* particle) {   // 0x00f59e40
        return ((::s00f59370::cParticlesForceEval_s00f59e40*)this)->PlaceOnSurface((::s00f59370::cParticle_s00f59370*)particle);
    }
    bool InitParticle(cParticle* particle);             // 0x00f5ebf0 (name guessed)
    void Emit(cParticle* particle, float dt);   // 0x00f5eb80 (name guessed)
    void Kill(cParticle* particle);             // 0x00f5f6a0 (name guessed)
    void FUN_00f5f770(cParticle* particle);             // 0x00f5f770 (name guessed)
};

}} // namespace EA::Swarm

namespace EA {
namespace Swarm {

struct ParticlePoolVTable {
    void* mpSlot0;
    void* mpSlot1;
    void (*mpRelease)(void* self, int arg);          // +0x08
    void (*mpShutdown)(void* self);                 // +0x0c
    bool (*mpCanAllocate)(void* self);              // +0x10
};

struct ParticlePool {
    ParticlePoolVTable* mpVtable;                   // +0x00
};

struct cParticleManager {
    uint32_t         mPad00[2];
    ParticlePool     mPool;                         // +0x08
    uint32_t         mPad0c[3];
    void*            mListNext;                     // +0x18
    void*            mListPrev;                     // +0x1c
    uint32_t         mCount;                        // +0x20
    cParticlesDescription* mDesc;                   // +0x24
};

struct cParticleUpdateParams {
    uint8_t mPad00[0x6c];
    Vector3_s00f5e910 mImpulse;                               // +0x6c
    uint8_t mPad78[0x1c];
    Vector3_s00f5e910 mTarget;                                // +0x94
    float   mFieldA0;                               // +0xa0
    uint8_t mPadA4[0x114];
    uint32_t mField1b8;                             // +0x1b8
};

struct cParticleQuadTable {
    void*    mSlot0;                                // +0x00
    uint32_t mPad04;
    void*    mSlot8;                                // +0x08
    void*    mSlotC;                                // +0x0c
    uint8_t  mPad10[0x70];
};

struct cParticleGlobals {
    void*             mSlot0;                       // +0x00
    uint8_t           mPad04[0x70];
    cParticleQuadTable mQuadTable;                  // +0x74
};

cParticleGlobals g_particleGlobals;                 // 0x016c9314
cParticle*       g_freeParticles;                   // 0x016c9478
void*            g_particleAdvanceTable[16];        // 0x015b0c00 (name guessed)

bool ApplyDirectedImpulse(const void* table, const Vector3_s00f5e910* direction, float scale, Vector3_s00f5e910* out); // 0x00a79500
static __forceinline bool AdvanceCloud(cParticle* particle, float dt, cParticlesDescription* desc, cParticlesEffect* effect) {   // 0x00f58120
    return ::s00f57590::AdvanceCloud((::s00f57590::CloudAdvance_s00f58120*)particle, dt, (char*)desc, (char*)effect);
}
bool FUN_00f58a60(cParticle* particle, const Vector3_s00f5e910* previousPosition); // 0x00f58a60 (name guessed)
bool ApplyForceMap(cParticle* particle, float dt);  // 0x00f595e0 (name guessed)

static __forceinline bool UpdateParticleMotion(cParticle* particle, float dt, cParticlesDescription* desc,
                                                cParticleUpdateParams* params) {   // 0x00f5e910
    return ::UpdateParticleMotion((::EA::Swarm::cParticle*)particle, dt, (::EA::Swarm::cParticlesDescription*)desc,
                                  (::EA::Swarm::cParticleUpdateParams*)params);
}

// @ 0x00f5ebf0
bool cParticlesEffect::InitParticle(cParticle* particle)
{
    struct Rand
    {
        static __forceinline double RangeRev(double hi, double lo)
        {
            double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
            if (v >= hi)
                return hi;
            if (lo > v)
                return lo;
            return v;
        }
        static __forceinline double Range(double lo, double hi) { return RangeRev(hi, lo); }
        static __forceinline double Range(const Vector2_s00f5e910 range) { return Range(range.x, range.y); }
        static __forceinline Vector3_s00f5e910 Scale(const Vector3_s00f5e910 n, const float d) { return Vector3_s00f5e910(n.x * d, n.y * d, n.z * d); }
        static __forceinline float Dot(const Vector3_s00f5e910 a, const Vector3_s00f5e910 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        static __forceinline float DotR(const Vector3_s00f5e910& a, const Vector3_s00f5e910& b) { float sum = a.x * b.x; sum += a.z * b.z; sum += a.y * b.y; return sum; }
        static __forceinline float LenSq(const Vector3_s00f5e910& v) { float sum = v.x * v.x; sum += v.y * v.y; sum += v.z * v.z; return sum; }
        static __forceinline float Alpha(const ColorRGBA& c) { return c.a; }
        static __forceinline Vector3_s00f5e910 Tint(const Vector3_s00f5e910& a, const ColorRGBA& c) { return Vector3_s00f5e910(a.x * c.r, a.y * c.g, a.z * c.b); }
        static __forceinline bool Empty(const cPathPoints& p) { return p.mpBegin == p.mpEnd; }
        static __forceinline float Get(const float& f) { return f; }
        static __forceinline double Vary(float vary) { return Range(1.0f - vary, 1.0f + vary); }
    };
    struct Xform
    {
        uint16_t mFlags;
        uint16_t mPad;
        Vector3_s00f5e910 mTranslation;
        float mScale;
        struct Matrix3
        {
            float m[3][3];
            __forceinline Vector3_s00f5e910 Transform(const Vector3_s00f5e910& v) const
            {
                return Vector3_s00f5e910(m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z,
                         m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z,
                         m[0][2] * v.x + m[1][2] * v.y + m[2][2] * v.z);
            }
        } mRotation;
        __forceinline void TransformPoint(Vector3_s00f5e910& v) const
        {
            if (mFlags & 2)
                v = mRotation.Transform(v);
            {
                const float x = v.x * mScale, y = v.y * mScale, z = v.z * mScale;
                v.x = x; v.y = y; v.z = z;
            }
            {
                const float x = v.x + mTranslation.x, y = v.y + mTranslation.y, z = v.z + mTranslation.z;
                v.x = x; v.y = y; v.z = z;
            }
        }
        __forceinline void TransformDirection(Vector3_s00f5e910& v) const
        {
            if (mFlags & 2)
                v = mRotation.Transform(v);
        }
    };

    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)Rand::Range(mDesc->mLife);

    particle->mFrame = mFrameStart;
    if (mDesc->mFrameRandom > 0)
    {
        if (mDesc->mFrameStride > 0)
            particle->mFrame += (uint8_t)(::sRandom.RandomUint32Uniform(mDesc->mFrameRandom) * mDesc->mFrameStride);
        else
            particle->mFrame += (uint8_t)::sRandom.RandomUint32Uniform(mDesc->mFrameRandom);
    }

    bool onPath;
    float speed;
    do
    {
        if (TestBit(mDesc->mFlags, 31))
        {
            const cPathPoints* path = Rand::Empty(mPathPoints) ? &mDesc->mPathPoints : &mPathPoints;
            if (PlaceParticleOnPath(&particle->mBase, path))
            {
                onPath = true;
                break;
            }
        }
        onPath = false;

        if (mDesc->mTorusWidth >= 0.0f)
            particle->mBase.mPosition = RandomPointInTorus(mEmissionVolume, mDesc->mTorusWidth);
        else if (TestBit(mDesc->mFlags, 4))
            particle->mBase.mPosition = RandomPointInEllipsoid(mEmissionVolume);
        else
            particle->mBase.mPosition = RandomPointInBox(mEmissionVolume);

        if ((mDesc->mFlags & kSurfaceEmitFlags) != 0 && !PlaceParticleOnSurface(particle))
            return false;

        particle->mBase.mVelocity = RandomPointInBox(mDesc->mEmitDirection);
        speed = RandomInRange(Vector2_s00f5e910(mDesc->mEmitSpeed)) * mEmitVelocityScale;
        {
            const float lengthSq = particle->mBase.mVelocity.SquaredLength();
            if (lengthSq > 0.0f)
                particle->mBase.mVelocity *= speed / sqrtf(lengthSq);
        }
        {
            const float unused1 = mEmitVelocityScale * mCurrentSizeScale;
            const float unused2 = mEmitVelocityScale * mCurrentSizeScale;
            const float unused3 = mEmitVelocityScale * mCurrentSizeScale;
            float radial = mDesc->mRadialForce;
            if (radial != 0.0f)
            {
                Vector3_s00f5e910 d(particle->mBase.mPosition - mDesc->mRadialForceLocation);
                float lengthSq = Rand::LenSq(d);
                if (lengthSq > 0.0f)
                    {
                        const float force = radial / sqrtf(lengthSq);
                        particle->mBase.mVelocity += Vector3_s00f5e910(d.x * force, d.y * force, d.z * force);
                    }
            }
        }
    } while (0);

    particle->mSize = (float)(Rand::Vary(mDesc->mSizeVary) * mCurrentSizeScale);
    particle->mAspectRatio = (float)Rand::Vary(mDesc->mAspectRatioVary);
    particle->mAlpha = (float)Rand::Vary(mDesc->mAlphaVary);
    particle->mColor.x = (float)Rand::Vary(mDesc->mColorVary[0]);
    particle->mColor.y = (float)Rand::Vary(mDesc->mColorVary[1]);
    particle->mColor.z = (float)Rand::Vary(mDesc->mColorVary[2]);

    if (mEmitColorMap)
    {
        Vector3_s00f5e910 p = particle->mBase.mPosition;
        if (mEmitColorMapInWorldSpace)
        {
            mSourceTransform.TransformVectorByMatrix(p);
            mRigidTransform.TransformVectorByMatrix(p);
        }
        if (mEmitColorMap->PointInMap(p))
        {
            ColorRGBA c = mEmitColorMap->ColorAlpha(p);
            particle->mAlpha *= Rand::Alpha(c);
            particle->mColor = Rand::Tint(particle->mColor, c);
        }
    }

    {
        float rotationVary = mDesc->mRotationVary;
        if (rotationVary > 0.0f)
            particle->mRotation = RandomSigned(rotationVary);
        else
            particle->mRotation = 1.0f;
    }

    const Xform& source = (const Xform&)mSourceTransform;
    source.TransformPoint(particle->mBase.mPosition);
    source.TransformDirection(particle->mBase.mVelocity);

    if (!onPath && TestBit(mDesc->mFlags, 3))
    {
        const Vector3_s00f5e910 right3 = mGlobalParams->mCameraRight;
        const Vector3_s00f5e910 up3 = mGlobalParams->mCameraUp;
        const Vector3_s00f5e910 v1 = particle->mBase.mVelocity;
        const float up = Rand::DotR(up3, v1);
        const Vector3_s00f5e910 v2 = particle->mBase.mVelocity;
        const float right = Rand::DotR(right3, v2);
        const cParticlesDescription* const& desc = mDesc;
        float screen = sqrtf(Rand::Get(right) * right + up * up) / Rand::Get(desc->mStretchScale);
        const float* const& curve = desc->mSizeCurve;
        particle->mBase.mPosition += particle->mBase.mVelocity * 0.5f * screen * *(curve != 0 && curve != 0 ? curve : curve) * (1.0f / speed);
    }

    if (mHaveSurfacePin)
    {
        uint8_t* stateData = mSurfaceStateData;
        for (cSurfaceRec_s00f5e910* rec = mSurfaceRecsBegin; rec != mSurfaceRecsEnd; ++rec)
        {
            if ((rec->mpInfo->mFlags & kSurfacePinFlags) == 0)
                continue;
            void* state = rec->mHasStateData ? stateData + rec->mStateDataOffset : 0;
            Vector3_s00f5e910 normal;
            if (rec->mpSurface->FindClosestSurfacePoint(particle->mBase.mPosition, particle->mBase.mPosition, &normal, 0, state, 0))
            {
                const cSurfaceInfo* info = rec->mpInfo;
                const float& offset = info->mPinOffset;
                if (offset != 0.0f && offset != 0.0f)
                    particle->mBase.mPosition += normal * info->mPinOffset;
                break;
            }
        }
    }

    particle->mPrevPosition = particle->mBase.mPosition;
    for (int i = 0; i < 4; ++i)
        particle->mForces[i] = Vector3_s00f5e910(0.0f, 0.0f, 0.0f);
    particle->mCollided = false;
    return true;
}

// @ 0x00f5eb30
void InitParticleQuadTables(bool init)
{
    if (init) {
        memset(&g_particleGlobals.mQuadTable, 0, 0x80);
        g_particleGlobals.mQuadTable.mSlot0 = (void*)s00f5a7a0::Stream_Quad_V3F_C4B_T2F;
        g_particleGlobals.mQuadTable.mSlot8 = (void*)s00f5bba0::Stream_Quad_V4F_N4F_C4B_T2F_Old;
        g_particleGlobals.mQuadTable.mSlotC = (void*)s00f5dbb0::WriteParticleQuadsHeight;
        g_particleGlobals.mSlot0 = (void*)s00f5ccf0::WriteParticleQuads;
    }
}

// @ 0x00f5eb80
void cParticlesEffect::Emit(cParticle* particle, float dt)
{
    if (g_particleAdvanceTable[mDesc->mField128] != 0) {
        ((void (*)(cParticle*, float, cParticlesDescription*, cParticlesEffect*))g_particleAdvanceTable[mDesc->mField128])(particle, dt, mDesc, this);
        return;
    }
    if (mDesc->mField158 * dt > 0.05f) {
        UpdateParticleMotion(particle, dt, mDesc, (cParticleUpdateParams*)this);
        return;
    }
    AdvanceCloud(particle, dt, mDesc, this);
}

struct PoolInterface_s00f5f6a0 {
    virtual void v00();
    virtual void v04();
    virtual void Release(int arg);                                                // +0x08
    virtual void Shutdown();                                                      // +0x0c
    virtual bool CanAllocate();                                                   // +0x10
};
struct ParticleNode_s00f5f6a0 { ParticleNode_s00f5f6a0* mpNext; ParticleNode_s00f5f6a0* mpPrev; };
struct ManagerView_s00f5f6a0 { uint32_t mPad00[2]; PoolInterface_s00f5f6a0 mPool; uint32_t mPad0c[3]; ParticleNode_s00f5f6a0 mList; uint32_t mCount; cParticlesDescription* mDesc; };
static __forceinline double RandomRange_s00f5f6a0(const Vector2_s00f5e910 range) { return RandomRange(range.x, range.y); }
// @ 0x00f5f6a0
void cParticlesEffect::Kill(cParticle* particle)
{
    cParticlesDescription* desc = ((ManagerView_s00f5f6a0*)mManager)->mDesc;
    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)RandomRange_s00f5f6a0(desc->mLife);

    if (!((ManagerView_s00f5f6a0*)mManager)->mPool.CanAllocate())
        ((ManagerView_s00f5f6a0*)mManager)->mPool.Release(0);

    if (TestBit(desc->mFlags, 26))
        ((cParticlesEffect*)mManager)->InitParticle(particle);

    ManagerView_s00f5f6a0* manager = (ManagerView_s00f5f6a0*)mManager;
    ParticleNode_s00f5f6a0* node = (ParticleNode_s00f5f6a0*)particle;
    ParticleNode_s00f5f6a0* list = &manager->mList;
    node->mpPrev = list->mpPrev;
    node->mpNext = list;
    list->mpPrev = node;
    node->mpPrev->mpNext = node;
    ++manager->mCount;
}

}} // namespace EA::Swarm

} // namespace s00f5e910_swarm

// ---------------------------------------------------------------------------------------------
// slice s00f5f770 -- particle-field callback (lifted, byte-exact in its slice)
// ---------------------------------------------------------------------------------------------
namespace s00f5f770 {

struct il2c_vc0_s00f5f770 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };

// @ 0x00f5f770
extern "C" int __fastcall FUN_00f5f770(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    float t1004;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t3;
    int t1008;
    int t1012;
    int t12;
    int t1016;
    int il2c_f1;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    do {
        if ((int)*(int*)((char*)(t1003) + 560) != (int)0) {
            t1004 = (float)(*(float*)((char*)(t1000) + 8));
            il2c_f1 = 0;
            if (!(t1004 >= (float)*(float*)((char*)(t1000) + 12))) {
                t1005 = (int)(*(int*)((char*)(t1003) + 36));
                t1006 = (int)(*(int*)((char*)(t1005) + 8));
                t1007 = (int)((unsigned int)(t1006) >> (int)27);
                t3 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
                if (t3 == (unsigned char)0) {
                    il2c_f1 = 1;
                }
            }
            if (il2c_f1 == 0) {
                t1008 = (int)(t1003);
                ((::s00f5e910_swarm::EA::Swarm::cParticlesEffect*)(t1008))->Kill((::s00f5e910_swarm::EA::Swarm::cParticle*)(t1000));
                t1000 = (int)(*(int*)((char*)(t1003) + 560));
                if (t1000 == (int)0) {
                    break;
                }
                if ((int)*(int*)((char*)(t1003) + 32) != (int)0) {
                    break;
                }
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 21) == (unsigned char)0) {
                    break;
                }
                t1012 = (int)(t1000 + (int)8);
                *(int*)&(a4) = (int)((int)0);
                t12 = (int)((il2c_vc0_s00f5f770*)(t1012))->s3((int)((int)(a4)));
                return (int)(t12);
            }
        }
        t1016 = (int)g_particleFreeList;
        *(int*)((char*)(t1000)) = (int)(t1016);
        g_particleFreeList = (void*)t1000;
    } while (0);
    return (int)(t1000);
}

} // namespace s00f5f770

// ---------------------------------------------------------------------------------------------
// slice s00f5f7e0 -- particle-to-vertex writer (another copy of 0x00aaf700 with other member offsets)
// ---------------------------------------------------------------------------------------------
struct Matrix3 {
    cSPVector3 row[3];
    Matrix3() {}
    Matrix3(const Matrix3& o) { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; }
};
namespace s00f5f7e0 {

struct RawMatrix3 { float f[9]; };
struct OutRow_s00f5f7e0 { cSPVector3 v; float w; };

// the identity matrix, one float at a time
extern float g_IdentityXX, g_IdentityXY, g_IdentityXZ;   // 0x016c9440
extern float g_IdentityYX, g_IdentityYY, g_IdentityYZ;   // 0x016c944c
extern float g_IdentityZX, g_IdentityZY, g_IdentityZZ;   // 0x016c9458

struct cTransform_s00f5f7e0 {               // 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    Matrix3 mRotation;
    __forceinline void RotateZ(float angle) { ((::SP::cTransform*)this)->RotateZ(angle); }
    __forceinline void PostTransformBy(const cTransform_s00f5f7e0& parent) { ((::EA::Swarm::cTransform*)this)->PostTransformBy(*(const ::EA::Swarm::cTransform*)&parent); }
};
static __forceinline void SetIdentity(Matrix3& m)
{
    m.row[0] = cSPVector3(g_IdentityXX, g_IdentityXY, g_IdentityXZ);
    m.row[1] = cSPVector3(g_IdentityYX, g_IdentityYY, g_IdentityYZ);
    m.row[2] = cSPVector3(g_IdentityZX, g_IdentityZY, g_IdentityZZ);
}


struct FloatVec_s00f5f7e0 {
    float* mpBegin; float* mpEnd; float* mpCap;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const float& operator[](uint32_t i) const { return mpBegin[i]; }
};
struct Vec3Vec_s00f5f7e0 {
    cSPVector3* mpBegin; cSPVector3* mpEnd; cSPVector3* mpCap;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const cSPVector3& operator[](uint32_t i) const { return mpBegin[i]; }
};

struct Particle_s00f5f7e0 {
    Particle_s00f5f7e0* mpNext;      // +0x00
    uint32_t pad04;
    float mAge;            // +0x08
    float mLifetime;       // +0x0c
    cSPVector3 mPos;          // +0x10
    cSPVector3 mDir;          // +0x1c
    float mSize;           // +0x28
    uint32_t pad2c;
    float mSpin;           // +0x30
    float mAlpha;          // +0x34
    float mColorMul[3];    // +0x38
};

struct EmitterInfo_s00f5f7e0 {
    uint32_t pad0[33];
    FloatVec_s00f5f7e0 mScaleCurve;      // +0x84
    uint32_t pad90[9];
    FloatVec_s00f5f7e0 mSpinCurve;       // +0xb4
    uint32_t padc0[3];
    float mSpinBase;                     // +0xcc
    Vec3Vec_s00f5f7e0 mColorCurve;       // +0xd0
    uint32_t paddc[5];
    FloatVec_s00f5f7e0 mAlphaCurve;      // +0xf0
    uint32_t padfc[12];
    uint8_t mOrientMode;                 // +0x12c
};

struct IVertexStream_s00f5f7e0 {
    virtual int Acquire(int count, char** ppBuf, int* pStride);  // +0
    virtual void Commit();                                       // +4
};

inline float EvalCurve(const FloatVec_s00f5f7e0& v, uint32_t n, float t)
{
    if (n == 0)
        return v[0];
    t = (float)n * t;
    const int i = SseTruncToInt(t);
    const float frac = t - (float)i;
    if (frac > 0.0f) {
        const float& a = v[i];
        const float& b = v[i + 1];
        return (b - a) * frac + a;
    }
    return v[i];
}
inline float EvalCurve(const FloatVec_s00f5f7e0& v, float t)
{
    return EvalCurve(v, v.size() - 1, t);
}
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
inline cSPVector3 operator*(const cSPVector3& a, float s)
{
    cSPVector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r;
}
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r;
}
inline cSPVector3 EvalColorCurve(const Vec3Vec_s00f5f7e0& v, uint32_t n, float t)
{
    if (n == 0)
        return v[0];
    t = (float)n * t;
    const int i = SseTruncToInt(t);
    const float frac = t - (float)i;
    if (frac > 0.0f) {
        return (v[i + 1] - v[i]) * frac + v[i];
    }
    return v[i];
}
inline cSPVector3 operator*(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x * b.x, a.y * b.y, a.z * b.z);
}
inline float LengthOf(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline cSPVector3& operator/=(cSPVector3& v, float s)
{
    const float inverse = 1.0f / s;
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}

struct cSwarmWriterB_s00f5f7e0 {
    uint32_t pad0[5];
    Particle_s00f5f7e0* mpHead;          // +0x14
    uint32_t pad18;
    int mRemaining;                      // +0x1c
    EmitterInfo_s00f5f7e0* mpInfo;       // +0x20
    uint32_t pad24[56];
    cTransform_s00f5f7e0 mWorld;         // +0x104
    uint32_t pad13c[3];
    uint16_t mFrame;                     // +0x148
    uint16_t pad14a;
    uint32_t pad14c[19];
    float mSizeMul;                      // +0x198
    float mAlphaMul;                     // +0x19c
    uint32_t pad1a0;
    float mColorMul[3];                  // +0x1a4
    uint32_t pad1b0[35];
    uint8_t mColorOffset;                // +0x23c (matrix record offset)
    uint8_t mAlphaOffset;                // +0x23d
    void Write(IVertexStream_s00f5f7e0* pStream);
};

// @ 0x00f5f7e0
void cSwarmWriterB_s00f5f7e0::Write(IVertexStream_s00f5f7e0* pStream)
{
    EmitterInfo_s00f5f7e0* info = mpInfo;
    Particle_s00f5f7e0* p = mpHead;
    const uint32_t nColor = info->mColorCurve.size() - 1;
    const uint32_t nAlpha = info->mAlphaCurve.size() - 1;
    const uint32_t nScale = info->mScaleCurve.size() - 1;
    const uint32_t offMatrix = mColorOffset;
    const uint32_t offColor = mAlphaOffset;
    int remaining = mRemaining;
    while (remaining > 0) {
        char* buf;
        int stride;
        int n = pStream->Acquire(remaining, &buf, &stride);
        remaining -= n;
        if (n > 0) {
            int left = n;
            do {
                float t = p->mAge / p->mLifetime;
                cTransform_s00f5f7e0 xf;
                const cSPVector3 position(p->mPos);
                cSPVector3 c = EvalColorCurve(mpInfo->mColorCurve, nColor, t);
                const cSPVector3 col = *(const cSPVector3*)p->mColorMul * c * *(const cSPVector3*)mColorMul;
                float alpha = (p->mAlpha * mAlphaMul) * EvalCurve(mpInfo->mAlphaCurve, nAlpha, t);
                float scale = EvalCurve(mpInfo->mScaleCurve, nScale, t);
                SetIdentity(xf.mRotation);
                xf.mScale = (p->mSize * mSizeMul) * scale;
                xf.mTranslation = position;
                xf.mFlags = 4;
                xf.mModificationCount = 2;
                if (mpInfo->mOrientMode >= 2 && mpInfo->mOrientMode <= 4) {
                    Matrix3 m;
                    SetIdentity(m);
                    cSPVector3 dir(p->mDir);
                    float len = LengthOf(dir);
                    if (len > 0.0f)
                        dir /= len;
                    switch (mpInfo->mOrientMode) {
                    case 2: BuildBasisMode2(&dir, &m); break;
                    case 3: BuildBasisMode3(&dir, &m); break;
                    case 4: BuildBasisMode4(&dir, &m); break;
                    }
                    *(RawMatrix3*)&xf.mRotation = *(RawMatrix3*)&m;
                    xf.mFlags = 6;
                    xf.mModificationCount = 3;
                }
                float rot = EvalCurve(mpInfo->mSpinCurve, t);
                xf.RotateZ((p->mSpin * rot + mpInfo->mSpinBase) * ::gDegToRad);
                xf.PostTransformBy(mWorld);
                const float size = xf.mScale;
                OutRow_s00f5f7e0* out = (OutRow_s00f5f7e0*)(buf + offMatrix);
                out++->v = xf.mRotation.row[0] * size;
                out++->v = xf.mRotation.row[1] * size;
                out++->v = xf.mRotation.row[2] * size;
                out->v = xf.mTranslation;
                *(cSPVector3*)(buf + offColor) = col;
                *(float*)(buf + offColor + 12) = alpha;
                buf += stride;
                p = p->mpNext;
            } while (--left != 0);
        }
        pStream->Commit();
    }
    ++mFrame;
}

} // namespace s00f5f7e0

// Globals this file owns
namespace s00f4fe50 {
cVec3 g_scratchDirection;   // 0x016c91b4
int g_scratchDirectionInit;   // 0x016c91c0
}
namespace s00f502b0 {
namespace SP {
float kRestingDamping = 0.95f;   // 0x015b0a7c
float kYawInterpolationTime = 0.2f;   // 0x015b0a80
}}
namespace s00f523a0 {
float g_13fec70 = 1500.0f;   // 0x013fec70
Matrix33_s00f523a0 DAT_016c9174;   // 0x016c9174
}
namespace s00f5e910_swarm {
namespace EA {
namespace Swarm {
uint32_t kSurfacePinFlags = 14u;   // 0x015b0c3c
uint32_t kSurfaceEmitFlags = 224u;   // 0x015b0c60
}}}
namespace s00f5f7e0 {
float g_IdentityXX, g_IdentityXY, g_IdentityXZ;   // 0x016c9440
float g_IdentityYX, g_IdentityYY, g_IdentityYZ;   // 0x016c944c
float g_IdentityZX, g_IdentityZY, g_IdentityZZ;   // 0x016c9458
}

// Globals this file owns
namespace s00f523a0 {
float DAT_016c91a4;   // 0x016c91a4
float DAT_016c91a8;   // 0x016c91a8
float DAT_016c91ac;   // 0x016c91ac
}

s00f502b0::cSPVector3_s00f502b0 s00f502b0::cSPVector3_s00f502b0::ZERO;   // 0x016c9058
s00f502b0::cSPQuaternion_s00f502b0 s00f502b0::cSPQuaternion_s00f502b0::ZERO;   // 0x016c9064
float gDegToRad;   // 0x016c949c
extern "C" {
s00f585b0::GenFn g_FnGen[32];    // 0x016c9308
s00f585b0::GenFn g_FnGen2[32];   // 0x016c9388
}
