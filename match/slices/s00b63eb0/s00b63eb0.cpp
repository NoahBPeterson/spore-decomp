// Slice s00b63eb0 -- the hull shape builder registered by GetShapeBuilderMap (0x00b647e0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
//
// Builds the owner's child collection through BuildShapeFromSource, compiles a MOPP code for it with
// the default fit tolerances and wraps both in a new hkMoppBvTreeShape; the builder's own references
// to the collection and the code are released before the tree shape is returned (0 if no collection).
#include "types.h"

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2

// ---- Havok 3.1 pieces ------------------------------------------------------------------------
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };

class hkMemory {
public:
    PV4
    virtual void* allocateChunk(int nbytes, int cl);                         // +0x10
    static hkMemory* s_instance;                                             // 0x016e4178
    static hkMemory& getInstance() { return *s_instance; }
};

class hkReferencedObject {
public:
    virtual ~hkReferencedObject() {}                                         // slot 0 (scalar deleting)
    unsigned short m_memSizeAndFlags;                                            // +0x04
    short m_referenceCount;                                                       // +0x06
    __forceinline void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};

class hkShape : public hkReferencedObject {
public:
    void* operator new(size_t nbytes)
    {
        hkReferencedObject* b = (hkReferencedObject*)hkMemory::getInstance().allocateChunk((int)nbytes, 0x24);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    void operator delete(void*) {}
};

class hkShapeCollection : public hkShape {};
class hkMoppCode : public hkReferencedObject {};

class hkMoppFitToleranceRequirements : public hkReferencedObject {
public:
    hkMoppFitToleranceRequirements();                                        // 0x010cbf00
    hkVector4 m_absoluteFitToleranceOfAxisAlignedTriangles;                  // +0x10
    float m_relativeFitToleranceOfInternalNodes;                             // +0x20
    float m_absoluteFitToleranceOfInternalNodes;                             // +0x24
    float m_absoluteFitToleranceOfTriangles;                                 // +0x28
    bool m_useShapeKeys;                                                     // +0x2c
    bool m_enablePrimitiveSplitting;                                         // +0x2d
};

class hkMoppUtility {
public:
    static hkMoppCode* buildCode(const hkShapeCollection* shapeCollection,
                                 const hkMoppFitToleranceRequirements& mfr); // 0x010cbd40
};

class hkMoppBvTreeShape : public hkShape {
public:
    hkMoppBvTreeShape(const hkShapeCollection* collection, const hkMoppCode* code);   // 0x010c8130
    uint8_t pad_08[0x14 - 0x08];
};

// ---- Shape builder dispatch (slice s00b64470) --------------------------------------------------
struct IShapeSource;
int BuildShapeFromSource(void* owner, float scale, IShapeSource* source);   // 0x00b649b0

// The builders receive the shape owner; the shape to build is keyed by the object at +0x0c.
struct ShapeOwner {
    uint8_t pad_00[0x0c];
    void* mpShapeKeyOwner;                                                   // +0x0c
};

// @ 0x00b63eb0
int BuildMoppTreeShape(ShapeOwner* owner, float scale, IShapeSource* source)
{
    void* keyOwner = owner->mpShapeKeyOwner;
    hkShapeCollection* collection = (hkShapeCollection*)BuildShapeFromSource(keyOwner, scale, source);
    if (collection) {
        hkMoppFitToleranceRequirements requirements;
        hkMoppCode* code = hkMoppUtility::buildCode(collection, requirements);
        hkMoppBvTreeShape* shape = new hkMoppBvTreeShape(collection, code);
        collection->removeReference();
        code->removeReference();
        return (int)shape;
    }
    return 0;
}
