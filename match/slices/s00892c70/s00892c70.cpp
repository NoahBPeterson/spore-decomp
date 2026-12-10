// Slice s00892c70: look one record up in the object's small hash map and, when the key is
// present, hand the record to a virtual on the owning object while its critical section is held.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// The owner's layout is not known from a header yet; the offsets are the ones the function
// touches: a vtable at +0x00, the section at +0x28, counters at +0x104..+0x124 and the map
// (buckets at +0x04, bucket count at +0x08) at +0x150.  The vtable slot called is +0x34.
#include "game/types.h"

typedef int64_t int64;

// Kernel32 section calls through their IAT slots: dllimport keeps the retail
// `call dword ptr [IAT]` form and the callee-pop convention.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);   // IAT 0x013cc2d8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // IAT 0x013cc2dc

struct CriticalSection {
    uint32_t d[6];
};

// Chain node of the hash map: a 16-bit key, then the value.
struct MapEntry {
    uint16_t mKey;
    uint16_t mPad;
    uint32_t mValue;                                // +0x04
};

// What the lookup hands back (an eastl hashtable_iterator, so it comes back through a hidden pointer):
// the entry (or the bucket end marker) and the bucket slot.
struct FindResult {
    MapEntry* mpEntry;
    MapEntry** mpSlot;
    FindResult() : mpEntry(0), mpSlot(0) {}
};

// The map proper, as far as the lookup needs it.
struct MapLookup {
    uint32_t m00;
    MapEntry** mpBuckets;                           // +0x04
    uint32_t mnBuckets;                             // +0x08
    FindResult find(const uint16_t& key);           // 0x00892970
};

// The virtual called inside the section, through its vtable slot.
struct LookupVirtuals {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void Start(uint16_t key, void* pValue);                 // +0x34  ret 8
};

struct LookupOwner : LookupVirtuals {
    uint32_t pad04[(0x28 - 0x04) / 4];
    CriticalSection mSection;                       // +0x28
    uint32_t pad40[(0x104 - 0x40) / 4];
    int mCount104;                                  // +0x104
    int mCount108;                                  // +0x108
    float mValue10C;                                // +0x10C
    float mValue110;                                // +0x110
    uint32_t pad114[(0x120 - 0x114) / 4];
    uint32_t* mpValue;                              // +0x120
    int mnFlags;                                    // +0x124
    uint32_t pad128[(0x150 - 0x128) / 4];
    MapLookup mMap;                                 // +0x150

    bool Add(int** ppOut, uint16_t key, int unused3, int unused4, int unused5);   // 0x00892C70  ret 0x14
};

// @ 0x00892c70
bool LookupOwner::Add(int** ppOut, uint16_t key, int unused3, int unused4, int unused5)
{
    EnterCriticalSection(&mSection);

    FindResult found = mMap.find(key);
    if (found.mpEntry == mMap.mpBuckets[mMap.mnBuckets]) {
        LeaveCriticalSection(&mSection);
        return false;
    }
    Start(key, &mValue10C);

    mCount104 = (int)mValue10C;
    mnFlags = 0x20;
    mpValue = &found.mpEntry->mValue;
    mCount108 = (int)mValue110;
    *ppOut = &mCount104;
    LeaveCriticalSection(&mSection);
    return true;
}
