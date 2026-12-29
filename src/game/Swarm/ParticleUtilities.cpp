// src/game/Swarm/ParticleUtilities.cpp -- migrated from slice(s) s00a7a580, s00a798d0, s00a78ce0, s00a7b370 by tools/migrate/rewrite.py
// Object file: Swarm/ParticleUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

extern "C" char g_14188c0[];
extern "C" char g_14582ec[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "EA/Swarm/cTransform.h"
#include "EA/IO/IStream.h"
#include "eastl/vector.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <string.h>
extern "C" void* const kRefCountBaseVtbl[];
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
struct GroundCoverTransform {  // defined in SPEngine/SPAppEffects.cpp
    void TransformVectorByMatrix(float*);  // 0x007cdee0
};

// ---- items of slice s00a7b370 begin (TODO(rewrite): local stubs, replace by canonical classes)
// eastl::VectorBase: the three pointers
template <typename T>
struct PathVectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
};
struct FloatVec : PathVectorBase<float> {          // eastl::vector<float>
    void PushSlow(float* pEnd, const float* v);   // 0x00455660 (thiscall)
    void push_back(const float& v) {
        float* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            PushSlow(p, &v);
        }
    }
};
struct Vec3Vec : PathVectorBase<Vector3> {};
struct Vertex {            // 0x1c bytes: position, direction, parameter
    Vector3 pos;
    Vector3 dir;
    float param;
};
struct CellVector_s00d73090 { Vertex* erase(Vertex* first, Vertex* last); };   // 0x00d73090
struct VertexVec {
    Vertex* mpBegin;
    Vertex* mpEnd;
    Vertex* mpCapacity;
    void PushSlow(Vertex* pEnd, const Vertex* v);   // 0x00a7a9d0
    Vertex* erase(Vertex* first, Vertex* last) { return ((CellVector_s00d73090*)this)->erase(first, last); }
};
extern "C" const Vector3 kDefaultDir_16770dc;                      // 0x016770dc
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template<class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
struct PathBuilder {
    char       pad00[0x38];
    Vec3Vec    mPoints;       // +0x38
    char       pad44[0x4c - 0x44];
    FloatVec   mWidths;       // +0x4c
    char       pad58[0x60 - 0x58];
    Vec3Vec    mTangents;     // +0x60
    char       pad6c[0x74 - 0x6c];
    FloatVec   mParams;       // +0x74
    char       pad80[0x88 - 0x80];
    bool*      mpDone;        // +0x88
    char       pad8c[0x90 - 0x8c];
    VertexVec* mpOut;         // +0x90
    void Build(bool skip);    // 0x00a7b370
};
static inline float SegLen(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
// ---- items of slice s00a7b370 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" const Vector3 kDefaultDir_16770dc;                      // 0x016770dc

// ---- items of slice s00a78ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(fabs)
#pragma intrinsic(sqrt)
struct Xform {                                                    // 0x38
    unsigned flags;              // +0x00
    Vector3     translation;        // +0x04
    float    scale;              // +0x10
    float    m[9];               // +0x14
    void InverseTransformDir(Vector3* v) const;
    void TransformDir(Vector3* v) const;
};
// ---- items of slice s00a78ce0 end

// ---- items of slice s00a798d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// real spellings from the files that define these functions
void* Ser250(EA::IO::IStream* s, const eastl::vector<float>* vec);                      // 0x007d0250
namespace EA { namespace IO {
bool StreamWrite(IStream* pStream, const void* pData, uint32_t nSize);                   // 0x0093a9a0
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);   // 0x0093aa70
}}
extern const unsigned vtbl_ArgScript_Path[];   // (0x1457914) ArgScript::Path vtable
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) { x = a; y = b; z = c; } };
struct HKey {              // 0x1c bytes
    V3 p;                  // +0x00 position
    V3 t;                  // +0x0c tangent
    float time;            // +0x18
};
struct HKeyVec { HKey* mpBegin; HKey* mpEnd; };
struct HXform {            // Transform: flags / offset / scale / rotation
    unsigned short flags;  // bit 1 = rotation present
    unsigned short pad;
    float off[3];          // +0x04
    float scale;           // +0x10
    float m[9];            // +0x14
};
struct HState {
    float time;            // +0x00
    float defaultEnd;      // +0x04
    V3 pos;                // +0x08
    V3 vel;                // +0x14
};
__forceinline HKey* FindAfter(HKey* cur, HKey* last, float t)
{
    if (cur < last)
    {
        int n = ((int)((char*)last - (char*)cur) + 0x1b) / 0x1c;
        if (n >= 4)
        {
            do
            {
                if (!(cur[0].time <= t)) return cur;
                if (!(cur[1].time <= t)) return cur + 1;
                if (!(cur[2].time <= t)) return cur + 2;
                if (!(cur[3].time <= t)) return cur + 3;
                cur += 4;
            } while ((int)cur < (int)(last - 3));
        }
        for (; cur < last; ++cur)
            if (!(cur->time <= t)) return cur;
    }
    return cur;
}
__forceinline V3 Rotate(const HXform* xf, const V3& v)
{
    V3 r;
    r.x = (xf->m[6] * v.z + xf->m[3] * v.y) + xf->m[0] * v.x;
    r.y = (xf->m[7] * v.z + xf->m[4] * v.y) + xf->m[1] * v.x;
    r.z = (xf->m[8] * v.z + xf->m[5] * v.y) + xf->m[2] * v.x;
    return r;
}
struct PathCmdStream {
    unsigned mField00;      // +0x00
    unsigned mField04;      // +0x04
    unsigned mField08;      // +0x08
    unsigned mField0c;      // +0x0c
    float    mField10;      // +0x10
    float    mField14;      // +0x14
    float    mField18;      // +0x18
    char     mField1c[0x14];// +0x1c..0x2f (tail)
    unsigned char mField30; // +0x30
};
typedef void (__thiscall* StreamWriteFn)(void* self, void* data, int size);
struct PathCmdTail {
    char  mPad00[0x14];     // +0x00..0x13
    float mField14;         // +0x14
    float mField18;         // +0x18
};
struct RefCountHeader {
    unsigned mRefCount;     // stored immediately before the payload
};
static inline unsigned RefCountOf(void* payload)
{
    return reinterpret_cast<RefCountHeader*>(payload)[-1].mRefCount;
}
struct PathCommandObj {
    void* mField00;         // +0x00
    void* mField04;         // +0x04
    char  mPad08[0x10];     // +0x08..0x17
    void* mField18;         // +0x18
    char  mPad1c[0x10];     // +0x1c..0x2b
    void* mField2c;         // +0x2c
    char  mPad30[0x10];     // +0x30..0x3f
    void* mField40;         // +0x40
};
struct AppPropsFields {
    AppPropsFields();       // 0x83cdd0
};
struct PathObj {
    void*    mVtbl;         // +0x00
    char     mBase[0x30];   // +0x04..0x33
    unsigned mField34;      // +0x34
    void*    mField38;      // +0x38
    void*    mField3c;      // +0x3c
    void*    mField40;      // +0x40
    char     mPad44[0x08];  // +0x44..0x4b
    void*    mField4c;      // +0x4c
    void*    mField50;      // +0x50
    void*    mField54;      // +0x54
    char     mPad58[0x08];  // +0x58..0x5f
    void*    mField60;      // +0x60
    void*    mField64;      // +0x64
    void*    mField68;      // +0x68
    char     mPad6c[0x08];  // +0x6c..0x73
    void*    mField74;      // +0x74
    void*    mField78;      // +0x78
    void*    mField7c;      // +0x7c
    char     mPad80[0x08];  // +0x80..0x87
    unsigned mField88;      // +0x88
    unsigned mField8c;      // +0x8c
    unsigned mField90;      // +0x90
};
// ---- items of slice s00a798d0 end

