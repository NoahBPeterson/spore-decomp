// Decompiled source for bfs3 slice 43: Havok hkGskBaseAgent / Gskf collision
// agents.  Large entry points are approximated (see partial.txt).
// This TU is Havok code: rows that need cl 13.10 carry /vc71 in the manifest.
#pragma warning(disable:4234)
#include "types.h"


struct hkCollisionInput {
    void* m_dispatcher;           // +0x00
    void* m_filter;               // +0x04
    float m_tolerance;            // +0x08
};

// hkCdBody: shape, motion, transform and the body it is a part of.
class hkCdBody { public:
    void* mShape;                 // +0x00
    void* mMotion;                // +0x04
    void* mTransform;             // +0x08
    const hkCdBody* mParent;      // +0x0c
};

struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    void setRotatedDir(const hkTransform& t, const hkVector4& v);   // 0x010814a0
};
struct __declspec(align(16)) hkTransform {
    float m[16];
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);   // 0x010810f0
};
static __forceinline void SetRotatedDir(hkVector4& out, const hkTransform& t, const hkVector4& v)
{
    const float x = v.x, y = v.y, z = v.z;
    out.x = x * t.m[0] + y * t.m[4] + z * t.m[8];
    out.y = x * t.m[1] + y * t.m[5] + z * t.m[9];
    out.z = x * t.m[2] + y * t.m[6] + z * t.m[10];
    float& w = out.w;
    w = 0.0f;
}
class hkGskShape;
struct hkGskCachePart;
// result of hkGsk::convertFeatureToClosestDistance
struct hkGskOut {
    hkVector4 m_separation;        // +0x00  separating direction, in A's space
    hkVector4 m_pointAinA;         // +0x10
    float     m_distance;          // +0x20
    hkVector4 m_pointBinB;         // +0x30
};
class hkGsk {
public:
    int getClosestFeature(const void* a, const void* b, const hkTransform& xf, hkVector4& out); // 0x0110e510
    void checkForChangesAndUpdateCache(void* cache);   // 0x0110cd00
    void convertFeatureToClosestDistance(const hkVector4& direction, hkGskOut& out);   // 0x0110cde0
    int m_dimA;                    // +0x00
    int m_dimB;                    // +0x04
    int m_maxDimA;                 // +0x08
    int m_maxDimB;                 // +0x0c
    bool m_doNotHandlePenetration; // +0x10
    int m_featureChange;           // +0x14
    int m_pad18[2];
    hkVector4 m_verticesA[4];      // +0x20
    hkVector4 m_verticesAinA[4];   // +0x60
    hkVector4 m_verticesBinA[4];   // +0xa0
    hkVector4 m_verticesB[4];      // +0xe0
    hkVector4 m_closestPointDir;   // +0x120
    float m_lineResult[16];        // +0x130
    int m_lastSupportType;         // +0x170
    int m_lastDimB;                // +0x174
};

// 12-byte shape cache consumed by the GSK (written by 0x01113e90 / 0x01113fd0):
// two feature indices, two "unset" words, then the vertex counts / shape types.
struct hkGskCachePart {
    unsigned short m_indexA;       // +0x00
    unsigned short m_indexB;       // +0x02
    unsigned short m_unset0;       // +0x04
    unsigned short m_unset1;       // +0x06
    signed char    m_numA;         // +0x08
    signed char    m_numB;         // +0x09
    signed char    m_typeA;        // +0x0a
    signed char    m_typeB;        // +0x0b

    void FUN_01113e90(const void* shapeA, const void* shapeB, const hkTransform& aTb);   // 0x01113e90
    void FUN_01113fd0(const void* shapeA, const void* shapeB, const hkTransform& aTb);  // 0x01113fd0
};

