// hkBreakableConstraintData destructor (Havok 3.1.0): releases the constraint data it wraps and frees
// the instance through hkMemory (memory class 0x29). The manifest row names the scalar deleting form (??_G).
#include "hkConstraintData.h"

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

// The class is flattened onto hkReferencedObject: deriving from hkConstraintData would make this file's
// vtable name hkConstraintData virtuals that src/game defines under other names.
class hkBreakableConstraintData : public hkReferencedObject
{
public:
    unsigned int m_userData;            // +0x08 (hkConstraintData)
    virtual ~hkBreakableConstraintData();
    static void operator delete(void* p)
    {
        hkMemory::s_instance->deallocateChunk(p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags, 0x29);
    }

    hkConstraintData* m_constraintData;  // +0x0c
};

// @ 0x010980d0
hkBreakableConstraintData::~hkBreakableConstraintData()
{
    m_constraintData->removeReference();
}
