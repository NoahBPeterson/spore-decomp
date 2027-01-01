// Slice s01204d00 (batch gold4) -- SP volume/segment geometry + placement helpers
// (rwcVolume relocate/init wrappers, vertex-grid emit loops, slab/sphere
// intersection, and the shape-bounds padding helpers).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
//
// The two big functions (0x01204d00 / 0x012051f0) are the vertex-emit kernels of
// the procedural volume generator: they transform a batch of grid vertices by a
// float4x4, test them against the volume's bounding slab and push accepted
// vertices into a growable pool.  The pool header is a 6-dword block populated by
// 0x012055f0 from the (w,h,depth,cells) counts.
//
// Field map for the generator context (param_1) and the work object (param_2):
//   ctx +0x24 byte  material id
//   ctx +0x34/+0x38 vertex table begin / element stride table
//   ctx +0x3c       volume instance (thiscall target for the sub-generators)
//   ctx +0x40       bitfield table for per-vertex material tags
//   work +0x04      grid base
//   work +0x14/+0x18 cursor / end for the emit loop
//   work +0x24..+0x38  the 4x4 object-to-world scale/translate rows
//   work +0xd0..+0xe8  second slab state (0x012051f0)
//   work +0xf0/+0xec/+0xdc/+0xd8  stride / frame counters

#include "types.h"

typedef unsigned int uint;
typedef unsigned char uint8;

#include <string.h>
#include <new>
#include <xmmintrin.h>

#pragma intrinsic(memset)

// ------------------------------------------------------------------ callees
extern "C" {
int          FUN_01201a20(void* v, void* a, void* b, void* c, void* d, void* e);  // 0x01201a20
int          FUN_01202260(void* a, void* b, void* c, void* d);   // 0x01202260
int          FUN_012045a0(uint* out);                 // 0x012045a0
void*        FUN_01204780(void* a, void* b);          // 0x01204780
int          FUN_01204620(void* a, void* b);          // 0x01204620
void         FUN_01203fc0(void* a, void* b, void* c, unsigned int d, int e);   // 0x01203fc0
int          FUN_01205a30(float* a, float* b, float* c, float* d, float* e,
                          float f, float g, int h, int i);   // 0x01205a30
}

// ------------------------------------------------------------------ helpers
extern "C" float __cdecl sqrtf(float x);
static inline float Sqrtf(float x) { return sqrtf(x); }

// 16-byte vector: the sweep kernel reads vertex/plane data as float4 blocks and
// uses packed SSE dot products, so the source aggregates must have this shape.
struct vec4 { float x, y, z, w; };
static inline float dot4(const vec4& a, const vec4& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}
// The retail slab kernels clear the sign bit with an integer AND (0x7fffffff),
// not a compare/negate branch, so mirror that exactly.
static inline float fabsf_(float v)
{
    unsigned int b = *(unsigned int*)&v;
    b &= 0x7fffffffu;
    float f = *(float*)&b;
    return f;
}

// Packed form: the retail code materialises the products with mulps and does the
// horizontal sum with shufps/addps, which is what MSVC emits for __m128 math.
static inline __m128 vload(const float* p) { return *(__m128 const*)p; }
static inline float vdot(const float* a, const float* b)
{
    __m128 va = vload(a);
    __m128 vb = vload(b);
    __m128 p = _mm_mul_ps(vb, va);
    __m128 s1 = _mm_shuffle_ps(p, p, 2);
    __m128 s2 = _mm_shuffle_ps(p, p, 1);
    s1 = _mm_add_ps(s2, s1);
    p = _mm_add_ps(p, s1);
    __m128 r = _mm_shuffle_ps(p, p, 0);
    union { __m128 v; float f; } u; u.v = r;
    return u.f;
}
// cross(a, b) exactly as the retail kernel builds it:
//   shuffle(a,9)*shuffle(b,0x12) - shuffle(b,9)*shuffle(a,0x12)
static inline __m128 vcross(__m128 a, __m128 b)
{
    __m128 a9  = _mm_shuffle_ps(a, a, 0x9);
    __m128 a12 = _mm_shuffle_ps(a, a, 0x12);
    __m128 b9  = _mm_shuffle_ps(b, b, 0x9);
    __m128 b12 = _mm_shuffle_ps(b, b, 0x12);
    return _mm_sub_ps(_mm_mul_ps(a9, b12), _mm_mul_ps(b9, a12));
}
static inline float vhsum(__m128 p)
{
    __m128 s1 = _mm_shuffle_ps(p, p, 2);
    __m128 s2 = _mm_shuffle_ps(p, p, 1);
    s1 = _mm_add_ps(s2, s1);
    p = _mm_add_ps(p, s1);
    __m128 r = _mm_shuffle_ps(p, p, 0);
    return ((float*)&r)[0];
}
// Inline x87 square root: the retail kernel uses fsqrt, not a library sqrtf call.
static inline float fsqrt_x87(float x)
{
    __asm { fld x }
    __asm { fsqrt }
    __asm { fstp x }
    return x;
}