// The shapes as this file calls them: slot +0x08 is the shape type id, slot +0x28 copies out the listed vertices.
class hkGskShape {
public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual int v08() = 0;         // +0x08  shape type id
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28(const unsigned short* ids, int num, hkVector4* out) = 0;   // +0x28
    int mField04;
    int mField08;
    float mField0c;                // +0x0c  radius
};

struct hkCdPoint {
    hkVector4 mP;                 // +0x00
    hkVector4 mN;                 // +0x10
    const hkCdBody* mBodyA;       // +0x20
    const hkCdBody* mBodyB;       // +0x24
};

class hkCdPointCollector { public:
    virtual void v00() = 0;
    virtual void addCdPoint(const hkCdPoint& p) = 0;   // +0x04
};

class hkCdBodyPairCollector { public:
    virtual void v00() = 0;
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0; // +0x04
};

struct hkProcessCollisionInput : hkCollisionInput {
    int   m_pad0c;
    float m_startTime;            // +0x10
    float m_endTime;              // +0x14
    float m_deltaTime;            // +0x18
};
struct hkProcessCollisionOutput {};

// ---------------------------------------------------------------------------
// hkGskBaseAgent (only the offsets touched by this slice)
// ---------------------------------------------------------------------------
class hkGskBaseAgent {
public:
    void* mpVtbl;            // +0x00
    unsigned short m_memSize;   // +0x04
    unsigned short m_refCount;  // +0x06
    void* m_contactMgr;         // +0x08
    hkGskCachePart mCache;   // +0x0c (cached shape info, reused by getPenetrations)
    float mField18;          // +0x18
    float mField1c;          // +0x1c
    union {
        struct { float mField20, mField24, mField28, mField2c; };   // +0x20 .. +0x2c
        hkVector4 mSeparation;   // +0x20 separating direction, distance in w
    };

    void invalidateTim(hkCollisionInput& in);            // 0x010ed240
    void processCollisionNoTim(const hkCdBody& a, const hkCdBody& b,
                               const hkProcessCollisionInput& in, hkProcessCollisionOutput& out);   // 0x010ec700 (thiscall)
    void processCollision(const hkCdBody& a, const hkCdBody& b,
                          const hkProcessCollisionInput& in, hkProcessCollisionOutput& out);   // 0x010ed000
    void warpTime(float a, int b, hkCollisionInput& in);   // 0x010ed260
    static void staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b,
                                       const hkCollisionInput& in, hkCdPointCollector& out); // 0x010ed430
    void getPenetrations(const hkCdBody& a, const hkCdBody& b,
                         const hkCollisionInput& in, hkCdBodyPairCollector& out); // 0x010ed840
    static void staticGetPenetrations(const hkCdBody& a, const hkCdBody& b,
                                      const hkCollisionInput& in, hkCdBodyPairCollector& out); // 0x010edaa0
    void getClosestPoints(const hkCdBody& a, const hkCdBody& b,
                          const hkCollisionInput& in, hkCdPointCollector& out); // 0x010edc50
};

// ---------------------------------------------------------------------------
// external real callees
// ---------------------------------------------------------------------------
void hkTransform_setMulInverseMul(void* out, const void* a, const void* b); // 0x010810f0
struct hkGskQuery;
int  FUN_0110fa20(const hkGskQuery* q, void* state, hkVector4& out2, hkVector4& out1); // 0x0110fa20
void FUN_0111c2e0(void* p, int n, int a, int b, int c);                      // 0x0111c2e0
extern const char DAT_014a4ba4[];
extern void* const hkGskfAgent_vtable[];   // 0x014a531c

void hkArrayUtil_reserveExactly(void* array, int n, int elemsize);           // 0x0107f4a0
struct hkThreadMemory { void deallocateChunk(void* p, int size, int cls); };  // 0x0107db10 (thiscall)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
extern unsigned long g_tls1;   // 0x016e42a8
extern unsigned long g_tls2;   // 0x016e42a4
extern unsigned long g_tlsMem; // 0x016e4174 (hkThreadMemory*)
extern const char DAT_014a530c[];
extern const char DAT_014a4bb8[];

