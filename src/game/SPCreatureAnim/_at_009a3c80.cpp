// Functions near 0x009a3c80 whose own source file is not known yet.
#include "types.h"
#include <math.h>

namespace nSPCreatureAnim {

struct AnimNode {
    AnimNode* mpNodeRight;    // +0x00
    AnimNode* mpNodeLeft;     // +0x04
    AnimNode* mpNodeParent;   // +0x08
    char      mColor;         // +0x0c
    char      mPad0[3];
};

struct AnimNodeA : AnimNode {
    unsigned mKey;            // +0x10
    void*    mpValue;         // +0x14
};

struct AnimNodeB : AnimNode {
    void*    mpOwner;         // +0x10
    unsigned mId;             // +0x14
    void*    mpValue;         // +0x18
};

struct AnimValueA {
    unsigned mKey;            // +0x00
    void*    mpValue;         // +0x04
};

struct AnimValueB {
    void*    mpOwner;         // +0x00
    unsigned mId;             // +0x04
    void*    mpValue;         // +0x08
};
struct AnimKeyB {
    void*    mpOwner;         // +0x00
    unsigned mId;             // +0x04
};
struct InsertRetB {
    AnimNodeB* mpNode;
    bool       mbInserted;
};

struct UniqueKeys { char mPad; UniqueKeys() : mPad(0) {} };

struct AnimTree {
    int        mCompare;       // +0x00
    AnimNode   mAnchor;        // +0x04
    unsigned   mnSize;         // +0x14
    const char* mpAllocator;   // +0x18

    // 0x9a3c80 - recursively frees a node chain (node[0]=key-link, node[4]=next).
    void FUN_009a3c80(void* node);
    // 0x9a3c40 - sibling free used for the other global list.
    void FUN_009a3c40(void* node);
    InsertRetB FUN_009a3da0(AnimNodeB* position, const AnimValueB* value, UniqueKeys unique); // 0x9a3da0
    static void FUN_009a4190(int param);                      // 0x9a4190
    void** FUN_009a4310(unsigned* key);                        // 0x9a4310
    void** FUN_009a4390(AnimKeyB* key);                        // 0x9a4390

