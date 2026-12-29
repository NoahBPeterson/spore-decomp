// Cell stage (SPGonzago/SPCellGame.obj): part-collision resolution. 0x00e73dd0 dispatches on which of the two cells has a
// collision model; 0x00e73390, 0x00e73620, 0x00e738f0 and 0x00e73bb0 are the per-case resolvers. 0x00e73e50 is the
// log-space smooth-damp of the cell world scale. All but 0x00e73dd0 are built with /GL and /LTCG against the stubs in
// _at_00e73390/ltcg/.
#include "types.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "SP/cCellUI.h"

#pragma intrinsic(sqrt, log, exp)
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl log(double);
extern "C" double __cdecl exp(double);
static __inline float logf(float x) { return (float)log(x); }
static __inline float expf(float x) { return (float)exp(x); }
static __inline float sqrtf(float x) { return (float)sqrt(x); }

typedef uint16_t uint16;
typedef uint32_t uint32;
typedef uint8_t uint8;

// ---------------------------------------------------------------- math
// The cell code's float triple, as SPCellGame.cpp passes it.
struct Vector3f {
    float x, y, z;
    Vector3f() {}
    Vector3f(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct CellKey {
    uint32 instanceID;   // +0x00
    uint32 typeID;       // +0x04
    uint32 groupID;      // +0x08
};

struct cCell {
    uint32 pad000[0x48 / 4];
    cSPTransform mTransform;         // +0x48 (flags +0x48, translation +0x4c, scale +0x58, rot +0x5c)
    float mRelativeElevation;        // +0x80
    uint32 pad084[3];
    Vector3f mVelocity;               // +0x90
    uint32 pad09c;
    float mOpacity;                  // +0x0a0
    uint32 pad0a4[(0xb0 - 0xa4) / 4];
    int mFieldB0;                    // +0x0b0
    int mFieldB4;                    // +0x0b4
    uint32 pad0b8[(0xfc - 0xb8) / 4];
    CellKey mModelKey;           // +0x0fc
    uint32 pad108[(0x248 - 0x108) / 4];
    int mField248;                   // +0x248
};

// One collision part (stride 0x48) inside a cell definition's part set.
struct cCollPart {
    uint32 pad00;
    int kind;                        // +0x04 (1 and 0xc are skipped)
    cSPVector3 position;             // +0x08 local position
    uint32 pad14[(0x38 - 0x14) / 4];
    float radius;                    // +0x38
    uint32 pad3c[(0x48 - 0x3c) / 4];
};

// Part set: count at +0x00, parts from +0x04 (first part's kind lands at +0x08).
struct cPartSet {
    int count;                       // +0x00
    cCollPart parts[];
};

// ---------------------------------------------------------------- globals
extern char* gCellGame;                           // 0x016b3c04 (SP::cCellGame*)
extern char* gCellUI;                             // 0x016b3c0c (SP::cCellUI*)
extern int    g_1550ad4;                          // 0x01550ad4

struct cCellGameZoom_s00e73e50 {
    uint32 pad0000[(0x514c) / 4];
    float field_514c;                // +0x514c
    float field_5150;                // +0x5150
    float field_5154;                // +0x5154
};

// ---------------------------------------------------------------- callees
// Static cell-TU helpers with custom register conventions in the original; declared as ordinary
// free functions here (the byte diff does not check register conventions).
void  FUN_00e6d790(cCell* cell, Vector3f* center, float* radius);       // 0x00e6d790
void  FUN_00e6ad80(int, cCell*, cCell*, cCell*, cCell*);              // 0x00e6ad80
namespace SP { int sGetSizeRatio(void* cell, void* other); }          // 0x00e573e0
int   FUN_00e679e0(CellKey key);                              // 0x00e679e0
void  FUN_00e5f360();                                                 // 0x00e5f360
void  CellRecenterWorld(const Vector3f& newCenter, float scale);      // 0x00e6db70
int   FUN_00e50a10(float* cur, float* vel, float target, float speed, float dt);  // 0x00e50a10 (slide)

// sResolvePartCollision (0x00e6a3f0): 14 args, cdecl, void.  a4 is a cell (first dword = owner id);
// a1/a2 are the contact point and contact normal.
extern "C" void sResolvePartCollision(int a0, const cSPVector3* a1, const cSPVector3* a2, float a3, void* a4,
                           int a5, int a6, int a7, void* a8, int a9, int a10, int a11,
                           int a12, int a13);  // 0x00e6a3f0

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;

static __forceinline void SetVector(cSPVector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
static __forceinline void CopyVector(cSPVector3& dst, const RwVector3& src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Rotated(const cSPVector3& v, const cSPMatrix3& m)
{
    return cSPVector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                      v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                      v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}

static __forceinline void TransformPoint(const cSPTransform& t, cSPVector3& v)
{
    if (t.mFlags & cSPTransform::kHasRotation)
        CopyVector(v, Rotated(v, t.mRotation));
    const float& scale = t.mScale;
    SetVector(v, v.x * scale, v.y * scale, v.z * scale);
    const cSPVector3& offset = t.mTranslation;
    SetVector(v, offset.x + v.x, offset.y + v.y, offset.z + v.z);
}
static __forceinline cSPVector3 Transformed(const cSPTransform& t, const cSPVector3& p) { cSPVector3 v(p); TransformPoint(t, v); return v; }

// Do two spheres overlap? The contact point, the normal from a to b, and how deep they are in each other.
// With both centers at one place only the depth is set.
static __forceinline bool Overlap(float radiusA, const cSPVector3& a, float radiusB, const cSPVector3& b,
                                  cSPVector3& contact, cSPVector3& normal, float& depth)
{
    const cSPVector3 d(b.x - a.x, b.y - a.y, b.z - a.z);
    float distanceSquared = d.y * d.y + d.x * d.x + d.z * d.z;
    if (distanceSquared < 1.5258789e-05f) { depth = radiusA + radiusB; return true; }
    float distance = sqrtf(distanceSquared);
    depth = radiusA + radiusB - distance;
    if (depth < 0.0f)
        return false;
    CopyVector(normal, Scaled(d, 1.0f / distance));
    CopyVector(contact, Scaled(Sum(Sum(a, b), Scaled(normal, radiusA - radiusB)), 0.5f));
    return true;
}

// @ 0x00e73390
void FUN_00e73390(int a0, cCell* cell, int a2, int count, cCollPart* parts, cCell* boundsCell,
                  int a6, int a7, int a8)
{
    cSPVector3 center;
    float radius;
    FUN_00e6d790(boundsCell, (Vector3f*)&center, &radius);
    for (int i = 0; i < count; i++) {
        const cCollPart& part = parts[i];
        if (part.kind == 1 || part.kind == 0xc)
            continue;
        const cSPVector3 world(Transformed(cell->mTransform, part.position));
        const float worldRadius = part.radius * cell->mTransform.mScale;
        cSPVector3 contact, normal;
        float depth;
        if (Overlap(worldRadius, world, radius, center, contact, normal, depth))
            sResolvePartCollision(a0, &contact, &normal, depth, cell, a2, part.kind, i, boundsCell,
                                  a6, a7, a8, 0xc, -1);
    }
}

// @ 0x00e73620
void FUN_00e73620(int a0, cCell* a1, cCell* cell, cCell* a3, cCell* a4)
{
    int uVar3 = SP::sGetSizeRatio(a1, cell);
    const cPartSet* set = (const cPartSet*)FUN_00e679e0(cell->mModelKey);
    cSPVector3 center;
    float radius;
    FUN_00e6d790(a1, (Vector3f*)&center, &radius);
    for (int i = 0; i < set->count; i++) {
        const cCollPart& part = set->parts[i];
        if (part.kind == 1)
            continue;
        const cSPVector3 world(Transformed(cell->mTransform, part.position));
        const float worldRadius = part.radius * cell->mTransform.mScale;
        cSPVector3 contact, normal;
        float depth;
        if (Overlap(radius, center, worldRadius, world, contact, normal, depth))
            sResolvePartCollision(a0, &contact, &normal, depth, a1, a3->mFieldB4, 0xc, -1, cell,
                                  a4->mFieldB4, a4->mFieldB0, uVar3, part.kind, i);
    }
}

// @ 0x00e738f0
void FUN_00e738f0(int a0, cCell* cell, cCell* a2, cCell* a3, cCell* a4)
{
    int uVar3 = SP::sGetSizeRatio(cell, a2);
    const cPartSet* set = (const cPartSet*)FUN_00e679e0(cell->mModelKey);
    cSPVector3 center;
    float radius;
    FUN_00e6d790(a2, (Vector3f*)&center, &radius);
    for (int i = 0; i < set->count; i++) {
        const cCollPart& part = set->parts[i];
        if (part.kind == 1)
            continue;
        const cSPVector3 world(Transformed(cell->mTransform, part.position));
        const float worldRadius = part.radius * cell->mTransform.mScale;
        cSPVector3 contact, normal;
        float depth;
        if (Overlap(worldRadius, world, radius, center, contact, normal, depth))
            sResolvePartCollision(a0, &contact, &normal, depth, cell, a3->mFieldB4, part.kind, i, a2,
                                  a4->mFieldB4, a4->mFieldB0, uVar3, 0xc, -1);
    }
}

static __forceinline cSPVector3 CenterOf(cCell* cell, float& radius)
{
    cSPVector3 center;
    FUN_00e6d790(cell, (Vector3f*)&center, &radius);
    return center;
}

static __forceinline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline void CopyValue(cSPVector3& dst, cSPVector3 src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }
static __forceinline cSPVector3 ScaledCopy(cSPVector3 v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline bool OverlapByValue(cSPVector3 a, float radiusA, cSPVector3 b, float radiusB,
                                         cSPVector3& contact, cSPVector3& normal, float& depth)
{
    const cSPVector3 d(b.x - a.x, b.y - a.y, b.z - a.z);
    float distanceSquared = Dot(d, d);
    if (distanceSquared < 1.5258789e-05f) { depth = radiusA + radiusB; return true; }
    float distance = (float)sqrt(distanceSquared);
    depth = radiusA + radiusB - distance;
    if (depth < 0.0f)
        return false;
    const float k = radiusA - radiusB;
    CopyValue(normal, ScaledCopy(d, 1.0f / distance));
    CopyVector(contact, ScaledCopy(Sum(Sum(a, b), ScaledCopy(normal, k)), 0.5f));
    return true;
}

// @ 0x00e73bb0
void FUN_00e73bb0(int p1, cCell* cell, cCell* p3, cCell* arg3, cCell* p5)
{
    cCell* const cellA = cell;
    float radiusA, radiusB;
    const cSPVector3 centerA = CenterOf(cellA, radiusA);
    const cSPVector3 centerB = CenterOf(p3, radiusB);
    {
        cSPVector3 contact, normal;
        float depth;
        if (!OverlapByValue(centerA, radiusA, centerB, radiusB, contact, normal, depth))
            return;
        int uVar4 = SP::sGetSizeRatio(cellA, p3);
        if (cellA->mModelKey.instanceID != 0) {
            cPartSet* set = (cPartSet*)FUN_00e679e0(cellA->mModelKey);
            FUN_00e73390(p1, cellA, arg3->mFieldB4, set->count, set->parts, p3, p5->mFieldB4, p5->mFieldB0, uVar4);
        }
        sResolvePartCollision(p1, &contact, &normal, depth, cellA, arg3->mFieldB4, 0xc, -1, p3,
                              p5->mFieldB4, p5->mFieldB0, uVar4, 0xc, -1);
    }
}

static __forceinline cSPVector3 RotatedValue(cSPVector3 v, const cSPMatrix3& m)
{
    return cSPVector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                      v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                      v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
static __forceinline cSPVector3 TransformedValue(const cSPTransform& t, const cSPVector3& p)
{
    cSPVector3 v;
    v.y = v.z = v.x = 0.0f;
    CopyVector(v, p);
    if (t.mFlags & cSPTransform::kHasRotation) {
        const cSPVector3 r(RotatedValue(v, t.mRotation));
        v.x = r.x;
        v.y = r.y;
        v.z = r.z;
    }
    return Sum(t.mTranslation, ScaledCopy(v, t.mScale));
}
static __forceinline float DotValue(cSPVector3 a, cSPVector3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline bool OverlapParts(float radiusA, const cSPVector3& a, float radiusB, cSPVector3 b,
                                       cSPVector3& contact, cSPVector3& normal, float& depth)
{
    const cSPVector3 d(b.x - a.x, b.y - a.y, b.z - a.z);
    const float distanceSquared = DotValue(d, d);
    if (distanceSquared < 1.5258789e-05f) { depth = radiusB + radiusA; return true; }
    const float distance = sqrtf(distanceSquared);
    depth = radiusB + radiusA - distance;
    if (depth < 0.0f)
        return false;
    CopyValue(normal, ScaledCopy(d, 1.0f / distance));
    const float k = radiusA - radiusB;
    CopyVector(contact, ScaledCopy(Sum(Sum(a, b), ScaledCopy(normal, k)), 0.5f));
    return true;
}

// @ 0x00e6ad80
// Both cells have collision parts: every part of one is tested against every part of the other.
void FUN_00e6ad80(int a0, cCell* cellA, cCell* cellB, cCell* a3, cCell* a4)
{
    int ratio = SP::sGetSizeRatio(cellA, cellB);
    const cPartSet* setA = (const cPartSet*)FUN_00e679e0(cellA->mModelKey);
    const cPartSet* setB = (const cPartSet*)FUN_00e679e0(cellB->mModelKey);
    for (int i = 0; i < setA->count; i++) {
        const cCollPart& partA = setA->parts[i];
        if (partA.kind == 1)
            continue;
        const cSPVector3 worldA(TransformedValue(cellA->mTransform, partA.position));
        const float radiusA = partA.radius * cellA->mTransform.mScale;
        for (int j = 0; j < setB->count; j++) {
            const cCollPart& partB = setB->parts[j];
            if (partB.kind == 1)
                continue;
            const cSPVector3 worldB(TransformedValue(cellB->mTransform, partB.position));
            const float radiusB = partB.radius * cellB->mTransform.mScale;
            cSPVector3 contact, normal;
            float depth;
            if (OverlapParts(radiusA, worldA, radiusB, worldB, contact, normal, depth))
                sResolvePartCollision(a0, &contact, &normal, depth, cellA, a3->mFieldB4, partA.kind, i, cellB,
                                      a4->mFieldB4, a4->mFieldB0, ratio, partB.kind, j);
        }
    }
}

// @ 0x00e73dd0
void FUN_00e73dd0(int p1, cCell* p2, cCell* p3, cCell* p4, cCell* p5)
{
    if (p3->mField248 != 0 && p3->mModelKey.instanceID != 0) {
        if (p2->mField248 != 0 && p2->mModelKey.instanceID != 0) { FUN_00e6ad80(p1, p2, p3, p4, p5); return; }
        FUN_00e73620(p1, p2, p3, p4, p5); return;
    }
    if (p2->mField248 != 0 && p2->mModelKey.instanceID != 0) { FUN_00e738f0(p1, p2, p3, p4, p5); return; }
    FUN_00e73bb0(p1, p2, p3, p4, p5);
}

static __forceinline cCellGameZoom_s00e73e50* CellGame() { return (cCellGameZoom_s00e73e50*)gCellGame; }

// The zoom of the cell view slides to its target.
// @ 0x00e73e50
void FUN_00e73e50(float dt)
{
    cCellGameZoom_s00e73e50* game = CellGame();
    if (game->field_514c == game->field_5150)
    {
        g_1550ad4 = 1;
        return;
    }
    g_1550ad4 = 0;

    float current = logf(game->field_514c);
    const float target = logf(game->field_5150);
    FUN_00e50a10(&current, &game->field_5154, target, 1.0f, dt * 0.75f);

    float scale = expf(current);
    if (current == target)
        scale = CellGame()->field_5150;
    const float ratio = scale / CellGame()->field_514c;
    CellGame()->field_514c = scale;
    CellRecenterWorld(*(const Vector3f*)&((SP::cCellUI*)gCellUI)->mCameraLookatPosition, ratio);
    FUN_00e5f360();
}
