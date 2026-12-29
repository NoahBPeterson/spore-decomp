// src/game/SPTerrain/_at_00fb0000.cpp -- terrain sphere quad helpers migrated from
// match/slices.  Every function keeps its `// @ 0x<va>` marker.
#include <math.h>
#include <string.h>
#include "sse_helpers.h"
#include "rw/graphics/CompiledState.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cImageData32.h"
#include "SP/cTerrainSphereDecal.h"
#include "SP/cTextureInstance.h"
#include "eastl/memory.h"
#include "EA/Variant.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// Functions whose source lives in other slices (kept as markers until moved):
// @ 0x00fb0730
// @ 0x00fb1c10
// @ 0x00fb2400
// @ 0x00fb2550
// @ 0x00fb2a40
// @ 0x00fb3040
// @ 0x00fb3320
// @ 0x00fb3880
// @ 0x00fb4a50
// @ 0x00fb4e10
// @ 0x00fb50d0
// @ 0x00fb6850
// @ 0x00fb78f0

#include "types.h"
#include <new>
extern int DAT_016d664c;                           // 0x016d664c

__declspec(noinline) double __fastcall FUN_00fb9aa0(int self);   // 0x00fb9aa0

// ---- the terrain quad, shared by the functions below ----
struct QuadDecal;
namespace s00fb1c10 { namespace SP {
class cTerrainSphere;
struct FaceUV {
    float u, v;
    FaceUV() {}
    FaceUV(float au, float av) : u(au), v(av) {}
    FaceUV(const FaceUV& o) : u(o.u), v(o.v) {}
    float& operator[](int i) { return (&u)[i]; }
};
inline FaceUV operator+(const FaceUV& a, const FaceUV& b) { return FaceUV(a.u + b.u, a.v + b.v); }
// The factor is read back through the subscript: it stays the left operand of both products, as in retail.
inline FaceUV operator*(float s, const FaceUV& a)
{
    FaceUV factor;
    factor[0] = s;
    return FaceUV(factor[0] * a.u, factor[0] * a.v);
}

struct Point_s00fb_2290 {
    float v[3];
    Point_s00fb_2290() {}
    Point_s00fb_2290(float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
    Point_s00fb_2290(const Point_s00fb_2290& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; }
};

struct MorphedPoint {
    Point_s00fb_2290 first;         // on the parent's coarser grid
    Point_s00fb_2290 second;        // on this quad's grid
    MorphedPoint(const Point_s00fb_2290& a, const Point_s00fb_2290& b) : first(a), second(b) {}
};
} }
namespace s00fb0730 {
struct Point {
    float x, y, z;
    Point() {}
    Point(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(const Point& p) { x = p.x; y = p.y; z = p.z; }
};
struct Range {
    float mMin, mMax;
    void Set(float low, float high) { mMin = low; mMax = high; }
};
struct Bounds {
    Point mMin, mMax;
    void Reset()
    {
        mMin = Point(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
        mMax = Point(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    }
    void Expand(const Point& p)
    {
        if (mMin.x > mMax.x) {
            mMin = p;
            mMax = p;
            return;
        }
        if (p.x < mMin.x) mMin.x = p.x;
        else if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        else if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        else if (p.z > mMax.z) mMax.z = p.z;
    }
};
}
namespace SP {
class cTerrainSphereQuad_s00fb_39b0 { public:
    s00fb1c10::SP::cTerrainSphere* mSphere;     // +0x00
    cTerrainSphereQuad_s00fb_39b0* mParent;     // +0x04
    cTerrainSphereQuad_s00fb_39b0* mChildren[4]; // +0x08
    int   mChunkRes;                // +0x18
    int   mFace;                    // +0x1c
    s00fb1c10::SP::FaceUV mFaceMin; // +0x20
    s00fb1c10::SP::FaceUV mFaceMax; // +0x28
    float mFaceScale;               // +0x30
    unsigned pad34[3];
    int   mAxisX;                   // +0x40
    int   mAxisY;                   // +0x44
    int   mAxisZ;                   // +0x48
    float mScaleX;                  // +0x4c
    float mScaleY;                  // +0x50
    float mScaleZ;                  // +0x54
    float mUVOffX;                  // +0x58
    float mUVOffY;                  // +0x5c
    float mUVScale;                 // +0x60
    unsigned pad64[2];
    bool  mAtmosphereQuad;          // +0x6c
    s00fb0730::Bounds mBounds;      // +0x70
    s00fb0730::Range mRadii;        // +0x88 distance from the sphere's center

    void ExpandBounds(float minRadius, float maxRadius);            // 0x00fb0730
    void  UpdateBoundsAndDraw(int mode);                            // 0x00fb0bd0
    void  TraverseSubdivided(int id, float* rect);                  // 0x00fb0d20
    void  ApplyFaceAxes();                                          // 0x00fb1b80
    s00fb1c10::SP::Point_s00fb_2290 SamplePosition(s00fb1c10::SP::FaceUV uv);   // 0x00fb1c10
    s00fb1c10::SP::Point_s00fb_2290 QuadPos(int ix, int iy);        // 0x00fb2290
    s00fb1c10::SP::MorphedPoint CalcMorphedPoint(int ix, int iy);   // 0x00fb2400
    __declspec(noalias) void BuildSpanMask(QuadDecal* pQuadDecal);  // 0x00fb2550
    unsigned char RebuildDecalIndices(unsigned int* pQuadDecal);    // 0x00fb3f10 (SPTerrainSphereQuad.cpp)
};
}

namespace SP {
struct Rec30;                      // 0x30-byte record
// @ 0x00fb2a40  copy [first, last) into dst, return the new end
Rec30* CopyRange30(Rec30* first, Rec30* last, Rec30* dst)
{
    int& a4 = *(int*)&first;
    int a8 = (int)last;
    int& a12 = *(int*)&dst;
    int t1005;
    int t1006;
    int t1008;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)20);
        t1006 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1005) - 16) = (float)(*(float*)((char*)(t1006) - 16));
                *(float*)((char*)(t1005) - 12) = (float)(*(float*)((char*)(t1006) - 12));
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
                *(float*)((char*)(t1005) + 4) = (float)(*(float*)((char*)(t1006) + 4));
                *(float*)((char*)(t1005) + 8) = (float)(*(float*)((char*)(t1006) + 8));
                *(float*)((char*)(t1005) + 12) = (float)(*(float*)((char*)(t1006) + 12));
                t1008 = (int)(*(int*)((char*)(t1006) + 16));
                *(int*)((char*)(t1005) + 16) = (int)(t1008);
                *(float*)((char*)(t1005) + 20) = (float)(*(float*)((char*)(t1006) + 20));
                *(float*)((char*)(t1005) + 24) = (float)(*(float*)((char*)(t1006) + 24));
            }
            a4 = (int)(a4 + (int)48);
            t1006 = (int)(t1006 + (int)48);
            a12 = (int)(a12 + (int)48);
            t1005 = (int)(t1005 + (int)48);
        } while (a4 != (int)(a8));
    }
    return (Rec30*)a12;
}
}

// ---- migrated from match/slices/s00fb0100/s00fb0100.cpp ----
namespace s00fb0100 {
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;

// ------------------------------------------------------------------ math types
struct Vector3_s00fb0100 { float x, y, z; };
struct Vector2_s00fb0100 { float x, y; };

// ------------------------------------------------- vertex record (0x28 bytes)
struct Vertex28;
struct Vertex28Head {
    float f0, f1, f2;
    __forceinline Vertex28Head& operator=(const Vertex28Head& o) {
        f0 = o.f0; f1 = o.f1; f2 = o.f2;
        return *this;
    }
};
struct Vertex28Body {
    float f3, f4, f5, f6, f7, f8;
    uint8 mFlag;
    __forceinline void copyFrom(const Vertex28* o);
};
struct Vertex28 {
    Vertex28Head head;       // +0x00
    Vertex28Body body;       // +0x0c
    __forceinline Vertex28& operator=(const Vertex28& o) {
        head = o.head;
        body.copyFrom(&o);
        return *this;
    }
};
__forceinline void Vertex28Body::copyFrom(const Vertex28* o) {
    f3 = o->body.f3; f4 = o->body.f4; f5 = o->body.f5;
    f6 = o->body.f6; f7 = o->body.f7; f8 = o->body.f8;
    mFlag = o->body.mFlag;
}

// --------------------------------------------------------- forward interfaces
// The scene object owned by *[this+0]: vtable slot 3 returns its map set, slot 4 the object
// FUN_00fb9aa0 takes (as its address).
struct QuadScene {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual SP::cTerrainMapSet* GetMapSet();
    virtual int                 GetDrawState();
};

// Ribbon source/vertex records: 0x30-byte source (three edge/tangent vectors and
// a second position) and 0x24-byte destination (interpolated position + frame).
struct RibbonSrc { Vector3_s00fb0100 posA, posB, normal, tangent; };
struct RibbonDst { Vector3_s00fb0100 pos, normal, tangent; };

// Buffer helpers the original calls out to (batch lock/flush).
extern "C" int  FUN_006dde90(int count, void** outBuffer, int* outOffset, int param);
extern "C" void FUN_006ddee0();

// --------------------------------------------------------------- quad object



// @ 0x00fb05e0
template <typename T>
struct GenIter_00fb05e0 {
    T* mpIterator;
    explicit GenIter_00fb05e0(T* p) : mpIterator(p) {}
    GenIter_00fb05e0(const GenIter_00fb05e0& o) : mpIterator(o.mpIterator) {}
    GenIter_00fb05e0& operator++() { ++mpIterator; return *this; }
    T& operator*() const { return *mpIterator; }
};
template <typename T>
inline bool operator!=(const GenIter_00fb05e0<T>& a, const GenIter_00fb05e0<T>& b) {
    return a.mpIterator != b.mpIterator;
}
GenIter_00fb05e0<Vertex28> CopyElems28Guard(
    GenIter_00fb05e0<const Vertex28> first,
    GenIter_00fb05e0<const Vertex28> last,
    GenIter_00fb05e0<Vertex28> dst)
{
    GenIter_00fb05e0<Vertex28> cur(dst);
    for (; first != last; ++first, ++cur) {
        if (&*cur) *cur = *first;
    }
    return cur;
}

// @ 0x00fb0650
void FillElems28(Vertex28* dst, uint32 count, const Vertex28* src)
{
    Vertex28* p = dst;
    for (; count > 0; --count, ++p)
        if (p) *p = *src;
}

struct QuadPoint
{
    float x;
    float y;
    __forceinline QuadPoint() {}
    __forceinline QuadPoint(float px, float py) : x(px), y(py) {}
};
__forceinline QuadPoint operator+(const QuadPoint& a, const QuadPoint& b) { return QuadPoint(a.x + b.x, a.y + b.y); }
__forceinline QuadPoint operator*(const QuadPoint& a, float s) { return QuadPoint(a.x * s, a.y * s); }

} // namespace s00fb0100
// @ 0x00fb0bd0
void SP::cTerrainSphereQuad_s00fb_39b0::UpdateBoundsAndDraw(int mode)
{
    using namespace s00fb0100;
    SP::cTerrainMapSet* mapSet = ((QuadScene*)mSphere)->GetMapSet();
    int                 draw   = ((QuadScene*)mSphere)->GetDrawState();

    float radius    = mapSet->mRadius;
    float maxHeight = mapSet->mMaxHeight;

    if (mAtmosphereQuad) {
        float scale = (float)(FUN_00fb9aa0(draw) * maxHeight + radius);
        ExpandBounds(scale, scale);
        return;
    }

    float invWidth = 1.0f / (mFaceMax.u - mFaceMin.u);
    int   n  = SseRoundToInt(invWidth);
    int   x  = SseRoundToInt(mFaceMin.u * invWidth);
    int   y  = SseRoundToInt(mFaceMin.v * invWidth);
    int   level = 0;
    for (; n > 1; n /= 2)
        ++level;

    float minHeight, height;
    mapSet->GetHeightRange(level, mFace, x, y, &minHeight, &height);

    if (mapSet->mWaterHeight > height)
        height = mapSet->mWaterHeight;

    ExpandBounds(minHeight * maxHeight + radius, height * maxHeight + radius);
}
// @ 0x00fb0d20
void SP::cTerrainSphereQuad_s00fb_39b0::TraverseSubdivided(int id, float* rect)
{
    using namespace s00fb0100;
    ::SP::cTerrainSphereQuad_s00fb_39b0* node = this;
    if (id != node->mFace)
        return;
    do
    {
        node->UpdateBoundsAndDraw(1);
        const QuadPoint center = (*(const QuadPoint*)&node->mFaceMin + *(const QuadPoint*)&node->mFaceMax) * 0.5f;
        if (center.x > rect[0])
        {
            if (center.y > rect[1] && node->mChildren[0])
                node->mChildren[0]->TraverseSubdivided(id, rect);
            if (center.y <= rect[3] && node->mChildren[2])
                node->mChildren[2]->TraverseSubdivided(id, rect);
        }
        if (!(center.x <= rect[2]))
            return;
        if (center.y > rect[1] && node->mChildren[1])
            node->mChildren[1]->TraverseSubdivided(id, rect);
        if (!(center.y <= rect[3]))
            return;
        node = node->mChildren[3];
    } while (node && id == node->mFace);
}

