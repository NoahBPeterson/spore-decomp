// Functions near 0x010ec0a0 whose own source file is not known yet.
#include "types.h"
#include <new>

typedef unsigned char  hkUchar;
typedef unsigned short hkUint16;
typedef unsigned int   hkUint32;

class __declspec(align(16)) hkVector4 { public: float x, y, z, w; };
class hkTransform
{ public:
    hkVector4 m_col0, m_col1, m_col2, m_translation;   // 0x40 bytes
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);   // 0x010810f0: this = inverse(a) * b
};

class hkConvexShape
{ public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void convertVertexIdsToVertices(const hkUint16* ids, int numIds, hkVector4* verticesOut) const;   // slot 10
    hkUint32 m_pad[2];
    float    m_radius;                                  // +0xc
};

class hkCdBody
{ public:
    const hkConvexShape* m_shape;                       // +0x0
    hkUint32             m_shapeKey;                    // +0x4
    const hkTransform*   m_motion;                      // +0x8
    const hkCdBody*      m_parent;                      // +0xc
};

struct hkCollisionQualityInfo
{
    float m_keepContact;                                // +0x0
    float m_create4dContact;                            // +0x4
    float m_createContact;                              // +0x8
};
struct hkProcessCollisionInput
{
    void*  m_dispatcher;                                // +0x0
    void*  m_filter;                                    // +0x4
    float  m_tolerance;                                 // +0x8
    hkUint32 m_pad[0x0d - 3];
    const hkCollisionQualityInfo* m_collisionQualityInfo;   // +0x28 (pad up to it)
};

struct hkProcessCdPoint { hkVector4 m_position; hkVector4 m_separatingNormal; hkUint16 m_id; hkUint16 m_pad[7]; };   // 0x30

class hkContactMgr
{ public:
    virtual void v0();
    virtual void v1();
    virtual hkUint16 addContactPoint(const hkCdBody* a, const hkCdBody* b, const hkProcessCollisionInput* in,
                                     hkProcessCdPoint* cp);   // +0x8
};

struct PotentialInfo
{
    void*              m_firstFreePotentialContact;     // +0x0
    hkProcessCdPoint** m_firstFreeRepresentativeContact;// +0x4
};
struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;          // +0x0
    hkUint32          m_pad[0xc0f];
    PotentialInfo*    m_potentialContacts;              // +0x3040
};

struct hkGskCache
{
    hkUint16    m_vertices[4];                          // +0x0
    signed char m_dimA, m_dimB, m_maxDimA, m_maxDimB;   // +0x8
};

struct hkGskManifold
{
    hkUchar  m_numVertsA;                               // +0
    hkUchar  m_numVertsB;                               // +1
    hkUchar  m_numContactPoints;                        // +2
    hkUchar  m_pad;
    struct ContactPoint { hkUchar m_dimA, m_dimB; hkUint16 m_id; hkUint32 m_allVerts; } m_contactPoints[4];
};

static __forceinline void setTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& b)
{
    const float x = b.x, y = b.y, z = b.z;
    out.x = t.m_col0.x * x + (t.m_col1.x * y + t.m_col2.x * z) + t.m_translation.x;
    out.y = t.m_col0.y * x + (t.m_col1.y * y + t.m_col2.y * z) + t.m_translation.y;
    out.z = t.m_col0.z * x + (t.m_col1.z * y + t.m_col2.z * z) + t.m_translation.z;
    out.w = 0.0f;
}

static __forceinline void transformPoints(const hkTransform& t, hkVector4* v, int n)
{
    const hkTransform unaliased = t;
    for (int i = 0; i < n; i++)
        setTransformedPos(v[i], unaliased, v[i]);
}

struct hkCollisionInput;

class hkVector4NoAlign { public: float x, y, z, w; };

struct hkGskfAgentBase
{
    virtual ~hkGskfAgentBase();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
    virtual void cleanup();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void removePoint(hkUint16 id);
    virtual void commitPotential(hkUint16 id);
    virtual void createZombie(hkUint16 id);

    hkGskfAgentBase(const hkCdBody& bodyA, const hkCdBody& bodyB, hkContactMgr* mgr);   // 0x010ed2a0

    hkUint16        m_memSizeAndFlags;                  // +4
    short           m_referenceCount;                   // +6
    hkContactMgr*   m_contactMgr;                       // +8
    hkGskCache      m_cache;                            // +0xc
    float           m_timeOfSeparatingNormal;           // +0x18
    float           m_allowedPenetration;               // +0x1c
    hkVector4NoAlign m_separatingNormal;                // +0x20 (w = distance)
    union
    {
        hkGskManifold m_manifold;                       // +0x30
        hkUint32      m_manifoldDword;                  // +0x30, zeroed by the constructor
    };
};