// ---- items of slice s00a7a580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void*, const void*, unsigned int);
const char* kPath_01554af4 = "path";
const char* kPath_01554af8 = "p";
const char* kPath_01554afc = "position";
const char* kPath_01554b00 = "dp";
const char* kPath_01554b04 = "deltaPosition";
const char* kPath_01554b08 = "v";
const char* kPath_01554b0c = "velocity";
const char* kPath_01554b10 = "s";
const char* kPath_01554b14 = "speed";
const char* kPath_01554b18 = "t";
const char* kPath_01554b1c = "time";
const char* kPath_01554b20 = "dt";
const char* kPath_01554b24 = "deltaTime";
inline Vector3 operator-(const Vector3& a, const Vector3& b) {
    Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
inline Vector3 operator+(const Vector3& a, const Vector3& b) {
    Vector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r;
}
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void*);                                                 // 0x00f47380

namespace EA {
namespace ArgScript {
class cBlockCommandBase : public cCommandBase {
 public:
    cState* mChildState;                         // +0x0c
    char mMap[0x20];                             // +0x10
    virtual ~cBlockCommandBase();                // 0x0083cd90
    virtual void OnRegister(cIParser*, cState*); // 0x0083c780
    void SetChildState(cState*);                 // 0x00fd9450
    virtual void AddCommand(const char*, cICommand*);  // +0x18
    virtual void vAfter();                       // +0x1c
};
}
}
namespace EA {
namespace ArgScript {
template <typename State, typename Base>
struct cCommandStateT_s00a7_a580 : Base {
    State* mState;                               // +0x0c for Base=cCommandBase
};
}
}
namespace {

template <typename T>
struct Vec {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAlloc[2];
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    T& back() { return *(mpEnd - 1); }
    void erase(T* first, T* last);                   // out of line
    __declspec(noalias) void DoInsertValue(T* position, const T& value); // out of line
    void push_back(const T& value) {
        T* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) { e->x = value.x; e->y = value.y; e->z = value.z; }
        } else {
            DoInsertValue(e, value);
        }
    }
};