// ---- migrated from match/slices/s00fb1c10/s00fb1c10.cpp ----
namespace SP {
struct cCubeMapCoord;
template <class T> class cTerrainMap {          // SPTerrain/SPTerrainMap.cpp
public:
    float GetFloat(cCubeMapCoord const*);       // 0x00f8d620
};
}
namespace s00fb1c10 {
struct cCubeMapCoord_s00fb1c10 { float u, v; int face; };

namespace SP {

struct cTerrainMapU16 {                     // SP::cTerrainMap<unsigned short>
    __forceinline float GetFloat(cCubeMapCoord_s00fb1c10* c) {
        return ((::SP::cTerrainMap<unsigned short>*)this)->GetFloat((::SP::cCubeMapCoord const*)c);
    }
};

class cTerrainMapSet_s00fb1c10 { public:
    unsigned pad00[2];
    cTerrainMapU16* mHeightMap;   // +0x08
    unsigned pad0c[0x34 / 4 - 3];
    float mRadius;                              // +0x34
    float mMaxHeight;                           // +0x38
};

class cTerrainSphere { public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual cTerrainMapSet_s00fb1c10* GetMapSet();        // +0xc
    virtual void* GetInfo();                    // +0x10
};

// cube face -> axis permutation, 3 bytes per entry padded to 4, indexed by face >> 1
extern const unsigned char g_cubeAxes[][4];     // @ 0x01491094

static __forceinline Point_s00fb_2290 operator*(const Point_s00fb_2290& a, float s) { return Point_s00fb_2290(a.v[0] * s, a.v[1] * s, a.v[2] * s); }
__forceinline void CubeToSphere_s00fb_2290(float* out, int face, float qu, float qv, float h)
{
    const float a = qu * 2.0f - 1.0f;
    const float b = qv * 2.0f - 1.0f;
    const float scale = 1.0f / sqrtf(a * a + b * b + 1.0f);
    const unsigned char* const axes = g_cubeAxes[face >> 1];
    const float side = (face & 1) ? -scale : scale;
    Point_s00fb_2290 d;
    d.v[axes[0]] = side * a;
    d.v[axes[1]] = scale * b;
    d.v[axes[2]] = side;
    const Point_s00fb_2290 r = d * h;
    out[0] = r.v[0];
    out[1] = r.v[1];
    out[2] = r.v[2];
}
extern "C" const float g_01485720;                  // 0x01485720 (1.0f)
extern "C" const float g_013eb1bc;                  // 0x013eb1bc (-1.0f)
// Axis order per cube face (face >> 1): permutations of 0/1/2, three bytes per 4-byte entry.
extern "C" const unsigned char g_014910a0[][4];     // 0x014910a0

} }
namespace s00fb0730 {
struct FacePoint {
    float u, v;
    FacePoint() {}
    FacePoint(float au, float av) : u(au), v(av) {}
};
struct CubePoint {
    FacePoint uv;
    int face;
    CubePoint() {}
    CubePoint(float u, float v, int f) : uv(u, v), face(f) {}
};
static __forceinline Point CubeToSphere(const CubePoint& c)
{
    const float a = c.uv.u * 2.0f - 1.0f;
    const float b = c.uv.v * 2.0f - 1.0f;
    const float scale = 1.0f / sqrtf(a * a + b * b + 1.0f);
    const unsigned char* const axes = s00fb1c10::SP::g_cubeAxes[c.face >> 1];
    const float side = (c.face & 1) ? -scale : scale;
    Point d;
    (&d.x)[axes[0]] = side * a;
    (&d.x)[axes[1]] = scale * b;
    (&d.x)[axes[2]] = side;
    return d;
}
static __forceinline Point operator*(const Point& p, float s) { return Point(p.x * s, p.y * s, p.z * s); }
}
// @ 0x00fb0730  the box around the quad's corners, center and edge midpoints at both radii
void SP::cTerrainSphereQuad_s00fb_39b0::ExpandBounds(float minRadius, float maxRadius)
{
    using namespace s00fb0730;
    using s00fb1c10::SP::FaceUV;
    mRadii.Set(minRadius, maxRadius);
    CubePoint samples[9];
    samples[0] = CubePoint(mFaceMin.u, mFaceMin.v, mFace);
    samples[1] = CubePoint(mFaceMin.u, mFaceMax.v, mFace);
    samples[2] = CubePoint(mFaceMax.u, mFaceMin.v, mFace);
    samples[3] = CubePoint(mFaceMax.u, mFaceMax.v, mFace);
    const FaceUV mid = 0.5f * (mFaceMin + mFaceMax);
    samples[4] = CubePoint(mid.u, mid.v, mFace);
    samples[5] = CubePoint(mFaceMin.u, mid.v, mFace);
    samples[6] = CubePoint(mid.u, mFaceMin.v, mFace);
    samples[7] = CubePoint(mFaceMax.u, mid.v, mFace);
    samples[8] = CubePoint(mid.u, mFaceMax.v, mFace);
    Point high[9], low[9], directions[9];
    mBounds.Reset();
    for (int i = 0; i < 9; ++i) {
        directions[i] = CubeToSphere(samples[i]);
        low[i].Set(directions[i] * minRadius);
        high[i].Set(directions[i] * maxRadius);
        mBounds.Expand(low[i]);
        mBounds.Expand(high[i]);
    }
}
// @ 0x00fb1b80  derive the axis permutation and signs from the face id, refresh the uv transform
void SP::cTerrainSphereQuad_s00fb_39b0::ApplyFaceAxes()
{
    using namespace s00fb1c10::SP;
    int idx = mFace;
    const unsigned char* p = g_014910a0[idx >> 1];
    float one = g_01485720;
    float s = (idx & 1) ? g_013eb1bc : one;
    mAxisX = p[0];
    mAxisY = p[1];
    mAxisZ = p[2];
    float f[3] = { s, one, s };
    mScaleX = f[p[0]];
    mScaleY = f[p[1]];
    mScaleZ = f[p[2]];
    mUVOffX = mFaceMin.u;
    mUVOffY = mFaceMin.v;
    mUVScale = mFaceScale;
}
namespace s00fb1c10 { namespace SP {

inline const int& MinI(const int& a, const int& b) { return b < a ? b : a; }

// direction on the unit cube face (u, v in [0,1]) projected to the sphere, scaled by h
__forceinline void CubeToSphere(float* out, int face, float qu, float qv, float h)
{
    float a = qu * 2.0f - 1.0f;
    float b = qv * 2.0f - 1.0f;
    float inv = 1.0f / sqrtf(a * a + b * b + 1.0f);
    float s = inv;
    if (face & 1) s = -inv;
    const unsigned char* t = g_cubeAxes[face >> 1];
    float d[3];
    d[t[0]] = s * a;
    d[t[1]] = inv * b;
    d[t[2]] = s;
    out[0] = d[0] * h;
    out[1] = d[1] * h;
    out[2] = d[2] * h;
}

} }
namespace s00fb1c10 { namespace SP {
// Vector helpers for the blend below.
static __forceinline Point_s00fb_2290 PointSum(const Point_s00fb_2290& a, const Point_s00fb_2290& b)
{
    return Point_s00fb_2290(b.v[0] + a.v[0], b.v[1] + a.v[1], b.v[2] + a.v[2]);
}
static __forceinline Point_s00fb_2290 PointDifference(Point_s00fb_2290 a, const Point_s00fb_2290& b)
{
    Point_s00fb_2290 r;
    r.v[0] = a.v[0] - b.v[0];
    r.v[1] = a.v[1] - b.v[1];
    r.v[2] = a.v[2] - b.v[2];
    return r;
}
static __forceinline Point_s00fb_2290 PointScaled(const Point_s00fb_2290& a, float b)
{
    Point_s00fb_2290 r(a);
    r.v[0] *= b;
    r.v[1] *= b;
    r.v[2] *= b;
    return r;
}
// The point on the sphere below a cube face coordinate, at the given distance from the centre.
static __forceinline Point_s00fb_2290 SurfacePoint(const s00fb1c10::cCubeMapCoord_s00fb1c10& coord, float height)
{
    float a = coord.u * 2.0f - 1.0f;
    float b = coord.v * 2.0f - 1.0f;
    const float scale = 1.0f / sqrtf(a * a + b * b + 1.0f);
    const unsigned char* const axes = g_cubeAxes[coord.face >> 1];
    const float side = (coord.face & 1) ? -scale : scale;
    Point_s00fb_2290 d;
    d.v[axes[0]] = side * a;
    d.v[axes[1]] = scale * b;
    d.v[axes[2]] = side;
    return d * height;
}
} }
// @ 0x00fb1c10
// The quad's surface position at a face coordinate: the grid cell's corners are put on the sphere at
// their terrain height, and the triangle that holds the coordinate is interpolated.
s00fb1c10::SP::Point_s00fb_2290 SP::cTerrainSphereQuad_s00fb_39b0::SamplePosition(s00fb1c10::SP::FaceUV uv)
{
    using namespace s00fb1c10::SP;
    cTerrainMapSet_s00fb1c10* ms = mSphere->GetMapSet();
    mSphere->GetInfo();
    cTerrainMapU16* const map = ms->mHeightMap;
    const float base = ms->mRadius + 0.05f;
    const float range = ms->mMaxHeight;

    // face coordinate to grid cells
    uv[1] -= mFaceMin[1];
    const float inv = 1.0f / mFaceScale;
    uv[0] = (uv[0] - mFaceMin[0]) * inv;
    uv[1] *= inv;
    const float cells = (float)mChunkRes;
    uv[0] *= cells;
    uv[1] *= cells;
    const int ix = MinI(SseTruncToInt(uv[0]), mChunkRes - 1);
    const int iy = MinI(SseTruncToInt(uv[1]), mChunkRes - 1);
    const float column = (float)ix;
    const float row = (float)iy;
    const float tx = uv[0] - column;
    const float ty = uv[1] - row;

    s00fb1c10::cCubeMapCoord_s00fb1c10 q;
    Point_s00fb_2290 p0, p1, p2, p3;
    q.face = mFace;
    q.u = (mFaceScale * column) / (float)mChunkRes + mFaceMin.u;
    q.v = (mFaceScale * row) / (float)mChunkRes + mFaceMin.v;
    p0 = SurfacePoint(q, base + map->GetFloat(&q) * range);

    q.u = ((float)(ix + 1) * mFaceScale) / (float)mChunkRes + mFaceMin.u;
    p1 = SurfacePoint(q, base + map->GetFloat(&q) * range);

    q.v = ((float)(iy + 1) * mFaceScale) / (float)mChunkRes + mFaceMin.v;
    p2 = SurfacePoint(q, base + map->GetFloat(&q) * range);

    q.u = (mFaceScale * column) / (float)mChunkRes + mFaceMin.u;
    p3 = SurfacePoint(q, base + map->GetFloat(&q) * range);

    if (1.0f > tx + ty) {
        const Point_s00fb_2290 point = PointSum(PointSum(p0, PointScaled(PointDifference(p1, p0), tx)), PointScaled(PointDifference(p3, p0), ty));
        return point;
    }
    const float ry = 1.0f - ty;
    const float rx = 1.0f - tx;
    const Point_s00fb_2290 point = PointSum(PointSum(p2, PointScaled(PointDifference(p3, p2), rx)), PointScaled(PointDifference(p1, p2), ry));
    return point;
}
// @ 0x00fb2290  one grid corner of the quad, projected onto the sphere at the terrain height
s00fb1c10::SP::Point_s00fb_2290 SP::cTerrainSphereQuad_s00fb_39b0::QuadPos(int ix, int iy)
{
    using namespace s00fb1c10::SP;
    cTerrainMapSet_s00fb1c10* ms = mSphere->GetMapSet();
    mSphere->GetInfo();
    float radius = ms->mRadius;
    float range = ms->mMaxHeight;
    cTerrainMapU16* map = ms->mHeightMap;

    float qv = (float)iy;
    float qu = (float)ix;
    s00fb1c10::cCubeMapCoord_s00fb1c10 q;
    q.face = mFace;
    q.u = (qu * mFaceScale) / (float)mChunkRes + mFaceMin.u;
    q.v = (qv * mFaceScale) / (float)mChunkRes + mFaceMin.v;

    float h = (radius + 0.05f) + map->GetFloat(&q) * range;
    Point_s00fb_2290 point;
    CubeToSphere_s00fb_2290(point.v, q.face, q.u, q.v, h);
    return point;
}
// @ 0x00fb2400
// The two positions a grid vertex morphs between: the parent quad's coarser surface at the same
// face coordinates, and the quad's own corner. Vertices that both grids share have one position.
s00fb1c10::SP::MorphedPoint SP::cTerrainSphereQuad_s00fb_39b0::CalcMorphedPoint(int ix, int iy)
{
    using namespace s00fb1c10::SP;
    if (mParent != 0) {
        if (ix % 2 == 0 && iy % 2 == 0) {
            const Point_s00fb_2290 point = QuadPos(ix, iy);
            return MorphedPoint(point, point);
        }
        const FaceUV uv = mFaceMin + mFaceScale * ((1.0f / mChunkRes) * FaceUV(ix, iy));
        return MorphedPoint(mParent->SamplePosition(uv), QuadPos(ix, iy));
    }
    {
        const Point_s00fb_2290 point = QuadPos(ix, iy);
        return MorphedPoint(point, point);
    }
}
namespace s00fb1c10 { namespace SP {

// 0x30-byte record copied by the two helpers below (9 floats, a pointer-sized word, then 2 floats)
struct Rec30 {
    float f00, f04, f08, f0c, f10, f14, f18, f1c, f20;   // +0x00 .. +0x20
    void* p24;                                           // +0x24
    float f28, f2c;                                      // +0x28, +0x2c

    Rec30& operator=(const Rec30& o);                    // @ 0x00fb29f0
};

// @ 0x00fb29f0
Rec30& Rec30::operator=(const Rec30& o)
{
    f00 = o.f00; f04 = o.f04; f08 = o.f08; f0c = o.f0c; f10 = o.f10;
    f14 = o.f14; f18 = o.f18; f1c = o.f1c; f20 = o.f20;
    p24 = o.p24;
    f28 = o.f28; f2c = o.f2c;
    return *this;
}
}

} // namespace s00fb1c10