// Float4 vector helpers: the generator works on 16-byte float4 columns.
static inline void vsplat(float* d, float f) { d[0] = d[1] = d[2] = d[3] = f; }

// ================================================================== 0x012051f0
// int __thiscall SweepCtx2::GeneratePre(SweepWork* work, float* xf)   [ret 8]
//   Emit one batch of triangles from the generator context into the work object's pool. With a
//   transform `xf` the work bounds are first mapped through its rigid inverse to query the tree.
// @ 0x012051f0
struct SweepNode;

// A row-major rigid transform: three basis rows and the translation.
struct SweepXf {
    __m128 row[4];
    SweepXf() {}
    SweepXf(const SweepXf& o)
    {
        row[0] = o.row[0];
        row[1] = o.row[1];
        row[2] = o.row[2];
        row[3] = o.row[3];
    }
    SweepXf& operator=(const SweepXf& o)
    {
        row[0] = o.row[0];
        row[1] = o.row[1];
        row[2] = o.row[2];
        row[3] = o.row[3];
        return *this;
    }
};

struct SweepAABB {
    __m128 mn, mx;
    SweepAABB() {}
    SweepAABB(const SweepAABB& o) { mn = o.mn; mx = o.mx; }
    SweepAABB& operator=(const SweepAABB& o) { mn = o.mn; mx = o.mx; return *this; }
    SweepAABB* Transform(SweepAABB* result, const SweepXf& xf);                 // 0x01204780
};

// The tree-traversal work object: its methods are thiscalls and the sub-query it hands out is
// another one of the same kind.
struct SweepWork {
    char       pad00[0x10];
    SweepAABB  box;                    // +0x10
    char       pad30[0xcc - 0x30];
    uint       mEmitted;               // +0xcc
    uint       mEmitMax;               // +0xd0
    uint       mPoolBase;              // +0xd4
    uint       mFrames;                // +0xd8
    uint       mFramesMax;             // +0xdc
    char       pade0[4];
    SweepWork* mpQuery;                // +0xe4
    SweepWork* mpSub;                  // +0xe8
    uint       mKeyHigh;               // +0xec
    uint8      mShift;                 // +0xf0
    int        m01203fc0(SweepNode* node, const float* xf, const SweepAABB* box, uint key, unsigned char material);  // 0x01203fc0
    int        m012045a0(uint* out);                                                                     // 0x012045a0
    SweepWork* m01204620(void* ctx3c, const SweepAABB* box);                                             // 0x01204620
};

struct SweepNode { char pad00[0x44]; uint mMaterial; char pad48[0xc]; int m54; int m58;
    void m01202020(__m128* normal, int flags);   // 0x01202020
};   // +0x44 .. +0x58

struct SweepFrame {
    unsigned base;
    unsigned z[3];
    SweepFrame() { memset(this, 0, sizeof(*this)); }
};

struct SweepCtx2 {
    char        pad00[0x24];
    unsigned char mMaterial;           // +0x24
    char        pad25[0x34 - 0x25];
    const uint* mRecords;              // +0x34 triangle records: 3 vertex indices + a tag
    const char* mVertices;             // +0x38 vertex table (float4)
    void*       mQuery;                // +0x3c
    const uint* mBits;                 // +0x40 per-triangle nibbles
    int GeneratePre(int work, float* xf);   // 0x012051f0  ecx = this
    int Generate(struct SweepRay* ray, const struct SweepXf& xf);   // 0x01204d00
};