struct VecF {
    float* mpBegin; float* mpEnd; float* mpCapacity; uint32_t mAlloc[2];
    float* begin() { return mpBegin; }
    float* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    float& back() { return *(mpEnd - 1); }
    float* erase(float* first, float* last) {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
        return first;
    }
    __declspec(noalias) void DoInsertValue(float* position, const float& value);   // out of line 0x00455660
    void push_back(const float& value) {
        float* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) *e = value;
        } else {
            DoInsertValue(e, value);
        }
    }
};

}  // namespace
namespace SwarmImpl {
struct cPathState {
    uint32_t mStateID;            // +0x00
    Vec<Vector3> mPositions;      // +0x04
    VecF mSpeeds;                 // +0x18
    Vec<Vector3> mDeltaPositions; // +0x2c
    VecF mTimes;                  // +0x40
    int mField54;                 // +0x54
    bool* mTractor;               // +0x58
    int mField5c;                 // +0x5c
    ~cPathState();                // 0x00a7a4a0 (frees the four vectors)
};
}
namespace SwarmImpl {
struct cPathPointCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments*);
};
}
namespace SwarmImpl {
struct cPathDeltaPointCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments*);
};
}
namespace SwarmImpl {
struct cPathVelocityCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments*);
};
}
namespace SwarmImpl {
struct cPathSpeedCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments*);
};
}
namespace SwarmImpl {
struct cPathTimeCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments*);
};
}
namespace SwarmImpl {
struct cPathDeltaTimeCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments*);
};
}
namespace SwarmImpl {
struct cPathCommand : EA::ArgScript::cCommandStateT_s00a7_a580<cPathState, EA::ArgScript::cBlockCommandBase> {
    cPathCommand(int a, bool* b, int c);
    virtual void Execute(EA::ArgScript::cArguments*);
    virtual void OnRegister(EA::ArgScript::cIParser*, EA::ArgScript::cState*);
    cPathState mChildState;       // +0x34
};
}
using EA::ArgScript::cArguments;
using EA::ArgScript::cIParser;
using EA::ArgScript::cState;
using EA::ArgScript::cICommand;
using EA::ArgScript::cIBlockCommand;
using EA::ArgScript::cBlockCommandBase;
using SwarmImpl::cPathState;
using SwarmImpl::cPathCommand;
using SwarmImpl::cPathPointCommand;
using SwarmImpl::cPathDeltaPointCommand;
using SwarmImpl::cPathVelocityCommand;
using SwarmImpl::cPathSpeedCommand;
using SwarmImpl::cPathTimeCommand;
using SwarmImpl::cPathDeltaTimeCommand;
namespace EA {
namespace Swarm {
void RegisterPathCommand(cBlockCommandBase* owner, int a, bool* b, int c);   // 0x00a7a8d0
}
}
namespace EA {
namespace Swarm {
void* cResourceOverridesParam_Create(int n);                                 // 0x00a7a960
}
}
struct Rec7;
Rec7* CopyRec7(Rec7*, Rec7*, Rec7*);
extern "C" const float g_one;          // 0x01485720
extern const float g_13f11c8;          // 0x013f11c8

namespace {

struct cPathSample { Vector3 pos; Vector3 dir; float dist; };   // 0x1c

inline void CopyVector(Vector3& to, const Vector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }

struct SampleVec {
    cPathSample* mpBegin; cPathSample* mpEnd; cPathSample* mpCapacity; uint32_t mAlloc[2];
    cPathSample* begin() { return mpBegin; }
    cPathSample* end() { return mpEnd; }
    void DoInsertValue(cPathSample* position, const cPathSample& value);  // 0x00a7a9d0
    void erase(cPathSample* first, cPathSample* last) { ((::CellVector_s00d73090*)this)->erase((::Vertex*)first, (::Vertex*)last); }
    void push_back(const cPathSample& value) {
        cPathSample* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) {
                CopyVector(e->pos, value.pos);
                CopyVector(e->dir, value.dir);
                e->dist = value.dist;
            }
        } else {
            DoInsertValue(e, value);
        }
    }
};

inline cPathSample* vec_copy(const cPathSample* first, const cPathSample* last, cPathSample* dst)   // 0x00a78e30
{
    return reinterpret_cast<cPathSample*>(CopyRec7((Rec7*)first, (Rec7*)last, (Rec7*)dst));
}

struct cPathOpts {
    uint16_t mFlags;              // +0x00
    char mPad02[2];
    Vector3 mOffset;              // +0x04
    float mScale;                 // +0x10
    Vector3 mRow0;                // +0x14
    Vector3 mRow1;                // +0x20
    Vector3 mRow2;                // +0x2c
};


}  // namespace
// ---- items of slice s00a7a580 end