// ---- monitor stream timers (TLS 0x016e42a4 = write pointer, 0x016e42a8 = end) -------------
typedef unsigned int hkUint32;
__forceinline hkUint32 hk_rdtsc() { hkUint32 t_; __asm { rdtsc } __asm { mov t_, eax } return t_; }
struct hkMonitorEnd { const char* m_command; hkUint32 m_time0; hkUint32 m_time1; };
extern const char DAT_014a5350[];
extern const char DAT_0149cc34[];
extern const char DAT_014a5368[];
extern const char DAT_014a5364[];
extern const char DAT_014a5358[];
extern const char DAT_0143cd94[];

// scoped monitor block: {command, time0, time1, endCommand}
struct hkMonitorBlock { const char* m_command; hkUint32 m_time0; hkUint32 m_time1; const char* m_endCommand; };

#define HK_TIMER_BEGIN2(cmd, endcmd) do { \
    void* e_ = TlsGetValue(g_tls1); \
    if (TlsGetValue(g_tls2) < e_) { \
        hkMonitorBlock* c_ = (hkMonitorBlock*)TlsGetValue(g_tls2); \
        c_->m_command = cmd; c_->m_endCommand = endcmd; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)

#define HK_TIMER_BEGIN1(cmd) do { \
    void* e_ = TlsGetValue(g_tls1); \
    if (TlsGetValue(g_tls2) < e_) { \
        hkMonitorEnd* c_ = (hkMonitorEnd*)TlsGetValue(g_tls2); \
        c_->m_command = cmd; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)
#define HK_TIMER_END1() do { \
    void* e_ = TlsGetValue(g_tls1); \
    if (TlsGetValue(g_tls2) < e_) { \
        hkMonitorEnd* c_ = (hkMonitorEnd*)TlsGetValue(g_tls2); \
        c_->m_command = DAT_0149cc34; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)
#define HK_TIMER_END1C(cmd) do { \
    void* e_ = TlsGetValue(g_tls1); \
    if (TlsGetValue(g_tls2) < e_) { \
        hkMonitorEnd* c_ = (hkMonitorEnd*)TlsGetValue(g_tls2); \
        c_->m_command = cmd; c_->m_time0 = hk_rdtsc(); \
        TlsSetValue(g_tls2, c_ + 1); } } while (0)

// query record handed to hkGsk::closestPoint (0x0110fa20)
struct hkGskQuery {
    const hkTransform* mXf;        // +0x00  relative transform
    const void*        mXfA;       // +0x04
    const void*        mShapeA;    // +0x08
    const void*        mShapeB;    // +0x0c
    const void*        mXfIn;      // +0x10
};

// ---------------------------------------------------------------------------
// small members
// ---------------------------------------------------------------------------

// @ 0x010ed240
void hkGskBaseAgent::invalidateTim(hkCollisionInput&)
{
    *(int*)&mField2c = 0;
    *(int*)&mField28 = 0;
    *(int*)&mField24 = 0;
    *(int*)&mField20 = 0;
    *(int*)&mField18 = (int)0xbf800000;
}

// @ 0x010ed260
void hkGskBaseAgent::warpTime(float a, int b, hkCollisionInput&)
{
    if (a == mField18) {
        *(int*)&mField18 = b;
        return;
    }
    *(int*)&mField18 = (int)0xbf800000;
    *(int*)&mField2c = 0;
    *(int*)&mField28 = 0;
    *(int*)&mField24 = 0;
    *(int*)&mField20 = 0;
}

// The outermost body of a chain; its collidable carries the allowed penetration depth.
struct hkCollidable : hkCdBody {
    int m_pad10[4];
    float m_allowedPenetrationDepth;   // +0x20
};
static __forceinline const hkCollidable* GetRootCollidable(const hkCdBody* body)
{
    while (body->mParent)
        body = body->mParent;
    return static_cast<const hkCollidable*>(body);
}
static __forceinline float hkMin2(float a, float b) { return a < b ? a : b; }

