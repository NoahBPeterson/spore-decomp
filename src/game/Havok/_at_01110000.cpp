extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// src/game/Havok/_at_01110000.cpp -- migrated from slice(s) s0111ffc0, s0111d560, s0111b170, s01118f50, s011187d0, s01117840, s01115400, s01114370, s01112950, s01112230, s01111330 by tools/migrate/rewrite.py
// Object file: Havok/_at_01110000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)
#include <math.h>
#include <string.h>
#include <stddef.h>
extern unsigned long g_hkThreadMemoryTlsIndex;
struct hkArrayUtil_s0107
{
    static void _reserveExactly(void* array, int numElem, int sizeElem);  // 0x0107f4a0
    static void _reserveMore(void* array, int sizeElem);                   // 0x0107f530
};
struct hkMath { static float hkFloor(float); static int hkFloatToInt(float); };
struct hkCollisionContact {  // defined in Havok/_at_01113e90.cpp
    hkCollisionContact* assign(hkCollisionContact const*);  // 0x01114310
};

// ---- items of slice s01111330 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
class __declspec(align(16)) hkBytes48
{
public:
    hkReal x, y, z, w;
    inline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    inline void setSub4(const hkBytes48& a, const hkBytes48& b)
    { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    inline void setCross(const hkBytes48& a, const hkBytes48& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
};
struct SimplexVertex
{
    hkBytes48 m_position;          // +0x00
    hkReal pad10[3];               // +0x10
    hkReal m_extra;                // +0x1c
    hkReal pad20[4];               // +0x20

    SimplexVertex *copyFrom(SimplexVertex const *pSource);      // 0x01103af0
};
struct Simplex5
{
    SimplexVertex m_v[5];          // 0x30 apart; v[4] is the newest point

    int SelectVertexToDrop();
};
struct hkSimplexKey
{
    uint16_t m_values[4];   // +0x00 packed values, one per vertex
    signed char m_ids[2];   // +0x08 vertex-count halves (their sum is the vertex count)
};
#define HK_REAL_ZERO 0.0f
#define HK_REAL_ONE  1.0f
struct hkPackedRow
{
    union                                           // +0x00 the two ids the row was built from
    {
        struct { uint8_t m_id0, m_id1; uint16_t m_value; };
        uint32_t m_head;                            // +0x00 both ids and the value as one word
    };
    union                                           // +0x04 packed per-vertex byte offsets
    {
        uint8_t  m_payload[4];
        uint32_t m_tail;                            // +0x04 the same four bytes as one word
    };
};
struct hkPackedSimplex
{
    uint8_t     m_numVerticesA;   // +0x00
    uint8_t     m_numVerticesB;   // +0x01
    uint8_t     m_numRows;        // +0x02, at most 4
    uint8_t     m_pad03;          // +0x03
    hkPackedRow m_rows[4];        // +0x04

    uint16_t* wordValues() { return (uint16_t*)((uint8_t*)this + 4 + m_numRows * 8u); }
    uint8_t*  valueBytes() { return (uint8_t*)this + 8; }
    void      removeUnusedVertices();                           // 0x0110fc50
};
struct hkGskInsertPoint
{
    hkBytes48 m_position;         // +0x00
    unsigned  m_pad10[4];         // +0x10
    uint16_t  m_index;            // +0x20
};
struct hkGskInterface
{
    virtual void     v00();
    virtual void     v04();
    virtual uint16_t v08(void* a, void* b, void* c, const void* d);   // +0x08 index lookup / append
    virtual void     v0c();
    virtual void     v10(uint16_t index);                        // +0x10 note a dropped vertex
};
struct hkGskSolveBody
{
    hkReal  m_pad00[0x40];
    hkReal  m_p0[3];        // +0x40 segment start
    hkReal  m_start;        // +0x4c
    hkReal  m_p1[3];        // +0x50 segment end
    hkReal  m_invRange;     // +0x5c
};
extern const hkReal gGskPositiveScale;
extern const hkReal gGskNegativeScale;
// ---- items of slice s01111330 end

// squared distance between two simplex points
static inline hkReal distSqPts_s011114b0(const hkBytes48& a, const hkBytes48& b)
{
    hkBytes48 d;
    d.setSub4(a, b);
    return d.lengthSquared3();
}

// @ 0x011114b0
int Simplex5::SelectVertexToDrop()
{
    bool done[5] = { false, false, false, false, false };
    hkReal minD = 3.40282e+38f;
    hkReal maxD = 0.0f;
    int maxIdx = 0;
    int minIdx = 0;
    hkReal dist[4];

    for (int i = 0; i < 4; i++)
    {
        dist[i] = distSqPts_s011114b0(m_v[4].m_position, m_v[i].m_position);
        if (dist[i] > maxD) { maxD = dist[i]; maxIdx = i; }
        if (dist[i] < minD) { minD = dist[i]; minIdx = i; }
    }

    hkReal dw = m_v[4].m_extra - m_v[minIdx].m_extra;
    done[maxIdx] = true;
    maxD = maxD * 1.05f;
    int farIdx = 4;
    const hkBytes48& p = m_v[maxIdx].m_position;
    for (int i = 0; i < 5; i++)
    {
        if (!done[i])
        {
            hkReal l = distSqPts_s011114b0(p, m_v[i].m_position);
            if (l > maxD) { maxD = l; farIdx = i; }
        }
    }
    int crossIdx = 0;
    hkBytes48 e;
    e.setSub4(p, m_v[farIdx].m_position);
    done[farIdx] = true;
    hkReal maxC = 0.0f;
    for (int i = 0; i < 5; i++)
    {
        if (!done[i])
        {
            hkBytes48 d;
            d.setSub4(m_v[i].m_position, p);
            hkBytes48 c;
            c.setCross(d, e);
            hkReal l = c.lengthSquared3();
            if (l > maxC) { maxC = l; crossIdx = i; }
        }
    }
    done[crossIdx] = true;

    int lastIdx = 0;
    const hkBytes48& q = m_v[crossIdx].m_position;
    hkReal maxL = 0.0f;
    for (int i = 0; i < 5; i++)
    {
        if (!done[i])
        {
            hkReal l = distSqPts_s011114b0(q, m_v[i].m_position);
            if (l > maxL) { maxL = l; lastIdx = i; }
        }
    }
    done[lastIdx] = true;

    if (!done[4] && dw < 0.0f && minD < dw * dw * 526.0f)
    {
        int idx = 4;
        hkReal w4 = m_v[4].m_extra;
        hkReal ratio = 0.030461743f;
        for (int i = 0; i < 4; i++)
        {
            hkReal t = m_v[i].m_extra - w4;
            hkReal t2 = t * t + 1e-09f;
            if (t2 > dist[i] * ratio) { idx = i; ratio = t2 / (dist[i] + 1e-09f); }
        }
        return idx;
    }
    for (int i = 0; i < 5; i++)
        if (!done[i])
            return i;
    return 0;
}

// ---- byte-exact migration of 0x01111330 (hkSimplexTable_FindRow) ----
// The packed simplex-row table that sits in front of Simplex5::SelectVertexToDrop.  hkSimplexKey
// is declared above (items of slice s01111330); these two are the table and its 8-byte rows.
struct hkSimplexRow
{
    uint8_t m_ids[4];       // +0x00 vertex ids of the row
    uint8_t m_values[4];    // +0x04 packed value indices
};
struct hkSimplexTable
{
    uint16_t m_flags;       // +0x00
    uint8_t  m_count;       // +0x02 number of rows
    uint8_t  m_pad03;       // +0x03

    const hkSimplexRow* rows() const { return (const hkSimplexRow*)((const uint8_t*)this + 4); }
    hkSimplexRow* rows() { return (hkSimplexRow*)((uint8_t*)this + 4); }

    uint16_t value(uint8_t packedIndex) const
    {
        const uint8_t* pValues = (const uint8_t*)this + 4;
        return *(const uint16_t*)(pValues + m_count * 8u + (packedIndex >> 3));
    }
};

// @ 0x01111330
// Looks the key up in the table.  On a hit the row is moved to the front (rows are kept in
// most-recently-used order) and the call reports true.  On a miss, a single-vertex key that
// names a row which was reduced away has that row's ids cleared.
bool hkSimplexTable_FindRow(hkSimplexTable* pTable, const hkSimplexKey& key)
{
    int idx;
    int numVertices;

    for (idx = 0; idx < (pTable->m_count); ++idx)
    {
        const hkSimplexRow* pRow = &pTable->rows()[idx];
        if (key.m_ids[0] != pRow->m_ids[0] || key.m_ids[1] != pRow->m_ids[1])
            continue;
        numVertices = key.m_ids[0] + key.m_ids[1];
        if (key.m_values[0] != pTable->value(pRow->m_values[0]))
            continue;
        if (key.m_values[1] != pTable->value(pRow->m_values[1]))
            continue;
        if (numVertices > 2 && key.m_values[2] != pTable->value(pRow->m_values[2]))
            continue;
        if (numVertices > 3 && key.m_values[3] != pTable->value(pRow->m_values[3]))
            continue;
        if (idx > 0)
        {
            hkSimplexRow* pRows = pTable->rows();
            hkSimplexRow moved = pRows[idx];
            pRows[idx] = pRows[0];
            pRows[0] = moved;
        }
        return true;
    }

    if (key.m_ids[0] == 1 || key.m_ids[1] == 1)
    {
        for (idx = 0; idx < (pTable->m_count); ++idx)
        {
            uint8_t* pRow = (uint8_t*)&pTable->rows()[idx];
            if (key.m_ids[0] == 1 && pRow[0] == 1 &&
                pTable->value(pRow[4]) == key.m_values[0])
            {
                pRow[0] = 0;
                pRow[1] = 0;
                return false;
            }
            if (key.m_ids[1] == 1 && pRow[1] == 1 &&
                pTable->value(pRow[4 + pRow[0]]) == key.m_values[key.m_ids[0]])
            {
                pRow[0] = 0;
                pRow[1] = 0;
                return false;
            }
        }
    }
    return false;
}

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const hkReal gGskPositiveScale;
extern const hkReal gGskNegativeScale;

// ---- items of slice s01112230 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkRotation_s010a6b50;
class hkTransform_s00b6_5b10;
class __declspec(align(16)) hkVector4_s00b6_5b10
{
public:
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }

    void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);             // 0x010814a0
    void setTransformedPos(const hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& p);       // 0x01081360
    void setRotatedInverseDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);      // 0x01081440
};
class __declspec(align(16)) hkMatrix3_s0111_2230
{
public:
    hkVector4_s00b6_5b10 m_col0, m_col1, m_col2;
};
class hkRotation_s010a6b50 : public hkMatrix3_s0111_2230
{
};
class hkTransform_s00b6_5b10
{
public:
    hkRotation_s010a6b50 m_rotation;      // 0x00
    hkVector4_s00b6_5b10   m_translation;  // 0x30

    void setMulInverseMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);       // 0x010810f0
};
struct hkSweptTransform;
struct hkTransform_s01209f50;
class hkSweptTransformUtil
{
public:
    static void lerp2Ha(const hkSweptTransform& from, hkReal t0, hkReal t1, hkTransform_s01209f50& to);   // 0x01209f50
    static __forceinline void lerp2Ha(const hkSweptTransform& from, hkReal t0, hkReal t1, hkTransform_s00b6_5b10& to)
    { lerp2Ha(from, t0, t1, (hkTransform_s01209f50&)to); }
};
class hkStepInfo_s0111_2950
{ public:
    hkReal m_startTime;      // +0x0
    hkReal m_endTime;        // +0x4
    hkReal m_deltaTime;      // +0x8
    hkReal m_invDeltaTime;   // +0xc
};
class hkMotionState;
struct hk4dGskVertexCollidePointsInput
{
    const hkMotionState* m_motionA;   // 0x00
    const hkMotionState* m_motionB;   // 0x04
    hkReal*      m_points;      // 0x08  4 floats per collide point
    int          m_numPoints;   // 0x0c
    hkReal       m_0x10;        // 0x10
    hkReal       m_0x14;        // 0x14  negated into hk4dGskCollideMatrices::m_0xc0.w
    hkReal       m_0x18;        // 0x18
    hkReal       m_0x1c;        // 0x1c
    hkVector4_s00b6_5b10    m_0x20;        // 0x20  direction handed to setRotatedDir
    hkVector4_s00b6_5b10    m_0x30;        // 0x30  position handed to setTransformedPos
    const hkStepInfo_s0111_2950* m_swept;  // 0x40
    hkReal       m_0x44;        // 0x44
    hkReal       m_0x48;        // 0x48
    hkReal       m_0x4c;        // 0x4c
    hkTransform_s00b6_5b10  m_0x50;        // 0x50  rows at +0x60/+0x70, translation at +0x80
};
struct hk4dGskTolerances
{
    hkReal m_0x00;              // 0x00
    hkReal m_0x04;              // 0x04
    hkReal m_0x08;              // 0x08
    hkReal m_0x0c;              // 0x0c
    hkReal m_0x10;              // 0x10  radial tolerance
};
struct hk4dGskVertexCollidePointsOutput
{
    hkReal m_0x00;              // 0x00  smallest hit distance seen
};
struct hk4dGskCollideMatrices
{
    hkTransform_s00b6_5b10 m_0x00;         // 0x00  interpolated first vertex frame
    hkTransform_s00b6_5b10 m_0x40;         // 0x40  interpolated second vertex frame
    hkTransform_s00b6_5b10 m_0x80;         // 0x80  first^-1 * second
    hkVector4_s00b6_5b10   m_0xc0;         // 0xc0  collide direction, .w = -in.m_0x14
    hkVector4_s00b6_5b10   m_0xd0;         // 0xd0  collide origin
    hkVector4_s00b6_5b10   m_0xe0;         // 0xe0  second vertex, relative to the collide frame
    hkVector4_s00b6_5b10   m_0xf0;         // 0xf0  first vertex rows difference
    hkVector4_s00b6_5b10   m_0x100;        // 0x100 first vertex translation in the collide frame
};
float __cdecl hk4dGskCollidePointWithPlaneFinal(const hk4dGskVertexCollidePointsInput& in,
                                                const hk4dGskTolerances& tol,
                                                const hkVector4_s00b6_5b10& point,
                                                hkReal tA, hkReal tB,
                                                hkReal time, hkReal dist, hkReal slope,
                                                hk4dGskVertexCollidePointsOutput& out);
// ---- items of slice s01112230 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __cdecl hk4dGskCollideInitMatrices(const hk4dGskVertexCollidePointsInput& in, hkReal t, hk4dGskCollideMatrices& out);  // 0x01112230 (stays in the slice: not this object's)

// ---- items of slice s01112950 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern unsigned long g_hkThreadMemoryTls;           // 0x016e4174
extern "C" char g_14a60e8[];   // vtable of the mopp assembler
extern const char g_hkTimerEndTag0[];               // 0x0143cd94
typedef unsigned char  hkUchar;
typedef signed char    hkInt8;
typedef unsigned short hkUint16;
typedef unsigned int   hkUint32;
typedef float          hkTime;
class __declspec(align(16)) hkVector4M : public hkVector4_s00b6_5b10
{
public:
};
struct hkSweptTransform
{
public:
    hkVector4_s00b6_5b10 m_centerOfMass0;      // +0x00 (w: start time)
    hkVector4_s00b6_5b10 m_centerOfMass1;      // +0x10 (w: inverse delta time)
    hkVector4_s00b6_5b10 m_rotation0;          // +0x20
    hkVector4_s00b6_5b10 m_rotation1;          // +0x30
    hkVector4_s00b6_5b10 m_centerOfMassLocal;  // +0x40
};
class hkMotionState
{
public:
    hkTransform_s00b6_5b10      m_transform;         // +0x00
    hkSweptTransform m_sweptTransform;    // +0x40
    hkVector4_s00b6_5b10        m_deltaAngle;        // +0x90
    float            m_objectRadius;      // +0xa0
};
class hkSphere { public: hkVector4_s00b6_5b10 m_pos; };
class hkConvexShape
{
public:
    struct CollisionSpheresInfo { int m_numSpheres; int m_pad[3]; };
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void getCollisionSpheresInfo(CollisionSpheresInfo& info) const;                       // +0x1c
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;                     // +0x20
    virtual void v9();
    virtual void getSupportingVertices(const hkUint16* ids, int numIds, hkVector4_s00b6_5b10* verticesOut) const;   // +0x28
    float m_pad[2];
    float m_radius;      // +0xc
};
class hkCdBody_s0111_2950
{ public:
    const hkConvexShape* m_shape;   // +0x0
    hkUint32             m_shapeKey;
    const hkMotionState* m_motion;  // +0x8
    const hkCdBody_s0111_2950*      m_parent;  // +0xc
};
struct hkCollisionQualityInfo_s0111_2950
{
    float m_keepContact;              // +0x00
    float m_create4dContact;          // +0x04
    float m_createContact;            // +0x08
    float m_manifoldTimDistance;      // +0x0c
    char  m_useContinuousPhysics;     // +0x10
    float m_minSeparation;            // +0x14
    float m_minExtraSeparation;       // +0x18
    float m_minSafeDeltaTime;         // +0x1c
    float m_minAbsoluteSafeDeltaTime; // +0x20
    float m_toiSeparation;            // +0x24
    float m_toiExtraSeparation;       // +0x28
    float m_toiAccuracy;              // +0x2c
    float m_maxContraintViolation;    // +0x30
    float m_minToiDeltaTime;          // +0x34
};
struct hkProcessCollisionInput_s0111_2950
{
    void*  m_dispatcher;                                  // +0x00
    void*  m_filter;                                      // +0x04
    float  m_tolerance;                                   // +0x08
    char   m_createPredictiveAgents;                      // +0x0c
    hkStepInfo_s0111_2950 m_stepInfo;                                // +0x10
    void*  m_config;                                      // +0x20
    void*  m_dynamicsInfo;                                // +0x24
    const hkCollisionQualityInfo_s0111_2950* m_collisionQualityInfo; // +0x28
};
class hkContactPoint_s0111_2950
{
public:
    hkVector4_s00b6_5b10 m_position;           // +0x00
    hkVector4_s00b6_5b10 m_separatingNormal;   // +0x10 (w: distance)
};
class hkContactPointMaterial { public: void* m_userData; hkUint16 m_friction; hkUchar m_restitution; hkUchar m_flags; };
class hkContactMgr
{
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual int addToi(const hkCdBody_s0111_2950& a, const hkCdBody_s0111_2950& b, const hkProcessCollisionInput_s0111_2950& input,
                       hkContactPoint_s0111_2950& cp, hkTime toi, hkReal separatingVelocity,
                       hkContactPointMaterial& materialOut);                                       // +0x1c
};
struct hkAgent3ProcessInput
{
    const hkCdBody_s0111_2950*                m_bodyA;          // +0x00
    const hkCdBody_s0111_2950*                m_bodyB;          // +0x04
    const hkProcessCollisionInput_s0111_2950* m_input;          // +0x08
    hkContactMgr*                  m_contactMgr;     // +0x0c
    hkTransform_s00b6_5b10                    m_aTb;            // +0x10
    float                          m_distAtT1;       // +0x50
    hkVector4_s00b6_5b10                      m_linearTimInfo;  // +0x60
};
struct hkProcessCdPoint { hkUint32 m_data[12]; };
struct hkProcessCollisionOutput
{
    hkProcessCdPoint*      m_firstFreeContactPoint;     // +0x0000
    hkContactPoint_s0111_2950         m_toiContactPoint;           // +0x0010
    hkProcessCdPoint       m_contactPoints[256];        // +0x0030
    float                  m_toiSeperatingVelocity;     // +0x3030
    hkTime                 m_toi;                       // +0x3034
    hkContactPointMaterial m_toiMaterial;               // +0x3038
};
struct hkGskCache
{
    hkUint16 m_vertices[4];   // +0x0
    hkInt8   m_dimA;          // +0x8
    hkInt8   m_dimB;          // +0x9
    hkInt8   m_maxDimA;       // +0xa
    hkInt8   m_maxDimB;       // +0xb
};
class __declspec(align(16)) hkGsk
{
public:
    int       m_dimA;               // +0x000
    int       m_dimB;               // +0x004
    int       m_maxDimA;            // +0x008
    int       m_maxDimB;            // +0x00c
    bool      m_doNotHandlePenetration;   // +0x010
    int       m_featureChange;      // +0x014
    hkVector4_s00b6_5b10 m_verticesA[4];       // +0x020
    hkVector4_s00b6_5b10 m_verticesTmp[4];     // +0x060
    hkVector4_s00b6_5b10 m_verticesBinA[4];    // +0x0a0
    hkVector4_s00b6_5b10 m_verticesB[4];       // +0x0e0
    hkVector4_s00b6_5b10 m_tmp;                // +0x120
    hkVector4_s00b6_5b10 m_closestPointA;      // +0x130
    hkVector4_s00b6_5b10 m_pad[4];

    // returns the separating normal in A space (w = distance)
    void getClosestPoint(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                         const hkTransform_s00b6_5b10& aTb, hkVector4_s00b6_5b10& normalOut);          // 0x0110e510
    void checkForChangesAndUpdateCache(hkGskCache& cache);                       // 0x0110cd00
};
struct __declspec(align(16)) hk4dGskVertexCollidePointsInput_s0111_2950
{
    const hkMotionState* m_motionA;      // +0x00
    const hkMotionState* m_motionB;      // +0x04
    hkSphere*            m_vertices;     // +0x08 (shape A collision spheres, stack allocated)
    int                  m_numVertices;  // +0x0c
    int                  m_allocated;    // +0x10
    float                m_radiusSum;    // +0x14
    float                m_maxAngularDist;      // +0x18
    float                m_invMaxAngularDist;   // +0x1c
    hkVector4_s00b6_5b10            m_planeNormalInB;      // +0x20
    hkVector4_s00b6_5b10            m_pointInB;            // +0x30
    const hkStepInfo_s0111_2950*    m_stepInfo;            // +0x40
    float                m_approachVelocity;    // +0x44
    float                m_pad48[2];
    hkVector4_s00b6_5b10            m_linearTimInfo;       // +0x50
    hkVector4_s00b6_5b10            m_deltaAngle[2];       // +0x60 (A), +0x70 (B), scaled to one step
    float                m_startT;              // +0x80
};
struct hk4dGskTolerances_s0111_2950
{
    float m_toiSeparation;       // +0x00
    float m_minSeparation;       // +0x04
    float m_minSafeDeltaTime;    // +0x08 (normalized to the step)
    float m_minToiDeltaTime;     // +0x0c
    float m_toiAccuracy;         // +0x10
};
extern void __cdecl hk4dGskCollidePointsWithPlane(const hk4dGskVertexCollidePointsInput_s0111_2950& input,
                                                  const hk4dGskTolerances_s0111_2950& tol, float& toiInOut);   // 0x01112600
extern void __cdecl hkGsk_getClosestPointFromSimplex(const hkVector4_s00b6_5b10* verticesA, const hkVector4_s00b6_5b10* verticesBinA,
                                                     int dimA, int dimB, const hkVector4_s00b6_5b10& direction,
                                                     hkVector4_s00b6_5b10& pointOut, hkVector4_s00b6_5b10& normalOut);     // 0x0110d1d0
static __forceinline float dot3_s0111(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b)
{
    return a(0) * b(0) + a(1) * b(1) + a(2) * b(2);
}
static __forceinline void setCross_s0111(hkVector4_s00b6_5b10& o, const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b)
{
    o(0) = a(1) * b(2) - a(2) * b(1); o(1) = a(2) * b(0) - a(0) * b(2);
    o(2) = a(0) * b(1) - a(1) * b(0); o(3) = 0.0f;
}
static __declspec(noinline) hkReal hkGsk_calcSeparatingVelocity(const hkMotionState* motionA, const hkMotionState* motionB, hkTime toi, const hkVector4_s00b6_5b10& linearTimInfo, const hkVector4_s00b6_5b10* deltaAngles, const hkVector4_s00b6_5b10& normal, const hkVector4_s00b6_5b10& position);
#define HK_TIMER_BEGIN_LIST(name, sub) do { \
    void* end_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) { \
        hkUint32* c_ = (hkUint32*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_[0] = (hkUint32)(name); \
        c_[3] = (hkUint32)(sub); \
        c_[1] = (hkUint32)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 4); } } while (0)
#define HK_TIMER_CMD(name) do { \
    void* end_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) { \
        hkUint32* c_ = (hkUint32*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_[0] = (hkUint32)(name); \
        c_[1] = (hkUint32)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 3); } } while (0)
#define HK_MONITOR_ADD_VALUE(name, value) do { \
    void* end_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) { \
        hkUint32* c_ = (hkUint32*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_[0] = (hkUint32)(name); \
        *(float*)&c_[1] = (value); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 2); } } while (0)
class hkThreadMemory
{
public:
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void* onStackOverflow(int numBytes);   // +0xc
    virtual void  onStackUnderflow(void* p);       // +0x10
    char  m_pad[0x1c];
    char* m_stackCurrent;   // +0x20
    char* m_stackPrev;      // +0x24
    char* m_stackBase;      // +0x28
    char* m_stackEnd;       // +0x2c
    public: void* allocateChunk(int, int);  // 0x0107daa0
    public: void deallocateChunk(void*, int, int);  // 0x0107db10
};
template <class T> static __forceinline T* hkAllocateStack(int n)
{
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    int numBytes = (n * (int)sizeof(T) + 16) & ~15;
    char* cur = tm->m_stackCurrent;
    char* next = cur + numBytes;
    if (next > tm->m_stackEnd)
        return (T*)tm->onStackOverflow(numBytes);
    tm->m_stackCurrent = next;
    return (T*)cur;
}
static __forceinline void hkDeallocateStack(void* p)
{
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    tm->m_stackCurrent = (char*)p;
    if ((char*)p == tm->m_stackBase)
        tm->onStackUnderflow(p);
}
static __forceinline float hkAbs(float x) { return x < 0.0f ? -x : x; }
#define HK_XFORM_ONE(D, S) { \
        const float x = (S).x, y = (S).y, z = (S).z; \
        (D).x = (m20 * z + m10 * y + m00 * x) + tx; \
        (D).y = (m21 * z + m11 * y + m01 * x) + ty; \
        (D).z = (m22 * z + m12 * y + m02 * x) + tz; \
        (D).w = 0.0f; }
static __forceinline void transformPoints(const hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10* in, int n, hkVector4_s00b6_5b10* out)
{
    const float m00 = t.m_rotation.m_col0.x, m01 = t.m_rotation.m_col0.y, m02 = t.m_rotation.m_col0.z;
    const float m10 = t.m_rotation.m_col1.x, m11 = t.m_rotation.m_col1.y, m12 = t.m_rotation.m_col1.z;
    const float m20 = t.m_rotation.m_col2.x, m21 = t.m_rotation.m_col2.y, m22 = t.m_rotation.m_col2.z;
    const float tx = t.m_translation.x, ty = t.m_translation.y, tz = t.m_translation.z;
    int i = 0;
    if (n >= 4)
    {
        unsigned blocks = ((unsigned)(n - 4) >> 2) + 1;
        i = blocks * 4;
        const hkVector4_s00b6_5b10* s = in;
        hkVector4_s00b6_5b10* d = out;
        do {
            HK_XFORM_ONE(d[0], s[0]) HK_XFORM_ONE(d[1], s[1]) HK_XFORM_ONE(d[2], s[2]) HK_XFORM_ONE(d[3], s[3])
            s += 4; d += 4;
        } while (--blocks);
    }
    for (; i < n; ++i)
        HK_XFORM_ONE(out[i], in[i])
}
// ---- items of slice s01112950 end

// ---- items of slice s01114370 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;   // 0x01485378
extern "C" const float DAT_01485720;    // 0x01485720
class hkBool_s0111_4370 { public:
    char m_bool;
    hkBool_s0111_4370() {}
    hkBool_s0111_4370(bool b) : m_bool((char)b) {}
    operator bool() const { return m_bool != 0; }
};
class hkOstream_s0111_4370 { public:
    hkOstream_s0111_4370(void* mem, int memSize, hkBool_s0111_4370 isString);   // 0x0107EF80
    ~hkOstream_s0111_4370();                                         // 0x0107EFD0
    hkOstream_s0111_4370& operator<<(const char* s);                 // 0x0107EE30
    uint32_t m_impl[3];
};
struct hkErrorIface {
    virtual void v0();
    virtual void v1();
    virtual void message(int msg, int id, const char* desc, const char* file, int line) = 0;
};
hkErrorIface* g_hkError = 0;   // 0x016E4184
struct hkMoppShape {
    virtual void v0();
    virtual void v1();
    virtual int getType() = 0;
};
struct hkMoppContainer {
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
    virtual hkMoppShape* getChildShape(int key, void* buffer) = 0;   // slot 10 (+0x28)
};
struct hkMoppChildRef {
    hkMoppShape* m_shape;
    int m_key;
    uint32_t m_a;
    uint32_t m_b;
};
struct hkMoppFilter {
    virtual hkBool_s0111_4370 check(void* a, void* b, void* c, hkMoppContainer* container, int key) = 0;
};
struct hkMoppDispatch {
    char pad[4];
    hkMoppFilter* m_filter;   // +4
};
typedef void (__cdecl *hkMoppHitFn)(void*, hkMoppChildRef*, void*, void*, void*);
struct hkMoppXform {
    __declspec(align(16)) float o[4];   // +0x00 offset (aligns the struct to 16)
    float f[5];            // +0x10 scale factors / extents (+0x20 used as the diagonal term)
    int   m_idx;           // +0x24
    float m_scale;         // +0x28
    int   m_primOffset;    // +0x2c
    uint32_t m_prop[4];    // +0x30 properties
};
struct hkMoppQueryInput {
    float p[8];            // +0x00 start, +0x10 end
    char pad[0x10];
    hkMoppDispatch* m_a;   // +0x30
    void* m_b;             // +0x34
    char** m_c;            // +0x38
};
struct hkMoppRayInfo {
    char pad[0x10];
    float v[4];            // +0x10
};
struct hkMoppAabbCastVirtualMachine {
    char pad0[0x10];
    hkMoppRayInfo* m_info;      // +0x10
    float m_errScale;           // +0x14
    int   m_axisIdx;            // +0x18
    float m_frac;               // +0x1c
    float m_best;               // +0x20
    struct Hit { uint32_t a; float frac; }* m_hit;   // +0x24
    void* m_out;                // +0x28
    hkMoppQueryInput* m_in;     // +0x2c

    void cast(const hkMoppXform* xf, const uint8_t* pc, float* seg);   // 0x01114370
};
// ---- items of slice s01114370 end

// ---- items of slice s01115400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_vecZero[3];
typedef unsigned char uchar;
typedef unsigned short ushort;
struct hkBool_s0111_5400
{
    uchar m_bool;
    hkBool_s0111_5400(uchar b) : m_bool(b) {}
    hkBool_s0111_5400(const hkBool_s0111_5400& o) : m_bool(o.m_bool) {}
    operator uchar() const { return m_bool; }
};
struct hkVector4_s0111_5400
{
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }

    hkVector4_s0111_5400 Sub(const hkVector4_s0111_5400& other) const;      // 011159c0
};
struct hkGeomConvexHullBuilder
{
    struct PlaneAndPoints { void sort(); };   // 0x01116d00, defined in _at_011161b0.cpp
    static hkBool_s0111_5400 vectorLessAndMergeCoordinates(hkVector4_s0111_5400& a, hkVector4_s0111_5400& b);   // 01115950
    static void getAabb(const struct hkArrayVector4& verts, struct hkAabb_s0111_5400& aabb); // 01115d00
    static void convertFromUnitCube(struct hkArrayVector4& verts, hkVector4_s0111_5400& scale,
                                    hkVector4_s0111_5400& translation);                   // 01116050
};
typedef hkBool_s0111_5400 (*hkVector4Less)(hkVector4_s0111_5400&, hkVector4_s0111_5400&);
void quickSortVector4(hkVector4_s0111_5400* base, int lo, int hi, hkVector4Less less);   // 0x011155b0
struct WeightedNeighbour
{
    float m_weight;
    float m_key;
};
typedef hkBool_s0111_5400 (*WeightedNeighbourLess)(const WeightedNeighbour&, const WeightedNeighbour&);
struct HullPlane
{
    hkVector4_s0111_5400 m_plane;
    float m_dist;
};
typedef hkBool_s0111_5400 (*HullPlaneLess)(const HullPlane&, const HullPlane&);
struct hkArrayVector4
{
    hkVector4_s0111_5400* m_data;
    int m_size;
    int m_capacity;
};
struct hkAabb_s0111_5400
{
    hkVector4_s0111_5400 m_min;
    hkVector4_s0111_5400 m_max;
};
struct hkMatrix3_s0111_5400
{
    hkVector4_s0111_5400 m_row[3];

    void mul(const hkMatrix3_s0111_5400& other);
};
struct hkCdPointCollector_s0111_5400;
// a shape, of which only virtual slot 2 is used here
struct hkShapeSlots_s0111
{
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();   // +0x08
};
struct hkMoppCode_s0111_5400
{
    char      m_pad0[0x10];
    hkVector4_s0111_5400 m_offset;   // 0x10, w is the scale
    const unsigned char* m_data;     // 0x20
};
struct hkMoppShape_s0111_5400
{
    char      m_pad0[0x10];
    const hkMoppCode_s0111_5400* m_code;   // 0x10
};
struct hkCastBody_s0111 { hkShapeSlots_s0111* m_shape; };
struct hkMoppBody_s0111 { const hkMoppShape_s0111_5400* m_shape; };
struct hkAabbCastInput
{
    hkVector4_s0111_5400 m_aabb[2];      // 0x00 .. 0x1f  from, to
    hkVector4_s0111_5400 m_extents;      // 0x20
    int       m_pad30;                   // 0x30
    const hkCastBody_s0111* m_castBody;  // 0x34
    const hkMoppBody_s0111* m_moppBody;  // 0x38
};
struct hkMoppAabbCastVirtualMachine_s0111_5400
{
    char      m_pad0[0x10];
    const hkMoppCode_s0111_5400* m_mopp;   // 0x10
    float     m_invScale;     // 0x14
    int       m_castShapeType;      // 0x18
    float     m_earlyOutFraction;   // 0x1c
    float     m_bestFraction;       // 0x20
    void*     m_collector;    // 0x24
    void*     m_collector2;   // 0x28
    const hkAabbCastInput* m_input;   // 0x2c

    void aabbCast(const hkAabbCastInput& input, hkCdPointCollector_s0111_5400& collector,
                  hkCdPointCollector_s0111_5400* collector2);

};
static uchar s_moppMemReady;                 // 0x016e5ac1
extern uchar hkThreadMemoryInit(int requirement);
struct hkGeomEdge
{
    ushort m_vertex;   // +0
    ushort m_twin;     // +2 (index of the opposite half-edge)
    ushort m_next;     // +4
    ushort m_pad;      // +6
};
#define TWIN(e) (edges[(e)->m_twin].m_vertex)
// ---- items of slice s01115400 end

// ---- items of slice s01117840 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif
class hkBool_s0111_7840
{
public:
	hkBool_s0111_7840() {}
	hkBool_s0111_7840(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};
enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s0111_7840
{
public:
	static hkThreadMemory_s0111_7840& getInstance() { return *(hkThreadMemory_s0111_7840*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};
template <class T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	__forceinline hkArray(int size, const T& fill)
		: m_data((T*)((hkThreadMemory*)&hkThreadMemory_s0111_7840::getInstance())->allocateChunk(size * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY)),
		  m_size(size), m_capacityAndFlags(size)
	{
		for (int i = 0; i < size; i++)
			m_data[i] = fill;
	}
	~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			((hkThreadMemory*)&hkThreadMemory_s0111_7840::getInstance())->deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	void clear() { m_size = 0; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
	T& expandOne()
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}
};
#define HK_REAL_MAX 3.40282e+38f
__forceinline float hkMath_sqrt(float r) { return (float)sqrt((double)r); }       // hkMath::sqrt (inline fsqrt)
__forceinline float hkMath_sqrtInverse(float r) { return DAT_01485720 / hkMath_sqrt(r); }  // hkMath::sqrtInverse
__forceinline float hkMath_fabs(float r) { return (float)fabs((double)r); }        // hkMath::fabs
struct __declspec(align(16)) hkVector4_s0111_7840
{
	float x, y, z, w;

	__forceinline float& operator()(int i) { return (&x)[i]; }
	__forceinline const float& operator()(int i) const { return (&x)[i]; }
	__forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
	__forceinline void setSub4(const hkVector4_s0111_7840& a, const hkVector4_s0111_7840& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setNeg4(const hkVector4_s0111_7840& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
	__forceinline void add4(const hkVector4_s0111_7840& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
	__forceinline void add3clobberW(const hkVector4_s0111_7840& a) { x += a.x; y += a.y; z += a.z; }
	__forceinline void setCross(const hkVector4_s0111_7840& a, const hkVector4_s0111_7840& b)
	{
		const float nx = a.y * b.z - a.z * b.y;
		const float ny = a.z * b.x - a.x * b.z;
		const float nz = a.x * b.y - a.y * b.x;
		w = 0.0f;
		x = nx;
		y = ny;
		z = nz;
	}
	__forceinline void mul4(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
	__forceinline float dot3(const hkVector4_s0111_7840& a) const { return x * a.x + y * a.y + z * a.z; }
	__forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
	__forceinline float length3() const { return hkMath_sqrt(lengthSquared3()); }
	__forceinline void normalize3()
	{
		const float len2 = lengthSquared3();
		const float inv = (len2 != kZero) ? DAT_01485720 / hkMath_sqrt(len2) : kZero;
		mul4(inv);
	}
	__forceinline void normalize3IfNotZero()
	{
		const float len2 = lengthSquared3();
		const float inv = (len2 != kZero) ? hkMath_sqrtInverse(len2) : kZero;
		(*this)(0) *= inv;
		(*this)(1) *= inv;
		(*this)(2) *= inv;
	}
	// Plane through p with this (unit) normal: w = -n.p
	__forceinline void setPlaneDistance(const hkVector4_s0111_7840& p) { w = -dot3(p); }
};
class hkGeomConvexHullBuilder_s0111_7840
{
public:
	static void generateHullFromPlanarPoints(const hkVector4_s0111_7840& normal, const hkVector4_s0111_7840* points, int numPoints,
		hkArray<hkVector4_s0111_7840>& usedPoints, hkArray<hkVector4_s0111_7840>& planeEquations);
	static void removeCollinearVertices(hkArray<hkVector4_s0111_7840>& verts, float tolerance);   // 0x01118340
	static void removeFlaggedVertices(hkArray<hkVector4_s0111_7840>& verts);                      // 0x01117140
};
static __forceinline void makeSidePlane(hkVector4_s0111_7840& plane, const hkVector4_s0111_7840& outside, const hkVector4_s0111_7840& p)
{
	const float sign = (plane.dot3(outside) < 1e-6f) ? -1.0f : DAT_01485720;
	plane.mul4(sign);
	plane.normalize3();
	plane.setPlaneDistance(p);
}
// ---- items of slice s01117840 end

// ---- items of slice s011187d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s0111_87d0
{
public:
	__forceinline hkBool_s0111_87d0() {}
	__forceinline hkBool_s0111_87d0(bool b) : m_bool(b) {}
	__forceinline operator bool() const { return m_bool; }
	__forceinline void operator=(bool b) { m_bool = b; }
	bool m_bool;
};
class hkThreadMemory_s0111_87d0
{
public:
	static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};
template <class T>
class hkArray_s0111_87d0
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	__forceinline hkArray_s0111_87d0() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	__forceinline ~hkArray_s0111_87d0()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
		{
			hkThreadMemory& memory = hkThreadMemory_s0111_87d0::getInstance();
			const int numBytes = getCapacity() * (int)sizeof(T);
			memory.deallocateChunk(m_data, numBytes, HK_MEMORY_CLASS_ARRAY);
		}
	}
	__forceinline int getSize() const { return m_size; }
	__forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	__forceinline T& operator[](int i) { return m_data[i]; }
	__forceinline const T& operator[](int i) const { return m_data[i]; }
	__forceinline void clear() { m_size = 0; }
	__forceinline void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
	__forceinline void reserve(int n)
	{
		const int capacity = getCapacity();
		if (capacity < n)
		{
			const int doubled = 2 * capacity;
			hkArrayUtil_s0107::_reserveExactly(this, (n < doubled) ? doubled : n, (int)sizeof(T));
		}
	}
	__forceinline void setSize(int n)
	{
		reserve(n);
		m_size = n;
	}
	__forceinline T* expandBy(int n)
	{
		const int oldSize = m_size;
		setSize(oldSize + n);
		return m_data + oldSize;
	}
	__forceinline T& expandOne() { return *expandBy(1); }
};
struct __declspec(align(16)) hkVector4_s0111_87d0
{
	float x, y, z, w;

	__forceinline void setSub4(const hkVector4_s0111_87d0& a, const hkVector4_s0111_87d0& b)
	{
		const float nx = a.x - b.x;
		const float ny = a.y - b.y;
		const float nz = a.z - b.z;
		const float nw = a.w - b.w;
		x = nx;
		y = ny;
		z = nz;
		w = nw;
	}
	__forceinline void setCross(const hkVector4_s0111_87d0& a, const hkVector4_s0111_87d0& b)
	{
		const float nx = a.y * b.z - a.z * b.y;
		const float ny = a.z * b.x - a.x * b.z;
		const float nz = a.x * b.y - a.y * b.x;
		x = nx;
		y = ny;
		z = nz;
		w = 0.0f;
	}
	__forceinline void setZero4() { x = y = z = w = 0.0f; }
	__forceinline void add4(const hkVector4_s0111_87d0& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
	__forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
	// The number of named values here and in setSub4 and normalize3 decides the order of the sums in markRedundantVertices.
	__forceinline float dot3(const hkVector4_s0111_87d0& a) const
	{
		const float xx = x * a.x;
		const float yy = y * a.y;
		const float zz = z * a.z;
		const float sum = xx + yy + zz;
		return sum;
	}
	__forceinline float lengthSquared3() const { return dot3(*this); }
	static __forceinline float sqrtInverse(float value) { return value != 0.0f ? 1.0f / sqrtf(value) : 0.0f; }
	__forceinline void normalize3()
	{
		const float len2 = lengthSquared3();
		const float inverse = sqrtInverse(len2);
		mul4(inverse);
	}
};
struct hkGeomEdge_s0111_87d0
{
	uint16_t m_vertex;    // +0
	uint16_t m_twin;      // +2 (index of the opposite half-edge)
	uint16_t m_next;      // +4 (next half-edge of the face)
	uint16_t m_visited;   // +6 (scratch flag, name guessed)
};
struct hkGeomHull
{
	hkVector4_s0111_87d0* m_vertices;            // +0
	hkArray_s0111_87d0<hkGeomEdge_s0111_87d0> m_edges;      // +4
};
struct hkGeomConvexHullTolerances
{
	hkBool_s0111_87d0 m_removeRedundant;         // +0 (name guessed): the whole pass is skipped when clear
	char m_pad1[7];
	float m_collinearTolSq;           // +8 (name guessed): |cross|^2 below it = on the line
	float m_coplanarTol;              // +0xc (name guessed): normals within 1 - tol of their average = flat
};
// ---- items of slice s011187d0 end

// ---- items of slice s01118f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s0111_8f50
{
public:
	hkBool_s0111_8f50() {}
	hkBool_s0111_8f50(bool b) : m_bool(b) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};
class hkThreadMemory_s0111_8f50
{
public:
	static hkThreadMemory_s0111_8f50& getInstance() { return *(hkThreadMemory_s0111_8f50*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};
template <class T>
class hkArray_s0111_8f50
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray_s0111_8f50() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	~hkArray_s0111_8f50()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			((hkThreadMemory*)&hkThreadMemory_s0111_8f50::getInstance())->deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	T* begin() { return m_data; }
	void clear() { m_size = 0; }
	void reserveFor(int n)
	{
		const int cap = getCapacity();
		if (cap < n)
		{
			int cap2 = cap + cap;
			int newSize = (n < cap2) ? cap2 : n;
			hkArrayUtil_s0107::_reserveExactly(this, newSize, (int)sizeof(T));
		}
	}
	void setSize(int n)
	{
		reserveFor(n);
		m_size = n;
	}
	T* expandBy(int n)
	{
		int oldSize = m_size;
		int newSize = oldSize + n;
		reserveFor(newSize);
		m_size = newSize;
		return m_data + oldSize;
	}
	T& expandOne() { return *expandBy(1); }
};
struct __declspec(align(16)) hkVector4_s0111_8f50
{
	float x, y, z, w;

	__forceinline void setSub4(const hkVector4_s0111_8f50& a, const hkVector4_s0111_8f50& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setAdd4(const hkVector4_s0111_8f50& a, const hkVector4_s0111_8f50& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void setNeg4(const hkVector4_s0111_8f50& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
	__forceinline void setNeg3(const hkVector4_s0111_8f50& a) { x = -a.x; y = -a.y; z = -a.z; }
	__forceinline void setCross(const hkVector4_s0111_8f50& a, const hkVector4_s0111_8f50& b)
	{
		const float nx = a.y * b.z - a.z * b.y;
		const float ny = a.z * b.x - a.x * b.z;
		const float nz = a.x * b.y - a.y * b.x;
		w = 0.0f;
		x = nx;
		y = ny;
		z = nz;
	}
	__forceinline void mul4(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
	__forceinline float dot3(const hkVector4_s0111_8f50& a) const { return x * a.x + y * a.y + z * a.z; }
	__forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
	__forceinline float lengthSquared4() const { return x * x + y * y + z * z + w * w; }
	__forceinline void normalize3()
	{
		const float len2 = lengthSquared3();
		const float inv = (len2 == kZero) ? kZero : DAT_01485720 / hkMath_sqrt(len2);
		mul4(inv);
	}
	// normalize3 of a cross product the original had just stored: it re-reads the stored (float-rounded)
	// components, while cl here would keep the unrounded x87 values (a 1-ulp difference in the plane).
	__forceinline void normalize3Stored()
	{
		const float x0 = *(volatile float*)&x;
		const float y0 = *(volatile float*)&y;
		const float z0 = *(volatile float*)&z;
		const float len2 = z0 * z0 + y0 * y0 + x0 * x0;
		const float inv = (len2 == kZero) ? kZero : DAT_01485720 / hkMath_sqrt(len2);
		x = x0 * inv; y = y0 * inv; z = z0 * inv; w = w * inv;
	}
	// Plane through p with this (unit) normal: w = -n.p
	__forceinline void setPlaneDistance(const hkVector4_s0111_8f50& p) { w = -dot3(p); }
};
struct hkGeomEdge_s0111_8f50
{
	uint16_t m_vertex;   // +0
	uint16_t m_twin;     // +2 (index of the opposite half-edge)
	uint16_t m_next;     // +4 (next half-edge of the face)
	uint16_t m_pad;      // +6
};
struct hkGeomHull_s0111_8f50
{
	const hkVector4_s0111_8f50* m_vertices;      // +0
	hkArray_s0111_8f50<hkGeomEdge_s0111_8f50> m_edges;      // +4
};
struct hkGeomConvexHullTolerances_s0111_8f50
{
	char m_pad0[2];
	hkBool_s0111_8f50 m_postFilter;              // +2 (name guessed): when set, opposing faces trigger a planar rebuild
	char m_pad3;
	float m_pad4;
	float m_minNormalLengthSq;        // +8 (name guessed): faces with |n|^2 below it are dropped
	float m_pad0c;
	float m_weldTolerance;            // +0x10 (name guessed): passed to weldXsortedVertices
	float m_pad14;
	float m_opposingPlaneTolerance;   // +0x18 (name guessed): |a + b|^2 below it = opposing planes
};
class hkGeomConvexHullBuilder_s0111_8f50
{
public:
	struct PlaneAndPoints
	{
		hkVector4_s0111_8f50 m_plane;               // +0
		const hkGeomEdge_s0111_8f50* m_edge0;       // +0x10
		const hkGeomEdge_s0111_8f50* m_edge1;       // +0x14
		const hkGeomEdge_s0111_8f50* m_edge2;       // +0x18
		__forceinline void sort();
	};

	static hkBool_s0111_8f50 buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_8f50& tolerances, hkGeomHull_s0111_8f50& hull,
		const hkArray_s0111_8f50<hkVector4_s0111_8f50>& usedVertices, hkVector4_s0111_8f50& planarNormal, hkBool_s0111_8f50& planarHullFound,
		hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations, hkArray_s0111_8f50<PlaneAndPoints>& planesAndPoints);

	// 0x01115730 (name guessed): true when face a's edge pair (a0,a1) and face b's edge pair (b0,b1) are shared
	static __forceinline hkBool_s0111_8f50 sharesEdgePair(const hkGeomEdge_s0111_8f50* edges, const hkGeomEdge_s0111_8f50* a0, const hkGeomEdge_s0111_8f50* b0,
		const hkGeomEdge_s0111_8f50* a1, const hkGeomEdge_s0111_8f50* b1, const PlaneAndPoints& a, const PlaneAndPoints& b);   // 0x01115730
	// 0x01116F90 (name guessed): adds the extra planes for an opposing face pair
	static __forceinline void addPlanesForOpposingFace(const hkVector4_s0111_8f50& plane, const hkVector4_s0111_8f50& v0, const hkVector4_s0111_8f50& v1,
		const hkVector4_s0111_8f50& v2, hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations);   // 0x01116f90

	static void weldXsortedVertices(float tolerance, hkArray_s0111_8f50<hkVector4_s0111_8f50>& verts, int& numWelded);   // 0x01116D50
	static __forceinline void generateHullFromPlanarPoints(const hkVector4_s0111_8f50& normal, const hkVector4_s0111_8f50* points, int numPoints,
		hkArray_s0111_8f50<hkVector4_s0111_8f50>& usedPoints, hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations);                      // 0x01117840
};
struct hkAlgorithm
{
	template <class T, class L>
	static void quickSortRecursive(T* data, int lo, int hi, L less);
};
static inline void sortAndWeld(const hkGeomConvexHullTolerances_s0111_8f50& tolerances, hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations, int& numWelded)
{
	if (planeEquations.getSize() > 1)
		quickSortVector4((hkVector4_s0111_5400*)planeEquations.begin(), 0, planeEquations.getSize() - 1,
			hkGeomConvexHullBuilder::vectorLessAndMergeCoordinates);
	hkGeomConvexHullBuilder_s0111_8f50::weldXsortedVertices(tolerances.m_weldTolerance, planeEquations, numWelded);
}
// ---- items of slice s01118f50 end

// ---- items of slice s0111b170 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s0111_b170
{
public:
	hkBool_s0111_b170() {}
	hkBool_s0111_b170(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
inline void* operator new(unsigned int, void* p) { return p; }
class hkThreadMemory_s0111_b170
{
public:
	struct Stack
	{
		char* m_current;   // +0x20
		Stack* m_prev;     // +0x24
		char* m_base;      // +0x28
		char* m_end;       // +0x2c
	};
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void* onStackOverflow(int nbytes);   // slot 3 (+0xc) 0x0107dc10
	virtual void onStackUnderflow(void* p);      // slot 4 (+0x10) 0x0107db90

	uint32_t m_pad4[7];
	Stack m_stack;   // +0x20

	static hkThreadMemory_s0111_b170& getInstance() { return *(hkThreadMemory_s0111_b170*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	inline void* allocateStack(int nbytesin)
	{
		int actualBytes = (nbytesin + 16) & ~15;
		char* p = m_stack.m_current;
		char* end = p + actualBytes;
		if (end <= m_stack.m_end)
		{
			m_stack.m_current = end;
			return p;
		}
		return onStackOverflow(actualBytes);  // 0x0107dc10 (hkThreadMemory::onStackOverflow)
	}
	inline void deallocateStack(void* p)
	{
		m_stack.m_current = (char*)p;
		if (p == m_stack.m_base)
			onStackUnderflow(p);  // 0x0107db90 (hkThreadMemory::onStackUnderflow)
	}
};
template <class T>
class hkArray_s0111_b170
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray_s0111_b170() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	hkArray_s0111_b170(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
	~hkArray_s0111_b170()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			((hkThreadMemory*)&hkThreadMemory_s0111_b170::getInstance())->deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	T* begin() { return m_data; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
	void clear() { m_size = 0; }
};
template <class T, unsigned N>
class hkInplaceArray : public hkArray_s0111_b170<T>
{
public:
	hkInplaceArray(int size = 0) : hkArray_s0111_b170<T>(m_storage, size, N) {}
	T m_storage[N];
};
struct __declspec(align(16)) hkVector4_s0111_b170
{
	float x, y, z, w;

	__forceinline void setSub4(const hkVector4_s0111_b170& a, const hkVector4_s0111_b170& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setAdd4(const hkVector4_s0111_b170& a, const hkVector4_s0111_b170& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void setCross(const hkVector4_s0111_b170& a, const hkVector4_s0111_b170& b)
	{
		const float nx = a.y * b.z - a.z * b.y;
		const float ny = a.z * b.x - a.x * b.z;
		const float nz = a.x * b.y - a.y * b.x;
		w = 0.0f;
		x = nx;
		y = ny;
		z = nz;
	}
	static __forceinline float invSqrtOrZero(float len2) { return (len2 == kZero) ? kZero : DAT_01485720 / hkMath_sqrt(len2); }
	__forceinline void mul4(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
	// The original sums z, y, x (Havok's hkVector4 FPU path); written in that order for /fp:precise.
	__forceinline float lengthSquared3() const { return z * z + y * y + x * x; }
	__forceinline void normalize3()
	{
		mul4(invSqrtOrZero(lengthSquared3()));
	}
};
struct hkGeomEdge_s0111_b170
{
	uint16_t m_vertex;   // +0
	uint16_t m_twin;     // +2
	uint16_t m_next;     // +4
	uint16_t m_pad;      // +6
};
class hkGeomHull_s0111_b170
{
public:
	const hkVector4_s0111_b170* m_vertices;      // +0
	hkArray_s0111_b170<hkGeomEdge_s0111_b170> m_edges;      // +4

	// 0x0111c740 (name guessed): rebuild this hull as a single line between two vertices.
	__forceinline void initializeWithLine(int a, int b);
};
struct hkGeomConvexHullTolerances_s0111_b170
{
	uint32_t m_pad0[2];
	float m_singleLineTolerance;   // +8 (name guessed): passed to isSingleLine
	uint32_t m_padC[5];
	float m_wrappingTolerance;     // +0x20 (name guessed): seeds hkGeomConvexHullConfig, grown by 10% per stuck round
};
struct hkGeomConvexHullConfig
{
	float m_tolerance;     // +0 (read by addWrappingLines)
	int m_pad4;
	int m_maxIterations;   // +8 (name guessed): stored, never read
};
class hkGeomConvexHullBuilder_s0111_b170
{
public:
	struct WeightedLine
	{
		hkGeomEdge_s0111_b170* m_edgeA;          // +0 (name guessed): edge in hull A
		hkGeomEdge_s0111_b170* m_edgeB;          // +4 (name guessed): edge in hull B
		WeightedLine* m_lastLine;     // +8 (name guessed): the line this one was grown from (0 for the tangent)
		int      m_lastVertex;        // +0xc (name guessed)
		float m_weight;               // +0x10 (sort key)
	};
	struct WeightedNeighbour
	{
		uint32_t m_data[2];
	};
	struct WrappingLine
	{
		uint32_t m_data[4];
	};

	static hkResult mergeHulls(const hkGeomConvexHullTolerances_s0111_b170& tolerances, hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB,
		hkGeomHull_s0111_b170& mergedHull);

	static hkBool_s0111_b170 isSingleLine(float tolerance, hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, hkGeomHull_s0111_b170& mergedHull);   // 0x011161B0
	static __forceinline void getPlaneEquationZaxis(const hkVector4_s0111_b170& p0, const hkVector4_s0111_b170& p1, hkVector4_s0111_b170& plane);   // 0x01116620
	static void getCommonTangent(hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, WeightedLine& line, hkVector4_s0111_b170& normal);   // 0x01116880
	static __forceinline void findWeightedNeighbours(const hkGeomConvexHullTolerances_s0111_b170& tolerances, hkGeomHull_s0111_b170& hull,
		const hkVector4_s0111_b170& normal, unsigned short lastVertex, const hkGeomEdge_s0111_b170* edge, const hkVector4_s0111_b170* a,
		const hkVector4_s0111_b170* b, hkArray_s0111_b170<WeightedNeighbour>& neighbours);   // 0x0111AEF0
	static void validateNeighbours(const hkGeomConvexHullTolerances_s0111_b170& tolerances, const hkVector4_s0111_b170* vertices,
		const hkVector4_s0111_b170& normal, unsigned short lastVertex, WeightedLine* line, const hkVector4_s0111_b170* a,
		const hkVector4_s0111_b170* b, hkArray_s0111_b170<WeightedNeighbour>& neighboursA, hkArray_s0111_b170<WeightedNeighbour>& neighboursB);   // 0x0111A8A0
	static void addWrappingLines(const hkGeomConvexHullConfig& config, WeightedLine* line,
		hkArray_s0111_b170<WeightedNeighbour>& neighboursA, hkArray_s0111_b170<WeightedNeighbour>& neighboursB,
		hkArray_s0111_b170<WeightedLine>& newLines);   // 0x01117580
	static __forceinline void findWrapping(hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, const hkArray_s0111_b170<WeightedLine>& lines,
		hkArray_s0111_b170<WrappingLine>& wrapping);   // 0x0111B010
	static __forceinline void stitchHulls(hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, hkArray_s0111_b170<WrappingLine>& wrapping,
		hkGeomHull_s0111_b170& mergedHull);   // 0x0111A290
};
hkBool_s0111_b170 weightedLineLess(const hkGeomConvexHullBuilder_s0111_b170::WeightedLine& a, const hkGeomConvexHullBuilder_s0111_b170::WeightedLine& b);
typedef hkGeomConvexHullBuilder_s0111_b170::WeightedLine WeightedLine;
typedef hkInplaceArray<WeightedLine, 16> LineArray;   // 0x14c bytes, 0x150 on the thread-memory stack
// ---- items of slice s0111b170 end

// ---- items of slice s0111d560 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_01488874 = 0.1f;   // 0x1488874   0.1f
float g_013eb964 = -0.1f;   // 0x13eb964  -0.1f
struct MoppCodeWriter { __forceinline void putByte(int b); };   // 0x0111eb70
struct MoppNode;
struct MoppCell
{
    int           depth;       // +0x00
    unsigned char flag;        // +0x04
    char          pad05[3];
    int           level;       // +0x08
    struct Span {
        union { int lo; float floatLo; };
        union { int hi; float floatHi; };
    };
    Span          span[3];     // +0x0c   per-axis [lo,hi]
    int           cellShift;   // +0x24
    int           cellBase[3]; // +0x28
    int           field34;     // +0x34
    int           field38;     // +0x38
    int           field3c;     // +0x3c
    int           field40;     // +0x40
    union {
        struct {
            int lo[3];       // +0x44 lower quantized bounds
            int out[3];      // +0x50 upper quantized bounds
        };
        int bounds[6];       // contiguous lower and upper bounds
    };

    __forceinline void copyFrom(MoppNode* child);
    __forceinline void setFromFloatBox(MoppNode* child, float* origin);
    __forceinline void computeShift();
};
struct MoppCell48 { int m_words[0x12]; };   // the part of a cell a child inherits
struct MoppNode
{
    char  pad00[4];
    char  flag04;         // +0x04   leaf flag
    char  pad05[0x0c - 0x05];
    float span[3][2];     // +0x0c..+0x20   per-axis [lo,hi]
    char  pad24[0x39 - 0x24];
    char  flag39;         // +0x39
    char  pad3a[2];
    char  flag3c;         // +0x3c   fully subdivided flag
    char  pad3d[3];
    char  cells[3];       // +0x40..+0x42
    char  pad43[0xb8 - 0x43];
    float* normal;        // +0xb8
    float  planeMin;      // +0xbc
    float  planeMax;      // +0xc0
    char  padc4[0xec - 0xc4];
    MoppNode* childEC;    // +0xec
    MoppNode* childF0;    // +0xf0
};
struct MoppCompiler
{
    char  pad00[0x10];
    void* writer;                                 // +0x10
    char  pad14[4];
    int   maxDepth;                               // +0x18
    char  pad1c[0x30 - 0x1c];
    float origin[3];                              // +0x30
    float sat;                                    // +0x3c
    char  pad40[8];
    float minCell;                                // +0x48
    int   pad4c;
    float scan[3];                                // +0x50

    void putByte(int b);                          // 0x0111eb70
    __forceinline void addJump(int a);
    __forceinline bool hasSpareLevels(MoppNode* node, MoppCell* build, MoppCell* in);
    __forceinline void subdivideChunk(MoppCell* build, MoppCell* in, char* out);
    void FUN_0111d7f0(MoppCell* src, MoppCell* above);                            // 0x0111d7f0
    void FUN_0111d8e0(int p2, int p3, int p4, int p5, int p6);                    // 0x0111d8e0
    void FUN_0111db80(MoppNode* node, MoppCell* build, int* outHi, int* outLo);   // 0x0111db80
    int  FUN_0111d560(MoppNode* node, MoppCell* build, MoppCell* in);             // 0x0111d560
};
struct MoppBasis
{
    float v[3];      // +0x00
    float w;         // +0x0c
    float u;         // +0x10
    int   index;     // +0x14
    int   pad18[2];
};
extern MoppBasis g_moppBasis[13];   // 0x016e5ad0
struct MoppBuilder
{
    void*          vtable;      // +0x00
    char           pad04[2];
    unsigned short flags;       // +0x06
    int            field08;     // +0x08
    int            field0c;     // +0x0c
    int            field10;     // +0x10
    char           pad14[0x40 - 0x14];
    float          f40;         // +0x40
    float          f44;         // +0x44
    float          f48;         // +0x48
    char           pad4c[4];
    float          f50;         // +0x50
    float          f54;         // +0x54
    float          f58;         // +0x58
    float          f5c;         // +0x5c
    int            i60;         // +0x60

    void* FUN_0111df20(float* params, int a, int b);   // 0x0111df20
};
// ---- items of slice s0111d560 end

// ---- items of slice s0111ffc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct MoppCompiler_s0111_ffc0;
struct MoppChainNode;
struct MoppAllocatorInterface {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void allocateNodes(MoppChainNode* root, MoppCompiler_s0111_ffc0* compiler, int count); // slot 4 (+0x10)
};
struct MoppInterface {
    virtual void v0();
    virtual void v1();
    virtual int  getNumSomething();                                                                  // slot 2 (+8)
    virtual void* getData();                                                                         // slot 3 (+0xc)
    virtual void addShape(const void* shape, int first, int count, float* outLo, float* outHi);      // slot 4 (+0x10)
    virtual void addShapeRange(const void* shape, int first, int count, float* outLo, float* outHi); // slot 5 (+0x14)
};
struct MoppChainNode {
    struct AxisRange { float m_lo; float m_hi; };
    struct Bounds { AxisRange m_axis[3]; };
    MoppChainNode* m_parent;      // +0
    uint8_t  m_isLeaf;            // +4
    uint8_t  m_pad5[7];           // +5 .. +0xc
    Bounds   m_bounds;            // +0xc .. +0x24   (six floats copied from the parent)
    uint8_t  m_pad24[0x94];       // +0x24 .. +0xb8
    void*    m_iB8;               // +0xb8 (best splitting plane)
    float    m_fbc;               // +0xbc (1.0e10)
    float    m_fc0;               // +0xc0
    float    m_fc4;               // +0xc4 (1.0e6)
    uint8_t  m_padc8[0x24];       // +0xc8 .. +0xec
    MoppChainNode* m_first;       // +0xec
    MoppChainNode* m_last;        // +0xf0
    int32_t  m_primCount;         // +0xf4 (primitives in the list this node covers)
    __forceinline void reset();
};
struct MoppCompiler_s0111_ffc0 {
    struct PrimList { int32_t m_first; int32_t m_count; int32_t m_extra; };
    struct AxisEntry { float m_plane[4]; float m_penalty; int32_t m_index; int32_t m_pad18[2]; };
    struct Less {};

    uint8_t                 m_pad0[8];      // +0
    void*                   m_source;       // +8
    void*                   m_scratch;      // +0xc
    MoppChainNode*          m_freeA;        // +0x10
    int32_t                 m_freeACount;   // +0x14
    MoppChainNode*          m_freeB;        // +0x18  (a smaller 0xbc-byte node)
    int32_t                 m_freeBCount;   // +0x1c
    int32_t                 m_i20;          // +0x20
    MoppAllocatorInterface* m_ifaceA;       // +0x24
    MoppInterface*          m_ifaceB;       // +0x28
    MoppChainNode*          m_root;         // +0x2c
    int32_t                 m_numEntries;   // +0x30
    AxisEntry*              m_entries;      // +0x34  (stride 0x20)
    int32_t                 m_log2Children; // +0x38

    // 0x0111ffc0: build a node. `side` selects first/last child, `depth` is the recursion level.
    MoppChainNode* buildNode(MoppChainNode* parent, const int* primList, int side, int depth);
    // MoppQuery members, called on the compiler object itself
    __forceinline MoppChainNode* newNode(MoppChainNode* parent, const int* primList);                                      // 0x0111f9e0
    __forceinline void chooseSplitAxis(MoppChainNode* node, int* outIdx, float* outDist);                                  // 0x0111f4c0
    __forceinline void processBuckets(MoppChainNode* node, void* entry, const int* primList, float* a, int b);             // 0x0111f670
    __forceinline void collectBounds(const int* primList, MoppChainNode* node);                                            // 0x0111f400
    __forceinline void mergeBuckets(const int* primList, MoppChainNode* node, int depth, PrimList* outA, PrimList* outB);  // 0x0111fe30
    // 0x011202d0: compile entry point.
    MoppChainNode* compile(void* arg0, MoppInterface* ifaceB, int arg2, MoppInterface* ifaceA, void* source, uint32_t* arena);
    static inline void quickSort(int first, int count, Less less);
};
__forceinline void hkFun_0111faa0(int first, int a, int b, MoppCompiler_s0111_ffc0::Less less);
inline void MoppCompiler_s0111_ffc0::quickSort(int first, int count, Less less)
{
    if (count > 1)
        hkFun_0111faa0(first, 0, count - 1, less);
}
// ---- items of slice s0111ffc0 end

static __forceinline int hkPackedSimplex_AddVertexA(hkPackedSimplex* pSimplex, uint16_t* pWordValues, uint16_t v, int& offset)
{
    int i;
    for (i = 0; i < (int)pSimplex->m_numVerticesA; ++i)
        if (pWordValues[i] == v)
            return i;
    int n = (int)pSimplex->m_numVerticesA + (int)pSimplex->m_numVerticesB;
    for (int j = n; j > i; --j)
        pWordValues[j] = pWordValues[j - 1];
    pWordValues[i] = v;
    ++pSimplex->m_numVerticesA;
    offset += 0x10;
    return i;
}

static __forceinline int hkPackedSimplex_AddVertexB(hkPackedSimplex* pSimplex, uint16_t* pWordValues, uint16_t v)
{
    int i = (int)pSimplex->m_numVerticesA;
    int n = i + (int)pSimplex->m_numVerticesB;
    for (; i < n; ++i)
        if (pWordValues[i] == v)
            return i;
    pWordValues[i] = v;
    ++pSimplex->m_numVerticesB;
    return i;
}

// @ 0x01111d90
int __cdecl hkPackedSimplex_InsertVertex(hkPackedSimplex* pSimplex, void* a2, void* a3, void* a4, const hkSimplexKey* pKey, hkGskInsertPoint* pPoint, Simplex5* pSimplex5, hkGskInterface* pInterface, int bReplace)
{
    int result = 4;
    uint16_t packed;
    if (pSimplex->m_numRows == 4)
    {
        int dropped = pSimplex5->SelectVertexToDrop();
        if (dropped == 4)
            return 5;

        pInterface->v10(pSimplex->m_rows[dropped].m_value);

        // the dropped slot takes over the newest row; slot 0 takes row 1
        hkPackedRow* pDropped = &pSimplex->m_rows[dropped];
        if (dropped != 0)
            *pDropped = pSimplex->m_rows[0];
        else
            *pDropped = pSimplex->m_rows[1];

        pSimplex->removeUnusedVertices();

        uint16_t index = pInterface->v08(a2, a3, a4, pPoint);
        packed = index;
        if (index == 0xffff)
        {
            // the manifold replaced the vertex instead: drop the last simplex row and shift
            pSimplex->m_rows[0] = pSimplex->m_rows[3];
            uint8_t count = (uint8_t)(pSimplex->m_numRows - 1);
            pSimplex->m_numRows = count;
            uint32_t* pDst = (uint32_t*)&pSimplex->m_rows[pSimplex->m_numRows];
            uint32_t* pSrc = (uint32_t*)&pSimplex->m_rows[pSimplex->m_numRows + 1];
            int n = ((int)pSimplex->m_numVerticesB + (int)pSimplex->m_numVerticesA - 1) >> 1;
            for (int i = 0; i <= n; ++i)
                *pDst++ = *pSrc++;
            pSimplex5->m_v[dropped].copyFrom(&pSimplex5->m_v[3]);
            return 6;
        }

        pPoint->m_index = index;
        pSimplex5->m_v[dropped].copyFrom((SimplexVertex const*)&pPoint->m_position);
        result = dropped;
    }
    else
    {
        if (bReplace != 0 && pKey->m_ids[1] != 3)
        {
            packed = 0xffff;
        }
        else
        {
            packed = pInterface->v08(a2, a3, a4, pPoint);
            if (packed == 0xffff)
                return 5;
        }
        pPoint->m_index = packed;

        // make room after the rows for the old row 0 by shifting the packed-value words up
        int n = ((int)pSimplex->m_numVerticesB + (int)pSimplex->m_numVerticesA - 1) >> 1;
        uint32_t* pDst = (uint32_t*)&pSimplex->m_rows[pSimplex->m_numRows + 1] + n;
        uint32_t* pSrc = (uint32_t*)&pSimplex->m_rows[pSimplex->m_numRows] + n;
        for (int i = n; i >= 0; --i)
            *pDst-- = *pSrc--;
        pSimplex->m_rows[pSimplex->m_numRows] = pSimplex->m_rows[0];
        ++pSimplex->m_numRows;
    }

    // fill row 0 from the key
    hkPackedRow* pRow0 = &pSimplex->m_rows[0];
    uint8_t id0 = (uint8_t)pKey->m_ids[0];
    pRow0->m_id0 = id0;
    uint8_t id1 = (uint8_t)pKey->m_ids[1];
    pRow0->m_id1 = id1;
    pRow0->m_value = packed;
    pRow0->m_tail = 0;

    // record one packed byte per simplex vertex; the 16-bit values live right after the rows
    uint16_t* pWordValues = pSimplex->wordValues();
    int offset = 0;
    if (pKey->m_ids[0] > 0)
    {
        for (int a = 0; a < pKey->m_ids[0]; ++a)
        {
            uint16_t v = pKey->m_values[a];
            int i = hkPackedSimplex_AddVertexA(pSimplex, pWordValues, v, offset);
            pRow0->m_payload[a] = (uint8_t)(i << 4);
        }
        if (offset)
        {
            hkPackedRow* pRow = &pSimplex->m_rows[1];
            for (int r = 1; r < (int)pSimplex->m_numRows; ++r)
            {
                for (int i = (int)pRow->m_id0; i < (int)pRow->m_id0 + (int)pRow->m_id1; ++i)
                    pRow->m_payload[i] = (uint8_t)(pRow->m_payload[i] + (uint8_t)offset);
                ++pRow;
            }
        }
    }
    for (int b = 0; b < pKey->m_ids[1]; ++b)
    {
        uint16_t v = pKey->m_values[pKey->m_ids[0] + b];
        int i = hkPackedSimplex_AddVertexB(pSimplex, pWordValues, v);
        pRow0->m_payload[pKey->m_ids[0] + b] = (uint8_t)(i << 4);
    }
    return result;
}

#include "hkVector4.h"
// Vector operations of the separating velocity, with components read by value.
static __forceinline float at_s011120a0(const hkVector4& v, int i) { return (&v.x)[i]; }
static __forceinline float dot3_s011120a0(const hkVector4& a, const hkVector4& b) { return (a.x * b.x + a.z * b.z) + a.y * b.y; }
static __forceinline void setNeg4_s011120a0(hkVector4& r, const hkVector4& a) { r.x = -a.x; r.y = -a.y; r.z = -a.z; r.w = -a.w; }
static __forceinline void setSub4_s011120a0(hkVector4& r, const hkVector4& a, const hkVector4& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; r.w = a.w - b.w; }
static __forceinline void setCross_s011120a0(hkVector4& r, const hkVector4& a, const hkVector4& b)
{
    const float nx = at_s011120a0(a, 1) * at_s011120a0(b, 2) - at_s011120a0(a, 2) * at_s011120a0(b, 1);
    const float ny = at_s011120a0(a, 2) * at_s011120a0(b, 0) - at_s011120a0(a, 0) * at_s011120a0(b, 2);
    const float nz = at_s011120a0(a, 0) * at_s011120a0(b, 1) - at_s011120a0(a, 1) * at_s011120a0(b, 0);
    r.x = nx; r.y = ny; r.z = nz; r.w = 0.0f;
}

// @ 0x011120a0
static __declspec(noinline) hkReal hkGsk_calcSeparatingVelocity(const hkMotionState* motionA, const hkMotionState* motionB, hkTime toi, const hkVector4_s00b6_5b10& linearTimInfo, const hkVector4_s00b6_5b10* deltaAngles, const hkVector4_s00b6_5b10& normal, const hkVector4_s00b6_5b10& position)
{
    __declspec(align(16)) hkVector4 neg;
    setNeg4_s011120a0(neg, (const hkVector4&)linearTimInfo);
    hkReal velocity = dot3_s011120a0(neg, (const hkVector4&)normal);
    {
        __declspec(align(16)) hkVector4 centre;
        {
        const hkReal t = (toi - motionA->m_sweptTransform.m_centerOfMass0.w) * motionA->m_sweptTransform.m_centerOfMass1.w;
        const hkReal s = 1.0f - t;
        centre.x = s * motionA->m_sweptTransform.m_centerOfMass0.x + t * motionA->m_sweptTransform.m_centerOfMass1.x;
        centre.y = s * motionA->m_sweptTransform.m_centerOfMass0.y + t * motionA->m_sweptTransform.m_centerOfMass1.y;
        centre.z = s * motionA->m_sweptTransform.m_centerOfMass0.z + t * motionA->m_sweptTransform.m_centerOfMass1.z;
        }
        __declspec(align(16)) hkVector4 arm;
        setSub4_s011120a0(arm, (const hkVector4&)position, centre);
        __declspec(align(16)) hkVector4 v;
        setCross_s011120a0(v, (const hkVector4&)deltaAngles[0], arm);
        hkReal projected = dot3_s0111((const hkVector4_s00b6_5b10&)v, normal);
        if (projected <= 0.0f)
            projected *= 1.2f;
        else
            projected *= 1.0f / 1.2f;
        velocity += projected;
    }
    __declspec(align(16)) hkVector4 centre;
    {
        const hkReal t = (toi - motionB->m_sweptTransform.m_centerOfMass0.w) * motionB->m_sweptTransform.m_centerOfMass1.w;
        const hkReal s = 1.0f - t;
        centre.x = t * motionB->m_sweptTransform.m_centerOfMass1.x;
        centre.x += s * motionB->m_sweptTransform.m_centerOfMass0.x;
        centre.y = s * motionB->m_sweptTransform.m_centerOfMass0.y + t * motionB->m_sweptTransform.m_centerOfMass1.y;
        centre.z = s * motionB->m_sweptTransform.m_centerOfMass0.z + t * motionB->m_sweptTransform.m_centerOfMass1.z;
    }
    __declspec(align(16)) hkVector4 arm;
    setSub4_s011120a0(arm, (const hkVector4&)position, centre);
    __declspec(align(16)) hkVector4 v;
    setCross_s011120a0(v, (const hkVector4&)deltaAngles[1], arm);
    const hkReal projected = dot3_s011120a0(v, (const hkVector4&)normal);
    if (projected >= 0.0f)
        return velocity - projected * 1.2f;
    else
        return velocity - projected * (1.0f / 1.2f);
}

// Vector helpers of the vertex collider, written the way the compiler needs them: .x reads for the copies and
// plain differences, four temporaries for the difference taken in place.
static __forceinline void copy4_s0111(hkVector4_s00b6_5b10& o, const hkVector4_s00b6_5b10& v) { o.x = v.x; o.y = v.y; o.z = v.z; o.w = v.w; }
static __forceinline void sub4_s0111(hkVector4_s00b6_5b10& o, const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b) { o.x = a.x - b.x; o.y = a.y - b.y; o.z = a.z - b.z; o.w = a.w - b.w; }
static __forceinline void subFrom4_s0111(hkVector4_s00b6_5b10& o, const hkVector4_s00b6_5b10& b)
{
    const float x = o.x - b.x, y = o.y - b.y, z = o.z - b.z, w = o.w - b.w;
    o.x = x; o.y = y; o.z = z; o.w = w;
}
static __forceinline void negate4_s0111(hkVector4_s00b6_5b10& o) { o.x = -o.x; o.y = -o.y; o.z = -o.z; o.w = -o.w; }
static __forceinline float dot3v_s0111(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float min2_s0111(float a, float b) { return a < b ? a : b; }
static __forceinline float max2_s0111(float a, float b) { return a > b ? a : b; }
static __forceinline void rotateInverse_s0111(hkVector4_s00b6_5b10* out, const hkMatrix3_s0111_2230& matrix, const hkVector4_s00b6_5b10* in)
{
    hkVector4_s00b6_5b10 c[3];
    copy4_s0111(c[0], matrix.m_col0);
    copy4_s0111(c[1], matrix.m_col1);
    copy4_s0111(c[2], matrix.m_col2);
    for (int i = 0; i < 2; ++i)
    {
        const float vx = in[i](0), vy = in[i](1), vz = in[i](2);
        out[i](0) = c[0](1) * vy + (c[0](0) * vx + c[0](2) * vz);
        out[i](1) = c[1](0) * vx + c[1](1) * vy + c[1](2) * vz;
        out[i](2) = c[2](0) * vx + c[2](1) * vy + c[2](2) * vz;
        out[i](3) = 0.0f;
    }
}

// @ 0x01112230
void __cdecl hk4dGskCollideInitMatrices(const hk4dGskVertexCollidePointsInput& in, hkReal t, hk4dGskCollideMatrices& out)
{
    {
        const hkStepInfo_s0111_2950& step = *in.m_swept;
        const float time = t * step.m_deltaTime;
        hkSweptTransformUtil::lerp2Ha(in.m_motionA->m_sweptTransform, step.m_startTime, time, out.m_0x00);
        hkSweptTransformUtil::lerp2Ha(in.m_motionB->m_sweptTransform, step.m_startTime, time, out.m_0x40);
    }
    out.m_0x80.setMulInverseMul(out.m_0x00, out.m_0x40);
    out.m_0xc0.setRotatedDir(out.m_0x80.m_rotation, in.m_0x20);
    out.m_0xd0.setTransformedPos(out.m_0x80, in.m_0x30);
    out.m_0xc0(3) = -in.m_0x14;

    const hkVector4_s00b6_5b10& centreA = in.m_motionA->m_sweptTransform.m_centerOfMassLocal;
    hkVector4_s00b6_5b10 edges[2];
    rotateInverse_s0111(edges, out.m_0x00.m_rotation, &in.m_0x50.m_rotation.m_col1);
    sub4_s0111(out.m_0xf0, edges[1], edges[0]);

    out.m_0x100.setTransformedPos(out.m_0x80, in.m_motionB->m_sweptTransform.m_centerOfMassLocal);

    hkVector4_s00b6_5b10 cross;
    {
        hkVector4_s00b6_5b10 arm;
        sub4_s0111(arm, out.m_0x100, centreA);
        setCross_s0111(cross, arm, edges[0]);
    }
    out.m_0xe0.setRotatedInverseDir(out.m_0x00.m_rotation, in.m_0x50.m_rotation.m_col0);
    subFrom4_s0111(out.m_0xe0, cross);
}

// @ 0x01112490
struct __declspec(align(16)) InlineVector4_s01112490 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
};
static __forceinline hkReal dot3_s01112490(const hkVector4_s00b6_5b10& a, const InlineVector4_s01112490& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
float __cdecl hk4dGskCollidePointWithPlaneFinal(const hk4dGskVertexCollidePointsInput& in,
                                                const hk4dGskTolerances& tol,
                                                const hkVector4_s00b6_5b10& point,
                                                hkReal tA, hkReal tB,
                                                hkReal time, hkReal dist, hkReal slope,
                                                hk4dGskVertexCollidePointsOutput& out)
{
    hk4dGskCollideMatrices m;

    const hkReal tolQuarter = tol.m_0x10 * 0.25f;
    hkReal best = tA;

    for (int i = 0; i < 10; i++)
    {
        if (time <= tol.m_0x00)
            break;
        if (dist - time > -tolQuarter)
            break;

        hkReal frac = (tol.m_0x00 - time) / (dist - time);
        if (!(frac > 0.1f))
            frac = 0.1f;
        else if (!(frac < 0.9f))
            frac = 0.9f;

        best = (1.0f - frac) * tA + frac * tB;
        hk4dGskCollideInitMatrices(in, best, m);

        InlineVector4_s01112490 diff;
        diff.setSub4(point, m.m_0xd0);
        const hkReal d = dot3_s01112490(m.m_0xc0, diff) + m.m_0xc0.w;
        if (fabsf(d - tol.m_0x00) < tolQuarter)
            break;

        if (d < tol.m_0x00)
        {
            dist = d;
            tB = best;
        }
        else
        {
            time = d;
            tA = best;
        }
    }

    if (best < out.m_0x00)
        out.m_0x00 = best;

    return best;
}

// @ 0x01112600
extern "C" void __cdecl hk4dGskCollidePointsWithPlane(const hk4dGskVertexCollidePointsInput& in, const hkReal* plane, hk4dGskVertexCollidePointsOutput& out)
{
    const hk4dGskTolerances& tol = *(const hk4dGskTolerances*)plane;
    hkReal t = in.m_0x50.m_translation.x;
    hkReal tPrev = t;
    hkReal tEnd = 1.0f;

    for (;;)
    {
        hk4dGskCollideMatrices m;
        hk4dGskCollideInitMatrices(in, t, m);

        hkVector4_s00b6_5b10* point = (hkVector4_s00b6_5b10*)in.m_points;
        hkVector4_s00b6_5b10* active = point;
        hkReal tNext = tEnd;
        const hkReal dt = tEnd - t;
        const hkReal maxMove = dt * in.m_0x44;

        for (int i = in.m_numPoints - 1; i >= 0; --i, ++point)
        {
            hkReal dist;
            {
                hkVector4_s00b6_5b10 diff;
                sub4_s0111(diff, *point, m.m_0xd0);
                dist = dot3v_s0111(m.m_0xc0, diff) + m.m_0xc0.w;
            }
            if (maxMove + tol.m_0x00 < dist)
                continue;

            hkReal slope;
            {
                hkVector4_s00b6_5b10 arm;
                sub4_s0111(arm, *point, m.m_0x100);
                hkVector4_s00b6_5b10 velocity;
                setCross_s0111(velocity, arm, m.m_0xf0);
                subFrom4_s0111(velocity, m.m_0xe0);
                slope = dot3v_s0111(velocity, m.m_0xc0);
            }
            if ((dist - tol.m_0x00) + slope * dt > dt * in.m_0x18 * dt * 0.5f)
                continue;

            if (dist < tol.m_0x00)
            {
                { const hkReal pointRadius = point->w; tEnd = hk4dGskCollidePointWithPlaneFinal(in, tol, *point, tPrev, t, pointRadius, dist, slope, out); }
                continue;
            }

            {
                const hkVector4_s00b6_5b10 swapped = *point;
                copy4_s0111(*point, *active);
                copy4_s0111(*active, swapped);
                (*active)(3) = dist;
                ++active;
            }

            const hkReal angular = (dist - tol.m_0x04) * in.m_0x1c;
            hkReal time = angular + angular;
            if (time > dt * dt)
                continue;
            const hkReal part = (tol.m_0x00 - tol.m_0x04) * in.m_0x1c;
            const hkReal rest = part + part;
            time = sqrtf(time);
            if (slope >= 0.0f)
                time = 2.0f * (slope * in.m_0x1c) + time;
            else
                time = max2_s0111(-(slope * in.m_0x1c), time);
            if (time > dt)
                continue;
            time = time + sqrtf(rest);
            time = max2_s0111(time, tol.m_0x08);
            time = time + t;
            if (!(tNext < time))
                tNext = time;
        }

        if (t > tEnd)
            return;
        if (t == tNext && t >= tEnd)
            return;
        tPrev = t;
        t = tNext;
    }
}

// The separating velocity at the time of impact; bodies that part are reported as standing still.
static __forceinline hkReal hkGsk_calcToiVelocity(const hkMotionState* motionA, const hkMotionState* motionB, hkTime toi, const hkVector4_s00b6_5b10& linearTimInfo, const hkVector4_s00b6_5b10* deltaAngles, const hkContactPoint_s0111_2950& contact)
{
    const hkReal velocity = hkGsk_calcSeparatingVelocity(motionA, motionB, toi, linearTimInfo, deltaAngles, contact.m_separatingNormal, contact.m_position);
    return 0.0f < velocity ? 0.0f : velocity;
}

// @ 0x01112950
void __cdecl hkGsk_calcToi(const hkAgent3ProcessInput& input, hkReal allowedPenetrationDepth, hkReal minSeparation, hkReal toiSeparation, hkGskCache& cache, hkVector4_s00b6_5b10& separatingNormal, hkProcessCollisionOutput& output)
{
    HK_TIMER_BEGIN_LIST("LtToi", "setup");

    // ---- setup ----
    const hkProcessCollisionInput_s0111_2950* pi = input.m_input;
    const hkCollisionQualityInfo_s0111_2950* quality = pi->m_collisionQualityInfo;

    hk4dGskTolerances_s0111_2950 tol;
    tol.m_toiAccuracy = allowedPenetrationDepth * quality->m_toiAccuracy;
    tol.m_toiSeparation = toiSeparation;
    tol.m_minSeparation = minSeparation;
    {
        float minSafe = quality->m_minAbsoluteSafeDeltaTime;
        float relSafe = allowedPenetrationDepth * quality->m_minSafeDeltaTime;
        if (relSafe > minSafe)
            minSafe = relSafe;
        tol.m_minSafeDeltaTime = minSafe * pi->m_stepInfo.m_invDeltaTime;
    }
    tol.m_minToiDeltaTime = quality->m_minToiDeltaTime;

    const hkConvexShape* shapeB = input.m_bodyB->m_shape;
    const hkConvexShape* shapeA = input.m_bodyA->m_shape;
    const hkMotionState* motionA = input.m_bodyA->m_motion;
    const hkMotionState* motionB = input.m_bodyB->m_motion;

    hk4dGskVertexCollidePointsInput_s0111_2950 vin;
    vin.m_vertices = 0;
    {
        const float dt = pi->m_stepInfo.m_deltaTime;
        const float sA = dt * motionA->m_sweptTransform.m_centerOfMass1.w;
        vin.m_deltaAngle[0].x = sA * motionA->m_deltaAngle.x;
        vin.m_deltaAngle[0].y = sA * motionA->m_deltaAngle.y;
        vin.m_deltaAngle[0].z = sA * motionA->m_deltaAngle.z;
        vin.m_deltaAngle[0].w = sA * motionA->m_deltaAngle.w;
        const float sB = dt * motionB->m_sweptTransform.m_centerOfMass1.w;
        vin.m_deltaAngle[1].x = sB * motionB->m_deltaAngle.x;
        vin.m_deltaAngle[1].y = sB * motionB->m_deltaAngle.y;
        vin.m_deltaAngle[1].z = sB * motionB->m_deltaAngle.z;
        vin.m_deltaAngle[1].w = sB * motionB->m_deltaAngle.w;
    }

    bool haveNormal = false;
    bool planeFailed = false;
    bool aborted = false;
    int numIter = 0;

    hkGsk gsk;
    gsk.m_doNotHandlePenetration = false;
    gsk.m_featureChange = 0;
    gsk.m_dimA = cache.m_dimA;
    gsk.m_dimB = cache.m_dimB;
    gsk.m_maxDimA = cache.m_maxDimA;
    gsk.m_maxDimB = cache.m_maxDimB;
    shapeA->getSupportingVertices(cache.m_vertices, gsk.m_dimA, gsk.m_verticesA);
    shapeB->getSupportingVertices(cache.m_vertices + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);

    float oldDist = separatingNormal.w;
    int featureChange = 1;
    float t = 0.0f;
    float tPrev = 0.0f;
    float curDist = separatingNormal.w;
    const float distLimit = tol.m_toiAccuracy + toiSeparation;

    hkVector4_s00b6_5b10 savedNormal;
    hkTransform_s00b6_5b10 transA, transB, aTb;
    hkVector4_s00b6_5b10 localNormal;

    // ---- conservative advancement ----
    while (curDist > distLimit)
    {
        float dt = 1.0f - t;
        if (dt <= 0.0f)
        {
            aborted = true;
            break;
        }

        const hkVector4_s00b6_5b10& n = separatingNormal;
        float angular;
        {
            const hkVector4_s00b6_5b10& a = vin.m_deltaAngle[0];
            const hkVector4_s00b6_5b10& b = vin.m_deltaAngle[1];
            const float ax = a.y * n.z - a.z * n.y;
            const float ay = a.z * n.x - a.x * n.z;
            const float az = a.x * n.y - a.y * n.x;
            const float bx = b.y * n.z - b.z * n.y;
            const float by = b.z * n.x - b.x * n.z;
            const float bz = b.x * n.y - b.y * n.x;
            const float lenB = sqrtf(bz * bz + by * by + bx * bx);
            const float lenA = sqrtf(az * az + ay * ay + ax * ax);
            angular = lenB * motionB->m_objectRadius + lenA * motionA->m_objectRadius;
        }
        const float linear = (input.m_linearTimInfo.z * n.z + input.m_linearTimInfo.y * n.y)
                             + n.x * input.m_linearTimInfo.x;
        const float velocity = linear + angular;
        if (velocity <= 0.0f)
        {
            aborted = true;
            break;
        }
        if (separatingNormal.w - velocity * dt > minSeparation)
        {
            aborted = true;
            break;
        }

        dt = (separatingNormal.w - minSeparation) / velocity;

        if (dt < 0.2f && !planeFailed && haveNormal && linear * 10.0f < angular)
        {
            if (!vin.m_vertices)
            {
                vin.m_motionA = motionA;
                vin.m_motionB = motionB;
                vin.m_radiusSum = shapeB->m_radius + shapeA->m_radius;
                vin.m_linearTimInfo = input.m_linearTimInfo;
                vin.m_stepInfo = &pi->m_stepInfo;
                hkConvexShape::CollisionSpheresInfo info;
                shapeA->getCollisionSpheresInfo(info);
                vin.m_allocated = info.m_numSpheres;
                vin.m_numVertices = info.m_numSpheres;
                vin.m_vertices = hkAllocateStack<hkSphere>(info.m_numSpheres);
                shapeA->getCollisionSpheres(vin.m_vertices);
                vin.m_maxAngularDist =
                    vin.m_deltaAngle[1].w * motionB->m_objectRadius * vin.m_deltaAngle[1].w
                    + vin.m_deltaAngle[0].w * motionA->m_objectRadius * vin.m_deltaAngle[0].w;
                vin.m_invMaxAngularDist = 1.0f / (vin.m_maxAngularDist + 1.1920929e-07f);
            }
            vin.m_startT = t;
            vin.m_approachVelocity = velocity;
            HK_TIMER_CMD("Stplane");
            float toi = 1.0f;
            hk4dGskCollidePointsWithPlane(vin, tol, toi);
            const float planeDt = toi - t;
            if (planeDt < dt + dt)
                planeFailed = true;
            else
                dt = planeDt;
        }

        if (dt + t >= 1.0f)
        {
            aborted = true;
            break;
        }
        tPrev = t;
        if (tol.m_minSafeDeltaTime > dt)
            dt = tol.m_minSafeDeltaTime;
        t = dt + t;
        if (!(t < 1.0f))
            t = 1.0f;

        savedNormal = separatingNormal;
        oldDist = separatingNormal.w;

        HK_TIMER_CMD("StsepNormal");
        {
            const hkStepInfo_s0111_2950& si = pi->m_stepInfo;
            const float time = t * si.m_deltaTime;
            hkSweptTransformUtil::lerp2Ha(motionA->m_sweptTransform, si.m_startTime, time, transA);
            hkSweptTransformUtil::lerp2Ha(motionB->m_sweptTransform, si.m_startTime, time, transB);
        }
        numIter++;
        aTb.setMulInverseMul(transA, transB);
        gsk.getClosestPoint(shapeA, shapeB, aTb, localNormal);

        const hkRotation_s010a6b50& rA = transA.m_rotation;
        separatingNormal.x = (rA.m_col2.x * localNormal.z + rA.m_col1.x * localNormal.y) + localNormal.x * rA.m_col0.x;
        separatingNormal.y = (rA.m_col2.y * localNormal.z + rA.m_col1.y * localNormal.y) + localNormal.x * rA.m_col0.y;
        separatingNormal.z = (rA.m_col2.z * localNormal.z + rA.m_col1.z * localNormal.y) + localNormal.x * rA.m_col0.z;
        separatingNormal.w = 0.0f;

        float px, py, pz;
        const float dist = localNormal.w;
        if (gsk.m_dimA == 1)
        {
            px = gsk.m_verticesA[0].x;
            py = gsk.m_verticesA[0].y;
            pz = gsk.m_verticesA[0].z;
        }
        else if (gsk.m_dimB == 1)
        {
            px = localNormal.x * dist + gsk.m_verticesBinA[0].x;
            py = dist * localNormal.y + gsk.m_verticesBinA[0].y;
            pz = dist * localNormal.z + gsk.m_verticesBinA[0].z;
        }
        else
        {
            px = gsk.m_closestPointA.x;
            py = gsk.m_closestPointA.y;
            pz = gsk.m_closestPointA.z;
        }
        vin.m_pointInB.w = 0.0f;
        featureChange = gsk.m_featureChange;
        haveNormal = true;
        {
            // closest point on B, moved from A space into B space
            const float dx = (px - localNormal.x * dist) - aTb.m_translation.x;
            const float dy = (py - dist * localNormal.y) - aTb.m_translation.y;
            const float dz = (pz - dist * localNormal.z) - aTb.m_translation.z;
            const hkRotation_s010a6b50& r = aTb.m_rotation;
            vin.m_pointInB.x = dx * r.m_col0.x + dy * r.m_col0.y + dz * r.m_col0.z;
            vin.m_pointInB.y = dx * r.m_col1.x + dy * r.m_col1.y + dz * r.m_col1.z;
            vin.m_pointInB.z = dx * r.m_col2.x + dy * r.m_col2.y + dz * r.m_col2.z;
        }
        separatingNormal.w = (dist - shapeA->m_radius) - shapeB->m_radius;
        {
            const hkRotation_s010a6b50& rB = transB.m_rotation;
            const float nx = separatingNormal.x, ny = separatingNormal.y, nz = separatingNormal.z;
            vin.m_planeNormalInB.x = (rB.m_col0.z * nz + rB.m_col0.y * ny) + rB.m_col0.x * nx;
            vin.m_planeNormalInB.y = (rB.m_col1.z * nz + rB.m_col1.y * ny) + rB.m_col1.x * nx;
            vin.m_planeNormalInB.z = (rB.m_col2.z * nz + rB.m_col2.y * ny) + rB.m_col2.x * nx;
        }
        curDist = separatingNormal.w;
        vin.m_planeNormalInB.w = 0.0f;
    }

    // ---- regula falsi towards toiSeparation ----
    HK_TIMER_CMD("Stfinal");
    if (!aborted)
    {
        float distHi = curDist;     // distance at tHi (below the limit)
        float distLo = oldDist;     // distance at tLo
        float tHi = t;
        float tLo = tPrev;
        int needGsk = featureChange;
        const float radiusSum = shapeA->m_radius + shapeB->m_radius;
        const float slope = (curDist - oldDist) / (t - tPrev);
        const float negAccuracy = -tol.m_toiAccuracy;
        float newT;
        float dist;
        hkVector4_s00b6_5b10 normalOut;
        hkVector4_s00b6_5b10 point;

        for (int i = 0; i < 10; i++)
        {
            float diff = distHi - distLo;
            if (diff > negAccuracy)
            {
                diff = 0.5f;
                tHi = tLo;
            }
            if (hkAbs(distHi - toiSeparation) < tol.m_toiAccuracy)
            {
                haveNormal = true;
                needGsk = 0;
                newT = tHi;
            }
            else
            {
                haveNormal = false;
                float f = (toiSeparation - distLo) / diff;
                if (f <= 0.1f)
                    f = 0.1f;
                else if (!(f < 0.9f))
                    f = 0.9f;
                newT = (1.0f - f) * tLo + f * tHi;
            }

            {
                const hkStepInfo_s0111_2950& si = pi->m_stepInfo;
                const float time = newT * si.m_deltaTime;
                hkSweptTransformUtil::lerp2Ha(input.m_bodyA->m_motion->m_sweptTransform, si.m_startTime, time, transA);
                hkSweptTransformUtil::lerp2Ha(input.m_bodyB->m_motion->m_sweptTransform, si.m_startTime, time, transB);
            }
            aTb.setMulInverseMul(transA, transB);

            if (needGsk)
            {
                gsk.getClosestPoint(input.m_bodyA->m_shape, input.m_bodyB->m_shape, aTb, normalOut);
                if (gsk.m_dimA == 1)
                    point = gsk.m_verticesA[0];
                else if (gsk.m_dimB == 1)
                {
                    point.x = normalOut.x * normalOut.w + gsk.m_verticesBinA[0].x;
                    point.y = normalOut.y * normalOut.w + gsk.m_verticesBinA[0].y;
                    point.z = normalOut.z * normalOut.w + gsk.m_verticesBinA[0].z;
                    point.w = normalOut.w * normalOut.w + gsk.m_verticesBinA[0].w;
                }
                else
                    point = gsk.m_closestPointA;
            }
            else
            {
                transformPoints(aTb, gsk.m_verticesB, gsk.m_dimB, gsk.m_verticesBinA);
                hkVector4_s00b6_5b10 dirA;
                const hkRotation_s010a6b50& rA = transA.m_rotation;
                dirA.x = rA.m_col0.z * savedNormal.z + rA.m_col0.y * savedNormal.y + savedNormal.x * rA.m_col0.x;
                dirA.y = rA.m_col1.z * savedNormal.z + rA.m_col1.y * savedNormal.y + savedNormal.x * rA.m_col1.x;
                dirA.z = rA.m_col2.z * savedNormal.z + rA.m_col2.y * savedNormal.y + savedNormal.x * rA.m_col2.x;
                dirA.w = 0.0f;
                hkGsk_getClosestPointFromSimplex(gsk.m_verticesA, gsk.m_verticesBinA, gsk.m_dimA, gsk.m_dimB,
                                                 dirA, point, normalOut);
            }

            dist = normalOut.w - radiusSum;
            if (hkAbs(dist - toiSeparation) < tol.m_toiAccuracy || haveNormal || tHi == tLo)
                break;
            if (dist < toiSeparation)
            {
                distHi = dist;
                tHi = newT;
            }
            else
            {
                distLo = dist;
                tLo = newT;
            }
        }

        // ---- report the time of impact ----
        const hkStepInfo_s0111_2950& si = pi->m_stepInfo;
        float toiDelta = newT * si.m_deltaTime;
        if (!(toiDelta > tol.m_minToiDeltaTime))
            toiDelta = tol.m_minToiDeltaTime;
        const hkTime toi = toiDelta + si.m_startTime;
        if (toi < output.m_toi && !(si.m_endTime - tol.m_minToiDeltaTime <= toi))
        {
            const hkConvexShape* sA = input.m_bodyA->m_shape;
            hkVector4M cpPos;
            cpPos.setTransformedPos(transA, point);
            hkContactPoint_s0111_2950 cp;
            ((hkVector4M&)cp.m_separatingNormal).setRotatedDir(transA.m_rotation, normalOut);
            {
                const float s = -sA->m_radius - dist;
                cp.m_position.x = cp.m_separatingNormal.x * s + cpPos.x;
                cp.m_position.y = cp.m_separatingNormal.y * s + cpPos.y;
                cp.m_position.z = cp.m_separatingNormal.z * s + cpPos.z;
                cp.m_position.w = cp.m_separatingNormal.w * s + cpPos.w;
                cp.m_separatingNormal.w = dist;
            }

            // relative velocity of the contact point along the normal
            const hkMotionState* mA = input.m_bodyA->m_motion;
            const hkMotionState* mB = input.m_bodyB->m_motion;
            const float nlx = -input.m_linearTimInfo.x;
            const float nly = -input.m_linearTimInfo.y;
            const float nlz = -input.m_linearTimInfo.z;
            float vx, vy, vz;
            {
                const hkSweptTransform& st = mA->m_sweptTransform;
                const float u = (toi - st.m_centerOfMass0.w) * st.m_centerOfMass1.w;
                const float v = 1.0f - u;
                const float rx = cp.m_position.x - (v * st.m_centerOfMass0.x + u * st.m_centerOfMass1.x);
                const float ry = cp.m_position.y - (v * st.m_centerOfMass0.y + u * st.m_centerOfMass1.y);
                const float rz = cp.m_position.z - (v * st.m_centerOfMass0.z + u * st.m_centerOfMass1.z);
                const hkVector4_s00b6_5b10& a = vin.m_deltaAngle[0];
                vx = (a.y * rz - a.z * ry) + nlx;
                vy = (a.z * rx - a.x * rz) + nly;
                vz = (a.x * ry - a.y * rx) + nlz;
            }
            {
                const hkSweptTransform& st = mB->m_sweptTransform;
                const float u = (toi - st.m_centerOfMass0.w) * st.m_centerOfMass1.w;
                const float v = 1.0f - u;
                const float rx = cp.m_position.x - (u * st.m_centerOfMass1.x + v * st.m_centerOfMass0.x);
                const float ry = cp.m_position.y - (v * st.m_centerOfMass0.y + u * st.m_centerOfMass1.y);
                const float rz = cp.m_position.z - (v * st.m_centerOfMass0.z + u * st.m_centerOfMass1.z);
                const hkVector4_s00b6_5b10& b = vin.m_deltaAngle[1];
                vx = vx - (b.y * rz - b.z * ry);
                vy = vy - (b.z * rx - b.x * rz);
                vz = vz - (b.x * ry - b.y * rx);
            }
            float projVel = (vz * cp.m_separatingNormal.z + vy * cp.m_separatingNormal.y) + vx * cp.m_separatingNormal.x;
            if (slope < projVel)
            {
                if (slope > 1.2f * projVel)
                    projVel = slope;
                else
                {
                    projVel = hkGsk_calcToiVelocity(mA, mB, toi, input.m_linearTimInfo, vin.m_deltaAngle, cp);
                }
            }
            const hkReal sepVel = projVel * si.m_invDeltaTime;

            hkContactPointMaterial material;
            if (input.m_contactMgr->addToi(*input.m_bodyA, *input.m_bodyB, *input.m_input, cp, toi, sepVel, material) == 0)
            {
                output.m_toiSeperatingVelocity = sepVel;
                output.m_toiContactPoint = cp;
                output.m_toi = toi;
                output.m_toiMaterial = material;
            }
        }
    }

    if (vin.m_vertices)
        hkDeallocateStack(vin.m_vertices);
    HK_MONITOR_ADD_VALUE("MinumIter", (float)numIter);
    if (gsk.m_featureChange)
        gsk.checkForChangesAndUpdateCache(cache);
    HK_TIMER_CMD(g_hkTimerEndTag0);
}

// ---- items of slice s01113e90 begin
class hkBody
{
public:
    virtual void vt00(); virtual void vt04(); virtual void vt08(); virtual void vt0c();
    virtual void vt10(); virtual void vt14(); virtual void vt18(); virtual void vt1c();
    virtual void vt20();
    virtual void vt24(hkVector4_s00b6_5b10& dir, hkVector4_s00b6_5b10& out);
    virtual void vt28();
    virtual void vt2c(hkVector4_s00b6_5b10& out);
    virtual uint8_t vt30();
};
struct hkContactFeaturePair_s0111_13e90
{
    uint16_t m_featureA; uint16_t m_featureB; uint16_t m_indexA; uint16_t m_indexB;
    uint8_t m_typeA; uint8_t m_typeB; uint8_t m_idA; uint8_t m_idB;
    void buildFromBodyPair(hkBody* bodyA, hkBody* bodyB, const hkTransform_s00b6_5b10* xform);
    void buildFromTriangle(hkBody* body, const void* triangle, const hkTransform_s00b6_5b10* xform);
};
struct hkContactTriangle
{
    uint8_t m_pad[0x10];
    hkVector4_s00b6_5b10 m_vertices[3];
};

// @ 0x01113e90  hkContactFeaturePair::buildFromBodyPair
void hkContactFeaturePair_s0111_13e90::buildFromBodyPair(hkBody* bodyA, hkBody* bodyB,
                                                         const hkTransform_s00b6_5b10* xform)
{
    hkVector4_s00b6_5b10 posA;
    hkVector4_s00b6_5b10 posB;
    hkVector4_s00b6_5b10 pos;
    hkVector4_s00b6_5b10 dir;
    hkVector4_s00b6_5b10 cpA;
    hkVector4_s00b6_5b10 cpB;
    hkVector4_s00b6_5b10 rot;

    bodyA->vt2c(posA);
    bodyB->vt2c(posB);
    pos.setTransformedPos(*xform, posB);

    dir.x = pos.x - posA.x;
    dir.y = pos.y - posA.y;
    dir.z = pos.z - posA.z;
    dir.w = pos.w - posA.w;
    bodyA->vt24(dir, cpA);

    m_featureA = *(const uint16_t*)&cpA.w;

    dir.x = pos.x - cpA.x;
    dir.y = pos.y - cpA.y;
    dir.z = pos.z - cpA.z;
    dir.w = pos.w - cpA.w;
    rot.setRotatedInverseDir(xform->m_rotation, dir);
    rot.x = -rot.x;
    rot.y = -rot.y;
    rot.z = -rot.z;
    rot.w = -rot.w;
    bodyB->vt24(rot, cpB);

    m_featureB = *(const uint16_t*)&cpB.w;
    m_indexA = 0xffff;
    m_indexB = 0xffff;
    m_typeA = 1;
    m_typeB = 1;
    m_idA = bodyA->vt30();
    m_idB = bodyB->vt30();
}

// @ 0x01113fd0  hkContactFeaturePair::buildFromTriangle
void hkContactFeaturePair_s0111_13e90::buildFromTriangle(hkBody* body, const void* triangle, const hkTransform_s00b6_5b10* xform)
{
    const hkContactTriangle* tri = (const hkContactTriangle*)triangle;
    m_featureB = 0;
    m_indexA = 0x10;
    m_indexB = 0x20;

    hkVector4_s00b6_5b10 vertices[3];
    {
        hkVector4_s00b6_5b10 m[4];
        copy4_s0111(m[0], xform->m_rotation.m_col0);
        copy4_s0111(m[1], xform->m_rotation.m_col1);
        copy4_s0111(m[2], xform->m_rotation.m_col2);
        copy4_s0111(m[3], xform->m_translation);
        for (int i = 0; i < 3; ++i)
        {
            const float vx = tri->m_vertices[i](0), vy = tri->m_vertices[i](1), vz = tri->m_vertices[i](2);
            vertices[i](0) = m[0](0) * vx + m[1](0) * vy + m[2](0) * vz + m[3](0);
            vertices[i](1) = m[0](1) * vx + m[1](1) * vy + m[2](1) * vz + m[3](1);
            vertices[i](2) = m[0](2) * vx + m[1](2) * vy + m[2](2) * vz + m[3](2);
            vertices[i](3) = 0.0f;
        }
    }

    hkVector4_s00b6_5b10 normal;
    {
        hkVector4_s00b6_5b10 edge0;
        hkVector4_s00b6_5b10 edge1;
        sub4_s0111(edge0, vertices[1], vertices[0]);
        sub4_s0111(edge1, vertices[2], vertices[1]);
        setCross_s0111(normal, edge0, edge1);
    }
    {
        hkVector4_s00b6_5b10 centre;
        body->vt2c(centre);
        subFrom4_s0111(centre, vertices[0]);
        if (dot3v_s0111(centre, normal) < 0.0f)
            negate4_s0111(normal);
    }
    hkVector4_s00b6_5b10 support;
    body->vt24(normal, support);
    m_featureA = *(const uint16_t*)&support.w;
    m_typeA = 1;
    m_typeB = 3;
    m_idA = body->vt30();
    m_idB = 3;
}

// ---- items of slice s01113e90 end

// @ 0x01114370
void hkMoppAabbCastVirtualMachine::cast(const hkMoppXform* xf, const uint8_t* pc, float* seg)
{
    hkMoppXform local;
    for (;;) {
        unsigned op = *pc;
        int axis = 999;
        float lo, hi, p1;
        double p0;   // the original keeps p0 in an x87 register (never rounded to float)
        unsigned skipA, skipB;
        switch (op) {
        case 0:
            return;
        case 1: case 2: case 3: case 4: {
            float x = (float)pc[1];
            float y = (float)pc[2];
            float z = (float)pc[3];
            float s = (float)(1 << op);
            seg[3] = seg[3];
            seg[0] = seg[0] - x;
            seg[1] = seg[1] - y;
            seg[2] = seg[2] - z;
            seg[7] = seg[7];
            seg[4] = seg[4] - x;
            seg[5] = seg[5] - y;
            seg[6] = seg[6] - z;
            seg[0] = s * seg[0];
            seg[1] = s * seg[1];
            seg[2] = s * seg[2];
            seg[3] = s * seg[3];
            seg[4] = s * seg[4];
            seg[5] = s * seg[5];
            seg[6] = s * seg[6];
            seg[7] = s * seg[7];
            local.o[0] = x + xf->o[0];
            local.o[1] = y + xf->o[1];
            local.o[2] = z + xf->o[2];
            local.o[0] = local.o[0] * s;
            local.o[1] = local.o[1] * s;
            local.o[2] = local.o[2] * s;
            local.o[3] = xf->o[3] * s;
            local.m_idx = xf->m_idx + (int)op;
            pc += 4;
            local.m_scale = s * xf->m_scale;
            local.f[0] = s * xf->f[0];
            local.f[1] = s * xf->f[1];
            local.f[2] = s * xf->f[2];
            local.f[3] = s * xf->f[3];
            local.f[4] = s * xf->f[4];
            local.m_prop[0] = xf->m_prop[0];
            local.m_primOffset = xf->m_primOffset;
            xf = &local;
            continue;
        }
        case 5:
            pc += pc[1] + 2;
            continue;
        case 6:
            pc += (unsigned)pc[1] * 0x100 + pc[2] + 3;
            continue;
        case 7:
            pc += ((unsigned)pc[1] * 0x100 + pc[2]) * 0x100 + pc[3] + 4;
            continue;
        case 9: {
            unsigned v = pc[1];
            if (xf != &local) { ((::hkCollisionContact*)&local)->assign((hkCollisionContact const*)&(*xf)); xf = &local; }
            local.m_primOffset += v;
            pc += 2;
            continue;
        }
        case 10: {
            unsigned v = pc[1] * 0x100 + pc[2];
            if (xf != &local) { ((::hkCollisionContact*)&local)->assign((hkCollisionContact const*)&(*xf)); xf = &local; }
            local.m_primOffset += v;
            pc += 3;
            continue;
        }
        case 11: {
            unsigned v = ((pc[1] * 0x100 + pc[2]) * 0x100 + pc[3]) * 0x100 + pc[4];
            if (xf != &local) { ((::hkCollisionContact*)&local)->assign((hkCollisionContact const*)&(*xf)); xf = &local; }
            local.m_primOffset = v;
            pc += 5;
            continue;
        }
        case 0x10: case 0x11: case 0x12:
            axis = op - 0x10;
            lo = (float)pc[2] - xf->f[axis];
            hi = (float)pc[1] + xf->f[axis];
            p0 = seg[axis];
            p1 = seg[axis + 4];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        case 0x13: {
            lo = (float)(pc[2] << 1) - ((xf->f[2] + xf->f[1]) + (xf->f[2] + xf->f[1]));
            hi = (float)(pc[1] << 1) + ((xf->f[2] + xf->f[1]) + (xf->f[2] + xf->f[1]));
            p0 = seg[2] + seg[1];
            p1 = seg[6] + seg[5];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        }
        case 0x14: {
            lo = (float)(int)(pc[2] * 2 - 0xff) - ((xf->f[2] + xf->f[1]) + (xf->f[2] + xf->f[1]));
            hi = (float)(int)(pc[1] * 2 - 0xff) + ((xf->f[2] + xf->f[1]) + (xf->f[2] + xf->f[1]));
            p0 = seg[1] - seg[2];
            p1 = seg[5] - seg[6];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        }
        case 0x15: {
            lo = (float)(pc[2] << 1) - ((xf->f[2] + xf->f[0]) + (xf->f[2] + xf->f[0]));
            hi = (float)(pc[1] << 1) + ((xf->f[2] + xf->f[0]) + (xf->f[2] + xf->f[0]));
            p0 = seg[2] + seg[0];
            p1 = seg[6] + seg[4];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        }
        case 0x16: {
            lo = (float)(int)(pc[2] * 2 - 0xff) - ((xf->f[2] + xf->f[0]) + (xf->f[2] + xf->f[0]));
            hi = (float)(int)(pc[1] * 2 - 0xff) + ((xf->f[2] + xf->f[0]) + (xf->f[2] + xf->f[0]));
            p0 = seg[0] - seg[2];
            p1 = seg[4] - seg[6];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        }
        case 0x17: {
            lo = (float)(pc[2] << 1) - ((xf->f[1] + xf->f[0]) + (xf->f[1] + xf->f[0]));
            hi = (float)(pc[1] << 1) + ((xf->f[1] + xf->f[0]) + (xf->f[1] + xf->f[0]));
            p0 = seg[1] + seg[0];
            p1 = seg[5] + seg[4];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        }
        case 0x18: {
            lo = (float)(int)(pc[2] * 2 - 0xff) - ((xf->f[1] + xf->f[0]) + (xf->f[1] + xf->f[0]));
            hi = (float)(int)(pc[1] * 2 - 0xff) + ((xf->f[1] + xf->f[0]) + (xf->f[1] + xf->f[0]));
            p0 = seg[0] - seg[1];
            p1 = seg[4] - seg[5];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        }
        case 0x19:
            lo = (float)(pc[2] * 3) - xf->f[4];
            hi = (float)(pc[1] * 3) + xf->f[4];
            p0 = seg[2] + seg[1] + seg[0];
            p1 = seg[6] + seg[5] + seg[4];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        case 0x1a:
            lo = (float)(((int)pc[2] - 0x55) * 3) - xf->f[4];
            hi = (float)(((int)pc[1] - 0x55) * 3) + xf->f[4];
            p0 = seg[1] + seg[0] - seg[2];
            p1 = seg[5] + seg[4] - seg[6];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        case 0x1b:
            lo = (float)(((int)pc[2] - 0x55) * 3) - xf->f[4];
            hi = (float)(((int)pc[1] - 0x55) * 3) + xf->f[4];
            p0 = seg[0] - seg[1] + seg[2];
            p1 = seg[4] - seg[5] + seg[6];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        case 0x1c:
            lo = (float)(((int)pc[2] - 0xaa) * 3) - xf->f[4];
            hi = (float)(((int)pc[1] - 0xaa) * 3) + xf->f[4];
            p0 = seg[0] - seg[1] - seg[2];
            p1 = seg[4] - seg[5] - seg[6];
            skipA = pc[3];
            pc += 4;
            skipB = 0;
            break;
        case 0x20: case 0x21: case 0x22:
            axis = op - 0x20;
            lo = (float)pc[1] - xf->f[axis];
            hi = ((float)pc[1] + DAT_01485720) + xf->f[axis];
            p0 = seg[axis];
            p1 = seg[axis + 4];
            skipA = pc[2];
            pc += 3;
            skipB = 0;
            break;
        case 0x23: case 0x24: case 0x25:
            axis = op - 0x23;
            lo = (float)pc[2] - xf->f[axis];
            hi = (float)pc[1] + xf->f[axis];
            p0 = seg[axis];
            p1 = seg[axis + 4];
            skipB = (pc[3] << 8) + pc[4];
            skipA = (pc[5] << 8) + pc[6];
            pc += 7;
            break;
        case 0x26: case 0x27: case 0x28:
        case 0x29: case 0x2a: case 0x2b: {
            int a;
            float lo2, hi2, q0, q1;
            if (op < 0x29) {
                a = op - 0x26;
                lo2 = (float)pc[1] - xf->f[a];
                hi2 = (float)pc[2];
                pc += 3;
            } else {
                a = op - 0x29;
                unsigned v1 = ((pc[1] << 8) + pc[2]) * 0x100 + pc[3];
                unsigned v2 = ((pc[4] << 8) + pc[5]) * 0x100 + pc[6];
                lo2 = (((float)(int)v1 * m_errScale) * xf->m_scale - xf->o[a]) - xf->f[a];
                hi2 = ((float)(int)v2 * m_errScale) * xf->m_scale - xf->o[a];
                pc += 7;
            }
            hi2 = hi2 + xf->f[a];
            q0 = seg[a];
            q1 = seg[a + 4];
            int side;
            if (q1 <= q0) {
                if (q0 < lo2) return;
                if (hi2 < q1) return;
                side = 1;
            } else {
                if (q1 < lo2) return;
                if (hi2 < q0) return;
                side = 0;
            }
            __declspec(align(16)) float t0[8];
            t0[0] = seg[0]; t0[1] = seg[1]; t0[2] = seg[2]; t0[3] = seg[3];
            float d = q0 - hi2;
            t0[4] = seg[4]; t0[5] = seg[5]; t0[6] = seg[6]; t0[7] = seg[7];
            if (d * (q1 - hi2) < kZero) {
                float* dst = seg + (4 - side * 4);
                dst[0] = t0[0] * (DAT_01485720 - (d / (d - (q1 - hi2)))) + t0[4] * (d / (d - (q1 - hi2)));
                dst[1] = t0[1] * (DAT_01485720 - (d / (d - (q1 - hi2)))) + t0[5] * (d / (d - (q1 - hi2)));
                dst[2] = t0[2] * (DAT_01485720 - (d / (d - (q1 - hi2)))) + t0[6] * (d / (d - (q1 - hi2)));
                dst[3] = t0[3] * (DAT_01485720 - (d / (d - (q1 - hi2)))) + t0[7] * (d / (d - (q1 - hi2)));
            }
            d = q0 - lo2;
            if (d * (q1 - lo2) < kZero) {
                float* dst = seg + side * 4;
                dst[0] = t0[0] * (DAT_01485720 - (d / (d - (q1 - lo2)))) + t0[4] * (d / (d - (q1 - lo2)));
                dst[1] = t0[1] * (DAT_01485720 - (d / (d - (q1 - lo2)))) + t0[5] * (d / (d - (q1 - lo2)));
                dst[2] = t0[2] * (DAT_01485720 - (d / (d - (q1 - lo2)))) + t0[6] * (d / (d - (q1 - lo2)));
                dst[3] = t0[3] * (DAT_01485720 - (d / (d - (q1 - lo2)))) + t0[7] * (d / (d - (q1 - lo2)));
            }
            continue;
        }
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
        case 0x50: case 0x51: case 0x52: case 0x53: {
            unsigned v;
            if (op < 0x50)
                v = op - 0x30;
            else if (op == 0x50)
                v = pc[1];
            else if (op == 0x51)
                v = (pc[1] << 8) + pc[2];
            else if (op == 0x52)
                v = ((pc[1] << 8) + pc[2]) * 0x100 + pc[3];
            else
                v = (((pc[1] << 8) + pc[2]) << 16) + pc[4] + (pc[3] << 8);
            int key = v + xf->m_primOffset;
            hkMoppQueryInput* in = m_in;
            hkMoppContainer* container = (hkMoppContainer*)(*(char***)in->m_c)[3];
            hkMoppDispatch* disp = in->m_a;
            if (!disp->m_filter->check(disp, in->m_b, in->m_c, container, key))
                return;
            char buf[0x100];
            hkMoppChildRef ref;
            ref.m_shape = container->getChildShape(key, buf);
            ref.m_key = key;
            ref.m_a = ((uint32_t*)in->m_c)[2];
            ref.m_b = (uint32_t)in->m_c;
            int type = ref.m_shape->getType();
            char* tbl = *(char**)in->m_a;
            hkMoppHitFn fn = ((hkMoppHitFn*)tbl)[(*(uint8_t*)(tbl + m_axisIdx * 0x20 + 0x190 + type) + 0x7b) * 5];
            fn(in->m_b, &ref, in->m_a, m_hit, m_out);
            m_frac = m_hit->frac;
            return;
        }
        case 0x60: case 0x61: case 0x62: case 0x63: {
            local.m_prop[op - 0x60] = pc[1];
            pc += 2;
            uint32_t p0v = local.m_prop[0];
            if (xf != &local) { ((::hkCollisionContact*)&local)->assign((hkCollisionContact const*)&(*xf)); xf = &local; }
            local.m_prop[0] = p0v;
            continue;
        }
        case 0x64: case 0x65: case 0x66: case 0x67: {
            local.m_prop[op - 0x64] = (pc[1] << 8) + pc[2];
            pc += 3;
            uint32_t p0v = local.m_prop[0];
            if (xf != &local) { ((::hkCollisionContact*)&local)->assign((hkCollisionContact const*)&(*xf)); xf = &local; }
            local.m_prop[0] = p0v;
            continue;
        }
        case 0x68: case 0x69: case 0x6a: case 0x6b: {
            local.m_prop[op - 0x68] = (((pc[1] << 8) + pc[2]) * 0x100 + pc[3]) * 0x100 + pc[4];
            pc += 5;
            uint32_t p0v = local.m_prop[0];
            if (xf != &local) { ((::hkCollisionContact*)&local)->assign((hkCollisionContact const*)&(*xf)); xf = &local; }
            local.m_prop[0] = p0v;
            continue;
        }
        default: {
            char buf[0x200];
            hkOstream_s0111_4370 os(buf, 0x200, true);
            os << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
            g_hkError->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppAabbCastVirtualMachine.cpp", 0x1c7);
            continue;
        }
        }

        // interval test on the selected axis / combination
        if (lo <= p1 || lo <= p0) {
            pc += skipA;
            if (p0 <= hi || p1 <= hi) {
                __declspec(align(16)) float t0[8];
                t0[0] = seg[0]; t0[1] = seg[1]; t0[2] = seg[2]; t0[3] = seg[3];
                float d0 = p0 - hi;
                t0[4] = seg[4]; t0[5] = seg[5]; t0[6] = seg[6]; t0[7] = seg[7];
                float d1 = p0 - lo;
                float d2 = p1 - hi;
                float d3 = p1 - lo;
                if (d2 <= d0) {
                    if (d3 * d1 < kZero) {
                        t0[4] = (DAT_01485720 - (d1 / (d1 - d3))) * seg[0] + (d1 / (d1 - d3)) * seg[4];
                        t0[5] = (d1 / (d1 - d3)) * seg[5] + (DAT_01485720 - (d1 / (d1 - d3))) * seg[1];
                        t0[6] = (d1 / (d1 - d3)) * seg[6] + (DAT_01485720 - (d1 / (d1 - d3))) * seg[2];
                        t0[7] = (d1 / (d1 - d3)) * seg[7] + (DAT_01485720 - (d1 / (d1 - d3))) * seg[3];
                    }
                    cast(xf, pc, t0);
                    if (d2 * d0 < kZero) {
                        seg[0] = (d0 / (d0 - d2)) * seg[4] + (DAT_01485720 - (d0 / (d0 - d2))) * seg[0];
                        seg[1] = (d0 / (d0 - d2)) * seg[5] + (DAT_01485720 - (d0 / (d0 - d2))) * seg[1];
                        seg[2] = (d0 / (d0 - d2)) * seg[6] + (DAT_01485720 - (d0 / (d0 - d2))) * seg[2];
                        seg[3] = (d0 / (d0 - d2)) * seg[7] + (DAT_01485720 - (d0 / (d0 - d2))) * seg[3];
                    }
                    if (m_frac < m_best) {
                        float* in = m_in->p;
                        m_best = m_frac;
                        __declspec(align(16)) float p[4];
                        p[0] = (DAT_01485720 - m_frac) * in[0] + m_frac * in[4];
                        p[1] = (DAT_01485720 - m_frac) * in[1] + m_frac * in[5];
                        p[2] = (DAT_01485720 - m_frac) * in[2] + m_frac * in[6];
                        const float* base = m_info->v;
                        seg[4] = p[0] - base[0];
                        seg[5] = p[1] - base[1];
                        seg[6] = p[2] - base[2];
                        seg[7] = ((DAT_01485720 - m_frac) * in[3] + m_frac * in[7]) - base[3];
                        float s = xf->m_scale;
                        seg[4] = s * seg[4];
                        seg[5] = s * seg[5];
                        seg[6] = s * seg[6];
                        seg[7] = s * seg[7];
                        seg[4] = seg[4] - xf->o[0];
                        seg[5] = seg[5] - xf->o[1];
                        seg[6] = seg[6] - xf->o[2];
                        seg[7] = seg[7] - xf->o[3];
                        if (axis < 3 && hi < seg[axis + 4])
                            return;
                    }
                    pc += skipB - skipA;
                } else {
                    if (d2 * d0 < kZero) {
                        t0[4] = (d0 / (d0 - d2)) * seg[4] + (DAT_01485720 - (d0 / (d0 - d2))) * seg[0];
                        t0[5] = (DAT_01485720 - (d0 / (d0 - d2))) * seg[1] + (d0 / (d0 - d2)) * seg[5];
                        t0[6] = (DAT_01485720 - (d0 / (d0 - d2))) * seg[2] + (d0 / (d0 - d2)) * seg[6];
                        t0[7] = (DAT_01485720 - (d0 / (d0 - d2))) * seg[3] + (d0 / (d0 - d2)) * seg[7];
                    }
                    cast(xf, pc + (skipB - skipA), t0);
                    if (d3 * d1 < kZero) {
                        seg[0] = (DAT_01485720 - (d1 / (d1 - d3))) * seg[0] + (d1 / (d1 - d3)) * seg[4];
                        seg[1] = (DAT_01485720 - (d1 / (d1 - d3))) * seg[1] + (d1 / (d1 - d3)) * seg[5];
                        seg[2] = (DAT_01485720 - (d1 / (d1 - d3))) * seg[2] + (d1 / (d1 - d3)) * seg[6];
                        seg[3] = (DAT_01485720 - (d1 / (d1 - d3))) * seg[3] + (d1 / (d1 - d3)) * seg[7];
                    }
                    if (m_frac < m_best) {
                        float* in = m_in->p;
                        m_best = m_frac;
                        __declspec(align(16)) float p[4];
                        p[0] = (DAT_01485720 - m_frac) * in[0] + m_frac * in[4];
                        p[1] = (DAT_01485720 - m_frac) * in[1] + m_frac * in[5];
                        p[2] = (DAT_01485720 - m_frac) * in[2] + m_frac * in[6];
                        const float* base = m_info->v;
                        seg[4] = p[0] - base[0];
                        seg[5] = p[1] - base[1];
                        seg[6] = p[2] - base[2];
                        seg[7] = ((DAT_01485720 - m_frac) * in[3] + m_frac * in[7]) - base[3];
                        float s = xf->m_scale;
                        seg[4] = s * seg[4];
                        seg[5] = s * seg[5];
                        seg[6] = s * seg[6];
                        seg[7] = s * seg[7];
                        seg[4] = seg[4] - xf->o[0];
                        seg[5] = seg[5] - xf->o[1];
                        seg[6] = seg[6] - xf->o[2];
                        seg[7] = seg[7] - xf->o[3];
                        if (axis < 3 && !(seg[axis + 4] >= lo))
                            return;
                    }
                }
            }
        } else {
            pc += skipB;
        }
    }
}

static __forceinline void setCols_s0111(hkMatrix3_s0111_5400& m, const float* a, const float* b, const float* c)
{
    m.m_row[0].x = a[0]; m.m_row[0].y = b[0]; m.m_row[0].z = c[0]; m.m_row[0].w = 0.0f;
    m.m_row[1].x = a[1]; m.m_row[1].y = b[1]; m.m_row[1].z = c[1]; m.m_row[1].w = 0.0f;
    m.m_row[2].x = a[2]; m.m_row[2].y = b[2]; m.m_row[2].z = c[2]; m.m_row[2].w = 0.0f;
}
static __forceinline void setDiag_s0111(hkMatrix3_s0111_5400& m, float x, float y, float z)
{
    m.m_row[0].x = 0.0f; m.m_row[0].y = 0.0f; m.m_row[0].z = 0.0f; m.m_row[0].w = 0.0f;
    m.m_row[1].x = 0.0f; m.m_row[1].y = 0.0f; m.m_row[1].z = 0.0f; m.m_row[1].w = 0.0f;
    m.m_row[2].x = 0.0f; m.m_row[2].y = 0.0f; m.m_row[2].z = 0.0f; m.m_row[2].w = 0.0f;
    m.m_row[0].x = x; m.m_row[1].y = y; m.m_row[2].z = z;
}
static __forceinline void set4_s0111(hkVector4_s0111_5400& v, float x, float y, float z, float w) { v.x = x; v.y = y; v.z = z; v.w = w; }
static __forceinline void add4_s0111(hkVector4_s0111_5400& v, const hkVector4_s0111_5400& a) { v.x += a.x; v.y += a.y; v.z += a.z; v.w += a.w; }
static __forceinline void copy4_s0111(hkVector4_s0111_5400& o, const hkVector4_s0111_5400& a) { o.x = a.x; o.y = a.y; o.z = a.z; o.w = a.w; }
static __forceinline void setAdd4_s0111(hkVector4_s0111_5400& o, const hkVector4_s0111_5400& a, const hkVector4_s0111_5400& b)
{
    o(0) = a(0) + b(0); o(1) = a(1) + b(1); o(2) = a(2) + b(2); o(3) = a(3) + b(3);
}
static __forceinline void setSub4_s0111(hkVector4_s0111_5400& o, const hkVector4_s0111_5400& a, const hkVector4_s0111_5400& b)
{
    o(0) = a(0) - b(0); o(1) = a(1) - b(1); o(2) = a(2) - b(2); o(3) = a(3) - b(3);
}
static __forceinline void mul4_s0111(hkVector4_s0111_5400& o, const float& s) { o(0) *= s; o(1) *= s; o(2) *= s; o(3) *= s; }
static __forceinline void setZero4_s0111(float* v) { v[3] = 0.0f; v[2] = 0.0f; v[1] = 0.0f; v[0] = 0.0f; }
static __forceinline void setMul4_s0111(hkVector4_s0111_5400& o, const float& s, const hkVector4_s0111_5400& a)
{
    o.x = s * a.x; o.y = s * a.y; o.z = s * a.z; o.w = s * a.w;
}
static __forceinline int scaleToInt2_s0111(float s, const float& v) { return hkMath::hkFloatToInt(s * v); }
static __forceinline int min2i_s0111(int a, int b) { return a < b ? a : b; }
static __forceinline int max2i_s0111(int a, int b) { return a > b ? a : b; }
static __forceinline uint32_t min2u_s0111(uint32_t a, uint32_t b) { return a < b ? a : b; }
static __forceinline uint32_t max2u_s0111(uint32_t a, uint32_t b) { return a > b ? a : b; }


// @ 0x01115400
void hkMoppAabbCastVirtualMachine_s0111_5400::aabbCast(const hkAabbCastInput& input, hkCdPointCollector_s0111_5400& collector, hkCdPointCollector_s0111_5400* collector2)
{
    if (s_moppMemReady == 0 && (s_moppMemReady = hkThreadMemoryInit(4)) == 0)
        return;

    m_input = &input;
    m_mopp = input.m_moppBody->m_shape->m_code;
    m_collector = &collector;
    m_collector2 = collector2;
    m_castShapeType = input.m_castBody->m_shape->slot2();
    m_earlyOutFraction = 1.0f;
    m_bestFraction = 1.0f;

    __declspec(align(16)) hkMoppXform state;
    __declspec(align(16)) hkVector4_s0111_5400 pts[2];
    const unsigned char* data = m_mopp->m_data;
    setZero4_s0111(state.o);
    m_invScale = 1.0f / m_mopp->m_offset.w;
    state.m_scale = m_mopp->m_offset.w * 1.5258789e-05f;
    setMul4_s0111(*(hkVector4_s0111_5400*)state.f, state.m_scale, input.m_extents);
    state.f[4] = (input.m_extents.z + input.m_extents.y + input.m_extents.x) * 3.0f;
    setSub4_s0111(pts[0], input.m_aabb[0], m_mopp->m_offset);
    setSub4_s0111(pts[1], input.m_aabb[1], m_mopp->m_offset);
    mul4_s0111(pts[0], state.m_scale);
    mul4_s0111(pts[1], state.m_scale);
    state.m_primOffset = 0;
    state.m_idx = 0;
    state.m_prop[0] = 0;
    ((hkMoppAabbCastVirtualMachine*)this)->cast(&state, data, &pts[0].x);
}

// @ 0x011155b0
void quickSortVector4(hkVector4_s0111_5400* base, int lo, int hi, hkVector4Less less)
{
    do
    {
        int i = hi;
        int j = lo;
        __declspec(align(16)) hkVector4_s0111_5400 pivot; copy4_s0111(pivot, base[(lo + hi) >> 1]);
        do
        {
            while (less(base[j], pivot))
                ++j;
            while (less(pivot, base[i]))
                --i;
            if (i < j)
                break;
            if (i != j)
            {
                hkVector4_s0111_5400 swapped;
                copy4_s0111(swapped, base[i]);
                copy4_s0111(base[i], base[j]);
                copy4_s0111(base[j], swapped);
            }
            --i;
            ++j;
        } while (j <= i);
        if (lo < i)
            quickSortVector4(base, lo, i, less);
        if (j >= hi)
            return;
        lo = j;
    } while (true);
}

// Two half-edges that leave the same vertex but do not run to the same one.
static __forceinline hkBool_s0111_5400 leaveSameVertexOnly(const hkGeomEdge* edges, const hkGeomEdge* a, const hkGeomEdge* b)
{
    return a != b && a->m_vertex == b->m_vertex && TWIN(a) != TWIN(b);
}

// False for two half-edges that join the same vertices in the same direction.
static __forceinline hkBool_s0111_5400 areNotParallel(const hkGeomEdge* edges, const hkGeomEdge* a, const hkGeomEdge* b)
{
    return (a != b && a->m_vertex == b->m_vertex) ? int(TWIN(a) != TWIN(b)) : 1;
}

// False for two half-edges that join the same vertices in opposite directions without being twins.
static __forceinline hkBool_s0111_5400 areNotOpposite(const hkGeomEdge* edges, const hkGeomEdge* a, const hkGeomEdge* b)
{
    return (TWIN(a) == b->m_vertex && TWIN(b) == a->m_vertex) ? int(&edges[a->m_twin] == b) : 1;
}

// Tests edges a and c against b.
static __forceinline hkBool_s0111_5400 isPairValid(const hkGeomEdge* edges, const hkGeomEdge* a, const hkGeomEdge* c, const hkGeomEdge* b)
{
    return (((areNotParallel(edges, a, b) && !areNotParallel(edges, c, b)) || areNotOpposite(edges, a, b))
            && TWIN(c) == b->m_vertex && TWIN(b) == c->m_vertex) ? int(&edges[c->m_twin] == b) : 1;
}

// @ 0x01115730
hkBool_s0111_5400 sharesEdgePair(const hkGeomEdge* edges, const hkGeomEdge* a0, const hkGeomEdge* b0, const hkGeomEdge* a1, const hkGeomEdge* b1)
{
    hkBool_s0111_5400 differ0 = leaveSameVertexOnly(edges, a0, b0);
    hkBool_s0111_5400 differ1 = leaveSameVertexOnly(edges, a1, b1);
    hkBool_s0111_5400 result = differ0 && differ1;
    if (result)
    {
        hkBool_s0111_5400 valid1 = isPairValid(edges, a0, a1, b1);
        hkBool_s0111_5400 valid0 = isPairValid(edges, a0, a1, b0);
        result = valid1 && valid0;
    }
    return result;
}

// @ 0x01115950
hkBool_s0111_5400 hkGeomConvexHullBuilder::vectorLessAndMergeCoordinates(hkVector4_s0111_5400& a, hkVector4_s0111_5400& b)
{
    if (a.x < b.x)
        return hkBool_s0111_5400(1);
    if (a.x == b.x && a.y < b.y)
        return hkBool_s0111_5400(1);
    if (a.x == b.x && a.y == b.y && a.z < b.z)
        return hkBool_s0111_5400(1);
    else
        return hkBool_s0111_5400(0);
}

// @ 0x011159c0
static __declspec(noinline) void Sub_011159c0(const hkVector4_s0111_5400* b, const hkVector4_s0111_5400* a, hkVector4_s0111_5400* out)
{
    out->x = b->x - a->x;
    out->y = b->y - a->y;
    out->z = b->z - a->z;
    out->w = b->w - a->w;
}
void KeepSub_011159c0(const hkVector4_s0111_5400* b, const hkVector4_s0111_5400* a, hkVector4_s0111_5400* out)
{
    Sub_011159c0(b, a, out);
}

// @ 0x011159f0
hkBool_s0111_5400 sortByY(const hkVector4_s0111_5400& a, const hkVector4_s0111_5400& b)
{    return hkBool_s0111_5400(*(const volatile float*)&a.y < b.y);
}

// @ 0x01115a20
hkBool_s0111_5400 sortByW(const HullPlane& a, const HullPlane& b)
{    return hkBool_s0111_5400(*(const volatile float*)&a.m_dist < b.m_dist);
}

// @ 0x01115a50
void quickSortHullPlane(HullPlane* base, int lo, int hi, HullPlaneLess less)
{
    do
    {
        int i = hi;
        int j = lo;
        __declspec(align(16)) HullPlane pivot = base[(lo + hi) >> 1];
        do
        {
            while (less(base[j], pivot))
                ++j;
            while (less(pivot, base[i]))
                --i;
            if (i < j)
                break;
            if (i != j)
            {
                __declspec(align(16)) HullPlane swapped = base[i];
                base[i] = base[j];
                base[j] = swapped;
            }
            --i;
            ++j;
        } while (j <= i);
        if (lo < i)
            quickSortHullPlane(base, lo, i, less);
        if (j >= hi)
            return;
        lo = j;
    } while (true);
}

// @ 0x01115bf0
void quickSortWeightedNeighbour(WeightedNeighbour* base, int lo, int hi, WeightedNeighbourLess less)
{
    do
    {
        int i = hi;
        int j = lo;
        __declspec(align(16)) WeightedNeighbour pivot = base[(lo + hi) >> 1];
        do
        {
            while (less(base[j], pivot))
                ++j;
            while (less(pivot, base[i]))
                --i;
            if (i < j)
                break;
            if (i != j)
            {
                WeightedNeighbour swapped = base[i];
                base[i] = base[j];
                base[j] = swapped;
            }
            --i;
            ++j;
        } while (j <= i);
        if (lo < i)
            quickSortWeightedNeighbour(base, lo, i, less);
        if (j >= hi)
            return;
        lo = j;
    } while (true);
}

// @ 0x01115d00
void hkGeomConvexHullBuilder::getAabb(const hkArrayVector4& verts, hkAabb_s0111_5400& aabb)
{
    if (verts.m_size <= 0)
        return;

    copy4_s0111(aabb.m_min, verts.m_data[0]);
    copy4_s0111(aabb.m_max, verts.m_data[0]);

    for (int i = 0; i < verts.m_size; ++i)
    {
        aabb.m_min.x = min2_s0111(aabb.m_min.x, verts.m_data[i].x);
        aabb.m_max.x = max2_s0111(aabb.m_max.x, verts.m_data[i].x);
        aabb.m_min.y = min2_s0111(aabb.m_min.y, verts.m_data[i].y);
        aabb.m_max.y = max2_s0111(aabb.m_max.y, verts.m_data[i].y);
        aabb.m_min.z = min2_s0111(aabb.m_min.z, verts.m_data[i].z);
        aabb.m_max.z = max2_s0111(aabb.m_max.z, verts.m_data[i].z);
    }
}

// @ 0x01115e20
void recentreVertices(hkArrayVector4* verts, hkVector4_s0111_5400* extents, hkVector4_s0111_5400* center)
{
    {
        __declspec(align(16)) hkAabb_s0111_5400 aabb;
        hkGeomConvexHullBuilder::getAabb(*verts, aabb);
        setAdd4_s0111(*center, aabb.m_max, aabb.m_min);
        mul4_s0111(*center, 0.5f);
        setSub4_s0111(*extents, aabb.m_max, aabb.m_min);
    }

    __declspec(align(16)) hkMatrix3_s0111_5400 inv;
    setDiag_s0111(inv, extents->x > 1.1920929e-07f ? 1.0f / extents->x : 1.0f, extents->y > 1.1920929e-07f ? 1.0f / extents->y : 1.0f, extents->z > 1.1920929e-07f ? 1.0f / extents->z : 1.0f);

    for (int i = 0; i < verts->m_size; ++i)
    {
        hkVector4_s0111_5400 v;
        setSub4_s0111(v, verts->m_data[i], *center);
        __declspec(align(16)) hkMatrix3_s0111_5400 m;
        setCols_s0111(m, &v.x, g_vecZero, g_vecZero);
        m.mul(inv);
        set4_s0111(verts->m_data[i], m.m_row[0].x, m.m_row[1].x, m.m_row[2].x, 0.0f);
    }
}

static __forceinline void setCols_s0111(hkMatrix3_s0111_5400& m, const hkVector4_s0111_5400& a, const hkVector4_s0111_5400& b, const hkVector4_s0111_5400& c)
{
    set4_s0111(m.m_row[0], a.x, b.x, c.x, 0.0f);
    set4_s0111(m.m_row[1], a.y, b.y, c.y, 0.0f);
    set4_s0111(m.m_row[2], a.z, b.z, c.z, 0.0f);
}

// @ 0x01116050
void hkGeomConvexHullBuilder::convertFromUnitCube(hkArrayVector4& verts, hkVector4_s0111_5400& scale, hkVector4_s0111_5400& translation)
{
    __declspec(align(16)) hkMatrix3_s0111_5400 scaleM;
    setDiag_s0111(scaleM, scale.x, scale.y, scale.z);

    for (int i = 0; i < verts.m_size; ++i)
    {
        const hkVector4_s0111_5400& zero = (const hkVector4_s0111_5400&)g_vecZero;
        __declspec(align(16)) hkMatrix3_s0111_5400 m;
        setCols_s0111(m, verts.m_data[i], zero, zero);
        m.mul(scaleM);
        set4_s0111(verts.m_data[i], m.m_row[0].x, m.m_row[1].x, m.m_row[2].x, 0.0f);
        add4_s0111(verts.m_data[i], translation);
    }
}

// ---- items of slice s011161b0 begin (hull-welding helpers)
class hkBool_s0111_161b0
{
public:
	hkBool_s0111_161b0() {}
	hkBool_s0111_161b0(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};
template <class T> class hkArray_s0111_161b0
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data; int m_size; int m_capacityAndFlags;
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	T* begin() { return m_data; }
	void clear() { m_size = 0; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
	void reserveFor_s0111_161b0(int n)
	{
		const int cap = getCapacity();
		if (cap < n)
		{
			int cap2 = cap + cap;
			int newSize = (n < cap2) ? cap2 : n;
			hkArrayUtil_s0107::_reserveExactly(this, newSize, (int)sizeof(T));
		}
	}
	void setSize(int n) { reserveFor_s0111_161b0(n); m_size = n; }
	T* expandBy(int n)
	{
		int oldSize = m_size;
		int newSize = oldSize + n;
		reserveFor_s0111_161b0(newSize);
		m_size = newSize;
		return m_data + oldSize;
	}
	T& expandOne() { return *expandBy(1); }
};
struct __declspec(align(16)) hkVector4_s0111_161b0
{
	float x, y, z, w;
	__forceinline void setSub4(const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setNeg3(const hkVector4_s0111_161b0& a) { x = -a.x; y = -a.y; z = -a.z; }
	__forceinline void setCross3(const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
	{
		x = a.y * b.z - a.z * b.y;
		y = a.z * b.x - a.x * b.z;
		z = a.x * b.y - a.y * b.x;
	}
	__forceinline void mul4(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
	__forceinline float lengthSquared3() const { return z * z + y * y + x * x; }
	__forceinline float dot3(const hkVector4_s0111_161b0& a) const { return z * a.z + y * a.y + x * a.x; }
};
struct hkGeomConvexHullTolerances_s0111_161b0
{
	uint32_t m_pad0[2];
	float m_distanceTolerance;   // +8
	uint32_t m_padC[9];
	float m_angleTolerance;      // +0x30
};
class hkGeomConvexHullBuilder_s0111_161b0
{
public:
	static void getPlaneEquationZaxis(const hkVector4_s0111_161b0& p0, const hkVector4_s0111_161b0& p1, hkVector4_s0111_161b0& plane);   // 0x01116620
	static float getAngleBetweenVertexAndPlane(const hkGeomConvexHullTolerances_s0111_161b0& tol, const hkVector4_s0111_161b0& A,
		const hkVector4_s0111_161b0& plane, const hkVector4_s0111_161b0& C, const hkVector4_s0111_161b0& D);                        // 0x01116A20
	static void addPlanesForOpposingFace(const hkVector4_s0111_161b0& plane, const hkVector4_s0111_161b0& v0, const hkVector4_s0111_161b0& v1,
		const hkVector4_s0111_161b0& v2, hkArray_s0111_161b0<hkVector4_s0111_161b0>& planeEquations);                                               // 0x01116F90
};
static __forceinline float InvSqrtOrZero(float lengthSquared)
{
	float result;
	if (lengthSquared != 0.0f)
		result = 1.0f / sqrtf(lengthSquared);
	else
		result = 0.0f;
	return result;
}
static __forceinline void Normalize(hkVector4_s0111_161b0& v)
{
	const float inverse = InvSqrtOrZero(v.lengthSquared3());
	v.mul4(inverse);
}
static __forceinline void Cross(hkVector4_s0111_161b0& out, const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	out.setCross3(a, b);
	out.w = 0.0f;
}
// @ 0x01116620
void hkGeomConvexHullBuilder_s0111_161b0::getPlaneEquationZaxis(const hkVector4_s0111_161b0& p0, const hkVector4_s0111_161b0& p1, hkVector4_s0111_161b0& plane)
{
	hkVector4_s0111_161b0 direction;
	direction.setSub4(p0, p1);
	if (fabsf(p0.x - p1.x) < 1e-6f && fabsf(p0.y - p1.y) < 1e-6f)
	{
		hkVector4_s0111_161b0 axisX;
		axisX.x = 1.0f; axisX.y = 0.0f; axisX.z = 0.0f;
		Cross(plane, direction, axisX);
		Normalize(plane);
		return;
	}
	{
		const float inverse = InvSqrtOrZero(direction.lengthSquared3());
		direction.x = direction.x * inverse;
		direction.y = direction.y * inverse;
		direction.z = *(const volatile float*)&direction.z * inverse;
	}
	hkVector4_s0111_161b0 axisY;
	axisY.x = 0.0f; axisY.y = 1.0f; axisY.z = 0.0f;
	Cross(plane, direction, axisY);
	if (plane.lengthSquared3() < 1.1920929e-7f)
	{
		hkVector4_s0111_161b0 axisZ;
		axisZ.x = 0.0f; axisZ.y = 0.0f; axisZ.z = 1.0f;
		Cross(plane, direction, axisZ);
	}
	Normalize(plane);
}
static __forceinline void Subtract_s0111_161b0(hkVector4_s0111_161b0& out, const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
	out.x = x; out.y = y; out.z = z;
}
static __forceinline float Dot_s0111_161b0(const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	float t = a.z * b.z;
	t += a.x * b.x;
	t += a.y * b.y;
	return t;
}
static __forceinline void SetDifference3(hkVector4_s0111_161b0& out, const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z;
}
static __forceinline void SetCross3(hkVector4_s0111_161b0& out, const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	out.x = a.y * b.z - a.z * b.y;
	out.y = a.z * b.x - a.x * b.z;
	out.z = a.x * b.y - a.y * b.x;
}
static __forceinline float Dot3(const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline float InverseRoot(float squared)
{
	return squared != 0.0f ? 1.0f / (float)sqrt(squared) : 0.0f;
}
static __forceinline void Scale3(hkVector4_s0111_161b0& v, float scale)
{
	v.x *= scale; v.y *= scale; v.z *= scale;
}
static __forceinline float HeightDot(const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	float dot = a.x * b.x;
	dot += a.y * b.y;
	dot += a.z * b.z;
	return dot;
}
static __forceinline void Normalize3(hkVector4_s0111_161b0& v)
{
	Scale3(v, InverseRoot(Dot3(v, v)));
}
// @ 0x01116a20
float hkGeomConvexHullBuilder_s0111_161b0::getAngleBetweenVertexAndPlane(const hkGeomConvexHullTolerances_s0111_161b0& tol, const hkVector4_s0111_161b0& A,
	const hkVector4_s0111_161b0& plane, const hkVector4_s0111_161b0& C, const hkVector4_s0111_161b0& D)
{
	hkVector4_s0111_161b0 direction;
	SetDifference3(direction, A, C);
	if (Dot3(direction, direction) < tol.m_distanceTolerance)
		return 0.0f;
	Normalize3(direction);
	const float height = -HeightDot(direction, plane);

	hkVector4_s0111_161b0 edge;
	SetDifference3(edge, C, D);
	hkVector4_s0111_161b0 cross;
	SetCross3(cross, edge, plane);
	Normalize3(cross);
	const float along = Dot3(cross, direction);

	if (height * height + along * along < tol.m_distanceTolerance)
		return 1.70141e+38f;

	const float angleTolerance = tol.m_angleTolerance;
	const float absHeight = (float)fabs(height);
	float angle;
	if (absHeight < 1e-6f && (float)fabs(along) < 1e-7f)
	{
		angle = along < 0.0f ? 4.0f : 0.0f;
	}
	else if ((float)fabs(along) < absHeight)
	{
		angle = 2.0f - along / height;
		angle += height < -1e-6f ? 4.0f : 0.0f;
	}
	else
	{
		angle = height / along;
		if (along < -0.999999f && absHeight < 1e-6f)
			angle = 4.0f;
		else
			angle += along < -1e-6f ? 4.0f : 0.0f;
		if ((float)fabs(angle) < angleTolerance)
			angle = 0.0f;
		else
			angle += along > 1e-6f && absHeight < 1e-7f ? 8.0f : 0.0f;
	}
	if (angle < -angleTolerance)
		angle += 8.0f;
	if (angle > 8.0f)
		angle = 0.0f;
	return angle;
}
static __forceinline void CopyVector_s0111_161b0(hkVector4_s0111_161b0& out, const hkVector4_s0111_161b0& v)
{
	out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w;
}
static __forceinline void SetCross4(hkVector4_s0111_161b0& out, const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	const float x = a.y * b.z - a.z * b.y;
	const float y = a.z * b.x - a.x * b.z;
	const float z = a.x * b.y - a.y * b.x;
	out.x = x; out.y = y; out.z = z; out.w = 0.0f;
}
static __forceinline void Negate4(hkVector4_s0111_161b0& v)
{
	v.x = -v.x; v.y = -v.y; v.z = -v.z; v.w = 0.0f;
}
static __forceinline void Scale4(hkVector4_s0111_161b0& v, float scale)
{
	v.x *= scale; v.y *= scale; v.z *= scale; v.w *= scale;
}
static __forceinline float PlaneDot(const hkVector4_s0111_161b0& a, const hkVector4_s0111_161b0& b)
{
	return a.z * b.z + (a.x * b.x + a.y * b.y);
}
// @ 0x01116f90  (name guessed)
void hkGeomConvexHullBuilder_s0111_161b0::addPlanesForOpposingFace(const hkVector4_s0111_161b0& plane, const hkVector4_s0111_161b0& v0, const hkVector4_s0111_161b0& v1,
	const hkVector4_s0111_161b0& v2, hkArray_s0111_161b0<hkVector4_s0111_161b0>& planeEquations)
{
	hkVector4_s0111_161b0& equation = *planeEquations.expandBy(1);

	hkVector4_s0111_161b0 edge;
	Subtract_s0111_161b0(edge, v0, v1);
	SetCross4(equation, plane, edge);

	hkVector4_s0111_161b0 offset;
	Subtract_s0111_161b0(offset, v2, v1);
	if (Dot3(offset, equation) > 1e-6f)
		Negate4(equation);

	if (Dot3(equation, equation) > 1e-4f)
	{
		Scale4(equation, InverseRoot(Dot3(equation, equation)));
		equation.w = -PlaneDot(equation, v0);
	}
	else
	{
		planeEquations.setSize(planeEquations.getSize() - 1);
	}
}
// ---- items of slice s011161b0 end

static __forceinline void Subtract_s0111_b170(hkVector4_s0111_b170& out, const hkVector4_s0111_b170& a, const hkVector4_s0111_b170& b)
{
	const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
	out.x = x;
	out.y = y;
	out.z = z;
}
static __forceinline float Dot_s0111_b170(const hkVector4_s0111_b170& a, const hkVector4_s0111_b170& b)
{
	float t = a.z * b.z;
	t += a.x * b.x;
	t += a.y * b.y;
	return t;
}
// @ 0x01116880
void hkGeomConvexHullBuilder_s0111_b170::getCommonTangent(hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, WeightedLine& line, hkVector4_s0111_b170& normal)
{
	const hkVector4_s0111_b170* vertices = hullA.m_vertices;
	line.m_edgeA = hullA.m_edges.m_data;
	line.m_edgeB = hullB.m_edges.m_data;
	line.m_lastLine = 0;
	line.m_weight = 0.0f;
	line.m_lastVertex = -1;

	const hkVector4_s0111_b170* a = &vertices[line.m_edgeA->m_vertex];
	const hkVector4_s0111_b170* b = &vertices[line.m_edgeB->m_vertex];
	getPlaneEquationZaxis(*a, *b, normal);

	const int maxIter = (hullA.m_edges.getSize() + hullB.m_edges.getSize()) * 2;
	for (int iter = 0; iter < maxIter; iter++)
	{
		hkBool_s0111_b170 changed = false;

		for (int i = hullA.m_edges.getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge_s0111_b170* edge = &hullA.m_edges[i];
			const hkVector4_s0111_b170* p = &vertices[edge->m_vertex];
			hkVector4_s0111_b170 difference;
			Subtract_s0111_b170(difference, *p, *a);
			if (Dot_s0111_b170(normal, difference) > 1e-7f)
			{
				line.m_edgeA = edge;
				a = p;
				getPlaneEquationZaxis(*a, *b, normal);
				changed = true;
			}
		}

		for (int i = hullB.m_edges.getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge_s0111_b170* edge = &hullB.m_edges[i];
			const hkVector4_s0111_b170* p = &vertices[edge->m_vertex];
			hkVector4_s0111_b170 difference;
			Subtract_s0111_b170(difference, *p, *b);
			if (Dot_s0111_b170(normal, difference) > 1e-7f)
			{
				line.m_edgeB = edge;
				b = p;
				getPlaneEquationZaxis(*a, *b, normal);
				changed = true;
			}
		}

		if (!changed)
			return;
		getPlaneEquationZaxis(*a, *b, normal);
	}
}

static __forceinline void Subtract_s0111_8f50(hkVector4_s0111_8f50& out, const hkVector4_s0111_8f50& a, const hkVector4_s0111_8f50& b)
{
	const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
	out.x = x;
	out.y = y;
	out.z = z;
}
static __forceinline float LengthSquared3(const hkVector4_s0111_8f50& v)
{
	return v.z * v.z + v.y * v.y + v.x * v.x;
}
static __forceinline void CopyVector_s0111_8f50(hkVector4_s0111_8f50& out, const hkVector4_s0111_8f50& v)
{
	out.x = v.x;
	out.y = v.y;
	out.z = v.z;
	out.w = v.w;
}
// @ 0x01116d50
void hkGeomConvexHullBuilder_s0111_8f50::weldXsortedVertices(float tolerance, hkArray_s0111_8f50<hkVector4_s0111_8f50>& verts, int& numWelded)
{
	const hkVector4_s0111_8f50* v = verts.begin();
	hkVector4_s0111_8f50* out = verts.begin();
	for (int i = verts.getSize() - 1; i >= 0; i--)
	{
		bool merged = false;
		for (hkVector4_s0111_8f50* p = out - 1; p >= verts.begin(); p--)
		{
			const float minimumX = v->x - 0.01f;
			if (p->x < minimumX)
				break;
			hkVector4_s0111_8f50 difference;
			Subtract_s0111_8f50(difference, *p, *v);
			if (LengthSquared3(difference) < tolerance)
			{
				for (int j = i - 1; j >= 0; j--)
				{
					hkVector4_s0111_8f50 next;
					Subtract_s0111_8f50(next, *p, v[1]);
					if (!(LengthSquared3(next) < tolerance))
						break;
					v++;
					i--;
				}
				merged = true;
				break;
			}
		}
		if (!merged)
		{
			hkVector4_s0111_8f50* const slot = out++;
			CopyVector_s0111_8f50(*slot, *v);
		}
		v++;
	}

	numWelded = out - verts.begin();
	verts.setSize(numWelded);
}

// @ 0x01117140
void hkGeomConvexHullBuilder_s0111_7840::removeFlaggedVertices(hkArray<hkVector4_s0111_7840>& vertices)
{
	const int num = vertices.m_size;
	hkVector4_s0111_7840* src = vertices.m_data;
	hkVector4_s0111_7840* dst = src;
	for (int i = num - 1; i >= 0; i--)
	{
		if (src->w == kZero) { hkVector4_s0111_7840* p = dst++; p->x = src->x; p->y = src->y; p->z = src->z; p->w = src->w; }
		src++;
	}

	int count = (int)(dst - vertices.m_data);
	if ((int)(vertices.m_capacityAndFlags & 0x3FFFFFFF) < count)
	{
		int cap = (vertices.m_capacityAndFlags & 0x3FFFFFFF) * 2;
		cap = (count < cap) ? cap : count;
		hkArrayUtil_s0107::_reserveExactly(&vertices, cap, (int)sizeof(hkVector4_s0111_7840));
	}
	vertices.m_size = count;
}

// ---- items of slice s01117140 begin
struct hkVector4_s0111_17140
{
	float x, y, z, w;
	__forceinline float& operator()(int i) { return (&x)[i]; }
	__forceinline const float& operator()(int i) const { return (&x)[i]; }
};
template <class T> class hkArray_s0111_17140
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data; int m_size; int m_capacityAndFlags;
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	T* begin() { return m_data; }
	void clear() { m_size = 0; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
};
class hkGeomEdge_s0111_17140 { public: hkUint16 m_vertex; hkUint16 m_pad; };
struct hkGeomConvexHullConfig_s0111_17140 { float m_distance; };
struct hkGeomConvexHullTolerances_s0111_17140
{
	float m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;
};
class hkGeomConvexHullBuilder_s0111_17140
{
public:
	struct WeightedNeighbour_s0111_17140
	{
		const short* m_vertex;   // +0
		float        m_weight;   // +4
	};
	struct WeightedLine_s0111_17140
	{
		const short* m_a;    // +0
		const short* m_b;    // +4
		const void*  m_c;    // +8
		unsigned int m_tag;  // +0xc
		float        m_w;    // +0x10
	};
	static void calculateNewNeighbours(const hkVector4_s0111_17140* vertices,
	                                   const hkGeomConvexHullTolerances_s0111_17140& tolerances,
	                                   float f,
	                                   const hkVector4_s0111_17140& v,
	                                   const hkGeomEdge_s0111_17140* edge,
	                                   const hkVector4_s0111_17140& a,
	                                   const hkVector4_s0111_17140& b,
	                                   hkArray_s0111_17140<WeightedNeighbour_s0111_17140>& neighbours);
	static void addWrappingLines(const hkGeomConvexHullConfig_s0111_17140& config,
	                             WeightedLine_s0111_17140* line,
	                             hkArray_s0111_17140<WeightedNeighbour_s0111_17140>& linesA,
	                             hkArray_s0111_17140<WeightedNeighbour_s0111_17140>& linesB,
	                             hkArray_s0111_17140<WeightedLine_s0111_17140>& out);
	static __forceinline float getAngleBetweenVertexAndPlane_s0111_17140(const hkGeomConvexHullTolerances_s0111_17140& tolerances,
	                                           const hkVector4_s0111_17140& vertex,
	                                           const hkVector4_s0111_17140& a,
	                                           const hkVector4_s0111_17140& b,
	                                           const hkVector4_s0111_17140& c);   // 0x01116A20
};
typedef bool (*WeightedNeighbourLess_s0111_17140)(const hkGeomConvexHullBuilder_s0111_17140::WeightedNeighbour_s0111_17140&,
                                       const hkGeomConvexHullBuilder_s0111_17140::WeightedNeighbour_s0111_17140&);
extern bool FUN_011159f0(const hkGeomConvexHullBuilder_s0111_17140::WeightedNeighbour_s0111_17140& a,
                         const hkGeomConvexHullBuilder_s0111_17140::WeightedNeighbour_s0111_17140& b);

template <class V> static __forceinline void setVector4_s0111(V& o, const V& v) { o.x = v.x; o.y = v.y; o.z = v.z; o.w = v.w; }
template <class V> static __forceinline void setDifference4_s0111(V& o, const V& a, const V& b) { o.x = a.x - b.x; o.y = a.y - b.y; o.z = a.z - b.z; o.w = a.w - b.w; }
template <class V> static __forceinline void setCross3_s0111(V& o, const V& a, const V& b)
{
	const float x = a.y * b.z - a.z * b.y, y = a.z * b.x - a.x * b.z, z = a.x * b.y - a.y * b.x;
	o.x = x; o.y = y; o.z = z; o.w = 0.0f;
}
template <class V> static __forceinline void addVector4_s0111(V& o, const V& a) { o.x += a.x; o.y += a.y; o.z += a.z; o.w += a.w; }
// The two normalizations below add the squares in different orders (x, z, y and x, y, z).
template <class V> static __forceinline float lengthSquaredXzy_s0111(const V& v)
{
	float sum = v.x * v.x;
	sum += v.z * v.z;
	sum += v.y * v.y;
	return sum;
}
template <class V> static __forceinline float lengthSquaredXyz_s0111(const V& v)
{
	float sum = v.x * v.x;
	sum += v.y * v.y;
	sum += v.z * v.z;
	return sum;
}
template <class V> static __forceinline void normalizeVector4_s0111(V& v, float length2)
{
	const float s = length2 != 0.0f ? 1.0f / sqrtf(length2) : 0.0f;
	v.x *= s; v.y *= s; v.z *= s; v.w *= s;
}
// Two lines are the same when they join the same vertices and were wrapped around the same one.
template <class LINE> static __forceinline bool isSame_s0111(const LINE& a, const LINE& b) { return *a.m_a == *b.m_a && *a.m_b == *b.m_b && a.m_tag == b.m_tag; }

// Keep one entry for each line, with the larger weight.
template <class LINES, class LINE> static __forceinline void addLine_s0111(LINES& lines, const LINE& line)
{
	for (int i = 0; i < lines.m_size; ++i)
	{
		if (isSame_s0111(lines.m_data[i], line))
		{
			if (lines.m_data[i].m_w < line.m_w)
				lines.m_data[i] = line;
			return;
		}
	}
	if (lines.m_size == (lines.m_capacityAndFlags & 0x3FFFFFFF))
		hkArrayUtil_s0107::_reserveMore(&lines, sizeof(LINE));
	lines.m_data[lines.m_size] = line;
	lines.m_size++;
}

// @ 0x011172b0
void hkGeomConvexHullBuilder_s0111_17140::calculateNewNeighbours(const hkVector4_s0111_17140* vertices,
                                                      const hkGeomConvexHullTolerances_s0111_17140& tolerances,
                                                      float angle,
                                                      const hkVector4_s0111_17140& planeNormal,
                                                      const hkGeomEdge_s0111_17140* edge,
                                                      const hkVector4_s0111_17140& a,
                                                      const hkVector4_s0111_17140& b,
                                                      hkArray_s0111_17140<WeightedNeighbour_s0111_17140>& neighbours)
{
	const float epsilon = tolerances.m_0c;
	const hkVector4_s0111_17140* vertex = &vertices[edge->m_vertex];
	__declspec(align(16)) hkVector4_s0111_17140 normal = planeNormal;
	__declspec(align(16)) hkVector4_s0111_17140 line;
	setDifference4_s0111(line, a, b);

	if (angle < epsilon || 8.0f - epsilon < angle)
	{
		setCross3_s0111(normal, normal, line);
		normalizeVector4_s0111(normal, lengthSquaredXzy_s0111(normal));
	}
	else if (hkMath_fabs(angle - 4.0f) < epsilon)
	{
		setCross3_s0111(normal, line, normal);
		normalizeVector4_s0111(normal, lengthSquaredXyz_s0111(normal));
	}

	setCross3_s0111(line, normal, line);
	addVector4_s0111(line, *vertex);

	__declspec(align(16)) hkVector4_s0111_17140 first;
	if (vertex == &a)
		setVector4_s0111(first, line);
	else
		setVector4_s0111(first, *vertex);
	__declspec(align(16)) hkVector4_s0111_17140 second;
	if (vertex == &a)
		setVector4_s0111(second, *vertex);
	else
		setVector4_s0111(second, line);

	for (int i = 0; i < neighbours.m_size; ++i)
	{
		WeightedNeighbour_s0111_17140& neighbour = neighbours.m_data[i];
		neighbour.m_weight = getAngleBetweenVertexAndPlane_s0111_17140(tolerances, vertices[*(const unsigned short*)neighbour.m_vertex], normal, first, second);
	}

	if (neighbours.m_size > 1)
		quickSortWeightedNeighbour((WeightedNeighbour*)neighbours.m_data, 0, neighbours.m_size - 1, (WeightedNeighbourLess)FUN_011159f0);
}

// @ 0x01117580
void hkGeomConvexHullBuilder_s0111_17140::addWrappingLines(const hkGeomConvexHullConfig_s0111_17140& config,
                                                WeightedLine_s0111_17140* line,
                                                hkArray_s0111_17140<WeightedNeighbour_s0111_17140>& linesA,
                                                hkArray_s0111_17140<WeightedNeighbour_s0111_17140>& linesB,
                                                hkArray_s0111_17140<WeightedLine_s0111_17140>& out)
{
	float smallest;
	if (linesA.m_size == 0)
		smallest = linesB.m_data[0].m_weight;
	else if (linesB.m_size == 0)
		smallest = linesA.m_data[0].m_weight;
	else
		smallest = min2_s0111(linesA.m_data[0].m_weight, linesB.m_data[0].m_weight);

	const short* vertexB = line->m_b;
	for (int i = 0; i < linesA.m_size; ++i)
	{
		const WeightedNeighbour_s0111_17140& neighbour = linesA.m_data[i];
		const float extra = neighbour.m_weight - smallest;
		if (extra > config.m_distance)
			break;
		WeightedLine_s0111_17140 wrapped;
		wrapped.m_a = neighbour.m_vertex;
		wrapped.m_b = vertexB;
		wrapped.m_c = line;
		wrapped.m_tag = *(const unsigned short*)line->m_a;
		wrapped.m_w = extra + line->m_w;
		addLine_s0111(out, wrapped);
	}

	const short* vertexA = line->m_a;
	for (int j = 0; j < linesB.m_size; ++j)
	{
		const WeightedNeighbour_s0111_17140& neighbour = linesB.m_data[j];
		const float extra = neighbour.m_weight - smallest;
		if (extra > config.m_distance)
			break;
		WeightedLine_s0111_17140 wrapped;
		wrapped.m_a = vertexA;
		wrapped.m_b = neighbour.m_vertex;
		wrapped.m_c = line;
		wrapped.m_tag = *(const unsigned short*)line->m_b;
		wrapped.m_w = extra + line->m_w;
		addLine_s0111(out, wrapped);
	}
}

// ---- items of slice s01117140 end

// @ 0x01117840
void hkGeomConvexHullBuilder_s0111_7840::generateHullFromPlanarPoints(const hkVector4_s0111_7840& normal, const hkVector4_s0111_7840* points, int numPoints, hkArray<hkVector4_s0111_7840>& usedPoints, hkArray<hkVector4_s0111_7840>& planeEquations)
{
	planeEquations.clear();
	hkVector4_s0111_7840 negNormal;
	negNormal.setNeg4(normal);
	planeEquations.pushBack(normal);
	planeEquations.pushBack(negNormal);

	hkArray<hkBool_s0111_7840> used(numPoints, false);

	// A direction inside the plane.
	hkVector4_s0111_7840 perp;
	if (hkMath_fabs(DAT_01485720 - hkMath_fabs(normal.z)) < 1e-6f)
	{
		hkVector4_s0111_7840 xAxis;
		xAxis.set(1.0f, kZero, kZero, kZero);
		perp.setCross(xAxis, normal);
	}
	else
	{
		hkVector4_s0111_7840 zAxis;
		zAxis.set(kZero, kZero, 1.0f, kZero);
		perp.setCross(normal, zAxis);
	}

	// Start with the point furthest along it: it is on the hull.
	int startIndex = -1;
	{
		float maxDist = -HK_REAL_MAX;
		for (int i = 0; i < numPoints; i++)
		{
			const float dist = points[i].dot3(perp);
			if (dist > maxDist)
			{
				maxDist = dist;
				startIndex = i;
			}
		}
	}
	used[startIndex] = true;
	usedPoints.pushBack(points[startIndex]);

	int prevIndex = startIndex;
	int currentIndex = startIndex;
	int nextIndex = -1;
	int secondIndex = -1;

	hkVector4_s0111_7840 direction;
	direction.setCross(perp, normal);
	direction.add3clobberW(perp);

	for (;;)
	{
		float bestSin = -2.0f;
		direction.normalize3();
		float bestAngle = HK_REAL_MAX;

		// Wrap: the next point is the one with the smallest turning angle from the current direction.
		for (int i = 0; i < numPoints; i++)
		{
			if (i == currentIndex)
				continue;
			hkVector4_s0111_7840 edge;
			edge.setSub4(points[i], points[currentIndex]);
			hkVector4_s0111_7840 cross;
			cross.setCross(direction, edge);
			const float invLen = hkMath_sqrtInverse(edge.lengthSquared3());
			float sinAngle = cross.length3() * invLen;
			const float cosAngle = edge.dot3(direction) * invLen;
			if (cross.dot3(normal) > kZero)
				sinAngle *= -1.0f;
			float angle;
			if (cosAngle < kZero)
				angle = 2.0f - sinAngle;
			else if (sinAngle > kZero)
				angle = sinAngle;
			else
				angle = 4.0f - sinAngle;
			if (angle < bestAngle)
			{
				bestAngle = angle;
				nextIndex = i;
				bestSin = sinAngle;
			}
		}

		if (currentIndex != startIndex)
		{
			// Side plane through the edge (prev -> current).
			const hkVector4_s0111_7840& current = points[currentIndex];
			hkVector4_s0111_7840 edgeIn;
			edgeIn.setSub4(current, points[prevIndex]);
			hkVector4_s0111_7840 edgeOut;
			edgeOut.setSub4(current, points[nextIndex]);
			hkVector4_s0111_7840& plane = planeEquations.expandOne();
			hkVector4_s0111_7840 inPlaneNormal;
			if (prevIndex == nextIndex)
				inPlaneNormal = normal;
			else
				inPlaneNormal.setCross(edgeIn, edgeOut);
			plane.setCross(edgeIn, inPlaneNormal);
			makeSidePlane(plane, edgeOut, current);
		}
		else
		{
			secondIndex = nextIndex;
		}

		if (used[nextIndex])
			break;
		used[nextIndex] = true;
		usedPoints.pushBack(points[nextIndex]);

		hkVector4_s0111_7840 newDirection;
		newDirection.setSub4(points[nextIndex], points[currentIndex]);
		newDirection.normalize3();
		if (bestSin < 1e-4f)
			direction = newDirection;
		else
			direction.add4(newDirection);
		prevIndex = currentIndex;
		currentIndex = nextIndex;
	}

	// Closing side plane through the edge (current -> next == an already used point).
	{
		const hkVector4_s0111_7840& next = points[nextIndex];
		hkVector4_s0111_7840 edgeIn;
		edgeIn.setSub4(next, points[currentIndex]);
		hkVector4_s0111_7840 edgeOut;
		edgeOut.setSub4(next, points[secondIndex]);
		hkVector4_s0111_7840& plane = planeEquations.expandOne();
		plane.setCross(edgeIn, planeEquations[0]);
		makeSidePlane(plane, edgeOut, next);
	}
}

// @ 0x01118340
void hkGeomConvexHullBuilder_s0111_7840::removeCollinearVertices(hkArray<hkVector4_s0111_7840>& verts, float tolerance)
{
	for (int i = 0; i < verts.getSize(); i++)
		verts[i](3) = 0.0f;

	for (int i = 0; i < verts.getSize(); i++)
	{
		for (int j = i + 1; j < verts.getSize(); j++)
		{
			for (int k = j + 1; k < verts.getSize(); k++)
			{
				if (verts[i](3) == 1.0f || verts[j](3) == 1.0f || verts[k](3) == 1.0f)
					continue;

				hkVector4_s0111_7840 a;  a.setSub4(verts[i], verts[j]);  a.normalize3IfNotZero();
				hkVector4_s0111_7840 na; na.setNeg4(a);
				hkVector4_s0111_7840 b;  b.setSub4(verts[i], verts[k]);  b.normalize3IfNotZero();
				hkVector4_s0111_7840 nb; nb.setNeg4(b);
				hkVector4_s0111_7840 c;  c.setSub4(verts[k], verts[j]);  c.normalize3IfNotZero();
				hkVector4_s0111_7840 nc; nc.setNeg4(c);

				hkVector4_s0111_7840 cross1; cross1.setCross(a, b);
				const float len1 = cross1.lengthSquared3();
				const float dot1 = a.dot3(b);
				if (len1 < tolerance && dot1 < 0.0f)
				{
					verts[i](3) = 1.0f;
				}
				else
				{
					hkVector4_s0111_7840 cross2; cross2.setCross(c, nb);
					const float len2 = cross2.lengthSquared3();
					const float dot2 = c.dot3(nb);
					if (len2 < tolerance && dot2 < 0.0f)
					{
						verts[k](3) = 1.0f;
					}
					else
					{
						hkVector4_s0111_7840 cross3; cross3.setCross(na, nc);
						const float len3 = cross3.lengthSquared3();
						const float dot3 = nc.dot3(na);
						if (len3 < tolerance && dot3 < 0.0f)
							verts[j](3) = 1.0f;
					}
				}
			}
		}
	}

	removeFlaggedVertices(verts);
}

// @ 0x011187d0
void markRedundantVertices(hkGeomHull& hull, int first, int last, const hkGeomConvexHullTolerances& tol, hkBool_s0111_87d0& changed)
{
	changed = false;
	if (!tol.m_removeRedundant)
		return;

	hkGeomEdge_s0111_87d0* edges = hull.m_edges.m_data;
	hkVector4_s0111_87d0* verts = hull.m_vertices;
	{
		for (int i = 0; i < hull.m_edges.getSize(); i++)
			hull.m_edges[i].m_visited = 0;
	}

	// Vertices on the line of an edge: only the two outermost ones stay.
	{
		for (int i = 0; i < hull.m_edges.getSize(); i++)
		{
			hkGeomEdge_s0111_87d0& edge = hull.m_edges[i];
			if (edge.m_visited != 1)
			{
				hkGeomEdge_s0111_87d0& twin = edges[edge.m_twin];
				edge.m_visited = 1;
				twin.m_visited = 1;
				const int b = twin.m_vertex;
				const int a = edge.m_vertex;
				const hkVector4_s0111_87d0& vertexA = verts[a];
				const hkVector4_s0111_87d0& vertexB = verts[b];
				hkVector4_s0111_87d0 dir;
				dir.setSub4(vertexB, vertexA);
				float minDistance = 1e-6f;
				hkArray_s0111_87d0<int> redundant;
				redundant.clear();
				int minIndex = a;
				int maxIndex = b;
				float maxDistance = dir.lengthSquared3();
				if (maxIndex != a && vertexA.w == 0.0f && vertexB.w == 0.0f)
				{
					for (int j = first; j < last + 1; j++)
					{
						if (a != j && b != j && verts[j].w == 0.0f)
						{
							hkVector4_s0111_87d0 toVertex;
							toVertex.setSub4(verts[j], vertexA);
							const float distance = dir.dot3(toVertex);
							hkVector4_s0111_87d0 cross;
							cross.setCross(dir, toVertex);
							const float distanceToLine = cross.lengthSquared3();
							if (distanceToLine < tol.m_collinearTolSq)
							{
								if (distance < minDistance)
								{
									redundant.pushBack(minIndex);
									minIndex = j;
									minDistance = distance;
								}
								else if (distance > maxDistance)
								{
									redundant.pushBack(maxIndex);
									maxIndex = j;
									maxDistance = distance;
								}
								else
									redundant.pushBack(j);
							}
						}
					}
				}
				for (int k = 0; k < redundant.getSize(); k++)
				{
					const int index = redundant[k];
					if (index != minIndex && index != maxIndex)
					{
						verts[index].w = 1.0f;
						changed = true;
					}
				}
			}
		}
	}
	{
		for (int i = 0; i < hull.m_edges.getSize(); i++)
			hull.m_edges[i].m_visited = 0;
	}

	// Vertices whose faces all lie in one plane.
	if (last - first > 2 && hull.m_edges.getSize() > 2)
	{
		for (int v = first; v < last + 1; v++)
		{
			if (verts[v].w == 0.0f)
			{
				hkArray_s0111_87d0<hkVector4_s0111_87d0> normals;
				for (int i = 0; i < hull.m_edges.getSize(); i++)
				{
					if (hull.m_edges[i].m_visited != 1 && hull.m_edges[i].m_vertex == v)
					{
						hull.m_edges[i].m_visited = 1;
						const hkGeomEdge_s0111_87d0* start = &edges[hull.m_edges[i].m_twin];
						const hkGeomEdge_s0111_87d0* edge = start;
						do
						{
							edges[edge->m_next].m_visited = 1;
							const hkVector4_s0111_87d0& v0 = verts[edge->m_vertex];
							const hkVector4_s0111_87d0& v1 = verts[edges[edge->m_next].m_vertex];
							const hkVector4_s0111_87d0& v2 = verts[edges[edges[edge->m_next].m_next].m_vertex];
							hkVector4_s0111_87d0 side0;
							hkVector4_s0111_87d0 side1;
							side0.x = v0.x - v1.x;
							side0.y = v0.y - v1.y;
							side0.z = v0.z - v1.z;
							side1.x = v2.x - v1.x;
							side1.y = v2.y - v1.y;
							side1.z = v2.z - v1.z;
							hkVector4_s0111_87d0& normal = normals.expandOne();
							normal.setCross(side0, side1);
							normal.normalize3();
							edge = &edges[edges[edge->m_next].m_twin];
						} while (edge != start);
					}
				}
				if (normals.getSize() > 0)
				{
					hkVector4_s0111_87d0 average;
					average.setZero4();
					{
						for (int k = 0; k < normals.getSize(); k++)
							average.add4(normals[k]);
					}
					const float len2 = average.lengthSquared3();
					if (len2 > tol.m_coplanarTol)
					{
						average.normalize3();
						hkBool_s0111_87d0 isFlat = true;
						for (int k = 0; k < normals.getSize(); k++)
						{
							if (average.dot3(normals[k]) < 1.0f - tol.m_coplanarTol)
							{
								isFlat = false;
								break;
							}
						}
						if (isFlat)
						{
							verts[v].w = 1.0f;
							changed = true;
						}
					}
				}
			}
		}
	}
}

// @ 0x01118f50
hkBool_s0111_8f50 hkGeomConvexHullBuilder_s0111_8f50::buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_8f50& tolerances, hkGeomHull_s0111_8f50& hull, const hkArray_s0111_8f50<hkVector4_s0111_8f50>& usedVertices, hkVector4_s0111_8f50& planarNormal, hkBool_s0111_8f50& planarHullFound, hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations, hkArray_s0111_8f50<PlaneAndPoints>& planesAndPoints)
{
	const hkVector4_s0111_8f50* vertices = hull.m_vertices;
	const hkGeomEdge_s0111_8f50* edges = hull.m_edges.m_data;

	// 1. One plane per face: visit each face once, from its smallest half-edge index.
	for (int i = 0; i < hull.m_edges.getSize(); i++)
	{
		const hkGeomEdge_s0111_8f50 edge = hull.m_edges[i];
		const int next = edge.m_next;
		const int next2 = edges[next].m_next;
		if (i < next && i < next2)
		{
			hkVector4_s0111_8f50& plane = *planeEquations.expandBy(1);
			const hkVector4_s0111_8f50 p0 = hull.m_vertices[edge.m_vertex];
			const hkGeomEdge_s0111_8f50* e1 = &edges[next];
			const hkVector4_s0111_8f50 p1 = hull.m_vertices[e1->m_vertex];
			const hkGeomEdge_s0111_8f50* e2 = &edges[next2];
			const hkVector4_s0111_8f50 p2 = hull.m_vertices[e2->m_vertex];

			hkVector4_s0111_8f50 d1; d1.setSub4(p0, p1); d1.normalize3();
			hkVector4_s0111_8f50 d2; d2.setSub4(p2, p1); d2.normalize3();
			plane.setCross(d1, d2);
			if (plane.lengthSquared3() < tolerances.m_minNormalLengthSq)
			{
				planeEquations.setSize(planeEquations.getSize() - 1);
			}
			else
			{
				plane.normalize3();
				plane.setPlaneDistance(p0);
				PlaneAndPoints& pp = planesAndPoints.expandOne();
				pp.m_plane = plane;
				pp.m_edge0 = &hull.m_edges[i];
				pp.m_edge1 = e1;
				pp.m_edge2 = e2;
				pp.sort();
			}
		}
	}

	// 2. Opposing faces (a + b ~ 0) mean a flat hull: snap a to -b and add the planes for the shared edges.
	planarHullFound = false;
	for (int i = 0; i < planesAndPoints.getSize(); i++)
	{
		for (int j = i + 1; j < planesAndPoints.getSize(); j++)
		{
			PlaneAndPoints a = planesAndPoints[i];
			PlaneAndPoints b = planesAndPoints[j];
			hkVector4_s0111_8f50 sum; sum.setAdd4(b.m_plane, a.m_plane);
			if (sum.lengthSquared4() < tolerances.m_opposingPlaneTolerance)
			{
				a.m_plane.setNeg3(b.m_plane);
				planarHullFound = true;
				const hkGeomEdge_s0111_8f50* a0 = a.m_edge0;
				const hkGeomEdge_s0111_8f50* a1 = a.m_edge1;
				const hkGeomEdge_s0111_8f50* a2 = a.m_edge2;
				if (sharesEdgePair(edges, a0, b.m_edge0, a1, b.m_edge1, a, b) ||
					sharesEdgePair(edges, a0, b.m_edge0, a1, b.m_edge2, a, b))
				{
					planarHullFound = true;
					addPlanesForOpposingFace(a.m_plane, vertices[a0->m_vertex], vertices[a1->m_vertex], vertices[a2->m_vertex], planeEquations);
				}
				if (sharesEdgePair(edges, a0, b.m_edge0, a2, b.m_edge1, a, b) ||
					sharesEdgePair(edges, a0, b.m_edge0, a2, b.m_edge2, a, b))
				{
					planarHullFound = true;
					addPlanesForOpposingFace(a.m_plane, vertices[a0->m_vertex], vertices[a2->m_vertex], vertices[a1->m_vertex], planeEquations);
				}
				if (sharesEdgePair(edges, a1, b.m_edge0, a2, b.m_edge1, a, b) ||
					sharesEdgePair(edges, a1, b.m_edge0, a2, b.m_edge2, a, b) ||
					sharesEdgePair(edges, a1, b.m_edge1, a2, b.m_edge2, a, b))
				{
					planarHullFound = true;
					addPlanesForOpposingFace(a.m_plane, vertices[a1->m_vertex], vertices[a2->m_vertex], vertices[a0->m_vertex], planeEquations);
				}
			}
		}
	}
	if (planarHullFound)
	{
		// Normal of the plane through the first three used vertices.
		const hkVector4_s0111_8f50* v = usedVertices.m_data;
		hkVector4_s0111_8f50 a; a.setSub4(v[0], v[1]);
		hkVector4_s0111_8f50 b; b.setSub4(v[0], v[2]);
		planarNormal.setCross(a, b);
		planarNormal.normalize3();
		planarNormal.setPlaneDistance(usedVertices.m_data[0]);
	}

	int numWelded;
	sortAndWeld(tolerances, planeEquations, numWelded);

	// 3. Fewer than two planes: the hull is a point or a segment. Bound it with 6 planes.
	const int numPlanes = planeEquations.getSize();
	if (numPlanes < 2)
	{
		hkVector4_s0111_8f50 p0, p1;
		if (hull.m_edges.getSize() == 1)
		{
			p0 = hull.m_vertices[hull.m_edges[0].m_vertex];
			p1 = p0;
			p1.x = p0.x + 1.0f;
		}
		else
		{
			p0 = hull.m_vertices[hull.m_edges[0].m_vertex];
			p1 = hull.m_vertices[hull.m_edges[hull.m_edges[0].m_twin].m_vertex];
		}
		hkVector4_s0111_8f50 dir; dir.setSub4(p0, p1);

		// The coordinate axis most perpendicular to the segment.
		float bestDot = HK_REAL_MAX;
		hkVector4_s0111_8f50 bestAxis;
		for (int k = 0; k < 3; k++)
		{
			hkVector4_s0111_8f50 axis;
			axis.x = 0.0f; axis.y = 0.0f; axis.z = 0.0f;
			(&axis.x)[k] = 1.0f;
			const float d = fabsf(axis.dot3(dir));
			if (d < bestDot)
			{
				bestDot = d;
				bestAxis.x = axis.x; bestAxis.y = axis.y; bestAxis.z = axis.z;
			}
		}

		planeEquations.setSize(numPlanes + 6);
		hkVector4_s0111_8f50& e0 = planeEquations[numPlanes];
		e0.setCross(dir, bestAxis);
		e0.normalize3Stored();
		e0.setPlaneDistance(p0);

		hkVector4_s0111_8f50& e1 = planeEquations[numPlanes + 1];
		e1.setCross(dir, e0);
		e1.normalize3Stored();
		e1.setPlaneDistance(p0);

		hkVector4_s0111_8f50& e2 = planeEquations[numPlanes + 2];
		e2.setNeg4(e0);
		e2.setPlaneDistance(p0);

		hkVector4_s0111_8f50& e3 = planeEquations[numPlanes + 3];
		e3.setNeg4(e1);
		e3.setPlaneDistance(p0);

		hkVector4_s0111_8f50& e4 = planeEquations[numPlanes + 4];
		e4 = dir;
		e4.normalize3();
		e4.setPlaneDistance(p0);

		hkVector4_s0111_8f50& e5 = planeEquations[numPlanes + 5];
		e5.setNeg4(e4);
		e5.normalize3();
		if (hull.m_edges.getSize() == 1)
			e5.setPlaneDistance(p0);
		else
			e5.setPlaneDistance(p1);
	}

	// 4. Flat hull: rebuild the planes from the planar points.
	if (planarHullFound && tolerances.m_postFilter)
	{
		planeEquations.clear();
		hkArray_s0111_8f50<hkVector4_s0111_8f50> usedPoints;
		generateHullFromPlanarPoints(planarNormal, usedVertices.m_data, usedVertices.getSize(), usedPoints, planeEquations);
	}

	sortAndWeld(tolerances, planeEquations, numWelded);
	return true;
}

// ---- items of slice s01119e00 begin
#define DONT_DEALLOCATE_FLAG_CONST ((int)0x80000000)
class hkThreadMemory_s0111_9e00
{
public:
	struct Stack
	{
		char* m_current;   // +0x20
		Stack* m_prev;     // +0x24
		char* m_base;      // +0x28
		char* m_end;       // +0x2c
	};
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void* onStackOverflow(int nbytes);
	virtual void onStackUnderflow(void* p);

	uint32_t m_pad4[7];
	Stack m_stack;   // +0x20

	static hkThreadMemory_s0111_9e00& getInstance() { return *(hkThreadMemory_s0111_9e00*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	inline void* allocateStack(int nbytesin)
	{
		int actualBytes = (nbytesin + 16) & ~15;
		char* p = m_stack.m_current;
		char* end = p + actualBytes;
		if (end <= m_stack.m_end)
		{
			m_stack.m_current = end;
			return p;
		}
		return onStackOverflow(actualBytes);
	}
	inline void deallocateStack(void* p)
	{
		m_stack.m_current = (char*)p;
		if (p == m_stack.m_base)
			onStackUnderflow(p);
	}
};
template <class T>
class hkArray_s0111_9e00
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T*  m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray_s0111_9e00() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	hkArray_s0111_9e00(T* buffer, int size, int capacity)
		: m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
	__forceinline ~hkArray_s0111_9e00()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			((hkThreadMemory*)&hkThreadMemory_s0111_9e00::getInstance())->deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int   getSize() const { return m_size; }
	int   getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T&    operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	T*    begin() { return m_data; }
	void  clear() { m_size = 0; }

	void reserveFor(int n)
	{
		const int cap = getCapacity();
		if (cap < n)
		{
			int cap2 = cap + cap;
			int newSize = (n < cap2) ? cap2 : n;
			hkArrayUtil_s0107::_reserveExactly(this, newSize, (int)sizeof(T));
		}
	}
	void setSize(int n)
	{
		reserveFor(n);
		m_size = n;
	}
	T* expandBy(int n)
	{
		int oldSize = m_size;
		int newSize = oldSize + n;
		reserveFor(newSize);
		m_size = newSize;
		return m_data + oldSize;
	}
	T& expandOne() { return *expandBy(1); }
	__forceinline void reserveExactly(int n) { if (getCapacity() < n) hkArrayUtil_s0107::_reserveExactly(this, n, (int)sizeof(T)); }
	T& pushBackUnchecked() { int oldSize = m_size; m_size = oldSize + 1; return m_data[oldSize]; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}

	hkArray_s0111_9e00<T>& operator=(const hkArray_s0111_9e00<T>& other);
};
struct hkGeomEdge_s0111_9e00
{
	uint16_t m_vertex;   // +0
	uint16_t m_twin;     // +2
	uint16_t m_next;     // +4
	uint16_t m_flag;     // +6
};
template hkArray_s0111_9e00<hkGeomEdge_s0111_9e00>& hkArray_s0111_9e00<hkGeomEdge_s0111_9e00>::operator=(const hkArray_s0111_9e00<hkGeomEdge_s0111_9e00>&);

// @ 0x01119f00 ??4?$hkArray@UhkGeomEdge@@@@QAEAAV0@ABV0@@Z
template <class T>
hkArray_s0111_9e00<T>& hkArray_s0111_9e00<T>::operator=(const hkArray_s0111_9e00<T>& other)
{
	if (getCapacity() < other.m_size)
	{
		if ((m_capacityAndFlags & 0x80000000) == 0)
			((hkThreadMemory*)&hkThreadMemory_s0111_9e00::getInstance())->deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
		m_data = (T*)((hkThreadMemory*)&hkThreadMemory_s0111_9e00::getInstance())->allocateChunk(other.m_size * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
		m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
	}
	int size = other.m_size;
	T* dst = m_data;
	m_size = size;
	const T* src = other.m_data;
	for (int i = 0; i < size; ++i)
		dst[i] = src[i];
	return *this;
}
struct __declspec(align(16)) hkVector4_s0111_9e00
{
	float x, y, z, w;
};
class hkGeomHull_s0111_9e00
{
public:
	const hkVector4_s0111_9e00*    m_vertices;   // +0
	hkArray_s0111_9e00<hkGeomEdge_s0111_9e00> m_edges;      // +4
};
struct hkGeomConvexHullTolerances_s0111_9e00
{
	char m_pad0[2];
	char m_postFilter;              // +2
	char m_pad3;
	float m_pad4;
	float m_minNormalLengthSq;        // +8
	float m_weldTolerance;            // +0xc
	float m_pad10;
	float m_opposingPlaneTolerance;   // +0x14
};
class hkGeomConvexHullBuilder_s0111_9e00
{
public:
	struct PlaneAndPoints_s0111_9e00
	{
		hkVector4_s0111_9e00         m_plane;    // +0
		const hkGeomEdge_s0111_9e00* m_edge0;    // +0x10
		const hkGeomEdge_s0111_9e00* m_edge1;    // +0x14
		const hkGeomEdge_s0111_9e00* m_edge2;    // +0x18
		__forceinline void sort();
	};
	struct WeightedNeighbour_s0111_9e00
	{
		uint32_t m_data[2];
	};
	struct WeightedLine_s0111_9e00
	{
		hkGeomEdge_s0111_9e00*   m_edgeA;       // +0
		hkGeomEdge_s0111_9e00*   m_edgeB;       // +4
		WeightedLine_s0111_9e00* m_lastLine;    // +8
		uint16_t      m_lastVertex;  // +0xc
		uint16_t      m_padE;
		float         m_weight;      // +0x10
	};
	struct WrappingLine_s0111_9e00
	{
		hkGeomEdge_s0111_9e00* m_edgeA;   // +0
		hkGeomEdge_s0111_9e00* m_edgeB;   // +4
		uint16_t m_vertexA;               // +8
		uint16_t m_padA;
		uint16_t m_nextVertexA;           // +0xc
		uint16_t m_vertexB;               // +0xe
	};

	static void remapEdges(const hkGeomHull_s0111_9e00& hull, hkBool_s0111_8f50 flag, hkGeomHull_s0111_9e00& mergedHull, hkArray_s0111_9e00<uint16_t>& remap);   // 0x01119E00
	static void emitFaceCandidates(hkGeomHull_s0111_9e00& hull, struct hkGeomFaceOutput_s0111_9e00& output);   // 0x01119FA0
	static hkBool_s0111_8f50 buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull,
		const hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices, hkArray_s0111_9e00<hkVector4_s0111_9e00>& planeEquations);                          // 0x0111A060
	static void removeUnusedVertices(hkGeomHull_s0111_9e00& hull, hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices);                       // 0x0111A0F0
	static void stitchHulls(hkGeomHull_s0111_9e00& hullA, hkGeomHull_s0111_9e00& hullB, hkArray_s0111_9e00<WrappingLine_s0111_9e00>& wrapping,
		hkGeomHull_s0111_9e00& mergedHull);                                                                                // 0x0111A290
	static void removeCoPlanarNeighbours(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull,
		const hkVector4_s0111_9e00& normal, const hkGeomEdge_s0111_9e00* edge, const hkVector4_s0111_9e00* a, const hkVector4_s0111_9e00* b,
		hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighbours);                                                                // 0x0111A700
	static void validateNeighbours(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, const hkVector4_s0111_9e00* vertices,
		const hkVector4_s0111_9e00& normal, unsigned short lastVertex, WeightedLine_s0111_9e00* line, const hkVector4_s0111_9e00* a,
		const hkVector4_s0111_9e00* b, hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighboursA, hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighboursB);  // 0x0111A8A0
	static hkBool_s0111_8f50 isValidEdgeCheck(hkGeomHull_s0111_9e00& hull, hkGeomEdge_s0111_9e00* edge, int flag);                               // 0x0111A9E0

	static __forceinline void calculateNewNeighbours(const hkVector4_s0111_9e00* vertices, const hkGeomConvexHullTolerances_s0111_9e00& tolerances,
		float tolerance, const hkVector4_s0111_9e00& normal, const hkGeomEdge_s0111_9e00* edge, const hkVector4_s0111_9e00* a, const hkVector4_s0111_9e00* b,
		hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighbours);                                                                // 0x011172B0
	static __forceinline hkBool_s0111_8f50 buildPlaneEquationsFull(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull,
		const hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices, hkVector4_s0111_9e00& planarNormal, hkBool_s0111_8f50& planarHullFound,
		hkArray_s0111_9e00<hkVector4_s0111_9e00>& planeEquations, hkArray_s0111_9e00<PlaneAndPoints_s0111_9e00>& planesAndPoints);                          // 0x01118F50
};
void FUN_0111cc90(void* p);                                                                  // 0x0111cc90

// @ 0x01119e00
void hkGeomConvexHullBuilder_s0111_9e00::remapEdges(const hkGeomHull_s0111_9e00& hull, hkBool_s0111_8f50 flag, hkGeomHull_s0111_9e00& mergedHull,
	hkArray_s0111_9e00<uint16_t>& remap)
{
	remap.setSize(hull.m_edges.m_size);

	const int startSize = mergedHull.m_edges.m_size;
	int i;
	for (i = 0; i < hull.m_edges.m_size; i++)
	{
		const hkGeomEdge_s0111_9e00* e = &hull.m_edges.m_data[i];
		if (e->m_flag == 1 || e->m_flag == 2)
		{
			remap.m_data[i] = (uint16_t)mergedHull.m_edges.m_size;
			mergedHull.m_edges.pushBack(*e);
		}
		else
		{
			remap.m_data[i] = 0xffff;
		}
	}

	for (i = startSize; i < mergedHull.m_edges.m_size; i++)
	{
		hkGeomEdge_s0111_9e00* e = &mergedHull.m_edges.m_data[i];
		e->m_twin = remap.m_data[e->m_twin];
		e->m_next = remap.m_data[e->m_next];
	}
	(void)flag;
}

// The builder's output as emitFaceCandidates sees it: the triangle list is the second array.
struct hkGeomFaceCandidate_s0111_9e00
{
	uint32_t m_vertices[3];
};
struct hkGeomFaceOutput_s0111_9e00
{
	hkArray_s0111_9e00<hkVector4_s0111_9e00>          m_usedVertices;   // +0
	hkArray_s0111_9e00<hkGeomFaceCandidate_s0111_9e00> m_faces;         // +0xc
};

// @ 0x01119fa0
void hkGeomConvexHullBuilder_s0111_9e00::emitFaceCandidates(hkGeomHull_s0111_9e00& hull, hkGeomFaceOutput_s0111_9e00& output)
{
	const hkGeomEdge_s0111_9e00* edges = hull.m_edges.begin();
	for (int i = 0; i < hull.m_edges.getSize(); i++)
	{
		const hkGeomEdge_s0111_9e00 edge = hull.m_edges[i];
		const int next = edge.m_next;
		if (i < next)
		{
			const int last = edges[next].m_next;
			if (i < last)
			{
				hkGeomFaceCandidate_s0111_9e00 face;
				face.m_vertices[0] = edge.m_vertex;
				face.m_vertices[2] = edges[next].m_vertex;
				face.m_vertices[1] = edges[last].m_vertex;
				hkGeomFaceCandidate_s0111_9e00& out = output.m_faces.expandOne();
				out.m_vertices[0] = face.m_vertices[0];
				out.m_vertices[1] = face.m_vertices[1];
				out.m_vertices[2] = face.m_vertices[2];
			}
		}
	}
}

// @ 0x0111a060
hkBool_s0111_8f50 hkGeomConvexHullBuilder_s0111_9e00::buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull,
	const hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices, hkArray_s0111_9e00<hkVector4_s0111_9e00>& planeEquations)
{
	hkBool_s0111_8f50 planarHullFound;
	hkVector4_s0111_9e00 planarNormal;
	hkArray_s0111_9e00<PlaneAndPoints_s0111_9e00> planesAndPoints;
	buildPlaneEquationsFull(tolerances, hull, usedVertices, planarNormal, planarHullFound,
	                        planeEquations, planesAndPoints);
	return planarHullFound;
}

template <class T>
class hkLocalArray : public hkArray_s0111_9e00<T>
{
public:
	T* m_localMemory;

	__forceinline hkLocalArray(int size)
	{
		T* p = (T*)hkThreadMemory_s0111_9e00::getInstance().allocateStack(size * (int)sizeof(T));
		m_data = p;
		m_capacityAndFlags = size | (int)0x80000000;
		m_localMemory = p;
	}
	__forceinline ~hkLocalArray()
	{
		T* p = m_localMemory;
		hkThreadMemory_s0111_9e00::getInstance().deallocateStack(p);
	}
};
static __forceinline void CopyVertex(const hkVector4_s0111_9e00& in, hkVector4_s0111_9e00& out)
{
	out.x = in.x; out.y = in.y; out.z = in.z; out.w = in.w;
}
// @ 0x0111a0f0
void hkGeomConvexHullBuilder_s0111_9e00::removeUnusedVertices(hkGeomHull_s0111_9e00& hull, hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices)
{
	for (int i = 0; i < hull.m_edges.m_size; i++)
		usedVertices[hull.m_edges[i].m_vertex].w = 2.0f;

	{
		hkLocalArray<int> remap(usedVertices.m_size);
	int numUsed = 0;
	for (int j = 0; j < usedVertices.m_size; j++)
	{
		const hkVector4_s0111_9e00& vertex = usedVertices[j];
		if (*(const int*)&vertex.w == 0x40000000)
		{
			CopyVertex(vertex, usedVertices[numUsed]);
			remap[j] = numUsed++;
		}
		else
		{
			remap[j] = -1;
		}
	}
	usedVertices.setSize(numUsed);
	for (int k = 0; k < hull.m_edges.m_size; k++)
	{
		hkGeomEdge_s0111_9e00& edge = hull.m_edges[k];
		edge.m_vertex = (uint16_t)remap[edge.m_vertex];
	}
	}
	for (int m = 0; m < hull.m_edges.m_size; m++)
		usedVertices[hull.m_edges[m].m_vertex].w = 0.0f;
}

// @ 0x0111a290
void hkGeomConvexHullBuilder_s0111_9e00::stitchHulls(hkGeomHull_s0111_9e00& hullA, hkGeomHull_s0111_9e00& hullB, hkArray_s0111_9e00<WrappingLine_s0111_9e00>& wrapping,
	hkGeomHull_s0111_9e00& mergedHull)
{
	mergedHull.m_edges.clear();

	hkLocalArray<uint16_t> remapA(hullA.m_edges.getSize());
	remapEdges(hullA, true, mergedHull, remapA);
	hkLocalArray<uint16_t> remapB(hullB.m_edges.getSize());
	remapEdges(hullB, false, mergedHull, remapB);

	mergedHull.m_edges.reserveExactly(mergedHull.m_edges.getSize() + 3 * wrapping.getSize());

	// the lines keep their vertices and point at the merged edges from here on
	{
		for (int i = 0; i < wrapping.getSize(); i++)
		{
			WrappingLine_s0111_9e00& line = wrapping[i];
			line.m_vertexA = line.m_edgeA->m_vertex;
			line.m_nextVertexA = hullA.m_edges[line.m_edgeA->m_next].m_vertex;
			line.m_vertexB = line.m_edgeB->m_vertex;

			const int indexA = line.m_edgeA - hullA.m_edges.begin();
			const int indexB = &hullB.m_edges[line.m_edgeB->m_twin] - hullB.m_edges.begin();
			const int newA = remapA[indexA];
			line.m_edgeA = newA == 0xffff ? 0 : &mergedHull.m_edges[newA];
			const int newB = remapB[indexB];
			line.m_edgeB = newB == 0xffff ? 0 : &mergedHull.m_edges[newB];
		}
	}

	{
		hkGeomEdge_s0111_9e00* edges = mergedHull.m_edges.begin();
		WrappingLine_s0111_9e00* lastLine = &wrapping[0];
		hkGeomEdge_s0111_9e00* lastEdge = 0;
		int lastIndex = 0xffff;
		const int firstIndex = mergedHull.m_edges.getSize();
		for (int i = wrapping.getSize() - 1; i >= 0; i--)
		{
			WrappingLine_s0111_9e00& line = wrapping[i];
			const int index0 = mergedHull.m_edges.getSize();
			hkGeomEdge_s0111_9e00& edge0 = mergedHull.m_edges.pushBackUnchecked();
			const int index1 = mergedHull.m_edges.getSize();
			hkGeomEdge_s0111_9e00& edge1 = mergedHull.m_edges.pushBackUnchecked();
			if (line.m_edgeA == lastLine->m_edgeA)
			{
				const hkBool_s0111_8f50 isDouble = line.m_edgeB->m_flag == 2;
				const int index2 = isDouble ? line.m_edgeB->m_twin : mergedHull.m_edges.getSize();
				hkGeomEdge_s0111_9e00& edge2 = isDouble ? edges[line.m_edgeB->m_twin] : mergedHull.m_edges.pushBackUnchecked();

				edge0.m_vertex = line.m_edgeB->m_vertex;
				edge0.m_next = (uint16_t)index1;
				edge0.m_twin = (uint16_t)lastIndex;
				if (lastEdge)
					lastEdge->m_twin = (uint16_t)index0;

				edge2.m_vertex = line.m_vertexB;
				edge2.m_next = (uint16_t)index0;
				edge2.m_twin = (uint16_t)(line.m_edgeB - edges);
				line.m_edgeB->m_twin = (uint16_t)index2;

				edge1.m_vertex = line.m_vertexA;
				edge1.m_next = (uint16_t)index2;
			}
			else
			{
				const hkBool_s0111_8f50 isDouble = line.m_edgeA->m_flag == 2;
				const int index2 = isDouble ? line.m_edgeA->m_twin : mergedHull.m_edges.getSize();
				hkGeomEdge_s0111_9e00& edge2 = isDouble ? edges[line.m_edgeA->m_twin] : mergedHull.m_edges.pushBackUnchecked();

				edge0.m_vertex = line.m_vertexB;
				edge0.m_next = (uint16_t)index2;
				edge0.m_twin = (uint16_t)lastIndex;
				if (lastEdge)
					lastEdge->m_twin = (uint16_t)index0;

				edge2.m_vertex = line.m_nextVertexA;
				edge2.m_next = (uint16_t)index1;
				edge2.m_twin = (uint16_t)(line.m_edgeA - edges);
				line.m_edgeA->m_twin = (uint16_t)index2;

				edge1.m_vertex = line.m_edgeA->m_vertex;
				edge1.m_next = (uint16_t)index0;
			}
			lastEdge = &edge1;
			lastIndex = index1;
			lastLine = &line;
		}
		lastEdge->m_twin = (uint16_t)firstIndex;
		edges[firstIndex].m_twin = (uint16_t)lastIndex;
	}
}

template <class T, int N>
class hkInplaceArray_s0111_9e00 : public hkArray_s0111_9e00<T>
{
public:
	T m_storage[N];
	__forceinline hkInplaceArray_s0111_9e00() : hkArray_s0111_9e00<T>(m_storage, 0, N) {}
	__forceinline ~hkInplaceArray_s0111_9e00() {}
};
// @ 0x0111a700
void hkGeomConvexHullBuilder_s0111_9e00::removeCoPlanarNeighbours(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull,
	const hkVector4_s0111_9e00& normal, const hkGeomEdge_s0111_9e00* edge, const hkVector4_s0111_9e00* a, const hkVector4_s0111_9e00* b,
	hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighbours)
{
	const hkVector4_s0111_9e00* const vertices = hull.m_vertices;
	const float tolerance = tolerances.m_weldTolerance;
	if (neighbours.m_size > 1 && *(float*)&neighbours[1].m_data[1] - *(float*)&neighbours[0].m_data[1] < tolerance)
	{
		hkInplaceArray_s0111_9e00<WeightedNeighbour_s0111_9e00, 64> candidates;
		const float weight = *(float*)&neighbours[0].m_data[1];
		for (int i = 0; i < neighbours.m_size; i++)
		{
			const WeightedNeighbour_s0111_9e00& neighbour = neighbours[i];
			if (*(const float*)&neighbour.m_data[1] - weight > tolerance)
				break;
			candidates.pushBack(neighbour);
		}

		calculateNewNeighbours(vertices, tolerances, weight, normal, edge, a, b, candidates);
		neighbours[0] = candidates[0];
		*(float*)&neighbours[0].m_data[1] = weight;
		neighbours.setSize(1);
	}
}

// @ 0x0111a8a0
void hkGeomConvexHullBuilder_s0111_9e00::validateNeighbours(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, const hkVector4_s0111_9e00* vertices,
	const hkVector4_s0111_9e00& normal, unsigned short lastVertex, WeightedLine_s0111_9e00* line, const hkVector4_s0111_9e00* a,
	const hkVector4_s0111_9e00* b, hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighboursA, hkArray_s0111_9e00<WeightedNeighbour_s0111_9e00>& neighboursB)
{
	if (neighboursA.m_size != 1)
		return;
	if (neighboursB.m_size != 1)
		return;

	const hkGeomEdge_s0111_9e00* edge = line->m_edgeA;
	if (line->m_lastLine && lastVertex != 0xffff && line->m_lastLine->m_edgeB->m_vertex == lastVertex)
		edge = line->m_edgeB;

	if (fabsf(*(float*)&neighboursA[0].m_data[1] - *(float*)&neighboursB[0].m_data[1]) < tolerances.m_weldTolerance)
	{
		hkInplaceArray_s0111_9e00<WeightedNeighbour_s0111_9e00, 2> merged;
		const float weightB = *(float*)&neighboursB[0].m_data[1];
		merged.m_data[merged.m_size++] = neighboursA[0];
		merged.m_data[merged.m_size++] = neighboursB[0];
		calculateNewNeighbours(vertices, tolerances, weightB, normal, edge, a, b, merged);
		WeightedNeighbour_s0111_9e00* picked = &neighboursA[0];
		if (merged[0].m_data[0] != neighboursA[0].m_data[0])
			picked = &neighboursB[0];
		*(float*)&picked->m_data[1] = *(float*)&picked->m_data[1] * 0.5f;
	}
}

// @ 0x0111a9e0
hkBool_s0111_8f50 hkGeomConvexHullBuilder_s0111_9e00::isValidEdgeCheck(hkGeomHull_s0111_9e00& hull, hkGeomEdge_s0111_9e00* edge, int flag)
{
	hkGeomEdge_s0111_9e00* const edges = hull.m_edges.m_data;
	hkInplaceArray_s0111_9e00<hkGeomEdge_s0111_9e00*, 128> pending;
	pending.pushBack(edge);
	do
	{
		hkGeomEdge_s0111_9e00* const start = pending[pending.m_size - 1];
		pending.m_size--;
		hkGeomEdge_s0111_9e00* current = start;
		do
		{
			current = &edges[current->m_next];
			switch (current->m_flag)
			{
			case 1:
			case 3:
				if (current->m_flag != flag)
					return hkBool_s0111_8f50(false);
				break;
			case 2:
				if (flag == 3)
					continue;
				break;
			}
			current->m_flag = (uint16_t)flag;
		} while (current != start);

		hkGeomEdge_s0111_9e00* walk = start;
		do
		{
			walk = &edges[walk->m_next];
			hkGeomEdge_s0111_9e00* const twin = &edges[walk->m_twin];
			if (twin->m_flag == 0)
				pending.pushBack(twin);
		} while (walk != start);
	} while (pending.m_size != 0);
	return hkBool_s0111_8f50(true);
}
// ---- items of slice s01119e00 end

// ---- items of slice s0111ab80 begin (wrapping-band routines)
template <class T> class hkArray_s0111_ab80
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data; int m_size; int m_capacityAndFlags;
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T* begin() { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	T& pushBack()
	{
		const int oldSize = m_size;
		const int newSize = oldSize + 1;
		if (getCapacity() < newSize)
		{
			int cap2 = 2 * getCapacity();
			int newCapacity = (newSize < cap2) ? cap2 : newSize;
			hkArrayUtil_s0107::_reserveExactly(this, newCapacity, (int)sizeof(T));
		}
		m_size = newSize;
		return m_data[oldSize];
	}
};
struct __declspec(align(16)) hkVector4_s0111_ab80 { float x, y, z, w; };
struct hkGeomEdge_s0111_ab80
{
	uint16_t m_vertex; uint16_t m_twin; uint16_t m_next; uint16_t m_marked;
};
class hkGeomHull_s0111_ab80
{
public:
	const hkVector4_s0111_ab80* m_vertices;
	hkArray_s0111_ab80<hkGeomEdge_s0111_ab80> m_edges;
};
struct hkGeomConvexHullTolerances_s0111_ab80
{
	uint32_t m_pad0[2]; float m_singleLineTolerance; uint32_t m_padC[5]; float m_wrappingTolerance;
};
class hkGeomConvexHullBuilder_s0111_ab80
{
public:
	struct WeightedLine
	{
		hkGeomEdge_s0111_ab80* m_edgeA; hkGeomEdge_s0111_ab80* m_edgeB;
		WeightedLine* m_lastLine; uint32_t m_lastVertex; float m_weight;
	};
	struct WeightedNeighbour
	{
		const hkGeomEdge_s0111_ab80* m_edge; float m_weight;
	};
	struct WrappingLine
	{
		hkGeomEdge_s0111_ab80* m_edgeA; hkGeomEdge_s0111_ab80* m_edgeB; uint32_t m_pad8[2];
	};
	static __forceinline float getAngleBetweenVertexAndPlane(const hkGeomConvexHullTolerances_s0111_ab80& tolerances,
		const hkVector4_s0111_ab80& vertex, const hkVector4_s0111_ab80& normal, const hkVector4_s0111_ab80& a, const hkVector4_s0111_ab80& b);
	static __forceinline void removeCoPlanarNeighbours(const hkGeomConvexHullTolerances_s0111_ab80& tolerances, hkGeomHull_s0111_ab80& hull,
		const hkVector4_s0111_ab80& normal, const hkGeomEdge_s0111_ab80* edge, const hkVector4_s0111_ab80* a, const hkVector4_s0111_ab80* b,
		hkArray_s0111_ab80<WeightedNeighbour>& neighbours);
	static void findWeightedNeighbours(const hkGeomConvexHullTolerances_s0111_ab80& tolerances, hkGeomHull_s0111_ab80& hull,
		const hkVector4_s0111_ab80& normal, unsigned short lastVertex, const hkGeomEdge_s0111_ab80* edge, const hkVector4_s0111_ab80* a,
		const hkVector4_s0111_ab80* b, hkArray_s0111_ab80<WeightedNeighbour>& neighbours);
	static void findWrapping(hkGeomHull_s0111_ab80& hullA, hkGeomHull_s0111_ab80& hullB,
		const hkArray_s0111_ab80<WeightedLine>& lines, hkArray_s0111_ab80<WrappingLine>& wrapping);
};
typedef hkGeomConvexHullBuilder_s0111_ab80::WeightedNeighbour WeightedNeighbour_s0111_ab80;
typedef hkGeomConvexHullBuilder_s0111_ab80::WeightedLine WeightedLine_s0111_ab80;
typedef hkGeomConvexHullBuilder_s0111_ab80::WrappingLine WrappingLine_s0111_ab80;
typedef char (*NeighbourLess)(const WeightedNeighbour_s0111_ab80&, const WeightedNeighbour_s0111_ab80&);
extern char sortByY_s0111_ab80(const WeightedNeighbour_s0111_ab80& a, const WeightedNeighbour_s0111_ab80& b);
extern hkBool_s0111_8f50 FUN_0111ab80_ab80(hkGeomHull_s0111_ab80* hull, const void* unused, hkBool_s0111_8f50 flag,
	hkArray_s0111_ab80<WrappingLine_s0111_ab80>* wrapping);

// @ 0x0111ab80
hkBool_s0111_8f50 FUN_0111ab80_ab80(hkGeomHull_s0111_ab80* hull, const void* /*unused*/, hkBool_s0111_8f50 flag,
	hkArray_s0111_ab80<WrappingLine_s0111_ab80>* wrapping)
{
	hkGeomEdge_s0111_ab80* edges = hull->m_edges.begin();
	for (int i = 0; i < hull->m_edges.getSize(); i++)
		hull->m_edges[i].m_marked = 0;

	// the band edges on the outer side: 3, the inner side: 1, both: 2
	{
		int numEdges = 0;
		hkGeomEdge_s0111_ab80* last = flag ? (*wrapping)[0].m_edgeA : (*wrapping)[0].m_edgeB;
		for (int i = wrapping->getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge_s0111_ab80* edge = flag ? (*wrapping)[i].m_edgeA : (*wrapping)[i].m_edgeB;
			if (edge == last)
				continue;
			numEdges++;
			last = edge;
			if (flag)
				edge = &edges[edge->m_twin];
			if (edge->m_marked == 3)
				return false;
			edge->m_marked = 3;
		}
		if (numEdges == 0)
			return true;
	}

	{
		hkGeomEdge_s0111_ab80* last = flag ? (*wrapping)[0].m_edgeA : (*wrapping)[0].m_edgeB;
		for (int i = wrapping->getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge_s0111_ab80* edge = flag ? (*wrapping)[i].m_edgeA : (*wrapping)[i].m_edgeB;
			if (edge == last)
				continue;
			last = edge;
			if (!flag)
				edge = &edges[edge->m_twin];
			switch (edge->m_marked)
			{
			case 0: edge->m_marked = 1; break;
			case 1: return false;
			case 3: edge->m_marked = 2; break;
			}
		}
	}

	hkBool_s0111_8f50 valid = true;
	{
		hkGeomEdge_s0111_ab80* last = flag ? (*wrapping)[0].m_edgeA : (*wrapping)[0].m_edgeB;
		for (int i = wrapping->getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge_s0111_ab80* edge = flag ? (*wrapping)[i].m_edgeA : (*wrapping)[i].m_edgeB;
			if (edge == last)
				continue;
			last = edge;
			hkGeomEdge_s0111_ab80* inner = flag ? edge : &edges[edge->m_twin];
			if (inner->m_marked == 1)
				valid = valid && hkGeomConvexHullBuilder_s0111_9e00::isValidEdgeCheck((hkGeomHull_s0111_9e00&)*hull, (hkGeomEdge_s0111_9e00*)inner, 1);
			inner = &edges[inner->m_twin];
			if (inner->m_marked == 3)
				valid = valid && hkGeomConvexHullBuilder_s0111_9e00::isValidEdgeCheck((hkGeomHull_s0111_9e00&)*hull, (hkGeomEdge_s0111_9e00*)inner, 3);
		}
	}

	{
		hkGeomEdge_s0111_ab80* last = flag ? (*wrapping)[0].m_edgeA : (*wrapping)[0].m_edgeB;
		for (int i = wrapping->getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge_s0111_ab80* edge = flag ? (*wrapping)[i].m_edgeA : (*wrapping)[i].m_edgeB;
			if (edge == last)
				continue;
			last = edge;
			hkGeomEdge_s0111_ab80* inner = flag ? edge : &edges[edge->m_twin];
			if (inner->m_marked == 2)
			{
				hkBool_s0111_8f50 allDouble = true;
				hkGeomEdge_s0111_ab80* lastOther = flag ? (*wrapping)[0].m_edgeA : (*wrapping)[0].m_edgeB;
				for (int j = wrapping->getSize() - 1; j >= 0; j--)
				{
					hkGeomEdge_s0111_ab80* other = flag ? (*wrapping)[j].m_edgeA : (*wrapping)[j].m_edgeB;
					if (other != lastOther)
					{
						lastOther = other;
						if (other->m_marked != 2)
						{
							allDouble = false;
							break;
						}
					}
				}
				hkBool_s0111_8f50 unmarked = false;
				for (int k = 0; k < hull->m_edges.getSize(); k++)
				{
					if (hull->m_edges[k].m_marked == 0)
					{
						unmarked = true;
						break;
					}
				}
				if (allDouble && unmarked)
					valid = valid && hkGeomConvexHullBuilder_s0111_9e00::isValidEdgeCheck((hkGeomHull_s0111_9e00&)*hull, (hkGeomEdge_s0111_9e00*)inner, 3);
			}
		}
	}

	for (int k = 0; k < hull->m_edges.getSize(); k++)
		valid = valid && hull->m_edges[k].m_marked != 0;
	return valid;
}

// @ 0x0111aef0
void hkGeomConvexHullBuilder_s0111_ab80::findWeightedNeighbours(const hkGeomConvexHullTolerances_s0111_ab80& tolerances,
	hkGeomHull_s0111_ab80& hull, const hkVector4_s0111_ab80& normal, unsigned short lastVertex, const hkGeomEdge_s0111_ab80* edge,
	const hkVector4_s0111_ab80* a, const hkVector4_s0111_ab80* b, hkArray_s0111_ab80<WeightedNeighbour>& neighbours)
{
	if (hull.m_edges.m_size == 1)
		return;
	hkGeomEdge_s0111_ab80* edges = hull.m_edges.m_data;
	const hkVector4_s0111_ab80* vertices = hull.m_vertices;
	const hkGeomEdge_s0111_ab80* start = &edges[edge->m_twin];
	const hkGeomEdge_s0111_ab80* e = start;
	do
	{
		float w;
		if (e->m_vertex == lastVertex)
			w = 4.0f;
		else
			w = getAngleBetweenVertexAndPlane(tolerances, vertices[e->m_vertex], normal, *a, *b);
		WeightedNeighbour_s0111_ab80& nb = neighbours.pushBack();
		nb.m_edge = e;
		nb.m_weight = w;
		e = &edges[edges[e->m_next].m_twin];
	} while (e != start);
	if (neighbours.m_size > 1)
		quickSortWeightedNeighbour((::WeightedNeighbour*)neighbours.m_data, 0, neighbours.m_size - 1, (WeightedNeighbourLess)sortByY_s0111_ab80);
	removeCoPlanarNeighbours(tolerances, hull, normal, edge, a, b, neighbours);
}

// @ 0x0111b010
void hkGeomConvexHullBuilder_s0111_ab80::findWrapping(hkGeomHull_s0111_ab80& hullA, hkGeomHull_s0111_ab80& hullB,
	const hkArray_s0111_ab80<WeightedLine>& lines, hkArray_s0111_ab80<WrappingLine>& wrapping)
{
	for (int i = 0; i < lines.m_size; i++)
	{
		wrapping.m_size = 0;
		const WeightedLine_s0111_ab80* line = &lines.m_data[i];
		WrappingLine_s0111_ab80& first = wrapping.pushBack();
		first.m_edgeA = line->m_edgeA;
		first.m_edgeB = line->m_edgeB;
		for (const WeightedLine_s0111_ab80* p = line->m_lastLine; p != 0; p = p->m_lastLine)
		{
			if (p->m_edgeA == line->m_edgeA && p->m_edgeB == line->m_edgeB &&
				p->m_lastVertex == line->m_lastVertex)
			{
				hkBool_s0111_8f50 okA = FUN_0111ab80_ab80(&hullA, hullB.m_edges.begin(), true, &wrapping);
				hkBool_s0111_8f50 okB = FUN_0111ab80_ab80(&hullB, hullA.m_edges.begin(), false, &wrapping);
				if (okA && okB)
					return;
			}
			WrappingLine_s0111_ab80& wl = wrapping.pushBack();
			wl.m_edgeA = p->m_edgeA;
			wl.m_edgeB = p->m_edgeB;
		}
	}
	wrapping.m_size = 0;
}
// ---- items of slice s0111ab80 end

// @ 0x0111b170
hkResult hkGeomConvexHullBuilder_s0111_b170::mergeHulls(const hkGeomConvexHullTolerances_s0111_b170& tolerances, hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, hkGeomHull_s0111_b170& mergedHull)
{
	mergedHull.m_vertices = hullA.m_vertices;
	if (isSingleLine(tolerances.m_singleLineTolerance, hullA, hullB, mergedHull))
		return HK_SUCCESS;

	const hkVector4_s0111_b170* vertices = hullA.m_vertices;
	hkInplaceArray<WeightedLine, 1> tangentLine(1);
	hkVector4_s0111_b170 tangentNormal;
	getCommonTangent(hullA, hullB, tangentLine[0], tangentNormal);
	hkVector4_s0111_b170 lastNormal = tangentNormal;

	int maxNumLines = hullA.m_edges.getSize() + hullB.m_edges.getSize() + 2;
	hkGeomConvexHullConfig config;
	config.m_tolerance = tolerances.m_wrappingTolerance;
	const int maxIterations = maxNumLines * 3;
	config.m_maxIterations = maxIterations;

	hkInplaceArray<hkArray_s0111_b170<WeightedLine>*, 64> lineArrays;
	hkInplaceArray<WrappingLine, 128> wrapping;
	hkArray_s0111_b170<WeightedLine>* currentLines = &tangentLine;

	if (maxIterations > 0)
	{
		for (int iteration = 0;; iteration++)
		{
			if (iteration > maxNumLines)
			{
				config.m_tolerance = config.m_tolerance * 1.1f;
				if (config.m_tolerance > 1.0f)
					maxNumLines++;
			}

			void* mem = hkThreadMemory_s0111_b170::getInstance().allocateStack(sizeof(LineArray));
			LineArray* newLines = new (mem) LineArray;
			lineArrays.pushBack(newLines);

			for (int i = 0; i < currentLines->getSize(); i++)
			{
				WeightedLine& line = (*currentLines)[i];
				hkInplaceArray<WeightedNeighbour, 64> neighboursA;
				hkInplaceArray<WeightedNeighbour, 64> neighboursB;

				const hkVector4_s0111_b170* a = &vertices[line.m_edgeA->m_vertex];
				const hkVector4_s0111_b170* b = &vertices[line.m_edgeB->m_vertex];
				hkVector4_s0111_b170 normal;

				const WeightedLine* last = line.m_lastLine;
				if (last == 0)
				{
					normal = tangentNormal;
				}
				else
				{
					const hkVector4_s0111_b170* lastA = &vertices[last->m_edgeA->m_vertex];
					const hkVector4_s0111_b170* lastB = &vertices[last->m_edgeB->m_vertex];
					const hkVector4_s0111_b170* other = b;
					if (lastA != a)
						other = a;

					hkVector4_s0111_b170 lastDir;
					lastDir.setSub4(*lastB, *lastA);
					lastDir.normalize3();
					hkVector4_s0111_b170 dir;
					dir.setSub4(*other, *lastA);
					dir.normalize3();
					normal.setCross(lastDir, dir);
					if (normal.lengthSquared3() < 1e-6f)
					{
						dir.setSub4(*other, *lastB);
						dir.normalize3();
						normal.setCross(lastDir, dir);
						if (normal.lengthSquared3() < 1e-6f)
						{
							hkVector4_s0111_b170 sum;
							sum.setAdd4(dir, lastDir);
							hkVector4_s0111_b170 diff;
							diff.setSub4(lastDir, dir);
							const float diffLen2 = diff.lengthSquared3();
							float sumLen2;
							if (diffLen2 < 1e-6f || (sumLen2 = sum.lengthSquared3()) < 1e-6f)
							{
								normal = lastNormal;
							}
							else
							{
								sum.mul4(hkVector4_s0111_b170::invSqrtOrZero(sumLen2));
								diff.mul4(hkVector4_s0111_b170::invSqrtOrZero(diffLen2));
								normal.setCross(diff, sum);
							}
						}
					}
					normal.normalize3();
				}
				lastNormal = normal;

				findWeightedNeighbours(tolerances, hullA, normal, line.m_lastVertex, line.m_edgeA, a, b, neighboursA);
				findWeightedNeighbours(tolerances, hullB, normal, line.m_lastVertex, line.m_edgeB, a, b, neighboursB);
				validateNeighbours(tolerances, hullB.m_vertices, normal, line.m_lastVertex, &line, a, b, neighboursA, neighboursB);
				addWrappingLines(config, &line, neighboursA, neighboursB, *newLines);
			}

			currentLines = newLines;
			if (newLines->getSize() > 1)
				hkAlgorithm::quickSortRecursive<WeightedLine, hkBool_s0111_b170 (*)(const WeightedLine&, const WeightedLine&)>(
					newLines->begin(), 0, newLines->getSize() - 1, weightedLineLess);
			findWrapping(hullA, hullB, *newLines, wrapping);
			if (wrapping.getSize() != 0)
				break;
		}
	}

	for (int i = lineArrays.getSize() - 1; i >= 0; i--)
	{
		((LineArray*)lineArrays[i])->~LineArray();
		hkThreadMemory_s0111_b170::getInstance().deallocateStack(lineArrays[i]);
	}
	lineArrays.clear();

	if (wrapping.getSize() == 0)
		return HK_FAILURE;

	stitchHulls(hullA, hullB, wrapping, mergedHull);
	return HK_SUCCESS;
}

// Vector helpers of the hull builder: the two-term running sum fixes the order in which the squares are added.
template <class V> static __forceinline void setSub3_s0111(V& o, const V& a, const V& b) { o.x = a.x - b.x; o.y = a.y - b.y; o.z = a.z - b.z; }
template <class V> static __forceinline float lengthSquared3_s0111(const V& v)
{
	float sum = v.x * v.x;
	sum += v.z * v.z;
	return sum + v.y * v.y;
}
static __forceinline float inverseSqrtOrZero_s0111(float length2) { return length2 != kZero ? DAT_01485720 / hkMath_sqrt(length2) : kZero; }
template <class V> static __forceinline void scale3_s0111(V& v, float s) { v.x *= s; v.y *= s; v.z *= s; }

// (Defined after its caller: the compiler then passes the arguments of Sub_011159c0 the way the original does.)

// @ 0x011161b0
hkBool_s0111_b170 hkGeomConvexHullBuilder_s0111_b170::isSingleLine(float tolerance, hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, hkGeomHull_s0111_b170& mergedHull)
{
	const hkVector4_s0111_b170* vertices = hullA.m_vertices;
	if (hullA.m_edges.getSize() >= 3 || hullB.m_edges.getSize() >= 3)
		return hkBool_s0111_b170(false);

	int indexA, indexB, indexC;
	int indexD = 0;
	int numPoints = 3;

	if (hullA.m_edges.getSize() == 2)
	{
		indexA = hullA.m_edges[0].m_vertex;
		indexB = hullA.m_edges[hullA.m_edges[0].m_twin].m_vertex;
		if (indexB < indexA)
		{
			const int t = indexA;
			indexA = indexB;
			indexB = t;
		}
		indexC = hullB.m_edges[0].m_vertex;
		if (hullB.m_edges.getSize() == 2)
		{
			indexD = hullB.m_edges[hullB.m_edges[0].m_twin].m_vertex;
			if (indexD < indexC)
			{
				const int t = indexD;
				indexD = indexC;
				indexC = t;
			}
			numPoints = 4;
		}
	}
	else if (hullB.m_edges.getSize() == 2)
	{
		indexA = hullA.m_edges[0].m_vertex;
		indexB = hullB.m_edges[hullB.m_edges[0].m_twin].m_vertex;
		indexC = hullB.m_edges[0].m_vertex;
		if (indexB < indexA)
		{
			const int t = indexA;
			indexA = indexB;
			indexB = t;
		}
	}
	else
	{
		numPoints = 2;   // two single vertices
	}

	if (numPoints > 2)
	{
		hkVector4_s0111_b170 ab;
		setSub3_s0111(ab, vertices[indexB], vertices[indexA]);
		const float abLength2 = lengthSquared3_s0111(ab);
		hkVector4_s0111_b170 bc;
		setSub3_s0111(bc, vertices[indexC], vertices[indexB]);
		const float bcLength2 = lengthSquared3_s0111(bc);
		hkVector4_s0111_b170 ca;
		setSub3_s0111(ca, vertices[indexA], vertices[indexC]);
		float caLength2 = lengthSquared3_s0111(ca);
		scale3_s0111(ab, inverseSqrtOrZero_s0111(lengthSquared3_s0111(ab)));
		scale3_s0111(bc, inverseSqrtOrZero_s0111(lengthSquared3_s0111(bc)));
		scale3_s0111(ca, inverseSqrtOrZero_s0111(lengthSquared3_s0111(ca)));

		hkVector4_s0111_b170 difference;
		setSub3_s0111(difference, bc, ab);
		if (!(lengthSquared3_s0111(difference) < tolerance))
			return hkBool_s0111_b170(false);

		if (numPoints == 4)
		{
			hkVector4_s0111_b170 bd;
			setSub3_s0111(bd, vertices[indexD], vertices[indexB]);
			const float bdLength2 = lengthSquared3_s0111(bd);
			scale3_s0111(bd, inverseSqrtOrZero_s0111(lengthSquared3_s0111(bd)));
			hkVector4_s0111_b170 difference2;
			setSub3_s0111(difference2, bc, bd);
			if (!(difference2.lengthSquared3() < tolerance))
				return hkBool_s0111_b170(false);
			if (bdLength2 > bcLength2)
			{
				indexC = indexD;
				Sub_011159c0((const hkVector4_s0111_5400*)&vertices[indexA], (const hkVector4_s0111_5400*)&vertices[indexD], (hkVector4_s0111_5400*)&ca);
				caLength2 = lengthSquared3_s0111(ca);
			}
		}

		float longest = max2_s0111(bcLength2, caLength2);
		if (abLength2 > longest)
			longest = abLength2;
		if (abLength2 == longest)
			mergedHull.initializeWithLine(indexA, indexB);
		else if (bcLength2 == longest)
			mergedHull.initializeWithLine(indexB, indexC);
		else if (caLength2 == longest)
			mergedHull.initializeWithLine(indexC, indexA);
	}
	else
	{
		mergedHull.initializeWithLine(hullA.m_edges[0].m_vertex, hullB.m_edges[0].m_vertex);
	}
	return hkBool_s0111_b170(true);
}

// ---- items of slice s0111bc80 begin (convex-hull builder core)
class hkBool_s0111_bc80
{
public:
	hkBool_s0111_bc80() {}
	hkBool_s0111_bc80(bool b) { m_bool = b; }
	operator bool() const { return m_bool != 0; }
	char m_bool;
};
enum { HK_MEMORY_CLASS_ARRAY_bc80 = 0x14 };
class hkThreadMemory_s0111_bc80
{
public:
	virtual void tm0(); virtual void tm1(); virtual void tm2();
	virtual void* allocateStackChunk(int nbytes);
	virtual void releaseStackChunk(void* p);
	__forceinline void deallocateChunk(void* p, int nbytes, int memClass) { ((hkThreadMemory*)this)->deallocateChunk(p, nbytes, memClass); }
	static hkThreadMemory_s0111_bc80& getInstance() { return *(hkThreadMemory_s0111_bc80*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};
template <class T> class hkArray_s0111_bc80
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data; int m_size; int m_capacityAndFlags;
	hkArray_s0111_bc80() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	hkArray_s0111_bc80(T* buffer, int size, int capacity)
		: m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
	~hkArray_s0111_bc80()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory_s0111_bc80::getInstance().deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY_bc80);
	}
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
	void clear() { m_size = 0; }
};
struct __declspec(align(16)) hkVector4_s0111_bc80 { float x, y, z, w; };
struct hkGeomEdge_s0111_bc80
{
	uint16_t m_vertex; uint16_t m_twin; uint16_t m_next; uint16_t m_pad;
};
template <class T, int N> class hkInplaceArray_s0111_bc80 : public hkArray_s0111_bc80<T>
{
public:
	T m_inline[N];
	hkInplaceArray_s0111_bc80() : hkArray_s0111_bc80<T>(m_inline, 0, N) {}
};
class hkGeomHull_s0111_bc80
{
public:
	const hkVector4_s0111_bc80* m_vertices;
	hkInplaceArray_s0111_bc80<hkGeomEdge_s0111_bc80, 128> m_edges;
	hkGeomHull_s0111_bc80() : m_vertices(0) {}
	void initializeWithVertex(int v);
	void initializeWithLine(int a, int b);
	void initializeWithTriangle(int a, int b, int c);
};
struct hkGeomConvexHullTolerances_s0111_bc80
{
	hkBool_s0111_bc80 m_flag0; hkBool_s0111_bc80 m_recentre; hkBool_s0111_bc80 m_removeCollinear; char m_pad3;
	float m_weldTolerance; float m_more[11];
	__forceinline hkGeomConvexHullTolerances_s0111_bc80()
	{
		m_weldTolerance = 2e-05f;
		m_more[1] = 1e-06f;
		m_more[2] = 1e-05f;
		m_more[3] = 0.05f;
		m_more[4] = 1e-06f;
		m_more[5] = 1e-06f;
		m_more[6] = 1e-08f;
		m_more[7] = 1e-06f;
		m_more[8] = 0.0001f;
		m_more[9] = 1e-05f;
		m_more[10] = 2e-05f;
		m_flag0 = false;
		m_more[0] = 4e-06f;
		m_recentre = false;
	}
};
__forceinline void recentreVertices(hkArray_s0111_bc80<hkVector4_s0111_bc80>* verts, hkVector4_s0111_bc80* extents, hkVector4_s0111_bc80* center);
__forceinline void removeUnusedVertices(hkGeomHull_s0111_bc80& hull, hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts);
__forceinline void removeFlaggedVertices(hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts);
__forceinline void removeCollinearVertices(hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, float tolerance);
__forceinline void weldXsortedVertices(float tolerance, hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, int& outCount);
__forceinline void markRedundantVertices(hkGeomHull_s0111_bc80& hull, int first, int last,
	const hkGeomConvexHullTolerances_s0111_bc80& tolerances, hkBool_s0111_bc80& changed);
void hkGeomConvexHullBuilder_buildHullRecursive(const hkGeomConvexHullTolerances_s0111_bc80& tolerances,
	hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, int first, int last, hkGeomHull_s0111_bc80& hull);
__forceinline int mergeHulls(const hkGeomConvexHullTolerances_s0111_bc80& tolerances, hkGeomHull_s0111_bc80& a, hkGeomHull_s0111_bc80& b, hkGeomHull_s0111_bc80& out);
extern hkBool_s0111_bc80 FUN_011228f0_bc80(const hkGeomConvexHullTolerances_s0111_bc80& tolerances, const hkVector4_s0111_bc80* vertices,
	int numVertices, hkGeomHull_s0111_bc80& hull, hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts);
struct PlaneAndPoints_s0111_bc80 { hkVector4_s0111_bc80 m_plane; hkVector4_s0111_bc80 m_points; };
__forceinline hkBool_s0111_bc80 buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_bc80& tolerances, hkGeomHull_s0111_bc80& hull,
	const hkArray_s0111_bc80<hkVector4_s0111_bc80>& usedVertices, hkVector4_s0111_bc80& planarNormal, hkBool_s0111_bc80& planarHullFound,
	hkArray_s0111_bc80<hkVector4_s0111_bc80>& planeEquations, hkArray_s0111_bc80<PlaneAndPoints_s0111_bc80>& planesAndPoints);
__forceinline void generateHullFromPlanarPoints(const hkVector4_s0111_bc80& plane, const hkVector4_s0111_bc80* points, int numPoints,
	hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, hkArray_s0111_bc80<hkVector4_s0111_bc80>& out);
class hkGeomConvexHullBuilder_s0111_bc80
{
public:
	static __forceinline void convertFromUnitCube(hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, hkVector4_s0111_bc80& scale, hkVector4_s0111_bc80& translation);
	static void buildConvexHull(const hkGeomConvexHullTolerances_s0111_bc80& tolerances, const hkVector4_s0111_bc80* vertices,
		int numVertices, hkGeomHull_s0111_bc80& hull, hkArray_s0111_bc80<hkVector4_s0111_bc80>& outVertices);
	static void createConvexHull(const hkVector4_s0111_bc80* vertices, int numVertices, hkGeomHull_s0111_bc80& hull,
		hkArray_s0111_bc80<hkVector4_s0111_bc80>& outVertices, int mode);
};

// @ 0x0111c6e0
__declspec(noinline) void hkGeomHull_s0111_bc80::initializeWithVertex(int v)
{
	m_edges.m_size = 0;
	hkGeomEdge_s0111_bc80 e;
	e.m_vertex = v; e.m_twin = 0; e.m_next = 0;
	m_edges.pushBack(e);
}

// @ 0x0111c740
void hkGeomHull_s0111_bc80::initializeWithLine(int a, int b)
{
	m_edges.m_size = 0;
	hkGeomEdge_s0111_bc80 e0;
	e0.m_vertex = a; e0.m_twin = 1; e0.m_next = 1;
	hkGeomEdge_s0111_bc80 e1;
	e1.m_vertex = b; e1.m_twin = 0; e1.m_next = 0;
	m_edges.pushBack(e0);
	m_edges.pushBack(e1);
}

// @ 0x0111c160
void hkGeomConvexHullBuilder_s0111_bc80::buildConvexHull(const hkGeomConvexHullTolerances_s0111_bc80& tolerances,
	const hkVector4_s0111_bc80* vertices, int numVertices, hkGeomHull_s0111_bc80& hull, hkArray_s0111_bc80<hkVector4_s0111_bc80>& outVertices)
{
	outVertices.m_size = 0;
	for (int i = 0; i < numVertices; i++)
	{
		if (outVertices.m_size == outVertices.getCapacity())
			hkArrayUtil_s0107::_reserveMore(&outVertices, (int)sizeof(hkVector4_s0111_bc80));
		hkVector4_s0111_bc80& to = outVertices.m_data[outVertices.m_size++];
		const hkVector4_s0111_bc80& from = vertices[i];
		to.x = from.x; to.y = from.y; to.z = from.z; to.w = from.w;
	}
	hkVector4_s0111_bc80 scale;
	hkVector4_s0111_bc80 center;
	if (tolerances.m_recentre)
		recentreVertices(&outVertices, &scale, &center);
	if (outVertices.m_size > 1)
		quickSortVector4((hkVector4_s0111_5400*)outVertices.m_data, 0, outVertices.m_size - 1, hkGeomConvexHullBuilder::vectorLessAndMergeCoordinates);
	{
		int welded;
		weldXsortedVertices(tolerances.m_weldTolerance, outVertices, welded);
		if (tolerances.m_removeCollinear && welded < 300)
			removeCollinearVertices(outVertices, 0.001f);
	}
	{
		hkBool_s0111_bc80 changed(1);
		hkBool_s0111_bc80 lastPass(0);
		while (lastPass.m_bool == 0 || changed.m_bool != 0)
		{
			lastPass.m_bool = (changed.m_bool == 0);
			for (int i = 0; i < outVertices.m_size; ++i)
				outVertices.m_data[i].w = 0.0f;
			hull.m_edges.m_size = 0;
			hkGeomConvexHullBuilder_buildHullRecursive(tolerances, outVertices, 0, outVertices.m_size - 1, hull);
			removeUnusedVertices(hull, outVertices);
			removeFlaggedVertices(outVertices);
			markRedundantVertices(hull, 0, outVertices.m_size - 1, tolerances, changed);
			removeFlaggedVertices(outVertices);
		}
	}
	if (tolerances.m_recentre)
		convertFromUnitCube(outVertices, scale, center);
}

// The arrays behind a hull that is only needed while the convex hull is built. Its constructor is the same code
// as that of the MOPP code assembler's array holder.
struct MoppInplaceEntry { int m_w[2]; };
template <class T> class hkArray_s0111_c7f0
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data; int m_size; int m_capacityAndFlags;
	hkArray_s0111_c7f0(T* buffer, int size, int capacity)
		: m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	void reserve(int n)
	{
		if (getCapacity() < n)
		{
			int cap2 = 2 * getCapacity();
			int newSize = (n < cap2) ? cap2 : n;
			hkArrayUtil_s0107::_reserveExactly(this, newSize, (int)sizeof(T));
		}
	}
	void setSize(int n) { reserve(n); m_size = n; }
};
template <class T, unsigned N> class hkInplaceArray_s0111_c7f0 : public hkArray_s0111_c7f0<T>
{
public:
	hkInplaceArray_s0111_c7f0() : hkArray_s0111_c7f0<T>(m_storage, 0, N) {}
	T m_storage[N];
};
struct MoppInplaceArrayHolder
{
	int m_unk0;
	hkInplaceArray_s0111_c7f0<MoppInplaceEntry, 128> m_array;
	__declspec(noinline) MoppInplaceArrayHolder();   // 0x0111cc90
};
class hkGeomHullStorage_s0111_bc80 : public MoppInplaceArrayHolder
{
public:
	__forceinline ~hkGeomHullStorage_s0111_bc80()
	{
		if ((m_array.m_capacityAndFlags & hkArray_s0111_bc80<hkGeomEdge_s0111_bc80>::DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory_s0111_bc80::getInstance().deallocateChunk(m_array.m_data,
				m_array.getCapacity() * (int)sizeof(hkGeomEdge_s0111_bc80), HK_MEMORY_CLASS_ARRAY_bc80);
	}
	__forceinline hkGeomHull_s0111_bc80& hull() { return *(hkGeomHull_s0111_bc80*)this; }
};

// @ 0x0111bc80
// Builds the hull of the vertices first..last that are still in use (w == 0): up to three directly, more by
// building the hulls of both halves and merging them.
void hkGeomConvexHullBuilder_buildHullRecursive(const hkGeomConvexHullTolerances_s0111_bc80& tolerances,
	hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, int first, int last, hkGeomHull_s0111_bc80& hull)
{
	int numUsed = 0;
	for (int i = first; i < last + 1; ++i)
		numUsed += (verts[i].w == 0.0f);

	if (numUsed > 3)
	{
		const int mid = (first + last) / 2;
		hkGeomHullStorage_s0111_bc80 storage1;
		hkGeomHull_s0111_bc80& hull1 = storage1.hull();
		hull1.m_vertices = verts.m_data;
		hkGeomHullStorage_s0111_bc80 storage2;
		hkGeomHull_s0111_bc80& hull2 = storage2.hull();
		hull2.m_vertices = verts.m_data;

		hkBool_s0111_bc80 changed = true;
		do
		{
			while (changed)
			{
				hull1.m_edges.clear();
				hkGeomConvexHullBuilder_buildHullRecursive(tolerances, verts, first, mid, hull1);
				markRedundantVertices(hull1, first, mid, tolerances, changed);
			}
			changed = true;
			while (changed)
			{
				hull2.m_edges.clear();
				hkGeomConvexHullBuilder_buildHullRecursive(tolerances, verts, mid + 1, last, hull2);
				markRedundantVertices(hull2, mid + 1, last, tolerances, changed);
			}
			hkBool_s0111_bc80 changed1 = true;
			markRedundantVertices(hull1, first, last, tolerances, changed1);
			hkBool_s0111_bc80 changed2 = true;
			markRedundantVertices(hull2, first, last, tolerances, changed2);
			changed = changed1 || changed2;
		} while (changed);

		if (hull1.m_edges.getSize() == 0)
		{
			for (int i = 0; i < hull2.m_edges.getSize(); ++i)
				hull.m_edges.pushBack(hull2.m_edges[i]);
		}
		else if (hull2.m_edges.getSize() == 0)
		{
			for (int i = 0; i < hull1.m_edges.getSize(); ++i)
				hull.m_edges.pushBack(hull1.m_edges[i]);
		}
		else
		{
			mergeHulls(tolerances, hull1, hull2, hull);
		}
		if (hull.m_edges.getSize() == 0)
			(hkArray_s0111_9e00<hkGeomEdge_s0111_9e00>&)hull.m_edges = (hkArray_s0111_9e00<hkGeomEdge_s0111_9e00>&)hull1.m_edges;
	}
	else
	{
		hull.m_vertices = verts.m_data;
		hkInplaceArray_s0111_bc80<int, 3> used;
		for (int i = first; i < last + 1; ++i)
			if (verts[i].w == 0.0f)
				used.pushBack(i);

		switch (numUsed)
		{
		case 0:
			break;
		case 1:
			hull.initializeWithVertex(used[0]);
			break;
		case 2:
			hull.initializeWithLine(used[0], used[1]);
			break;
		default:
			hull.initializeWithTriangle(used[0], used[1], used[2]);
			break;
		}
	}
}

// @ 0x0111c2e0
void hkGeomConvexHullBuilder_s0111_bc80::createConvexHull(const hkVector4_s0111_bc80* vertices, int numVertices,
	hkGeomHull_s0111_bc80& hull, hkArray_s0111_bc80<hkVector4_s0111_bc80>& usedVertices, int mode)
{
	hkGeomConvexHullTolerances_s0111_bc80 tolerances;
	tolerances.m_removeCollinear = (mode == 2);

	hkBool_s0111_bc80 valid;
	hkArray_s0111_bc80<hkVector4_s0111_bc80> workVertices;
	for (int i = 0; i < numVertices; ++i)
	{
		if (workVertices.m_size == workVertices.getCapacity())
			hkArrayUtil_s0107::_reserveMore(&workVertices, (int)sizeof(hkVector4_s0111_bc80));
		hkVector4_s0111_bc80& to = workVertices.m_data[workVertices.m_size++];
		const hkVector4_s0111_bc80& from = vertices[i];
		to.x = from.x; to.y = from.y; to.z = from.z; to.w = from.w;
	}
	if (workVertices.getSize() > 1)
		quickSortVector4((hkVector4_s0111_5400*)workVertices.m_data, 0, workVertices.getSize() - 1, hkGeomConvexHullBuilder::vectorLessAndMergeCoordinates);
	{
		int numWelded;
		weldXsortedVertices(tolerances.m_weldTolerance, workVertices, numWelded);
	}

	hkArray_s0111_bc80<hkVector4_s0111_bc80> planeEquations;
	usedVertices.clear();
	buildConvexHull(tolerances, workVertices.m_data, workVertices.getSize(), hull, usedVertices);
	valid = FUN_011228f0_bc80(tolerances, workVertices.m_data, workVertices.getSize(), hull, usedVertices);

	// not a solid: it may be a planar polygon
	if (!valid && tolerances.m_removeCollinear)
	{
		planeEquations.clear();
		hkBool_s0111_bc80 planarHullFound = false;
		hkArray_s0111_bc80<PlaneAndPoints_s0111_bc80> planesAndPoints;
		hkVector4_s0111_bc80 planarNormal;
		buildPlaneEquations(tolerances, hull, usedVertices, planarNormal, planarHullFound, planeEquations, planesAndPoints);
		if (planarHullFound)
		{
			usedVertices.clear();
			removeCollinearVertices(workVertices, 0.001f);
			hkArray_s0111_bc80<hkVector4_s0111_bc80> planarEquations;
			generateHullFromPlanarPoints(planarNormal, workVertices.m_data, workVertices.getSize(), usedVertices, planarEquations);
			valid = FUN_011228f0_bc80(tolerances, vertices, numVertices, hull, usedVertices);
		}
	}

	// otherwise retry on the original vertices with other tolerances
	if (tolerances.m_removeCollinear)
		return;
	{
		tolerances.m_recentre = true;
		if (!valid)
		{
			tolerances.m_flag0 = true;
			buildConvexHull(tolerances, vertices, numVertices, hull, usedVertices);
			valid = FUN_011228f0_bc80(tolerances, vertices, numVertices, hull, usedVertices);
			if (!valid)
			{
				tolerances.m_more[0] = 2.0e-07f;
				buildConvexHull(tolerances, vertices, numVertices, hull, usedVertices);
				valid = FUN_011228f0_bc80(tolerances, vertices, numVertices, hull, usedVertices);
				if (!valid)
				{
					tolerances.m_more[10] = 1.0e-06f;
					buildConvexHull(tolerances, vertices, numVertices, hull, usedVertices);
					valid = FUN_011228f0_bc80(tolerances, vertices, numVertices, hull, usedVertices);
				}
			}
		}
	}
}
// ---- items of slice s0111bc80 end

// ---- items of slice s0111c7f0 begin
typedef double hkX87Real;
static inline hkGeomEdge_s0111_bc80 makeEdge(int vertex, int twin, int next)
{
	hkGeomEdge_s0111_bc80 e;
	e.m_vertex = (uint16_t)vertex;
	e.m_twin = (uint16_t)twin;
	e.m_next = (uint16_t)next;
	return e;
}

// @ 0x0111c7f0
void hkGeomHull_s0111_bc80::initializeWithTriangle(int a, int b, int c)
{
	m_edges.m_size = 0;
	const hkVector4_s0111_bc80* vertices = m_vertices;
	const hkVector4_s0111_bc80& pa = vertices[a];
	const hkVector4_s0111_bc80& pb = vertices[b];
	const hkVector4_s0111_bc80& pc = vertices[c];
	hkX87Real bax = (hkX87Real)pb.x - pa.x;
	float bay = pb.y - pa.y;
	hkX87Real baz = (hkX87Real)pb.z - pa.z;
	hkX87Real baw = (hkX87Real)pb.w - pa.w;
	float l10 = (float)(((baw * baw + bax * bax) + (hkX87Real)bay * bay) + baz * baz);
	float cbx = pc.x - pb.x;
	float cby = pc.y - pb.y;
	float cbz = pc.z - pb.z;
	hkX87Real cbw = (hkX87Real)pc.w - pb.w;
	float cbx2 = cbx * cbx;
	float cby2 = cby * cby;
	float cbz2 = cbz * cbz;
	float l18 = (float)(((cbw * cbw + cbx2) + cby2) + cbz2);
	float acx = pa.x - pc.x;
	float acy = pa.y - pc.y;
	float acz = pa.z - pc.z;
	float acw = pa.w - pc.w;
	float l20 = (float)((((hkX87Real)acw * acw + (hkX87Real)acz * acz) + (hkX87Real)acy * acy) + (hkX87Real)acx * acx);
	hkX87Real len2a = (bax * bax + (hkX87Real)bay * bay) + baz * baz;
	hkX87Real inva = (len2a == 0.0) ? 0.0 : 1.0 / sqrt(len2a);
	float ux = (float)(bax * inva);
	float uy = (float)((hkX87Real)bay * inva);
	float uz = (float)(baz * inva);
	hkX87Real len2c = ((hkX87Real)cbx2 + cby2) + cbz2;
	hkX87Real invc = (len2c == 0.0) ? 0.0 : 1.0 / sqrt(len2c);
	hkX87Real vx = (cbx * invc) - ux;
	float vy0 = (float)((hkX87Real)cby * invc);
	float vz0 = (float)((hkX87Real)cbz * invc);
	hkX87Real vy = (hkX87Real)vy0 - uy;
	hkX87Real vz = (hkX87Real)vz0 - uz;
	hkX87Real vlen2 = (vz * vz + vy * vy) + vx * vx;
	if (!(vlen2 < 9.99999997e-07f))
	{
		hkGeomEdge_s0111_bc80 e0 = makeEdge(a, 1, 2);
		hkGeomEdge_s0111_bc80 e1 = makeEdge(b, 0, 5);
		hkGeomEdge_s0111_bc80 e2 = makeEdge(b, 3, 4);
		hkGeomEdge_s0111_bc80 e3 = makeEdge(c, 2, 1);
		hkGeomEdge_s0111_bc80 e4 = makeEdge(c, 5, 0);
		hkGeomEdge_s0111_bc80 e5 = makeEdge(a, 4, 3);
		m_edges.pushBack(e0);
		m_edges.pushBack(e1);
		m_edges.pushBack(e2);
		m_edges.pushBack(e3);
		m_edges.pushBack(e4);
		m_edges.pushBack(e5);
	}
	else
	{
		float m = (l18 > l20) ? l18 : l20;
		if (m < l10) m = l10;
		if (l10 == m) { initializeWithLine(a, b); return; }
		if (l18 == m) { initializeWithLine(b, c); return; }
		if (l20 == m) { initializeWithLine(c, a); return; }
	}
}

// ---- hkDefaultToiResourceMgr ------------------------------------------------
struct hkToiEvent;
struct hkToiResources
{
	int m_i00; int m_i04; int m_i08; int m_i0c; int m_i10; int m_i14;
	char* m_stackBuffer; int m_stackBytes;
};
class hkStatisticsCollector;
class hkReferencedObject_s0111_c7f0
{
public:
	virtual ~hkReferencedObject_s0111_c7f0() {}
	virtual void calcStatistics(hkStatisticsCollector*) const {}
	int16_t m_memSizeAndFlags;
	int16_t m_referenceCount;
protected:
	hkReferencedObject_s0111_c7f0() : m_referenceCount(1) {}
};
class hkToiResourceMgr : public hkReferencedObject_s0111_c7f0
{
public:
	virtual hkResult beginToiAndSetupResources(const hkToiEvent& event, const hkArray_s0111_bc80<hkToiEvent>& events, hkToiResources& resources) = 0;
	virtual void endToiAndFreeResources(const hkToiEvent& event, const hkArray_s0111_bc80<hkToiEvent>& events, const hkToiResources& resources) = 0;
};
class hkDefaultToiResourceMgr : public hkToiResourceMgr
{
public:
	hkDefaultToiResourceMgr();
	virtual hkResult beginToiAndSetupResources(const hkToiEvent& event, const hkArray_s0111_bc80<hkToiEvent>& events, hkToiResources& resources);
	virtual void endToiAndFreeResources(const hkToiEvent& event, const hkArray_s0111_bc80<hkToiEvent>& events, const hkToiResources& resources);
	int m_stackSize;
};

// @ 0x0111ccf0
hkDefaultToiResourceMgr::hkDefaultToiResourceMgr()
{
	m_stackSize = 0x20000;
}

class hkThreadMemory_s0111_c7f0
{
public:
	virtual void tm0(); virtual void tm1(); virtual void tm2();
	virtual void* allocateStackChunk(int nbytes);
	virtual void releaseStackChunk(void* p);
	void* allocateChunk(int nbytes, int memClass);
	void deallocateChunk(void* p, int nbytes, int memClass);
	char m_pad[0x20 - sizeof(void*)];
	char* m_stackTop;
	char* m_pad24;
	char* m_stackBase;
	char* m_stackEnd;
	static hkThreadMemory_s0111_c7f0* getInstance() { return (hkThreadMemory_s0111_c7f0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};

// @ 0x0111cd10
hkResult hkDefaultToiResourceMgr::beginToiAndSetupResources(const hkToiEvent& /*event*/, const hkArray_s0111_bc80<hkToiEvent>& /*events*/, hkToiResources& resources)
{
	int size = m_stackSize;
	resources.m_stackBytes = size;
	hkThreadMemory_s0111_c7f0* tm = hkThreadMemory_s0111_c7f0::getInstance();
	unsigned rounded = ((unsigned)size + 0x10u) & 0xfffffff0u;
	char* result;
	char* top = tm->m_stackTop;
	if (top + rounded <= tm->m_stackEnd)
	{
		tm->m_stackTop = top + rounded;
		result = top;
	}
	else
	{
		result = (char*)tm->allocateStackChunk((int)rounded);
	}
	resources.m_stackBuffer = result;
	resources.m_i08 = 1000;
	resources.m_i0c = 1000;
	resources.m_i04 = 1000;
	resources.m_i10 = 3;
	resources.m_i14 = 4;
	resources.m_i00 = 2;
	return HK_SUCCESS;
}

// @ 0x0111cd80
void hkDefaultToiResourceMgr::endToiAndFreeResources(const hkToiEvent& /*event*/, const hkArray_s0111_bc80<hkToiEvent>& /*events*/, const hkToiResources& resources)
{
	char* p = resources.m_stackBuffer;
	hkThreadMemory_s0111_bc80* tm = &hkThreadMemory_s0111_bc80::getInstance();
	*(char**)(((char*)tm) + 0x20) = p;
	if (p == *(char**)(((char*)tm) + 0x28))
		tm->releaseStackChunk(p);
}

// ---- MOPP code assembler helper structs ------------------------------------
template <class T> static inline T& at_s0111_c7f0(void* base, size_t off) { return *(T*)((char*)base + off); }
template <class T> static inline const T& at_s0111_c7f0(const void* base, size_t off) { return *(const T*)((const char*)base + off); }

// @ 0x0111cc90
MoppInplaceArrayHolder::MoppInplaceArrayHolder()
	: m_unk0(0)
{
	m_array.setSize(0);
}

// @ 0x0111cdb0
struct MoppSplitList
{
	int m_unknown[9];
	int m_lo;
	int m_hi;
	int m_numSplits;
	int m_splits[1];
};
struct MoppChunk_s0111_c7f0
{
	int m_w[0x20];
	void copyFrom(const void* p);
	void snapBounds();                                            // 0x0111ce00
	void setFromFloatBox(void const *box, float const *xform);    // 0x0111d2b0
	void computeShift();                                          // 0x0111d340
	MoppChunk_s0111_c7f0* initFromParent(const MoppChunk_s0111_c7f0* parent, const void* box, const float* xform);  // 0x0111d3c0
};
#define CW(off) m_w[(off) / 4]
__declspec(noinline) void MoppChunk_s0111_c7f0::copyFrom(const void* p)
{
	const MoppSplitList* src = (const MoppSplitList*)p;
	CW(0x38) = src->m_hi - src->m_lo;
	CW(0x3c) = src->m_numSplits;
	for (int i = 0; i < src->m_numSplits; ++i)
	{
		m_w[0x10 + i] = src->m_splits[i];
		m_w[0x11 + i] = src->m_splits[i + 1] - src->m_splits[i];
	}
}
// ---- migrated from slice s0111c7f0 (MOPP code assembler helpers) ----
struct hkBool_s0111_c7f0 {
	hkBool_s0111_c7f0() {}
	hkBool_s0111_c7f0(bool b) : m_bool((char)b) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
struct MoppCodeBuffer
{
	__forceinline void addByte(int b);                             // 0x0111eb70
	__forceinline void addByteSum(int op, int v);                  // 0x0111eba0
	__forceinline void addOp8(int op, int v);                      // 0x0111ebd0
	__forceinline void addOp16(int op, int v);                     // 0x0111ec30
	__forceinline void addOp24(int op, int v);                     // 0x0111ecc0
	__forceinline void addBytes24(int v);                          // 0x0111ed80
	__forceinline void addOp32(int op, int v);                     // 0x0111ee10
	char m_pad[8];
	int m_capacity;                                  // +8
	int m_count;                                     // +0xc
};
struct MoppAssembler
{
	char m_pad[0x10];
	MoppCodeBuffer* m_buffer;             // +0x10
	void addProperty(int slot, int value);                                     // 0x0111cf70
	void addTerminalReoffset(unsigned v);                                      // 0x0111d020
	void addDoubleCuts(const void* axisTypes, const void* box);                 // 0x0111d060
	void addPropertiesIfNeeded(const int* flag, const void* b, const void* c);  // 0x0111d140
	int addTerminal(const void* a1, const void* a2, const void* a3);            // 0x0111d190
	void addJump(int target);                                                  // 0x0111d260
	void addFourBytes(const void* p);                                          // 0x0111cfe0
	hkBool_s0111_c7f0 needsExtraProperty(const void* a, const int* b) const;    // 0x0111ced0
	void markChainVisited(void* node);                                          // 0x0111cea0
	void chooseLevelForProperty(const void* a1, const void* a2, void* a3);      // 0x0111cf00
	hkBool_s0111_c7f0 hasSpareLevels(const void* node, const void* c, const void* d);  // 0x0111d410
	void subdivideChunk(const void* parent, void* child, void* out);            // 0x0111d450
	int  FUN_0111da50(float* n);                                                // 0x0111da50
};
struct MoppDeallocator { virtual void v0(); virtual void v1(); virtual void release(void* p); };
struct MoppContextOwner
{
	char m_pad[0xc];
	MoppDeallocator* m_allocator;         // +0xc
	void releaseBuffers(void* ctx);                  // 0x0111ce50
};
struct MoppCutBox
{
	char m_pad00[0x0c];
	struct Range { int m_lo, m_hi; } m_range[3];
	int m_shift;
	int m_base[3];
};
struct MoppCutInfo
{
	char m_pad00[8];
	uint8_t m_type[3];
	int type(int i) const { return m_type[i]; }
};
struct MoppCutNode
{
	char m_pad00[0x38];
	MoppCutInfo m_info;
};
struct MoppFloatBox
{
	char m_pad[0xc];
	struct Extent { float m_lo, m_hi; } m_axis[3];
};
struct MoppIntBox
{
	char m_pad[0xc];
	struct Extent { int m_lo, m_hi; } m_axis[3];
};

// @ 0x0111ce00
__declspec(noinline) void MoppChunk_s0111_c7f0::snapBounds()
{
	int s = static_cast<volatile int&>(CW(0x24));
	CW(0x48) = (CW(0x0c) >> s) << s;
	CW(0x54) = ((CW(0x10) >> s) + 1) << s;
    _ReadWriteBarrier();
	s = static_cast<volatile int&>(CW(0x24));
	CW(0x4c) = (CW(0x14) >> s) << s;
	CW(0x58) = ((CW(0x18) >> s) + 1) << s;
    _ReadWriteBarrier();
	s = static_cast<volatile int&>(CW(0x24));
	CW(0x50) = (CW(0x1c) >> s) << s;
	CW(0x5c) = ((CW(0x20) >> s) + 1) << s;
}

// @ 0x0111ce50
__declspec(noinline) void MoppContextOwner::releaseBuffers(void* ctx)
{
	if (at_s0111_c7f0<uint8_t>(ctx, 4) == 0)
	{
		m_allocator->release(at_s0111_c7f0<void*>(ctx, 0xec));
		m_allocator->release(at_s0111_c7f0<void*>(ctx, 0xf0));
		at_s0111_c7f0<void*>(ctx, 0xec) = 0;
		at_s0111_c7f0<void*>(ctx, 0xf0) = 0;
	}
}

// @ 0x0111cea0
__declspec(noinline) void MoppAssembler::markChainVisited(void* node)
{
	while (node != 0 && at_s0111_c7f0<uint8_t>(node, 0x39) == 0)
	{
		at_s0111_c7f0<uint8_t>(node, 0x39) = 1;
		node = at_s0111_c7f0<void*>(node, 0);
	}
}

// @ 0x0111ced0
__declspec(noinline) hkBool_s0111_c7f0 MoppAssembler::needsExtraProperty(const void* a, const int* b) const
{
	if (at_s0111_c7f0<int>(a, 8) < 0x16)
		return hkBool_s0111_c7f0(true);
	if (*b > at_s0111_c7f0<int>(this, 0x14))
		return hkBool_s0111_c7f0(true);
	return hkBool_s0111_c7f0(false);
}

// @ 0x0111cf00
__declspec(noinline) void MoppAssembler::chooseLevelForProperty(const void* a1, const void* a2, void* a3)
{
	at_s0111_c7f0<uint32_t>(a3, 0x34) = at_s0111_c7f0<uint32_t>(a2, 0x34);
	uint32_t lvl = at_s0111_c7f0<uint32_t>(a2, 0x34);
	uint32_t base = at_s0111_c7f0<uint32_t>(a1, 0x24);
	uint32_t cur = at_s0111_c7f0<uint32_t>(a3, 0x38);
	uint32_t delta = (cur - lvl) + base;
	if (delta < 0x20)
		return;
	if (!(cur > 2) && delta < 0x100)
		return;
	if ((cur < 0x20 && at_s0111_c7f0<uint32_t>(a2, 0x38) >= 0x20) || (cur < 0x100 && at_s0111_c7f0<uint32_t>(a2, 0x38) >= 0x100) ||
	    (cur < 0x10000 && at_s0111_c7f0<uint32_t>(a2, 0x38) >= 0x10000))
		at_s0111_c7f0<uint32_t>(a3, 0x34) = base;
}

// @ 0x0111cf70
void MoppAssembler::addProperty(int slot, int value)
{
	if (value < 0)
		m_buffer->addOp32(slot + 0x68, value);
	else if (value < 0x100)
		m_buffer->addOp8(slot + 0x60, value);
	else if (value < 0x10000)
		m_buffer->addOp16(slot + 0x64, value);
	else
		m_buffer->addOp32(slot + 0x68, value);
}

// @ 0x0111cfe0
__declspec(noinline) void MoppAssembler::addFourBytes(const void* p)
{
	m_buffer->addByte(at_s0111_c7f0<int>(p, 0x10));
	m_buffer->addByte(at_s0111_c7f0<int>(p, 0x0c));
	m_buffer->addByte(at_s0111_c7f0<int>(p, 0x08));
	m_buffer->addByte(at_s0111_c7f0<int>(p, 0x04));
}

// @ 0x0111d020
__declspec(noinline) void MoppAssembler::addTerminalReoffset(unsigned v)
{
	if (v < 0x100)
		m_buffer->addOp8(9, (int)v);
	else if (v < 0x10000)
		m_buffer->addOp16(10, (int)v);
	else
		m_buffer->addOp32(11, (int)v);
}

// @ 0x0111d060
__declspec(noinline) void MoppAssembler::addDoubleCuts(const void* axisTypes, const void* box)
{
	const MoppCutInfo& t = ((const MoppCutNode*)axisTypes)->m_info;
	const MoppCutBox& b = *(const MoppCutBox*)box;
	for (int i = 0; i < 3; i++)
	{
		if (t.m_type[i] == 1)
		{
			const int lo = (b.m_range[i].m_lo - b.m_base[i]) >> b.m_shift;
			const int hi = (b.m_range[i].m_hi - b.m_base[i]) >> b.m_shift;
			m_buffer->addByte(hi + 1);
			m_buffer->addByte(lo);
			m_buffer->addByte(0x26 + i);
		}
		if (t.m_type[i] == 2)
		{
			const int lo = b.m_range[i].m_lo;
			const int hi = b.m_range[i].m_hi;
			m_buffer->addBytes24(hi + 1);
			m_buffer->addBytes24(lo);
			m_buffer->addByte(0x29 + i);
		}
	}
}

// @ 0x0111d140
__declspec(noinline) void MoppAssembler::addPropertiesIfNeeded(const int* flag, const void* b, const void* c)
{
    if (*flag != 0)
    {
        if (at_s0111_c7f0<int>(c, 0x44) == 0 && at_s0111_c7f0<int>(b, 0x44) != 0)
            addProperty(0, at_s0111_c7f0<int>(c, 0x40));
    }
    else if (at_s0111_c7f0<int>(c, 0x44) == 0 && at_s0111_c7f0<int>(c, 0x40) != 0)
    {
        addProperty(0, at_s0111_c7f0<int>(c, 0x40));
    }
}

// @ 0x0111d190
__declspec(noinline) int MoppAssembler::addTerminal(const void* a1, const void* a2, const void* a3)
{
	int before = m_buffer->m_count;
	unsigned u = (unsigned)(*at_s0111_c7f0<const int*>(a1, 0xb8) - at_s0111_c7f0<int>(a3, 0x34));
	if (u < 0x20)
		m_buffer->addByteSum(0x30, (int)u);
	else if (u < 0x100)
		m_buffer->addOp8(0x50, (int)u);
	else if (u < 0x10000)
		m_buffer->addOp16(0x51, (int)u);
	else if (u < 0x1000000)
		m_buffer->addOp24(0x52, (int)u);
	else
		m_buffer->addOp32(0x53, (int)u);
	for (int i = 0; i < at_s0111_c7f0<int>(a1, 0x2c); ++i)
	{
		if ((at_s0111_c7f0<int>(a1, 0x30 + 4 * i)) != 0 && at_s0111_c7f0<int>(a2, 0x44 + 4 * i) != 0)
			addProperty(i, (at_s0111_c7f0<int>(a1, 0x30 + 4 * i)));
	}
	return m_buffer->m_count - before;
}

// @ 0x0111d260
__declspec(noinline) void MoppAssembler::addJump(int target)
{
	int d = m_buffer->m_count - target;
	if (d > 0)
	{
		if (d < 0xff)
			m_buffer->addOp8(5, d);
		else if (d < 0xffff)
			m_buffer->addOp16(6, d);
		else if (d < 0xffffff)
			m_buffer->addOp24(7, d);
		else
			m_buffer->addOp32(8, d);
	}
}

// @ 0x0111d2b0
__declspec(noinline) void MoppChunk_s0111_c7f0::setFromFloatBox(const void* box, const float* xform)
{
	const MoppFloatBox& from = *(const MoppFloatBox*)box;
	MoppIntBox& to = *(MoppIntBox*)this;
	int maxExtent = 0;
	for (int i = 0; i < 3; ++i)
	{
		{
			const float scale = xform[3];
			to.m_axis[i].m_lo = hkMath::hkFloatToInt(hkMath::hkFloor((from.m_axis[i].m_lo - xform[i]) * scale));
		}
		{
			const float scale = xform[3];
			to.m_axis[i].m_hi = hkMath::hkFloatToInt(hkMath::hkFloor((from.m_axis[i].m_hi - xform[i]) * scale)) + 1;
		}
		int extent = to.m_axis[i].m_hi - to.m_axis[i].m_lo;
		maxExtent = maxExtent > extent ? maxExtent : extent;
	}
}

// @ 0x0111d340
__declspec(noinline) void MoppChunk_s0111_c7f0::computeShift()
{
	int ex = CW(0x10) - CW(0x0c);
	int ey = CW(0x18) - CW(0x14);
	if (ex <= ey) ex = ey;
	int ez = CW(0x20) - CW(0x1c);
	if (ex <= ez) ex = ez;
	unsigned extent = (unsigned)ex;
	int bits = 0;
	for (unsigned t = extent; t != 0; t >>= 1)
		++bits;
	int best = -1;
	for (int axis = 3; axis != 0; --axis)
	{
		int n = 0;
		for (unsigned t = (1u << (bits - 4)) + extent; t != 0; t >>= 1)
			++n;
		if (n > best)
			best = n;
	}
	CW(8) = (best > 0x18) ? 0x18 : best;
}

// @ 0x0111d3c0
__declspec(noinline) MoppChunk_s0111_c7f0* MoppChunk_s0111_c7f0::initFromParent(const MoppChunk_s0111_c7f0* parent, const void* box, const float* xform)
{
	memcpy(this, parent, 0x48);
	copyFrom(box);
	setFromFloatBox(box, xform);
	m_w[0] = parent->m_w[0] + 1;
	*(unsigned char*)&m_w[1] = 0;
	computeShift();
	return this;
}

// @ 0x0111d410
__declspec(noinline) hkBool_s0111_c7f0 MoppAssembler::hasSpareLevels(const void* /*unused*/, const void* c, const void* d)
{
	struct LevelInput { uint32_t prefix[9]; int mLevel; };
	struct DepthInput { uint32_t prefix[2]; int mDepth; };
	int t = static_cast<const DepthInput*>(d)->mDepth - 8;
	if (t <= 0)
		t = 0;
	int remaining = static_cast<const LevelInput*>(c)->mLevel - t;
	if (remaining > static_cast<const LevelInput*>(c)->mLevel)
		remaining = static_cast<const LevelInput*>(c)->mLevel;
	if (remaining > 2)
		return hkBool_s0111_c7f0(true);
	return hkBool_s0111_c7f0(false);
}

// @ 0x0111d450
__declspec(noinline) void MoppAssembler::subdivideChunk(const void* parent, void* child, void* out)
{
	int t0 = at_s0111_c7f0<int>(child, 8) - 8;
	if (t0 <= 0)
		t0 = 0;
	int level = at_s0111_c7f0<int>(parent, 0x24);
	int maxDrop = level - t0;
	if (maxDrop > level)
		maxDrop = level;
	int drop = maxDrop;
	at_s0111_c7f0<uint8_t>(out, 0) = 0;
	if (maxDrop > 0)
	{
		if (maxDrop >= 4)
			drop = 4;
		for (;;)
		{
			at_s0111_c7f0<int>(child, 0x24) = at_s0111_c7f0<int>(parent, 0x24) - drop;
			for (int k = 0; ; ++k)
			{
				if (k >= 3)
				{
					at_s0111_c7f0<int>(out, 4) = drop;
					at_s0111_c7f0<uint8_t>(out, 0) = 1;
					return;
				}
				int base = at_s0111_c7f0<int>(parent, 0x28 + 4 * k);
				int v = (at_s0111_c7f0<int>(child, 0x0c + 8 * k) - base) >> (at_s0111_c7f0<int>(parent, 0x24));
				at_s0111_c7f0<int>(child, 0x28 + 4 * k) = (v << (at_s0111_c7f0<int>(parent, 0x24))) + base;
				at_s0111_c7f0<int>(out, 8 + 4 * k) = v;
				int span = (at_s0111_c7f0<int>(child, 0x10 + 8 * k) - at_s0111_c7f0<int>(child, 0x28 + 4 * k)) >> (at_s0111_c7f0<int>(child, 0x24));
				if (span >= 0xff)
					break;
			}
			--drop;
		}
	}
	at_s0111_c7f0<int>(child, 0x24) = at_s0111_c7f0<int>(parent, 0x24);
	at_s0111_c7f0<int>(child, 0x28) = at_s0111_c7f0<int>(parent, 0x28);
	at_s0111_c7f0<int>(child, 0x2c) = at_s0111_c7f0<int>(parent, 0x2c);
	at_s0111_c7f0<int>(child, 0x30) = at_s0111_c7f0<int>(parent, 0x30);
}

// ---- items of slice s0111c7f0 end

// @ 0x0111d560
int MoppCompiler::FUN_0111d560(MoppNode* node, MoppCell* build, MoppCell* in)
{
    const int level = in->level;
    if (node->flag04 != 0)
    {
        float limit = this->minCell;
        for (int i = 0; i < 3; ++i)
        {
            if (node->flag39 == 0)
                node->cells[i] = 1;
            const float width = node->span[i][1] - node->span[i][0];
            const float value = this->scan[i];
            if (width < value && value < limit)
            {
                const int quantized = scaleToInt2_s0111(this->sat, value);
                if (quantized * 0x80 >= (1 << level))
                    limit = value;
                else if (node->flag39 == 0)
                    node->cells[i] = 2;
            }
        }
        unsigned int span = hkMath::hkFloatToInt((0.9f * this->sat) * limit);
        int bits = 0;
        while (span != 0)
        {
            span >>= 1;
            ++bits;
        }
        return max2i_s0111(bits + 6, level);
    }
    else
    {
        if (node->flag39 == 0 && in->depth < this->maxDepth && this->hasSpareLevels(node, build, in))
            node->flag3c = 1;
        if (node->flag3c == 1)
        {
            char childInfo[20];
            this->subdivideChunk(build, in, childInfo);
        }

        MoppNode* children[2];
        int best[2];
        int limit;
        best[0] = -1;
        best[1] = -1;
        children[1] = node->childF0;
        limit = 0x7fffffff;
        children[0] = node->childEC;
        for (int i = 1; i >= 0; --i)
        {
            if (children[i] == 0)
                continue;
            MoppCell48 sub = *(const MoppCell48*)in;
            ((MoppCell*)&sub)->copyFrom(children[i]);
            ((MoppCell*)&sub)->setFromFloatBox(children[i], this->origin);
            ((MoppCell*)&sub)->depth = in->depth + 1;
            ((MoppCell*)&sub)->flag = 0;
            ((MoppCell*)&sub)->computeShift();
            best[i] = this->FUN_0111d560(children[i], in, (MoppCell*)&sub);
            limit = min2i_s0111(limit, ((MoppCell*)&sub)->level);
        }

        int value = min2i_s0111(level + 2, limit + 2);
        if (children[0] != 0)
        {
            if (node->flag39 != 0)
            {
                if (children[0]->flag39 == 0 && best[0] < value)
                    children[0]->flag3c = 1;
            }
            else if (best[0] < level)
                children[0]->flag3c = 1;
            if (children[0]->flag3c == 0)
                value = min2i_s0111(value, best[0]);
        }
        if (children[1] != 0)
        {
            if (node->flag39 != 0)
            {
                if (children[1]->flag39 == 0 && best[1] < value)
                    children[1]->flag3c = 1;
            }
            else if (best[1] < level)
                children[1]->flag3c = 1;
            if (children[1]->flag3c == 0)
                value = min2i_s0111(value, best[1]);
        }
        return value;
    }
}

// @ 0x0111d7f0
__declspec(noinline) void MoppCompiler::FUN_0111d7f0(MoppCell* src, MoppCell* above)
{
    const float* scan = this->scan;
    for (int i = 0; i < 3; ++i, ++scan)
    {
        float width = src->span[i].floatHi - src->span[i].floatLo;
        float limit = (float)(1 << above->cellShift) / this->sat;
        limit = max2_s0111(limit, this->minCell);
        float value = *scan;
        if (width < value)
            limit = min2_s0111(limit, value);
        int amount = scaleToInt2_s0111(this->sat, limit);
        const int lo = above->span[i].lo - amount;
        const int hi = above->span[i].hi + amount + 1;
        src->bounds[i] = lo;
        src->bounds[i + 3] = hi;
    }
}

// @ 0x0111d8e0
__declspec(noinline) void MoppCompiler::FUN_0111d8e0(int param_2, int param_3, int param_4, int param_5, int param_6)
{
    int   iVar1 = *(int*)((char*)this->writer + 0xc);
    char* iVar3 = (char*)(iVar1 - param_6);

    if (param_4 < 3)
    {
        int iVar2 = iVar1 - param_5;
        if ((iVar2 > 0 || (int)iVar3 > 0xf8) && iVar2 < 0x10000 && (int)iVar3 < 0x10000)
        {
            ((MoppCodeWriter*)this->writer)->putByte((int)iVar3 & 0xff);
            ((MoppCodeWriter*)this->writer)->putByte((int)iVar3 >> 8 & 0xff);
            ((MoppCodeWriter*)this->writer)->putByte(iVar2 & 0xff);
            ((MoppCodeWriter*)this->writer)->putByte(iVar2 >> 8 & 0xff);
            ((MoppCodeWriter*)this->writer)->putByte(param_2);
            ((MoppCodeWriter*)this->writer)->putByte(param_3);
            ((MoppCodeWriter*)this->writer)->putByte(param_4 + 0x23);
            return;
        }
        if (param_3 - param_2 == 1)
        {
            if ((int)iVar3 > 0xfb)
            {
                addJump(param_6);
                param_6 = *(int*)((char*)this->writer + 0xc);
            }
            addJump(param_5);
            ((MoppCodeWriter*)this->writer)->putByte(*(int*)((char*)this->writer + 0xc) - param_6);
            ((MoppCodeWriter*)this->writer)->putByte(param_2);
            ((MoppCodeWriter*)this->writer)->putByte(param_4 + 0x20);
            return;
        }
    }

    if ((int)iVar3 > 0xfb)
    {
        addJump(param_6);
        param_6 = *(int*)((char*)this->writer + 0xc);
    }
    addJump(param_5);
    ((MoppCodeWriter*)this->writer)->putByte(*(int*)((char*)this->writer + 0xc) - param_6);
    ((MoppCodeWriter*)this->writer)->putByte(param_2);
    ((MoppCodeWriter*)this->writer)->putByte(param_3);
    ((MoppCodeWriter*)this->writer)->putByte(param_4 + 0x10);
}

// @ 0x0111da50
__declspec(noinline) int MoppAssembler::FUN_0111da50(float* n)
{
    int r;
    if (n[0] > g_01488874)
    {
        r = 0;
        if (n[2] > g_01488874)
        {
            r = 5;
            if (n[1] > g_01488874)
                r = 9;
            else if (n[1] < g_013eb964)
                r = 11;
        }
        else if (n[2] < g_013eb964)
        {
            r = 6;
            if (n[1] > g_01488874)
                r = 10;
            else if (n[1] < g_013eb964)
                r = 12;
        }
        else
        {
            if (n[1] > g_01488874)
                r = 7;
            else if (n[1] < g_013eb964)
                r = 8;
        }
    }
    else if (n[1] > g_01488874)
    {
        r = 1;
        if (n[2] > g_01488874)
            r = 3;
        else if (n[2] < g_013eb964)
            r = 4;
    }
    else
        r = 2;
    return r;
}

static __forceinline int clampByte_s0111(int v) { return v <= 0 ? 0 : (v >= 0xff ? 0xff : v); }
static __forceinline void set4_s0111(hkVector4_s00b6_5b10& o, float x, float y, float z, float w = 0.0f) { o.x = x; o.y = y; o.z = z; o.w = w; }
static __forceinline void addMul4_s0111(hkVector4_s00b6_5b10& o, float s, const hkVector4_s00b6_5b10& v)
{
    const float x = s * v.x, y = s * v.y, z = s * v.z, w = s * v.w;
    o.x += x; o.y += y; o.z += z; o.w += w;
}

static __forceinline int floorToInt_s0111(double v) { return hkMath::hkFloatToInt(hkMath::hkFloor((float)v)); }
static __forceinline int toGrid_s0111(double plane, const float& origin, const float& scale)
{
    const float start = origin;
    const float factor = scale;
    return floorToInt_s0111((plane - start) * factor);
}

// @ 0x0111db80
void MoppCompiler::FUN_0111db80(MoppNode* node, MoppCell* build, int* outHi, int* outLo)
{
    const float* normal = node->normal;
    int numAxes = 0;
    int axis = 0;            // the last axis the plane's normal has a part along
    int numNegative = 0;
    for (int i = 0; i < 3; ++i)
    {
        const float part = normal[i];
        if (part != 0.0f)
        {
            ++numAxes;
            axis = i;
            if (part < 0.0f)
                ++numNegative;
        }
    }

    double planeMin = node->planeMin;
    double planeMax = node->planeMax;
    if (numAxes == 1)
    {
        int low = toGrid_s0111(planeMin, this->origin[axis], this->sat);
        int high = toGrid_s0111(planeMax, this->origin[axis], this->sat);
        low = (low - build->cellBase[axis]) >> build->cellShift;
        high = ((high - build->cellBase[axis]) >> build->cellShift) + 1;
        low = clampByte_s0111(low);
        high = clampByte_s0111(high);
        *outLo = low;
        *outHi = high;
        if (*outLo < 0)
            *outLo = 0;
        return;
    }

    double offset;
    {
        hkVector4_s00b6_5b10 base;
        base.x = (float)build->cellBase[0];
        base(1) = (float)build->cellBase[1];
        base(2) = (float)build->cellBase[2];
        hkVector4_s00b6_5b10 corner = *(const hkVector4_s00b6_5b10*)this->origin;
        const float cellSize = 1.0f / this->sat;
        corner.x += cellSize * base.x;
        corner.y += cellSize * base.y;
        corner.z += cellSize * base.z;
        offset = corner.x * normal[0] + (corner.y * normal[1] + corner.z * normal[2]);
    }
    const double cellScale = 1.0 / (1 << build->cellShift);
    planeMin = (planeMin - offset) * this->sat * cellScale;
    planeMax = (planeMax - offset) * this->sat * cellScale;

    double length = 1.0;
    double invLengthSquared = 1.0;
    if (numAxes == 2)
    {
        length = 1.4142135f;
        invLengthSquared = 0.5;
    }
    else if (numAxes == 3)
    {
        length = 1.7320508f;
        invLengthSquared = 1.0 / 3.0;
    }
    planeMin *= length;
    planeMax *= length;
    if (numNegative != 0)
    {
        const int shift = numNegative * 0xff;
        planeMin += shift;
        planeMax += shift;
    }
    int lowCell = hkMath::hkFloatToInt(hkMath::hkFloor((float)(invLengthSquared * planeMin)));
    int highCell = hkMath::hkFloatToInt(hkMath::hkFloor((float)(invLengthSquared * planeMax))) + 1;
    lowCell = clampByte_s0111(lowCell);
    highCell = clampByte_s0111(highCell);
    *outLo = lowCell;
    *outHi = highCell;
}

struct MoppVec4 { float v[4]; __forceinline void set(float x, float y, float z, float w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; } };
static __forceinline float moppMax(float a, float b) { return a > b ? a : b; }
// the bounds (minimum and maximum per axis) at +0x0c of the mediator's node
struct MoppNodeBounds { int pad[3]; float lo0, hi0, lo1, hi1, lo2, hi2; };

// @ 0x0111de80
void __stdcall FUN_0111de80(int param_1, int* param_2)
{
    const MoppNodeBounds& in = *(const MoppNodeBounds*)param_1;
    float* out = (float*)param_2;
    ((MoppVec4*)out)->set(in.lo0, in.lo1, in.lo2, 0.0f);
    float extent = 0.0f;
    extent = moppMax(extent, in.hi0 - in.lo0);
    extent = moppMax(extent, in.hi1 - in.lo1);
    extent = moppMax(extent, in.hi2 - in.lo2);
    out[3] = (254.0f / extent) * 65536.0f;
}

// @ 0x0111df20
void* MoppBuilder::FUN_0111df20(float* params, int param_3, int param_4)
{
    this->flags  = 1;
    this->vtable = (void*)g_14a60e8;
    this->f40 = 0.5f;
    this->f48 = 1.0f;
    this->i60 = 4;
    this->f44 = 0.2f;
    this->f50 = 0.2f;
    this->f54 = 0.2f;
    float& f58Ref = this->f58;
    float& f5cRef = this->f5c;
    f58Ref = 0.05f;
    f5cRef = 0.0f;

    g_moppBasis[0].v[0] = 1.0f;
    g_moppBasis[0].v[1] = 0.0f;
    g_moppBasis[0].v[2] = 0.0f;
    g_moppBasis[0].w    = 0.0f;
    g_moppBasis[1].v[0] = 0.0f;
    g_moppBasis[1].v[1] = 1.0f;
    g_moppBasis[1].v[2] = 0.0f;
    g_moppBasis[1].w    = 0.0f;
    g_moppBasis[2].v[0] = 0.0f;
    g_moppBasis[2].v[1] = 0.0f;
    g_moppBasis[2].v[2] = 1.0f;
    g_moppBasis[2].w    = 0.0f;
    g_moppBasis[0].u    = 0.0f;
    g_moppBasis[1].u    = 0.0f;
    g_moppBasis[2].u    = 0.0f;
    g_moppBasis[3].v[0] = 0.0f;
    g_moppBasis[3].v[1] = 1.0f;
    g_moppBasis[3].v[2] = 1.0f;
    g_moppBasis[3].w    = 0.0f;
    g_moppBasis[4].v[0] = 1.0f;
    g_moppBasis[4].v[1] = 0.0f;
    g_moppBasis[4].v[2] = 1.0f;
    g_moppBasis[4].w    = 0.0f;
    g_moppBasis[5].v[0] = 1.0f;
    g_moppBasis[5].v[1] = 1.0f;
    g_moppBasis[5].v[2] = 0.0f;
    g_moppBasis[5].w    = 0.0f;
    g_moppBasis[3].u    = 0.2f;
    g_moppBasis[4].u    = 0.2f;
    g_moppBasis[5].u    = 0.2f;
    g_moppBasis[6].v[0] = 0.0f;
    g_moppBasis[6].v[1] = 1.0f;
    g_moppBasis[6].v[2] = -1.0f;
    g_moppBasis[6].w    = 0.0f;
    g_moppBasis[7].v[0] = 1.0f;
    g_moppBasis[7].v[1] = 0.0f;
    g_moppBasis[7].v[2] = -1.0f;
    g_moppBasis[7].w    = 0.0f;
    g_moppBasis[8].v[0] = 1.0f;
    g_moppBasis[8].v[1] = -1.0f;
    g_moppBasis[8].v[2] = 0.0f;
    g_moppBasis[8].w    = 0.0f;
    g_moppBasis[6].u    = 0.25f;
    g_moppBasis[7].u    = 0.25f;
    g_moppBasis[8].u    = 0.25f;
    g_moppBasis[9].v[0] = 1.0f;
    g_moppBasis[9].v[1] = 1.0f;
    g_moppBasis[9].v[2] = 1.0f;
    g_moppBasis[9].w    = 0.0f;
    g_moppBasis[10].v[0] = 1.0f;
    g_moppBasis[10].v[1] = 1.0f;
    g_moppBasis[10].v[2] = -1.0f;
    g_moppBasis[10].w    = 0.0f;
    g_moppBasis[11].v[0] = 1.0f;
    g_moppBasis[11].v[1] = -1.0f;
    g_moppBasis[11].v[2] = -1.0f;
    g_moppBasis[11].w    = 0.0f;
    g_moppBasis[12].v[0] = 1.0f;
    g_moppBasis[12].v[1] = -1.0f;
    g_moppBasis[12].v[2] = -1.0f;
    g_moppBasis[12].w    = 0.0f;
    g_moppBasis[9].u     = 0.3f;
    g_moppBasis[10].u    = 0.32f;
    g_moppBasis[11].u    = 0.32f;
    g_moppBasis[12].u    = 0.34f;

    for (int i = 0; i < 13; i++)
    {
        MoppBasis* e = &g_moppBasis[i];
        float dot = e->v[0] * e->v[0] + e->v[1] * e->v[1] + e->v[2] * e->v[2];
        float scale;
        if (dot != 0.0f)
            scale = 1.0f / sqrtf(dot);
        else
            scale = 0.0f;

        e->v[0] *= scale;
        e->v[1] *= scale;
        e->v[2] *= scale;
        e->w    *= scale;
        int& index = (int&)e->index;
        index = i;
    }

    this->f40 = params[0];
    this->f44 = params[1];
    this->f48 = params[2];
    this->f50 = params[4];
    this->f54 = params[5];
    this->f58 = params[6];
    this->f5c = params[7];
    this->i60 = *(int*)&params[8];
    this->field10 = param_3;
    this->field08 = param_4;
    this->field0c = 0;
    return this;
}

// @ 0x0111ffc0
MoppChainNode* MoppCompiler_s0111_ffc0::buildNode(MoppChainNode* parent, const int* primList, int side, int depth)
{
    if (primList[1] == 1)
    {
        if (this->m_freeBCount == 0)
            this->m_ifaceA->allocateNodes(this->m_root, this, 0x800);
        return this->newNode(parent, primList);
    }

    if (this->m_freeACount == 0)
        this->m_ifaceA->allocateNodes(this->m_root, this, 0x800);

    MoppChainNode* node = this->m_freeA;
    this->m_freeA = node->m_parent;
    this->m_freeACount -= 1;
    node->reset();

    node->m_isLeaf = 0;
    node->m_fc4 = 1.0e6f;
    node->m_fbc = 1.0e10f;
    node->m_first = 0;
    node->m_last = 0;
    node->m_primCount = primList[1];
    node->m_parent = parent;

    if (parent == 0)
    {
        this->m_root = node;
    }
    else
    {
        if (side == 0)
            parent->m_first = node;
        else
            parent->m_last = node;
        node->m_bounds = parent->m_bounds;
    }

    void* lastPlane = 0;
    int childIdx[3];
    float faceDist[3];
    this->chooseSplitAxis(parent, childIdx, faceDist);

    int i;
    for (i = 0; i < 3; ++i)
    {
        int axis = childIdx[i];
        AxisEntry* entry = &this->m_entries[axis];
        if (faceDist[i] + entry->m_penalty > node->m_fc4)
            break;

        MoppChainNode::AxisRange* range = &node->m_bounds.m_axis[axis];
        this->m_ifaceB->addShape(entry, primList[0], primList[1], &range->m_lo, &range->m_hi);

        quickSort(primList[0], primList[1], Less());

        lastPlane = entry;
        this->processBuckets(node, entry, primList, &range->m_lo, depth);
    }
    for (; i < 3; ++i)
    {
        int axis = childIdx[i];
        MoppChainNode::AxisRange* range = &node->m_bounds.m_axis[axis];
        this->m_ifaceB->addShapeRange(&this->m_entries[axis], primList[0], primList[1], &range->m_lo, &range->m_hi);
    }

    for (int k = 3; k < this->m_numEntries; ++k)
    {
        AxisEntry* entry = &this->m_entries[k];
        if (entry->m_penalty > node->m_fc4)
            break;
        float range[2];
        this->m_ifaceB->addShape(entry, primList[0], primList[1], &range[0], &range[1]);
        quickSort(primList[0], primList[1], Less());
        lastPlane = entry;
        this->processBuckets(node, entry, primList, range, depth);
    }

    this->collectBounds(primList, node);

    if (lastPlane != node->m_iB8)
    {
        float dummyLo, dummyHi;
        this->m_ifaceB->addShape(node->m_iB8, primList[0], primList[1], &dummyLo, &dummyHi);
    }

    PrimList childB;
    PrimList childA;
    this->mergeBuckets(primList, node, depth, &childA, &childB);

    node->m_last = this->buildNode(node, &childB.m_first, 1, depth + 1);
    node->m_first = this->buildNode(node, &childA.m_first, 0, depth + 1);
    return node;
}

// globals this file uses, with the values the game starts with
MoppBasis g_moppBasis[13];  // 0x016e5ad0

// ---- migrated from slice s0111e2c0 (MOPP code writer / compiler helpers) ----
extern "C" char g_14a59b4[];   // 0x014a59b4  hkMoppCode vtable
extern "C" char g_14a6100[];   // 0x014a6100  code writer vtable
class hkMemory { public: static hkMemory* s_instance; };   // 0x016e4178
struct hkString { static void memCpy(void* dst, const void* src, int n); };   // 0x0107f440
struct hkMemory_s0111_e2c0
{
	virtual void* allocate(int nbytes, int cl);                            // slot 0
	virtual void deallocate(void* p);                                      // slot 1
	virtual void* alignedAllocate(int alignment, int nbytes, int cl);       // slot 2
	virtual void alignedDeallocate(void* p);                                // slot 3
	virtual void* allocateChunk(int nbytes, int cl);                        // slot 4
	virtual void deallocateChunk(void* p, int nbytes, int cl);              // slot 5
};
#define hkMemoryInst (*(hkMemory_s0111_e2c0**)&hkMemory::s_instance)
enum { HK_MEMORY_CLASS_MOPP = 0x25 };
template <class T> struct hkArray_s0111_e2c0
{
	T* m_data; int m_size; int m_capacityAndFlags;
};
struct hkMoppCode_s0111_e2c0
{
	uint32_t m_vtbl;             // +0
	uint16_t m_memSizeAndFlags;  // +4
	uint16_t m_refCount;         // +6
	uint32_t m_u08;              // +8
	uint32_t m_u0c;              // +0xc
	uint32_t m_info10;           // +0x10
	uint32_t m_info14;           // +0x14
	uint32_t m_info18;           // +0x18
	uint32_t m_info1c;           // +0x1c
	hkArray_s0111_e2c0<uint8_t> m_data;  // +0x20
	uint32_t m_pad2c;            // +0x2c
};
struct hkMoppCounter_01103670
{
	uint32_t m_vtbl;              // +0
	uint16_t m_memSizeAndFlags;   // +4
	uint16_t m_refCount;          // +6
	int32_t  m_capacity;          // +8
	int32_t  m_position;          // +0xc
	char*    m_buffer;            // +0x10

	hkMoppCounter_01103670* init(int nbytes);   // 0x0111eab0
	void __declspec(noinline) growBuffer();        // 0x0111eb20
	void putByte(int v);                       // 0x0111eb70
	void putByteSum(int a, int b);                 // 0x0111eba0
	void putBytePair(int a, int b);        // 0x0111ebd0
	void putU16(int sel, int32_t v);           // 0x0111ec30
	void putU24(int sel, int32_t v);           // 0x0111ecc0
	void putS24(int32_t v);                        // 0x0111ed80
	void putU32(int sel, uint32_t v);          // 0x0111ee10
	hkMoppCode_s0111_e2c0* getCode();              // 0x0111eef0
};
struct MoppNodeInfo_s0111          // member names guessed from buildSubTree
{
	uint8_t m_isAssembled;         // +0x00
	uint8_t m_isVisited;           // +0x01
	uint8_t m_pad02[2];
	uint8_t m_wantsSubdivision;    // +0x04
	uint8_t m_pad05[3];
	int8_t  m_cutTypes[3];         // +0x08
	uint8_t m_pad0b;
	int32_t m_lowest[3];           // +0x0c
	int32_t m_highest[3];          // +0x18
};
struct MoppChainNode_s0111_e2c0
{
	MoppChainNode_s0111_e2c0* m_parent;   // +0
	uint8_t  m_b04;                       // +4
	uint8_t  m_pad05[3];
	int32_t  m_level;                     // +8  (name guessed)
	float    m_key;                       // +0xc
	uint32_t m_copies[5];                 // +0x10..+0x24
	int32_t  m_i24;                       // +0x24
	int32_t  m_i28;                       // +0x28
	int32_t  m_nAxes;                     // +0x2c
	int32_t  m_pad30[2];                  // +0x30
	union
	{
		uint32_t m_scratch[32];           // +0x38..+0xb8
		MoppNodeInfo_s0111 m_info;        // +0x38
		struct                            // member names guessed from assembleNode
		{
			uint8_t m_isAssembled;        // +0x38
			uint8_t m_isVisited;          // +0x39
			uint8_t m_pad3a[2];
			uint8_t m_wantsSubdivision;   // +0x3c
			uint8_t m_pad3d[0x1f];
			int32_t m_codePosition;       // +0x5c  writer position after this node's code
		};
	};
	uint32_t m_iB8;                       // +0xb8
	float    m_fbc;                       // +0xbc
	uint32_t m_u_c0;                      // +0xc0
	float    m_fc4;                       // +0xc4
	uint8_t  m_padc8[0x24];               // +0xc8..+0xec
	MoppChainNode_s0111_e2c0* m_first;    // +0xec
	MoppChainNode_s0111_e2c0* m_last;     // +0xf0
	int32_t  m_primCount;                 // +0xf4
	void reset();                         // 0x0111efb0
};
struct MoppPriorityQueue
{
	int32_t m_count;                       // +0
	int32_t m_pad04;                       // +4
	MoppChainNode_s0111_e2c0** m_heap;     // +8
	MoppChainNode_s0111_e2c0* m_out;       // +0xc
	void insert(MoppChainNode_s0111_e2c0* elem);  // 0x0111f020
	void popAbove(float threshold);               // 0x0111f150
	__forceinline MoppChainNode_s0111_e2c0* at(int32_t i) { return i > m_count ? 0 : m_heap[i]; }
	__forceinline void trim(int32_t limit)
	{
		for (int32_t k = m_count - 1; k > limit; --k)
		{
			m_out = m_heap[k];
			m_heap[k] = 0;
			--m_count;
		}
	}
	__forceinline void clear()
	{
		for (int32_t k = m_count - 1; k > 0; --k)
			m_heap[k] = 0;
		m_out = 0;
		m_count = 0;
	}
};

// @ 0x0111eab0
hkMoppCounter_01103670* hkMoppCounter_01103670::init(int nbytes)
{
	this->m_refCount = 1;
	this->m_vtbl = (unsigned)g_14a6100;
	this->m_buffer = (char*)hkMemoryInst->allocate(nbytes, HK_MEMORY_CLASS_MOPP);
	this->m_capacity = nbytes;
	this->m_position = 0;
	return this;
}

// @ 0x0111eb20
void __declspec(noinline) hkMoppCounter_01103670::growBuffer()
{
	int n = this->m_capacity * 2;
	char* buf = (char*)hkMemoryInst->allocate(n, HK_MEMORY_CLASS_MOPP);
	hkString::memCpy(buf + this->m_capacity, this->m_buffer, this->m_capacity);
	this->m_capacity = this->m_capacity * 2;
	hkMemoryInst->deallocate(this->m_buffer);
	this->m_buffer = buf;
}

// @ 0x0111eb70
void __declspec(noinline) hkMoppCounter_01103670::putByte(int v)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = v;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111eba0
void __declspec(noinline) hkMoppCounter_01103670::putByteSum(int a, int b)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(b + a);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111ebd0
void __declspec(noinline) hkMoppCounter_01103670::putBytePair(int a, int b)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = b;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = a;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111ec30
void __declspec(noinline) hkMoppCounter_01103670::putU16(int sel, int32_t v)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)v;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 8);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = sel;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111ecc0
void __declspec(noinline) hkMoppCounter_01103670::putU24(int sel, int32_t v)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)v;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 8);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 16);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = sel;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111ed80
void __declspec(noinline) hkMoppCounter_01103670::putS24(int32_t v)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)v;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 8);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 16);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111ee10
void __declspec(noinline) hkMoppCounter_01103670::putU32(int sel, uint32_t v)
{
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)v;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 8);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 16);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = (uint8_t)(v >> 24);
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
	this->m_buffer[this->m_capacity - this->m_position - 1] = sel;
	if (++this->m_position >= this->m_capacity)
		this->growBuffer();
}

// @ 0x0111eef0
hkMoppCode_s0111_e2c0* hkMoppCounter_01103670::getCode()
{
	int used = this->m_position;
	hkMoppCode_s0111_e2c0* code = (hkMoppCode_s0111_e2c0*)hkMemoryInst->allocateChunk(sizeof(hkMoppCode_s0111_e2c0), HK_MEMORY_CLASS_MOPP);
	code->m_memSizeAndFlags = (uint16_t)sizeof(hkMoppCode_s0111_e2c0);
	code->m_refCount = 1;
	code->m_vtbl = (unsigned)g_14a59b4;
	hkArray_s0111_e2c0<uint8_t>& arr = code->m_data;
	arr.m_data = 0;
	arr.m_size = 0;
	arr.m_capacityAndFlags = (int)0x80000000;
	uint32_t* info = &code->m_info10;
	info[3] = 0;
	info[2] = 0;
	info[1] = 0;
	info[0] = 0;
	hkArray_s0111_e2c0<uint8_t>& data = code->m_data;
	if ((data.m_capacityAndFlags & 0x3fffffff) < used)
		hkArrayUtil_s0107::_reserveExactly(&data, used, 1);
	if ((data.m_capacityAndFlags & 0x3fffffff) < used)
	{
		int newCapacity = (data.m_capacityAndFlags & 0x3fffffff) * 2;
		if (used >= newCapacity)
			newCapacity = used;
		hkArrayUtil_s0107::_reserveExactly(&data, newCapacity, 1);
	}
	data.m_size = used;
	hkString::memCpy(data.m_data, (this->m_buffer - this->m_position) + this->m_capacity, used);
	hkMemoryInst->deallocate(this->m_buffer);
	this->m_capacity = used;
	this->m_position = 0;
	return code;
}

// @ 0x0111efb0
void MoppChainNode_s0111_e2c0::reset()
{
	for (int i = 0; i < 32; ++i)
		this->m_scratch[i] = 0;
}

// @ 0x0111f020
void MoppPriorityQueue::insert(MoppChainNode_s0111_e2c0* elem)
{
	float key = elem->m_key;
	int i = this->m_count - 1;
	while (i >= 0)
	{
		MoppChainNode_s0111_e2c0* p = this->m_heap[i];
		if (p == 0 || !(p->m_key < key))
			break;
		this->m_heap[i + 1] = p;
		--i;
	}
	this->m_heap[i + 1] = elem;
	++this->m_count;
}

// @ 0x0111f150
void MoppPriorityQueue::popAbove(float threshold)
{
	int i = this->m_count - 1;
	while (i >= 0)
	{
		if (this->m_heap[i] == 0 || !(this->m_heap[i]->m_key < threshold))
			break;
		this->m_out = this->m_heap[i];
		this->m_heap[i] = 0;
		--this->m_count;
		--i;
	}
}

// ---- MOPP compiler tree walk (slice s0111e2c0) ----
struct MoppChunk_s0111_e2c0
{
	union
	{
		int32_t m_w[0x18];
		struct                                                                       // member names guessed from assembleNode
		{
			int32_t m_level;                                                         // +0
			uint8_t m_isRetrying;                                                    // +4
			uint8_t m_pad05[3];
			int32_t m_pad08[11];
			int32_t m_terminalOffset;                                                // +0x34
		};
		struct                                                                       // names guessed from buildSubTree
		{
			int32_t m_pad00[3];
			int32_t m_extents[3][2];                                                 // +0x0c
			int32_t m_pad24[9];
			int32_t m_outerLow[3];                                                   // +0x48
			int32_t m_outerHigh[3];                                                  // +0x54
		};
	};
	__forceinline void snapBounds();                                                  // 0x0111ce00
	__forceinline void setFromFloatBox(MoppChainNode_s0111_e2c0* node, const float* xform);  // 0x0111d2b0
	__forceinline void computeShift();                                                // 0x0111d340
	__forceinline void copyFrom(const void* p);                                       // 0x0111cdb0
	__forceinline void setSplits(const MoppChainNode_s0111_e2c0& node)
	{
		m_w[0x0e] = node.m_i28 - node.m_i24;
		m_w[0x0f] = node.m_nAxes;
		for (int i = 0; i < node.m_nAxes; ++i)
		{
			m_w[0x10 + i] = node.m_pad30[i];
			m_w[0x11 + i] = node.m_pad30[i + 1] - node.m_pad30[i];
		}
	}
	__forceinline MoppChunk_s0111_e2c0* initFromParent(const MoppChunk_s0111_e2c0* parent, MoppChainNode_s0111_e2c0* box, const float* xform);  // 0x0111d3c0
};
struct MoppChunk48 { int32_t m_w[0x12]; };
#define MCW_s0111_e2c0(p, off) (*(int32_t*)((char*)(p) + (off)))
struct MoppCompilerVtable
{
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void v14(void* a, void* b);
};
struct MoppCompiler_s0111_e2c0
{
	uint32_t m_vtbl;                       // +0
	uint32_t m_pad04;                      // +4
	uint32_t m_pad08;                      // +8
	void*    m_p0c;                        // +0xc
	hkMoppCounter_01103670* m_writer;   // +0x10
	int32_t  m_i14;                        // +0x14
	int32_t  m_i18;                        // +0x18
	uint32_t m_pad1c;                      // +0x1c
	int32_t  m_i20;                        // +0x20
	int32_t  m_i24;                        // +0x24
	uint32_t m_pad28[2];                   // +0x28
	float    m_xform[12];                  // +0x30
	int32_t  m_i60;                        // +0x60

	void buildSubTree(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* parent, MoppChunk_s0111_e2c0* chunk);  // 0x0111e2c0
	void build(void* source, MoppChunk_s0111_e2c0* parent, MoppChunk_s0111_e2c0* root);                             // 0x0111e880
	int  assembleNode(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* parent, MoppChunk_s0111_e2c0* chunk);    // 0x0111e570

	__forceinline void func0111d7f0(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* chunk);
	__forceinline void subdivideChunk(MoppChunk_s0111_e2c0* a, void* b, void* out);
	__forceinline int  func0111da50(int a);
	__forceinline void func0111db80(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* chunk, int* a, int* b);
	__forceinline void markChainVisited(MoppChainNode_s0111_e2c0* node);
	__forceinline void releaseBuffers(MoppChainNode_s0111_e2c0* node);
	__forceinline void chooseLevelForProperty(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* a, MoppChunk_s0111_e2c0* b);
	__forceinline void addTerminal(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* a, MoppChunk_s0111_e2c0* b);
	__forceinline void addPropertiesIfNeeded(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* a, MoppChunk_s0111_e2c0* b);
	__forceinline void addDoubleCuts(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* b);
	__forceinline void addTerminalReoffset(int v);
	__forceinline void addFourBytes(void* p);
	__forceinline void func0111d8e0(int a, int b, int c, int d, int e);
	__forceinline void func0111d560(void* a, void* b, void* c);
};

// @ 0x0111e2c0
void MoppCompiler_s0111_e2c0::buildSubTree(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* parent, MoppChunk_s0111_e2c0* chunk)
{
	MoppNodeInfo_s0111& info = node->m_info;
	if (info.m_isAssembled)
		return;

	if (node->m_b04)
	{
		chunk->snapBounds();
		func0111d7f0(node, chunk);
		return;
	}

	char subdivision[20];
	if (info.m_wantsSubdivision == 1)
	{
		subdivideChunk(parent, chunk, subdivision);
	}
	chunk->snapBounds();
	const int direction = ((MoppAssembler*)this)->FUN_0111da50((float*)node->m_iB8);
	{
		int high;
		int low;
		func0111db80(node, chunk, &high, &low);
	}
	MoppChainNode_s0111_e2c0* last = node->m_last;
	MoppChainNode_s0111_e2c0* children[2];
	children[0] = last;
	children[1] = node->m_first;

	for (int axis = 0; axis < 3; ++axis)
	{
		hkMath::hkFloatToInt(m_xform[3] * m_xform[5]);
		info.m_lowest[axis] = 0;
		info.m_highest[axis] = 0x7fffffff;
	}

	for (int c = 0; c < 2; ++c)
	{
		MoppChainNode_s0111_e2c0* child = children[c];
		MoppNodeInfo_s0111& childInfo = child->m_info;
		if (child == 0)
			continue;

		MoppChunk_s0111_e2c0 childChunk;
		(MoppChunk48&)childChunk = *(const MoppChunk48*)chunk;
		childChunk.setSplits(*child);
		childChunk.setFromFloatBox(child, m_xform);
		childChunk.m_level = chunk->m_level + 1;
		childChunk.m_isRetrying = 0;
		childChunk.computeShift();
		buildSubTree(child, chunk, &childChunk);

		if (child == last)
		{
			if (direction <= 2)
				child->m_info.m_lowest[direction] = 0;
		}
		else
		{
			if (direction <= 2)
				child->m_info.m_highest[direction] = 0x7fffffff;
		}

		for (int axis = 0; axis < 3; ++axis)
		{
			const int cutType = childInfo.m_cutTypes[axis];
			if (cutType == 1)
			{
				if (childInfo.m_lowest[axis] <= chunk->m_outerLow[axis] && childInfo.m_highest[axis] >= chunk->m_outerHigh[axis])
				{
					info.m_cutTypes[axis] = (int8_t)max2i_s0111(1, info.m_cutTypes[axis]);
					childInfo.m_cutTypes[axis] = 0;
				}
			}
			else if (cutType == 2)
			{
				if (childInfo.m_lowest[axis] <= chunk->m_extents[axis][0] && childInfo.m_highest[axis] >= chunk->m_extents[axis][1])
				{
					info.m_cutTypes[axis] = 2;
					childInfo.m_cutTypes[axis] = 0;
				}
			}
			if (childInfo.m_cutTypes[axis] == 0)
			{
				info.m_lowest[axis] = max2i_s0111(info.m_lowest[axis], childInfo.m_lowest[axis]);
				info.m_highest[axis] = min2i_s0111(info.m_highest[axis], childInfo.m_highest[axis]);
			}
		}
	}
}

// @ 0x0111e570
int MoppCompiler_s0111_e2c0::assembleNode(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* parent, MoppChunk_s0111_e2c0* chunk)
{
	if (node->m_isAssembled != 0)
		return 3;

	if (chunk->m_level <= m_i14 && chunk->m_isRetrying == 0 && chunk->m_level % m_i60 == 0)
	{
		// assemble again with a lower level limit until the node is done or nothing more can be gained
		chunk->m_isRetrying = 1;
		int result = -1;
		int savedLimit = m_i14;
		while (node->m_isAssembled == 0)
		{
			int start = m_writer->m_position;
			MoppChunk48 attempt;
			memcpy(&attempt, chunk, sizeof(attempt));
			result = assembleNode(node, parent, (MoppChunk_s0111_e2c0*)&attempt);
			if (m_i24 > m_i20)
				break;
			if (start == m_writer->m_position)
			{
				if (m_i14 < 0)
					break;
				m_i14 -= m_i60;
			}
		}
		m_i14 = savedLimit;
		chunk->m_isRetrying = 0;
		return result;
	}

	if (node->m_b04 != 0)
	{
		markChainVisited(node);
		if (node->m_level < 0x16 || chunk->m_level > m_i14)
		{
			++m_i24;
			int start = m_writer->m_position;
			addTerminal(node, parent, chunk);
			addDoubleCuts(node, chunk);
			node->m_codePosition = m_writer->m_position;
			int end = m_writer->m_position;
			node->m_isAssembled = 1;
			return end - start;
		}
	}
	else
	{
		char subdivision[20];
		subdivision[0] = 0;
		if (node->m_wantsSubdivision == 1)
			subdivideChunk(parent, chunk, subdivision);
		chooseLevelForProperty(node, parent, chunk);
		int direction = func0111da50(node->m_iB8);
		int cutHi, cutLo;
		func0111db80(node, chunk, &cutHi, &cutLo);

		int lastPosition = -1;
		int lastSize = -1;
		MoppChunk48 child;

		MoppChainNode_s0111_e2c0* last = node->m_last;
		if (last != 0)
		{
			((MoppChunk_s0111_e2c0*)&child)->initFromParent(chunk, last, m_xform);
			lastSize = assembleNode(last, chunk, (MoppChunk_s0111_e2c0*)&child);
			if (lastSize >= 0)
			{
				lastPosition = last->m_codePosition;
				releaseBuffers(last);
			}
		}

		MoppChainNode_s0111_e2c0* first = node->m_first;
		if (first != 0)
		{
			((MoppChunk_s0111_e2c0*)&child)->initFromParent(chunk, first, m_xform);
			int firstSize = assembleNode(first, chunk, (MoppChunk_s0111_e2c0*)&child);
			if (firstSize >= 0)
			{
				int firstPosition = first->m_codePosition;
				releaseBuffers(first);
				if (lastSize >= 0 && ((MoppAssembler*)this)->needsExtraProperty(node, chunk->m_w))
				{
					markChainVisited(node);
					++m_i24;
					int start = m_writer->m_position;
					func0111d8e0(cutLo, cutHi, direction, firstPosition, lastPosition);
					int reoffset = chunk->m_terminalOffset - parent->m_terminalOffset;
					if (reoffset != 0)
						addTerminalReoffset(reoffset);
					addPropertiesIfNeeded(node, parent, chunk);
					addDoubleCuts(node, chunk);
					if (subdivision[0] != 0)
						addFourBytes(subdivision);
					node->m_codePosition = m_writer->m_position;
					node->m_isAssembled = 1;
					return (m_writer->m_position - start) + firstSize + lastSize;
				}
			}
		}
	}
	return -1;
}

// @ 0x0111e880
void MoppCompiler_s0111_e2c0::build(void* source, MoppChunk_s0111_e2c0* parent, MoppChunk_s0111_e2c0* root)
{
	this->m_p0c = parent;
	this->m_i20 = (int)(intptr_t)root;
	this->m_i24 = 0;
	((MoppCompilerVtable*)this)->v14(source, this->m_xform);
	if (source == 0)
		return;

	this->m_i14 = 0;
	uint32_t bits = MCW_s0111_e2c0(source, 0x28);
	if (bits != 0)
	{
		int c = 0;
		while (bits != 0) { bits >>= 1; ++c; }
		this->m_i14 = c;
	}
	this->m_i18 = this->m_i14 >> 1;
	this->m_i14 = (this->m_i14 / this->m_i60 + 2) * this->m_i60 - 1;

	MoppChunk48 boxA;
	MoppChunk_s0111_e2c0 boxB;
	MoppChunk_s0111_e2c0 boxC;
	MoppChunk_s0111_e2c0* pa = (MoppChunk_s0111_e2c0*)&boxA;

	pa->setFromFloatBox((MoppChainNode_s0111_e2c0*)source, this->m_xform);
	MCW_s0111_e2c0(&boxA, 0x24) = 0x10;
	MCW_s0111_e2c0(&boxA, 0x30) = 0;
	MCW_s0111_e2c0(&boxA, 0x2c) = 0;
	MCW_s0111_e2c0(&boxA, 0x28) = 0;
	MCW_s0111_e2c0(&boxA, 0x00) = -1;
	MCW_s0111_e2c0(&boxA, 0x34) = 0;
	*(uint8_t*)((char*)&boxA + 4) = 0;
	pa->copyFrom(source);
	pa->computeShift();

	memcpy(&boxC, &boxA, 0x48);
	boxC.copyFrom(source);
	boxC.setFromFloatBox((MoppChainNode_s0111_e2c0*)source, this->m_xform);
	MCW_s0111_e2c0(&boxC, 0x00) = MCW_s0111_e2c0(&boxA, 0x00) + 1;
	*(uint8_t*)((char*)&boxC + 4) = 0;
	boxC.computeShift();
	this->func0111d560(source, &boxA, &boxC);

	boxC.setFromFloatBox((MoppChainNode_s0111_e2c0*)source, this->m_xform);
	MCW_s0111_e2c0(&boxC, 0x24) = 0x10;
	MCW_s0111_e2c0(&boxC, 0x30) = 0;
	MCW_s0111_e2c0(&boxC, 0x2c) = 0;
	MCW_s0111_e2c0(&boxC, 0x28) = 0;
	MCW_s0111_e2c0(&boxC, 0x00) = -1;
	MCW_s0111_e2c0(&boxC, 0x34) = 0;
	*(uint8_t*)((char*)&boxC + 4) = 0;
	boxC.copyFrom(source);
	boxC.computeShift();

	memcpy(&boxB, &boxC, 0x48);
	boxB.copyFrom(source);
	boxB.setFromFloatBox((MoppChainNode_s0111_e2c0*)source, this->m_xform);
	MCW_s0111_e2c0(&boxB, 0x00) = MCW_s0111_e2c0(&boxC, 0x00) + 1;
	*(uint8_t*)((char*)&boxB + 4) = 0;
	boxB.computeShift();
	this->buildSubTree((MoppChainNode_s0111_e2c0*)source, &boxC, &boxB);

	memcpy(&boxC, &boxA, 0x48);
	boxC.copyFrom(source);
	boxC.setFromFloatBox((MoppChainNode_s0111_e2c0*)source, this->m_xform);
	MCW_s0111_e2c0(&boxC, 0x00) = MCW_s0111_e2c0(&boxA, 0x00) + 1;
	*(uint8_t*)((char*)&boxC + 4) = 0;
	boxC.computeShift();
	this->assembleNode((MoppChainNode_s0111_e2c0*)source, (MoppChunk_s0111_e2c0*)&boxA, &boxC);
}

// ---- migrated from slice s0111f260 (MOPP query object) ----
extern "C" char g_14a6108[];   // 0x014a6108  MoppQuery vtable
#define MCW_s0111_f260(p, off) (*(int32_t*)((char*)(p) + (off)))
struct __declspec(align(16)) MoppPrimRec
{
	uint32_t m_u0;
	uint32_t m_u4;
	float    m_key;                       // low end of the record's extent
	float    m_keyHi;                     // high end
	bool operator<(const MoppPrimRec& o) const { return m_key < o.m_key; }
};
struct MoppPrimArray
{
	MoppPrimRec* m_first;
	int32_t m_count;
	int32_t m_extra;
};
struct MoppAxisBlock { int32_t m_w[8]; };
struct MoppBucket
{
	int32_t      m_i00;
	int32_t*     m_p04;
	float        m_lo;                    // extent of the primitives along the plane
	float        m_hi;
	float        m_f10;
	int32_t      m_i14;
	int32_t      m_i18;
	float        m_f1c;
	float        m_f20;
	float*       m_p24;
	uint32_t     m_u28;                   // lowest and highest primitive id
	uint32_t     m_u2c;
	int32_t      m_i30;
	int32_t      m_i34;
	float        m_f38;
};
struct MoppBucketState
{
	int32_t m_pad00[3];
	float   m_fAxis0Lo;
	float   m_fAxis0Hi;
	float   m_fAxis1Lo;
	float   m_fAxis1Hi;
	float   m_fAxis2Lo;
	float   m_fAxis2Hi;
	int32_t m_pad24[0x25];
	float*  m_pPlane;
	float   m_fBC;
	float   m_fC0;
	float   m_fC4;
	int32_t m_tail[4];
};
struct MoppBucketOut
{
	MoppPrimRec* m_first;
	int32_t m_count;
	int32_t m_remain;
};
struct MoppSplitter
{
	virtual void slot0();
	virtual void slot1();
	virtual void slot2();
	virtual void slot3();
	virtual void getRangeCells(MoppAxisBlock* ctx, const MoppPrimRec* first, int32_t count, int32_t* lo, int32_t* hi);
	virtual void splitCells(void* ctx, uint32_t a, int32_t b, int32_t* lo, int32_t* hi);
	virtual void clipVector(const MoppPrimRec* rec, const float* plane, float d, int32_t arg, MoppPrimRec* out);
	virtual int getAxisCells(const MoppPrimRec* rec, int* out);
};
struct MoppProbe
{
	virtual void slot0();
	virtual void slot1();
	virtual float probeLo(MoppBucket* bucket);
	virtual float probeHi(MoppBucket* bucket);
	virtual void slot4();
	virtual void notify(void* node, void* range);
};
struct MoppSearchLimits_s0111        // member names guessed from pickBestNode / processBuckets
{
	int32_t m_pad00[2];
	int32_t m_maxQueued;       // +0x08
	int32_t m_searchRange;     // +0x0c
};
struct hkMoppCompiler_01103670
{
	uint32_t                      m_vtbl;
	uint16_t                      m_memSizeAndFlags;
	uint16_t                      m_refCount;
	const MoppSearchLimits_s0111* m_limits;
	MoppPriorityQueue* m_queue;
	MoppChainNode_s0111_e2c0*     m_allocList;
	int32_t                       m_nAlloc;
	MoppChainNode_s0111_e2c0*     m_freeList;
	int32_t                       m_nFree;
	MoppProbe*         m_probe;
	uint32_t                      m_pad24;
	MoppSplitter*      m_splitter;
	uint32_t                      m_pad2c;
	uint32_t                      m_pad30;
	MoppAxisBlock*     m_axisCtx;
	int32_t*                      m_p38;

	hkMoppCompiler_01103670* finalize();
	void freeNode(MoppChainNode_s0111_e2c0* node);
	int nodeCount();
	MoppChainNode_s0111_e2c0* newNode(MoppChainNode_s0111_e2c0* parent, MoppPrimArray* prims);
	void collectBounds(MoppPrimArray* prims, MoppChainNode_s0111_e2c0* node);
	void chooseSplitAxis(MoppChainNode_s0111_e2c0* node, int* order, float* score);
	void pickBestNode(int32_t idx, MoppBucketState* state, int32_t* best, MoppBucket* bucket, MoppPrimArray* prims);
	void bucketPass(int32_t mode, MoppBucketState* state, int32_t arg, int32_t* p3, int32_t* p4,
	                MoppPrimRec** p5, MoppPrimRec** p6, MoppPrimRec** p7, MoppPrimRec** p8);
	void splitBuckets(MoppPrimRec** p0, MoppPrimRec** p1, MoppPrimRec** p2,
	                  MoppPrimRec** p3, MoppPrimRec** p4, MoppPrimRec** p5, MoppBucketState* state);
	void mergeBuckets(MoppPrimArray* prims, MoppBucketState* state, int32_t arg,
	                  MoppBucketOut* outA, MoppBucketOut* outB);
	void processBuckets(MoppBucketState* state, float* plane, MoppPrimArray* prims, float* range, int32_t extra);
};
struct MoppLess { };
struct MoppRecWords { uint32_t w[4]; };

// @ 0x0111f9e0
MoppChainNode_s0111_e2c0* hkMoppCompiler_01103670::newNode(MoppChainNode_s0111_e2c0* parent, MoppPrimArray* prims)
{
	MoppChainNode_s0111_e2c0* node = m_freeList;
	m_freeList = (MoppChainNode_s0111_e2c0*)node->m_parent;
	m_nFree--;
	MoppChainNode_s0111_e2c0* ret = node;
	node->reset();
	uint8_t& flag = node->m_b04;
	flag = 1;
	node->m_parent = parent;
	node->m_iB8 = (uint32_t)prims->m_first;
	collectBounds(prims, node);
	for (int i = 0; i < 0x60; i += 0x20)
	{
		m_splitter->splitCells((char*)m_axisCtx + i, (uint32_t)prims->m_first, prims->m_count,
		                       (int32_t*)((char*)node + 0xc), (int32_t*)((char*)node + 0x10));
		node = (MoppChainNode_s0111_e2c0*)((char*)node + 8);
	}
	return ret;
}

// @ 0x0111fa90
int hkMoppCompiler_01103670::nodeCount()
{
	return m_nFree + m_nAlloc;
}

// @ 0x0111fbd0
hkMoppCompiler_01103670* hkMoppCompiler_01103670::finalize()
{
	m_refCount = 1;
	m_vtbl = (int)g_14a6108;
	m_allocList = 0;
	m_nAlloc = 0;
	m_freeList = 0;
	m_nFree = 0;
	m_limits = 0;
	m_queue = 0;
	return this;
}

// @ 0x0111fa60
void hkMoppCompiler_01103670::freeNode(MoppChainNode_s0111_e2c0* node)
{
	if (node)
	{
		if (node->m_b04)
		{
			node->m_parent = m_freeList;
			m_freeList = node;
			m_nFree++;
		}
		else
		{
			node->m_parent = m_allocList;
			m_allocList = node;
			m_nAlloc++;
		}
	}
}

// @ 0x0111faa0
void MoppSortRecs(MoppPrimRec* base, int lo, int hi, MoppLess less)
{
    do
    {
        int i = hi;
        int j = lo;
        __declspec(align(16)) MoppPrimRec pivot = base[(lo + hi) >> 1];
        do
        {
            while (base[j] < pivot)
                ++j;
            while (pivot < base[i])
                --i;
            if (i < j)
                break;
            if (i != j)
            {
                MoppPrimRec swapped = base[i];
                base[i] = base[j];
                base[j] = swapped;
            }
            --i;
            ++j;
        } while (j <= i);
        if (lo < i)
            MoppSortRecs(base, lo, i, less);
        if (j >= hi)
            return;
        lo = j;
    } while (true);
}

// cost of splitting along an axis that is not the longest one; loss is how much shorter it is, 0 to 1
static inline float splitPenalty(float loss) { return (loss * loss * loss * 16.0f) * 0.05f; }
// @ 0x0111f4c0
void hkMoppCompiler_01103670::chooseSplitAxis(MoppChainNode_s0111_e2c0* node, int* order, float* score)
{
	if (node != 0)
	{
		const MoppFloatBox::Extent* extent = ((const MoppFloatBox*)node)->m_axis;
		float best = 0.0f;
		float len[3];
		int axis = 0;
		len[0] = extent[0].m_hi - extent[0].m_lo;
		if ((MoppAxisBlock*)node->m_iB8 == m_axisCtx)
			len[0] = len[0] * 0.66f;
		if (len[0] > best)
		{
			axis = 0;
			best = len[0];
		}
		len[1] = extent[1].m_hi - extent[1].m_lo;
		if ((MoppAxisBlock*)node->m_iB8 == m_axisCtx + 1)
			len[1] = len[1] * 0.66f;
		if (len[1] > best)
		{
			axis = 1;
			best = len[1];
		}
		len[2] = extent[2].m_hi - extent[2].m_lo;
		if ((MoppAxisBlock*)node->m_iB8 == m_axisCtx + 2)
			len[2] = len[2] * 0.66f;
		if (len[2] > best)
		{
			axis = 2;
			best = len[2];
		}
		int a1 = (axis + 1) % 3;
		int a2 = (axis + 2) % 3;
		order[0] = axis;
		score[0] = 0.0f;
		if (len[a1] < len[a2])
		{
			order[1] = a2;
			score[1] = splitPenalty((best - len[a2]) / best);
			order[2] = a1;
			score[2] = splitPenalty((best - len[a1]) / best);
		}
		else
		{
			order[1] = a1;
			score[1] = splitPenalty((best - len[a1]) / best);
			order[2] = a2;
			score[2] = splitPenalty((best - len[a2]) / best);
		}
		return;
	}
	order[0] = 0;
	order[1] = 1;
	order[2] = 2;
	score[0] = 0;
	score[1] = 0;
	score[2] = 0;
}

// @ 0x0111f400
void hkMoppCompiler_01103670::collectBounds(MoppPrimArray* prims, MoppChainNode_s0111_e2c0* node)
{
	const uint32_t* cur = (const uint32_t*)prims->m_first;
	uint32_t low = *cur; uint32_t high = low;
	node->m_nAxes = 0;
	node->m_pad30[1] = 0;
	node->m_pad30[0] = -1;
	for (int i = prims->m_count - 1; i >= 0; i--, cur += 4)
	{
		if (*cur > high) high = *cur; if (*cur < low) low = *cur;
		int cells[1];
		const int nAxes = m_splitter->getAxisCells((const MoppPrimRec*)cur, cells);
		if (nAxes > node->m_nAxes)
			node->m_nAxes = nAxes;
		for (int ax = 0; ax < nAxes; ax++)
		{
			const uint32_t c = cells[ax]; if (c < MCW_s0111_f260(node, 0x30 + ax * 4)) MCW_s0111_f260(node, 0x30 + ax * 4) = c; if (c > MCW_s0111_f260(node, 0x34 + ax * 4)) MCW_s0111_f260(node, 0x34 + ax * 4) = c;
		}
	}
	MCW_s0111_f260(node, 0x08) = prims->m_count; node->m_i24 = low; node->m_i28 = high;
}

// @ 0x0111f670
void hkMoppCompiler_01103670::processBuckets(MoppBucketState* state, float* plane, MoppPrimArray* prims, float* range, int32_t extra)
{
	int32_t best = 0;
	int32_t limit = prims->m_extra;
	MoppBucket bucket;
	bucket.m_i00 = extra;
	bucket.m_p04 = m_p38;
	bucket.m_lo = range[0];
	bucket.m_hi = range[1];
	bucket.m_i18 = prims->m_count;
	bucket.m_f1c = 1.0f / (float)prims->m_count;
	bucket.m_p24 = plane;
	bucket.m_u28 = prims->m_first->m_u0;
	bucket.m_u2c = prims->m_first->m_u0;
	const float span = range[1] - range[0];
	if (span < 0.001f)
		bucket.m_f10 = 1.0f;
	else
		bucket.m_f10 = 1.0f / span;

	if (limit > m_limits->m_maxQueued)
		limit = m_limits->m_maxQueued;

	for (int32_t i = 0; i < prims->m_count; i++)
	{
		const MoppPrimRec& prim = prims->m_first[i];
		bucket.m_i14 = i;
		bucket.m_f20 = prim.m_key;
		bucket.m_u28 = min2u_s0111(bucket.m_u28, prim.m_u0);
		bucket.m_u2c = max2u_s0111(bucket.m_u2c, prim.m_u0);
		m_queue->popAbove(bucket.m_f20);
		m_queue->trim(limit);
		pickBestNode(i, state, &best, &bucket, prims);
	}
	m_queue->clear();
}

// @ 0x0111f260
void hkMoppCompiler_01103670::pickBestNode(int32_t idx, MoppBucketState* state, int32_t* best, MoppBucket* bucket, MoppPrimArray* prims)
{
	MoppProbe* probe = m_probe;
	int32_t half = m_limits->m_searchRange >> 1;
	float base = probe->probeLo(bucket);
	MoppPriorityQueue* q = m_queue;
	int32_t n = q->m_count;
	float bestKey = 1e7f;
	int32_t lo = 0;
	int32_t i = 0;
	bool doInsert = false;

	if (n == 0)
	{
		MoppChainNode_s0111_e2c0* node = q->m_out;
		if (node == 0)
			doInsert = true;
		else
			bucket->m_f38 = node->m_key;
	}
	else
	{
		if (!(base <= state->m_fC4))
			doInsert = true;
		else if (half <= 0)
		{
			i = n;
		}
		else
		{
			i = *best + half;
			if (i > n)
				i = n;
			lo = *best - half;
			if (lo < 0)
				lo = 0;
		}
	}

	if (!doInsert)
	{
		for (;;)
		{
			bucket->m_i30 = i;
			bucket->m_i34 = prims->m_count - idx + i;
			float cost = probe->probeHi(bucket) + base;
			if (cost < bestKey)
			{
				bestKey = cost;
				*best = i;
				if (cost < state->m_fC4)
				{
					state->m_fC4 = cost;
					state->m_pPlane = bucket->m_p24;
					state->m_fBC = bucket->m_f20;
					state->m_fC0 = bucket->m_f38;
					int32_t d = i - half;
					if (d < lo)
					{
						lo = d;
						if (d < 0)
							lo = 0;
					}
					probe->notify(bucket, state->m_tail);
				}
			}
			if (--i < lo)
				break;
			MoppChainNode_s0111_e2c0* node = (i > q->m_count) ? 0 : q->m_heap[i];
			bucket->m_f38 = node->m_key;
		}
		(*best)--;
	}
	m_queue->insert((MoppChainNode_s0111_e2c0*)(prims->m_first + idx));
}

// @ 0x0111f7e0
void hkMoppCompiler_01103670::bucketPass(int32_t mode, MoppBucketState* state, int32_t arg, int32_t* p3, int32_t* p4,
                                     MoppPrimRec** p5, MoppPrimRec** p6, MoppPrimRec** p7, MoppPrimRec** p8)
{
	MoppPrimRec tmpA;
	MoppPrimRec tmpB;
	switch (mode)
	{
	case 1:
		*p5 += 1;
		return;
	case 2:
		*p7 -= 1;
		*p6 -= 1;
		if (*p5 == *p7)
			return;
		{
			MoppPrimRec t = **p6;
			**p7 = **p5;
			**p5 = t;
		}
		return;
	case 3:
		(*p3)--;
		(*p4)++;
		*p7 -= 1;
		{
			float* plane = state->m_pPlane;
			float mid = (state->m_fC0 + state->m_fBC) * 0.5f;
			m_splitter->clipVector(*p5, plane, mid, arg, *p7);
			float neg[4];
			neg[0] = -plane[0];
			neg[1] = -plane[1];
			neg[2] = -plane[2];
			neg[3] = -plane[3];
			m_splitter->clipVector(*p5, neg, -mid, arg, *p5);
		}
		*p5 += 1;
		return;
	case 0:
		*p7 -= 1;
		*p8 -= 1;
		*p6 -= 1;
		tmpA = **p5;
		tmpB = **p6;
		**p7 = **p8;
		**p8 = tmpA;
		if (*p5 != *p6)
			**p5 = tmpB;
		return;
	}
}

// @ 0x0111fc30
inline void MoppQuickSort(MoppPrimRec* pArr, int n, MoppLess cmpLess)
{
	if (n > 1)
		MoppSortRecs(pArr, 0, n - 1, cmpLess);
}
void hkMoppCompiler_01103670::splitBuckets(MoppPrimRec** p0, MoppPrimRec** p1, MoppPrimRec** p2,
                                       MoppPrimRec** p3, MoppPrimRec** p4, MoppPrimRec** p5, MoppBucketState* state)
{
	int32_t nAxes = ((const int32_t*)state->m_pPlane)[5];
	int32_t axis = 0;
	float best = 0.0f;
	float len;

	if (nAxes != 0)
	{
		len = state->m_fAxis0Hi - state->m_fAxis0Lo;
		if (len > 0.0f)
			best = len;
	}
	if (nAxes != 1)
	{
		len = state->m_fAxis1Hi - state->m_fAxis1Lo;
		if (len > best)
		{
			axis = 1;
			best = len;
		}
	}
	if (nAxes != 2)
	{
		len = state->m_fAxis2Hi - state->m_fAxis2Lo;
		if (len > best)
			axis = 2;
	}

	MoppPrimRec* first = *p4;
	int32_t count = (int32_t)(*p5 - first);
	{
		int32_t cells[2];
		m_splitter->getRangeCells(m_axisCtx + axis, first, count, &cells[0], &cells[1]);
	}
	MoppQuickSort(*p4, count, MoppLess());

	bool aShort = (int32_t)(((char*)*p1 - (char*)*p0) & ~15) < (int32_t)(((char*)*p3 - (char*)*p2) & ~15);
	while (*p4 < *p5)
	{
		int32_t na = (int32_t)(*p1 - *p0);
		int32_t nb = (int32_t)(*p3 - *p2);
		if (aShort)
			nb *= 4;
		else
			na *= 4;
		if (na < nb)
		{
			MoppRecWords* end = (MoppRecWords*)(*p5 - 1);
			MoppRecWords tmpA = *end;
			*end = *(MoppRecWords*)*p4;
			MoppRecWords tmpB = *(MoppRecWords*)*p2;
			*(MoppRecWords*)*p1 = tmpA;
			*(MoppRecWords*)*p4 = tmpB;
			*p1 += 1;
			*p2 += 1;
			*p4 += 1;
			*p3 += 1;
			aShort = true;
		}
		else
		{
			*p3 += 1;
			*p4 += 1;
			aShort = false;
		}
	}
}

// @ 0x0111fe30
void hkMoppCompiler_01103670::mergeBuckets(MoppPrimArray* prims, MoppBucketState* state, int32_t arg,
                                       MoppBucketOut* outA, MoppBucketOut* outB)
{
	// bucketPass leaves [lowBegin, lowEnd) below the split, [highBegin, eitherBegin) above it
	// and [eitherBegin, eitherEnd) for records that fit on both sides
	int32_t extra = prims->m_extra;
	int32_t numClipped = 0;
	MoppPrimRec* lowBegin = prims->m_first;
	MoppPrimRec* lowEnd = prims->m_first + prims->m_count;
	MoppPrimRec* highBegin = prims->m_first + (prims->m_count + prims->m_extra);
	MoppPrimRec* eitherBegin = highBegin;
	MoppPrimRec* eitherEnd = highBegin;
	MoppPrimRec* cursor = prims->m_first;

	while (cursor < lowEnd)
	{
		int32_t mode = 0;
		if (cursor->m_key < state->m_fBC)
		{
			if (cursor->m_keyHi <= state->m_fC0)
				mode = 1;
			else
				mode = 3;
		}
		else if (cursor->m_keyHi > state->m_fC0)
			mode = 2;
		bucketPass(mode, state, arg, &extra, &numClipped, &cursor, &lowEnd, &highBegin, &eitherBegin);
	}

	MoppPrimRec* highEnd = eitherBegin;
	splitBuckets(&lowBegin, &lowEnd, &highBegin, &highEnd, &eitherBegin, &eitherEnd, state);

	outA->m_count = lowEnd - lowBegin;
	outA->m_remain = hkMath::hkFloatToInt((float)outA->m_count * (float)extra / (float)prims->m_count);
	outB->m_count = highEnd - highBegin;
	outB->m_remain = extra - outA->m_remain;
	outA->m_first = lowBegin;
	outB->m_first = lowEnd + outA->m_remain;
	if (outB->m_remain != 0)
	{
		MoppPrimRec* dst = outB->m_first;
		while (highBegin < highEnd)
			*dst++ = *highBegin++;
	}
}

// ---- forwarders: each stand-in spelling of a function defined above calls that definition ----
void hkGeomConvexHullBuilder_s0111_8f50::PlaneAndPoints::sort() { ((hkGeomConvexHullBuilder::PlaneAndPoints*)this)->sort(); }
void hkGeomConvexHullBuilder_s0111_9e00::PlaneAndPoints_s0111_9e00::sort() { ((hkGeomConvexHullBuilder::PlaneAndPoints*)this)->sort(); }
void hkGeomConvexHullBuilder_s0111_b170::getPlaneEquationZaxis(const hkVector4_s0111_b170& p0, const hkVector4_s0111_b170& p1, hkVector4_s0111_b170& plane)
{ hkGeomConvexHullBuilder_s0111_161b0::getPlaneEquationZaxis((const hkVector4_s0111_161b0&)p0, (const hkVector4_s0111_161b0&)p1, (hkVector4_s0111_161b0&)plane); }
void hkGeomConvexHullBuilder_s0111_b170::findWeightedNeighbours(const hkGeomConvexHullTolerances_s0111_b170& tolerances, hkGeomHull_s0111_b170& hull, const hkVector4_s0111_b170& normal, unsigned short lastVertex, const hkGeomEdge_s0111_b170* edge, const hkVector4_s0111_b170* a, const hkVector4_s0111_b170* b, hkArray_s0111_b170<hkGeomConvexHullBuilder_s0111_b170::WeightedNeighbour>& neighbours)
{ hkGeomConvexHullBuilder_s0111_ab80::findWeightedNeighbours((const hkGeomConvexHullTolerances_s0111_ab80&)tolerances, (hkGeomHull_s0111_ab80&)hull, (const hkVector4_s0111_ab80&)normal, lastVertex, (const hkGeomEdge_s0111_ab80*)edge, (const hkVector4_s0111_ab80*)a, (const hkVector4_s0111_ab80*)b, (hkArray_s0111_ab80<hkGeomConvexHullBuilder_s0111_ab80::WeightedNeighbour>&)neighbours); }
void hkGeomConvexHullBuilder_s0111_b170::findWrapping(hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, const hkArray_s0111_b170<hkGeomConvexHullBuilder_s0111_b170::WeightedLine>& lines, hkArray_s0111_b170<hkGeomConvexHullBuilder_s0111_b170::WrappingLine>& wrapping)
{ hkGeomConvexHullBuilder_s0111_ab80::findWrapping((hkGeomHull_s0111_ab80&)hullA, (hkGeomHull_s0111_ab80&)hullB, (const hkArray_s0111_ab80<hkGeomConvexHullBuilder_s0111_ab80::WeightedLine>&)lines, (hkArray_s0111_ab80<hkGeomConvexHullBuilder_s0111_ab80::WrappingLine>&)wrapping); }
void hkGeomConvexHullBuilder_s0111_b170::stitchHulls(hkGeomHull_s0111_b170& hullA, hkGeomHull_s0111_b170& hullB, hkArray_s0111_b170<hkGeomConvexHullBuilder_s0111_b170::WrappingLine>& wrapping, hkGeomHull_s0111_b170& mergedHull)
{ hkGeomConvexHullBuilder_s0111_9e00::stitchHulls((hkGeomHull_s0111_9e00&)hullA, (hkGeomHull_s0111_9e00&)hullB, (hkArray_s0111_9e00<hkGeomConvexHullBuilder_s0111_9e00::WrappingLine_s0111_9e00>&)wrapping, (hkGeomHull_s0111_9e00&)mergedHull); }
float hkGeomConvexHullBuilder_s0111_ab80::getAngleBetweenVertexAndPlane(const hkGeomConvexHullTolerances_s0111_ab80& tolerances, const hkVector4_s0111_ab80& vertex, const hkVector4_s0111_ab80& normal, const hkVector4_s0111_ab80& a, const hkVector4_s0111_ab80& b)
{ return hkGeomConvexHullBuilder_s0111_161b0::getAngleBetweenVertexAndPlane((const hkGeomConvexHullTolerances_s0111_161b0&)tolerances, (const hkVector4_s0111_161b0&)vertex, (const hkVector4_s0111_161b0&)normal, (const hkVector4_s0111_161b0&)a, (const hkVector4_s0111_161b0&)b); }
void hkGeomConvexHullBuilder_s0111_ab80::removeCoPlanarNeighbours(const hkGeomConvexHullTolerances_s0111_ab80& tolerances, hkGeomHull_s0111_ab80& hull, const hkVector4_s0111_ab80& normal, const hkGeomEdge_s0111_ab80* edge, const hkVector4_s0111_ab80* a, const hkVector4_s0111_ab80* b, hkArray_s0111_ab80<hkGeomConvexHullBuilder_s0111_ab80::WeightedNeighbour>& neighbours)
{ hkGeomConvexHullBuilder_s0111_9e00::removeCoPlanarNeighbours((const hkGeomConvexHullTolerances_s0111_9e00&)tolerances, (hkGeomHull_s0111_9e00&)hull, (const hkVector4_s0111_9e00&)normal, (const hkGeomEdge_s0111_9e00*)edge, (const hkVector4_s0111_9e00*)a, (const hkVector4_s0111_9e00*)b, (hkArray_s0111_9e00<hkGeomConvexHullBuilder_s0111_9e00::WeightedNeighbour_s0111_9e00>&)neighbours); }
void hkGeomConvexHullBuilder_s0111_9e00::calculateNewNeighbours(const hkVector4_s0111_9e00* vertices, const hkGeomConvexHullTolerances_s0111_9e00& tolerances, float tolerance, const hkVector4_s0111_9e00& normal, const hkGeomEdge_s0111_9e00* edge, const hkVector4_s0111_9e00* a, const hkVector4_s0111_9e00* b, hkArray_s0111_9e00<hkGeomConvexHullBuilder_s0111_9e00::WeightedNeighbour_s0111_9e00>& neighbours)
{ hkGeomConvexHullBuilder_s0111_17140::calculateNewNeighbours((const hkVector4_s0111_17140*)vertices, (const hkGeomConvexHullTolerances_s0111_17140&)tolerances, tolerance, (const hkVector4_s0111_17140&)normal, (const hkGeomEdge_s0111_17140*)edge, *(const hkVector4_s0111_17140*)a, *(const hkVector4_s0111_17140*)b, (hkArray_s0111_17140<hkGeomConvexHullBuilder_s0111_17140::WeightedNeighbour_s0111_17140>&)neighbours); }
float hkGeomConvexHullBuilder_s0111_17140::getAngleBetweenVertexAndPlane_s0111_17140(const hkGeomConvexHullTolerances_s0111_17140& tolerances, const hkVector4_s0111_17140& vertex, const hkVector4_s0111_17140& a, const hkVector4_s0111_17140& b, const hkVector4_s0111_17140& c)
{ return hkGeomConvexHullBuilder_s0111_161b0::getAngleBetweenVertexAndPlane((const hkGeomConvexHullTolerances_s0111_161b0&)tolerances, (const hkVector4_s0111_161b0&)vertex, (const hkVector4_s0111_161b0&)a, (const hkVector4_s0111_161b0&)b, (const hkVector4_s0111_161b0&)c); }
hkBool_s0111_8f50 hkGeomConvexHullBuilder_s0111_9e00::buildPlaneEquationsFull(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull, const hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices, hkVector4_s0111_9e00& planarNormal, hkBool_s0111_8f50& planarHullFound, hkArray_s0111_9e00<hkVector4_s0111_9e00>& planeEquations, hkArray_s0111_9e00<hkGeomConvexHullBuilder_s0111_9e00::PlaneAndPoints_s0111_9e00>& planesAndPoints)
{ return hkGeomConvexHullBuilder_s0111_8f50::buildPlaneEquations((const hkGeomConvexHullTolerances_s0111_8f50&)tolerances, (hkGeomHull_s0111_8f50&)hull, (const hkArray_s0111_8f50<hkVector4_s0111_8f50>&)usedVertices, (hkVector4_s0111_8f50&)planarNormal, (hkBool_s0111_8f50&)planarHullFound, (hkArray_s0111_8f50<hkVector4_s0111_8f50>&)planeEquations, (hkArray_s0111_8f50<hkGeomConvexHullBuilder_s0111_8f50::PlaneAndPoints>&)planesAndPoints); }
void hkGeomConvexHullBuilder_s0111_8f50::generateHullFromPlanarPoints(const hkVector4_s0111_8f50& normal, const hkVector4_s0111_8f50* points, int numPoints, hkArray_s0111_8f50<hkVector4_s0111_8f50>& usedPoints, hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations)
{ hkGeomConvexHullBuilder_s0111_7840::generateHullFromPlanarPoints((const hkVector4_s0111_7840&)normal, (const hkVector4_s0111_7840*)points, numPoints, (hkArray<hkVector4_s0111_7840>&)usedPoints, (hkArray<hkVector4_s0111_7840>&)planeEquations); }
void hkGeomHull_s0111_b170::initializeWithLine(int a, int b) { ((hkGeomHull_s0111_bc80*)this)->initializeWithLine(a, b); }
void recentreVertices(hkArray_s0111_bc80<hkVector4_s0111_bc80>* verts, hkVector4_s0111_bc80* extents, hkVector4_s0111_bc80* center)
{ recentreVertices((hkArrayVector4*)verts, (hkVector4_s0111_5400*)extents, (hkVector4_s0111_5400*)center); }
void removeUnusedVertices(hkGeomHull_s0111_bc80& hull, hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts)
{ hkGeomConvexHullBuilder_s0111_9e00::removeUnusedVertices((hkGeomHull_s0111_9e00&)hull, (hkArray_s0111_9e00<hkVector4_s0111_9e00>&)verts); }
void removeFlaggedVertices(hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts) { hkGeomConvexHullBuilder_s0111_7840::removeFlaggedVertices((hkArray<hkVector4_s0111_7840>&)verts); }
void removeCollinearVertices(hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, float tolerance) { hkGeomConvexHullBuilder_s0111_7840::removeCollinearVertices((hkArray<hkVector4_s0111_7840>&)verts, tolerance); }
void weldXsortedVertices(float tolerance, hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, int& outCount)
{ hkGeomConvexHullBuilder_s0111_8f50::weldXsortedVertices(tolerance, (hkArray_s0111_8f50<hkVector4_s0111_8f50>&)verts, outCount); }
void markRedundantVertices(hkGeomHull_s0111_bc80& hull, int first, int last, const hkGeomConvexHullTolerances_s0111_bc80& tolerances, hkBool_s0111_bc80& changed)
{ markRedundantVertices((hkGeomHull&)hull, first, last, (const hkGeomConvexHullTolerances&)tolerances, (hkBool_s0111_87d0&)changed); }
int mergeHulls(const hkGeomConvexHullTolerances_s0111_bc80& tolerances, hkGeomHull_s0111_bc80& a, hkGeomHull_s0111_bc80& b, hkGeomHull_s0111_bc80& out)
{ return hkGeomConvexHullBuilder_s0111_b170::mergeHulls((const hkGeomConvexHullTolerances_s0111_b170&)tolerances, (hkGeomHull_s0111_b170&)a, (hkGeomHull_s0111_b170&)b, (hkGeomHull_s0111_b170&)out); }
hkBool_s0111_bc80 buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_bc80& tolerances, hkGeomHull_s0111_bc80& hull, const hkArray_s0111_bc80<hkVector4_s0111_bc80>& usedVertices, hkVector4_s0111_bc80& planarNormal, hkBool_s0111_bc80& planarHullFound,
	hkArray_s0111_bc80<hkVector4_s0111_bc80>& planeEquations, hkArray_s0111_bc80<PlaneAndPoints_s0111_bc80>& planesAndPoints)
{
	hkBool_s0111_8f50 found = hkGeomConvexHullBuilder_s0111_8f50::buildPlaneEquations((const hkGeomConvexHullTolerances_s0111_8f50&)tolerances, (hkGeomHull_s0111_8f50&)hull, (const hkArray_s0111_8f50<hkVector4_s0111_8f50>&)usedVertices,
		(hkVector4_s0111_8f50&)planarNormal, (hkBool_s0111_8f50&)planarHullFound, (hkArray_s0111_8f50<hkVector4_s0111_8f50>&)planeEquations, (hkArray_s0111_8f50<hkGeomConvexHullBuilder_s0111_8f50::PlaneAndPoints>&)planesAndPoints);
	return (hkBool_s0111_bc80&)found;
}
void generateHullFromPlanarPoints(const hkVector4_s0111_bc80& plane, const hkVector4_s0111_bc80* points, int numPoints, hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, hkArray_s0111_bc80<hkVector4_s0111_bc80>& out)
{ hkGeomConvexHullBuilder_s0111_7840::generateHullFromPlanarPoints((const hkVector4_s0111_7840&)plane, (const hkVector4_s0111_7840*)points, numPoints, (hkArray<hkVector4_s0111_7840>&)verts, (hkArray<hkVector4_s0111_7840>&)out); }
void hkGeomConvexHullBuilder_s0111_bc80::convertFromUnitCube(hkArray_s0111_bc80<hkVector4_s0111_bc80>& verts, hkVector4_s0111_bc80& scale, hkVector4_s0111_bc80& translation)
{ hkGeomConvexHullBuilder::convertFromUnitCube((hkArrayVector4&)verts, (hkVector4_s0111_5400&)scale, (hkVector4_s0111_5400&)translation); }

void MoppCodeBuffer::addByte(int b) { ((hkMoppCounter_01103670*)this)->putByte(b); }
void MoppCodeBuffer::addByteSum(int op, int v) { ((hkMoppCounter_01103670*)this)->putByteSum(op, v); }
void MoppCodeBuffer::addOp8(int op, int v) { ((hkMoppCounter_01103670*)this)->putBytePair(op, v); }
void MoppCodeBuffer::addOp16(int op, int v) { ((hkMoppCounter_01103670*)this)->putU16(op, v); }
void MoppCodeBuffer::addOp24(int op, int v) { ((hkMoppCounter_01103670*)this)->putU24(op, v); }
void MoppCodeBuffer::addBytes24(int v) { ((hkMoppCounter_01103670*)this)->putS24(v); }
void MoppCodeBuffer::addOp32(int op, int v) { ((hkMoppCounter_01103670*)this)->putU32(op, v); }
void MoppChainNode::reset() { ((MoppChainNode_s0111_e2c0*)this)->reset(); }
void MoppCell::copyFrom(MoppNode* child) { ((MoppChunk_s0111_c7f0*)this)->copyFrom(child); }
void MoppCell::setFromFloatBox(MoppNode* child, float* origin) { ((MoppChunk_s0111_c7f0*)this)->setFromFloatBox(child, origin); }
void MoppCell::computeShift() { ((MoppChunk_s0111_c7f0*)this)->computeShift(); }
void MoppCompiler::addJump(int a) { ((MoppAssembler*)this)->addJump(a); }
bool MoppCompiler::hasSpareLevels(MoppNode* node, MoppCell* build, MoppCell* in)
{ return ((MoppAssembler*)this)->hasSpareLevels(node, build, in); }
void MoppCompiler::subdivideChunk(MoppCell* build, MoppCell* in, char* out) { ((MoppAssembler*)this)->subdivideChunk(build, in, out); }

void MoppChunk_s0111_e2c0::snapBounds() { ((MoppChunk_s0111_c7f0*)this)->snapBounds(); }
void MoppChunk_s0111_e2c0::setFromFloatBox(MoppChainNode_s0111_e2c0* node, const float* xform) { ((MoppChunk_s0111_c7f0*)this)->setFromFloatBox(node, xform); }
void MoppChunk_s0111_e2c0::computeShift() { ((MoppChunk_s0111_c7f0*)this)->computeShift(); }
void MoppChunk_s0111_e2c0::copyFrom(const void* p) { ((MoppChunk_s0111_c7f0*)this)->copyFrom(p); }
MoppChunk_s0111_e2c0* MoppChunk_s0111_e2c0::initFromParent(const MoppChunk_s0111_e2c0* parent, MoppChainNode_s0111_e2c0* box, const float* xform)
{ return (MoppChunk_s0111_e2c0*)((MoppChunk_s0111_c7f0*)this)->initFromParent((const MoppChunk_s0111_c7f0*)parent, box, xform); }
void MoppCompiler_s0111_e2c0::subdivideChunk(MoppChunk_s0111_e2c0* a, void* b, void* out) { ((MoppAssembler*)this)->subdivideChunk(a, b, out); }
void MoppCompiler_s0111_e2c0::markChainVisited(MoppChainNode_s0111_e2c0* node) { ((MoppAssembler*)this)->markChainVisited(node); }
void MoppCompiler_s0111_e2c0::releaseBuffers(MoppChainNode_s0111_e2c0* node) { ((MoppContextOwner*)this)->releaseBuffers(node); }
void MoppCompiler_s0111_e2c0::chooseLevelForProperty(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* a, MoppChunk_s0111_e2c0* b) { ((MoppAssembler*)this)->chooseLevelForProperty(node, a, b); }
void MoppCompiler_s0111_e2c0::addTerminal(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* a, MoppChunk_s0111_e2c0* b) { ((MoppAssembler*)this)->addTerminal(node, a, b); }
void MoppCompiler_s0111_e2c0::addPropertiesIfNeeded(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* a, MoppChunk_s0111_e2c0* b) { ((MoppAssembler*)this)->addPropertiesIfNeeded((const int*)node, a, b); }
void MoppCompiler_s0111_e2c0::addDoubleCuts(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* b) { ((MoppAssembler*)this)->addDoubleCuts(node, b); }
void MoppCompiler_s0111_e2c0::addTerminalReoffset(int v) { ((MoppAssembler*)this)->addTerminalReoffset(v); }
void MoppCompiler_s0111_e2c0::addFourBytes(void* p) { ((MoppAssembler*)this)->addFourBytes(p); }
void MoppCompiler_s0111_e2c0::func0111d7f0(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* chunk) { ((MoppCompiler*)this)->FUN_0111d7f0((MoppCell*)node, (MoppCell*)chunk); }
int MoppCompiler_s0111_e2c0::func0111da50(int a) { return ((MoppAssembler*)this)->FUN_0111da50((float*)a); }
void MoppCompiler_s0111_e2c0::func0111db80(MoppChainNode_s0111_e2c0* node, MoppChunk_s0111_e2c0* chunk, int* a, int* b) { ((MoppCompiler*)this)->FUN_0111db80((MoppNode*)node, (MoppCell*)chunk, a, b); }
void MoppCompiler_s0111_e2c0::func0111d8e0(int a, int b, int c, int d, int e) { ((MoppCompiler*)this)->FUN_0111d8e0(a, b, c, d, e); }
void MoppCompiler_s0111_e2c0::func0111d560(void* a, void* b, void* c) { ((MoppCompiler*)this)->FUN_0111d560((MoppNode*)a, (MoppCell*)b, (MoppCell*)c); }

MoppChainNode* MoppCompiler_s0111_ffc0::newNode(MoppChainNode* parent, const int* primList)
{ return (MoppChainNode*)((hkMoppCompiler_01103670*)this)->newNode((MoppChainNode_s0111_e2c0*)parent, (MoppPrimArray*)primList); }
void MoppCompiler_s0111_ffc0::chooseSplitAxis(MoppChainNode* node, int* outIdx, float* outDist) { ((hkMoppCompiler_01103670*)this)->chooseSplitAxis((MoppChainNode_s0111_e2c0*)node, outIdx, outDist); }
void MoppCompiler_s0111_ffc0::processBuckets(MoppChainNode* node, void* entry, const int* primList, float* a, int b)
{ ((hkMoppCompiler_01103670*)this)->processBuckets((MoppBucketState*)node, (float*)entry, (MoppPrimArray*)primList, a, b); }
void MoppCompiler_s0111_ffc0::collectBounds(const int* primList, MoppChainNode* node) { ((hkMoppCompiler_01103670*)this)->collectBounds((MoppPrimArray*)primList, (MoppChainNode_s0111_e2c0*)node); }
void MoppCompiler_s0111_ffc0::mergeBuckets(const int* primList, MoppChainNode* node, int depth, PrimList* outA, PrimList* outB)
{ ((hkMoppCompiler_01103670*)this)->mergeBuckets((MoppPrimArray*)primList, (MoppBucketState*)node, depth, (MoppBucketOut*)outA, (MoppBucketOut*)outB); }
void hkFun_0111faa0(int first, int a, int b, MoppCompiler_s0111_ffc0::Less less)
{ MoppSortRecs((MoppPrimRec*)first, a, b, *(MoppLess*)&less); }
void MoppCodeWriter::putByte(int b) { ((hkMoppCounter_01103670*)this)->putByte(b); }