    // Inlined cache-node-list clear helpers (used by FUN_009a3ef0).
    // A (the 0x166c058 tree) frees with the short chain-free 0x9a3c40; B (0x166c05c) with 0x9a3c80.
    void ClearA()
    {
        FUN_009a3c40(mAnchor.mpNodeParent);
        AnimNode* base = &mAnchor;
        mAnchor.mpNodeRight = base;
        mAnchor.mpNodeLeft = base;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void ClearB()
    {
        FUN_009a3c80(mAnchor.mpNodeParent);
        AnimNode* base = &mAnchor;
        mAnchor.mpNodeRight = base;
        mAnchor.mpNodeLeft = base;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

struct creature_static_data {
    char     mPad00[4];
    int      mByteSize;        // +0x04
    char     mPad08[0x108];
    unsigned mAnimId;          // +0x110
    void AddRef();             // 0x9b3450
    void Release();            // 0x9c26a0
};

struct animation_record {
    char     mPad00[0x110];
    unsigned mAnimId;          // +0x110
};

struct animation_static_data {
    char mPad00[4];
    int  mByteSize;            // +0x04
    char mPad08[4];
    char mFilename[0x120];     // +0x0c .. +0x12c
    int  mSerial;              // +0x12c
    void AddRef();             // 0x99c660 (increments this+0x114)
    void Release();            // 0x99d060
};

struct animation_bind_record {
    void AddRef();             // 0x99c980
    void Release();            // 0x99f0b0
};

struct animation_cache_manager {
    unsigned FUN_009aba80(void* key, unsigned limit);   // 0x9aba80
    unsigned FUN_009ab540(void* key, unsigned limit);   // 0x9ab540
};

int FUN_009a4430(char* filename, int hash, char* name);        // 0x9a4430
int FUN_009a4550(creature_static_data* data, animation_record* record); // 0x9a4550
void FUN_009a3ef0();                                           // 0x9a3ef0
unsigned FUN_009a3f50(int key, unsigned limit);                // 0x9a3f50
unsigned FUN_009a4020(int data, unsigned limit);               // 0x9a4020

} // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
extern AnimTree* g_animTreeA;
extern AnimTree* g_animTreeB;
}

// @ 0x009a4660
extern "C" unsigned FUN_009a4660(unsigned param_1, unsigned param_2) throw(...)
{
    unsigned result = 0;
    for (unsigned bit = 1; param_2 != 0 && param_1 != 0; bit <<= 1) {
        unsigned t = (param_1 - 1) & param_1;
        unsigned x = t ^ param_1;
        result |= (unsigned)((x & param_2) ? 0xffffffffu : 0u) & bit;
        param_2 &= ~x;
        param_1 = t;
    }
    return result;
}

namespace nSPCreatureAnim {

bool CheckEventLocationType(unsigned param_1, int param_2);

bool ContextFilterEventLocationData(unsigned param_1, int param_2, int* param_3, int param_4, int param_5);

} // namespace nSPCreatureAnim

void FUN_009a46a0(float* out, float* q);

namespace nSPCreatureAnim {

extern AnimTree*                  g_animTreeA;      // 0x166c058
extern AnimTree*                  g_animTreeB;      // 0x166c05c
extern unsigned                   g_animByteCount;  // 0x166c060
extern unsigned                   g_animByteLimit;  // 0x1550b7c
extern animation_cache_manager*   g_animCacheMgr;   // 0x166c084

struct AnimTreeInserter {
    void Insert(AnimNodeB** out, AnimNodeB* parent, const AnimValueB* value, char force); // 0x9a3a10
};

struct InsertRetA {
    AnimNodeA* mpNode;
    bool       mbInserted;
};
struct AnimTreeInserterA {
    InsertRetA Insert(AnimNodeA* position, const AnimValueA* value, UniqueKeys unique);  // 0x9a3cd0
};

struct AnimTreeRegularInserter {
    void Insert(InsertRetB* out, const AnimValueB* value, UniqueKeys unique);      // 0x9a3b10
};

struct TreeBLowerBound {
    void LowerBound(AnimNodeB** out, const AnimKeyB* key);                         // 0x9a3760
};

struct TreeAFinder {
    void Find(void** out, const unsigned* key);            // 0xe5c780
};

struct BindRecordCtor {
    void* Construct();
};

} // namespace nSPCreatureAnim

extern int g_animSerial;                                    // 0x166b260

extern "C" nSPCreatureAnim::AnimNode* __cdecl FUN_00921580(nSPCreatureAnim::AnimNode* node);            // 0x921580

namespace nSPCreatureAnim {

static inline bool KeyLessNodeValue(const AnimNodeB* node, const AnimValueB& value)
{
    if (value.mpOwner > node->mpOwner)
        return true;
    if (value.mpOwner < node->mpOwner)
        return false;
    if (node->mId < value.mId)
        return true;
    return false;
}

static inline bool KeyLessValueNode(const AnimValueB& value, const AnimNodeB* node)
{
    if (node->mpOwner > value.mpOwner)
        return true;
    if (node->mpOwner < value.mpOwner)
        return false;
    if (value.mId < node->mId)
        return true;
    return false;
}

static inline bool KeyLessKeyNode(const AnimKeyB& key, const AnimNodeB* node)
{
    if (node->mpOwner > key.mpOwner)
        return true;
    if (node->mpOwner < key.mpOwner)
        return false;
    if (key.mId < node->mId)
        return true;
    return false;
}

static inline bool KeyLessNodeKey(const AnimNodeB* node, const AnimKeyB& key)
{
    if (node->mpOwner < key.mpOwner)
        return true;
    if (key.mpOwner < node->mpOwner)
        return false;
    if (node->mId < key.mId)
        return true;
    return false;
}

} // namespace nSPCreatureAnim

namespace nSPCreatureAnim {

struct CacheVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void FUN_009529d0(unsigned n);                       // 0x9529d0  reserve(n)
    void FUN_00a80dd0(void** pos, void* const& value);   // 0xa80dd0  DoInsertValue(pos, value)
};

} // namespace nSPCreatureAnim

struct CacheLess { char mPad; CacheLess() : mPad(0) {} };

void* __cdecl FUN_00921580(void* node);                                     // 0x921580 eastl::RBTreeIncrement