// Four lanes of a row; a scalar is a row with the same value in every lane, as in rw::math::vpu.
struct __declspec(align(16)) SweepRow {
    __m128 m;
    SweepRow() {}
    explicit SweepRow(const __m128& v) : m(v) {}
};
template <int Lanes>
static __forceinline SweepRow SweepShuffle(const SweepRow& a, const SweepRow& b)
{
    SweepRow result;
    result.m = _mm_shuffle_ps(a.m, b.m, Lanes);
    return result;
}
// Write one lane of a row from lane 0 of another row; the other three stay.
static __forceinline void SweepSetX(SweepRow& row, const SweepRow& from)
{
    row = SweepShuffle<0xe2>(SweepShuffle<0x05>(row, from), row);
}
static __forceinline void SweepSetY(SweepRow& row, const SweepRow& from)
{
    row = SweepShuffle<0xe8>(SweepShuffle<0x00>(row, from), row);
}
static __forceinline void SweepSetZ(SweepRow& row, const SweepRow& from)
{
    row = SweepShuffle<0x24>(row, SweepShuffle<0x0f>(row, from));
}
static __forceinline SweepRow operator*(const SweepRow& a, const SweepRow& b) { return SweepRow(_mm_mul_ps(a.m, b.m)); }
static __forceinline SweepRow operator+(const SweepRow& a, const SweepRow& b) { return SweepRow(_mm_add_ps(a.m, b.m)); }
static __forceinline SweepRow operator-(const SweepRow& a, const SweepRow& b) { return SweepRow(_mm_sub_ps(a.m, b.m)); }
template <int Lane>
static __forceinline SweepRow SweepSplat(const SweepRow& v) { return SweepRow(_mm_shuffle_ps(v.m, v.m, _MM_SHUFFLE(Lane, Lane, Lane, Lane))); }

// The rigid inverse of m: the 3x3 part transposed, the translation negated through it.
static __forceinline SweepXf SweepInvert(const SweepXf& m)
{
    const __m128 r0 = m.row[0];
    const __m128 r1 = m.row[1];
    const __m128 r2 = m.row[2];
    SweepXf inv;
    inv.row[0] = _mm_shuffle_ps(_mm_shuffle_ps(r0, r1, 0x00), r2, 0x08);
    inv.row[1] = _mm_shuffle_ps(_mm_shuffle_ps(r0, r1, 0x11), r2, 0x18);
    inv.row[2] = _mm_shuffle_ps(_mm_shuffle_ps(r0, r1, 0x22), r2, 0x28);

    const SweepRow& r3 = (const SweepRow&)m.row[3];
    const SweepRow tz = SweepSplat<2>(r3);
    const SweepRow ty = SweepSplat<1>(r3);
    const SweepRow tx = SweepSplat<0>(r3);
    const SweepRow zero(_mm_setzero_ps());
    SweepSetX((SweepRow&)inv.row[3], zero - (tx * SweepSplat<0>((const SweepRow&)r0) + ty * SweepSplat<1>((const SweepRow&)r0) + tz * SweepSplat<2>((const SweepRow&)r0)));
    SweepSetY((SweepRow&)inv.row[3], zero - (tx * SweepSplat<0>((const SweepRow&)r1) + ty * SweepSplat<1>((const SweepRow&)r1) + tz * SweepSplat<2>((const SweepRow&)r1)));
    SweepSetZ((SweepRow&)inv.row[3], zero - (tx * SweepSplat<0>((const SweepRow&)r2) + ty * SweepSplat<1>((const SweepRow&)r2) + tz * SweepSplat<2>((const SweepRow&)r2)));
    return inv;
}


