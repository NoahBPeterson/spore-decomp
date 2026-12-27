// Functions near 0x004f7800 whose own source file is not known yet: heap algorithms over ResourceMan::Key,
// closest-triangle / ray-triangle searches over an indexed triangle list, an aligned block free and the four-sphere
// force field.
// ScratchSlots<N>() reproduces the unused stack slots that the original's inlined EASTL helpers left in each /Od frame.
#include "types.h"
#include <intrin.h>
#include "EA/ResourceMan/Key.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/VectorOperators.h"

extern "C" void* __cdecl memset(void* p, int c, size_t n);
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sqrt)

using EA::ResourceMan::Key;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

inline bool operator<(const Key& a, const Key& b)
{
    if (a.mInstance != b.mInstance) return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}

void promote_heap(Key* first, int topPosition, int position, Key value);   // 0x004F7A70

// @ 0x004f7890
void adjust_heap(Key* first, int topPosition, int heapSize, int position, Key value)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (*(first + childPosition) < *(first + (childPosition - 1)))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value);
    ScratchSlots<3>();
}

// @ 0x004f7800
void make_heap(Key* first, Key* last)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            const Key temp(*(first + parentPosition));
            adjust_heap(first, parentPosition, heapSize, parentPosition, temp);
        } while (parentPosition != 0);
    }
}

// ---------------------------------------------------------------------------
// triangle searches
// ---------------------------------------------------------------------------
// The templates have no constructors and copy by dword; retail's barycentric pair is built through a constructor taking
// references, and its points are assigned float by float.
struct BaryUV_s004f7c00 : Vector2 {
    BaryUV_s004f7c00() {}
    BaryUV_s004f7c00(const float& x_, const float& y_) { x = x_; y = y_; }
};
struct Point_s004f7c00 : Vector3 {
    Point_s004f7c00() {}
    Point_s004f7c00& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

// 0x0041de40 and 0x00505850 / 0x00505170, under the names their definitions use.
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v);   // 0x0041de40
typedef rw::math::fpu::Vector3Value (*ScaleFn_s004f7c00)(const float&, const Vector3&);
#define Scale_s004f7c00(s, v) (((ScaleFn_s004f7c00)Vector3_Scale)(s, v))

struct Vector3_s00505850;
float __cdecl SqrDistancePointTriangle(const Vector3_s00505850* point, const Vector3_s00505850* v0,
                                       const Vector3_s00505850* v1, const Vector3_s00505850* v2,
                                       float* pU, float* pV);   // 0x00505850
typedef float (*DistanceSqFn_s004f7e70)(const Vector3&, const Vector3&, const Vector3&, const Vector3&, float*, float*);
extern "C" bool __cdecl FUN_00505170(int, int, int, int, int, int, int, int, int);   // 0x00505170
typedef bool (*RayTriangleFn_s004f7c00)(const Vector3&, const Vector3&, const Vector3&, const Vector3&, const Vector3&,
                                        float*, float*, float*, bool);

inline float Sqrtf_s004f7e70(float x) { return (float)sqrt((double)x); }
// returns the float root widened to double: the float->double step is what makes cl spill/reload it
inline double Sqrt_s004f7e70(float x) { return Sqrtf_s004f7e70(x); }

// @ 0x004f7c00
bool IntersectRayTriangles(const char* pVertices, int stride, const uint32_t* pIndices, uint32_t triangleCount,
                           const Vector3& origin, const Vector3& direction, bool bCullBackFaces, bool bFirstHit,
                           uint32_t* pTriangleIndex, float* pT, Vector2* pBarycentric, Vector3* pPoint)
{
    uint32_t bestIndex = 0xFFFFFFFF;
    float minT = 3.402823466e+38F;
    BaryUV_s004f7c00 hitUV;
    for (uint32_t i = 0; i < triangleCount; ++i) {
        const Vector3& p1 = *(const Vector3*)(pVertices + pIndices[i * 3 + 0] * stride);
        const Vector3& p2 = *(const Vector3*)(pVertices + pIndices[i * 3 + 1] * stride);
        const Vector3& p3 = *(const Vector3*)(pVertices + pIndices[i * 3 + 2] * stride);
        float hitT, hitU, hitV;
        if (((RayTriangleFn_s004f7c00)FUN_00505170)(origin, direction, p1, p2, p3, &hitT, &hitU, &hitV, bCullBackFaces) && (hitT >= 0.0f)) {
            if (hitT < minT) {
                minT = hitT;
                hitUV.x = hitU;
                hitUV.y = hitV;
                bestIndex = i;
            }
            if (bFirstHit)
                break;
        }
    }
    if (bestIndex == 0xFFFFFFFF) {
        return false;
    } else {
        if (pTriangleIndex)
            *pTriangleIndex = bestIndex;
        if (pBarycentric)
            *(BaryUV_s004f7c00*)pBarycentric = BaryUV_s004f7c00(hitUV.x, hitUV.y);
        if (pT)
            *pT = minT;
        Point_s004f7c00 bary;
        bary.x = hitUV.x;
        bary.y = hitUV.y;
        bary.z = 1.0f - bary.x - bary.y;
        if (pPoint) {
            const Vector3& p0 = *(const Vector3*)(pVertices + pIndices[bestIndex * 3 + 0] * stride);
            const Vector3& p1 = *(const Vector3*)(pVertices + pIndices[bestIndex * 3 + 1] * stride);
            const Vector3& p2 = *(const Vector3*)(pVertices + pIndices[bestIndex * 3 + 2] * stride);
            *(Point_s004f7c00*)pPoint = Scale_s004f7c00(bary.z, p0) + Scale_s004f7c00(bary.x, p1) + Scale_s004f7c00(bary.y, p2);
        }
        return true;
    }
}

