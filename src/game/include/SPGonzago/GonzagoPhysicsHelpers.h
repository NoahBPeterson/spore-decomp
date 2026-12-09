// src/game/include/SPGonzago/GonzagoPhysicsHelpers.h -- hand-written (not generated): the file-local stand-in types and
// helpers defined in src/game/SPGonzago/_at_00b40000.cpp that other files call, declared here so callers can name them
// instead of calling FUN_<address>. No real class from the dev build covers these yet.
#pragma once

// sorted vector_map<int, int> element; LowerBoundPair (0x00b41ea0) is its lower_bound by mKey.
struct KeyPair {
    int mKey;       // +0
    int mValue;     // +4
};
// the map's key comparison, passed by value (one byte) and not read: the compare is a plain int <.
struct KeyPairCompare {
    char mUnused;
};
KeyPair* LowerBoundPair(KeyPair* begin, KeyPair* end, const int* pKey, KeyPairCompare compare);   // 0x00b41ea0

struct NearFilter {
    bool __thiscall IsValid(void* p);     // 0x00c02600
};
struct NearRange {
    void** mpBegin;                       // +0
    void** mpEnd;                         // +4
};
struct NearIter {
    void** mpCurrent;                     // +0
    void** mpEnd;                         // +4
    NearFilter mFilter;                   // +8

    __thiscall NearIter(const NearRange& range, bool bAuto);
    void Advance();            // 0x00b3d850
};
struct Blk50 { float f[0x14]; void* copyFrom(const void* src); };   // 0x50 bytes, holes at +8,+0xc
struct Node90 {
    unsigned int mKey0;                         // +0x00
    unsigned int mKey4;                         // +0x04
    char pad08[0x88];
    Node90* mNext;                              // +0x90
};
struct Bucket90 { Node90* mHead; };
struct It90 { Node90* mNode; Bucket90* mBucket; };
class Table90 {
public:
    char pad00[0xc];
    int mCount;                                 // +0x0c
    It90 erase(Node90* node, Bucket90* bucket);
};
struct Node10 {
    unsigned int mKey0;                         // +0x00
    unsigned int mKey4;                         // +0x04
    unsigned int mKey8;                         // +0x08
    unsigned int mKeyC;                         // +0x0c
    Node10* mNext;                              // +0x10
};
struct Bucket10 { Node10* mHead; };
struct It10 { Node10* mNode; Bucket10* mBucket; };
class Table10 {
public:
    char pad00[0xc];
    int mCount;                                 // +0x0c
    It10 erase(Node10* node, Bucket10* bucket);
};
struct NodeB {
    unsigned int mHash0;                        // +0x00
    unsigned int mHash4;                        // +0x04
    char pad08[4];
    NodeB* mNext;                               // +0x0c
};
class TableB {
public:
    char pad00[4];
    NodeB** mBuckets;                           // +0x04
    unsigned int mNumBuckets;                   // +0x08
    int mCount;                                 // +0x0c
    char pad10[0xc];
    NodeB* mFreeList;                           // +0x1c
    char pad20[4];
    char* mHeapLo;                              // +0x24
    char* mHeapHi;                              // +0x28
    char pad2c[4];
    void* mStatic;                              // +0x30

    NodeB** reserveBuckets(unsigned int n);     // 0x00c763d0
    void rehash(unsigned int n);
};