// @ 0x00a797f0
void Xform::TransformDir(Vector3* v) const
{    if (flags & 2) {
        float z = v->z;
        float y = v->y;
        float x = v->x;
        Vector3 t;
        t.x = (m[6] * z + m[3] * y) + m[0] * x;
        t.y = (m[1] * x + m[4] * y) + m[7] * z;
        t.z = (m[2] * x + m[5] * y) + m[8] * z;
        *v = t;
    }
    float s = scale;
    float y = v->y * s;
    float z = s * v->z;
    float x = v->x * s;
    _ReadWriteBarrier();
    v->x = x;
    v->y = y;
    v->z = z;}

// @ 0x00a798d0
void HermiteStep(HState* s, float dt, HKeyVec* keys, float maxSpeed, HXform* xf)
{
    float t = s->time;
    HKey* first = keys->mpBegin;
    HKey* last = keys->mpEnd - 1;
    HKey* cur = FindAfter(first, last, t);
    float tk = cur->time;
    if (tk == 0.0f)
        tk = s->defaultEnd;
    else if (tk < t)
    {
        s->pos.x = s->vel.x * dt + s->pos.x;
        s->pos.y = s->vel.y * dt + s->pos.y;
        s->pos.z = s->vel.z * dt + s->pos.z;
        return;
    }
    float T = (tk - t) + dt;
    V3 rp = cur->p;
    if (xf->flags & 2)
        rp = Rotate(xf, cur->p);
    float sc = xf->scale;
    float px = sc * rp.x + xf->off[0];
    float py = xf->off[1] + sc * rp.y;
    float pz = xf->off[2] + sc * rp.z;
    V3 rt = cur->t;
    if (xf->flags & 2)
        rt = Rotate(xf, cur->t);
    sc = xf->scale;
    float qx = rt.x * sc, qy = rt.y * sc, qz = rt.z * sc;
    float dx = s->pos.x - px, dy = s->pos.y - py, dz = s->pos.z - pz;
    if (maxSpeed != 0.0f)
    {
        if (T * maxSpeed < sqrt(dx * dx + dz * dz + dy * dy))
        {
            float prev = 0.0f;
            if (first < cur)
                prev = cur[-1].time;
            float d = t - prev;
            T = d + T;
            s->time = t - d;
        }
    }
    float inv = 1.0f / T;
    float u = inv * dt;
    float u2 = u * u;
    float A = u2 * u - u2;
    float u2x = u * 2.0f;
    float h1 = u2 - A * 2.0f;
    float h0 = 1.0f - h1;
    float d1 = u2 * 3.0f - u2x;
    float d2 = (d1 - u2x) + 1.0f;
    float d3 = u2x - d1 * 2.0f;
    float m1 = ((A - u2) + u) * T;
    float m2 = A * T;
    float dn = -d3 * inv;
    float dp = d3 * inv;
    float vx = s->vel.x, vy = s->vel.y, vz = s->vel.z;
    float ox = s->pos.x, oy = s->pos.y, oz = s->pos.z;
    V3 np(((ox * h0 + h1 * px) + vx * m1) + m2 * qx,
          ((oy * h0 + h1 * py) + vy * m1) + m2 * qy,
          ((oz * h0 + h1 * pz) + vz * m1) + m2 * qz);
    V3 nv(((ox * dn + dp * px) + vx * d2) + d1 * qx,
          ((oy * dn + dp * py) + vy * d2) + d1 * qy,
          ((oz * dn + dp * pz) + vz * d2) + d1 * qz);
    s->pos = np;
    s->vel = nv;
}

namespace {

// Vector of the path evaluator: the default constructor clears, copies go component by component.
struct PathVec {
    float x, y, z;
    PathVec() { x = 0.0f; y = 0.0f; z = 0.0f; }
    PathVec(float a, float b, float c) { x = a; y = b; z = c; }
    PathVec(const PathVec& o) { x = o.x; y = o.y; z = o.z; }
};

__forceinline PathVec operator*(const PathVec& v, float s) { return PathVec(v.x * s, v.y * s, v.z * s); }
__forceinline PathVec operator+(const PathVec& a, const PathVec& b) { return PathVec(a.x + b.x, a.y + b.y, a.z + b.z); }

// Weights of the start point, end point, start tangent and end tangent.
struct HermiteWeights { float p0, p1, t0, t1; };

// Position and velocity of the cubic Hermite segment of duration T at the parameter u.
__forceinline void EvaluateHermite(float u, float T, const PathVec& p0, const PathVec& p1,
                                   const PathVec& t0, const PathVec& t1, PathVec& pos, PathVec& vel)
{
    HermiteWeights b, d;                 // of the position, of the velocity
    const float u2 = u * u;
    const float u3 = u2 * u;
    const float twoU = u * 2.0f;
    const float k = (u3 - u2) - u2;
    b.t0 = k + u;
    d.p0 = u2 * 3.0f;                    // holds 3u^2 until the weight itself is known
    b.t1 = u3 - u2;
    b.p1 = u2 - b.t1 * 2.0f;
    b.p0 = 1.0f - b.p1;
    float& dt1 = d.t1;
    dt1 = d.p0 - twoU;
    d.t0 = dt1 - twoU + 1.0f;
    d.p1 = twoU - dt1 * 2.0f;
    d.p0 = -d.p1;
    b.t0 *= T;
    b.t1 *= T;
    const float dp0 = d.p0 / T;
    d.p1 /= T;
    pos = p0 * b.p0 + p1 * b.p1 + t0 * b.t0 + t1 * b.t1;
    vel = p0 * dp0 + p1 * d.p1 + t0 * d.t0 + t1 * dt1;
}

}  // namespace