// ---- migrated from match/slices/s00fb2ac0/s00fb2ac0.cpp ----
extern "C" void* __cdecl UninitCopy8Destruct(void* first, void* last, void* dest) throw(...);   // 0x004763a0
extern "C" char DATA_013f09b4[];
extern "C" char DATA_013ebb38[];
namespace s00fb2ac0 {
// ---------------------------------------------------------------------------
// helpers / declarations
// ---------------------------------------------------------------------------
extern "C" const char kEastlAllocFile[];

struct E8  {
    float x, y;
    __forceinline E8& operator=(const E8& o) { x = o.x; y = o.y; return *this; }
};
struct Vec3_s00fb_2ac0 {
    float x, y, z;
    __forceinline Vec3_s00fb_2ac0(const Vec3_s00fb_2ac0& o) : x(o.x), y(o.y), z(o.z) {}
};
// A corner of a terrain quad.
struct Corner_s00fb_2ac0 {
    Vec3_s00fb_2ac0 mPosition;   // +0x00
    Vec3_s00fb_2ac0 mNormal;     // +0x0c
    Vec3_s00fb_2ac0 mTangent;    // +0x18
    int             mColor;      // +0x24
    float           mU, mV;      // +0x28
};
// 200-byte quad record: four corners, an id and a flag. Its copy constructor is the compiler's.
struct E200 {
    Corner_s00fb_2ac0 mCorners[4];   // +0x00
    int  mId;                        // +0xc0
    char mFlag;                      // +0xc4
};

struct E48 {
    unsigned d[12];
    E48* Assign(const E48* src);   // 0x00fb29f0 (Rec30 operator=)
};
struct E16 { unsigned d[4]; };
struct E400 { unsigned d[0x64]; };
struct E40 { unsigned d[10]; };
struct E28 { unsigned d[7]; };

// generic vector of trivially-copyable elements
const int kWords200 = (int)(sizeof(E200) / sizeof(int));

struct Vec200 {
    E200* begin;
    E200* end;
    E200* cap;
    E200* erase(E200* first, E200* last);
    void  insert(E200* position, unsigned n, const E200* value);
};

// 40-byte element vector (GlyphDisplayEntry)
struct Vec40 {
    E40*  begin;
    E40*  end;
    E40*  cap;
    E40*  erase(E40* first, E40* last);
};

// 8-byte element vector with allocator
struct Vec8 {
    E8*         begin;
    E8*         end;
    E8*         cap;
    const char* mAllocName;
    E8*         mFixed;
    void  insert(E8* position, const E8* value);
};

// 40-byte element vector used by the original insert helper family
struct Vec28 {
    E28*  begin;
    E28*  end;
    E28*  cap;
    void  insert(E28* position, unsigned n, const E28* value);
};

// 48-byte element vector
struct Vec48 {
    E48*  begin;
    E48*  end;
    E48*  cap;
    void  reserve(unsigned n);
    void  insert(E48* position, const E48* value);
};

struct FaceQuad {
    char  pad0[8];
    void* child[4];     // +0x08
    char  pad18[0x91 - 0x18];
    char  dirty;        // +0x91
    char  pad92[0x154 - 0x92];
    E16*  begin;        // +0x154
    E16*  end;          // +0x158
    char  pad15c[0x168 - 0x15c];
    unsigned maskA;     // +0x168
    unsigned maskB;     // +0x16c
    void  remove(int id);
};

struct Viewer;
struct Stats { char pad[0x2c]; };

// external helpers used by the render walk
void __cdecl   F48a60();
void __stdcall F7c3d30(void* a, void* b, void* c, void* d);
void __cdecl   F777ae0(int a, void* b, int c);
void __stdcall Faef10(unsigned a, void* b, int c, unsigned d);

E8*   __cdecl UninitCopy8Destruct(E8* first, E8* last, E8* dst);
E28*  __cdecl CopyElems28(E28* first, E28* last, E28* dst);
E28*  __cdecl FillElems28(E28* dst, unsigned n, const E28* val);
void  __cdecl MoveElems28(E28* first, E28* last, E28* dst);
E48*  __cdecl CopyE48(E48* first, E48* last, E48* dst);
extern "C" void __cdecl DestroyIndexBufferEntry(void* p) throw(...);   // 0x00762a30

// element of the 8-entry raster-state table built on the stack by the render walk
struct MeshHolder {
    unsigned d[4];
    MeshHolder();    // 0x00faed90 (cTerrainMeshListHolder ctor)
    void Clear();    // 0x00fc2830 (RasterState::Clear)
};

struct Renderer {
    int walk(Viewer* v, int a, Stats* s);
    void BuildFaceTransform(void* arg);                     // 0x00fb1780
    void FUN_00faf4e0(int type, MeshHolder* out, unsigned v);   // 0x00faf4e0
};

struct Clip { char pad[0x14]; int id; void* obj; };
struct RenderNode { char pad[0x154]; };


// eastl::generic_iterator: uninitialized_copy hands its elements over through one.
template <typename T>
struct GenericIterator_s00fb_2ac0 {
    T* mpIterator;
    explicit GenericIterator_s00fb_2ac0(T* p) : mpIterator(p) {}
    GenericIterator_s00fb_2ac0(const GenericIterator_s00fb_2ac0& o) : mpIterator(o.mpIterator) {}
    GenericIterator_s00fb_2ac0& operator++() { ++mpIterator; return *this; }
    T& operator*() const { return *mpIterator; }
};
template <typename T>
inline bool operator!=(const GenericIterator_s00fb_2ac0<T>& a, const GenericIterator_s00fb_2ac0<T>& b) {
    return a.mpIterator != b.mpIterator;
}
// @ 0x00fb2ac0
GenericIterator_s00fb_2ac0<E200> UninitializedCopy200(GenericIterator_s00fb_2ac0<const E200> first, GenericIterator_s00fb_2ac0<const E200> last, GenericIterator_s00fb_2ac0<E200> dst)
{
    GenericIterator_s00fb_2ac0<E200> cur(dst);
    for (; first != last; ++first, ++cur)
        ::new((void*)&*cur) E200(*first);
    return cur;
}

// @ 0x00fb2ca0
void __cdecl Fill200(E200* dst, unsigned count, const E200* src)
{
    E200* p = dst;
    for (; count > 0; --count, ++p)
        ::new((void*)p) E200(*src);
}
// ---------------------------------------------------------------------------
// 0x00fb2e70  copy_backward over [first,last) into result
// ---------------------------------------------------------------------------
// @ 0x00fb2e70
E200* __cdecl CopyB200(E200* first, E200* last, E200* result, E200* dummy)
{
    (void)dummy;
    if (first != last) {
        do {
            ::new((void*)result) E200(*first);
            ++first;
            ++result;
        } while (first != last);
    }
    return result;
}

// @ 0x00fb3320
void Vec8::insert(E8* position, const E8* value)
{
    E8* finish = end;
    if (finish != cap) {
        const E8* val = value;
        if (val >= position && val < finish)
            ++val;
        if (finish != 0) {
            float* src = (float*)(finish - 1);
            finish->x = src[0];
            finish->y = src[1];
        }
        int* dst = (int*)end;
        int* from = dst - 2;
        if (from != (int*)position) {
            do {
                from -= 2;
                int a = from[0];
                dst -= 2;
                dst[0] = a;
                int b = from[1];
                dst[1] = b;
            } while (from != (int*)position);
        }
        ((int*)position)[0] = ((const int*)val)[0];
        ((int*)position)[1] = ((const int*)val)[1];
        ++end;
        return;
    }

    int count = (int)(finish - begin);
    int newCount = (unsigned)count > 0 ? count * 2 : 1;
    E8* newBegin = newCount ? (E8*)operator new[](newCount * sizeof(E8), DATA_013f09b4, 0, 0, DATA_013ebb38, 209) : 0;
    E8* mid = (E8*)::UninitCopy8Destruct(begin, position, newBegin);
    if (mid != 0) {
        mid->x = value->x;
        mid->y = value->y;
    }
    E8* newEnd = (E8*)::UninitCopy8Destruct(position, end, mid + 1);
    if (begin != 0 && begin != mFixed)
        operator delete[](begin);
    begin = newBegin;
    end = newEnd;
    cap = newBegin + newCount;
}

// ---------------------------------------------------------------------------
// 0x00fb3430  vector<E28>::insert(position, n, value)
// ---------------------------------------------------------------------------
// 0x28-byte element: nine floats and a byte.
struct InsertElem28 {
    float a, b, c, d, e, f, g, h, i;
    unsigned char mFlag;
    InsertElem28(const InsertElem28& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g), h(o.h), i(o.i), mFlag(o.mFlag) {}
};
struct InsertVec28 { InsertElem28 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter28 { InsertElem28* mpCurrent; InsertIter28() : mpCurrent(0) {} };
struct InsertTag28 {};
InsertIter28 InsertUninitCopy(const InsertElem28* first, const InsertElem28* last, InsertElem28* dest, InsertTag28);   // 0x00fb05e0
void InsertUninitFillN(InsertElem28* dest, unsigned n, const InsertElem28* value, InsertTag28);   // 0x00fb0650
} extern "C" void FUN_00fb3210(); extern "C" void FUN_00952790(); namespace s00fb2ac0 {   // SPTerrain/SmallFunctions3.cpp, UTFSpore_Win32/SmallFunctions3.cpp
__forceinline void ShiftTerrainRecords(InsertElem28* first, InsertElem28* last, InsertElem28* destEnd) {   // 0x00fb3210
    ((void (__cdecl*)(InsertElem28*, InsertElem28*, InsertElem28*))&FUN_00fb3210)(first, last, destEnd);
}
__forceinline void InsertFill(InsertElem28* first, InsertElem28* last, const InsertElem28* value) {   // 0x00952790
    ((void (__cdecl*)(InsertElem28*, InsertElem28*, const InsertElem28*))&FUN_00952790)(first, last, value);
}
InsertElem28* InsertUninitMove(InsertElem28* first, InsertElem28* last, InsertElem28* dest);   // 0x00fb06b0
static __forceinline InsertElem28* UninitCopyTail(InsertElem28* first, InsertElem28* last, InsertElem28* dest)
{
    InsertTag28 tag;
    const InsertIter28 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem28* dest, unsigned n, const InsertElem28* value)
{
    InsertTag28 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem28* UninitMoveTail(InsertElem28* first, InsertElem28* last, InsertElem28* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues28(InsertVec28* v, InsertElem28* position, unsigned n, const InsertElem28& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem28 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem28* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                ShiftTerrainRecords(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem28* const pNewData = nNewSize ? (InsertElem28*)operator new[](nNewSize * sizeof(InsertElem28), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        InsertElem28* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00fb3430
void Vec28::insert(E28* position, unsigned n, const E28* value)
{
    InsertValues28((InsertVec28*)this, (InsertElem28*)position, n, *(const InsertElem28*)value);
}

// ---------------------------------------------------------------------------
// 0x00fb39b0  vector<E200>::insert(position, n, value)
// ---------------------------------------------------------------------------
// The same helpers for the 200-byte quad record.
struct InsertIter200 { E200* mpCurrent; InsertIter200() : mpCurrent(0) {} };
InsertIter200 InsertUninitCopy(const E200* first, const E200* last, E200* dest, InsertTag28);   // 0x00fb2ac0
void InsertUninitFillN(E200* dest, unsigned n, const E200* value, InsertTag28);   // 0x00fb2ca0
} namespace SP { void* ShiftTerrainRecords(void*, void*, void*); } namespace s00fb2ac0 {
__forceinline void ShiftTerrainRecords(E200* first, E200* last, E200* destEnd) {   // 0x00faf100
    ::SP::ShiftTerrainRecords(first, last, destEnd);
}
void InsertFill(E200* first, E200* last, const E200* value);   // 0x00fb05b0
E200* InsertUninitMove(E200* first, E200* last, E200* dest);   // 0x00fb2e70
static __forceinline E200* UninitCopyTail(E200* first, E200* last, E200* dest)
{
    InsertTag28 tag;
    const InsertIter200 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(E200* dest, unsigned n, const E200* value)
{
    InsertTag28 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline E200* UninitMoveTail(E200* first, E200* last, E200* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues(Vec200* v, E200* position, unsigned n, const E200& value)
{
    if (n <= (unsigned)(v->cap - v->end)) {
        if (n > 0) {
            const E200 temp = value;
            const unsigned nExtra = (unsigned)(v->end - position);
            E200* const pEnd = v->end;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->end += n;
                ShiftTerrainRecords(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->end += n - nExtra;
                UninitCopyTail(position, pEnd, v->end);
                v->end += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->end - v->begin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        E200* const pNewData = nNewSize ? (E200*)operator new[](nNewSize * sizeof(E200), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        E200* pNewEnd = UninitMoveTail(v->begin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->end, pNewEnd + n);
        if (v->begin && ((const int*)v->begin)[-1] != 0)
            operator delete[](v->begin);
        v->begin = pNewData;
        v->end = pNewEnd;
        v->cap = pNewData + nNewSize;
    }
}

// @ 0x00fb39b0
void Vec200::insert(E200* position, unsigned n, const E200* value)
{
    InsertValues(this, position, n, *value);
}

// ---------------------------------------------------------------------------
// 0x00fb3660  FaceQuad::remove(id)
// ---------------------------------------------------------------------------
// The layers of a quad: an id, an object and the 64 cells the layer touches.
struct QuadLayer
{
    int   mId;
    void* mObject;
    unsigned __int64 mCells;
};
static __forceinline QuadLayer* CopyLayers(QuadLayer* first, QuadLayer* last, QuadLayer* out)
{
    for (; first != last; ++out, ++first)
        *out = *first;
    return out;
}
struct QuadLayers
{
    QuadLayer* mpBegin;
    QuadLayer* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline QuadLayer& operator[](int i) { return mpBegin[i]; }
    __forceinline QuadLayer* erase(QuadLayer* position)
    {
        if (position + 1 < mpEnd)
            CopyLayers(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
};
struct LayeredQuad
{
    char         m_pad00[8];
    LayeredQuad* mpChildren[4];  // +0x08
    char         m_pad18[0x79];
    char         mChanged;       // +0x91
    char         m_pad92[0xc2];
    QuadLayers   mLayers;        // +0x154
    char         m_pad15c[0xc];
    unsigned __int64 mCells;   // +0x168
};

// @ 0x00fb3660
void FaceQuad::remove(int id)
{
    LayeredQuad* const quad = (LayeredQuad*)this;
    unsigned __int64 cells = 0;
    const int count = quad->mLayers.size();
    for (int i = 0; i < count; ++i)
    {
        if (quad->mLayers[i].mId == id)
        {
            for (int c = 0; c < 4; ++c)
                if (quad->mpChildren[c])
                    ((FaceQuad*)quad->mpChildren[c])->remove(id);

            if (quad->mLayers[i].mObject)
            {
                DestroyIndexBufferEntry(quad->mLayers[i].mObject);
                quad->mLayers[i].mObject = 0;
            }

            for (int rest = i + 1; rest < count; ++rest)
                cells |= quad->mLayers[rest].mCells;

            if (quad->mCells != cells)
            {
                quad->mCells = cells;
                quad->mChanged = 1;
            }
            quad->mLayers.erase(&quad->mLayers[i]);
            return;
        }
        cells |= quad->mLayers[i].mCells;
    }
}

// ---------------------------------------------------------------------------
// 0x00fb37d0  vector<E48>::reserve(n)
// ---------------------------------------------------------------------------
// @ 0x00fb37d0
void Vec48::reserve(unsigned n)
{
    int space = (int)((char*)cap - (char*)begin);
    int used = space / (int)sizeof(E48);
    if (n <= (unsigned)used) return;
    E48* nb = n ? (E48*)operator new[](n * sizeof(E48), "Simulator", 0, 0,
                                   kEastlAllocFile, 0xd1) : 0;
    E48* ne = CopyE48(begin, end, nb);
    if (begin && *(int*)((char*)begin - 4))
        operator delete[](begin);
    space = (int)((char*)end - (char*)begin);
    used = space / (int)sizeof(E48);
    begin = nb;
    end = nb + used;
    cap = nb + n;
    (void)ne;
}

// @ 0x00fb3880
void Vec48::insert(E48* position, const E48* value)
{
    int pa8;
    int t1002;
    int t1003;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1033;
    int t1040;
    int t1069;
    int t17;
    int t1042;
    int t1044;
    int t1047;
    int t1049;
    int t1050;
    int t1053;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
    int t36;
    int t1070;
    int t1072;
    t1002 = (int)this;
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = (int)value;
        if ((unsigned int)(pa8) >= (unsigned int)((int)position)) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)48);
            }
        }
        if (t1003 != (int)0) {
            *(s00fb1c10::SP::Rec30*)t1003 = *(const s00fb1c10::SP::Rec30*)(t1003 - 48);
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-48));
        if (t1015 != (int)position) {
            do {
                t1015 = (int)(t1015 - (int)48);
                t1014 = (int)(t1014 - (int)48);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)48));
            } while (t1015 != (int)position);
        }
        t1023 = (int)((int)position);
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)48));
        *(int*)((char*)(t1002) + 4) += (int)48;
        return;
    }
    t1033 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1040 = (int)(t1033 / (int)48);
    if (t1040 != (int)0) {
        t1069 = (int)(t1040 + t1040);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t17 = (int)(t1069 * (int)2);
        t1042 = (int)(t1069 + t17);
        t1044 = (int)operator new[]((int)(t1042) * 16, "Simulator", 0, 0, kEastlAllocFile, 209);
        t1047 = (int)(t1044);
    } else {
        t1047 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1002)));
    t1050 = (int)CopyE48((E48*)t1049, position, (E48*)t1047);
    t1053 = (int)(t1050);
    if (t1053 != (int)0) {
        t1055 = (int)(t1053);
        *(s00fb1c10::SP::Rec30*)t1055 = *(const s00fb1c10::SP::Rec30*)value;
    }
    t1059 = (int)(*(int*)((char*)(t1002) + 4));
    t1060 = (int)(t1053 + (int)48);
    t1061 = (int)CopyE48(position, (E48*)t1059, (E48*)t1060);
    t1064 = (int)(t1061);
    { int old = *(int*)t1002; if (old != 0 && *(int*)(old - 4) != 0) operator delete[]((void*)old); }
    t36 = (int)(t1069 * (int)2);
    t1070 = (int)(t1069 + t36);
    *(int*)((char*)(t1002)) = (int)(t1047);
    t1072 = (int)(((int)(t1070) * 16) + t1047);
    *(int*)((char*)(t1002) + 4) = (int)(t1064);
    *(int*)((char*)(t1002) + 8) = (int)(t1072);
}

} // namespace s00fb2ac0

// ---- migrated from match/slices/s00fb39b0/s00fb39b0.cpp ----
namespace s00fb39b0 {
// ---------------------------------------------------------------------------
} extern "C" void __cdecl DestroyIndexBufferEntry(void* p) throw(...);   // 0x00762a30
namespace s00fb43b0 { void __fastcall FUN_00fb5090(int* self); }   // 0x00fb5090
namespace s00fb39b0 {

// 16-byte trivially-copyable element of the +0x154 vector; +4 holds an owned object.
struct Elem16 { int a; int b; int c; int d; };

// ---
// What the tree node owns: 16-byte slots, each with an object of its own.
struct OwnedSlot
{
    int m_00;
    int mObject;
    int m_08;
    int m_0c;
    __forceinline ~OwnedSlot() {}
};
static __forceinline OwnedSlot* CopySlots(OwnedSlot* first, OwnedSlot* last, OwnedSlot* out)
{
    for (; first != last; ++out, ++first)
        *out = *first;
    return out;
}
static __forceinline void DestroySlots(OwnedSlot* first, OwnedSlot* last)
{
    for (; first < last; ++first)
        first->~OwnedSlot();
}
struct OwnedSlots
{
    OwnedSlot* mpBegin;
    OwnedSlot* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline OwnedSlot& operator[](int i) { return mpBegin[i]; }
    __forceinline void erase(OwnedSlot* first, OwnedSlot* last)
    {
        OwnedSlot* const position = CopySlots(last, mpEnd, first);
        DestroySlots(position, mpEnd);
        mpEnd -= last - first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct PoolBlock { int m_00; int m_04; PoolBlock* mpPrev; PoolBlock* mpNext; };
struct BlockPool
{
    int        m_00;
    PoolBlock* mpFree;
    int        mUsed;
    __forceinline void Free(PoolBlock* block)
    {
        mpFree->mpPrev = block;
        block->mpPrev = 0;
        block->mpNext = mpFree;
        --mUsed;
        mpFree = block;
    }
};
struct TreeOwner { char m_pad[0xa4c]; BlockPool* mpPool; };
struct TreeNode
{
    TreeOwner* mpOwner;        // +0x00
    int        m_04;
    int        mActive;        // +0x08
    char       m_pad0c[0x88];
    PoolBlock* mpBlock;        // +0x94
    char       m_pad98[0xbc];
    OwnedSlots mSlots;         // +0x154
    char       m_pad15c[0x14];
    void*      mpData;         // +0x170
};

// @ 0x00fb3e20
// ---
// Clear the vector of 16-byte elements at +0x154 (releasing each element's +4 pointer object),
// rewind its end, free the +0x170 block and hand the +0x94 pool block back to the allocator's
// free list.
extern "C" void __fastcall FUN_00fb3e20(int self)
{
    TreeNode* const node = (TreeNode*)self;
    if (node->mActive)
        s00fb43b0::FUN_00fb5090((int*)self);

    const int count = node->mSlots.size();
    for (int i = 0; i < count; ++i)
    {
        if (node->mSlots[i].mObject)
        {
            DestroyIndexBufferEntry((void*)node->mSlots[i].mObject);
            node->mSlots[i].mObject = 0;
        }
    }
    node->mSlots.clear();

    if (node->mpData)
    {
        operator delete[](node->mpData);
        node->mpData = 0;
    }
    if (node->mpBlock)
        node->mpOwner->mpPool->Free(node->mpBlock);
    node->mpBlock = 0;
}

// ---------------------------------------------------------------------------
struct MemManager { void FUN_00fa2620(int a, int b); };            // 0x00fa2620

// ---
// @ 0x00fb4340
// ---
// Destructor: drop the global instance count and release the three owned buffers (each guarded
// by the allocator's 4-byte size prefix at -4).
extern "C" void __fastcall FUN_00fb4340(int self)
{
    void* p;

    DAT_016d664c = DAT_016d664c - 1;

    p = *(void**)(self + 0x1a0);
    if (p != 0 && *(int*)((char*)p - 4) != 0) {
        operator delete[](p);
    }

    ((MemManager*)(self + 0x18c))->FUN_00fa2620(*(int*)(self + 0x18c), *(int*)(self + 0x190));

    p = *(void**)(self + 0x18c);
    if (p != 0 && *(int*)((char*)p - 4) != 0) {
        operator delete[](p);
    }

    p = *(void**)(self + 0x154);
    if (p != 0 && *(int*)((char*)p - 4) != 0) {
        operator delete[](p);
    }
}

} // namespace s00fb39b0

// Retail layout of the quad as its initializer writes it (SP/cTerrainSphereQuad.h places the members
// from +0x34 on differently); fields are named only where the code gives them a meaning.
// The initializer's vector types: pairs are zeroed, the three-float vectors are built from one value and assigned.
struct QuadVec2 { float x, y; };
struct QuadVec3 {
    float x, y, z;
    QuadVec3() {}
    explicit QuadVec3(float f) : x(f), y(f), z(f) {}
};
struct QuadInit_s00fb4c90 {
    int m0;                     // +0x00
    int m4;                     // +0x04
    int m8[4];                  // +0x08
    int m18;                    // +0x18
    int m1c;                    // +0x1c
    QuadVec2 mMin;              // +0x20
    QuadVec2 mMax;              // +0x28
    float m30;                  // +0x30
    QuadVec3 mUp;               // +0x34
    char pad40[0x64 - 0x40];
    float m64;                  // +0x64
    float m68;                  // +0x68
    bool m6c;                   // +0x6c
    QuadVec3 mBoundsMin;        // +0x70 bounding box, empty at first
    QuadVec3 mBoundsMax;        // +0x7c
    float m88;                  // +0x88
    float m8c;                  // +0x8c
    bool m90;                   // +0x90
    bool m91;                   // +0x91
    int m94, m98, m9c, ma0;     // +0x94 .. +0xa0
    char padA4[0x154 - 0xa4];
    int m154[3];                // +0x154
    char pad160[0x168 - 0x160];
    int m168, m16c, m170, m174, m178;
    char pad17c[0x18c - 0x17c];
    int m18c, m190, m194;
    char pad198[0x1a0 - 0x198];
    int m1a0, m1a4, m1a8;

    QuadInit_s00fb4c90* Construct();   // 0x00fb4c90
};
extern "C" const float g_014910f0;                  // 0x014910f0 FLT_MAX
extern const QuadVec3 g_015b1544;                   // 0x015b1544 the up vector (0, 0, 1)
extern int DAT_016d6650;                            // 0x016d6650
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" const float g_01485720;                  // 0x01485720 (1.0f)

// @ 0x00fb4c90
// The barriers mark where retail stops moving stores; without them cl sinks the bounds stores below the zeroed members.
QuadInit_s00fb4c90* QuadInit_s00fb4c90::Construct()
{
    _ReadWriteBarrier();
    m0 = 0;
    m4 = 0;
    m18 = 0;
    m1c = 0;
    mMin.x = 0.0f;
    mMin.y = 0.0f;
    float one = g_01485720;
    mMax.x = 0.0f;
    mMax.y = 0.0f;
    m30 = one;
    mUp.x = g_015b1544.x;
    mUp.y = g_015b1544.y;
    mUp.z = g_015b1544.z;
    float big = g_014910f0;
    m6c = false;
    m64 = 0.0f;
    m68 = 0.0f;
    _ReadWriteBarrier();
    mBoundsMin = QuadVec3(big);
    mBoundsMax = QuadVec3(-3.402823466e+38f);
    m90 = false;
    m91 = false;
    m94 = 0;
    m98 = 0;
    m9c = 0;
    ma0 = 0;
    m88 = 0.0f;
    m8c = 0.0f;
    _ReadWriteBarrier();
    m154[0] = 0;
    m154[1] = 0;
    m154[2] = 0;
    m168 = 0;
    m16c = 0;
    m170 = 0;
    m174 = 0;
    m178 = 0;
    m18c = 0;
    m190 = 0;
    m194 = 0;
    m1a0 = 0;
    m1a4 = 0;
    m1a8 = 0;
    m8[0] = 0;
    m8[1] = 0;
    m8[2] = 0;
    m8[3] = 0;
    int count = DAT_016d664c + 1;
    if (DAT_016d6650 <= count)
        DAT_016d6650 = count;
    DAT_016d664c = count;
    return this;
}

// ---- migrated from match/slices/s00fb43b0/s00fb43b0.cpp ----
namespace s00fb43b0 {
struct DecalRec { char bytes[0x10]; };

struct SphQuad {
    char pad00[0x1c];
    int mFace;                          // +0x1c
    char pad20[0x20 - 0x1c];
    float mMinX;                        // +0x20
    float mMinY;                        // +0x24
    float mMaxX;                        // +0x28
    float mMaxY;                        // +0x2c
    char pad30[0x68 - 0x30];
    unsigned int m68;                   // +0x68
    char pad6c[0x70 - 0x6c];
    int m70;                            // +0x70
    char pad74[0x80 - 0x74];
    int mDecalBegin;                    // +0x80
    int mDecalEnd;                      // +0x84
    char pad88[0x154 - 0x88];
    DecalRec* mDecalsBegin;             // +0x154
    DecalRec* mDecalsEnd;               // +0x158