int SweepCtx2::GeneratePre(int workArg, float* xfArg)
{
    SweepWork* work = (SweepWork*)workArg;
    const SweepXf* xf = (const SweepXf*)xfArg;
    SweepWork* sub = work->mpSub;
    // The query uses the point buffer for its temporary box. Once transformed,
    // the box replaces the inverse matrix and the buffer is free for triangles.
    struct Triangle { __m128 points[3]; };
    __declspec(align(16)) unsigned char pointStorage[sizeof(Triangle)];
    if (sub == 0) {
        const SweepAABB* box;
        __declspec(align(16)) unsigned char storage[sizeof(SweepXf)];
        if (xf != 0) {
            SweepXf* inverse = new (storage) SweepXf(SweepInvert(*xf));
            const SweepAABB& bounds = *work->box.Transform(new (pointStorage) SweepAABB, *inverse);
            box = new (storage) SweepAABB(bounds);
        } else {
            box = &work->box;
        }
        if (work->mpQuery != 0)
            sub = work->mpQuery->m01204620(mQuery, box);
        else
            sub = 0;
        work->mpSub = sub;
    }

    work->mFrames = 0;
    work->mEmitted = 0;
    int result;
    for (;;) {
        result = work->mFrames < work->mFramesMax && work->mEmitted < work->mEmitMax;
        if (!result) break;
        uint idx;
        {
            uint next;
            if (sub->m012045a0(&next) == 0)
                break;
            idx = next;
        }
        const uint* rec = mRecords + idx * 4;
        __m128* pts = (new (pointStorage) Triangle)->points;
        pts[0] = *(const __m128*)(mVertices + rec[0] * 16);
        pts[1] = *(const __m128*)(mVertices + rec[1] * 16);
        pts[2] = *(const __m128*)(mVertices + rec[2] * 16);
        __m128 world[3];
        const __m128* use;
        if (xf != 0) {
            for (int i = 0; i < 3; ++i) {
                const float* p = (const float*)&pts[i];
                world[i] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(xf->row[0], _mm_set1_ps(p[0])),
                                                            _mm_mul_ps(xf->row[1], _mm_set1_ps(p[1]))),
                                                 _mm_mul_ps(xf->row[2], _mm_set1_ps(p[2]))),
                                      xf->row[3]);
            }
            use = world;
        } else {
            use = pts;
        }
        SweepAABB tri;
        tri.mn = _mm_min_ps(use[0], _mm_min_ps(use[1], use[2]));
        tri.mx = _mm_max_ps(use[0], _mm_max_ps(use[1], use[2]));

        const uint base = work->mPoolBase + work->mFrames * 0x60;
        work->mFrames = work->mFrames + 1;
        SweepFrame frame;
        frame.base = base;
        SweepNode* node = (SweepNode*)FUN_01202260(&frame, &pts[0], &pts[1], &pts[2]);
        node->m54 = (int)rec[3];
        node->m58 = (int)rec[3];
        node->mMaterial = (mBits[idx >> 3] >> ((idx & 7) << 2)) & 0xf;
        const uint8 shift = work->mShift;
        work->m01203fc0(node, xfArg, &tri, ((idx + 1) << shift) | work->mKeyHigh, (unsigned char)(mMaterial + shift));
    }
    return result;
}

// ================================================================== 0x01204d00
// int __thiscall SweepCtx2::Generate(SweepRay* ray, float* xf)   [ret 8]
//   Cast the ray against one batch of triangles: map the segment through the inverse of `xf`, take
//   candidate triangles from the tree query, and record every hit back in the caller's space.

// +0x00 .. +0xd0: one recorded hit.
struct SweepHit {
    int      mObject;                  // +0x00
    char     pad04[0x10 - 4];
    __m128   mPosition;                // +0x10
    __m128   mNormal;                  // +0x20
    char     pad30[0x40 - 0x30];
    float    mDistance;                // +0x40
    char     pad44[0x50 - 0x44];
    SweepNode* mpNode;                 // +0x50
    const SweepXf* mpXf;               // +0x54
    char     pad58[8];
    SweepXf  mXf;                      // +0x60
    char     pada0[0xc0 - 0xa0];
    uint     mKey;                     // +0xc0
    unsigned char mMaterial;           // +0xc4
    char     padc5[0xd0 - 0xc5];
};

struct SweepRayQuery {
    int  m01204380(uint* out);                                             // 0x01204380
    __forceinline int Next(uint& index)
    {
        uint next;
        if (m01204380(&next) == 0)
            return 0;
        index = next;
        return 1;
    }
    void m01204420(float maxDistance);                                     // 0x01204420
};

struct SweepRayTree {
    SweepRayQuery* m01204c60(void* ctx3c, const __m128* from, const __m128* to);   // 0x01204c60
};

struct SweepRay {
    const int*     mObjects;           // +0x00
    char           pad04[0xc - 4];
    int            mObjectCount;       // +0x0c
    SweepHit*      mHits;              // +0x10
    uint           mHitCount;          // +0x14
    uint           mHitMax;            // +0x18
    char           pad1c[4];
    __m128         mFrom;              // +0x20
    __m128         mTo;                // +0x30
    char           pad40[0xe4 - 0x40];
    uint           mPoolBase;          // +0xe4
    uint           mFrames;            // +0xe8
    uint           mFramesMax;         // +0xec
    char           padf0[4];
    SweepRayTree*  mpTree;             // +0xf4
    SweepRayQuery* mpQuery;            // +0xf8
    float          mMaxDistance;       // +0xfc
    int            mClipDistance;      // +0x100
    uint           mKeyHigh;           // +0x104
    uint8          mShift;             // +0x108
};