static __forceinline void SetZero4(hkVector4& v) { v.x = v.y = v.z = v.w = 0; }

struct hkGskBuilder : hkGskBaseAgent { hkGskBuilder* build(const hkCdBody* a, const hkCdBody* b, void* contactMgr); };

// @ 0x010ed2a0  the constructor of the agent
hkGskBuilder* hkGskBuilder::build(const hkCdBody* a, const hkCdBody* b, void* contactMgr)
{
    m_contactMgr = contactMgr;
    m_refCount = 1;
    mpVtbl = (void*)hkGskfAgent_vtable;
    hkGskShape* shapeA = (hkGskShape*)a->mShape;
    hkGskShape* shapeB = (hkGskShape*)b->mShape;
    hkTransform xf;
    xf.setMulInverseMul(*(const hkTransform*)a->mTransform, *(const hkTransform*)b->mTransform);
    if (shapeB->v08() == 6)
        mCache.FUN_01113fd0(shapeA, shapeB, xf);
    else
        mCache.FUN_01113e90(shapeA, shapeB, xf);
    SetZero4(mSeparation);
    mSeparation.w = -1.0f;
    mField18 = -1.0f;
    const float depthA = GetRootCollidable(a)->m_allowedPenetrationDepth;
    const float depthB = GetRootCollidable(b)->m_allowedPenetrationDepth;
    mField1c = hkMin2(depthA, depthB);
    return this;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x010edaa0
void hkGskBaseAgent::staticGetPenetrations(const hkCdBody& a, const hkCdBody& b,
                                           const hkCollisionInput&, hkCdBodyPairCollector& out)
{
    HK_TIMER_BEGIN1(DAT_014a5350);
    hkGskShape* shapeA = (hkGskShape*)a.mShape;
    hkGskShape* shapeB = (hkGskShape*)b.mShape;
    hkTransform xf;
    xf.setMulInverseMul(*(const hkTransform*)a.mTransform, *(const hkTransform*)b.mTransform);
    hkGskCachePart cache;
    if (shapeB->v08() == 6)
        cache.FUN_01113fd0(shapeA, shapeB, xf);
    else
        cache.FUN_01113e90(shapeA, shapeB, xf);

    hkGsk gsk;
    gsk.m_doNotHandlePenetration = true;
    gsk.m_dimA = cache.m_numA;
    gsk.m_dimB = cache.m_numB;
    gsk.m_maxDimA = cache.m_typeA;
    gsk.m_maxDimB = cache.m_typeB;
    gsk.m_featureChange = 0;
    shapeA->v28(&cache.m_indexA, gsk.m_dimA, gsk.m_verticesA);
    shapeB->v28(&cache.m_indexA + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);

    hkVector4 p;
    int ret = gsk.getClosestFeature(shapeA, shapeB, xf, p);
    HK_TIMER_END1();
    if (ret != 0 || p.w - shapeA->mField0c - shapeB->mField0c < 0.0f)
        out.addCdBodyPair(a, b);
}

// @ 0x010edc50
void hkGskBaseAgent::getClosestPoints(const hkCdBody& a, const hkCdBody& b,
                                      const hkCollisionInput& in, hkCdPointCollector& out)
{
    HK_TIMER_BEGIN1(DAT_014a5350);
    hkTransform xf;
    xf.setMulInverseMul(*(const hkTransform*)a.mTransform, *(const hkTransform*)b.mTransform);
    hkGskQuery q;
    q.mShapeA = a.mShape;
    q.mShapeB = b.mShape;
    q.mXf = &xf;
    q.mXfA = a.mTransform;
    q.mXfIn = *(const void**)((const char*)&in + 8);
    hkVector4 n, p;
    if (FUN_0110fa20(&q, (char*)this + 0xc, n, p) == 0) {
        hkCdPoint pt;
        pt.mP = p;
        pt.mN = n;
        pt.mBodyA = &a;
        pt.mBodyB = &b;
        out.addCdPoint(pt);
    }
    HK_TIMER_END1();
}

static __forceinline void Sub4(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}
static __forceinline void AddMul4(hkVector4& out, float s, const hkVector4& a)
{
    out.x += s * a.x;
    out.y += s * a.y;
    out.z += s * a.z;
    out.w += s * a.w;
}
static __forceinline void SetAddMul4(hkVector4& out, const hkVector4& a, const hkVector4& b, float s)
{
    out.x = a.x + b.x * s;
    out.y = a.y + b.y * s;
    out.z = a.z + b.z * s;
    out.w = a.w + b.w * s;
}
static __forceinline void SetTransformedInversePos(hkVector4& out, const hkTransform& t, const hkVector4& p)
{
    out(3) = 0;
    hkVector4 v;
    Sub4(v, p, *(const hkVector4*)&t.m[12]);
    out(0) = v.x * t.m[0] + v.z * t.m[2] + v.y * t.m[1];
    out(1) = v.x * t.m[4] + v.z * t.m[6] + v.y * t.m[5];
    out(2) = v.x * t.m[8] + v.z * t.m[10] + v.y * t.m[9];
}
static __forceinline void SetTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& p)
{
    out(0) = t.m[8] * p.z + t.m[4] * p.y + t.m[0] * p.x + t.m[12];
    out(1) = t.m[9] * p.z + t.m[5] * p.y + t.m[1] * p.x + t.m[13];
    out(2) = t.m[10] * p.z + t.m[6] * p.y + t.m[2] * p.x + t.m[14];
    out(3) = 0;
}
static __forceinline void SetXYZW(hkVector4& out, const hkVector4& xyz, float w)
{
    out.x = xyz.x;
    out.y = xyz.y;
    out.z = xyz.z;
    out.w = w;
}

