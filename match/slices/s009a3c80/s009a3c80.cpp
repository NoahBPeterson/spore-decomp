// Slice s009a3c80 - nSPCreatureAnim animation-cache helpers + vector math.
// (0x9a3c80..0x9a4a70, 17 functions).
//
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast
//
// The region mixes integer code, EASTL red-black-tree wrappers and SSE/x87 vector math,
// so individual functions were compiled under different code-generation settings.  The
// integer helpers follow the UTFWin defaults (/O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast);
// the x87 vector helpers (LengthSqVec3/NormalizeVec3/PerpPair) were built for the plain
// IA32 float model (the same set without /arch:SSE).  See partial.txt for what is not
// reconstructed.

#include "types.h"
#include <math.h>
#include <string.h>
#include <intrin.h>
#include <new>

// ---------------------------------------------------------------------------
// Shared external helpers / tiny stub object types (calls are thiscall unless noted).
// ---------------------------------------------------------------------------
struct Obj99f0b0 { void FUN_0099f0b0(); };   // 0x99f0b0
struct Obj9c26a0 { void Release(); };        // 0x9c26a0 nSPCreatureAnim::creature_static_data::Release
struct Obj99d060 { void FUN_0099d060(); };   // 0x99d060
struct Obj99c980 { void FUN_0099c980(); };   // 0x99c980
struct Obj9b3450 { void FUN_009b3450(); };   // 0x9b3450

void operator_delete(void* p);               // 0xf47380

// Tree A's insert path (in AnimTree below) calls these.
namespace nSPCreatureAnim { struct AnimNode; }
extern "C" nSPCreatureAnim::AnimNode* __cdecl FUN_00921580(nSPCreatureAnim::AnimNode* node);  // 0x921580 eastl::RBTreeIncrement
extern "C" nSPCreatureAnim::AnimNode* __cdecl FUN_009215c0(nSPCreatureAnim::AnimNode* node);  // 0x9215c0 eastl::RBTreeDecrement
extern "C" void __cdecl FUN_009216a0(nSPCreatureAnim::AnimNode* node, nSPCreatureAnim::AnimNode* parent,
                                     nSPCreatureAnim::AnimNode* anchor, int side);             // 0x9216a0
extern "C" void* __cdecl operator_new(unsigned size, const char* name,
                                      int a, int b, const char* file, int line); // 0xf473a0

namespace nSPCreatureAnim {

// Intrusive red-black-tree node header (EASTL rbtree_node_base layout).
struct AnimNode {
    AnimNode* mpNodeRight;    // +0x00
    AnimNode* mpNodeLeft;     // +0x04
    AnimNode* mpNodeParent;   // +0x08
    char      mColor;         // +0x0c
    char      mPad0[3];
};

// Node of the hash-keyed animation cache (map<unsigned, AutoRefCount<animation_data> >).
struct AnimNodeA : AnimNode {
    unsigned mKey;            // +0x10
    void*    mpValue;         // +0x14
};

// Node of the (creature_static_data*, id)-keyed cache.
struct AnimNodeB : AnimNode {
    void*    mpOwner;         // +0x10
    unsigned mId;             // +0x14
    void*    mpValue;         // +0x18
};

// Value/key pair stored in an anim-cache A node.
struct AnimValueA {
    unsigned mKey;            // +0x00
    void*    mpValue;         // +0x04
};

// Value/key triple stored in an anim-cache B node.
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

// Tree A's eastl::rbtree insert path (map<unsigned, AutoRefCount<animation_static_data> >): the pieces
// AnimTree::FUN_009a4310 (operator[]) uses.
struct animation_static_data;
struct AnimRefA {                 // AutoRefCount<animation_static_data>
    void* mpObject;
    AnimRefA() : mpObject(0) {}
    inline AnimRefA(const AnimRefA& x);   // AddRefs through animation_static_data::AddRef (0x99c660)
};
struct AnimPairA {                // pair<const unsigned, AutoRefCount<animation_static_data> >
    unsigned first;
    AnimRefA second;
    AnimPairA(const unsigned& k, const AnimRefA& v) : first(k), second(v) {}
};
struct AnimPairNodeA : AnimNode {
    AnimPairA mValue;         // +0x10
};
struct AnimIterA {                // rbtree_iterator, passed and returned by value
    AnimPairNodeA* mpNode;
    explicit AnimIterA(AnimPairNodeA* p) : mpNode(p) {}
    AnimIterA(const AnimIterA& x) : mpNode(x.mpNode) {}
    bool operator==(const AnimIterA& x) const { return mpNode == x.mpNode; }
};
struct AnimTagA {};               // eastl::true_type

// Empty one-byte "unique keys" tag argument (only its byte is initialised, so the
// generated argument push mirrors the original's byte-store-then-dword-push).
struct UniqueKeys { char mPad; UniqueKeys() : mPad(0) {} };

// Intrusive red-black-tree container used by the anim cache.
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

