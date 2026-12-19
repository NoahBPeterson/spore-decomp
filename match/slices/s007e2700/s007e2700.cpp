// Slice s007e2700 -- select the "current" object of a UI owner.
//
//  0x007e2700  Owner::SetCurrent(int id):
//              * ask the object factory (0x838320) for the instance of id (mask 1),
//              * notify the owner's map through its virtual slot +0x38 with the
//                object's first word; the call returns the value to record,
//              * if the owner already has a selection, look it up in the owner's
//                selection map (0x645ed0) and, when the mapped slot is not the
//                built-in one, store the value in that slot's table (the slot's
//                index +4, entries 0x50 bytes apart, field +0x4c),
//              * record the value as the current selection.
#include "types.h"

// compile with /O2 /MD /Gy /TP /arch:SSE /fp:fast

// hash_map<int, int> as EASTL lays it out
struct SelNode {
    int mKey;        // +0x00
    int mIndex;      // +0x04
};
struct SelIter {
    SelNode*  mpNode;
    SelNode** mpBucket;
};
struct SelTree {
    int       mHash;         // +0x00
    SelNode** mpBuckets;     // +0x04
    int       mBucketCount;  // +0x08

    SelIter Find(const int& key);      // 0x00645ed0
    SelNode* EndNode() const { return mpBuckets[mBucketCount]; }
};

struct SelObj {              // 0x50 bytes
    char pad0[0x4c];
    int  mCur;       // +0x4c
};

struct SelMap {
    void** mVt;            // +0x00
    char   pad04[0x7c - 0x04];
    int    mCurrent;       // +0x7c
    char   pad80[0xa4 - 0x80];
    SelObj* mTable;        // +0xa4
    char   padA8[0xb8 - 0xa8];
    SelTree mKeys;         // +0xb8  id -> index into mTable
};

struct Owner {
    char    pad0[0x0c];
    SelMap* mMap;        // +0x0c
    char    pad10[0x7c - 0x10];
    int     mCurrent;    // +0x7c

    void SetCurrent(int id);
};

// 0x838320 is a __thiscall thunk: ecx = id, one stack argument (the mask).
struct Factory {
    int* Get(int arg);   // 0x00838320
};

// ---------------------------------------------------------------------------
// 0x007e2700: the same code as 0x007e2700, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007e2700 {
struct Node {
    unsigned first;
    int      second;                // +0x04
    Node*    mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
// eastl::hash_map
struct IndexMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                             // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
};
struct Factory { int* Get(int nType); };                            // 0x00838320
struct Entry {
    int mnData00[19];
    int mnCurrent;                  // +0x4c
};
struct Selection {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual int GetIndex(int nId) = 0;                              // +0x38
    int      mnData04[30];
    unsigned mnCurrent;                 // +0x7c
    int      mnData80[9];
    Entry*   mpEntries;             // +0xa4
    int      mnDataA8[4];
    IndexMap mIndices;              // +0xb8
};
struct Owner {
    int        mnData00[3];
    Selection* mpSelection;         // +0x0c
    void SetCurrent(Factory* pFactory);
};

// @ 0x007e2700
void Owner::SetCurrent(Factory* pFactory)
{
    const int* const pId = pFactory->Get(1);
    const int nCurrent = mpSelection->GetIndex(*pId);
    if (mpSelection->mnCurrent != (unsigned)-1) {
        const Iterator it = mpSelection->mIndices.find(mpSelection->mnCurrent);
        if (it != mpSelection->mIndices.end())
            mpSelection->mpEntries[it->second].mnCurrent = nCurrent;
    }
    mpSelection->mnCurrent = nCurrent;
}
}  // namespace port_007e2700