    void FUN_00fb4c10(unsigned int n);                  // 0x00fb4c10
    void FUN_00fb4e10(int* owner, int arg3, unsigned int arg4,
                      int* p5, int* p6, int arg7);      // 0x00fb4e10
    bool FUN_00fb3f10(DecalRec* d);                     // 0x00fb3f10 (RebuildDecalIndices)
};

// vector-of-200-byte-element helpers (__thiscall on the same vector: ecx is passed through).
} namespace s00fb2ac0 { struct Fb39b0Ops {
    s00fb2ac0::E200 *erase(s00fb2ac0::E200 *a, s00fb2ac0::E200 *b);                          // 0x00fb3240 (erase)
}; } namespace s00fb43b0 { using ::s00fb2ac0::Fb39b0Ops;
// __thiscall image callees: MSVC 7.1 rejects __thiscall on free functions, so declare them as
// members of a holder whose qualified names still end with the target identifiers.
// @ 0x00fb4c10
void SphQuad::FUN_00fb4c10(unsigned int n)
{
    int* self = (int*)this;
    char buf[200];
    if (n > (unsigned int)((self[1] - self[0]) / 200)) {
        ((s00fb2ac0::Vec200*)this)->insert((s00fb2ac0::E200*)self[1], n - (self[1] - self[0]) / 200, (s00fb2ac0::E200*)buf);
    } else {
        ((Fb39b0Ops*)this)->erase((s00fb2ac0::E200 *)(self[0] + n * 200), (s00fb2ac0::E200 *)self[1]);
    }
}
// @ 0x00fb5090
void __fastcall FUN_00fb5090(int* self)
{
    int* p = self + 2;                  // +8
    int n = 4;
    do {
        s00fb39b0::FUN_00fb3e20(*p);
        int o = *p;
        if (o) {
            s00fb39b0::FUN_00fb4340(o);
            operator delete[]((void*)o);
        }
        *p = 0;
        p++;
    } while (--n != 0);
}

} // namespace s00fb43b0

// One decal on a quad: the decal, its index buffer and the 64 cells of the quad it touches.
struct QuadDecal {
    SP::cTerrainSphereDecal* mpDecal;                                  // +0x00
    void*                    mpIndexBuffer;                            // +0x04
    unsigned __int64         mCells;                                   // +0x08
    explicit QuadDecal(SP::cTerrainSphereDecal* pDecal) : mpDecal(pDecal), mpIndexBuffer(0), mCells(0) {}
};
struct QuadDecalList {                                                 // eastl::vector<QuadDecal, sp_vector_allocator>
    QuadDecal* mpBegin;
    QuadDecal* mpEnd;
    QuadDecal* mpCapacity;
    int        mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    QuadDecal* begin() { return mpBegin; }
    QuadDecal& operator[](int i) { return mpBegin[i]; }
    __declspec(noalias) void DoInsertValue(QuadDecal* position, const QuadDecal& value);   // 0x00c19d10
    QuadDecal* insert(QuadDecal* position, const QuadDecal& value)
    {
        const int index = position - mpBegin;
        if (position == mpEnd && mpEnd != mpCapacity) {
            QuadDecal* slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            DoInsertValue(position, value);
        }
        return mpBegin + index;
    }
};
struct FaceBounds {
    float mMinX, mMinY, mMaxX, mMaxY;
    FaceBounds(float minX, float minY, float maxX, float maxY) : mMinX(minX), mMinY(minY), mMaxX(maxX), mMaxY(maxY) {}
    bool Overlaps(const EA::RectT<float>& box) const
    {
        return mMaxX > box.mLeft && box.mRight > mMinX && mMaxY > box.mTop && box.mBottom > mMinY;
    }
};
// Index of the decal's record for a cube face when that record overlaps the bounds, else -1.
static __forceinline int FindFaceRecord(const SP::cTerrainSphereDecal& decal, const int& face, const FaceBounds& bounds)
{
    int i = 0;
    const int count = (int)decal.mFaceArray.size();
    for (; i < count; ++i) {
        if (decal.mFaceArray[i].mFace == (unsigned int)face) {
            const FaceBounds own(bounds.mMinX, bounds.mMinY, bounds.mMaxX, bounds.mMaxY);
            if (own.Overlaps(decal.mFaceArray[i].mBoundingBoxFace))
                return i;
            return -1;
        }
    }
    return -1;
}

// A quad of the terrain sphere, in the spelling its callers use.
struct FaceQuad {
    void*            mpSphere;                                         // +0x00
    FaceQuad*        mpParent;                                         // +0x04
    FaceQuad*        mpChildren[4];                                    // +0x08
    int              mChunkRes;                                        // +0x18
    int              mFace;                                            // +0x1c
    FaceBounds       mBounds;                                          // +0x20
    char             pad30[0x91 - 0x30];
    bool             mDirtyIndices;                                    // +0x91
    char             pad92[0x154 - 0x92];
    QuadDecalList    mDecals;                                          // +0x154
    unsigned __int64 mDecalCells;                                      // +0x168

    void AddDecal(void* pOwner);                                       // 0x00fb4a50
};

namespace s00fb1c10 { namespace SP {
// a cell of the terrain quad tree whose cube-map coordinates are sampled for the span mask
struct cMaskCell {
    unsigned char pad00[0x54];
    float mRadius;                  // +0x54
    unsigned char pad58[0x94 - 0x58];
    float mU;                       // +0x94
    float mV;                       // +0x98
    int   mFace;                    // +0x9c
    unsigned char padA0[0x104 - 0xA0];
    float mA;                       // +0x104
    unsigned char pad108[0x114 - 0x108];
    float mB;                       // +0x114
};

} }
static __forceinline float Square(float v) { return v * v; }
// A point of a cube face.
struct FacePoint { float u, v; };

static inline int ClampCell(int value) { return value < 0 ? 0 : value > 8 ? 8 : value; }
template <typename T> static inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }
template <typename T> static inline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }

// Direction from the middle of the cube through a point of one of its faces.
static __forceinline void DirectionOnFace(float* direction, int face, float qu, float qv)
{
    const unsigned char* const axes = s00fb1c10::SP::g_cubeAxes[face >> 1];
    const float a = qu * 2.0f - 1.0f;
    const float b = qv * 2.0f - 1.0f;
    const float inverse = 1.0f / sqrtf(a * a + b * b + 1.0f);
    const float side = (face & 1) ? -inverse : inverse;
    direction[axes[0]] = side * a;
    direction[axes[1]] = inverse * b;
    direction[axes[2]] = side;
}

static inline void SetFacePoint(FacePoint* point, float u, float v) { point->u = u; point->v = v; }
// A copy of the point, taken as whole words.
static __forceinline FacePoint CopyFacePoint(const FacePoint& point)
{
    const int words[2] = { *(const int*)&point.u, *(const int*)&point.v };
    return *(const FacePoint*)words;
}

// Where the middle of a cell lands on the plane of cube face `to`, in [-1, 1].
static __forceinline FacePoint ProjectToFace(const s00fb1c10::SP::cMaskCell* cell, int to)
{
    float d[3];
    *(FacePoint*)d = *(const FacePoint*)&cell->mU;
    FacePoint point;
    if (cell->mFace != to) {
        DirectionOnFace(d, cell->mFace, cell->mU, cell->mV);
        if (to != 0 && to != 1) {
            if (to != 4 && to != 5)
                SetFacePoint(&point, d[1] / d[0], d[2] / fabsf(d[0]));
            else
                SetFacePoint(&point, d[2] / d[1], d[0] / fabsf(d[1]));
        } else
            SetFacePoint(&point, d[0] / d[2], d[1] / fabsf(d[2]));
    } else
        SetFacePoint(&point, d[0] * 2.0f - 1.0f, d[1] * 2.0f - 1.0f);
    return point;
}

// @ 0x00fb2550  fill the 8 span-mask bytes (+8 .. +15) of the record from the cell's projected quad row
void SP::cTerrainSphereQuad_s00fb_39b0::BuildSpanMask(QuadDecal* pQuadDecal)
{
    using namespace s00fb1c10::SP;
    const float size = mFaceScale * 2.0f;
    const cMaskCell* const cell = (const cMaskCell*)pQuadDecal->mpDecal;
    const float cornerU = mFaceMin.u * 2.0f - 1.0f;
    const float cornerV = mFaceMin.v * 2.0f - 1.0f;
    const FacePoint projected = ProjectToFace(cell, mFace);
    const FacePoint center = CopyFacePoint(projected);

    const float r = cell->mRadius / sqrtf(Square(cell->mA) + Square(cell->mB)) * cell->mB * 0.5f;
    const float rr = Square(r);
    const float om = 1.0f - rr;
    const float a = center.u * center.u * rr - (center.v * center.v + 1.0f) * om;
    const float b = center.v * center.u * 2.0f;
    const float inverse = 1.0f / (a * 2.0f);
    const float q2 = b * b - (center.v * center.v * rr - (center.u * center.u + 1.0f) * om) * a * 4.0f;
    const float q1 = 4.0f * (center.u * b - 2.0f * center.v * a);
    const float q0 = center.u * center.u * 4.0f - (rr - (center.v * center.v + center.u * center.u) * om) * a * 4.0f;

    int previousHigh, previousLow;
    for (int i = 0; i <= 8; ++i) {
        const float t = i * (size * 0.125f) + cornerV;
        const float tt = t * t;
        const float linear = t * b + center.u * 2.0f;
        const float discriminant = tt * q2 + t * q1 + q0;
        if (discriminant >= 0.0f) {
            const float root = sqrtf(discriminant);
            const int low = SseCeilToInt((inverse * (root - linear) - cornerU) * (1.0f / size) * 8.0f);
            const int high = SseFloorToInt(((-linear - root) * inverse - cornerU) * (1.0f / size) * 8.0f);
            if (i > 0) {
                const int largest = Larger(previousLow, low);
                const int smallest = Smaller(previousHigh, high);
                const int first = ClampCell(largest);
                const int last = ClampCell(smallest);
                ((unsigned char*)&pQuadDecal->mCells)[i - 1] = (unsigned char)(~((1 << first) - 1) & ((1 << last) - 1));
            }
            previousLow = low;
            previousHigh = high;
        } else {
            previousLow = 8;
            previousHigh = 0;
        }
    }
}

// @ 0x00fb4a50
// Adds a decal to this quad and its children when the decal covers a part of the quad. The list
// stays sorted by layer; the cells that the decal touches join the quad's own.
void FaceQuad::AddDecal(void* pOwner)
{
    SP::cTerrainSphereDecal* const decal = (SP::cTerrainSphereDecal*)pOwner;
    if (FindFaceRecord(*decal, mFace, mBounds) >= 0) {
        QuadDecal added(decal);
        if (decal->mType == 9)
            ((SP::cTerrainSphereQuad_s00fb_39b0*)this)->BuildSpanMask(&added);

        int at = mDecals.size();
        const int count = mDecals.size();
        for (int i = 0; i < count; ++i) {
            if (mDecals[i].mpDecal->mLayer > decal->mLayer) {
                at = i;
                break;
            }
        }
        mDecals.insert(mDecals.begin() + at, added);

        if (added.mCells != 0) {
            mDecalCells |= added.mCells;
            mDirtyIndices = true;
        }
        ((SP::cTerrainSphereQuad_s00fb_39b0*)this)->RebuildDecalIndices((unsigned int*)&mDecals[at]);
        for (int c = 0; c < 4; ++c) {
            if (mpChildren[c])
                mpChildren[c]->AddDecal(pOwner);
        }
    }
}

class cTerrainSphereQuad { public: void FUN_00faf890(); };            // SPTerrain/_at_00fa0000.cpp
namespace SP { void InitTerrainAtmosphereMesh(); }                     // 0x00faef90

namespace s00fb43b0 {
// The vertex and index buffers of a quad, kept in a list by their pool.
struct QuadBuffers {
    void*        mpVertices;                // +0x00
    void*        mpIndices;                 // +0x04
    QuadBuffers* mpNext;                    // +0x08
    QuadBuffers* mpPrevious;                // +0x0c
};
struct QuadBuffersPool {
    QuadBuffers* mpFirst;                   // +0x00
    QuadBuffers* mpLast;                    // +0x04
    int          mUsed;                     // +0x08
    int          mPeak;                     // +0x0c

