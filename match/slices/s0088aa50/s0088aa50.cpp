extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x0088aa50
struct IAlloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, unsigned size);
};

struct Node {
    char pad[0x1c];
    Node* mpNext;       // 0x1c
};

struct Iter {
    Node* mpNode;
    Node** mppBucket;
};

struct HashTable {
    char pad0[0xc];
    int mCount;         // 0xc
    char pad1[0x1c - 0x10];
    IAlloc* mpAlloc;    // 0x1c

    Iter* Erase(Iter* result, Node* node, Node** bucket);
};

Iter* HashTable::Erase(Iter* result, Node* node, Node** bucket)
{
    Node* nx = node->mpNext;
    result->mppBucket = bucket;
    result->mpNode = nx;
    if (!result->mpNode) {
        do {
            result->mppBucket += 1;
            result->mpNode = *result->mppBucket;
        } while (!result->mpNode);
    }

    Node* cur = *bucket;
    if (cur == node) {
        cur = cur->mpNext;
        _ReadWriteBarrier();
        *bucket = cur;
    } else {
        Node* next = cur->mpNext;
        while (next != node) {
            cur = next;
            next = next->mpNext;
        }
        cur->mpNext = next->mpNext;
    }
    mpAlloc->Free(node, 0x20);
    --mCount;
    return result;
}

// ---------------------------------------------------------------------------
// 0x0088aac0: the same code as 0x009605a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0088aac0 {
// EA::Allocator::ICoreAllocator
struct CoreAllocator_88aac0 {
  virtual ~CoreAllocator_88aac0();
  virtual void* AllocAligned(unsigned int nSize, const char* pName, unsigned int nFlags, unsigned int nAlign, unsigned int nOffset);
  virtual void* Alloc(unsigned int nSize, const char* pName, unsigned int nFlags);   // slot 0x08
  virtual void Free(void* pBlock, unsigned int nSize);                                // slot 0x0c
};
// eastl hashtable with a core allocator (key (group, id) at +0, next at +0x1c).
struct WinHashNode_88aac0 {
  unsigned int mGroup;              // +0x00
  unsigned short mId;               // +0x04
  unsigned short pad06;
  unsigned int pad08[5];
  WinHashNode_88aac0* mpNext;       // +0x1c
};
struct WinHashtable_88aac0 {
  unsigned int m00;                         // +0x00
  WinHashNode_88aac0** mpBucketArray;       // +0x04
  unsigned int mnBucketCount;               // +0x08
  unsigned int mnElementCount;              // +0x0c
  unsigned int mRehashPolicy[3];            // +0x10
  CoreAllocator_88aac0* mpCoreAllocator;  // +0x1c
  unsigned int mnAllocFlags;                // +0x20
  void DoRehash(unsigned int nNewBucketCount);
};
extern "C" void* __cdecl memset(void* p, int c, unsigned n);

// @ 0x0088aac0
void WinHashtable_88aac0::DoRehash(unsigned int nNewBucketCount)
{
  WinHashNode_88aac0** const pNewBucketArray =
      (WinHashNode_88aac0**)mpCoreAllocator->Alloc((nNewBucketCount + 1) * sizeof(void*), 0, mnAllocFlags);
  memset(pNewBucketArray, 0, nNewBucketCount * sizeof(void*));
  pNewBucketArray[nNewBucketCount] = (WinHashNode_88aac0*)~0u;
  for (unsigned int i = 0; i < mnBucketCount; ++i) {
    WinHashNode_88aac0* pNode;
    while ((pNode = mpBucketArray[i]) != 0) {
      const unsigned int nNewBucketIndex = ((pNode->mGroup << 16) + pNode->mId) % nNewBucketCount;
      mpBucketArray[i] = pNode->mpNext;
      pNode->mpNext = pNewBucketArray[nNewBucketIndex];
      pNewBucketArray[nNewBucketIndex] = pNode;
    }
  }
  if (mnBucketCount > 1)
    mpCoreAllocator->Free(mpBucketArray, (mnBucketCount + 1) * sizeof(void*));
  mnBucketCount = nNewBucketCount;
  mpBucketArray = pNewBucketArray;
}
}  // namespace port_0088aac0