// @ 0x00a79f60
bool SnapParticleToPath(HState* s, float dt, HKeyVec* keys, V3* defPos, V3* defTan, HXform* xf)
{
    const float now = s->time + dt;
    s->time = now;
    const float end = s->defaultEnd;
    if (now >= end)
        return false;

    HKey* const first = keys->mpBegin;
    HKey* const last = keys->mpEnd - 1;
    PathVec& pos = (PathVec&)s->pos;
    PathVec& vel = (PathVec&)s->vel;
    HKey* cur = first;
    while (cur < last && now >= cur->time)
        ++cur;

    PathVec p1((const PathVec&)cur->p);
    PathVec t1((const PathVec&)cur->t);
    float time1 = cur->time;
    if (time1 == 0.0f)
        time1 = end;
    else if (now > time1)
        return false;

    PathVec p0, t0;
    float time0;
    if (cur > first) {
        --cur;
        time0 = cur->time;
        p0 = (const PathVec&)cur->p;
        t0 = (const PathVec&)cur->t;
    } else {
        p0 = *(const PathVec*)defPos;
        t0 = *(const PathVec*)defTan;
        time0 = 0.0f;
    }

    const float T = time1 - time0;
    if (!(1e-6f >= T)) {
        const float u = (now - time0) / T;
        EvaluateHermite(u, T, p0, p1, t0, t1, pos, vel);
        ((GroundCoverTransform*)xf)->TransformVectorByMatrix((float*)&s->pos);
        ((Xform*)xf)->TransformDir((Vector3*)&s->vel);
    }
    return true;
}

// @ 0x00a7a3b0
void WriteSubF(void* stream, PathCmdStream* obj)
{
    ((StreamWriteFn)(*(void***)stream)[0x38 / 4])(stream, obj, 8);
    ((StreamWriteFn)(*(void***)stream)[0x38 / 4])(stream, &obj->mField08, 8);
    float v = obj->mField10;
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&v, 1, 0);
    v = obj->mField14;
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&v, 1, 0);
    v = obj->mField18;
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&v, 1, 0);
    Ser250((EA::IO::IStream*)stream, (const eastl::vector<float>*)&obj->mField1c);
    *(unsigned char*)&v = obj->mField30;
    EA::IO::StreamWrite((EA::IO::IStream*)stream, &v, 1);
}

// @ 0x00a7a450
void WriteSubG(void* stream, PathCmdTail* obj)
{
    Ser250((EA::IO::IStream*)stream, (const eastl::vector<float>*)obj);
    float v = obj->mField14;
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&v, 1, 0);
    v = obj->mField18;
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&v, 1, 0);
}

// @ 0x00a7a4a0
SwarmImpl::cPathState::~cPathState()
{
    void* p = mTimes.mpBegin;
    if (p != 0 && RefCountOf(p) != 0)
        operator delete[](p);
    p = mDeltaPositions.mpBegin;
    if (p != 0 && RefCountOf(p) != 0)
        operator delete[](p);
    p = mSpeeds.mpBegin;
    if (p != 0 && RefCountOf(p) != 0)
        operator delete[](p);
    p = mPositions.mpBegin;
    if (p != 0 && RefCountOf(p) != 0)
        operator delete[](p);
}

// @ 0x00a7a500
PathObj* __fastcall FUN_00a7a500(PathObj* self, void* dummy, volatile unsigned a, volatile unsigned b, volatile unsigned c)
{
    ((AppPropsFields*)self)->AppPropsFields::AppPropsFields();
    unsigned bv = b, cv = c;
    _ReadWriteBarrier();
    *(volatile void**)&self->mVtbl = (void*)vtbl_ArgScript_Path;
    *(volatile unsigned*)&self->mField34 = 0xad5c3612;
    _ReadWriteBarrier();
    self->mField38 = 0;
    self->mField3c = 0;
    self->mField40 = 0;
    self->mField4c = 0;
    self->mField50 = 0;
    self->mField54 = 0;
    self->mField60 = 0;
    self->mField64 = 0;
    self->mField68 = 0;
    self->mField74 = 0;
    self->mField78 = 0;
    self->mField7c = 0;
    self->mField88 = a;
    self->mField8c = bv;
    self->mField90 = cv;
    return self;
}