    // The first free buffers; none when only the last ones are left.
    __forceinline QuadBuffers* Allocate()
    {
        QuadBuffers* const buffers = mpFirst;
        QuadBuffers* const next = buffers->mpNext;
        if (next == mpLast)
            return 0;
        mpFirst = next;
        next->mpPrevious = 0;
        buffers->mpNext = 0;
        buffers->mpPrevious = 0;
        ++mUsed;
        mPeak = mPeak > mUsed ? mPeak : mUsed;
        return buffers;
    }
};
struct QuadSphere : s00fb1c10::SP::cTerrainSphere {
    char             pad04[0x1d4 - 0x04];
    int              mChunkRes;             // +0x1d4
    char             pad1d8[0xa4c - 0x1d8];
    QuadBuffersPool* mpQuadPool;            // +0xa4c
};
// A quad while it is set up.
struct NewQuad {
    QuadSphere*   mpSphere;                 // +0x00
    NewQuad*      mpParent;                 // +0x04
    NewQuad*      mpChildren[4];            // +0x08
    int           mChunkRes;                // +0x18
    int           mFace;                    // +0x1c
    s00fb1c10::SP::FaceUV mFaceMin;         // +0x20
    s00fb1c10::SP::FaceUV mFaceMax;         // +0x28
    float         mFaceScale;               // +0x30
    cSPVector3    mDirection;               // +0x34
    char          pad40[0x6c - 0x40];
    bool          mAtmosphereQuad;          // +0x6c
    char          pad6d[0x90 - 0x6d];
    bool          mDirtyVertices;           // +0x90
    bool          mDirtyIndices;            // +0x91
    char          pad92[0x94 - 0x92];
    QuadBuffers*  mpBuffers;                // +0x94
    char          pad98[0x154 - 0x98];
    QuadDecalList mDecals;                  // +0x154
    char          pad168[0x17c - 0x168];
    s00fb1c10::SP::FaceUV mRibbonMin;       // +0x17c
    s00fb1c10::SP::FaceUV mRibbonMax;       // +0x184
};

// The direction of a point of a cube face; u and v run from 0 to 1.
static __forceinline void FaceDirection(cSPVector3& out, int face, float u, float v)
{
    const float a = u * 2.0f - 1.0f;
    const float b = v * 2.0f - 1.0f;
    const unsigned char* const axes = s00fb1c10::SP::g_cubeAxes[face >> 1];
    const float scale = 1.0f / sqrtf(a * a + b * b + 1.0f);
    const float side = (face & 1) ? -scale : scale;
    (&out.x)[axes[0]] = side * a;
    (&out.x)[axes[1]] = scale * b;
    (&out.x)[axes[2]] = side;
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3Base;
// The small constant keeps a zero vector from dividing by zero.
static __forceinline float LengthOf(const Vector3Base& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f); }
static __forceinline cSPVector3 Scaled(const Vector3Base& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline Vector3Base Normalized(const Vector3Base& v) { return Scaled(v, 1.0f / LengthOf(v)); }

// @ 0x00fb4e10
// Sets the quad up for its part of a cube face: bounds, direction, buffers and the decals of its parent.
void SphQuad::FUN_00fb4e10(int* owner, int arg3, unsigned int arg4, int* p5, int* p6, int arg7)
{
    NewQuad* const quad = (NewQuad*)this;
    QuadSphere* const sphere = (QuadSphere*)owner;
    NewQuad* const parent = (NewQuad*)arg3;
    const int face = (int)arg4;
    const s00fb1c10::SP::FaceUV& minimum = *(const s00fb1c10::SP::FaceUV*)p5;
    const s00fb1c10::SP::FaceUV& maximum = *(const s00fb1c10::SP::FaceUV*)p6;

    const int chunkRes = sphere->mChunkRes;
    quad->mpSphere = sphere;
    quad->mpParent = parent;
    quad->mFace = face;
    quad->mFaceMin = minimum;
    quad->mFaceMax = maximum;
    cSPVector3 direction;
    const s00fb1c10::SP::FaceUV center = 0.5f * (quad->mFaceMin + quad->mFaceMax);
    FaceDirection(direction, face, center.u, center.v);
    const cSPVector3 unit(Normalized(direction));
    quad->mDirection = unit;
    quad->mAtmosphereQuad = arg7 == 2;
    quad->mRibbonMin = minimum;
    quad->mRibbonMax = maximum;
    quad->mChunkRes = chunkRes;
    sphere->GetMapSet();
    quad->mpSphere->GetInfo();
    quad->mFaceScale = parent ? parent->mFaceScale * 0.5f : 1.0f;
    quad->mpBuffers = quad->mpSphere->mpQuadPool->Allocate();
    ((cTerrainSphereQuad*)this)->FUN_00faf890();
    ((SP::cTerrainSphereQuad_s00fb_39b0*)this)->ApplyFaceAxes();
    SP::InitTerrainAtmosphereMesh();
    ((SP::cTerrainSphereQuad_s00fb_39b0*)this)->UpdateBoundsAndDraw(1);
    quad->mDirtyVertices = true;
    quad->mDirtyIndices = true;
    if (parent) {
        const int count = parent->mDecals.size();
        for (int i = 0; i < count; ++i)
            ((FaceQuad*)this)->AddDecal(parent->mDecals[i].mpDecal);
    }
}
} // namespace s00fb43b0

// ---- migrated from match/slices/s00fb6630/s00fb6630.cpp ----
struct cTerrainSphere_s00f9_77c0 { unsigned int GetQuadKeyA(int); unsigned int GetQuadKeyB(int); unsigned int GetQuadKeyC(int); };   // SPTerrain/SPTerrainSphere.cpp
struct cTerrainSphere { int GetKeyD(int); int GetKeyE(); };                                                           // SPTerrain/_at_00f96840_b.cpp
struct Bone;
struct BoneVector { void* mBegin; void* mEnd; Bone* erase(Bone* first, Bone* last); };                 // SPCreatureAnim/creature_mesh_spore.cpp
namespace SP { struct cTerrainSphereQuad_s00fa_a5c0 { bool BuildAtmosphereVertices(); }; }   // SPTerrain/_at_00fa0000.cpp
// One copy in retail for every 0x110-byte record (SPTerrain/SPTerrainSphere.cpp defines them).
struct Blob110;
struct ImpostorRecord110;
namespace eastl { template <> Blob110* copy_backward_impl::do_copy<Blob110>(Blob110* first, Blob110* last, Blob110* destEnd); }   // 0x00fb65f0
void* __cdecl DestroyImpostorRange(ImpostorRecord110* first, ImpostorRecord110* last, ImpostorRecord110* out);   // 0x00fa1b10
namespace s00fb6630 {
struct cSPVector2_s00fb6630
{
    float x, y;
    cSPVector2_s00fb6630() {}
    cSPVector2_s00fb6630(float ax, float ay) : x(ax), y(ay) {}
    cSPVector2_s00fb6630(const cSPVector2_s00fb6630& o) : x(o.x), y(o.y) {}
    cSPVector2_s00fb6630& operator=(const cSPVector2_s00fb6630& o) { x = o.x; y = o.y; return *this; }
};
inline cSPVector2_s00fb6630 operator+(const cSPVector2_s00fb6630& a, const cSPVector2_s00fb6630& b) { return cSPVector2_s00fb6630(a.x + b.x, a.y + b.y); }
inline cSPVector2_s00fb6630 operator*(const cSPVector2_s00fb6630& a, float s) { return cSPVector2_s00fb6630(a.x * s, a.y * s); }

// ---------------------------------------------------------------------------
// rw::graphics state objects (external translation units)
// ---------------------------------------------------------------------------

} class cTextureInstance; extern cTextureInstance* g_pTextureInstance;   // 0x016c9f58
namespace rw { namespace graphics { class EmbeddedState_s00fc_2080; } }
class RasterState
{
public:
    void*    mpState;   // +0x00
    uint32_t mStage;    // +0x04
    uint32_t mValue;    // +0x08
    uint32_t mOld;      // +0x0c
    RasterState();                                                // 0xfaed90
    void Assign(rw::graphics::EmbeddedState_s00fc_2080* st, uint32_t stage, uint32_t value);   // 0xfc27e0
    __forceinline void Assign(void* st, uint32_t stage, uint32_t value) {
        Assign((rw::graphics::EmbeddedState_s00fc_2080*)st, stage, value);
    }
    void Clear();                                                 // 0xfc2830
    ~RasterState() { Clear(); }
}; namespace s00fb6630 { using ::RasterState;


struct DispatchStats
{
    char pad00[0x20];
    int  mField20;   // +0x20 accumulated vertex count
    int  mField24;   // +0x24 accumulated primitive count
    int  mField28;   // +0x28 batch count
};

// ---------------------------------------------------------------------------
// ribbon geometry element types
// ---------------------------------------------------------------------------
struct cRibbonFaceVertex_s00fb6630 { char pad[0x14]; };

struct cRibbonFacePoly                                       // 0x110 bytes
{
    cRibbonFaceVertex_s00fb6630* mpBegin;         // +0x00  fixed_vector<cRibbonFaceVertex_s00fb6630,7>
    cRibbonFaceVertex_s00fb6630* mpEnd;           // +0x04
    uint32_t           mVecPad[0x27];   // +0x08 .. +0xa3 (rest of the fixed_vector)
    float              mTopV;           // +0xa4
    uint32_t           mPadA8;          // +0xa8
    int                mRibbonID;       // +0xac
    float              mMinX;           // +0xb0
    float              mMinY;           // +0xb4
    float              mMaxX;           // +0xb8
    float              mMaxY;           // +0xbc
    uint32_t           mPatch[0x14];    // +0xc0
    cRibbonFacePoly(const cRibbonFacePoly&);   // 0xfa9840 (out of line)
};

struct cRibbonUnmorphedVert_s00fb6630 { uint32_t mPad[0x0c]; };        // 0x30 bytes

// eastl::copy / UninitializedCopy / DestructElements / CopyIntoSlot (out of line in retail)
cRibbonFacePoly* VectorCopy(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest);            // 0xfb65b0
__forceinline cRibbonFacePoly* VectorCopyBackward(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* destEnd)
{
    return (cRibbonFacePoly*)eastl::copy_backward_impl::do_copy((Blob110*)first, (Blob110*)last, (Blob110*)destEnd);
}
cRibbonFacePoly* CopyIntoSlot(cRibbonFacePoly** slot, cRibbonFacePoly* first, cRibbonFacePoly* last,
                              cRibbonFacePoly* dest);                                                        // 0xfb6690
cRibbonFacePoly* UninitializedCopy(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest);     // 0xfa9b10
__forceinline cRibbonFacePoly* DestructElements(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest)
{
    return (cRibbonFacePoly*)DestroyImpostorRange((ImpostorRecord110*)first, (ImpostorRecord110*)last, (ImpostorRecord110*)dest);
}

// eastl::vector<cRibbonFacePoly, sp_vector_allocator> -- the quad's ribbon polygon cache.
struct PolyVector
{
    cRibbonFacePoly* mpBegin;
    cRibbonFacePoly* mpEnd;
    cRibbonFacePoly* mpCapacity;
    uint32_t         mAllocator;

    PolyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}

    int size() const            { return (int)(mpEnd - mpBegin); }
    int capacity_count() const  { return (int)(mpCapacity - mpBegin); }

    void  reserve(int n);                                                       // 0xfb7310
    void  DestructRange(cRibbonFacePoly* first, cRibbonFacePoly* last);          // 0xfa2620
    void  DoInsertValue(cRibbonFacePoly* pos, const cRibbonFacePoly& v);         // 0xfab0e0
    cRibbonFacePoly* DoAllocate(int n, cRibbonFacePoly* first, cRibbonFacePoly* last); // 0xfb6f50
    __declspec(noinline) void  insert(cRibbonFacePoly* pos, const cRibbonFacePoly* first,
                                      const cRibbonFacePoly* last, const PolyVector& tag); // 0xfb6fb0
    __declspec(noinline) PolyVector& operator=(const PolyVector& other);         // 0xfb71c0

    void push_back(const cRibbonFacePoly& v)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cRibbonFacePoly(v);
        else
            DoInsertValue(mpEnd, v);
    }

    // eastl::vector::erase -- copy the tail down, destroy the vacated elements,
    // then walk the end pointer back by the erased element count.
    void erase(cRibbonFacePoly* first, cRibbonFacePoly* last)
    {
        cRibbonFacePoly* newEnd = VectorCopy(last, mpEnd, first);
        DestructRange(newEnd, mpEnd);
        mpEnd -= (last - first);
    }
};

// eastl::vector<cRibbonUnmorphedVert_s00fb6630, sp_vector_allocator> -- the quad's vertex cache.
struct VertVector
{
    cRibbonUnmorphedVert_s00fb6630* mpBegin;
    cRibbonUnmorphedVert_s00fb6630* mpEnd;
    cRibbonUnmorphedVert_s00fb6630* mpCapacity;
    uint32_t              mAllocator;

    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void erase(cRibbonUnmorphedVert_s00fb6630* first, cRibbonUnmorphedVert_s00fb6630* last) {   // 0x9c69f0
        ((::BoneVector*)this)->erase((::Bone*)first, (::Bone*)last);
    }
};

// ---------------------------------------------------------------------------
// cTerrainSphere / quad
// ---------------------------------------------------------------------------
struct cTerrainSphereInfo;

class cTerrainSphere
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* GetMapSet();                 // +0x0c
    virtual cTerrainSphereInfo* GetInfo();     // +0x10
    uint32_t GetQuadKeyA(int face);            // 0xf98260
    uint32_t GetQuadKeyB(int face);            // 0xf98270
    uint32_t GetQuadKeyC(int face);            // 0xf98280
    uint32_t GetQuadKeyX(int face);            // 0xf96910
    uint32_t GetQuadKeyY();                    // 0xf96a00
};

class cTerrainSphereQuad_s00fb6630
{
public:
    cTerrainSphere*      mSphere;          // +0x000
    cTerrainSphereQuad_s00fb6630*  mParent;          // +0x004
    cTerrainSphereQuad_s00fb6630*  mChildren[4];     // +0x008
    int                  mChunkRes;        // +0x018
    int                  mFace;            // +0x01c
    cSPVector2_s00fb6630           mFaceMin;         // +0x020
    cSPVector2_s00fb6630           mFaceMax;         // +0x028
    float                mFaceScale;       // +0x030
    char                 mPad34[0x6c - 0x34];
    bool                 mAtmosphereQuad;  // +0x06c
    char                 mPad6d[0x90 - 0x6d];
    bool                 mDirtyVertices;   // +0x090
    bool                 mDirtyIndices;    // +0x091
    char                 mPad92[0x94 - 0x92];
    void*                mVertexBuffer;    // +0x094
    int                  mNumA;            // +0x098
    int                  mNumB;            // +0x09c
    int                  mNumC;            // +0x0a0
    char                 mPadA4[0x18c - 0xa4];
    PolyVector           mRibbonPolys;     // +0x18c (0x10 bytes)
    uint32_t             mPad19c;          // +0x19c
    VertVector           mRibbonVerts;     // +0x1a0

    void RebuildVertices();                                        // 0xfb6630
    int  DispatchA(int viewer, DispatchStats* stats, int);         // 0xfb66d0
    int  DispatchB(int viewer, DispatchStats* stats, int idx, int); // 0xfb6850
    int  DispatchC(int viewer, DispatchStats* stats, int);         // 0xfb6cd0
    int  DispatchD(int viewer, DispatchStats* stats, int);         // 0xfb6e00
    void SetRibbonGeometryOnChildren();                            // 0xfb75b0
    void AddRibbonGeometryToChildren(const PolyVector& polys);     // 0xfb7640

    bool RebuildHeightVB();                                        // 0xfb0e00
    __forceinline bool RebuildAtmosphereVertices() {               // 0xfaf220
        return ((::SP::cTerrainSphereQuad_s00fa_a5c0*)this)->BuildAtmosphereVertices();
    }
    void SetupShaderData(int viewer);                              // 0xfb1780
    void RebuildIndices();                                         // 0xfb43b0
    void DispatchMesh(void* vb, void* ib, int start, int count);    // 0xfaef10
    void BuildRibbonVerts(const PolyVector& polys);                // 0xfb50d0 (other slice)
};

// free cdecl helpers -- separate out-of-line functions in retail (call sites exist),
// so keep the compiler from auto-inlining them into the callers.
__declspec(noinline) void AddPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst); // 0xfb73d0
__declspec(noinline) void SetPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst); // 0xfb7530

// ---------------------------------------------------------------------------
// globals
// ---------------------------------------------------------------------------
static int sCachedIndex = -1;             // 0x15b1538
static int sCachedFace  = -1;             // 0x15b153c
extern void* g_pIndexBuffer;              // 0x16c9e34
extern uint32_t g_ribbonEps;              // 0x14910f4 (1.52587890625e-05f)

} extern "C" void* CubemapState() throw(...); namespace s00fb6630 {
__forceinline void* GetTerrainManager() { return CubemapState(); }   // 0x16c8eac -> 0xf48a60

// ===========================================================================
// @ 0x00fb6630
void cTerrainSphereQuad_s00fb6630::RebuildVertices()
{
    if (mAtmosphereQuad)
    {
        if (RebuildAtmosphereVertices())
            mDirtyVertices = false;
        return;
    }
    if (!RebuildHeightVB())
        return;
    mRibbonVerts.erase(mRibbonVerts.mpBegin, mRibbonVerts.mpEnd);
    BuildRibbonVerts(mRibbonPolys);
    mDirtyVertices = false;
}

// ===========================================================================
// @ 0x00fb66d0
int cTerrainSphereQuad_s00fb6630::DispatchA(int viewer, DispatchStats* stats, int)
{    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();
    if (mNumA <= 0)
        return 0;

    SetupShaderData(viewer);
    GetTerrainManager();
    RasterState rasters[8];

    if (sCachedIndex != 0 || mFace != sCachedFace)
    {
        sCachedIndex = 0;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x5c);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                char* vr = (char*)mSphere->GetInfo() + 0x2f4;
                rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0xc));
                rasters[2].Assign(st, 2, ((::cTerrainSphere*)mSphere)->GetKeyD(mFace));
                rasters[3].Assign(st, 3, *(uint32_t*)g_pTextureInstance);
                ((rw::graphics::CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, *(void**)((char*)mVertexBuffer + 4), 0, mNumA);
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += mNumA;
    stats->mField28++;
    return 0;}

// ===========================================================================
// @ 0x00fb6850
int cTerrainSphereQuad_s00fb6630::DispatchB(int viewer, DispatchStats* stats, int idx, int)
{
    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();
    if (mNumB <= 0)
        return 0;

    SetupShaderData(viewer);
    GetTerrainManager();
    RasterState rasters[8];

    if (sCachedIndex != idx || mFace != sCachedFace)
    {
        sCachedIndex = idx;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x5c + idx * 4);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                char* vr = (char*)mSphere->GetInfo() + 0x2f4;
                // The cases are in retail's order.
                switch (idx)
                {
                case 0:
                    rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0xc));
                    rasters[2].Assign(st, 2, ((::cTerrainSphere*)mSphere)->GetKeyD(mFace));
                    rasters[3].Assign(st, 3, *(uint32_t*)g_pTextureInstance);
                    break;
                case 2:
                    rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
                    rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 4));
                    rasters[2].Assign(st, 2, *(uint32_t*)*(void**)(vr + 0));
                    rasters[3].Assign(st, 3, *(uint32_t*)*(void**)(vr + 8));
                    rasters[4].Assign(st, 4, *(uint32_t*)g_pTextureInstance);
                    rasters[5].Assign(st, 5, ((::cTerrainSphere*)mSphere)->GetKeyE());
                    break;
                case 4:
                    rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
                    rasters[2].Assign(st, 2, *(uint32_t*)*(void**)(vr + 0x10));
                    rasters[3].Assign(st, 3, *(uint32_t*)*(void**)(vr + 0x1c));
                    rasters[4].Assign(st, 4, *(uint32_t*)*(void**)(vr + 0x24));
                    rasters[5].Assign(st, 5, *(uint32_t*)*(void**)(vr + 0x20));
                    rasters[6].Assign(st, 6, *(uint32_t*)g_pTextureInstance);
                    break;
                case 3:
                    rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
                    rasters[2].Assign(st, 2, *(uint32_t*)*(void**)(vr + 0x18));
                    rasters[3].Assign(st, 3, *(uint32_t*)*(void**)(vr + 0x10));
                    rasters[4].Assign(st, 4, *(uint32_t*)*(void**)(vr + 4));
                    rasters[5].Assign(st, 5, *(uint32_t*)*(void**)(vr + 0x14));
                    rasters[6].Assign(st, 6, *(uint32_t*)*(void**)(vr + 8));
                    rasters[7].Assign(st, 7, *(uint32_t*)g_pTextureInstance);
                    break;
                case 1:
                    rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
                    rasters[2].Assign(st, 2, ((::cTerrainSphere*)mSphere)->GetKeyD(mFace));
                    break;
                case 5:
                    rasters[0].Assign(st, 0, *(uint32_t*)g_pTextureInstance);
                    rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0x30));
                    break;
                case 6:
                case 7:
                case 8:
                case 9:
                    rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, 0);
                    rasters[2].Assign(st, 2, (uint32_t)((::SP::cTextureInstance*)g_pTextureInstance)->GetRasterForRender());
                    break;
                case 10:
                {
                    uint32_t keys[5];
                    keys[0] = 0;
                    keys[1] = ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace);
                    keys[2] = ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace);
                    keys[3] = ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyC(mFace);
                    keys[4] = ((::cTerrainSphere*)mSphere)->GetKeyD(mFace);
                    rasters[0].Assign(st, 0, keys[*(int*)((char*)GetTerrainManager() + 8)]);
                    break;
                }
                }
                ((rw::graphics::CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, *(void**)((char*)mVertexBuffer + 4), mNumC - mNumB, mNumB);
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += mNumB;
    stats->mField28++;
    return 0;
}