    // Tree A's insert path (0x009a3980 in match/slices/s009a3980, 0x009a3a80 and 0x009a3cd0 in match/synth) is
    // repeated here: FUN_009a4310 is only byte-exact when compiled with the whole insert path visible.
    struct InsertResultA {
        AnimIterA first;
        bool second;
        InsertResultA(const AnimIterA& a, bool b) : first(a), second(b) {}
    };
    AnimPairNodeA* DoCreateNodeA(const AnimPairA& value)
    {
        AnimPairNodeA* const pNode = static_cast<AnimPairNodeA*>(operator_new(sizeof(AnimPairNodeA), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1));
        ::new (&pNode->mValue) AnimPairA(value);
        return pNode;
    }
    __declspec(noinline) AnimIterA DoInsertValueImplA(AnimNode* pNodeParent, const AnimPairA& value, bool bForceToLeft)  // 0x009a3980
    {
        int side;
        if (bForceToLeft || pNodeParent == &mAnchor || value.first < static_cast<AnimPairNodeA*>(pNodeParent)->mValue.first)
            side = 0;
        else
            side = 1;
        AnimPairNodeA* const pNodeNew = DoCreateNodeA(value);
        FUN_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
        ++mnSize;
        return AnimIterA(pNodeNew);
    }
    __declspec(noinline) InsertResultA DoInsertValueA(const AnimPairA& value, AnimTagA)  // 0x009a3a80
    {
        AnimPairNodeA* pCurrent = (AnimPairNodeA*)mAnchor.mpNodeParent;
        AnimPairNodeA* pLowerBound = (AnimPairNodeA*)&mAnchor;
        AnimPairNodeA* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.first < pCurrent->mValue.first;
            pLowerBound = pCurrent;
            if (bValueLessThanNode)
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeLeft;
            else
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeRight;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (AnimPairNodeA*)mAnchor.mpNodeLeft)
                pLowerBound = (AnimPairNodeA*)FUN_009215c0(pLowerBound);
            else
                return InsertResultA(DoInsertValueImplA(pLowerBound, value, false), true);
        }
        if (pLowerBound->mValue.first < value.first)
            return InsertResultA(DoInsertValueImplA(pParent, value, false), true);
        return InsertResultA(AnimIterA(pLowerBound), false);
    }
    __declspec(noinline) AnimIterA DoInsertValueA(AnimIterA position, const AnimPairA& value, AnimTagA)  // 0x009a3cd0
    {
        if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
            AnimIterA itNext(position);
            itNext.mpNode = (AnimPairNodeA*)FUN_00921580(itNext.mpNode);
            if (position.mpNode->mValue.first < value.first && value.first < itNext.mpNode->mValue.first) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImplA(itNext.mpNode, value, true);
                return DoInsertValueImplA(position.mpNode, value, false);
            }
            return DoInsertValueA(value, AnimTagA()).first;
        }
        if (mnSize && ((AnimPairNodeA*)mAnchor.mpNodeRight)->mValue.first < value.first)
            return DoInsertValueImplA(mAnchor.mpNodeRight, value, false);
        return DoInsertValueA(value, AnimTagA()).first;
    }
    AnimIterA insertA(AnimIterA position, const AnimPairA& value)
    {
        return DoInsertValueA(position, value, AnimTagA());
    }
    AnimIterA endA() { return AnimIterA((AnimPairNodeA*)&mAnchor); }
    AnimIterA lower_boundA(const unsigned& key)
    {
        AnimPairNodeA* pCurrent = (AnimPairNodeA*)mAnchor.mpNodeParent;
        AnimNode* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeRight;
        }
        return AnimIterA((AnimPairNodeA*)pRangeEnd);
    }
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

// Creature animation static data (only the fields touched here).
struct creature_static_data {
    char     mPad00[4];
    int      mByteSize;        // +0x04
    char     mPad08[0x108];
    unsigned mAnimId;          // +0x110
    void AddRef();             // 0x9b3450
    void Release();            // 0x9c26a0
};

// Animation record passed to the cache lookup/insert (only the fields touched here).
struct animation_record {
    char     mPad00[0x110];
    unsigned mAnimId;          // +0x110
};

// Animation data block as seen by the hash-keyed cache.
struct animation_static_data {
    char mPad00[4];
    int  mByteSize;            // +0x04
    char mPad08[4];
    char mFilename[0x120];     // +0x0c .. +0x12c
    int  mSerial;              // +0x12c
    void AddRef();             // 0x99c660 (increments this+0x114)
    void Release();            // 0x99d060
};

