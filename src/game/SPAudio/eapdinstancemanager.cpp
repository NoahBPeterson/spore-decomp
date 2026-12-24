// src/game/SPAudio/eapdinstancemanager.cpp -- split out of _at_00a60000.cpp. File name from evidence: dev build: InstanceManager is in SPAudio/eapdinstancemanager.obj (13 of 13 methods).
// Object file: SPAudio/_at_00a60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1403934[];
extern "C" void FUN_00a64a10();
extern "C" char g_13f5b98[];

#include <intrin.h>
#include "game/types.h"
#include <new>
namespace EA { namespace Audio { namespace Eapd { struct InitAllocator; } } }
namespace EA {
namespace Audio {
namespace Eapd {
struct FixedPool {  // defined in SPAudio/eapdsystem.cpp
    bool Init(unsigned int, int, EA::Audio::Eapd::InitAllocator*, EA::Audio::Eapd::InitAllocator*);  // 0x00a53210
}; } } }

// ---- items of slice s00a65f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct NamedAllocator {
    void*       mpVtbl;   // +0x00
    int         mA;       // +0x04
    const char* mpName;   // +0x08
};
class FixedPool {
public:
    NamedAllocator mInitAllocator;       // +0x00
    NamedAllocator mOverflowAllocator;   // +0x0c
    uint32_t  mnNodeSize;                // +0x18
    void*     mpPoolBegin;               // +0x1c
    void*     mpPoolEnd;                 // +0x20
    void*     mpHead;                    // +0x24
    uint32_t  mnCurrentSize;             // +0x28
    uint32_t  mnPeakSize;                // +0x2c
    ~FixedPool();                                                       // 0xa531b0
};
class FixedHashtableAllocator : public FixedPool {
public:
    uint32_t mnBucketCount;              // +0x30
    void*    mpBucketBuffer;             // +0x34
    bool InitTables(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0xa669d0
    void DestroyAllocator();                                         // 0xa67d30
};
struct HashNode { uint32_t mKey; void* mValue; HashNode* mpNext; };
struct HashIter { HashNode* mpNode; HashNode** mpBucket; HashNode* mpEnd; };
struct HashFind { HashNode* mpNode; HashNode** mpBucket; };
namespace port_00a66070 { struct Value; struct InsertResult; struct TrueType_s00a66070; }
class Hashtable {
public:
    uint32_t   mFunctors;                 // +0x00
    HashNode** mpBucketArray;             // +0x04
    uint32_t   mnBucketCount;             // +0x08
    uint32_t   mnElementCount;            // +0x0c
    float      mfMaxLoadFactor;           // +0x10
    uint32_t   mnGrowthFactor;            // +0x14
    uint32_t   mnNextResize;              // +0x18
    FixedHashtableAllocator mAlloc;       // +0x1c

    Hashtable* Construct(void* name);                                 // 0xa665f0
    void      Destruct();                                             // 0xa66550
    void      ClearBuckets(HashNode** arr, uint32_t n);               // 0xa660e0
    HashIter  erase(HashIter it);                                     // 0xa66cc0
    void      Rehash(uint32_t n);                                     // 0xa66b40
    HashFind* Find(HashFind* out, const uint32_t* key);               // 0x00a3b2c0
    port_00a66070::InsertResult PatchInsert(const port_00a66070::Value& value, port_00a66070::TrueType_s00a66070 flag);  // 0x00a65bb0
    void*     InsertParam(uint32_t* key);                             // 0x00a66070
};
class InstanceManager {
public:
    void*          mpObj;                    // +0x00
    void*          mpVtbl4;                  // +0x04
    NamedAllocator mAllocA;                  // +0x08
    NamedAllocator mAllocB;                  // +0x14
    uint32_t       mField20;                 // +0x20
    uint32_t       mField24;                 // +0x24
    uint32_t       mField28;                 // +0x28
    uint32_t       mField2c;                 // +0x2c
    uint32_t       mField30;                 // +0x30
    uint32_t       mField34;                 // +0x34
    void*          mField38;                 // +0x38
    Hashtable      mSymbols;                 // +0x3c  (PatchMap)
    Hashtable      mBindings;                // +0x90  (InstanceMap)
    uint32_t       mCurId;                   // +0xe4
    uint32_t       mCurId2;                  // +0xe8