// ===========================================================================
// @ 0x00fb6cd0
int cTerrainSphereQuad_s00fb6630::DispatchC(int viewer, DispatchStats* stats, int)
{    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();

    SetupShaderData(viewer);
    RasterState rasters[8];

    if (sCachedIndex != 5 || mFace != sCachedFace)
    {
        sCachedIndex = 5;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x70);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                char* vr = (char*)mSphere->GetInfo() + 0x2f4;
                rasters[0].Assign(st, 0, *(uint32_t*)g_pTextureInstance);
                rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0x30));
                ((rw::graphics::CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, g_pIndexBuffer, 0, *(int*)((char*)g_pIndexBuffer + 8));
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += *(int*)((char*)g_pIndexBuffer + 8);
    stats->mField28++;
    return 0;}

// ===========================================================================
// @ 0x00fb6e00
int cTerrainSphereQuad_s00fb6630::DispatchD(int viewer, DispatchStats* stats, int)
{    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();

    SetupShaderData(viewer);
    RasterState rasters[8];

    if (sCachedIndex != 1 || mFace != sCachedFace)
    {
        sCachedIndex = 1;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x60);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                (void)mSphere->GetInfo();
                rasters[0].Assign(st, 0, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
                rasters[1].Assign(st, 1, ((::cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
                rasters[2].Assign(st, 2, ((::cTerrainSphere*)mSphere)->GetKeyD(mFace));
                ((rw::graphics::CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, *(void**)((char*)mVertexBuffer + 4), 0, mNumC);
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += mNumC;
    stats->mField28++;
    return 0;}

// ===========================================================================
// ===========================================================================
struct RFPGI { cRibbonFacePoly* mpCurrent; RFPGI() : mpCurrent(0) {} explicit RFPGI(cRibbonFacePoly* p) : mpCurrent(p) {} };
struct RFPNotTrivial {};
RFPGI RFPUninitCopyImpl(RFPGI first, RFPGI last, RFPGI dest, RFPNotTrivial); // 0xfb6690
static __forceinline cRibbonFacePoly* RFPUninitCopy(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest)
{
    RFPNotTrivial tag;
    const RFPGI i(RFPUninitCopyImpl(RFPGI(first), RFPGI(last), RFPGI(dest), tag));
    return i.mpCurrent;
}

// The copy loop behind eastl::uninitialized_copy; insert() below was compiled with its body in sight. This is 0x00fb6690.
__declspec(noinline) RFPGI RFPUninitCopyImpl(RFPGI first, RFPGI last, RFPGI dest, RFPNotTrivial)
{
    RFPGI current(dest);
    for (; first.mpCurrent != last.mpCurrent; ++first.mpCurrent, ++current.mpCurrent)
        ::new ((void*)current.mpCurrent) cRibbonFacePoly(*first.mpCurrent);
    return current;
}
extern "C" const char g_13ebb38[];
// eastl::uninitialized_move: copy to dest, then destroy the source range.
static __forceinline cRibbonFacePoly* RFPUninitMove(cRibbonFacePoly* first, cRibbonFacePoly* last, const RFPGI& dest)
{
    cRibbonFacePoly* const result = UninitializedCopy(first, last, dest.mpCurrent);
    DestructElements(first, last, dest.mpCurrent);
    return result;
}
static __forceinline RFPGI RFPUninitCopyIt(const cRibbonFacePoly* first, const cRibbonFacePoly* last, cRibbonFacePoly* dest)
{
    RFPNotTrivial tag;
    return RFPUninitCopyImpl(RFPGI((cRibbonFacePoly*)first), RFPGI((cRibbonFacePoly*)last), RFPGI(dest), tag);
}
static __forceinline cRibbonFacePoly* RFPUninitMove(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest)
{
    cRibbonFacePoly* const result = UninitializedCopy(first, last, dest);
    DestructElements(first, last, dest);
    return result;
}
static __forceinline cRibbonFacePoly* RFPCopyPtr(const cRibbonFacePoly* first, const cRibbonFacePoly* last, cRibbonFacePoly* dest)
{
    const RFPGI i(RFPUninitCopyIt(first, last, dest));
    return i.mpCurrent;
}

// @ 0x00fb6fb0 ?insert@PolyVector@s00fb6630@@QAEXPAUcRibbonFacePoly@2@PBU32@1ABU12@@Z
void PolyVector::insert(cRibbonFacePoly* position, const cRibbonFacePoly* first,
                        const cRibbonFacePoly* last, const PolyVector&)
{
    if (first != last) {
        const unsigned int n = (unsigned int)(last - first);
        if (n <= (unsigned int)(mpCapacity - mpEnd)) {
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            cRibbonFacePoly* const pEnd = mpEnd;
            if (n < nExtra) {
                RFPCopyPtr(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                VectorCopyBackward(position, pEnd - n, pEnd);
                VectorCopy((cRibbonFacePoly*)first, (cRibbonFacePoly*)last, position);
            } else {
                const cRibbonFacePoly* const split = first + nExtra;
                RFPCopyPtr(split, last, pEnd);
                mpEnd += n - nExtra;
                RFPCopyPtr(position, pEnd, mpEnd);
                mpEnd += nExtra;
                VectorCopyBackward((cRibbonFacePoly*)first, (cRibbonFacePoly*)split, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
            const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            cRibbonFacePoly* const pNewData = nNewSize ? (cRibbonFacePoly*)operator new[](nNewSize * sizeof(cRibbonFacePoly), "Simulator", 0, 0, g_13ebb38, 0xd1) : 0;
            cRibbonFacePoly* const pMid = RFPUninitMove(mpBegin, position, pNewData);
            cRibbonFacePoly* const pNewEnd = RFPUninitMove(position, mpEnd, RFPUninitCopyIt(first, last, pMid));
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpEnd = pNewEnd;
            mpBegin = pNewData;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00fb71c0 ??4PolyVector@@QAEAAU0@ABU0@@Z
PolyVector& PolyVector::operator=(const PolyVector& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            cRibbonFacePoly* const pNewData = DoAllocate((int)n, x.mpBegin, x.mpEnd);
            DestructRange(mpBegin, mpEnd);
            if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            VectorCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            RFPUninitCopy(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            cRibbonFacePoly* const position = VectorCopy(x.mpBegin, x.mpEnd, mpBegin);
            DestructRange(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// ===========================================================================
struct FaceRect_s00fb_73d0 {
    float minX, minY, maxX, maxY;
    FaceRect_s00fb_73d0(float x0, float y0, float x1, float y1) : minX(x0), minY(y0), maxX(x1), maxY(y1) {}
};
static __forceinline bool Intersects_s00fb_73d0(const FaceRect_s00fb_73d0& a, const FaceRect_s00fb_73d0& b)
{
    return b.minX <= a.maxX && b.maxX >= a.minX && b.minY <= a.maxY && b.maxY >= a.minY;
}
// @ 0x00fb73d0
void AddPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst)
{
    dst.reserve(src.size() + dst.size());

    const float eps = 1.52587890625e-05f;
    for (uint32_t i = 0; i < (uint32_t)src.size(); ++i)
    {
        const cRibbonFacePoly& p = src.mpBegin[i];
        const FaceRect_s00fb_73d0 rect(minX - eps, minY - eps, maxX + eps, maxY + eps);
        if (Intersects_s00fb_73d0(rect, *(const FaceRect_s00fb_73d0*)&p.mMinX))
            dst.push_back(p);
    }
}

// ===========================================================================
// @ 0x00fb7530
void SetPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst)
{
    dst.erase(dst.mpBegin, dst.mpEnd);
    AddPolysInRect(src, minX, minY, maxX, maxY, dst);
}

// ===========================================================================
// eastl::vector<cRibbonFacePoly>'s own insert step; the iterator tag is an empty struct.
struct FalseType_s00fb_7640 {};
struct PolyInsert_s00fb_7640 {
    void __thiscall FUN_00fb6fb0(cRibbonFacePoly* pos, const cRibbonFacePoly* first,
                                 const cRibbonFacePoly* last, FalseType_s00fb_7640 tag);
};
struct LocalPolys_s00fb_7640 : PolyVector {
    uint32_t mAllocatorFlags;
    __forceinline void Insert(cRibbonFacePoly* pos, const cRibbonFacePoly* first, const cRibbonFacePoly* last)
    {
        ((PolyInsert_s00fb_7640*)this)->FUN_00fb6fb0(pos, first, last, FalseType_s00fb_7640());
    }
};
// @ 0x00fb7640
void cTerrainSphereQuad_s00fb6630::AddRibbonGeometryToChildren(const PolyVector& polys)
{
    BuildRibbonVerts(polys);

    if (mChildren[0] && mRibbonPolys.mpBegin != mRibbonPolys.mpEnd)
    {
        LocalPolys_s00fb_7640 local;
        for (int i = 0; i < 4; i++)
        {
            PolyVector& childPolys = mChildren[i]->mRibbonPolys;
            SetPolysInRect(polys, mChildren[i]->mFaceMin.x, mChildren[i]->mFaceMin.y,
                           mChildren[i]->mFaceMax.x, mChildren[i]->mFaceMax.y, local);
            FalseType_s00fb_7640 tag;
            ((PolyInsert_s00fb_7640&)childPolys).FUN_00fb6fb0(childPolys.mpEnd, local.mpBegin, local.mpEnd, tag);
            mChildren[i]->AddRibbonGeometryToChildren(local);
        }
        local.DestructRange(local.mpBegin, local.mpEnd);
        if (local.mpBegin && *(int*)((char*)local.mpBegin - 4) != 0)
            operator delete[](local.mpBegin);
    }
}

// ===========================================================================
struct VertsErase_s00fb75b0 {
    __forceinline void Clear() {
        int end = *(int*)((char*)this + 4);
        int begin = *(int*)(char*)this;
        ((::BoneVector*)this)->erase((::Bone*)begin, (::Bone*)end);
    }
};
struct Distribute_s00fb75b0 {       // run on the quad's ribbon polygons
    __forceinline void Run(int quad) {
        ((cTerrainSphereQuad_s00fb6630*)quad)->BuildRibbonVerts(*(const PolyVector*)this);
        int child = quad + 8;
        if (*(int*)child != 0) {
            int begin = *(int*)(char*)this;
            if (begin != *(int*)((char*)this + 4)) {
                int count = 4;
                do {
                    int c = *(int*)child;
                    int childPolys = c + 396;
                    SetPolysInRect(*(const PolyVector*)this, *(float*)((char*)c + 32), *(float*)((char*)c + 36),
                                   *(float*)((char*)c + 40), *(float*)((char*)c + 44), *(PolyVector*)childPolys);
                    ((cTerrainSphereQuad_s00fb6630*)*(int*)child)->SetRibbonGeometryOnChildren();
                    child = child + 4;
                    count = count - 1;
                } while (count != 0);
            }
        }
    }
};

// @ 0x00fb75b0
void cTerrainSphereQuad_s00fb6630::SetRibbonGeometryOnChildren()
{
    int self = (int)this;
    ((VertsErase_s00fb75b0*)(self + 416))->Clear();
    ((Distribute_s00fb75b0*)(self + 396))->Run(self);
}

} // namespace s00fb6630

namespace SP {
struct cRibbonPolyList_s00fa_bd60;
struct cFaceQuad                                // the sphere's face quads (SPTerrain/SPTerrainSphere.cpp)
{
    void AddRibbonPolys(cRibbonPolyList_s00fa_bd60* list);
};
}
// retail passes insert's empty iterator tag by value
struct EmptyTag_s00fb7920 {};
struct PolyInsertView_s00fb7920 {};
typedef void (PolyInsertView_s00fb7920::*PolyInsertFn_s00fb7920)(s00fb6630::cRibbonFacePoly*,
    const s00fb6630::cRibbonFacePoly*, const s00fb6630::cRibbonFacePoly*, EmptyTag_s00fb7920);

// @ 0x00fb7920
void SP::cFaceQuad::AddRibbonPolys(cRibbonPolyList_s00fa_bd60* list)
{
    s00fb6630::cTerrainSphereQuad_s00fb6630* quad = (s00fb6630::cTerrainSphereQuad_s00fb6630*)this;
    const s00fb6630::PolyVector& polys = *(const s00fb6630::PolyVector*)list;
    EmptyTag_s00fb7920 tag;
    (((PolyInsertView_s00fb7920*)&quad->mRibbonPolys)->*
        reinterpret_cast<PolyInsertFn_s00fb7920>(&s00fb6630::PolyVector::insert))(
            quad->mRibbonPolys.mpEnd, polys.mpBegin, polys.mpEnd, tag);
    if (quad->mChildren[0] != 0)
        quad->AddRibbonGeometryToChildren(polys);
}

// ---- migrated from match/slices/s00fb7720/s00fb7720.cpp ----
namespace s00fb7720 {
typedef unsigned char  uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int   uint32_t;
extern void* FUN_00fb65b0(void*, void*, void*);            // 0x00fb65b0
// ===========================================================================
// @ 0x00fb7720  destroy/free the quad's vectors and recurse into the 4 children
// ===========================================================================
struct QuadElemVec { void FreeElems(void* first, void* last); };   // 0x00fa2620 (thiscall there)
} namespace s00fb7720 { using ::BoneVector;

void __fastcall QuadFree(int* self)
{
    int* vec = (int*)((uint8_t*)self + 0x18c);
    int  a = vec[0];
    int  b = vec[1];

    void* r = FUN_00fb65b0((void*)b, (void*)b, (void*)a);
    ((QuadElemVec*)vec)->FreeElems(r, (void*)vec[1]);

    vec[1] -= (b - a) / 0x110 * 0x110;

    BoneVector* bv = (BoneVector*)((uint8_t*)self + 0x1a0);
    bv->erase((Bone*)(bv->mBegin), (Bone*)(bv->mEnd));

    for (int i = 0; i < 4; ++i) {
        int child = *(int*)((uint8_t*)self + 8 + i * 4);
        if (child != 0)
            QuadFree((int*)child);
    }
}

} // namespace s00fb7720

void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct cQuad { void Refine(); };   // the quad as SPTerrainSphere.cpp declares it

static __forceinline void Advance(float& value, const float& step) { value += step; }

// @ 0x00fb77b0
// Creates the quad's four children, one per quarter of its face rectangle, and hands them the
// ribbon geometry; if one of them got no vertex buffer, all four are destroyed again.
void cQuad::Refine()
{
    typedef s00fb6630::cSPVector2_s00fb6630 Corner;
    s00fb6630::cTerrainSphereQuad_s00fb6630* const quad = (s00fb6630::cTerrainSphereQuad_s00fb6630*)this;
    const Corner center = (quad->mFaceMin + quad->mFaceMax) * 0.5f;
    int numBuilt = 0;
    for (int i = 0; i < 4; ++i) {
        void* memory = ::operator new(0x1b8, "Terrain/SphereQuad/cTerrainSphereQuad", 0, 0, 0, 0);
        quad->mChildren[i] = memory
            ? (s00fb6630::cTerrainSphereQuad_s00fb6630*)((QuadInit_s00fb4c90*)memory)->Construct() : 0;
        Corner childMin = quad->mFaceMin;
        Corner childMax = center;
        const Corner size(childMax.x - childMin.x, childMax.y - childMin.y);
        if (i & 1) {
            Advance(childMin.x, size.x);
            Advance(childMax.x, size.x);
        }
        if (i & 2) {
            Advance(childMin.y, size.y);
            Advance(childMax.y, size.y);
        }
        ((s00fb43b0::SphQuad*)quad->mChildren[i])->FUN_00fb4e10((int*)quad->mSphere, (int)quad, quad->mFace,
                                                                (int*)&childMin, (int*)&childMax, 0);
        numBuilt += quad->mChildren[i]->mVertexBuffer != 0;
    }
    if (numBuilt != 4)
        s00fb43b0::FUN_00fb5090((int*)quad);
    else
        quad->SetRibbonGeometryOnChildren();
}

typedef unsigned int uint;

// Animation keys and the vectors that hold them.
struct CurveKey { float m_time; float m_value; };
struct CurveKeys
{
    CurveKey* m_begin;
    CurveKey* m_end;
    int size() const { return (int)(m_end - m_begin); }
    const CurveKey& operator[](int i) const { return m_begin[i]; }
};
struct RangeValue
{
    float m_low;
    float m_high;
    RangeValue() {}
    RangeValue(float low, float high) : m_low(low), m_high(high) {}
};
inline RangeValue operator+(const RangeValue& a, const RangeValue& b) { return RangeValue(a.m_low + b.m_low, a.m_high + b.m_high); }
inline RangeValue operator-(const RangeValue& a, const RangeValue& b) { return RangeValue(a.m_low - b.m_low, a.m_high - b.m_high); }
inline RangeValue operator*(const RangeValue& a, float s) { return RangeValue(a.m_low * s, a.m_high * s); }
struct RangeKey
{
    float m_time;
    RangeValue m_value;
    RangeKey() {}
    RangeKey(float time, float low, float high) : m_time(time), m_value(low, high) {}
    RangeKey GetKey() const { return RangeKey(m_time, m_value.m_low, m_value.m_high); }
    RangeValue GetValue() const { return RangeValue(m_value.m_low, m_value.m_high); }
};
struct RangeKeys
{
    RangeKey* m_begin;
    RangeKey* m_end;
    int size() const { return (int)(m_end - m_begin); }
    const RangeKey& operator[](int i) const { return m_begin[i]; }
};


// ---- migrated from match/slices/s00fb84e0/s00fb84e0.cpp ----
// The planet surface colouriser of the planet editor: paint matrix, colour stops read
// from a property list, HSL-scaled stop colours and the paint texture build.
void __cdecl SampleTileA(unsigned char* dst, const unsigned char* src, int srcColumn);        // 0x00fb7c70
void __cdecl FUN_00fb7dc0(unsigned char* dst, const unsigned char* src, int srcColumn, int column, unsigned char alpha);
void __cdecl FUN_00fb7f00(unsigned char* dst, const unsigned char* src, int srcColumn, int column);
void __cdecl FUN_00fb8060(unsigned char* pixels, int x);
void __cdecl BuildQuadTiles(unsigned char* pixels, int x);                                     // 0x00fb8100
void __cdecl FUN_00fb8410(unsigned char* pixels, int x);
void __cdecl ResampleTiles(int base, int column);                                              // 0x00fb84e0
int FUN_0067fe30(float* out, float h, float s, float l);
void FUN_0067ff30(float r, float g, float b, float* ph, float* ps, float* pl);
extern "C" float g_15b15c0, g_16d66f4, g_15b15bc, g_16d66f0, g_15b15b8, g_15b15b4, g_15b15b0, g_15b15ac, g_15b15a8, g_15b15a4, g_15b15a0, g_15b159c;

namespace s00fb84e0 {

struct ColorRGB {
    float r, g, b;
    ColorRGB() {}
    ColorRGB(float rr, float gg, float bb) : r(rr), g(gg), b(bb) {}
    ColorRGB(const ColorRGB& o) : r(o.r), g(o.g), b(o.b) {}
    ColorRGB& operator=(const ColorRGB& o) { r = o.r; g = o.g; b = o.b; return *this; }
};
typedef void (__cdecl* RGBToHSLFn)(ColorRGB c, float* h, float* s, float* l);
typedef ColorRGB (__cdecl* HSLToRGBFn)(float h, float s, float l);

// the property list: GetProperty is vtable slot +0x24
struct PropertySource_s00fb8ae0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(unsigned int id, EA::Variant*& property);
};

struct PlanetColor {
    unsigned char pad00[4];
    void* mpDoc;          // +0x04 document / model owner (holds two scale floats)
    unsigned char pad08[0x2c - 0x08];
    float f2c;            // +0x2c ramp modulation source
    float f30;            // +0x30 ramp coordinate
    unsigned char pad34[0x120 - 0x34];
    float f120;           // +0x120
    float f124;           // +0x124
    unsigned char pad128[0x268 - 0x128];
    ColorRGB stop0;       // +0x268 colour stops
    ColorRGB stop1;       // +0x274
    ColorRGB stop2;       // +0x280
    ColorRGB stop3;       // +0x28c
    unsigned char pad298[0x2c0 - 0x298];
    float f2c0, f2c4, f2c8, f2cc, f2d0, f2d4, f2d8, f2dc,
          f2e0, f2e4, f2e8, f2ec, f2f0;   // +0x2c0 .. +0x2f0 stop parameters
    unsigned char pad2f4[0x494 - 0x2f4];
    float mPaint[24];     // +0x494 paint matrix (6 float4 rows)
    unsigned char pad4f4[0x5b8 - 0x4f4];
    PropertySource_s00fb8ae0* mpProp;     // +0x5b8 property list

    float SampleRampScaled(float t, float scale);
    float GetRampFraction();
    void  InitPaintMatrix();
    void  ReadProperties();
    void  SetStop3(float r, float g, float b);
    void  SetStop2(float r, float g, float b);
    ColorRGB GetStop2(bool flag);
    ColorRGB GetStop3(bool flag);
    ColorRGB GetStop0(bool flag);
    ColorRGB GetStop1(bool flag);
};

// @ 0x00fb8790
void BuildPaintTexture(void* p1, void* p2, void* p3, void* p4,
                       void* p5, void* p6, void* p7)
{
    unsigned char* pixels = (unsigned char*)p1;
    SampleTileA(pixels, (const unsigned char*)p3, (int)p7);
    FUN_00fb7dc0(pixels, (const unsigned char*)p5, (int)p6, 0, 0);
    FUN_00fb8060(pixels, 0);
    BuildQuadTiles(pixels, 0);
    FUN_00fb7f00(pixels, (const unsigned char*)p4, (int)p6, 0x7f);
    FUN_00fb8410(pixels, 0x7f);
    ResampleTiles((int)pixels, 0x7f);
    FUN_00fb8060(pixels, 0x7f);
    BuildQuadTiles(pixels, 0x7f);
    FUN_00fb7dc0(pixels, (const unsigned char*)p2, (int)p6, 0xff, 0);
    FUN_00fb8410(pixels, 0xff);
    ResampleTiles((int)pixels, 0xff);
}

// the two factors of the ramp's range, read out of the document
struct PlanetRampSource {
    unsigned char pad00[0x38];
    float mScale;         // +0x38
    float mRatio;         // +0x3c
    float GetTop() const { return mScale; }
    float GetBase() const { return mRatio * mScale; }
    float GetBaseR() const { return mScale * mRatio; }
};

template <typename T> inline const T& min_of(const T& a, const T& b) { return a < b ? a : b; }
template <typename T> inline const T& max_of(const T& a, const T& b) { return a > b ? a : b; }

// @ 0x00fb8830
float PlanetColor::SampleRampScaled(float t, float scale)
{
    const PlanetRampSource* source = static_cast<const PlanetRampSource*>(mpDoc);
    const float& top = source->mScale;
    const float base = source->mRatio * source->mScale;
    t = ((1.0f - (top + base) / (top * 2.0f)) * f124 + f120) / (top - base) * (t - base) * scale;
    const float lo = 0.0f, hi = 1.0f;
    return min_of(max_of(t, lo), hi);
}

static __forceinline float Remap_fb88d0(float v, float a, float b, float c, float d) { return (v - a) / (b - a) * (d - c) + c; }
// @ 0x00fb88d0
float PlanetColor::GetRampFraction()
{
    const float v = f30;
    float lo;
    float o;
    if (v < g_15b15c0) {
        o = Remap_fb88d0(v, g_16d66f4, g_15b15c0, g_16d66f0, g_15b15bc);
        lo = 0.999f;
    } else if (v >= g_15b15b8 && v < g_15b15b4) {
        o = Remap_fb88d0(v, g_15b15b8, g_15b15b4, g_15b15ac, g_15b15b0);
        lo = (1.0f - fabsf(f2c + f2c - 1.0f)) * 0.999f;
    } else if (v >= g_15b15a8) {
        o = Remap_fb88d0(v, g_15b15a8, g_15b15a4, g_15b15a0, g_15b159c);
        lo = 0.999f;
    } else {
        o = g_15b15b0;
        lo = 0.999f;
    }
    return (float)SseRoundToInt(o * 255.0f) + lo;
}

// @ 0x00fb8a10
void PlanetColor::InitPaintMatrix()
{
    float* f = this->mPaint;
    f[0] = 0.0f;
    f[4] = 0.0f;
    f[1] = 0.0f;
    f[2] = 1.0f;
    f[3] = 1.0f;
    f[5] = 0.0f;
    f[6] = 1.0f;
    f[7] = 1.0f;
    f[8] = 0.0f;
    f[9] = 0.0f;
    f[10] = 1.0f;
    f[11] = 1.0f;
    f[12] = 0.0f;
    f[13] = 0.0f;
    f[14] = 1.0f;
    f[15] = 1.0f;
    f[16] = 0.0f;
    f[17] = 0.0f;
    f[18] = 1.0f;
    f[19] = 1.0f;
    f[20] = 0.0f;
    f[21] = 0.0f;
    f[22] = 1.0f;
    f[23] = 1.0f;
}

#define READ_PROP(k, member)                                                    \
    if (this->mpProp != 0) {                                                    \
        EA::Variant* prop;                                                      \
        if (this->mpProp->GetProperty((k), prop) && prop->mTypeId == EA::Variant::kTypeFloat) \
            this->member = *prop->GetFloat();                                   \
    }

// @ 0x00fb8ae0
void PlanetColor::ReadProperties()
{
    READ_PROP(0x7d61360, f2c0)
    READ_PROP(0x7b1ab36, f2c4)
    READ_PROP(0x7b1ab37, f2c8)
    READ_PROP(0x7b1ab38, f2cc)
    READ_PROP(0x7b1ab39, f2d0)
    READ_PROP(0x7b1ab3a, f2d4)
    READ_PROP(0x7d61361, f2d8)
    READ_PROP(0x7b1b699, f2dc)
    READ_PROP(0x7b1b69a, f2e0)
    READ_PROP(0x7b1b69b, f2e4)
    READ_PROP(0x7b1b69c, f2e8)
    READ_PROP(0x7b1b69d, f2ec)
    READ_PROP(0x7b1b69e, f2f0)
}

// @ 0x00fb8fc0
ColorRGB ScaleHSL(ColorRGB c, float sS, float sL)
{
    float h, s, l;
    reinterpret_cast<RGBToHSLFn>(&FUN_0067ff30)(c, &h, &s, &l);
    ColorRGB out;
    out = reinterpret_cast<HSLToRGBFn>(&FUN_0067fe30)(h, SseClamp01(s * sS), SseClamp01(l * sL));
    return out;
}

// @ 0x00fb90b0
ColorRGB ScaleHSLDiv(ColorRGB c, float dS, float dL, bool flag)
{
    ColorRGB out;
    if (flag) {
        float h, s, l;
        reinterpret_cast<RGBToHSLFn>(&FUN_0067ff30)(c, &h, &s, &l);
        out = reinterpret_cast<HSLToRGBFn>(&FUN_0067fe30)(h, SseClamp01(s / dS), SseClamp01(l / dL));
    } else {
        out = c;
    }
    return out;
}

// the stops copied as three plain words, not through ColorRGB's float-wise assignment
struct StopWords_s00fb91d0 { unsigned int r, g, b; };
// ScaleHSL with its hidden result pointer spelled out: the setters copy through the pointer it returns
typedef ColorRGB* (__cdecl* ScaleHSLOutFn)(ColorRGB* out, ColorRGB c, float sS, float sL);

// @ 0x00fb91d0
void PlanetColor::SetStop3(float r, float g, float b)
{
    ColorRGB scaled;
    const ColorRGB* p = reinterpret_cast<ScaleHSLOutFn>(&ScaleHSL)(&scaled, ColorRGB(r, g, b), f2d0, f2e8);
    *reinterpret_cast<StopWords_s00fb91d0*>(&stop3) = *reinterpret_cast<const StopWords_s00fb91d0*>(p);
}

// @ 0x00fb9240
void PlanetColor::SetStop2(float r, float g, float b)
{
    // retail writes the first two words back into the r and g argument slots; only volatile copies keep them
    ColorRGB scaled;
    const volatile unsigned int* words = reinterpret_cast<const volatile unsigned int*>(
        reinterpret_cast<ScaleHSLOutFn>(&ScaleHSL)(&scaled, ColorRGB(r, g, b), f2cc, f2e4));
    const unsigned int red = words[0];
    reinterpret_cast<volatile unsigned int&>(r) = red;
    const unsigned int green = words[1];
    reinterpret_cast<volatile unsigned int&>(g) = green;
    const unsigned int blue = words[2];
    reinterpret_cast<volatile unsigned int&>(stop2.r) = red;
    reinterpret_cast<volatile unsigned int&>(stop2.g) = green;
    reinterpret_cast<volatile unsigned int&>(stop2.b) = blue;
}

// @ 0x00fb92c0
ColorRGB PlanetColor::GetStop2(bool flag)
{
    return ScaleHSLDiv(stop2, f2cc, f2e4, flag);
}

// @ 0x00fb9310
ColorRGB PlanetColor::GetStop3(bool flag)
{
    return ScaleHSLDiv(stop3, f2d0, f2e8, flag);
}

// @ 0x00fb9360
ColorRGB PlanetColor::GetStop0(bool flag)
{
    return ScaleHSLDiv(stop0, f2c4, f2dc, flag);
}

// @ 0x00fb93b0
ColorRGB PlanetColor::GetStop1(bool flag)
{
    return ScaleHSLDiv(stop1, f2c8, f2e0, flag);
}

#undef READ_PROP
} // namespace s00fb84e0

// ---------------------------------------------------------------- masked externs
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
void   __cdecl GetImageResource(int res);           // 0x00576650 GetImageResource
double __cdecl EvalCurve_s00fbf570(void* p, float v);      // 0x00fb9870
double __fastcall FUN_00fb88d0(int self);        // 0x00fb88d0 (__thiscall, returns a double in st(0))

// The three coordinate args are passed as one 12-byte by-value aggregate --
// the caller reserves them with a single `sub esp,0xc` and three dword stores,
// which is what MSVC emits for a by-value struct, not for three separate ints.
struct Arg12 { int a, b, c; };

// Virtual manager: the call at vtable+0x1c (slot 7) takes (Arg12, int) with `this` in ecx.
struct ITextureMgr {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7(Arg12 s, int z);
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual void v13(void* o);
};

// Resource owner: GetImageResource is a __thiscall member (this in ecx).
struct IResOwner { bool GetImageResource(int res); };

// Terrain sphere / scale hooks (both reached with `this` in ecx).
struct cTerrainSphere_s00fa_3860 { void Relevel(void*, char); };   // SPTerrain/SPTerrainSphere.cpp
struct ItemObj_s00ff_03c0 { void SetValue(float); };                      // SPGonzago/SmallFunctions.cpp
#include "rw/graphics/Raster.h"
struct CTerrainSphere {
    __forceinline void Relevel(int a, int b) { ((::cTerrainSphere_s00fa_3860*)this)->Relevel((void*)a, (char)b); }
};
struct CScaleObj { __forceinline void SetScale(float v) { ((::ItemObj_s00ff_03c0*)this)->SetValue(v); } };
namespace SP { class cIApp; cIApp* App(); }

// Glyph/atlas lock interface reached through the first dword of the object at +0x328.
struct IFont {
    __forceinline int  Lock(int a, int b, int* buf) {      // __thiscall (this in ecx)
        return (int)((::rw::graphics::Raster*)this)->Lock(a, (unsigned char)b, *(::rw::graphics::Raster::Locked*)buf);
    }
    __forceinline void Unlock(int* buf) { ((::rw::graphics::Raster*)this)->Unlock(*(::rw::graphics::Raster::Locked*)buf); }
};

// @ 0x00fb9aa0 -- FUN_00fb9aa0
// (1.0f - f2c) passed to the helper at +0x128, scaled by the float at (*(this+4))+0x38.
double __fastcall FUN_00fb9aa0(int self) {
    return EvalCurve_s00fbf570((void*)(self + 0x128), 1.0f - *(float*)(self + 0x2c)) *
           *(float*)(*(int*)(self + 4) + 0x38);
}

// @ 0x00fb9870 -- EvalCurve_s00fbf570
// Piecewise-linear lookup over an array of (x, value) float pairs: clamp to the
// first/last entry, else find the bracketing pair and lerp.
double __cdecl EvalCurve_s00fbf570(void* p, float time)
{
    void* const& address = p;
    const CurveKeys& keys = *(const CurveKeys*)address;
    const int count = keys.size();
    float from = 0.0f;
    float to = 0.0f;
    float t = 0.0f;
    if (count != 0) {
        if (time <= keys[0].m_time)
            return keys[0].m_value;
        if (time >= keys[count - 1].m_time)
            return keys[count - 1].m_value;
        for (int i = 0; i < count - 1; ++i) {
            if (time >= keys[i].m_time && time < keys[i + 1].m_time) {
                from = keys[i].m_value;
                to = keys[i + 1].m_value;
                t = (time - keys[i].m_time) / (keys[i + 1].m_time - keys[i].m_time);
                break;
            }
        }
    }
    return from + (to - from) * t;
}

// @ 0x00fb9f40 -- FUN_00fb9f40
// Releases the seven 0x14-byte-strided allocations (each preceded by a refcount dword).
struct SubObj_00fb9f40 {
    char* p;
    int pad[4];
    __forceinline ~SubObj_00fb9f40() {
        if (p != 0 && *(int*)(p - 4) != 0) operator delete[](p);
    }
};
struct Obj_00fb9f40 {
    char pad[0x14];
    SubObj_00fb9f40 arr[4];
    SubObj_00fb9f40 m4;
    SubObj_00fb9f40 m5;
    SubObj_00fb9f40 m6;
    __forceinline ~Obj_00fb9f40() {}
};
void __fastcall FUN_00fb9f40(int self) {
    ((Obj_00fb9f40*)self)->Obj_00fb9f40::~Obj_00fb9f40();
}

// @ 0x00fb9e70 -- FUN_00fb9e70
// Samples one glyph-atlas texel: floor() the glyph metric, scale the arg to 0..255,
// read the alpha byte of the atlas entry, lerp then normalize to 0..1.
double __fastcall FUN_00fb9e70(int self, float param_2) {
    int* o = *(int**)(self + 0x328);
    if ((*(unsigned char*)((char*)o + 4) & 1) == 0) {
        ITextureMgr* mgr = (ITextureMgr*)SP::TextureManager();
        mgr->v13(o);
    }
    IFont* font = (IFont*)*(int*)o;
    float f = (float)FUN_00fb88d0(self);
    int i = SseFloorToInt(f);
    int j = SseRoundToInt(param_2 * 255.0f);
    int buf[7];
    float result = 0.0f;
    if (font->Lock(1, 0, buf) != 0) {
        result = (float)*(unsigned char*)((char*)buf[0] + (((j << 8) + i) << 2) + 3) * (f - (float)i) * 0.003921569f;
        font->Unlock(buf);
    }
    return result;
}

extern "C" float g_015b15d4[2];
struct Anchor_s00fb_9420 {
    float x, y;
    Anchor_s00fb_9420() {}
    Anchor_s00fb_9420(float ax, float ay) : x(ax), y(ay) {}
    Anchor_s00fb_9420& operator=(const Anchor_s00fb_9420& other) { x = other.x; y = other.y; return *this; }
};
static __forceinline Anchor_s00fb_9420 operator+(const Anchor_s00fb_9420& a, const Anchor_s00fb_9420& b) { return Anchor_s00fb_9420(a.x + b.x, a.y + b.y); }
static __forceinline Anchor_s00fb_9420 operator*(const Anchor_s00fb_9420& a, float s) { return Anchor_s00fb_9420(a.x * s, a.y * s); }
struct Cache_s00fb_9420 {
    void** mpSphere;
    void* mpScale;
    char mPad08[0x10];
    float mValue;
    char mPad1c[0x600 - 0x1c];
    float mTime;
    float mCachedValue;
    Anchor_s00fb_9420 mAnchor;
};
// @ 0x00fb9420 -- FUN_00fb9420
// Caches (time, value) and the normalized screen-space anchor, then re-scales the
// terrain sphere when the time delta is significant.
void __fastcall FUN_00fb9420(int self, int junk, float param_2, float param_3, float* param_4) {
    Cache_s00fb_9420* const cache = (Cache_s00fb_9420*)self;
    if (cache->mCachedValue != param_2 || cache->mTime == -1.0f) {
        cache->mTime = param_3;
        cache->mCachedValue = param_2;
        cache->mAnchor = (*(const Anchor_s00fb_9420*)param_4 + *(const Anchor_s00fb_9420*)g_015b15d4) * 0.5f;
        if (fabsf(cache->mValue - param_2) >= 0.001f) {
            cache->mValue = param_2;
            ((CScaleObj*)cache->mpScale)->SetScale(param_2 * 2.0f - 1.0f);
            (*(void(__thiscall**)(void*, int))((char*)*cache->mpSphere + 0x48))(cache->mpSphere, 10);
            ((CTerrainSphere*)cache->mpSphere)->Relevel(0, 1);
        }
    }
}

struct ColorTriple { float r, g, b; };

// The planet state object as the functions below use it; the whole class is in SPTerrainStateMgr.cpp.
struct cPlanetLike {
    struct RangeCurve : RangeKeys { void* mpCapacity; uint mAllocator[2]; };
    struct TintColor {
        float r, g, b, a;
        void Set(const ColorTriple& color, float alpha) { r = color.r; g = color.g; b = color.b; a = alpha; }
        void SetBGRA8(const unsigned char* pixel)
        {
            b = pixel[0] * (1.0f / 255.0f);
            g = pixel[1] * (1.0f / 255.0f);
            r = pixel[2] * (1.0f / 255.0f);
            a = pixel[3] * (1.0f / 255.0f);
        }
    };

    unsigned char pad000[0x30];
    float mLatitude;                       // +0x030
    unsigned char pad034[0x158 - 0x34];
    RangeCurve mLightCurves[4];            // +0x158
    unsigned char pad1a8[0x1f4 - 0x1a8];
    SP::cImageData32* mpTintRamp;          // +0x1f4
    unsigned char pad1f8[0x264 - 0x1f8];
    bool mFixedTint;                       // +0x264
    unsigned char pad265[0x280 - 0x265];
    ColorTriple mDefaultTint;              // +0x280
    unsigned char pad28c[0x42c - 0x28c];
    TintColor mTint;                       // +0x42c

    void LookupAnimTintColor(int flag);                                  // 0x00fb9500
    float* ComputeSunLight(float* out, float altitude, int a);           // 0x00fb9610
    double GetSunAngleFactor(float altitude);                            // 0x00fb9740
    void BlendPhaseColorRow50c(float* out);                              // 0x00fb9ad0
};

// @ 0x00fb9500 -- FUN_00fb9500
// Picks the tint for the current latitude out of a ramp image (one BGRA pixel per entry), or
// takes the plain tint when the ramp is off, or in the scenario mode unless the caller asks for it.
void cPlanetLike::LookupAnimTintColor(int useRamp)
{
    if (!mFixedTint) {
        int* app = (int*)SP::App();
        const int mode = (*(int(__thiscall**)(int*))(*app + 0x38))(app);
        if (mode != 0x1654c10 || (char)useRamp != 0) {
            const SP::cImageData32* ramp = mpTintRamp;
            const unsigned int& last = ramp->mWidth - 1;
            const int index = SseFloorToInt(last * mLatitude);
            mTint.SetBGRA8(ramp->mData + index * 4);
            return;
        }
    }
    mTint.Set(mDefaultTint, 1.0f);
}

// @ 0x00fb9610 -- FUN_00fb9610
// Samples one of the light curves at the given time: before the first key its value, past the
// last key the last value, else the lerp of the bracketing pair.
float* cPlanetLike::ComputeSunLight(float* out, float time, int curve)
{
    float* __restrict result = out;
    result[0] = 1.0f;
    result[1] = 1.0f;
    const uint count = mLightCurves[curve].size();
    for (uint i = 0; i < count; ++i) {
        float t = 0.0f;
        const RangeKey key = mLightCurves[curve][i].GetKey();
        if (key.m_time >= time) {
            RangeKey previous;
            if (i == 0) {
                previous = key;
            } else {
                previous = mLightCurves[curve][i - 1];
                t = (time - previous.m_time) / (key.m_time - previous.m_time);
            }
            result[0] = previous.m_value.m_low + (key.m_value.m_low - previous.m_value.m_low) * t;
            result[1] = previous.m_value.m_high + (key.m_value.m_high - previous.m_value.m_high) * t;
            break;
        }
        if (i == count - 1) {
            result[0] = key.m_value.m_low;
            result[1] = key.m_value.m_high;
        }
    }
    return result;
}

// @ 0x00fb9740 -- FUN_00fb9740
// Wraps a time value into a normalized [0,1) fraction and samples the same
// (x, value) ramp table as EvalCurve_s00fbf570, clamping outside the key range.
double cPlanetLike::GetSunAngleFactor(float time)
{
    const int self = reinterpret_cast<int>(this);
    time *= 0.016666668f;
    time *= 0.016666668f;
    time *= 0.041666668f;
    time = (time - (float)SseTruncToInt(time)) * 24.0f;
    const CurveKeys& keys = *(const CurveKeys*)(self + 0x1a8);
    const int count = keys.size();
    float from = 1.0f;
    float to = 1.0f;
    float t = 0.0f;
    if (count != 0) {
        if (time < keys[0].m_time || time >= keys[count - 1].m_time) {
            from = keys[count - 1].m_value;
            to = keys[0].m_value;
            t = (time - keys[count - 1].m_time) / (keys[0].m_time - keys[count - 1].m_time);
        } else {
            for (int i = 0; i < count - 1; ++i) {
                if (time >= keys[i].m_time && time < keys[i + 1].m_time) {
                    from = keys[i].m_value;
                    to = keys[i + 1].m_value;
                    t = (time - keys[i].m_time) / (keys[i + 1].m_time - keys[i].m_time);
                    break;
                }
            }
        }
    }
    return from + (to - from) * t;
}

// @ 0x00fb9950 -- FUN_00fb9950
// Samples a (time, low, high) key table at the given time and writes the interpolated
// pair; clamps to the end keys.
void __cdecl FUN_00fb9950(float* out, int* curve, float time)
{
    const RangeKeys& table = *(const RangeKeys*)curve;
    const RangeKey* __restrict const keys = table.m_begin;
    const int count = table.size();
    // Retail reads both unset when the table is empty (or no pair brackets the time).
    RangeValue from, to;
    float t = 0.0f;
    if (count != 0) {
        if (time <= keys[0].m_time) {
            out[0] = keys[0].m_value.m_low;
            out[1] = keys[0].m_value.m_high;
            return;
        }
        if (time >= keys[count - 1].m_time) {
            out[0] = keys[count - 1].m_value.m_low;
            out[1] = keys[count - 1].m_value.m_high;
            return;
        }
        for (int i = 0; i < count - 1; ++i) {
            if (time >= keys[i].m_time && time < keys[i + 1].m_time) {
                from = keys[i].GetValue();
                to = keys[i + 1].GetValue();
                t = (time - keys[i].m_time) / (keys[i + 1].m_time - keys[i].m_time);
                break;
            }
        }
    }
    const RangeValue value = from + (to - from) * t;
    out[0] = value.m_low;
    out[1] = value.m_high;
}

// Four-way phase blend of four 4-float colours (stride 0x10) by the phase float at +0x30:
// one colour weight is 1 per quarter-phase band, built with Vector4 * float and Vector4 + Vector4.
struct PhaseCol4 { float r, g, b, a; };
static inline PhaseCol4 operator*(const PhaseCol4& c, float s)
{
    PhaseCol4 o;
    o.r = c.r * s;
    o.g = c.g * s;
    o.b = c.b * s;
    o.a = c.a * s;
    return o;
}
static inline PhaseCol4 operator+(const PhaseCol4& x, const PhaseCol4& y)
{
    PhaseCol4 o;
    o.r = x.r + y.r;
    o.g = x.g + y.g;
    o.b = x.b + y.b;
    o.a = x.a + y.a;
    return o;
}
static __forceinline void PhaseBlend(float f, const PhaseCol4* c, float* out)
{
    const float w3 = (f <= 0.125f) ? 1.0f : 0.0f;
    const float w0 = ((f > 0.125f && f <= 0.375f) || (f > 0.625f && f <= 0.875f)) ? 1.0f : 0.0f;
    const float w1 = (f > 0.375f && f <= 0.625f) ? 1.0f : 0.0f;
    float w2 = 0.0f;
    if (f > 0.875f)
        w2 = 1.0f;
    const PhaseCol4 r = c[2] * w3 + c[0] * w0 + c[1] * w1 + c[3] * w2;
    out[0] = r.r;
    out[1] = r.g;
    out[2] = r.b;
    out[3] = r.a;
}

// @ 0x00fb9ad0 -- FUN_00fb9ad0
void cPlanetLike::BlendPhaseColorRow50c(float* param_2) {
    const int self = reinterpret_cast<int>(this);
    PhaseBlend(*(float*)(self + 0x30), (const PhaseCol4*)(self + 0x50c), param_2);
}

// @ 0x00fb9ca0 -- FUN_00fb9ca0
// Same blend for the second colour row (0x54c/0x55c/0x56c/0x57c).
void __fastcall FUN_00fb9ca0(int self, int junk, float* param_2) {
    PhaseBlend(*(float*)(self + 0x30), (const PhaseCol4*)(self + 0x54c), param_2);
}

struct RefVtbl {
    void* v00;                                              // +0x00
    void (__fastcall *v04)(void* self);                     // +0x04  release
};
struct RefIface {
    RefVtbl* mpVtbl;                                        // +0x00
};
struct RefTarget {
    void* mField00;                                         // +0x00
    void* mField04;                                         // +0x04
    int   mRefCount;                                        // +0x08
};

struct TerrainResources {
    RefTarget* mpRef00;    // +0x00
    RefTarget* mpRef04;    // +0x04
    RefTarget* mpRef08;    // +0x08
    RefTarget* mpRef0C;    // +0x0c
    RefTarget* mpRef10;    // +0x10
    RefTarget* mpRef14;    // +0x14
    RefTarget* mpRef18;    // +0x18
    RefTarget* mpRef1C;    // +0x1c
    RefTarget* mpRef20;    // +0x20
    RefTarget* mpRef24;    // +0x24
    RefTarget* mpRef28;    // +0x28
    RefTarget* mpRef2C;    // +0x2c
    RefTarget* mpRef30;    // +0x30
    RefTarget* mpRef34;    // +0x34
    RefIface*  mpIface38;  // +0x38
    RefIface*  mpIface3C;  // +0x3c
    RefIface*  mpIface40;  // +0x40
    RefIface*  mpIface44;  // +0x44
    RefIface*  mpIface48;  // +0x48
    RefIface*  mpIface4C;  // +0x4c
    RefIface*  mpIface50;  // +0x50
    RefIface*  mpIface54;  // +0x54
};

// Drop one intrusive reference: decrement, but keep the count at least 1
// unless it was already 0 (mirrors the shipped lock-xadd sequence).
static __forceinline void release_ref(RefTarget* p)
{
    if (p == 0)
        return;
    int left = p->mRefCount - 1;
    p->mRefCount = left;
    if (left < 1)
        p->mRefCount = left + 1;
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00fb9fc0 {
    virtual void s0(); virtual void s1();
};
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x00fb9fc0
// Release the eight interface pointers at +0x38..+0x54 through vtable slot 1,
// then drop the fourteen intrusive references at +0x00..+0x34.
void __fastcall FUN_00fb9fc0(TerrainResources* self)
{
    int t1002 = (int)self;
    int t1003 = *(int*)&self->mpIface54;
    if (t1003 != 0) {
        ((il2c_vc0_s00fb9fc0*)t1003)->s1();
    }
    int t1009 = *(int*)&self->mpIface50;
    if (t1009 != 0) {
        ((il2c_vc1_s00fb9fc0*)t1009)->s1();
    }
    int t1015 = *(int*)&self->mpIface4C;
    if (t1015 != 0) {
        ((il2c_vc2_s00fb9fc0*)t1015)->s1();
    }
    int t1021 = *(int*)&self->mpIface48;
    if (t1021 != 0) {
        ((il2c_vc3_s00fb9fc0*)t1021)->s1();
    }
    int t1027 = *(int*)&self->mpIface44;
    if (t1027 != 0) {
        ((il2c_vc4_s00fb9fc0*)t1027)->s1();
    }
    int t1033 = *(int*)&self->mpIface40;
    if (t1033 != 0) {
        ((il2c_vc5_s00fb9fc0*)t1033)->s1();
    }
    int t1039 = *(int*)&self->mpIface3C;
    if (t1039 != 0) {
        ((il2c_vc6_s00fb9fc0*)t1039)->s1();
    }
    int t1045 = *(int*)&self->mpIface38;
    if (t1045 != 0) {
        ((il2c_vc7_s00fb9fc0*)t1045)->s1();
    }
    int t1051 = *(int*)&self->mpRef34;
    if (t1051 != 0) {
        int t1052 = t1051 + 8;
        _InterlockedDecrement((long volatile*)(t1052));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1052), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1052));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1052), (long)(0));
        }
    }
    int t1063 = *(int*)&self->mpRef30;
    if (t1063 != 0) {
        int t1064 = t1063 + 8;
        _InterlockedDecrement((long volatile*)(t1064));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1064), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1064));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1064), (long)(0));
        }
    }
    int t1075 = *(int*)&self->mpRef2C;
    if (t1075 != 0) {
        int t1076 = t1075 + 8;
        _InterlockedDecrement((long volatile*)(t1076));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1076), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1076));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1076), (long)(0));
        }
    }
    int t1087 = *(int*)&self->mpRef28;
    if (t1087 != 0) {
        int t1088 = t1087 + 8;
        _InterlockedDecrement((long volatile*)(t1088));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1088), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1088));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1088), (long)(0));
        }
    }
    int t1099 = *(int*)&self->mpRef24;
    if (t1099 != 0) {
        int t1100 = t1099 + 8;
        _InterlockedDecrement((long volatile*)(t1100));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1100), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1100));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1100), (long)(0));
        }
    }
    int t1111 = *(int*)&self->mpRef20;
    if (t1111 != 0) {
        int t1112 = t1111 + 8;
        _InterlockedDecrement((long volatile*)(t1112));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1112), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1112));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1112), (long)(0));
        }
    }
    int t1123 = *(int*)&self->mpRef1C;
    if (t1123 != 0) {
        int t1124 = t1123 + 8;
        _InterlockedDecrement((long volatile*)(t1124));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1124), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1124));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1124), (long)(0));
        }
    }
    int t1135 = *(int*)&self->mpRef18;
    if (t1135 != 0) {
        int t1136 = t1135 + 8;
        _InterlockedDecrement((long volatile*)(t1136));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1136), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1136));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1136), (long)(0));
        }
    }
    int t1147 = *(int*)&self->mpRef14;
    if (t1147 != 0) {
        int t1148 = t1147 + 8;
        _InterlockedDecrement((long volatile*)(t1148));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1148), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1148));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1148), (long)(0));
        }
    }
    int t1159 = *(int*)&self->mpRef10;
    if (t1159 != 0) {
        int t1160 = t1159 + 8;
        _InterlockedDecrement((long volatile*)(t1160));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1160), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1160));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1160), (long)(0));
        }
    }
    int t1171 = *(int*)&self->mpRef0C;
    if (t1171 != 0) {
        int t1172 = t1171 + 8;
        _InterlockedDecrement((long volatile*)(t1172));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1172), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1172));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1172), (long)(0));
        }
    }
    int t1183 = *(int*)&self->mpRef08;
    if (t1183 != 0) {
        int t1184 = t1183 + 8;
        _InterlockedDecrement((long volatile*)(t1184));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1184), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1184));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1184), (long)(0));
        }
    }
    int t1195 = *(int*)&self->mpRef04;
    if (t1195 != 0) {
        int t1196 = t1195 + 8;
        _InterlockedDecrement((long volatile*)(t1196));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1196), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1196));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1196), (long)(0));
        }
    }
    int t1207 = *(int*)&self->mpRef00;
    if (t1207 != 0) {
        int t1208 = t1207 + 8;
        _InterlockedDecrement((long volatile*)(t1208));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1208), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1208));
            return;
        }
        _InterlockedExchangeAdd((long volatile*)(t1208), (long)(0));
    }
}