// @ 0x004f7e70
void FindClosestTriangle(const char* pVertices, int stride, const uint32_t* pIndices, uint32_t triangleCount,
                         const Vector3& point, float* pDistance, uint32_t* pTriangleIndex, Vector2* pBarycentric,
                         Vector3* pClosestPoint)
{
    uint32_t bestIndex = 0xFFFFFFFF;
    float bestDist = 3.402823466e+38F;   // squared distance
    BaryUV_s004f7c00 hitUV;
    for (uint32_t i = 0; i < triangleCount; ++i) {
        const Vector3& v0 = *(const Vector3*)(pVertices + pIndices[i * 3 + 0] * stride);
        const Vector3& v1 = *(const Vector3*)(pVertices + pIndices[i * 3 + 1] * stride);
        const Vector3& vert2 = *(const Vector3*)(pVertices + pIndices[i * 3 + 2] * stride);
        float hitU, hitV;
        const float dist = ((DistanceSqFn_s004f7e70)SqrDistancePointTriangle)(point, v0, v1, vert2, &hitU, &hitV);
        if (dist < bestDist) {
            bestDist = dist;
            hitUV.x = hitU;
            hitUV.y = hitV;
            bestIndex = i;
        }
    }
    if (pDistance)
        *pDistance = (float)Sqrt_s004f7e70(bestDist);
    if (pTriangleIndex)
        *pTriangleIndex = bestIndex;
    if (pBarycentric)
        *(BaryUV_s004f7c00*)pBarycentric = BaryUV_s004f7c00(hitUV.x, hitUV.y);
    Point_s004f7c00 bary;
    bary.x = hitUV.x;
    bary.y = hitUV.y;
    bary.z = 1.0f - bary.x - bary.y;
    if (pClosestPoint) {
        const Vector3& p0 = *(const Vector3*)(pVertices + pIndices[bestIndex * 3 + 0] * stride);
        const Vector3& p1 = *(const Vector3*)(pVertices + pIndices[bestIndex * 3 + 1] * stride);
        const Vector3& p2 = *(const Vector3*)(pVertices + pIndices[bestIndex * 3 + 2] * stride);
        *(Point_s004f7c00*)pClosestPoint = Scale_s004f7c00(bary.z, p0) + Scale_s004f7c00(bary.x, p1) + Scale_s004f7c00(bary.y, p2);
    }
}

// ---------------------------------------------------------------------------
// aligned free
// ---------------------------------------------------------------------------
void operator delete[](void* p);                                                   // 0x00F47380

inline void Deallocate_s004f80b0(void* p) { void* q = p; operator delete[](q); }

struct AlignedHeader {
    uint32_t mField0;
    void* mpBlock;
    uint32_t mField8;
    uint32_t mFieldC;
};

// @ 0x004f80b0
void AlignedFree(void* p)
{
    if (p) {
        char* pHeader = (char*)p;
        pHeader -= sizeof(AlignedHeader);
        void* const pBlock = ((AlignedHeader*)pHeader)->mpBlock;
        ((AlignedHeader*)pHeader)->mFieldC = 0;
        ((AlignedHeader*)pHeader)->mField8 = 0;
        ((AlignedHeader*)pHeader)->mpBlock = 0;
        ((AlignedHeader*)pHeader)->mField0 = 0;
        Deallocate_s004f80b0(pBlock);
    }
}

// ---------------------------------------------------------------------------
// 4-slot structure-of-arrays of spherical force fields
// ---------------------------------------------------------------------------
struct FieldContribution {
    uint32_t mId;
    float mStrength;
};
struct FieldAccumulator;
struct Obj { void Widen(int* value); };   // 0x005402c0, the push_back of an 8-byte element

struct SphereFields {
    float mX[4];
    float mY[4];
    float mZ[4];
    float mRadiusSq[4];
    float mInvRadiusSq[4];
    float mStrength[4];
    float mScaledStrength[4];
    uint32_t mId[4];

    void Clear(int index);
    void Apply(const Vector3& position, FieldAccumulator* pAccumulator);
};

// @ 0x004f81a0
void SphereFields::Clear(int index)
{
    if (index == -1)
        memset(this, 0, sizeof(SphereFields));
    else {
        mX[index] = 0.0f;
        mY[index] = 0.0f;
        mZ[index] = 0.0f;
        mRadiusSq[index] = 0.0f;
        mInvRadiusSq[index] = 0.0f;
        mStrength[index] = 0.0f;
        mScaledStrength[index] = 0.0f;
        mId[index] = 0;
    }
}

// @ 0x004f8420
void SphereFields::Apply(const Vector3& position, FieldAccumulator* pAccumulator)
{
    for (int i = 0; i < 4; ++i) {
        if (mRadiusSq[i] != 0.0) {
            float distSq;
            float k;
            float t2;
            float strength;
            FieldContribution c;
            {
                const float vx = position[0] - mX[i];
                const float dy = position[1] - mY[i];
                const float dz = position[2] - mZ[i];
                distSq = vx * vx + dy * dy + dz * dz;
            }
            if (distSq < mRadiusSq[i]) {
                k = distSq * mInvRadiusSq[i] - 1.0f;   // falloff (r^2/R^2 - 1)
                t2 = k * k;
                strength = mStrength[i] * t2 * t2;
                if (strength > 0.0) {
                    c.mId = mId[i];
                    c.mStrength = strength;
                    ((Obj*)pAccumulator)->Widen((int*)&c);
                }
            }
        }
    }
    ScratchSlots<2>();
}