inline AnimRefA::AnimRefA(const AnimRefA& x) : mpObject(x.mpObject)
{
    if (mpObject)
        ((animation_static_data*)mpObject)->AddRef();
}

// Reference-counted animation bind record stored in the B cache.
struct animation_bind_record {
    void AddRef();             // 0x99c980
    void Release();            // 0x99f0b0
};

// Animation cache manager holding the tree of finished/queued entries.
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

// ---------------------------------------------------------------------------
// 0x009a3c80  AnimTree::FUN_009a3c80 (recursive node-chain delete)
// ---------------------------------------------------------------------------
// @ 0x009a3c80
void nSPCreatureAnim::AnimTree::FUN_009a3c80(void* node)
{
    while (node != 0) {
        this->FUN_009a3c80(*(void**)node);
        void* next = *(void**)((char*)node + 4);
        if (*(void**)((char*)node + 0x18) != 0)
            (*(Obj99f0b0**)((char*)node + 0x18))->FUN_0099f0b0();
        if (*(void**)((char*)node + 0x10) != 0)
            (*(Obj9c26a0**)((char*)node + 0x10))->Release();
        operator_delete(node);
        node = next;
    }
}

// ---------------------------------------------------------------------------
// 0x009a3ef0  cache shutdown (clears both global anim-cache trees)
// ---------------------------------------------------------------------------
namespace nSPCreatureAnim {
extern AnimTree* g_animTreeA;
extern AnimTree* g_animTreeB;
}

// @ 0x009a3ef0
void nSPCreatureAnim::FUN_009a3ef0()
{
    if (g_animTreeA != 0)
        g_animTreeA->ClearA();
    if (g_animTreeB != 0)
        g_animTreeB->ClearB();
}

// ---------------------------------------------------------------------------
// 0x009a4660  Morton-style bit interleave helper
// ---------------------------------------------------------------------------
// @ 0x009a4660
unsigned FUN_009a4660(unsigned param_1, unsigned param_2)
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

// ---------------------------------------------------------------------------
// 0x009a47e0  nSPCreatureAnim::CheckEventLocationType
// ---------------------------------------------------------------------------
namespace nSPCreatureAnim {

// @ 0x009a47e0
bool CheckEventLocationType(unsigned param_1, int param_2)
{
    if ((param_1 & 0xc00000) == 0x400000) {
        if ((param_2 == 0) || (*(char*)(param_2 + 0x2d6) == 0))
            return false;
    } else if (((param_1 & 0xc00000) == 0x800000) && (param_2 != 0) && (*(char*)(param_2 + 0x2d6) != 0)) {
        return false;
    }
    if ((param_1 & 0xc000000) == 0x4000000) {
        if ((param_2 == 0) || (*(char*)(param_2 + 0x2d4) == 0))
            return false;
    } else if (((param_1 & 0xc000000) == 0x8000000) && (param_2 != 0) && (*(char*)(param_2 + 0x2d4) != 0)) {
        return false;
    }
    if ((param_1 & 0x3000000) == 0x1000000) {
        if ((param_2 == 0) || (*(char*)(param_2 + 0x2d5) == 0))
            return false;
    } else if (((param_1 & 0x3000000) == 0x2000000) && (param_2 != 0) && (*(char*)(param_2 + 0x2d5) != 0)) {
        return false;
    }
    return true;
}

// ---------------------------------------------------------------------------
// 0x009a4890  nSPCreatureAnim::ContextFilterEventLocationData
// ---------------------------------------------------------------------------
// @ 0x009a4890
bool ContextFilterEventLocationData(unsigned param_1, int param_2, int* param_3, int param_4, int param_5)
{
    switch (param_1 & 0x70) {
    case 0x00:
        return true;
    case 0x10:
        return param_2 == 0;
    case 0x20:
        return param_2 != 0;
    case 0x30:
        return param_4 == -1 || param_3[param_2] == param_4;
    case 0x40:
        return param_4 == -1 || param_3[param_2] != param_4;
    case 0x50:
        return param_3[param_2] == param_5;
    case 0x60:
        return param_3[param_2] != param_5;
    default:
        return false;
    }
}

} // namespace nSPCreatureAnim

// ---------------------------------------------------------------------------
// 0x009a49b0  LengthSqVec3
// ---------------------------------------------------------------------------
// @ 0x009a49b0
float LengthSqVec3(float* v)
{
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}