// Globals this file owns
int DAT_016d664c;   // 0x016d664c
namespace s00fb6630 {
void* g_pIndexBuffer;   // 0x016c9e34
}

namespace s00fb2ac0 {
// @ 0x00fb06b0
InsertElem28* InsertUninitMove(InsertElem28* first, InsertElem28* last, InsertElem28* dest)
{
    int& a4 = *(int*)&first;
    int& a8 = *(int*)&last;
    int& a12 = *(int*)&dest;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)20);
        t1007 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1006) - 16) = (float)(*(float*)((char*)(t1007) - 16));
                *(float*)((char*)(t1006) - 12) = (float)(*(float*)((char*)(t1007) - 12));
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)(t1007) + 4));
                *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)(t1007) + 8));
                *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)(t1007) + 12));
                t1008 = (unsigned char)(*(unsigned char*)((char*)(t1007) + 16));
                *(unsigned char*)((char*)(t1006) + 16) = (unsigned char)(t1008);
            }
            a4 = (int)(a4 + (int)40);
            t1007 = (int)(t1007 + (int)40);
            a12 = (int)(a12 + (int)40);
            t1006 = (int)(t1006 + (int)40);
        } while (a4 != (int)(a8));
        t1009 = (int)(a12);
        return (InsertElem28*)t1009;
    }
    return (InsertElem28*)a12;
}
}
