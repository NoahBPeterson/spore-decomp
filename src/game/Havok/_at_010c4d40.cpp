// hkTriSampledHeightFieldCollection destructor (Havok 3.1.0): releases its heightfield shape and frees the
// instance through hkMemory (memory class 0x24). The manifest row names the scalar deleting form (??_G).
#include "hkShape.h"

class hkMemory
{
public:
    virtual void* allocate(int nbytes, int cl);                 // 0
    virtual void deallocate(void* p);                           // 1
    virtual void* alignedAllocate(int alignment, int nbytes, int cl);  // 2
    virtual void alignedDeallocate(void* p);                    // 3
    virtual void* allocateChunk(int nbytes, int cl);            // 4
    virtual void deallocateChunk(void* p, int nbytes, int cl);  // 5

    static hkMemory* s_instance;  // 0x016e4178
};

// Havok's base destructors and removeReference are inline in its headers.
inline hkBaseObject::~hkBaseObject() {}
inline hkReferencedObject::~hkReferencedObject() {}
inline void hkReferencedObject::removeReference() const
{
    if (m_memSizeAndFlags != 0)
    {
        if (--const_cast<hkReferencedObject*>(this)->m_referenceCount == 0)
            delete this;
    }
}

// The class is flattened onto hkReferencedObject: deriving from hkShape would make this file's
// vtable name hkShape virtuals that src/game defines under other names.
class hkTriSampledHeightFieldCollection : public hkReferencedObject
{
public:
    int m_userData;                  // +0x08 (hkShape)
    bool m_disableWelding;           // +0x0c (hkShapeCollection)
    virtual ~hkTriSampledHeightFieldCollection();
    static void operator delete(void* p)
    {
        hkMemory::s_instance->deallocateChunk(p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags, 0x24);
    }

    const hkShape* m_heightfield;    // +0x10 (an hkSampledHeightFieldShape)
    float m_radius;                  // +0x14
};

// @ 0x010c4d40
hkTriSampledHeightFieldCollection::~hkTriSampledHeightFieldCollection()
{
    m_heightfield->removeReference();
}