    bool      Init(uint32_t size, uint32_t a2, uint32_t a3);  // 0xa65f90
    bool      FlushAll();                                     // 0xa65fe0
    bool      RemoveInstance(uint32_t id);                    // 0xa65cd0
    uint32_t  AddInstance(uint32_t glist);                    // 0xa66300
    void      Construct(void* a, void* b);                    // 0xa66780
    ~InstanceManager();                                       // 0xa66670
};
void  PdInletRelease(void* self, void* a, void* b, void* c);      // 0xa65db0
void  PdOutletInit(void* self, void* a, void* b, void* c);        // 0xa65e40
void  PdSymRelease(void* self, uint32_t a);                       // 0xa65cd0
// ---- items of slice s00a65f90 end

// @ 0x00a65f90
bool InstanceManager::Init(uint32_t size, uint32_t a2, uint32_t a3)
{    ((EA::Audio::Eapd::FixedPool*)((char*)this + 8))->Init(0x78, size, (EA::Audio::Eapd::InitAllocator*)a2, (EA::Audio::Eapd::InitAllocator*)a3);
    ((void (__thiscall*)(void*, void*, void*, void*))PdInletRelease)((char*)this + 0x3c, (void*)size, (void*)a2, (void*)a3);
    ((void (__thiscall*)(void*, void*, void*, void*))PdOutletInit)((char*)this + 0x90, (void*)size, (void*)a2, (void*)a3);
    return true;
}

struct IterBase_5fe0 {
    HashNode* mpNode; HashNode** mpBucket;
    IterBase_5fe0(HashNode* n, HashNode** b) : mpNode(n), mpBucket(b) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
};
struct Iter_5fe0 : IterBase_5fe0 {
    Iter_5fe0(HashNode* n = 0, HashNode** b = 0) : IterBase_5fe0(n, b) {}
    Iter_5fe0(HashNode** b) : IterBase_5fe0(*b, b) {}
    HashNode& operator*() const { return *mpNode; }
};
inline bool operator!=(IterBase_5fe0 a, IterBase_5fe0 b) { return a.mpNode != b.mpNode; }
struct Table_5fe0 : Hashtable {
    Iter_5fe0 begin() { Iter_5fe0 i(mpBucketArray[0], mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    Iter_5fe0 end() { return Iter_5fe0(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};
// @ 0x00a65fe0
bool InstanceManager::FlushAll()
{
    Table_5fe0& h = (Table_5fe0&)mBindings;
    for (Iter_5fe0 it = h.begin(); it != h.end(); it = h.begin())
        RemoveInstance((*it).mKey);
    return true;
}

namespace port_00a66070 {
struct Param {
    int mnA;
    int mnB;
    int mnC;
    int mnD;
    Param()
    {
        mnB = 0;
        mnA = 0;
    }
};
struct Node;
struct Value {
    unsigned first;
    Param    second;                // +0x04
    Value(const unsigned& key, const Param& param) : first(key), second(param) {}
};
struct Node : Value { Node* mpNext; };
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode = 0, Node** pBucket = 0) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
struct InsertResult {
    Iterator first;
    bool     second;
};
struct TrueType_s00a66070 {};
}  // namespace port_00a66070

// @ 0x00a66070
void* Hashtable::InsertParam(uint32_t* key)
{
    HashFind it;
    Find(&it, key);
    if (it.mpNode != mpBucketArray[mnBucketCount])
        return &((HashNode*)it.mpNode)->mValue;
    port_00a66070::InsertResult result =
        PatchInsert(port_00a66070::Value(*key, port_00a66070::Param()), port_00a66070::TrueType_s00a66070());
    return &((HashNode*)result.first.mpNode)->mValue;
}
