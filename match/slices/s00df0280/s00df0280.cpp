// Slice s00df0280 -- galaxy game entry state machine: reset to no state.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

namespace SP {

class cGalaxyStateMachine {
public:
    __declspec(noinline) void SetCurrentState(int32_t state);  // 0x00df0670
    void FUN_00dee2a0();                                       // 0x00dee2a0
};

class cGalaxyGameEntryUIStateMachine {
public:
    void ShowPanel();
    __declspec(noinline) void SetCurrentState(int32_t state);
    void FUN_00df0980();

    uint8_t              pad000[8];                          // +0x00 .. +0x07
    cGalaxyStateMachine* mpStateMachine;                     // +0x08
};

} // namespace SP

using namespace SP;

// @ 0xdf0280 SP::cGalaxyGameEntryUIStateMachine::ShowPanel
void __thiscall cGalaxyGameEntryUIStateMachine::ShowPanel()
{
}

// @ 0xdf0670 SP::cGalaxyGameEntryUIStateMachine::SetCurrentState
void __thiscall cGalaxyGameEntryUIStateMachine::SetCurrentState(int32_t state)
{
}

// @ 0xdf0830 FUN_00df0830
void __cdecl FUN_00df0830()
{
}

// @ 0xdf0980 SP::cGalaxyGameEntryUIStateMachine::FUN_00df0980
void __thiscall cGalaxyGameEntryUIStateMachine::FUN_00df0980()
{
    cGalaxyStateMachine* pMachine = mpStateMachine;
    pMachine->SetCurrentState(0);
    mpStateMachine->FUN_00dee2a0();
}

// @ 0xdf09a0 FUN_00df09a0
void __cdecl FUN_00df09a0()
{
}

// @ 0xdf0a40 FUN_00df0a40
void __cdecl FUN_00df0a40()
{
}

// @ 0xdf0c00 FUN_00df0c00
void __cdecl FUN_00df0c00()
{
}

// @ 0xdf0f20 FUN_00df0f20
void __cdecl FUN_00df0f20()
{
}

// ---------------------------------------------------------------------------
// 0x00df0ad0: the same code as 0x0088d020, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00df0ad0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
// eastl::prime_rehash_policy
struct RehashResult { bool mbRehash; unsigned mnBucketCount; };
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    RehashResult GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const;   // 0x00921440
};
struct String16 {
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    const wchar_t* mpCapacity;
    int            mAllocator;
};
bool __cdecl IsEqual(const String16& a, const String16& b);             // 0x0087d9a0
struct HashValue {
    String16 mKey;              // +0x00
    int      mData[1];          // +0x10
    HashValue(const HashValue& x);
};
// eastl::hash<string16>: FNV-1
static inline unsigned HashKey(const String16& key)
{
    const wchar_t* p = key.mpBegin;
    unsigned c, result = 2166136261u;
    while ((c = *p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}
struct HashNode {
    HashValue mValue;
    HashNode* mpNext;
};
struct HashIterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct InsertResult {
    HashIterator first;
    bool         second;
    InsertResult(HashNode* node, HashNode** bucket, bool inserted) : first(node, bucket), second(inserted) {}
};
struct TrueType {};
// eastl::hashtable with unique keys
struct HashTable {
    int          mHash;                 // +0x00
    HashNode**   mpBucketArray;         // +0x04
    unsigned     mnBucketCount;         // +0x08
    unsigned     mnElementCount;        // +0x0c
    RehashPolicy mRehashPolicy;         // +0x10
    void DoRehash(unsigned nBucketCount);
    HashNode* DoFindNode(HashNode* node, const String16& key) const
    {
        while (node && !(IsEqual(key, node->mValue.mKey)))
            node = node->mpNext;
        return node;
    }
    HashNode* DoAllocateNode(const HashValue& value)
    {
        HashNode* const node = (HashNode*)Allocate(sizeof(HashNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        ::new ((void*)&node->mValue) HashValue(value);
        node->mpNext = 0;
        return node;
    }
    InsertResult DoInsertValue(const HashValue& value, TrueType);
};

// @ 0x00df0ad0
InsertResult HashTable::DoInsertValue(const HashValue& value, TrueType)
{
    const String16& key = value.mKey;
    const unsigned c = HashKey(key);
    const unsigned nBucketCount = mnBucketCount;
    unsigned n = c % nBucketCount;
    __assume(n < nBucketCount);
    HashNode** const bucket = mpBucketArray + n;
    HashNode* const node = DoFindNode(*bucket, key);
    if (node == 0) {
        const unsigned nElementCount = mnElementCount;
        __assume(nElementCount != 0xffffffff);
        const RehashResult rehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElementCount, 1);
        HashNode* const newNode = DoAllocateNode(value);
        if (rehash.mbRehash) {
            n = c % rehash.mnBucketCount;
            DoRehash(rehash.mnBucketCount);
        }
        newNode->mpNext = mpBucketArray[n];
        mpBucketArray[n] = newNode;
        ++mnElementCount;
        return InsertResult(newNode, mpBucketArray + n, true);
    }
    return InsertResult(node, bucket, false);
}
}  // namespace port_00df0ad0