// @ 0x00a7a580
void SwarmImpl::cPathCommand::OnRegister(cIParser* parser, cState* state)
{
    mState = (cPathState*)state;
    cBlockCommandBase::OnRegister(parser, state);
    SetChildState((cState*)&mChildState);
    AddCommand(kPath_01554af8, new ("ArgScript/PathPoint", 0, 0, 0, 0) cPathPointCommand());
    AddCommand(kPath_01554b00, new ("ArgScript/PathDeltaPoint", 0, 0, 0, 0) cPathDeltaPointCommand());
    AddCommand(kPath_01554b08, new ("ArgScript/PathVelocity", 0, 0, 0, 0) cPathVelocityCommand());
    AddCommand(kPath_01554b10, new ("ArgScript/PathSpeed", 0, 0, 0, 0) cPathSpeedCommand());
    AddCommand(kPath_01554b18, new ("ArgScript/PathTime", 0, 0, 0, 0) cPathTimeCommand());
    AddCommand(kPath_01554b20, new ("ArgScript/PathDeltaTime", 0, 0, 0, 0) cPathDeltaTimeCommand());
    AddCommand(kPath_01554afc, new ("ArgScript/PathPointLong", 0, 0, 0, 0) cPathPointCommand());
    AddCommand(kPath_01554b04, new ("ArgScript/PathDeltaPointLong", 0, 0, 0, 0) cPathDeltaPointCommand());
    AddCommand(kPath_01554b0c, new ("ArgScript/PathVelocityLong", 0, 0, 0, 0) cPathVelocityCommand());
    AddCommand(kPath_01554b14, new ("ArgScript/PathSpeedLong", 0, 0, 0, 0) cPathSpeedCommand());
    AddCommand(kPath_01554b1c, new ("ArgScript/PathTimeLong", 0, 0, 0, 0) cPathTimeCommand());
    AddCommand(kPath_01554b24, new ("ArgScript/PathDeltaTimeLong", 0, 0, 0, 0) cPathDeltaTimeCommand());
}

// @ 0x00a7a8a0
__declspec(noinline) SwarmImpl::cPathCommand::cPathCommand(int a, bool* b, int c)
{
    (void)a; (void)b; (void)c;
}

// @ 0x00a7a8d0
void EA::Swarm::RegisterPathCommand(cBlockCommandBase* owner, int a, bool* b, int c)
{
    owner->AddCommand(kPath_01554af4, new ("ArgScript/Path", 0, 0, 0, 0) cPathCommand(a, b, c));
}

// @ 0x00a7a960
void* EA::Swarm::cResourceOverridesParam_Create(int n)
{
    int size = n * 0x10;
    uint32_t* p = (uint32_t*)operator new(size + 0x10, "Swarm/ResourceOverrides", 0, 0, 0, 0);
    uint32_t* q;
    if (p) {
        ((volatile uint32_t*)p)[1] = (int)kRefCountBaseVtbl;
        ((volatile uint32_t*)p)[2] = 0;
        ((volatile uint32_t*)p)[0] = (int)g_14582ec;
        ((volatile uint32_t*)p)[1] = (int)g_14188c0;
        q = p;
    } else {
        q = 0;
    }
    q[3] = (uint32_t)n;
    memset(q + 4, 0, (uint32_t)size);
    return q;
}

