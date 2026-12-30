// src/game/Havok/hkWorldOperationQueue.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each
// source file after its class. Function bodies carry their '// @ 0xVA' marker.

#include "game/types.h"
#include "hkReferencedObject.h"
#include "hkCriticalSection.h"

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);

struct hkString { static void memCpy(void* dst, const void* src, int numBytes); };                     // 0x0107f440
struct hkArrayUtil_s0107 { static void _reserveMore(void* array, int sizeElem); };                     // 0x0107f530
struct CritSec { void enter(); };                                                                      // 0x0107f820

class hkMemory { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void* allocateChunk(int numBytes, int memClass);   // +0x10
    static hkMemory* s_instance;                               // 0x016e4178
};

inline void hkReferencedObject::addReference() const
{
    if (m_memSizeAndFlags != 0)
        ++const_cast<hkReferencedObject*>(this)->m_referenceCount;
}

// the two vectors an operation of type 0x11 points to; the queue keeps a copy of its own
struct hkQueuedVector { float m_values[4]; };
struct hkQueuedVectorPair {
    hkQueuedVector m_first;
    hkQueuedVector m_second;
    __forceinline hkQueuedVectorPair(const hkQueuedVector& first, const hkQueuedVector& second) : m_first(first), m_second(second) {}
    void* operator new(size_t numBytes) { return hkMemory::s_instance->allocateChunk((int)numBytes, 0x24); }
};

struct hkWorldOperation_s0109_afe0 {               // 0x14
    uint8_t m_type;                                // +0x00
    hkReferencedObject* m_object;                      // +0x04
    hkReferencedObject* m_otherObject;                 // +0x08
    int m_argument0c;                              // +0x0c
    int m_argument10;                              // +0x10
};
struct hkObjectListOperation {                     // types 6, 7, 0xf, 0x10, 0x16
    uint8_t m_type;                                // +0x00
    hkReferencedObject** m_objects;                    // +0x04
    uint16_t m_numObjects;                         // +0x08
};
struct hkVectorPairOperation {                     // type 0x11
    uint8_t m_type;                                // +0x00
    hkReferencedObject* m_object;                      // +0x04
    hkQueuedVectorPair* m_vectors;                 // +0x08
};

template <class T> struct hkOperationArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void reserveOne()
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
    }
    __forceinline T& expandOne() { reserveOne(); return m_data[m_size++]; }
    __forceinline void pushBack(const T& t) { reserveOne(); m_data[m_size] = t; m_size++; }
    void popBack() { --m_size; }
};

static __forceinline void hkLeave(hkCriticalSection& section)
{
    section.m_currentThread = (unsigned __int64)-1;
    LeaveCriticalSection(&section.m_section);
}

struct hkQueuedWorld {
    char pad00[0x88];
    int m_pendingOperationsCount;                  // +0x88
};

struct hkWorldOperationQueue_s0109_afe0 {
    hkOperationArray<hkWorldOperation_s0109_afe0> m_pending;    // +0x00
    hkQueuedWorld* m_world;                                     // +0x0c
    hkOperationArray<hkWorldOperation_s0109_afe0> m_mergeOperations;   // +0x10
    bool m_separateMergeOperations;                             // +0x1c
    hkCriticalSection m_criticalSection;                        // +0x20

    __forceinline void popLast() { m_pending.popBack(); m_world->m_pendingOperationsCount--; }
    void push(const hkWorldOperation_s0109_afe0& operation);    // 0x0109afe0
};

static __forceinline hkReferencedObject** hkAllocateObjectList(int numObjects)
{
    return (hkReferencedObject**)hkMemory::s_instance->allocateChunk(numObjects * sizeof(hkReferencedObject*), 4);
}
static __forceinline void hkAddReferences(hkReferencedObject** objects, int numObjects)
{
    hkReferencedObject** const end = objects + numObjects;
    for (; objects < end; ++objects)
        (*objects)->addReference();
}
// gives the queued operation a list of its own
static __forceinline void hkCopyObjectList(hkWorldOperation_s0109_afe0& queued, const hkWorldOperation_s0109_afe0& operation)
{
    hkObjectListOperation& to = (hkObjectListOperation&)queued;
    const hkObjectListOperation& from = (const hkObjectListOperation&)operation;
    to.m_objects = hkAllocateObjectList(to.m_numObjects);
    hkString::memCpy(to.m_objects, from.m_objects, from.m_numObjects * sizeof(hkReferencedObject*));
    hkAddReferences(to.m_objects, to.m_numObjects);
}

// @ 0x0109afe0
// Appends a copy of the operation and takes a reference to everything it names.
void hkWorldOperationQueue_s0109_afe0::push(const hkWorldOperation_s0109_afe0& operation)
{
    ((CritSec*)&m_criticalSection)->enter();

    hkWorldOperation_s0109_afe0& queued = m_pending.expandOne();
    m_world->m_pendingOperationsCount++;
    hkString::memCpy(&queued, &operation, sizeof(hkWorldOperation_s0109_afe0));

    switch (queued.m_type) {
    case 0x05:
        queued.m_object->addReference();
        queued.m_otherObject->addReference();
        break;
    case 0x06: hkCopyObjectList(queued, operation); break;
    case 0x07: hkCopyObjectList(queued, operation); break;
    case 0x0c:                                     // merge islands
        queued.m_object->addReference();
        queued.m_otherObject->addReference();
        if (m_separateMergeOperations) {
            m_mergeOperations.pushBack(queued);
            m_pending.popBack();
        }
        break;
    case 0x0f: hkCopyObjectList(queued, operation); break;
    case 0x10: hkCopyObjectList(queued, operation); break;
    case 0x11: {
        queued.m_object->addReference();
        const hkVectorPairOperation& from = (const hkVectorPairOperation&)operation;
        ((hkVectorPairOperation&)queued).m_vectors = new hkQueuedVectorPair(from.m_vectors->m_first, from.m_vectors->m_second);
        break;
    }
    case 0x16: hkCopyObjectList(queued, operation); break;
    case 0x1d:                                     // add reference: done here, nothing to queue
        queued.m_object->addReference();
        popLast();
        break;
    case 0x1e:                                     // remove reference: likewise
        queued.m_object->removeReference();
        popLast();
        break;
    case 0x01: queued.m_object->addReference(); break;
    case 0x02: queued.m_object->addReference(); break;
    case 0x03: queued.m_object->addReference(); break;
    case 0x04: queued.m_object->addReference(); break;
    case 0x08: queued.m_object->addReference(); break;
    case 0x09: queued.m_object->addReference(); break;
    case 0x0a: queued.m_object->addReference(); break;
    case 0x0b: queued.m_object->addReference(); break;
    case 0x0d: queued.m_object->addReference(); break;
    case 0x0e: queued.m_object->addReference(); break;
    case 0x12: queued.m_object->addReference(); break;
    case 0x13: queued.m_object->addReference(); break;
    case 0x15: queued.m_object->addReference(); break;
    case 0x17: queued.m_object->addReference(); break;
    case 0x18: queued.m_object->addReference(); break;
    case 0x19: queued.m_object->addReference(); break;
    case 0x1a: queued.m_object->addReference(); break;
    case 0x1b: queued.m_object->addReference(); break;
    case 0x1c: queued.m_object->addReference(); break;
    case 0x20: queued.m_object->addReference(); break;
    case 0x21: queued.m_object->addReference(); break;
    case 0x22: queued.m_object->addReference(); break;
    }

    hkLeave(m_criticalSection);
}