// ---------------------------------------------------------------------------
// 0x009a49d0  NormalizeVec3
// ---------------------------------------------------------------------------
// @ 0x009a49d0
void NormalizeVec3(float* out, float* in, float* lengthOut)
{
    float x = in[0];
    float z = in[2];
    float y = in[1];
    float len = sqrtf(y * y + z * z + x * x);
    if (lengthOut != 0) {
        *lengthOut = len;
    }
    if (len != 0.0f) {
        float inv = 1.0f / len;
        x = inv * x;
        y = inv * y;
        z = inv * z;
    }
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// ---------------------------------------------------------------------------
// 0x009a4a70  PerpPair
// ---------------------------------------------------------------------------
// @ 0x009a4a70
void PerpPair(float* n, float* out1, float* out2)
{
    float v[3] = { 1.0f, 1.0f, 1.0f };
    float best = 0.0f;
    float x = n[0];
    if (0.0f < fabsf(x))
        best = fabsf(x);
    float a1 = fabsf(n[1]);
    bool b = best < a1;
    if (b)
        best = a1;
    unsigned idx = (unsigned)b;
    if (best < fabsf(n[2]))
        idx = 2;
    float n2 = n[2];
    float n1 = n[1];
    v[idx] = 0.0f;

    float f4 = n2 * v[1] - n1 * v[2];
    float f5 = n1 * v[0] - x * v[1];
    float f3 = x * v[2] - n2 * v[0];
    float len = sqrtf(f4 * f4 + (f3 * f3 + f5 * f5));
    if (len != 0.0f) {
        len = 1.0f / len;
        f4 = len * f4;
        f3 = len * f3;
        f5 = len * f5;
    }
    out1[0] = f4;
    out1[1] = f3;
    out1[2] = f5;

    float g7 = n[1] * f5 - n[2] * f3;
    float g5 = n[2] * f4 - n[0] * f5;
    float g3 = n[0] * f3 - n[1] * f4;
    float len2 = sqrtf(g7 * g7 + (g3 * g3 + g5 * g5));
    if (len2 != 0.0f) {
        len2 = 1.0f / len2;
        g7 = len2 * g7;
        g5 = len2 * g5;
        g3 = len2 * g3;
    }
    out2[0] = g7;
    out2[1] = g5;
    out2[2] = g3;
}

// ---------------------------------------------------------------------------
// EASTL red-black-tree / anim-cache entry points.
// ---------------------------------------------------------------------------
namespace nSPCreatureAnim {

extern AnimTree*                  g_animTreeA;      // 0x166c058
extern AnimTree*                  g_animTreeB;      // 0x166c05c
extern unsigned                   g_animByteCount;  // 0x166c060
extern unsigned                   g_animByteLimit;  // 0x1550b7c
extern animation_cache_manager*   g_animCacheMgr;   // 0x166c084

// Tree B node/insert helper: DoInsertValueImpl (0x9a3a10).
struct AnimTreeInserter {
    void Insert(AnimNodeB** out, AnimNodeB* parent, const AnimValueB* value, char force); // 0x9a3a10
};

// Tree A hinted insert: DoInsertValue(position, value, true_type) (0x9a3cd0).
struct InsertRetA {
    AnimNodeA* mpNode;
    bool       mbInserted;
};
struct AnimTreeInserterA {
    InsertRetA Insert(AnimNodeA* position, const AnimValueA* value, UniqueKeys unique);  // 0x9a3cd0
};

// Tree B regular insert: DoInsertValue(value, true_type) (0x9a3b10).
struct AnimTreeRegularInserter {
    void Insert(InsertRetB* out, const AnimValueB* value, UniqueKeys unique);      // 0x9a3b10
};

// Tree B lower_bound (0x9a3760).
struct TreeBLowerBound {
    void LowerBound(AnimNodeB** out, const AnimKeyB* key);                         // 0x9a3760
};

// Tree A find helper: eastl::rbtree<unsigned, AutoRefCount<...> >::find (0xe5c780).
struct TreeAFinder {
    void Find(void** out, const unsigned* key);            // 0xe5c780
};

// Animation bind record constructor (0x99f090).
struct BindRecordCtor {
    void* Construct();
};

} // namespace nSPCreatureAnim

extern int g_animSerial;                                    // 0x166b260
extern "C" void* __cdecl operator_new(unsigned size, const char* name,
                                      int a, int b, const char* file, int line); // 0xf473a0

extern "C" nSPCreatureAnim::AnimNodeB* __stdcall FUN_009a3890(const nSPCreatureAnim::AnimValueB* value); // 0x9a3890
extern "C" nSPCreatureAnim::AnimNode* __cdecl FUN_00921580(nSPCreatureAnim::AnimNode* node);            // 0x921580
extern "C" void __cdecl FUN_00921880(nSPCreatureAnim::AnimNode* node, nSPCreatureAnim::AnimNode* anchor); // 0x921880
extern "C" void __cdecl FUN_009216a0(nSPCreatureAnim::AnimNode* node, nSPCreatureAnim::AnimNode* parent,
                                     nSPCreatureAnim::AnimNode* anchor, int side);                       // 0x9216a0
extern "C" bool __cdecl FUN_009a38f0(void* owner, unsigned id, void** out);                              // 0x9a38f0
extern "C" void* __cdecl FUN_0099efd0(const char* filename, int hash);                                   // 0x99efd0
extern "C" unsigned __cdecl FUN_00932e80(const char* text, unsigned seed, int flag);                     // 0x932e80
extern "C" void __cdecl FUN_009a9b70(void* handle, unsigned size, char* buffer, int flag);               // 0x9a9b70
extern "C" bool __cdecl FUN_009a1ee0(nSPCreatureAnim::animation_record* record,
                                     nSPCreatureAnim::creature_static_data* data, void* bindRecord);     // 0x9a1ee0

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

// Hinted insert into the (owner,id)-keyed tree, mirroring the EASTL
// insert(position, value) dispatch at 0x9a3da0.
namespace hint_009a3da0 {
// eastl::rbtree::DoInsertValue(position, value, true_type): the insert with a position hint.
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct HintKey { unsigned a, b; };
static inline bool HintLess(const HintKey& x, const HintKey& y) { return x.a < y.a || (!(y.a < x.a) && x.b < y.b); }
struct HintValue { HintKey first; };                  // the mapped value follows
struct HintValueNode : HintNode { HintValue mValue; };
struct HintTag {};
HintNode* __cdecl TreeIncrement(const HintNode* pNode);                                            // 0x00921580
void __cdecl TreeInsert(HintNode* pNode, HintNode* pParent, HintNode* pAnchor, int nSide);         // 0x009216a0
inline const HintKey& KeyOf(const HintNode* pNode) { return ((const HintValueNode*)pNode)->mValue.first; }
struct HintIter {
    HintNode* mpNode;
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = TreeIncrement(mpNode); return *this; }
};
struct HintResult { HintIter first; bool second; };
struct HintTree {
    unsigned mCompare; HintNode mAnchor; unsigned mnSize;
    HintNode* DoCreateNode(const HintValue& value);                                         // 0x009a3890
    HintIter DoInsertNode(HintNode* pParent, const HintValue& value, bool bForceToLeft);    // 0x009a3a10
    HintResult DoInsertUnique(const HintValue& value, HintTag);                             // 0x009a3b10
    HintIter DoInsertValue(HintIter position, const HintValue& value, HintTag);             // 0x009a3da0
    __forceinline HintIter InsertHere(HintNode* pParent, const HintValue& value, bool bForceToLeft)
    {
        int nSide;
        if (bForceToLeft || pParent == &mAnchor || HintLess(value.first, KeyOf(pParent)))
            nSide = 0;
        else
            nSide = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        TreeInsert(pNodeNew, pParent, &mAnchor, nSide);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};
// @ 0x009a3da0
HintIter HintTree::DoInsertValue(HintIter position, const HintValue& value, HintTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (HintLess(KeyOf(position.mpNode), value.first) && HintLess(value.first, KeyOf(itNext.mpNode))) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && HintLess(KeyOf(mAnchor.mpNodeRight), value.first))
            return InsertHere(mAnchor.mpNodeRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}
}   // namespace hint_009a3da0

// Erase up to `limit` cached entries belonging to `data`: first the (owner,id) tree
// entries whose id matches, then the hash-keyed tree entries whose animation data
// pointer matches (adjusting the global byte counter).
// @ 0x009a4020
unsigned nSPCreatureAnim::FUN_009a4020(int data, unsigned limit)
{
    unsigned savedEcx;
    __asm { mov savedEcx, ecx }
    unsigned count = 0;
    if (data == 0) {
        __asm { mov ecx, savedEcx }
        return 0;
    }
    if (g_animCacheMgr != 0)
        count = g_animCacheMgr->FUN_009ab540((void*)data, limit);

    if ((g_animTreeB != 0) && (count < limit)) {
        AnimNodeB* const head = (AnimNodeB*)&g_animTreeB->mAnchor;
        AnimNodeB* node = (AnimNodeB*)head->mpNodeLeft;
        while (node != head) {
            if ((node->mId == ((creature_static_data*)data)->mAnimId) && (node->mpValue != 0)) {
                g_animTreeB->mnSize -= 1;
                AnimNodeB* next = (AnimNodeB*)FUN_00921580(node);
                FUN_00921880(node, (AnimNode*)head);
                if (node->mpValue != 0)
                    ((animation_bind_record*)node->mpValue)->Release();
                if (node->mpOwner != 0)
                    ((creature_static_data*)node->mpOwner)->Release();
                operator_delete(node);
                count += 1;
                if (count == limit)
                    break;
                node = next;
            } else {
                node = (AnimNodeB*)FUN_00921580(node);
            }
        }
    }

    if ((g_animTreeA != 0) && (count < limit)) {
        AnimNodeA* const head = (AnimNodeA*)&g_animTreeA->mAnchor;
        AnimNodeA* node = (AnimNodeA*)head->mpNodeLeft;
        while (node != head) {
            if (node->mpValue == (void*)data) {
                g_animByteCount -= ((creature_static_data*)data)->mByteSize;
                g_animTreeA->mnSize -= 1;
                AnimNodeA* next = (AnimNodeA*)FUN_00921580((AnimNode*)node);
                FUN_00921880((AnimNode*)node, (AnimNode*)head);
                if (node->mpValue != 0)
                    ((animation_static_data*)node->mpValue)->Release();
                operator_delete(node);
                count += 1;
                if (count == limit)
                    break;
                node = next;
            } else {
                node = (AnimNodeA*)FUN_00921580((AnimNode*)node);
            }
        }
    }
    __asm { mov ecx, savedEcx }
    return count;
}

namespace nSPCreatureAnim {

typedef creature_static_data* CacheItem;

// eastl::vector<creature_static_data*>, with the functor of the priority queue built on it
struct CacheVec {
    CacheItem* mpBegin;
    CacheItem* mpEnd;
    CacheItem* mpCapacity;
    int        mAllocator;
    int        mCompare;      // the priority queue's functor
    CacheVec() { mpBegin = 0; mpCapacity = 0; mpEnd = 0; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    CacheItem& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    CacheItem pop() { return *--mpEnd; }
    ~CacheVec() { Free(); }
    static CacheItem* Allocate(unsigned n) { return n ? (CacheItem*)operator_new(n * sizeof(CacheItem), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0; }
    static CacheItem* Relocate(const CacheItem* first, const CacheItem* last, CacheItem* dest)
    {
        return (CacheItem*)memmove(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
    }
    void Free() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete(mpBegin); }
    __declspec(noinline) void reserve(unsigned n)             // 0x009529d0
    {
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            CacheItem* const newData = Allocate(n);
            memcpy(newData, mpBegin, (unsigned)((const char*)mpEnd - (const char*)mpBegin));
            Free();
            const int size = (int)(mpEnd - mpBegin);
            mpBegin = newData;
            mpEnd = newData + size;
            mpCapacity = newData + n;
        }
    }
    __declspec(noinline) void DoInsertValue(CacheItem* position, const CacheItem& value)   // 0x00a80dd0
    {
        if (mpEnd != mpCapacity) {
            const CacheItem* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            ::new (mpEnd) CacheItem(*(mpEnd - 1));
            memmove(mpEnd - ((mpEnd - 1) - position), position, (unsigned)((mpEnd - 1) - position) * 4);
            *position = *pValue;
            ++mpEnd;
        } else {
            const unsigned prevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned newSize = prevSize > 0 ? 2 * prevSize : 1;
            CacheItem* const newData = Allocate(newSize);
            CacheItem* newEnd = Relocate(mpBegin, position, newData);
            ::new (newEnd) CacheItem(value);
            newEnd = Relocate(position, mpEnd, ++newEnd);
            Free();
            mpBegin = newData;
            mpEnd = newEnd;
            mpCapacity = newData + newSize;
        }
    }
    void push_back(const CacheItem& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) CacheItem(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

} // namespace nSPCreatureAnim

// Empty one-byte heap comparator; MSVC materialises the temporary in a byte slot and
// pushes it as one dword, which is what the original call sites do.
struct CacheLess { char mPad; CacheLess() : mPad(0) {} };
// The heap is ordered by the word at +0x12c of the cached creature data.
static inline unsigned SortKey(nSPCreatureAnim::CacheItem item) { return ((unsigned*)item)[0x4b]; }
__declspec(noinline) void PromoteHeap(nSPCreatureAnim::CacheItem* first, int top, int position, nSPCreatureAnim::CacheItem value, CacheLess compare)   // 0x009a36a0
{
    for (int parent = (position - 1) >> 1; position > top && SortKey(first[parent]) > SortKey(value); parent = (position - 1) >> 1) {
        first[position] = first[parent];
        position = parent;
    }
    first[position] = value;
}
__declspec(noinline) void AdjustHeap(nSPCreatureAnim::CacheItem* first, int top, int size, int position, nSPCreatureAnim::CacheItem value, CacheLess compare)   // 0x009a36f0
{
    int child = 2 * position + 2;
    for (; child < size; child = 2 * child + 2) {
        if (SortKey(first[child]) > SortKey(first[child - 1]))
            --child;
        first[position] = first[child];
        position = child;
    }
    if (child == size) {
        first[position] = first[child - 1];
        position = child - 1;
    }
    PromoteHeap(first, top, position, value, compare);
}

void* __cdecl FUN_00921580(void* node);                                     // 0x921580 eastl::RBTreeIncrement
unsigned __cdecl FUN_009a4020_cdecl(int key, unsigned limit);               // 0x9a4020 tree erase-by-key (cdecl entry)

// Walks the global anim-cache tree in key order, pushing each node payload (node+0x14)
// onto a temporary vector as a max-heap keyed on the node's +0x12c field, then drains
// the heap while the global counter 0x166c060 stays above 60% of the limit 0x1550b7c,
// erasing every popped entry from the tree (FUN_009a4020) except the one equal to param.
// @ 0x009a4190
void nSPCreatureAnim::AnimTree::FUN_009a4190(int param)
{
    if (g_animByteCount > g_animByteLimit) {
        CacheVec heap;
        heap.reserve(g_animTreeA->mnSize);

        char* node = *(char**)((char*)g_animTreeA + 8);
        char* const end = (char*)&g_animTreeA->mAnchor;
        for (; node != end; node = (char*)FUN_00921580(node)) {
            if (*(CacheItem*)(node + 0x14) != 0) {
                CacheItem item = *(CacheItem*)(node + 0x14);
                heap.push_back(item);
                PromoteHeap(heap.mpBegin, 0, (int)(heap.mpEnd - heap.mpBegin) - 1, *(heap.mpEnd - 1), CacheLess());
            }
        }

        unsigned limit = (unsigned)(g_animByteLimit * 0.6);
        while (g_animByteCount > limit) {
            int size = (int)(heap.mpEnd - heap.mpBegin);
            if ((unsigned)size <= 1)
                break;
            CacheItem bottom = heap.mpEnd[-1];
            heap.mpEnd[-1] = heap.mpBegin[0];
            AdjustHeap(heap.mpBegin, 0, size - 1, 0, bottom, CacheLess());
            CacheItem& top = *--heap.mpEnd;
            if (top != (CacheItem)param)
                FUN_009a4020((int)top, 0xffffffffu);
        }
    }
}

// ---------------------------------------------------------------------------
// AnimTree::FUN_009a4310 - find-or-insert in the hash-keyed cache (tree A).
// Returns the address of the node's AutoRefCount payload slot.
// @ 0x009a4310
void** nSPCreatureAnim::AnimTree::FUN_009a4310(unsigned* key)
{
    const unsigned& k = *key;
    AnimIterA itLower(lower_boundA(k));
    if ((itLower == endA()) || k < itLower.mpNode->mValue.first)
        itLower = insertA(itLower, AnimPairA(k, AnimRefA()));
    return &itLower.mpNode->mValue.second.mpObject;
}

// ---------------------------------------------------------------------------
// nSPCreatureAnim::LoadAndCacheAnimationStaticData - resolve an animation by
// file name / hash, create it on demand, stamp its serial and add it to the
// hash-keyed cache; then run the cache-size trimmer.
// @ 0x009a4430
int nSPCreatureAnim::FUN_009a4430(char* filename, int hash, char* name)
{
    char buffer[0x200];
    if (hash == 0) {
        if (filename == 0)
            return 0;
        FUN_009a9b70(filename, 0x200, buffer, 0);
        hash = (int)FUN_00932e80(buffer, 0x811c9dc5, 1);
    }

    unsigned key = (unsigned)hash;
    AnimNodeA* it;
    ((TreeAFinder*)g_animTreeA)->Find((void**)&it, &key);
    AnimNodeA* const head = (AnimNodeA*)&g_animTreeA->mAnchor;
    animation_static_data* data;
    bool stamp = true;
    if ((it == head) || ((data = (animation_static_data*)it->mpValue) == 0)) {
        data = (animation_static_data*)FUN_0099efd0(filename, hash);
        void** slot = g_animTreeA->FUN_009a4310(&key);
        void* old = *slot;
        if ((void*)data != old) {
            if (data != 0)
                data->AddRef();
            *slot = data;
            if (old != 0)
                ((animation_static_data*)old)->Release();
        }
        if (data == 0) {
            stamp = false;
        } else {
            if (name != 0) {
                char* dst = data->mFilename;
                for (;;) {
                    char c = *name++;
                    *dst++ = c;
                    if (c == 0)
                        break;
                }
            }
            g_animByteCount += (unsigned)data->mByteSize;
        }
    }

    if (stamp) {
        data->mSerial = g_animSerial;
        g_animSerial += 1;
    }

    AnimTree::FUN_009a4190((int)data);
    return (int)data;
}

// ---------------------------------------------------------------------------
// nSPCreatureAnim::FUN_009a4550 - find-or-create the animation bind record for
// (static data, animation record), store it in tree B and return a borrowed
// pointer to it.
// @ 0x009a4550
int nSPCreatureAnim::FUN_009a4550(creature_static_data* data, animation_record* record)
{
    void* found = 0;
    bool bFound = FUN_009a38f0(data, record->mAnimId, &found);
    animation_bind_record* result = (animation_bind_record*)found;

    if (!bFound) {
        animation_bind_record* created =
            (animation_bind_record*)operator_new(0x38, "Anim/abd/struct", 0, 0, 0, 0);
        if (created != 0)
            created = (animation_bind_record*)((BindRecordCtor*)created)->Construct();

        animation_bind_record* value = (animation_bind_record*)found;
        if (created != found) {
            if (created != 0)
                created->AddRef();
            value = created;
            if (found != 0)
                ((animation_bind_record*)found)->Release();
        }

        bool ok = FUN_009a1ee0(record, data, value);
        result = value;
        if (!ok && (value != 0)) {
            result = 0;
            value->Release();
        }

        AnimKeyB key;
        key.mpOwner = data;
        key.mId = record->mAnimId;
        if (data != 0)
            data->AddRef();
        void** slot = g_animTreeB->FUN_009a4390(&key);
        void* old = *slot;
        if ((void*)result != old) {
            if (result != 0)
                result->AddRef();
            *slot = result;
            if (old != 0)
                ((animation_bind_record*)old)->Release();
        }
        if (data != 0)
            data->Release();
    }

    if (result != 0)
        result->Release();
    return (int)result;
}

// ---------------------------------------------------------------------------
// 0x009a4390: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_009a4390 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Object {
    void AddRef();                  // 0x009b3450
    void Release();                 // 0x009c26a0
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    operator Object*() const { return mpObject; }
};
struct MapKey {
    ObjectPtr mFirst;
    unsigned  mSecond;
};
struct Pair {
    MapKey first;
    int second;
    Pair(const MapKey& a, const int& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<MapKey, int>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const MapKey& a, const MapKey& b) { return a.mFirst < b.mFirst || (!(b.mFirst < a.mFirst) && a.mSecond < b.mSecond); }
    static const MapKey& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const MapKey& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x009a3da0
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    int& operator[](const MapKey& key);
};
__declspec(noinline) Iterator Map::lower_bound(const MapKey& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x009a4390
int& Map::operator[](const MapKey& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, int()));
    return it->second;
}
}  // namespace port_009a4390

// ---------------------------------------------------------------------------
// 0x009a3f50: the same code as 0x009a3f50, for the type used here.
// ---------------------------------------------------------------------------
namespace port_009a3f50 {
struct NodeBase;
struct Object { void Release(); };                                 // 0x009c26a0
struct Track { void Release(); };                                  // 0x0099f0b0
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);       // 0x00921880
void __cdecl operator delete(void* p);                              // 0x00f47380
struct ObjectRef {
    Object* mpObject;
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
struct TrackRef {
    Track* mpTrack;
    ~TrackRef() { if (mpTrack) mpTrack->Release(); }
};
struct Key {
    ObjectRef mObject;
    int       mnId;
};
struct Value {
    Key      first;
    TrackRef second;                // +0x08
    __forceinline ~Value() {}
};
struct Node {
    int   mnBase[4];
    Value mValue;                   // +0x10
};
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Value* operator->() const { return &mpNode->mValue; }
    Iterator& operator++()
    {
        mpNode = (Node*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
// eastl::map
struct EntryMap {
    int   mnCompare;
    Node* mpRight;                  // +0x04
    Node* mpLeft;
    int   mnData0c[2];
    int   mnSize;                   // +0x14
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((Node*)&mpRight); }
    void DoFreeNode(Node* pNode)
    {
        delete pNode;
    }
    __forceinline Iterator erase(Iterator position)
    {
        const Iterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase((NodeBase*)itErase.mpNode, (NodeBase*)&mpRight);
        DoFreeNode(itErase.mpNode);
        return position;
    }
};
struct BakedManager { unsigned EraseEntries(Object* pObject, unsigned nLimit); };                                   // 0x009aba80
extern BakedManager* gpBaked;                                       // 0x0166c084
extern EntryMap* gpEntries;                                         // 0x0166c05c
unsigned __cdecl EraseAllEntries(Object* pObject, unsigned nLimit);

// @ 0x009a3f50
unsigned __cdecl EraseAllEntries(Object* pObject, unsigned nLimit)
{
    unsigned nErased = 0;
    if (pObject) {
        if (gpBaked)
            nErased = gpBaked->EraseEntries(pObject, nLimit);
        if (gpEntries && nErased < nLimit) {
            Iterator it = gpEntries->begin();
            const Iterator itEnd = gpEntries->end();
            while (it != itEnd) {
                if (it->first.mObject.mpObject == pObject) {
                    it = gpEntries->erase(it);
                    ++nErased;
                    if (nErased == nLimit)
                        break;
                }
                else
                    ++it;
            }
        }
    }
    return nErased;
}
}  // namespace port_009a3f50