// Runs the query from the cached features; 0 when the shapes are apart.
static __forceinline int GetClosestPoints(hkGskShape* shapeA, hkGskShape* shapeB, const hkTransform& xf,
                                          const hkGskCachePart& cache, hkGskOut& out)
{
    hkGsk gsk;
    hkVector4 direction;
    gsk.m_dimA = cache.m_numA;
    gsk.m_dimB = cache.m_numB;
    gsk.m_doNotHandlePenetration = false;
    gsk.m_featureChange = 0;
    gsk.m_maxDimA = cache.m_typeA;
    gsk.m_maxDimB = cache.m_typeB;
    shapeA->v28(&cache.m_indexA, gsk.m_dimA, gsk.m_verticesA);
    shapeB->v28(&cache.m_indexA + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);
    const int ret = gsk.getClosestFeature(shapeA, shapeB, xf, direction);
    if (ret == 0)
        gsk.convertFeatureToClosestDistance(direction, out);
    return ret;
}

// @ 0x010ed430
void hkGskBaseAgent::staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b,
                                            const hkCollisionInput& in, hkCdPointCollector& out)
{
    hkTransform xf;
    hkGskCachePart cache;
    HK_TIMER_BEGIN1(DAT_014a5350);
    {
        hkGskShape* shapeA = (hkGskShape*)a.mShape;
        hkGskShape* shapeB = (hkGskShape*)b.mShape;
        xf.setMulInverseMul(*(const hkTransform*)a.mTransform, *(const hkTransform*)b.mTransform);
        if (shapeB->v08() == 6)
            cache.FUN_01113fd0(shapeA, shapeB, xf);
        else
            cache.FUN_01113e90(shapeA, shapeB, xf);
    }
    HK_TIMER_BEGIN1(DAT_014a4ba4);

    hkVector4 normal;
    hkGskOut closest;
    hkGskShape* shapeA = (hkGskShape*)a.mShape;
    hkGskShape* shapeB = (hkGskShape*)b.mShape;
    if (GetClosestPoints(shapeA, shapeB, xf, cache, closest) == 0) {
        hkCdPoint point;
        normal.setRotatedDir(*(const hkTransform*)a.mTransform, closest.m_separation);
        const float distance = closest.m_distance - shapeA->mField0c - shapeB->mField0c;
        closest.m_distance = distance;
        if (distance < in.m_tolerance) {
            AddMul4(closest.m_pointAinA, -shapeA->mField0c, closest.m_separation);
            hkVector4 pointBinA;
            SetAddMul4(pointBinA, closest.m_pointAinA, closest.m_separation, -distance);
            SetTransformedInversePos(closest.m_pointBinB, xf, pointBinA);
            point.mBodyA = &a;
            point.mBodyB = &b;
            SetTransformedPos(point.mP, *(const hkTransform*)b.mTransform, closest.m_pointBinB);
            SetXYZW(point.mN, normal, distance);
            out.addCdPoint(point);
        }
    }
    HK_TIMER_END1();
}