struct hkGskfAgent : public hkGskfAgentBase
{
    hkGskfAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, hkContactMgr* mgr);      // 0x010ec660
    virtual void cleanup();                                                             // 0x010ec590
    virtual void removePoint(hkUint16 id);                                              // 0x010ec5b0
    virtual void commitPotential(hkUint16 id);                                          // 0x010ec5f0
    virtual void createZombie(hkUint16 id);                                             // 0x010ec630

    static hkGskfAgent* createGskfAgent(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                        const hkCollisionInput& input, hkContactMgr* mgr);   // 0x010ec690

    void processCollisionNoTim(const hkCdBody& bodyA, const hkCdBody& bodyB,
                               const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);   // 0x010ec700
};

#define HK_REAL_MAX 3.40282e+38f

class hkBool
{
public:
    hkBool() {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};

struct hkCollisionInput
{
    void*   m_dispatcher;                 // +0x00
    void*   m_filter;                     // +0x04
    float   m_tolerance;                  // +0x08
    hkBool  m_createPredictiveAgents;     // +0x0c
};

class __declspec(align(16)) hkContactPoint
{
public:
    hkVector4 m_position;                 // +0x00
    hkVector4 m_separatingNormal;         // +0x10 (w = distance)
    void setSeparatingNormal(const hkVector4& normal, float dist);   // 0x010d0040
};

class hkFeatureContactPoint
{
public:
    __forceinline void resetContactPointId() { m_contactPointId = 0; }

    hkUchar  m_featureIdA;                // +0x0
    hkUchar  m_featureIdB;                // +0x1
    hkUint16 m_contactPointId;            // +0x2
};

namespace ns_010ec0a0 {
class hkFeatureContactPoint_s010ec0a0;
class hkBool_s010ec0a0 { public: __forceinline operator bool() const { return m_bool != 0; } private: char m_bool; public: hkBool_s010ec0a0() {} };
class hkBoxBoxManifold_s010ec0a0 { public: hkBool_s010ec0a0 findInManifold(const hkFeatureContactPoint_s010ec0a0& cp); };   // 0x010ec4c0
}

class hkBoxBoxManifold_s010ec0a0
{
public:
    hkBool findInManifold(const hkFeatureContactPoint& cp);                     // 0x010ec4c0
    int    addPoint(const hkCdBody& bodyA, const hkCdBody& bodyB,
                    hkFeatureContactPoint& fcp);                                // 0x010ec540
    void   removePoint(int index);                                              // 0x010ec4a0
    hkBoxBoxManifold_s010ec0a0* init();                                                   // 0x010ec500

    hkFeatureContactPoint m_contactPoints[8];   // +0x00 (8 * 4 bytes)
    hkUchar m_faceVertexFeatureCount;           // +0x20
    hkUchar m_numPoints;                        // +0x21
    hkBool  m_isComplete;                       // +0x22
    hkBool  m_manifoldNormalInitialized;        // +0x23
};

// @ 0x010ec500
hkBoxBoxManifold_s010ec0a0* hkBoxBoxManifold_s010ec0a0::init()
{
    // The fixed-size reset is unrolled, preserving each inline point initializer.
    hkFeatureContactPoint* point = m_contactPoints;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    point->resetContactPointId(); ++point;
    m_numPoints = 0;
    m_faceVertexFeatureCount = 0;
    m_isComplete = false;
    return this;
}

// @ 0x010ec540
int hkBoxBoxManifold_s010ec0a0::addPoint(const hkCdBody& bodyA, const hkCdBody& bodyB,
                               hkFeatureContactPoint& fcp)
{
    (void)bodyA;
    (void)bodyB;
    hkBoxBoxManifold_s010ec0a0* const self = this;
    hkFeatureContactPoint* const point = &fcp;
    const hkUchar count = self->m_numPoints;
    if (count > 8)
        return -1;
    if (!((ns_010ec0a0::hkBoxBoxManifold_s010ec0a0*)self)->findInManifold(
            *(const ns_010ec0a0::hkFeatureContactPoint_s010ec0a0*)point))
    {
        const int index = count;
        if (index < 8)
        {
            self->m_contactPoints[index] = *point;
            ++self->m_numPoints;
            return index;
        }
    }
    return -1;
}

// @ 0x010ec5f0
void hkGskfAgent::commitPotential(hkUint16 id)
{
    for (int i = 0; i < m_manifold.m_numContactPoints; ++i)
    {
        if (m_manifold.m_contactPoints[i].m_id == 0xffff)
        {
            m_manifold.m_contactPoints[i].m_id = id;
            return;
        }
    }
}

// @ 0x010ec630
void hkGskfAgent::createZombie(hkUint16 id)
{
    const int count = m_manifold.m_numContactPoints;
    for (int i = 0; i < count; ++i)
    {
        hkGskManifold::ContactPoint* point = &m_manifold.m_contactPoints[i];
        if (point->m_id == id)
        {
            point->m_dimA = 0;
            point->m_dimB = 0;
            return;
        }
    }
}

