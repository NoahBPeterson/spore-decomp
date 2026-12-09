// Hand-written (not generated): chained hash table with a node pool (node layout, Unlink, FreeTable), SPGonzago/_at_00b70000.cpp.
#ifndef GAME_SP_POOLEDHASHTABLE_H
#define GAME_SP_POOLEDHASHTABLE_H
#include "game/types.h"

struct Inner { void** vptr; };            // first word is the vtable pointer
struct PoolNode {                         // a chained-hashtable node; its first word links the free list
    PoolNode* mpFreeLink;                 // +0x00
    char      mPad04[4];
    Inner*    mpValue;                    // +0x08  AutoRefCount payload
    char      mPad0c[4];
    PoolNode* mpNext;                     // +0x10  next node of the bucket chain
};
struct PooledHashTable {
    char      mPad00[0x0c];
    int       mElementCount;              // +0x0c
    char      mPad10[0x1c - 0x10];
    PoolNode* mpFreeList;                 // +0x1c
    char      mPad20[4];
    PoolNode* mpPoolBegin;                // +0x24  nodes inside [begin, end) are pooled
    PoolNode* mpPoolEnd;                  // +0x28
    char      mPad2c[4];
    PoolNode* mpSentinel;                 // +0x30
    int* Unlink(int* out, int* node, int* bucket);
};
struct PooledTableAllocator {
    char      mPad00[0x1c];
    PoolNode* mpFreeList;                 // +0x1c
    char      mPad20[4];
    PoolNode* mpPoolBegin;                // +0x24  nodes inside [begin, end) are pooled
    PoolNode* mpPoolEnd;                  // +0x28
    char      mPad2c[4];
    PoolNode* mpSentinel;                 // +0x30
    void FreeTable(int* buckets, unsigned n);
};

#endif