// @ 0x010ed840
void hkGskBaseAgent::getPenetrations(const hkCdBody& a, const hkCdBody& b,
                                     const hkCollisionInput& in, hkCdBodyPairCollector& out)
{
    HK_TIMER_BEGIN2(DAT_014a5368, DAT_014a5364);
    HK_TIMER_BEGIN1(DAT_014a5358);
    {
        hkGsk gsk;
        hkVector4 p;
        hkTransform xf;
        hkGskShape* shapeA = (hkGskShape*)a.mShape;
        hkGskShape* shapeB = (hkGskShape*)b.mShape;
        xf.setMulInverseMul(*(const hkTransform*)a.mTransform, *(const hkTransform*)b.mTransform);
        hkGskCachePart& cache = mCache;
        gsk.m_doNotHandlePenetration = true;
        gsk.m_dimA = cache.m_numA;
        gsk.m_dimB = cache.m_numB;
        gsk.m_maxDimA = cache.m_typeA;
        gsk.m_maxDimB = cache.m_typeB;
        gsk.m_featureChange = 0;
        shapeA->v28(&cache.m_indexA, gsk.m_dimA, gsk.m_verticesA);
        shapeB->v28(&cache.m_indexA + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);
        int ret = gsk.getClosestFeature(shapeA, shapeB, xf, p);
        if (gsk.m_featureChange != 0)
            gsk.checkForChangesAndUpdateCache(&cache);
        if (ret == 0) {
            float depth = p.w - shapeA->mField0c - shapeB->mField0c;
            const hkTransform& xa = *(const hkTransform*)a.mTransform;
            SetRotatedDir(mSeparation, xa, p);
            mSeparation.w = depth;
            if (depth < 0.0f)
                out.addCdBodyPair(a, b);
        } else {
            mSeparation.w = 0; mSeparation.z = 0; mSeparation.y = 0; mSeparation.x = 0;
            out.addCdBodyPair(a, b);
        }
    }
    HK_TIMER_END1C(DAT_0143cd94);
}

