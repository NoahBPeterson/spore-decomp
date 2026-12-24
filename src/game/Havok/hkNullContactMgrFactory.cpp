// src/game/Havok/hkNullContactMgrFactory.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkNullContactMgrFactory).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
class hkMemory { public: static hkMemory* s_instance; private: public:
    virtual void* allocateChunk(int nbytes, int memClass);
virtual void s1();
virtual void s2();
virtual void s3();
    virtual void* allocateObject(int nbytes, int memClass);
    virtual void deallocateObject(void* p, int nbytes, int memClass);
    int m_pad[3];
    int m_stat14;   // +0x14 (read by the memory watchdog check)
    int m_pad2[3];
    int m_stat28;   // +0x28
};
#define HK_CLASS_ALLOC(MEMCLASS) \
    static void* operator new(size_t sz) { void* p = hkMemory::s_instance->allocateObject((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { hkMemory::s_instance->deallocateObject(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }
class hkReferencedObject_s0108_2350 { public:
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    hkReferencedObject_s0108_2350() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_s0108_2350() {}
    virtual void calcStatistics(class hkStatisticsCollector* c) const {}
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount = (uint16_t)(m_referenceCount + 1); }   // 0x01082590
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount = (uint16_t)(m_referenceCount - 1);
            if (m_referenceCount == 0) delete this;
        }
    }
};
class hkStatisticsCollector { public:
virtual void s0();
virtual void s1();
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocatedBytes);   // +8
    virtual void addReferencedObject(const char* name, int a, const void* obj);                                    // +0xc
};
struct hkNullContactMgr {
virtual void s0();
virtual void s1();
    virtual uint16_t addContactPoint(int a, int b, int c, int d);       // 0x010829e0
    virtual uint32_t processRequest(int a, int b, int c, int d, int e, int f, int g);  // 0x01082a00
};
struct hkContactMgrFactory : hkReferencedObject_s0108_2350 { };
struct hkNullContactMgrFactory : hkContactMgrFactory {
    hkNullContactMgr* m_nullContactMgr_slot;                // embedded mgr (vptr) lives at +8
    uint16_t m_pad0c, m_type;
    HK_CLASS_ALLOC(4)
    virtual hkNullContactMgr* createContactMgr(int a, int b, int c);   // 0x01082ce0 returns this+8
    virtual ~hkNullContactMgrFactory() {}
    void* deletingDtor(unsigned flags);                     // 0x01082cf0 (scalar deleting destructor body)
};
// ---- items of slice s01082350 end

// @ 0x01082ce0
hkNullContactMgr* hkNullContactMgrFactory::createContactMgr(int, int, int)
{
    return (hkNullContactMgr*)&m_nullContactMgr_slot;
}

// @ 0x01082cf0
void* hkNullContactMgrFactory::deletingDtor(unsigned flags)
{
    // The scalar deleting destructor first installs the two original vtables (this object and
    // the embedded null contact manager at +8), then frees through hkMemory::s_instance when bit 0 is set.
    *(void**)&m_nullContactMgr_slot = (void*)kRefCountBaseVtbl;
    *(void**)this = (void*)kRefCountBaseVtbl;
    if (flags & 1)
        hkNullContactMgrFactory::operator delete(this);
    return this;
}