static __forceinline __m128 SweepRotate(const SweepXf& xf, const __m128& v)
{
    const float* p = (const float*)&v;
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(xf.row[0], _mm_set1_ps(p[0])),
                                 _mm_mul_ps(xf.row[1], _mm_set1_ps(p[1]))),
                      _mm_mul_ps(xf.row[2], _mm_set1_ps(p[2])));
}

// @ 0x01204d00
int SweepCtx2::Generate(SweepRay* ray, const SweepXf& xf)
{
    const SweepXf& inv = SweepInvert(xf);
    const __m128 from = _mm_add_ps(SweepRotate(inv, ray->mFrom), inv.row[3]);
    __m128 dir;
    SweepRayQuery* query;
    {
        const __m128 to = _mm_add_ps(SweepRotate(inv, ray->mTo), inv.row[3]);
        dir = _mm_sub_ps(to, from);
        query = ray->mpQuery;
        if (query == 0) {
            if (ray->mpTree != 0)
                query = ray->mpTree->m01204c60(mQuery, &from, &to);
            else
                query = 0;
            ray->mpQuery = query;
        }
    }
    if (ray->mClipDistance != 0)
        query->m01204420(ray->mMaxDistance);

    int result;
    for (;;) {
        result = ray->mHitCount < ray->mHitMax && ray->mFrames < ray->mFramesMax;
        if (!result) break;
        uint idx;
        if (query->Next(idx) == 0)
            break;
        SweepHit* hit = &ray->mHits[ray->mHitCount];
        const uint* rec = mRecords + idx * 4;
        __m128 p0 = *(const __m128*)(mVertices + rec[0] * 16);
        __m128 p1 = *(const __m128*)(mVertices + rec[1] * 16);
        __m128 p2 = *(const __m128*)(mVertices + rec[2] * 16);
        if (FUN_01201a20(hit, (void*)&from, (void*)&dir, &p0, &p1, &p2) == 0)
            continue;

        ray->mHitCount = ray->mHitCount + 1;
        const uint base = ray->mPoolBase + ray->mFrames * 0x60;
        ray->mFrames = ray->mFrames + 1;
        SweepFrame frame;
        frame.base = base;
        SweepNode* node = (SweepNode*)FUN_01202260(&frame, &p0, &p1, &p2);
        node->m54 = (int)rec[3];
        node->m58 = (int)rec[3];
        node->mMaterial = (mBits[idx >> 3] >> ((idx & 7) << 2)) & 0xf;

        if (ray->mClipDistance != 0 && ray->mMaxDistance > hit->mDistance) {
            const float distance = hit->mDistance;
            ray->mMaxDistance = distance;
            query->m01204420(distance);
        }

        hit->mObject = ray->mObjects[ray->mObjectCount - 1];
        hit->mpNode = node;
        hit->mXf = xf;
        hit->mpXf = &hit->mXf;
        hit->mPosition = _mm_add_ps(SweepRotate(xf, hit->mPosition), xf.row[3]);
        node->m01202020(&hit->mNormal, 0);
        hit->mNormal = SweepRotate(xf, hit->mNormal);
        hit->mKey = ((idx + 1) << ray->mShift) | ray->mKeyHigh;
        hit->mMaterial = (unsigned char)(mMaterial + ray->mShift);
    }
    return result;
}

// ================================================================== 0x012058e0
// void FUN_012058e0(float* a, int b, int count, float* out)
// @ 0x012058e0
void FUN_012058e0(float* a, int b, int count, float* out)
{
    if ((unsigned)count > 0) {
        float* p = (float*)b;
        float* o = out;
        do {
            float d = vdot(a, p);
            o[1] = d;
            *o = d;
            float absV = fabsf_(vdot(p, a + 0x10));
            float e = absV * a[0x1c];
            *o = d - e;
            o[1] = d + e;
            o = o + 4;
            p = p + 4;
            count = count - 1;
        } while (count != 0);
    }
}