// @ 0x00a7a9d0
void SampleVec::DoInsertValue(cPathSample* position, const cPathSample& value)
{
    cPathSample* e = mpEnd;
    if (e != mpCapacity) {
        const cPathSample* v = &value;
        if (v >= position && v < e)
            v = v + 1;
        if (e) {
            e->pos.x = e[-1].pos.x; e->pos.y = e[-1].pos.y; e->pos.z = e[-1].pos.z;
            e->dir.x = e[-1].dir.x; e->dir.y = e[-1].dir.y; e->dir.z = e[-1].dir.z;
            e->dist  = e[-1].dist;
        }
        cPathSample* dst = mpEnd;
        cPathSample* src = dst - 1;
        while (src != position) {
            --src;
            --dst;
            *dst = *src;
        }
        *position = *v;
        mpEnd += 1;
        return;
    }
    uint32_t count = (uint32_t)(e - mpBegin);
    uint32_t newCap = count ? count * 2 : 1;
    cPathSample* p = newCap ? (cPathSample*)operator new(newCap * sizeof(cPathSample), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    cPathSample* oldBegin = mpBegin;
    cPathSample* mid = vec_copy(oldBegin, position, p);
    if (mid) {
        mid->pos.x = value.pos.x; mid->pos.y = value.pos.y; mid->pos.z = value.pos.z;
        mid->dir.x = value.dir.x; mid->dir.y = value.dir.y; mid->dir.z = value.dir.z;
        mid->dist  = value.dist;
    }
    cPathSample* oldEnd = mpEnd;
    cPathSample* ne = vec_copy(position, oldEnd, mid + 1);
    if (mpBegin && ((int*)mpBegin)[-1]) operator delete(mpBegin);
    mpBegin = p;
    mpEnd = ne;
    mpCapacity = p + newCap;
}

// A vector built from its three components.
struct cPathVector : Vector3 {
    cPathVector(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
inline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline void Subtract(Vector3& r, const Vector3& a, const Vector3& b)
{
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
}
inline void SubtractFrom(Vector3& v, const Vector3& o) { v.x -= o.x; v.y -= o.y; v.z -= o.z; }
inline Vector3 Scaled(const Vector3& v, const float& s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline float Length(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// The rotation half of the inverse transform: v times the transposed rotation.
inline Vector3 BackRotated(const Vector3& v, const cPathOpts* opts)
{
    float x = v.x;
    const Vector3& xAxis = opts->mRow0;
    const Vector3& yAxis = opts->mRow1;
    const Vector3& zAxis = opts->mRow2;
    Vector3 r;
    r.x = xAxis.x * x + xAxis.y * v.y + xAxis.z * v.z;
    r.y = yAxis.x * x + yAxis.y * v.y + yAxis.z * v.z;
    r.z = zAxis.x * x + zAxis.y * v.y + zAxis.z * v.z;
    return r;
}
inline void BackTransformVector(const cPathOpts* opts, Vector3& v)
{
    if (opts->mScale != 1.0f) {
        float inv = 1.0f / opts->mScale;
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
    if (opts->mFlags & 2)
        v = BackRotated(v, opts);
}

// @ 0x00a7ab40
void BuildPath(int count, Vector3* pts, float spdScale, cPathOpts* opts, SampleVec* out)
{
    out->erase(out->begin(), out->end());

    float dist = 0.0f;
    for (int i = 0; i < count; i++) {
        int prev = Max(i - 1, 0);
        int next = Min(i + 1, count - 1);
        cPathVector d(0.0f, 0.0f, 0.0f);
        Subtract(d, pts[next], pts[prev]);
        BackTransformVector(opts, d);
        float len = Length(d);

        cPathSample s;
        s.pos = pts[i];
        SubtractFrom(s.pos, opts->mOffset);
        BackTransformVector(opts, s.pos);
        if (len > g_13f11c8) {
            const Vector3 dir = Scaled(d, spdScale / len);
            s.dir = dir;
        } else {
            s.dir = kDefaultDir_16770dc;
        }
        if (i > 0) {
            const Vector3& last = pts[i - 1];
            const Vector3 step = Difference(pts[i], last);
            const float length = Length(step);
            const float time = length / spdScale;
            dist += time;
        }
        s.dist = dist;
        out->push_back(s);
    }
}

// @ 0x00a7af50
namespace SwarmImpl {
void cPathPointCommand::Execute(cArguments* args)
{
    mState->mPositions.push_back(mParser->ParseVector3(args->MainArguments(1)[0]));
}
}  // namespace SwarmImpl

// @ 0x00a7afc0
namespace SwarmImpl {
void cPathDeltaPointCommand::Execute(cArguments* args)
{
    Vector3 v = mParser->ParseVector3(((EA::ArgScript::cArguments*)args)->MainArguments(1)[0]);
    if (mState->mPositions.empty()) {
        mState->mPositions.push_back(v);
    } else {
        const Vector3& last = mState->mPositions.back();
        Vector3 t;
        t.x = last.x + v.x;
        t.y = last.y + v.y;
        t.z = last.z + v.z;
        mState->mPositions.push_back(t);
    }
}
}  // namespace SwarmImpl

// @ 0x00a7b0d0
namespace SwarmImpl {
void cPathVelocityCommand::Execute(cArguments* args)
{
    mState->mDeltaPositions.push_back(mParser->ParseVector3(args->MainArguments(1)[0]));
}
}  // namespace SwarmImpl

// @ 0x00a7b140
namespace SwarmImpl {
void cPathSpeedCommand::Execute(cArguments* args)
{
    float v = mParser->ParseFloat(args->MainArguments(1)[0]);
    mState->mSpeeds.push_back(v);
}
}  // namespace SwarmImpl

// @ 0x00a7b1a0
namespace SwarmImpl {
void cPathTimeCommand::Execute(cArguments* args)
{
    float v = mParser->ParseFloat(args->MainArguments(1)[0]);
    mState->mTimes.push_back(v);
}
}  // namespace SwarmImpl

// @ 0x00a7b200
namespace SwarmImpl {
void cPathDeltaTimeCommand::Execute(cArguments* args)
{
    float v = mParser->ParseFloat(((EA::ArgScript::cArguments*)args)->MainArguments(1)[0]);
    if (mState->mTimes.empty()) {
        mState->mTimes.push_back(0.0f);
        mState->mTimes.push_back(v);
    } else {
        float t = mState->mTimes.back() + v;
        mState->mTimes.push_back(t);
    }
}
}  // namespace SwarmImpl

// @ 0x00a7b2d0
void SwarmImpl::cPathCommand::Execute(cArguments* args)
{
    args->MainArguments(0);
    *mChildState.mTractor = args->HasFlag("tractor");
    mChildState.mPositions.erase(mChildState.mPositions.begin(), mChildState.mPositions.end());
    mChildState.mDeltaPositions.erase(mChildState.mDeltaPositions.begin(), mChildState.mDeltaPositions.end());
    mChildState.mSpeeds.erase(mChildState.mSpeeds.begin(), mChildState.mSpeeds.end());
    mChildState.mTimes.erase(mChildState.mTimes.begin(), mChildState.mTimes.end());
    mParser->StartBlock((cIBlockCommand*)this);
}

inline int Count(const Vec3Vec& v) { return (int)(v.mpEnd - v.mpBegin); }
inline int Count(const FloatVec& v) { return (int)(v.mpEnd - v.mpBegin); }
inline Vector3 ElementCopy(const Vec3Vec& v, int i) { return v.mpBegin[i]; }
inline void AppendVertex(VertexVec* out, const Vertex& v)
{
    Vertex* p = out->mpEnd;
    if (p < out->mpCapacity) {
        out->mpEnd = p + 1;
        if (p) {
            CopyVector(p->pos, v.pos);
            CopyVector(p->dir, v.dir);
            p->param = v.param;
        }
    } else {
        ((SampleVec*)out)->DoInsertValue((cPathSample*)p, (const cPathSample&)v);
    }
}

// @ 0x00a7b370
void PathBuilder::Build(bool skip)
{
    if (skip)
        return;
    int n = Count(mPoints);
    int nTan = Count(mTangents);
    int nWidth = Count(mWidths);
    int nParam = Count(mParams);

    if (nParam == 0) {
        if (nWidth == 1) {
            float total = 0.0f;
            for (int i = 1; i < n; ++i)
                total += Length(Difference(mPoints.mpBegin[i], mPoints.mpBegin[i - 1]));
            mParams.push_back(total / mWidths.mpBegin[0]);
            nParam = 1;
        } else {
            mParams.push_back(0.0f);
            float acc = 0.0f;
            for (int i = 1; i < n; ++i) {
                Vector3 d = Difference(mPoints.mpBegin[i], mPoints.mpBegin[i - 1]);
                float w = (mWidths.mpBegin[i - 1] + mWidths.mpBegin[i]) * 0.5f;
                if (w > 0.0f)
                    acc += Length(d) / w;
                mParams.push_back(acc);
            }
            nParam = n;
        }
    }

    if (nParam == 1 && n > 1) {
        float last = mParams.mpEnd[-1];
        float total = 0.0f;
        for (int i = 1; i < n; ++i)
            total += Length(Difference(mPoints.mpBegin[i], mPoints.mpBegin[i - 1]));
        mParams.mpBegin[0] = 0.0f;
        float acc = 0.0f;
        for (int i = 1; i < n; ++i) {
            acc += Length(Difference(mPoints.mpBegin[i], mPoints.mpBegin[i - 1]));
            mParams.push_back(acc / total * last);
        }
    }

    if (nWidth == 0 && nTan == 0) {
        float last = mParams.mpEnd[-1];
        float total = 0.0f;
        for (int i = 1; i < n; ++i)
            total += Length(Difference(mPoints.mpBegin[i], mPoints.mpBegin[i - 1]));
        if (last > 0.0f)
            mWidths.push_back(total / last);
        else
            mWidths.push_back(0.0f);
        nWidth = 1;
    }

    mpOut->erase(mpOut->mpBegin, mpOut->mpEnd);
    for (int i = 0; i < n; ++i) {
        Vertex v;
        v.pos = mPoints.mpBegin[i];
        const float param = mParams.mpBegin[i];
        v.param = param;
        if (nWidth > 0) {
            float w = (nWidth > 1) ? mWidths.mpBegin[i] : mWidths.mpBegin[0];
            int prev = Max(i - 1, 0);
            int next = Min(i + 1, n - 1);
            Vector3 d = Difference(mPoints.mpBegin[next], mPoints.mpBegin[prev]);
            float len = Length(d);
            if (len > g_13f11c8)
                v.dir = Scaled(d, w / len);
            else
                v.dir = kDefaultDir_16770dc;
        } else if (nTan > 0) {
            if (nTan > 1) v.dir = ElementCopy(mTangents, i); else v.dir = ElementCopy(mTangents, 0);
        }
        AppendVertex(mpOut, v);
    }
    *mpDone = true;
}