// The parts of a body's motion state that bound how far it moves in a step.
struct hkSweptMotion {
    hkTransform m_transform;       // +0x00
    hkVector4 m_centerOfMass0;     // +0x40
    hkVector4 m_centerOfMass1;     // +0x50  w is one over the length of the step
    char m_pad60[0x3c];
    float m_deltaAngle;            // +0x9c
    float m_objectRadius;          // +0xa0
};
static __forceinline void Sub3(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
}
static __forceinline void SetMul4(hkVector4& out, const float& s, const hkVector4& a)
{
    out.x = s * a.x;
    out.y = s * a.y;
    out.z = s * a.z;
    out.w = s * a.w;
}
static __forceinline float Dot4xyz1(const hkVector4& plane, const hkVector4& a)
{
    return a.x * plane.x + a.y * plane.y + a.z * plane.z + plane.w;
}
// How far the bodies can come towards each other in deltaTime: a vector for the linear part, w for the turning.
static __forceinline void CalcTimInfo(const hkSweptMotion& a, const hkSweptMotion& b, const float deltaTime, hkVector4& out)
{
    hkVector4 moveA;
    Sub3(moveA, a.m_centerOfMass0, a.m_centerOfMass1);
    hkVector4 moveB;
    Sub3(moveB, b.m_centerOfMass1, b.m_centerOfMass0);
    float partA = a.m_centerOfMass1.w * deltaTime;
    float partB = b.m_centerOfMass1.w * deltaTime;
    SetMul4(out, partA, moveA);
    AddMul4(out, partB, moveB);
    out(3) = partA * (a.m_objectRadius * a.m_deltaAngle) + partB * (b.m_objectRadius * b.m_deltaAngle);
}

// @ 0x010ed000  hkGskfAgent::processCollision
void hkGskBaseAgent::processCollision(const hkCdBody& a, const hkCdBody& b,
                                      const hkProcessCollisionInput& in, hkProcessCollisionOutput& out)
{
    HK_TIMER_BEGIN2(DAT_014a530c, DAT_014a4bb8);
    do {
        if (mField18 != in.m_startTime) {
            hkVector4 tim;
            CalcTimInfo(*(const hkSweptMotion*)a.mTransform, *(const hkSweptMotion*)b.mTransform, in.m_deltaTime, tim);
            if (mSeparation.w > in.m_tolerance) {
                mSeparation(3) = mSeparation(3) - Dot4xyz1(tim, mSeparation);
                if (mSeparation.w > in.m_tolerance)
                    break;   // still apart
            }
        }
        HK_TIMER_BEGIN1(DAT_014a4ba4);
        mField18 = in.m_endTime;
        processCollisionNoTim(a, b, in, out);
    } while (0);
    HK_TIMER_END1C(DAT_0143cd94);
}

struct hkStridedVerticesHead { const float* m_vertices; int m_numVertices; int m_striding; };
struct hkVector4Array {
    hkVector4* m_data;
    int m_size;
    int m_capacityAndFlags;      // top bit: the storage is not owned

    hkVector4Array() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    ~hkVector4Array()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory& memory = *(hkThreadMemory*)TlsGetValue(g_tlsMem);
            memory.deallocateChunk(m_data, getCapacity() * sizeof(hkVector4), 0x14);
        }
    }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void grow(int n)
    {
        const int cap = getCapacity();
        if (cap < n)
            hkArrayUtil_reserveExactly(this, n < cap * 2 ? cap * 2 : n, sizeof(hkVector4));
    }
    __forceinline hkVector4& expandOne()
    {
        const int old = m_size;
        const int n = old + 1;
        grow(n);
        m_size = n;
        return m_data[old];
    }
};

// @ 0x010ede30  (cdecl) Hands the vertices on as one block of hkVector4: anything
// that is not already 16-byte aligned with a stride of 16 is staged through a
// temporary hkArray (x, y, z copied per element) that is released afterwards.
void FUN_010ede30(hkStridedVerticesHead* verts, int x, int y, int z)
{
    if (verts->m_striding == sizeof(hkVector4) && (((unsigned)verts->m_vertices) & 0xf) == 0) {
        FUN_0111c2e0((void*)verts->m_vertices, verts->m_numVertices, x, y, z);
        return;
    }
    hkVector4Array tmp;
    const int stride = verts->m_striding / 4;
    for (int i = 0; i < verts->m_numVertices; ++i) {
        hkVector4& v = tmp.expandOne();
        v(0) = verts->m_vertices[stride * i + 0];
        v(1) = verts->m_vertices[stride * i + 1];
        v(2) = verts->m_vertices[stride * i + 2];
    }
    FUN_0111c2e0(tmp.m_data, verts->m_numVertices, x, y, z);
}
