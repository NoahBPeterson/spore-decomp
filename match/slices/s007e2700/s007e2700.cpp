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

// @ 0x007e2700
void Owner::SetCurrent(int id)
{
    int* obj = ((Factory*)id)->Get(1);
    int cur = ((int(__thiscall*)(void*, int))mMap->mVt[0x38 / 4])(mMap, *obj);
    SelMap* map = mMap;
    if (map->mCurrent != -1) {
        SelIter it = map->mKeys.Find(map->mCurrent);
        if (it.mpNode != map->mKeys.EndNode())
            map->mTable[it.mpNode->mIndex].mCur = cur;
    }
    mMap->mCurrent = cur;
}
