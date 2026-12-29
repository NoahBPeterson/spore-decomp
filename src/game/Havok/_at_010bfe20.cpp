// Havok 3.1.0: the solver's clock and the first half of hkConvexTranslateShape (0x010bfe20..0x010bff70).
// Built with /vc71.

#include "game/types.h"
#include "hkBool.h"
#include "hkReferencedObject.h"
#include "hkBaseObject.h"
#include "hkVector4.h"
#include <time.h>

// The base constructors the generated headers declare but leave to the files that build a shape.
inline hkBaseObject::hkBaseObject() {}
inline hkReferencedObject::hkReferencedObject() { m_referenceCount = 1; }

class hkAabb; class hkTransform; struct hkShapeRayCastInput; struct hkShapeRayCastOutput; class hkCdBody; class hkRayHitCollector;

// hkShape's slots and data, as the constructor below needs them: all abstract, so no vtable of this class is
// emitted (the generated hkShape.h would emit one that names bodies src/game defines under stand-in names).
class __declspec(novtable) hkShapeView_s010bfeb0 : public hkReferencedObject
{
public:
    hkShapeView_s010bfeb0() : m_userData(0) {}
    virtual int getType() const = 0;                                                                        // 2
    virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const = 0;          // 3
    virtual float getMaximumProjection(const hkVector4& dir) const = 0;                                     // 4
    virtual hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const = 0;       // 5
    virtual void castRayWithCollector(const hkShapeRayCastInput&, const hkCdBody&, hkRayHitCollector&) const = 0; // 6

    int m_userData;                                                                                         // +0x08
};

class hkStatisticsCollector
{
public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);                                  // 1
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes); // 2
    virtual void addReferencedObject(const char* name, int mode, const void* obj);                          // 3
    virtual void s4();
    virtual void s5();
    virtual void endObject();                                                                               // 6
};

class hkCdVertex : public hkVector4 {};
class hkSphere;

class __declspec(novtable) hkSphereRepShape : public hkShapeView_s010bfeb0
{
public:
    struct hkCollisionSpheresInfo { int m_numSpheres; bool m_useBuffer; };

    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo& info) const;                               // 7
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;                              // 8
};

class __declspec(novtable) hkConvexShape : public hkSphereRepShape
{
public:
    virtual void getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertexOut) const;    // 9
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex* verticesOut) const; // 10
    virtual void getFirstVertex(hkVector4& v) const;                                                        // 11

    hkConvexShape() {}
    explicit hkConvexShape(float radius) : m_radius(radius) {}

    float m_radius;   // +0x0c
};

// novtable: the constructor stores the retail vtable by address, because some of its slots are functions
// _at_010c0000.cpp defines under stand-in names.
extern "C" const char g_14a2610[];
class __declspec(novtable) hkConvexTranslateShape : public hkConvexShape
{
public:
    hkConvexTranslateShape(const hkConvexShape* childShape, const hkVector4& translation);   // 0x010bfeb0
    virtual ~hkConvexTranslateShape();
    virtual void calcStatistics(hkStatisticsCollector* c) const;
    virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const;
    virtual float getMaximumProjection(const hkVector4& dir) const;
    virtual hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
    virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo& info) const;
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
    virtual void getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertexOut) const;
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex* verticesOut) const;
    virtual void getFirstVertex(hkVector4& v) const;

    hkConvexShape* m_childShape;   // +0x10
    int m_pad14[3];                // +0x14
    hkVector4 m_translation;       // +0x20 (w is 0)
};

// @ 0x010bfe20
extern "C" int hkSolverGetSystemTime()
{
    return (int)time(0);
}

// @ 0x010bfe30
void hkConvexTranslateShape::getCollisionSpheresInfo(hkCollisionSpheresInfo& info) const
{
    m_childShape->getCollisionSpheresInfo(info);
    info.m_useBuffer = true;
}

// @ 0x010bfe50
void hkConvexTranslateShape::calcStatistics(hkStatisticsCollector* c) const
{
    c->beginObject("CvxTranslate", 1, this);
    c->addReferencedObject("Child", 1, m_childShape);
    c->endObject();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x010bfeb0
hkConvexTranslateShape::hkConvexTranslateShape(const hkConvexShape* childShape, const hkVector4& translation)
    : hkConvexShape(childShape->m_radius), m_childShape(const_cast<hkConvexShape*>(childShape))
{
    *(const void**)this = g_14a2610;
    m_userData = 0;
    unsigned int* d = (unsigned int*)&m_translation;
    const unsigned int* s = (const unsigned int*)&translation;
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    ((unsigned int*)&m_translation.w)[0] = 0;  // the w copy is overwritten with 0
    _ReadWriteBarrier();
    if (m_childShape->m_memSizeAndFlags != 0)  // hkReferencedObject::addReference
        ++m_childShape->m_referenceCount;
}

// @ 0x010bff00
float hkConvexTranslateShape::getMaximumProjection(const hkVector4& dir) const
{
    float childProjection = m_childShape->getMaximumProjection(dir);
    // the translation's projection and the final sum stay on the x87 stack
    double proj = (double)m_translation.z * dir.z + (double)m_translation.y * dir.y;
    proj = proj + (double)m_translation.x * dir.x;
    return (float)(childProjection + proj);
}

// @ 0x010bff30
void hkConvexTranslateShape::getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertexOut) const
{
    m_childShape->getSupportingVertex(direction, supportingVertexOut);
    supportingVertexOut.x = m_translation.x + supportingVertexOut.x;
    supportingVertexOut.y = m_translation.y + supportingVertexOut.y;
    supportingVertexOut.z = m_translation.z + supportingVertexOut.z;
}

// @ 0x010bff70
void hkConvexTranslateShape::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex* verticesOut) const
{
    m_childShape->convertVertexIdsToVertices(ids, numIds, verticesOut);
    for (int i = 0; i < numIds; i++)
    {
        hkVector4& vertex = verticesOut[i];
        const hkVector4& translation = m_translation;
        vertex.x = vertex.x + translation.x;
        vertex.y = vertex.y + translation.y;
        vertex.z = vertex.z + translation.z;
    }
}
