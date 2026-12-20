// Functions near 0x009a0000 whose own source file is not known yet.
// Moved verbatim from match/slices/s009a0d60, s009a2c90, s009a9600 and s009a9680.
#include "types.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma inline_depth(0)

typedef unsigned int uint;

extern const float g_one;     // 0x01485720  1.0f
extern "C" void operator_delete(void*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);

void FUN_f47380(void*);                         // operator delete(void*)
void FUN_009a80e0(void*);
int  FUN_921580(int);                           // RBTreeIncrement
float FUN_009a1d90(int, float, int, int);
int  FUN_009a1c20(int, int, int);
int  FUN_0067cb20();
int* g_166c058;
int* g_166c05c;
extern int g_15504e0;   // defined in animation.cpp
int  g_166b260;
void* __cdecl operator_new(int, const char*, int, int, const char*, int);
void __cdecl FUN_9216a0(void*, void*, void*, int);
struct S9b3450 { void f(); };
struct S9c980 { void f(); };
struct S9c26a0 { void f(); };
struct S99c980 { void f(); };
struct S99c970 { void f(); };
struct S99c660 { void f(); };
struct S99f0b0 { void f(); };
struct S9c4cc0 { void f(); };
struct S99d060 { void f(); };

// ---------------------------------------------------------------------------
// shared small types (s009a0d60)
// ---------------------------------------------------------------------------
struct U64Pair { uint a; uint b; };                 // 8-byte record
struct Rec16 { uint w0; uint w1; uint w2; uint w3; }; // 16-byte bind record

struct IntVec {                                      // eastl::vector<int>-like (begin,end,cap)
  int* mpBegin;
  int* mpEnd;
  int* mpCap;
  void clear() {
    int* last = mpEnd;
    int* first = mpBegin;
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd = mpEnd - (last - first);
  }
};

struct Vec8 {
  U64Pair* mpBegin;    // +0
  U64Pair* mpEnd;      // +4
  U64Pair* mpCap;      // +8
  void push_back(const U64Pair* v);
  void GrowAppend(U64Pair* pos, const U64Pair* v);   // 0x009a0c50
};

struct Vec16 {
  Rec16* mpBegin;      // +0
  Rec16* mpEnd;        // +4
  Rec16* mpCap;        // +8
  void GrowAppend(Rec16* pos, const Rec16* v);       // 0x0092a100
};
struct VariantEntry {                                // 0x28 bytes, array at +0x218
  uint mType;      // +0x218
  int  mChosen;    // +0x21c
  uint mArg;       // +0x220
  int  mFlag;      // +0x224
  int  mFlag2;     // +0x228
  int* mpBegin;    // +0x22c  candidate list (begin)
  int* mpEnd;      // +0x230  (end)
  int* mpCap;      // +0x234
  uint pad[2];
};
struct AnimRec { char pad0[0x88]; uint8_t mFlags; char pad1[0x23]; uint mCtx; };
struct AnimData {                                    // *(this+0xc1c)
  char pad[0x144];
  uint mNumRecords;      // +0x144
  AnimRec** mpRecords;   // +0x148
};

struct AnimEntry {                                   // 0x20 bytes
  uint mTypeFlags;       // +0x00  (& 0xf = kind, byte &0x10 = flag)
  uint mHash;            // +0x04
  uint mData8;           // +0x08
  uint mData12;          // +0x0c
  uint mSlot;            // +0x10  slot index (< 9)
  uint pad[3];
};
struct AnimRec2 {
  char    pad0[0x8c];
  uint    mCtx;          // +0x8c
  char    pad1[0x1c];
  uint8_t mFlagsAC;      // +0xac
  uint8_t pad2;
  uint8_t mIdAE;         // +0xae
  uint8_t mTypeAF;       // +0xaf
  char    pad3[0x24];
  uint    mCount;        // +0xd4
  char    pad4[4];
  uint    mNumEntries;   // +0xdc
  AnimEntry* mpEntries;  // +0xe0
};
struct CtxEntry {                                    // 0x468 bytes
  char pad[0x200];
  int  mNameIdx;         // +0x200
  char pad2[0x264];
};
struct CtxObj {
  char pad[0x384];
  CtxEntry* mpEntries;   // +0x384
};
struct BindRec {                                     // 16 bytes, local to AddBindRecord
  uint w0;
  uint w1;
  uint w2;
  uint8_t mSlot;         // +0x0c
  uint8_t mArg;          // +0x0d
  uint8_t mName;         // +0x0e
  uint8_t mFlags;        // +0x0f
};
struct BindObj {
  AnimData* mpOwner;       // +0x000
  CtxObj*   mpCtx;         // +0x004
  Vec16*    mpOut;         // +0x008
  int       mNumFlagged;   // +0x00c
  int       mNumPlain;     // +0x010
  int       mNumNamed;     // +0x014
  uint8_t   mSlots[0x8f8]; // +0x018
  AnimRec2* mpCur;         // +0x910
  uint8_t   mBuf[0x3fc];   // +0x914
  uint      mDiv;          // +0xd10
  int       mDefault;      // +0xd14
  uint8_t   mHasName;      // +0xd18
  void AddBindRecord(uint x, int index, uint8_t kind, int typeKey, uint lo, uint hi, uint c);
};
extern "C" uint FUN_0099c670(void* rec, void* ctxEntry, uint c);

struct VecHolder { Rec16* mpBegin; };
struct Gen {
  struct { int key; int val; } mKeys[64];            // +0x000 (stride 8)
  int   mCounter;        // +0x200
  char  pad0[4];
  VecHolder** mppVec;    // +0x208
  uint  mIdx;            // +0x20c
  uint  mEndIdx;         // +0x210
  BindObj* mpBind;       // +0x214
  VariantEntry mEntries[64];   // +0x218
  uint  mNumEntries;     // +0xc18
  AnimData* mpAnim;      // +0xc1c
  CtxObj* mpCtx;         // +0xc20

  void GenerateVariantsRecurse(uint index, void* p3);   // 0x009a1470
  void Prepare(int flag);                               // 0x0099d1f0
};
extern void FUN_009b1d80(void* buf, uint* outCount, void* ctx, void* ctxEntry, void* rec);
extern void FUN_0099c7b0(BindObj* b, int index, void* p3);   // InitChannel

struct SlotBase { void Init(); };                    // 0x0099ece0
struct SlotBlock { uint w[0x6e]; };                  // +0x004 .. +0x1bc
struct ListAlloc { uint a; uint b; };
struct FVec {                                        // eastl vector with fixed allocator
  int*      mpBegin;
  int*      mpEnd;
  int*      mpCap;
  ListAlloc mAlloc;
  void Allocate(uint n, const ListAlloc* src);       // 0x00a69430
  void Assign(const FVec* o);                        // 0x0050d4e0
};
struct SlotObj {
  uint      mState;      // +0x000
  SlotBlock mBlock;      // +0x004
  int       mCursor;     // +0x1bc
  float     mV0, mV1, mV2, mV3, mV4, mV5, mV6;   // +0x1c0..+0x1d8
  FVec      mList;       // +0x1dc
  SlotObj* Construct();                              // 0x009a1530
  void Reset();                                      // 0x009a0df0
  SlotObj* CopyConstruct(const SlotObj* o);          // 0x009a17d0
  SlotObj* CopyAssign(const SlotObj* o);             // 0x009a18a0
};
struct TagIdx { uint16_t tag; uint16_t pad; int index; };
struct PadVal { uint16_t a; uint16_t pad; int b; PadVal(uint16_t x, int y) { a = x; b = y; } };

struct Vec8b_s009a1770 {                 // renamed from Vec8b: SPGraphicsLightingManager defines that one
  U64Pair* mpBegin;    // +0
  U64Pair* mpEnd;      // +4
  U64Pair* mpCap;      // +8
  uint size() const { return (uint)(mpEnd - mpBegin); }
  void resize(uint n);
  void insert(U64Pair* pos, uint count, const void* val);   // 0x00abb660
  void erase(U64Pair* first, U64Pair* last);                // 0x00d018d0
};

struct SlotTail {
  float mV0, mV1, mV2, mV3, mV4, mV5, mV6;
  FVec  mList;
};
struct IntVecI {
  int* mpBegin; int* mpEnd; int* mpCap;
  void insert(int* pos, uint n, const int* v);       // 0x00999dd0
  void erase(int* first, int* last) {
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd = mpEnd - (last - first);
  }
};
extern "C" uint FUN_009b2340(void* buf, int mask, void* ctx, void* rec, void* p, int one);

// ---------------------------------------------------------------------------
// shared small types (s009a2c90)
// ---------------------------------------------------------------------------
struct S9a1b00 { int f(int, int); };                               // 0x9a1b00
struct S9a2f80 { int f(int, int); };                               // 0x9a2f80
struct S9a3760 { int* f(int*, unsigned*); };
struct S9a3820 { int* f(int*, unsigned*); };
struct Rbtree99 { int find(int*, int*); };
struct S9a1770 { void f(int); };
struct S9a3080Call { void f(int); };
struct S9a2d50 { void f(int, int, int); };                       // 0x9a2d50
struct S9a0df0 { void f(); };                                   // 0x9a0df0
struct SAnimElem;
struct S9a1530 { SAnimElem* f(); };                             // 0x9a1530
struct S9a2fd0 { void f(unsigned); };                            // 0x9a2fd0
struct S9a35b0 { void f(); };                                   // defined in animation.cpp
struct S9a3630 { int f(); };
struct S9a3890 { void* f(int*); };                               // 0x9a3890
struct S9a3980 { int* f(int*, char*, unsigned*, char); };
struct S9a3a10 { void f(int*, int, unsigned*, char); };
struct S9a34a0 { S9a34a0* f(); };
struct S9a3b10 { int* f(int*, unsigned*, int); };
struct S9a3220 { bool f(void*, void*, int); };

struct RbNode9a2c90 {
  RbNode9a2c90*  left;    // +0x00
  RbNode9a2c90*  right;   // +0x04
  RbNode9a2c90*  parent;  // +0x08
  int      color;   // +0x0c
  unsigned key0;    // +0x10
  unsigned key1;    // +0x14
};
struct RbTree9a2c90 {
  int      field0;  // +0x00
  RbNode9a2c90 anchor;  // +0x04
};
struct S9a2c90Obj {
  unsigned char unknown[0xb0];
  double        fieldB0;  // +0xb0
};
struct S9a2cc0Obj {
  void*    field00;      // +0x00  (pointer checked for null)
  int      pad04[2];     // +0x04
  int      field0c;      // +0x0c
  int      field10;      // +0x10
  int      field14;      // +0x14
  int      pad18[0x25];  // +0x18
  unsigned char fieldAc; // +0xac
  unsigned char fieldAd; // +0xad
  unsigned char padAe[2];// +0xae
  double   fieldB0;      // +0xb0
  double   fieldB8;      // +0xb8
  int      fieldC0;      // +0xc0
  int      fieldC4;      // +0xc4
  S9a1770  fieldC8;      // +0xc8
};
struct SAnimElem {
  unsigned char pad00[0x1dc];
  int*          mpBegin;   // +0x1dc
  int*          mpEnd;     // +0x1e0
  int*          mpCap;     // +0x1e4
  unsigned char pad1[8];
};
struct KeyPair9a3820 { unsigned first, second; };
static __forceinline bool PairLess(const KeyPair9a3820& a, const KeyPair9a3820& b) {
  return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}
static __forceinline RbNode9a2c90* LowerBound9a3820(RbTree9a2c90* t, const KeyPair9a3820& k) {
  RbNode9a2c90* node = t->anchor.parent;
  RbNode9a2c90* result = &t->anchor;
  while (node) {
    if (!PairLess(*(const KeyPair9a3820*)&node->key0, k)) {
      result = node;
      node = node->right;
    } else
      node = node->left;
  }
  return result;
}

struct InsertBuffer {                        // the element's last member: an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int m0c, m10;
    __forceinline ~InsertBuffer() { if (mpBegin && mpBegin[-1] != 0) FUN_f47380(mpBegin); }
};
struct InsertAnim {
    char m[0x1dc];
    InsertBuffer m1dc;
    InsertAnim(const InsertAnim& o);         // 0x009a17d0
    void Clear();                            // 0x009a0df0
    __forceinline ~InsertAnim() { Clear(); }
};
struct InsertAnimVec { InsertAnim *mpBegin, *mpEnd, *mpCapacity; };
struct InsertIterAnim { InsertAnim* mpCurrent; InsertIterAnim() : mpCurrent(0) {} };
struct InsertTagAnim {};
InsertIterAnim InsertUninitCopy(const InsertAnim* first, const InsertAnim* last, InsertAnim* dest, InsertTagAnim);   // 0x009a1bb0
void InsertUninitFillN(InsertAnim* dest, unsigned n, const InsertAnim* value);   // 0x009a1bf0
void InsertCopyBackward(InsertAnim* first, InsertAnim* last, InsertAnim* destEnd);   // 0x009a1a20
void InsertFill(InsertAnim* first, InsertAnim* last, const InsertAnim* value);   // 0x009a1eb0
InsertAnim* InsertUninitMove(InsertAnim* first, InsertAnim* last, InsertAnim* dest);   // 0x009a1920
void InsertDestroyMoved(InsertAnim* first, InsertAnim* last, InsertAnim* dest);   // 0x009a1960
static __forceinline InsertAnim* UninitCopyTail(InsertAnim* first, InsertAnim* last, InsertAnim* dest)
{
    InsertTagAnim tag;
    const InsertIterAnim i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertAnim* dest, unsigned n, const InsertAnim* value)
{
    InsertUninitFillN(dest, n, value);
}
static __forceinline InsertAnim* UninitMoveTail(InsertAnim* first, InsertAnim* last, InsertAnim* dest)
{
    InsertAnim* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}
static __forceinline void InsertAnims(InsertAnimVec* v, InsertAnim* position, unsigned n, const InsertAnim& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertAnim temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertAnim* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertAnim* const pNewData = nNewSize ? (InsertAnim*)operator_new((int)(nNewSize * sizeof(InsertAnim)), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertAnim* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

#pragma inline_depth(8)
struct AnimKey { uint32_t first, second; };
static __forceinline bool KeyLess(const AnimKey& a, const AnimKey& b)
{
    return b.first > a.first || (!(b.first < a.first) && a.second < b.second);
}
struct AnimNodeBase { AnimNodeBase *mpNodeRight, *mpNodeLeft, *mpNodeParent; int mColor; };
struct AnimNode : AnimNodeBase { AnimKey mKey; };
struct AnimUnique {};
AnimNodeBase* __cdecl AnimDecrement(const AnimNodeBase* pNode);   // 0x009215c0
void __cdecl AnimRebalance(AnimNodeBase* pNode, AnimNodeBase* pParent, AnimNodeBase* pAnchor, int side);   // 0x009216a0
struct AnimTree {
    struct InsertResult {
        AnimNode* mpNode;
        bool mbInserted;
        InsertResult(AnimNode* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    int mCompare;
    AnimNodeBase mAnchor;            // +0x04
    unsigned mnSize;                  // +0x14
    AnimNode* DoCreateNode(const AnimKey& value);   // 0x009a3890
    __forceinline AnimNode* DoInsertValueImpl(AnimNode* pParent, const AnimKey& value)
    {
        const int side = (pParent == &mAnchor || KeyLess(value, pParent->mKey)) ? 0 : 1;
        AnimNode* const pNodeNew = DoCreateNode(value);
        AnimRebalance(pNodeNew, pParent, &mAnchor, side);
        ++mnSize;
        return pNodeNew;
    }
    InsertResult DoInsertValue(const AnimKey& value, AnimUnique);
};
#pragma inline_depth(0)

// ---------------------------------------------------------------------------
// shared small types (s009a9600)
// ---------------------------------------------------------------------------
extern void* __cdecl FUN_f473a0(unsigned size, const char* name, int flags, unsigned debugFlags,
                                 const char* file, int line);
inline void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags,
                          const char* file, int line) {
  return FUN_f473a0(size, pName, flags, debugFlags, file, line);
}
extern void __cdecl FUN_9cabb0(void* p);
extern bool __cdecl FUN_9feb30();
struct S9a3630b { int f(); };
struct S9ac2a0 { void f(); };
struct S9ae1c0 { void f(); };
struct S9ab430 { void* f(); };
struct Sc2e4e0 { void f(); };
struct S9a9640 { void f(); };
struct S9a9b90 { S9a9b90* f(int); };
extern "C" __declspec(dllimport) unsigned long __stdcall
GetFullPathNameA(const char*, unsigned long, char*, char**);

struct RbNodeBase {
  RbNodeBase* mpNodeRight;              // +0x00
  RbNodeBase* mpNodeLeft;               // +0x04
  RbNodeBase* mpNodeParent;             // +0x08
  char        mColor;                   // +0x0c
};
template<class V> struct RbNode : RbNodeBase { V mValue; };
struct EmptyLess {};
struct EmptyAlloc {};
template<class V>
struct RbTree {                         // 0x1c bytes
  EmptyLess  mCompare;                  // +0x00
  RbNodeBase mAnchor;                   // +0x04
  unsigned   mnSize;                    // +0x14
  EmptyAlloc mAllocator;                // +0x18
  RbTree() : mAnchor() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
};
template<class T>
struct SpVector {                       // 0x14 bytes
  T*       mpBegin;                     // +0x00
  T*       mpEnd;                       // +0x04
  T*       mpCapacity;                  // +0x08
  unsigned mAllocator[2];               // +0x0c
  SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct PayloadPtr { unsigned mKey; void* mpValue; };
struct PayloadVec { unsigned mKey; SpVector<int>* mpValue; };
struct AnimString {
  char*    mpBegin;                     // +0x00
  char*    mpEnd;                       // +0x04
  char*    mpCapacity;                  // +0x08
  unsigned mAllocator[2];               // +0x0c
};
struct cSPUILayoutManager_s009a9920 {   // stand-in: do not copy the header-defined cSPUILayoutManager
  RbTree<int>*         mpTree0;         // +0x00
  RbTree<int>*         mpTree1;         // +0x04
  int                  mn08;            // +0x08
  SpVector<char*>*     mpVec0;          // +0x0c
  SpVector<char*>*     mpVec1;          // +0x10
  RbTree<PayloadPtr>*  mpTree2;         // +0x14
  SpVector<AnimString>* mpVec2;         // +0x18
  RbTree<int>*         mpTree3;         // +0x1c
  RbTree<PayloadVec>*  mpTree4;         // +0x20
  SpVector<int>*       mpVec3;          // +0x24
  RbTree<int>*         mpTree5;         // +0x28
  void*                mpMgr;           // +0x2c
  bool                 mbInitialized;   // +0x30
  bool Init();
  void Shutdown();
};

// types for the byte-exact lifted Shutdown (s009a9680)
struct C_005d9320 { void FUN_005d9320(unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
struct C_009a3c40 { void FUN_009a3c40(unsigned int); };
struct C_009a3c80 { void FUN_009a3c80(unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_009a9640 { void FUN_009a9640(); };
struct C_009ab880 { int FUN_009ab880(); };
struct C_009abce0 { void FUN_009abce0(); };
extern "C" void __cdecl FUN_009cabb0(...);
struct C_009e1710 { void FUN_009e1710(); };
extern "C" int __cdecl FUN_00f47380(...);

// ===========================================================================
// functions in address order
// ===========================================================================

// @ 0x009a0df0  reset a bind slot (zero fields, clear its list)
struct SlotReset {
  uint mState;         // +0x000
  char pad0[0x1bc];
  float mV0, mV1, mV2, mV3, mV4, mV5, mV6;   // +0x1c0..+0x1d8
  IntVec mList;        // +0x1dc
  void Reset();
};
void SlotReset::Reset() {
  mState = 0;
  mV0 = 0.0f; mV1 = 0.0f; mV2 = 0.0f;
  mV3 = 0.0f; mV4 = 0.0f; mV5 = 0.0f;
  mV6 = g_one;
  int* last = mList.mpEnd;
  int* first = mList.mpBegin;
  memcpy(first, last, (char*)mList.mpEnd - (char*)last);
  mList.mpEnd = mList.mpEnd - (last - first);
}

// @ 0x009a0e70  push_back of an 8-byte record
void Vec8::push_back(const U64Pair* v) {
  U64Pair* p = mpEnd;
  if (p < mpCap) {
    mpEnd = p + 1;
    if (p != 0) {
      p->a = v->a;
      p->b = v->b;
    }
  } else {
    GrowAppend(p, v);
  }
}

// @ 0x009a0eb0  append a bind record and bump counters
static void AddRecordCountedS(BindObj* b, BindRec* r) {
  if ((r->mFlags & 1) != 0) {
    b->mNumFlagged += 1;
  } else if (r->mSlot == 0) {
    b->mNumPlain += 1;
  }
  if (r->mName != 0xff) {
    b->mNumNamed += 1;
  }
  Vec16* v = b->mpOut;
  Rec16* p = v->mpEnd;
  if (p < v->mpCap) {
    v->mpEnd = p + 1;
    if (p != 0) {
      *(BindRec*)p = *r;
    }
  } else {
    v->GrowAppend(p, (Rec16*)r);
  }
}

// @ 0x009a0f10  compute and append the bind record(s) for one (channel, variant)
void BindObj::AddBindRecord(uint x, int index, uint8_t kind, int typeKey,
                            uint lo, uint hi, uint c) {
  BindObj* self = this;
  AnimRec2* cur = self->mpCur;
  int iVar7 = (int)FUN_0099c670(cur, (char*)self->mpCtx->mpEntries + index * 0x468, c);
  uint hiKey = (uint)typeKey << 24;
  BindRec rec;
  rec.w0 = lo;
  rec.w1 = hi;
  uint ctxv = cur->mCtx & 0x100003;
  rec.w2 = hiKey;
  rec.mSlot = (uint8_t)index;
  rec.mArg = kind;
  rec.mName = 0xff;
  uint8_t bl = (iVar7 != 0) ? 2 : 0;
  rec.mFlags = bl;
  bool bVar6 = false;
  if (ctxv == 0x100000 || ctxv == 0x100001) bVar6 = true;
  bool eq1 = (ctxv == 1);
  if (bVar6) {
    rec.mFlags |= 1;
    rec.mSlot = 0xff;
  }
  uint count = cur->mNumEntries;
  uint chosenIdx = 0xffffffff;
  bool bVar5 = false;
  uint k = 0;
  uint mask = 1;
  if (count > 0) {
    uint off = 0;
    do {
      AnimRec2* cur2 = self->mpCur;
      AnimEntry* e = (AnimEntry*)((char*)cur2->mpEntries + off);
      if (e->mSlot < 9) {
        uint8_t* p = &self->mSlots[e->mSlot + index * 9];
        uint8_t cv = *p;
        if (cv == 0xff || cv == cur2->mIdAE || bVar6) {
          if ((*(uint8_t*)e & 0x10) != 0) {
            if (!bVar6) *p = cur2->mIdAE;
            if (eq1 && index == 0 && (e->mTypeFlags & 0xf) == 3 && e->mHash == 0x70e47545) {
              chosenIdx = k;
            } else {
              rec.w2 = rec.w2 ^ (((mask | rec.w2) ^ rec.w2) & 0xffffff);
              if ((e->mTypeFlags & 0xf) == 1) rec.mFlags |= 0x20;
            }
          }
          bVar5 = true;
        }
      }
      off += 0x20;
      ++k;
      mask = (mask << 1) | (mask >> 31);
    } while (k < count);
  }
  uint div = self->mDiv;
  if (div == 0) {
    if (self->mDefault != -1) {
      rec.mName = (uint8_t)self->mDefault;
      rec.mFlags |= 0x10;
    }
  } else {
    bool bHaveName = false;
    if (self->mHasName != 0) {
      int v = self->mpCtx->mpEntries[index].mNameIdx;
      if (v != -1) {
        rec.mName = (uint8_t)v;
        if ((uint8_t)v != 0xff) bHaveName = true;
      }
    }
    if (!bHaveName) rec.mName = self->mBuf[(x % div) * 4];
  }
  if ((rec.w2 & 0xffffff) != 0) {
    if ((rec.mFlags & 1) != 0) {
      self->mNumFlagged += 1;
    } else if (rec.mSlot == 0) {
      self->mNumPlain += 1;
    }
    if (rec.mName != 0xff) self->mNumNamed += 1;
    Vec16* v = self->mpOut;
    Rec16* p = v->mpEnd;
    if (p < v->mpCap) {
      v->mpEnd = p + 1;
      if (p != 0) *(BindRec*)p = rec;
    } else {
      v->GrowAppend(p, (Rec16*)&rec);
    }
  } else if (bVar5 && (self->mpCur->mFlagsAC & 8) != 0) {
    rec.mFlags |= 8;
    AddRecordCountedS(self, &rec);
  }
  if (chosenIdx != 0xffffffff) {
    rec.mArg = kind;
    rec.w0 = lo;
    rec.w1 = hi;
    rec.w2 = hiKey ^ (((1u << (chosenIdx & 0x1f)) | hiKey) ^ hiKey) & 0xffffff;
    rec.mName = 0xff;
    bl |= 5;
    rec.mFlags = bl;
    rec.mSlot = 0xff;
    if ((bl & 1) != 0) self->mNumFlagged += 1;
    Vec16* v = self->mpOut;
    Rec16* p = v->mpEnd;
    if (p < v->mpCap) {
      v->mpEnd = p + 1;
      if (p != 0) *(BindRec*)p = rec;
    } else {
      v->GrowAppend(p, (Rec16*)&rec);
    }
  }
}

// @ 0x009a1250  emit the bind records for the current variant selection
static void __stdcall EmitVariantS(Gen* g, void* p3) {
  memset((char*)g->mpBind + 0x18, 0xff, 0x8f7);
  int c = g->mCounter;
  unsigned __int64 mask = (unsigned __int64)1 << c;
  g->mCounter = c + 1;
  uint e = 0;
  if (g->mNumEntries != 0) {
    VariantEntry* ent = g->mEntries;
    do {
      uint chosen = (uint)ent->mChosen;
      if (chosen != 0xffffffff) {
        uint typeKey = ent->mType;
        uint arg = ent->mFlag2 == 0 ? ent->mArg : ent->mArg;
        arg = ent->mArg;
        uint numRec = g->mpAnim->mNumRecords;
        uint r = 0;
        if (numRec != 0) {
          do {
            AnimRec* rec = g->mpAnim->mpRecords[r];
            if ((rec->mFlags & 1) != 0 && ((uint8_t*)rec)[0xaf] == typeKey) {
              uint outCount = 1;
              uint buf[0x100];
              buf[0] = chosen;
              memset(&buf[1], 0, 0x3f8);
              FUN_009b1d80(buf, &outCount, g->mpCtx,
                           (char*)g->mpCtx->mpEntries + chosen * 0x468, (char*)rec + 0x8c);
              FUN_0099c7b0(g->mpBind, (int)r, p3);
              uint k = 0;
              if (outCount != 0) {
                do {
                  uint v = buf[k];
                  uint i = g->mIdx;
                  if (i < g->mEndIdx) {
                    do {
                      uint* p = (uint*)((char*)(*g->mppVec)->mpBegin + i * 16);
                      if (((uint8_t*)p)[0xc] == v) {
                        p[0] = p[0] & ~(uint)mask;
                        p[1] = p[1] & ~(uint)(mask >> 32);
                      }
                      ++i;
                    } while (i < g->mEndIdx);
                  }
                  g->mpBind->AddBindRecord(arg, (int)v, (uint8_t)r, (int)typeKey,
                                 (uint)mask, (uint)(mask >> 32), (uint)(unsigned)(size_t)p3);
                  ++k;
                } while (k < outCount);
              }
            }
            ++r;
          } while (r < numRec);
        }
      }
      ++e;
      ++ent;
    } while (e < g->mNumEntries);
  }
}

// @ 0x009a1470  GenerateVariantsRecurse
void Gen::GenerateVariantsRecurse(uint index, void* p3) {
  int idx = (int)index;
  char* base = (char*)this + idx * 0x28;
  uint i = 0;
  uint count = (uint)((*(int*)(base + 0x230) - *(int*)(base + 0x22c)) >> 2);
  do {
    int chosen;
    if (count != 0) {
      chosen = (*(int**)(base + 0x22c))[i];
    } else {
      chosen = -1;
    }
    int j = idx - 1;
    if (j >= 0) {
      int* p = (int*)((char*)this + 0x21c + j * 0x28);
      do {
        if (*p == chosen) {
          chosen = -1;
          break;
        }
        j = j - 1;
        p = p - 10;
      } while (j >= 0);
    }
    *(int*)(base + 0x21c) = chosen;
    if (*(int*)(base + 0x224) == 0 || chosen != -1) {
      if (idx == (int)mNumEntries - 1) {
        EmitVariantS(this, p3);
      } else {
        GenerateVariantsRecurse(idx + 1, p3);
      }
    }
    ++i;
  } while (i < count);
}

// @ 0x009a15a0  scan a channel's sample table for the first sample after time f
int FUN_009a15a0(float unused, float f, AnimRec2* rec, uint16_t tag, uint maxv,
                  uint* arr, Vec8* out) {
  int n = (int)rec->mCount;
  int idx = -1;
  if (0 < n) {
    uint i = 0;
    AnimEntry* e = rec->mpEntries;
    uint ne = rec->mNumEntries;
    if (ne > 0) {
      bool found = false;
      do {
        if ((*(uint8_t*)e & 0xf) == 0 && e->mHash != 0) {
          found = true;
          break;
        }
        ++i;
        ++e;
      } while (i < ne);
      if (!found) e = 0;
    }
    int* p = (int*)(e->mData8 + *(int*)((char*)rec + 0xd8));
    idx = 0;
    if (0 < n) {
      do {
        float fv = (float)*(uint*)p;
        if (f < fv) return idx;
        if (((uint8_t*)p)[10] != 0 && arr != 0 && arr[idx] < maxv && out != 0) {
          TagIdx t;
          t.tag = tag;
          t.index = idx;
          out->push_back((const U64Pair*)&t);
        }
        p = (int*)((char*)p + e->mData12);
        ++idx;
      } while (idx < n);
    }
  }
  return idx;
}

// @ 0x009a1770  Vec8b::resize(n): pad with {0xffff, -1} or erase the tail
#pragma inline_depth(8)
void Vec8b_s009a1770::resize(uint n) {
  if (n > size()) {
    PadVal v(0xffff, -1);
    insert(mpEnd, n - size(), &v);
    return;
  }
  erase(mpBegin + n, mpEnd);
}
#pragma inline_depth(0)

// @ 0x009a17d0  slot copy-construct
static inline int* CopyInts_009a17d0(const int* first, const int* last, int* result) {
  int bytes = (int)((const char*)last - (const char*)first);
  return (int*)memcpy(result, first, (uint)bytes) + (last - first);
}
SlotObj* SlotObj::CopyConstruct(const SlotObj* o) {
  mState = o->mState;
  mBlock = o->mBlock;
  mCursor = o->mCursor;
  mV0 = o->mV0; mV1 = o->mV1; mV2 = o->mV2; mV3 = o->mV3;
  mV4 = o->mV4; mV5 = o->mV5; mV6 = o->mV6;
  FVec* lst = &mList;
  lst->Allocate((uint)(o->mList.mpEnd - o->mList.mpBegin), &o->mList.mAlloc);
  lst->mpEnd = CopyInts_009a17d0(o->mList.mpBegin, o->mList.mpEnd, lst->mpBegin);
  return this;
}

// @ 0x009a18a0  slot copy-assign
SlotObj* SlotObj::CopyAssign(const SlotObj* o) {
  mState = o->mState;
  mBlock = o->mBlock;
  mCursor = o->mCursor;
  mV0 = o->mV0; mV1 = o->mV1; mV2 = o->mV2; mV3 = o->mV3;
  mV4 = o->mV4; mV5 = o->mV5; mV6 = o->mV6;
  mList.Assign(&o->mList);
  return this;
}

// @ 0x009a1960  destroy a slot range, returning dest advanced
SlotObj* FUN_009a1960(SlotObj* first, SlotObj* last, SlotObj* dest) {
  for (; first != last; ++first, ++dest) {
    first->mState = 0;
    SlotTail* t = (SlotTail*)&first->mV0;
    t->mV0 = 0.0f; t->mV1 = 0.0f; t->mV2 = 0.0f;
    t->mV3 = 0.0f; t->mV4 = 0.0f; t->mV5 = 0.0f;
    t->mV6 = g_one;
    int* lastp = t->mList.mpEnd;
    int* firstp = t->mList.mpBegin;
    memcpy(firstp, lastp, (char*)t->mList.mpEnd - (char*)lastp);
    t->mList.mpEnd -= (lastp - firstp);
    int* p = first->mList.mpBegin;
    if (p != 0 && p[-1] != 0) operator_delete(p);
  }
  return dest;
}

// @ 0x009a1a60  GenerateVariants  (this in ESI originally)
namespace {
static int __stdcall GenerateVariantsS(Gen* g, void* p) {
  Gen* const self = g;
  if (self->mNumEntries != 0) {
    self->Prepare(0);
    uint n = self->mNumEntries;
    uint i = 0;
    if (0 < n) {
      int* q = &((VariantEntry*)((char*)self + 0x218))[0].mFlag2;
      do {
        if (q[-1] == 0 && q[0] != 0) return 0;
        ++i;
        q += 10;
      } while (i < n);
    }
    int before = self->mCounter;
    self->GenerateVariantsRecurse(0, p);
    return self->mCounter - before;
  }
  return 1;
}
}  // namespace
int GenerateVariantsEntry(Gen* g, void* p) { return GenerateVariantsS(g, p); }

// @ 0x009a1ad0  clear active flag and the time list, then notify
void FUN_009a1ad0(char* obj) {
  obj[0xac] = 0;
  ((Vec8b_s009a1770*)(obj + 0xc8))->resize(0);
  FUN_009a80e0(obj);
}

// @ 0x009a1b00  destroy a slot range
void __stdcall FUN_009a1b00(SlotObj* first, SlotObj* last) {
  if (first < last) {
    do {
      first->mState = 0;
      first->mV0 = 0.0f; first->mV1 = 0.0f; first->mV2 = 0.0f;
      first->mV3 = 0.0f; first->mV4 = 0.0f; first->mV5 = 0.0f;
      first->mV6 = g_one;
      int* lastp = first->mList.mpEnd;
      int* firstp = first->mList.mpBegin;
      memcpy(firstp, lastp, (char*)first->mList.mpEnd - (char*)lastp);
      first->mList.mpEnd = first->mList.mpEnd - (lastp - firstp);
      int* p = first->mList.mpBegin;
      if (p != 0 && p[-1] != 0) operator_delete(p);
      ++first;
    } while (first < last);
  }
}

// @ 0x009a1c60  build the per-key variant lists
bool __stdcall FUN_009a1c60(Gen* g, void* p2) {
  uint buf[0x100];
  uint i = 0;
  VariantEntry* ent = g->mEntries;
  do {
    if (g->mKeys[i].key != -1) {
      ent->mType = i;
      ent->mFlag = 0;
      ent->mFlag2 = g->mKeys[i].val;
      uint n = FUN_009b2340(buf, 0xff, g->mpCtx,
                            (char*)g->mpAnim->mpRecords[g->mKeys[i].key] + 0x8c, p2, 1);
      IntVecI* v = (IntVecI*)&ent->mpBegin;
      uint cur = (uint)(v->mpEnd - v->mpBegin);
      if (n > cur) {
        int z = 0;
        v->insert(v->mpEnd, n - cur, &z);
      } else {
        v->erase(v->mpBegin + n, v->mpEnd);
      }
      if (n == 0) {
        g->mNumEntries = g->mNumEntries - 1;
        if (ent->mFlag2 != 0) return false;
      } else {
        memcpy(v->mpBegin, buf, n * 4);
        ++ent;
      }
    }
    ++i;
  } while (i < 0x40);
  return true;
}

// @ 0x009a2c90  add a double field and forward to FUN_009a1d90
__declspec(noinline) float FUN_009a2c90(int a, float b, int c, int d) {
  S9a2c90Obj* obj = (S9a2c90Obj*)a;
  float s = (float)((double)b + obj->fieldB0);
  return FUN_009a1d90(a, s, c, d);
}

// @ 0x009a2cc0
__declspec(noinline) bool FUN_009a2cc0(void* self_, int p2) {
  S9a2cc0Obj* self = (S9a2cc0Obj*)self_;
  self->fieldAc = 0;
  self->fieldC8.f(0);
  FUN_009a80e0(self);
  if (self->field00 != 0) {
    self->field0c = p2;
    self->field10 = g_15504e0;
    g_15504e0 += 1;
    *(int*)((char*)self->field00 + 0x12c) = g_166b260;
    g_166b260 += 1;
    self->fieldB0 = 0.0;
    self->fieldC0 += 1;
    self->fieldAc = 1;
    self->fieldC4 = 0;
    (void)FUN_009a1d90((int)(size_t)self, 0.0f, 1, 1);
    return true;
  }
  return false;
}

// @ 0x009a2d50  vector insert(position, n, value)
__declspec(noinline) void S9a2d50::f(int position, int n, int value)
{
    InsertAnims((InsertAnimVec*)this, (InsertAnim*)position, (unsigned)n, *(const InsertAnim*)value);
}

// @ 0x009a2f80
__declspec(noinline) int S9a2f80::f(int p2, int p3) {
  char* self = (char*)this;
  int r = FUN_009a1c20(p3, *(int*)(self + 4), p2);
  ((S9a1b00*)self)->f(r, *(int*)(self + 4));
  int displacement = p3 - p2;
  *(int*)(self + 4) += (displacement / -0x1f0) * 0x1f0;
  return p2;
}

// @ 0x009a2fd0 S9a2fd0::f
__declspec(noinline) void S9a2fd0::f(unsigned p2) {
  char* self = (char*)this;
  int count = (*(int*)(self + 4) - *(int*)self) / 0x1f0;
  if (p2 > (unsigned)count) {
    SAnimElem tmp;
    SAnimElem* t = ((S9a1530*)&tmp)->f();
    int c2 = (*(int*)(self + 4) - *(int*)self) / 0x1f0;
    ((S9a2d50*)self)->f(*(int*)(self + 4), (int)(p2 - c2), (int)(size_t)t);
    ((S9a0df0*)&tmp)->f();
    if (tmp.mpBegin && *(int*)((char*)tmp.mpBegin - 4))
      FUN_f47380(tmp.mpBegin);
  } else {
    ((S9a2f80*)self)->f((int)(p2 * 0x1f0 + *(int*)self), *(int*)(self + 4));
  }
}

// @ 0x009a34a0  S9a34a0::f: animation-object init
__declspec(noinline) S9a34a0* S9a34a0::f() {
  char* self = (char*)this;
  *(int*)(self + 0) = 0;
  for (int off = 0x2c; off <= 0x70; off += 4) *(float*)(self + off) = 0.0f;
  *(float*)(self + 0x7c) = 0.0f; *(float*)(self + 0x78) = 0.0f; *(float*)(self + 0x74) = 0.0f;
  *(int*)(self + 4) = 0;
  *(float*)(self + 0x88) = 0.0f; *(float*)(self + 0x84) = 0.0f; *(float*)(self + 0x80) = 0.0f;
  *(float*)(self + 0x8c) = 1.0f;
  *(int*)(self + 8) = 0;
  *(float*)(self + 0x98) = 0.0f; *(float*)(self + 0x94) = 0.0f; *(float*)(self + 0x90) = 0.0f;
  *(int*)(self + 0x18) = 0; *(int*)(self + 0x1c) = 0; *(int*)(self + 0x20) = 0;
  *(float*)(self + 0xa4) = 0.0f; *(float*)(self + 0xa0) = 0.0f; *(float*)(self + 0x9c) = 0.0f;
  *(float*)(self + 0xa8) = 1.0f;
  *(int*)(self + 0xc8) = 0; *(int*)(self + 0xcc) = 0; *(int*)(self + 0xd0) = 0;
  *(int*)(self + 0xdc) = 0;
  ((S9a3080Call*)self)->f(1);
  return this;
}

// @ 0x009a3630
__declspec(noinline) int S9a3630::f() {
  char* self = (char*)this;
  int local[2];
  local[0] = *(int*)(self + 0xdc) - 1;
  local[1] = 0;
  int* p = (local[1] < local[0]) ? &local[0] : &local[1];
  int v = *p;
  *(int*)(self + 0xdc) = v;
  if (v <= 0) {
    *(int*)(self + 0xdc) = 1;
    ((S9a35b0*)self)->f();
    FUN_f47380(self);
    v = 0;
  }
  return v;
}

// @ 0x009a3680
__declspec(noinline) bool FUN_009a3680(int a, int b) {
  (void)a;
  if (FUN_0067cb20()) {
    void* p = (void*)(size_t)FUN_0067cb20();
    ((void(__thiscall*)(void*, int))((void**)(*(void***)p))[0xc])(p, b);
  }
  return true;
}

// @ 0x009a36a0  binary-heap sift up
__declspec(noinline) void FUN_009a36a0(int* arr, int start, int pos, int item, int extra) {
  (void)extra;
  for (int parent = (pos - 1) >> 1;
       pos > start && *(unsigned*)(arr[parent] + 0x12c) > *(unsigned*)(item + 0x12c);
       parent = (pos - 1) >> 1) {
    arr[pos] = arr[parent];
    pos = parent;
  }
  arr[pos] = item;
}

// @ 0x009a36f0  binary-heap sift down
__declspec(noinline) void FUN_009a36f0(int* arr, int start, int end, int pos, int a5, int a6) {
  int p = pos;
  int child = p * 2 + 2;
  if (child < end) {
    do {
      int* base = (int*)((char*)arr - 4);
      int left = base[child];
      int right = arr[child];
      if (*(unsigned*)(right + 0x12c) > *(unsigned*)(left + 0x12c)) child--;
      arr[p] = arr[child];
      p = child;
      child = p * 2 + 2;
    } while (child < end);
  }
  if (child == end) { arr[p] = arr[child - 1]; p = child - 1; }
  FUN_009a36a0(arr, start, p, a5, a6);
}

// @ 0x009a3760  S9a3760::f: rbtree lower_bound
__declspec(noinline) int* S9a3760::f(int* out, unsigned* key) {
  RbTree9a2c90* t = (RbTree9a2c90*)this;
  RbNode9a2c90* node = t->anchor.parent;
  RbNode9a2c90* parent = &t->anchor;
  if (node) {
    unsigned k0 = key[0];
    do {
      if (node->key0 < k0 || (!(k0 < node->key0) && node->key1 < key[1])) node = node->left;
      else { parent = node; node = node->right; }
    } while (node);
  }
  *out = (int)(size_t)parent;
  return out;
}

// @ 0x009a37a0
__declspec(noinline) int FUN_009a37a0(int key) {
  int local;
  int k = key;
  int* tree = g_166c058;
  ((Rbtree99*)tree)->find(&local, &k);
  if ((char*)local != (char*)tree + 4) return *(int*)((char*)(size_t)local + 0x14);
  return 0;
}

// @ 0x009a37e0
__declspec(noinline) int FUN_009a37e0(int key) {
  int count = 0;
  if (!key) return 0;
  int* tree = g_166c05c;
  char* node = *(char**)((char*)tree + 8);
  char* end = (char*)tree + 4;
  for (; node != end; node = (char*)(size_t)FUN_921580((int)(size_t)node))
    if (*(int*)(node + 0x10) == key) count++;
  return count;
}

// @ 0x009a3820  S9a3820::f: rbtree lower_bound (<=)
__declspec(noinline) int* S9a3820::f(int* out, unsigned* key) {
  RbTree9a2c90* t = (RbTree9a2c90*)this;
  const KeyPair9a3820& k = *(const KeyPair9a3820*)key;
  RbNode9a2c90* pos = LowerBound9a3820(t, k);
  if (pos != &t->anchor && !(pos->key0 > k.first || (!(pos->key0 < k.first) && k.second < pos->key1))) {
    *out = (int)(size_t)pos;
    return out;
  }
  *out = (int)(size_t)&t->anchor;
  return out;
}

// @ 0x009a3890
__declspec(noinline) void* S9a3890::f(int* param_1) {
  char* n = (char*)operator_new(
      0x1c, "EASTL", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  int* value = (int*)(n + 0x10);   // the node's value, copy-constructed from *param_1
  if (value) {
    int v = *param_1;
    value[0] = v;
    if (v) ((S9b3450*)(size_t)v)->f();
    value[1] = param_1[1];
    int w = param_1[2];
    value[2] = w;
    if (w) ((S9c980*)(size_t)w)->f();
  }
  return n;
}

// @ 0x009a38f0
extern "C" __declspec(noinline) bool __cdecl FUN_009a38f0(int a, int b, int* out) {
  int key[2];
  key[0] = a;
  if (a) ((S9b3450*)(size_t)a)->f();
  key[1] = b;
  int found;
  ((S9a3820*)g_166c05c)->f(&found, (unsigned*)key);
  if (a) ((S9c26a0*)(size_t)a)->f();
  if ((char*)found != (char*)g_166c05c + 4) {
    if (out) {
      if (int p = *(int*)(found + 0x18)) ((S99c980*)p)->f();
      *out = *(int*)(found + 0x18);
    }
    return true;
  }
  if (out) *out = 0;
  return false;
}

// @ 0x009a3980
__declspec(noinline) int* S9a3980::f(int* out, char* node, unsigned* key, char param5) {
  int b;
  if (param5 == 0 && node != (char*)this + 4 && *key >= *(unsigned*)(node + 0x10)) b = 1;
  else b = 0;
  char* n = (char*)operator_new(
      0x18, "EASTL", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  unsigned* value = (unsigned*)(n + 0x10);
  if (value) {
    value[0] = *key;
    unsigned v = key[1];
    value[1] = v;
    if (v) ((S99c660*)(size_t)v)->f();
  }
  FUN_9216a0(n, node, (char*)this + 4, b);
  *(int*)((char*)this + 0x14) += 1;
  *out = (int)(size_t)n;
  return out;
}

// @ 0x009a3a10
__declspec(noinline) void S9a3a10::f(int* out, int node, unsigned* key, char param5) {
  int b;
  if (param5 == 0 && node != (int)((char*)this + 4) && *key >= *(unsigned*)(node + 0x10) &&
      (*(unsigned*)(node + 0x10) < *key || key[1] >= *(unsigned*)(node + 0x14))) b = 1;
  else b = 0;
  int n = (int)(size_t)((S9a3890*)this)->f((int*)key);
  FUN_9216a0((void*)(size_t)n, (void*)(size_t)node, (char*)this + 4, b);
  int* o = *(int* volatile*)&out;
  *(int*)((char*)this + 0x14) += 1;
  *o = n;
}

// @ 0x009a3b10
#pragma inline_depth(8)
AnimTree::InsertResult AnimTree::DoInsertValue(const AnimKey& value, AnimUnique)
{
    AnimNode* pCurrent = (AnimNode*)mAnchor.mpNodeParent;
    AnimNode* pLowerBound = (AnimNode*)&mAnchor;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = KeyLess(value, pCurrent->mKey);
        pLowerBound = pCurrent;
        pCurrent = (AnimNode*)(bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
    }

    AnimNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mAnchor.mpNodeLeft)
            pLowerBound = (AnimNode*)AnimDecrement(pLowerBound);
        else
            return InsertResult(DoInsertValueImpl(pLowerBound, value), true);
    }
    if (KeyLess(pLowerBound->mKey, value))
        return InsertResult(DoInsertValueImpl(pParent, value), true);
    return InsertResult(pLowerBound, false);
}
#pragma inline_depth(0)

// @ 0x009a9640
void S9a9640::f() {
  char* self = (char*)this;
  int* end = *(int**)(self + 4);
  for (int* p = *(int**)self; p < end; p++) {
    if (*p) ((S9a3630b*)(size_t)*p)->f();
  }
  int v = *(int*)self;
  if (v && *(int*)(v - 4)) FUN_f47380((void*)v);
}

// @ 0x009a9680  byte-exact lifted cSPUILayoutManager::Shutdown
extern "C" void __fastcall FUN_009a9680(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1026;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1063;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1073;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1085;
    int t1089;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1103;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1121;
    int t1124;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    int t1138;
    int t1139;
    int t1146;
    int t1147;
    int t1148;
    int t1155;
    int t1159;
    int t1160;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 48) != (unsigned char)0) {
        t1006 = (int)(*(int*)((char*)(t1002)));
        t1007 = (int)((int)0);
        if (t1006 != t1007) {
            t1008 = (int)(*(int*)((char*)(t1006) + 12));
            t1009 = (int)(t1006);
            ((C_009a3c40*)(t1009))->FUN_009a3c40((unsigned int)(t1008));
            FUN_00f47380((unsigned int)(t1006));
        }
        t1016 = (int)(*(int*)((char*)(t1002) + 4));
        *(int*)((char*)(t1002)) = (int)(t1007);
        if (t1016 != t1007) {
            t1017 = (int)(*(int*)((char*)(t1016) + 12));
            t1018 = (int)(t1016);
            ((C_009a3c80*)(t1018))->FUN_009a3c80((unsigned int)(t1017));
            FUN_00f47380((unsigned int)(t1016));
        }
        t1025 = (int)(*(int*)((char*)(t1002) + 12));
        *(int*)((char*)(t1002) + 4) = (int)(t1007);
        if (t1025 != t1007) {
            t1026 = (int)(t1025);
            ((C_009a9640*)(t1026))->FUN_009a9640();
            FUN_00f47380((unsigned int)(t1025));
        }
        t1033 = (int)(*(int*)((char*)(t1002) + 16));
        *(int*)((char*)(t1002) + 12) = (int)(t1007);
        t1034 = (int)(*(int*)((char*)(t1033) + 4));
        t1035 = (int)(t1034 - (int)*(int*)((char*)(t1033)));
        t1036 = (int)((int)0);
        t1037 = (int)(t1035 >> (int)2);
        if ((unsigned int)(t1037) > (unsigned int)(t1007)) {
            do {
                t1038 = (int)(*(int*)((char*)(t1002) + 16));
                t1039 = (int)(*(int*)((char*)(t1038)));
                t1040 = (int)(*(int*)((char*)(t1039) + (t1036)*4));
                FUN_009cabb0((unsigned int)(t1040));
                t1036 = (int)(t1036 + (int)1);
            } while ((unsigned int)(t1036) < (unsigned int)(t1037));
        }
        t1044 = (int)(*(int*)((char*)(t1002) + 16));
        if (t1044 != t1007) {
            t1045 = (int)(*(int*)((char*)(t1044)));
            if (t1045 != t1007) {
                if ((int)*(int*)((char*)(t1045) - 4) != t1007) {
                    FUN_00f47380((unsigned int)(t1045));
                }
            }
            FUN_00f47380((unsigned int)(t1044));
        }
        t1052 = (int)(*(int*)((char*)(t1002) + 20));
        *(int*)((char*)(t1002) + 16) = (int)(t1007);
        t1053 = (int)(*(int*)((char*)(t1052) + 8));
        t1054 = (int)(t1052 + (int)4);
        if (t1053 != t1054) {
            do {
                t1055 = (int)(*(int*)((char*)(t1053) + 20));
                if (t1055 != (int)0) {
                    t1056 = (int)(t1055);
                    ((C_009e1710*)(t1056))->FUN_009e1710();
                    FUN_00f47380((unsigned int)(t1055));
                }
                t1063 = (int)FUN_00921580((unsigned int)(t1053));
                t1053 = (int)(t1063);
            } while (t1053 != t1054);
        }
        t1066 = (int)(*(int*)((char*)(t1002) + 20));
        if (t1066 != (int)0) {
            t1067 = (int)(*(int*)((char*)(t1066) + 12));
            if (t1067 != (int)0) {
                do {
                    t1068 = (int)(*(int*)((char*)(t1067)));
                    t1069 = (int)(t1066);
                    ((C_009a9600*)(t1069))->FUN_009a9600((unsigned int)(t1068));
                    t1073 = (int)(*(int*)((char*)(t1067) + 4));
                    FUN_00f47380((unsigned int)(t1067));
                    t1067 = (int)(t1073);
                } while (t1073 != (int)0);
            }
            FUN_00f47380((unsigned int)(t1066));
        }
        t1080 = (int)(*(int*)((char*)(t1002) + 24));
        *(int*)((char*)(t1002) + 20) = (int)((int)0);
        if (t1080 != (int)0) {
            t1081 = (int)(*(int*)((char*)(t1080) + 4));
            t1082 = (int)(*(int*)((char*)(t1080)));
            if ((unsigned int)(t1082) < (unsigned int)(t1081)) {
                do {
                    t1083 = (int)(*(int*)((char*)(t1082)));
                    t1084 = (int)(*(int*)((char*)(t1082) + 8));
                    t1085 = (int)(t1084 - t1083);
                    if (t1085 > (int)1) {
                        if (t1083 != (int)0) {
                            FUN_00f47380((unsigned int)(t1083));
                        }
                    }
                    t1082 = (int)(t1082 + (int)20);
                } while ((unsigned int)(t1082) < (unsigned int)(t1081));
            }
            t1089 = (int)(*(int*)((char*)(t1080)));
            if (t1089 != (int)0) {
                if ((int)*(int*)((char*)(t1089) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1089));
                }
            }
            FUN_00f47380((unsigned int)(t1080));
        }
        t1096 = (int)(*(int*)((char*)(t1002) + 28));
        *(int*)((char*)(t1002) + 24) = (int)((int)0);
        if (t1096 != (int)0) {
            t1097 = (int)(*(int*)((char*)(t1096) + 12));
            if (t1097 != (int)0) {
                do {
                    t1098 = (int)(*(int*)((char*)(t1097)));
                    t1099 = (int)(t1096);
                    ((C_009a9600*)(t1099))->FUN_009a9600((unsigned int)(t1098));
                    t1103 = (int)(*(int*)((char*)(t1097) + 4));
                    FUN_00f47380((unsigned int)(t1097));
                    t1097 = (int)(t1103);
                } while (t1103 != (int)0);
            }
            FUN_00f47380((unsigned int)(t1096));
        }
        t1110 = (int)(*(int*)((char*)(t1002) + 32));
        *(int*)((char*)(t1002) + 28) = (int)((int)0);
        t1111 = (int)(*(int*)((char*)(t1110) + 8));
        t1112 = (int)(t1110 + (int)4);
        if (t1111 != t1112) {
            do {
                t1113 = (int)(*(int*)((char*)(t1111) + 20));
                if (t1113 != (int)0) {
                    t1114 = (int)(*(int*)((char*)(t1113)));
                    if (t1114 != (int)0) {
                        if ((int)*(int*)((char*)(t1114) - 4) != (int)0) {
                            FUN_00f47380((unsigned int)(t1114));
                        }
                    }
                    FUN_00f47380((unsigned int)(t1113));
                }
                t1121 = (int)FUN_00921580((unsigned int)(t1111));
                t1111 = (int)(t1121);
            } while (t1111 != t1112);
        }
        t1124 = (int)(*(int*)((char*)(t1002) + 32));
        t1125 = (int)((int)0);
        if (t1124 != t1125) {
            t1126 = (int)(*(int*)((char*)(t1124) + 12));
            if (t1126 != t1125) {
                do {
                    t1127 = (int)(*(int*)((char*)(t1126)));
                    t1128 = (int)(t1124);
                    ((C_009a9600*)(t1128))->FUN_009a9600((unsigned int)(t1127));
                    t1125 = (int)(*(int*)((char*)(t1126) + 4));
                    FUN_00f47380((unsigned int)(t1126));
                    t1126 = (int)(t1125);
                } while (t1125 != (int)0);
            }
            FUN_00f47380((unsigned int)(t1124));
        }
        t1138 = (int)(*(int*)((char*)(t1002) + 36));
        *(int*)((char*)(t1002) + 32) = (int)(t1125);
        if (t1138 != t1125) {
            t1139 = (int)(*(int*)((char*)(t1138)));
            if (t1139 != t1125) {
                if ((int)*(int*)((char*)(t1139) - 4) != t1125) {
                    FUN_00f47380((unsigned int)(t1139));
                }
            }
            FUN_00f47380((unsigned int)(t1138));
        }
        t1146 = (int)(*(int*)((char*)(t1002) + 40));
        *(int*)((char*)(t1002) + 36) = (int)(t1125);
        if (t1146 != t1125) {
            t1147 = (int)(*(int*)((char*)(t1146) + 12));
            t1148 = (int)(t1146);
            ((C_005d9320*)(t1148))->FUN_005d9320((unsigned int)(t1147));
            FUN_00f47380((unsigned int)(t1146));
        }
        t1155 = (int)(*(int*)((char*)(t1002) + 44));
        *(int*)((char*)(t1002) + 40) = (int)(t1125);
        ((C_009ab880*)(t1155))->FUN_009ab880();
        t1159 = (int)(*(int*)((char*)(t1002) + 44));
        if (t1159 != t1125) {
            t1160 = (int)(t1159);
            ((C_009abce0*)(t1160))->FUN_009abce0();
            FUN_00f47380((unsigned int)(t1159));
        }
        *(int*)((char*)(t1002) + 44) = (int)(t1125);
        *(unsigned char*)((char*)(t1002) + 48) = (unsigned char)((int)0);
    }
    return;
}

// @ 0x009a9920  cSPUILayoutManager::Init
#pragma inline_depth(8)
bool cSPUILayoutManager_s009a9920::Init() {
  if (mbInitialized) return true;
  mpTree0 = new ("Anim/globals", 0, 0, 0, 0) RbTree<int>();
  mn08 = 0;
  mpTree1 = new ("Anim/globals", 0, 0, 0, 0) RbTree<int>();
  mpVec0 = new ("Anim/globals", 0, 0, 0, 0) SpVector<char*>();
  mpVec1 = new ("Anim/globals", 0, 0, 0, 0) SpVector<char*>();
  mpTree2 = new ("Anim/globals", 0, 0, 0, 0) RbTree<PayloadPtr>();
  mpVec2 = new ("Anim/globals", 0, 0, 0, 0) SpVector<AnimString>();
  mpTree3 = new ("Anim/globals", 0, 0, 0, 0) RbTree<int>();
  mpTree4 = new ("Anim/globals", 0, 0, 0, 0) RbTree<PayloadVec>();
  mpVec3 = new ("Anim/globals", 0, 0, 0, 0) SpVector<int>();
  mpTree5 = new ("Anim/globals", 0, 0, 0, 0) RbTree<int>();
  S9ab430* mgr = (S9ab430*)FUN_f473a0(0x4c, "Anim/globals", 0, 0, 0, 0);
  mpMgr = mgr ? mgr->f() : 0;
  ((Sc2e4e0*)mpMgr)->f();
  mbInitialized = true;
  if (!FUN_9feb30()) {
    Shutdown();
    return false;
  }
  return true;
}
#pragma inline_depth(0)

// @ 0x009a9b70  GetFullPathNameA wrapper
unsigned long __cdecl FUN_009a9b70(const char* a, unsigned long b, char* c, char** d) {
  return GetFullPathNameA(a, b, c, d);
}

// @ 0x009a9b90
S9a9b90* S9a9b90::f(int p2) {
  int old = *(int*)this;
  if (p2 != old) {
    if (p2) ((S9ac2a0*)(size_t)p2)->f();
    *(int*)this = p2;
    if (old) ((S9ae1c0*)(size_t)old)->f();
  }
  return this;
}

// @ 0x009a9bc0  three-field strict-less comparator
bool __stdcall FUN_009a9bc0(unsigned* a, unsigned* b) {
  if (a[0] < b[0]) return true;
  if (a[0] == b[0]) {
    if (a[1] < b[1]) return true;
    if (a[1] == b[1]) return a[3] < b[3];
  }
  return false;
}

// ===========================================================================
// Migrated from match/slices/s009aa590/s009aa590.cpp
// ===========================================================================
#pragma inline_depth(8)
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void  operator delete[](void* p);  // 0x00F47380
inline void* operator new(size_t, void* p) { return p; }

#define EASTL_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define EANEW(sz) operator new[]((sz), "EASTL", 0, 0, EASTL_FILE, 0xd1)

// ---- intrusive-refcounted payload types (names unknown) ----
struct RefB {
    void AddRef();   // 0x009B3450
    void Release();  // 0x009C26A0
};
struct RefC {
    void AddRef();   // 0x0099C970
    void Release();  // 0x009A3630
    void Fn(int);    // 0x009A3080
};
struct Z { int pad; int size; };
struct RefD {
    Z* z; int pad; uint32_t stamp;
    void AddRef();   // 0x009AC2A0
    void Release();  // 0x009AE1C0
};
struct RefE { void AddRef(); void Release(); };               // 0x00A17060 / creature_instance_data::Release 0x009C4CC0

struct S4 { RefB* p; uint32_t a, b, c; };          // map key: compares p, a, c
struct S3 { RefC* p; RefD* q; int r; };
struct Pair {
    S4 first; S3 second;
    Pair(const Pair& s);                            // 0x009AA6C0
    Pair(const S4& k, const S3& v);                 // 0x009AA9F0
};

struct Node { Node* right; Node* left; Node* parent; int color; };
struct NodeP : Node { Pair v; };                    // 0x2c
struct NodeQ : Node { RefB* k; RefE* v; };          // 0x18

namespace eastl {
Node* __cdecl RBTreeIncrement(const Node*);
Node* __cdecl RBTreeDecrement(const Node*);
void  __cdecl RBTreeErase(Node* n, Node* anchor);
void  __cdecl RBTreeInsert(Node* n, Node* parent, Node* anchor, int side);
}

struct TagT {};
struct Cmp;

static inline bool KeyLess(const S4& x, const S4& y)
{
    if ((uint32_t)x.p < (uint32_t)y.p) return true;
    if ((uint32_t)x.p == (uint32_t)y.p) {
        if (x.a < y.a) return true;
        if (x.a == y.a) return x.c < y.c;
    }
    return false;
}

// @ 0x009AA6C0
__declspec(noinline) Pair::Pair(const Pair& s)
{
    first.p = s.first.p;
    if (first.p) first.p->AddRef();
    first.a = s.first.a; first.b = s.first.b; first.c = s.first.c;
    second.p = s.second.p;
    if (second.p) second.p->AddRef();
    second.q = s.second.q;
    if (second.q) second.q->AddRef();
    second.r = s.second.r;
}

// @ 0x009AA9F0
__declspec(noinline) Pair::Pair(const S4& k, const S3& v)
{
    first.p = k.p;
    if (first.p) first.p->AddRef();
    first.a = k.a; first.b = k.b; first.c = k.c;
    second.p = v.p;
    if (second.p) second.p->AddRef();
    second.q = v.q;
    if (second.q) second.q->AddRef();
    second.r = v.r;
}

struct Iter { Node* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct IterBool { Iter it; bool ok; IterBool() {} IterBool(const Iter& i, bool b) : it(i), ok(b) {} };

struct TreeP {
    uint8_t pad0; Node anchor_; // anchor at +4
    int size;
    TreeP() : pad0(0), anchor_() { anchor_.right = &anchor_; anchor_.left = &anchor_; anchor_.parent = 0; *(uint8_t*)&anchor_.color = 0; size = 0; }
    Iter LowerBound(const S4* k);
    Iter Find(const S4* k);               // 0x009AA500
    bool Less(const S4* a, const S4* b);  // 0x009A9BC0
    Iter InsertNode(Node* pos, const Pair* v, bool left);
    IterBool InsertUnique(const Pair* v, TagT t);
    Iter Erase(Iter n);
    void DoNuke(Node* n);
    Iter InsertHint(Iter pos, const Pair* v, TagT t);
};

// @ 0x009AA590
Iter TreeP::LowerBound(const S4* k)
{
    Node* pEnd = &anchor_;
    Node* cur = anchor_.parent;
    if (cur) {
        do {
            if (!KeyLess(((NodeP*)cur)->v.first, *k)) {
                pEnd = cur;
                cur = cur->left;
            } else {
                cur = cur->right;
            }
        } while (cur);
    }
    Iter r; r.n = pEnd;
    return r;
}

// ---- heap helpers over an array of pointers to elements whose ->z->pad... (key at elem+0x24 -> +8) ----
struct HeapElem { char pad[0x24]; RefD* d; };
struct HP { HeapElem* p; HP() {} HP(const HP& o) : p(o.p) {} };
struct Cmp {
    bool operator()(HP a, HP b) const { return a.p->d->stamp > b.p->d->stamp; }
};

// @ 0x009AA5E0
void PushHeap(HP* first, int topPosition, int position, HP value, Cmp cmp)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && cmp(first[parentPosition], value);
         parentPosition = (position - 1) >> 1) {
        first[position] = first[parentPosition];
        position = parentPosition;
    }
    first[position] = value;
}

// @ 0x009AA640
void AdjustHeap(HP* first, int topPosition, int heapSize, int position, HP value, Cmp c)
{    int childPosition = 2 * position + 2;
    for (; childPosition < heapSize; childPosition = 2 * (childPosition + 1)) {
        HeapElem* b = first[childPosition - 1].p;
        HeapElem* a = first[childPosition].p;
        RefD* db = b->d;
        RefD* da = a->d;
        if (da->stamp > db->stamp)
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    PushHeap(first, topPosition, position, value, c);
}

// @ 0x009AA720  copy_backward of smart pointers
RefC** CopyBackward(RefC** first, RefC** last, RefC** dEnd)
{
    while (last != first) {
        RefC* s = *--last;
        RefC* old = *--dEnd;
        if (s != old) {
            if (s) s->AddRef();
            *dEnd = s;
            if (old) old->Release();
        }
    }
    return dEnd;
}

// ---- assignment operators ----
struct S4Ref { RefB* p; int a, b, c; S4Ref& operator=(const S4Ref& o); };
struct S3Ref { RefC* p; RefD* q; int r; S3Ref& operator=(const S3Ref& o); };

// @ 0x009AA770
S4Ref& S4Ref::operator=(const S4Ref& o)
{
    RefB* old = p;
    RefB* n = o.p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
    a = o.a; b = o.b; c = o.c;
    return *this;
}

// @ 0x009AA7C0
S3Ref& S3Ref::operator=(const S3Ref& o)
{
    RefC* old = p;
    RefC* n = o.p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
    RefD* n2 = o.q;
    RefD* old2 = q;
    if (n2 != old2) {
        if (n2) n2->AddRef();
        q = n2;
        if (old2) old2->Release();
    }
    r = o.r;
    return *this;
}

// ---- vectors ----
struct VecP { RefC** b; RefC** e; RefC** cap; void DoInsertValue(RefC** pos, RefC* const* v); void push_back(RefC* const* v); };
struct VecR { void** b; void** e; void** cap; void Reserve(uint32_t n); void DoInsertValue(void** pos, void* const* v); };

// @ 0x009AAB80
void VecR::Reserve(uint32_t n)
{
    if (n > (uint32_t)(cap - b)) {
        void** pNew = n ? (void**)EANEW(n * 4) : 0;
        void** d = pNew;
        void** pEnd = e;
        for (void** s = b; s != pEnd; ++s, ++d)
            if (d) *d = *s;
        if (b && ((int*)b)[-1]) operator delete[](b);
        int cnt = (int)(e - b);
        b = pNew;
        e = pNew + cnt;
        cap = pNew + n;
    }
}

static inline void** UCopy(void** first, void** last, void** result)
{
    for (; first != last; ++first, ++result)
        if (result) *result = *first;
    return result;
}

// @ 0x009AB030
void VecR::DoInsertValue(void** position, void* const* value)
{
    if (e != cap) {
        void* const* pValue = value;
        if (value >= position && value < e)
            ++pValue;
        if (e) *e = e[-1];
        void** d = e;
        void** s = e - 1;
        while (s != position) { --d; --s; *d = *s; }
        *position = *pValue;
        e += 1;
        return;
    }
    const uint32_t nPrevSize = (uint32_t)(e - b);
    const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
    void** pNewData = nNewSize ? (void**)EANEW(nNewSize * 4) : 0;
    void** pNewEnd = UCopy(b, position, pNewData);
    if (pNewEnd) *pNewEnd = *value;
    pNewEnd = UCopy(position, e, ++pNewEnd);
    if (b && ((int*)b)[-1]) operator delete[](b);
    b = pNewData;
    e = pNewEnd;
    cap = pNewData + nNewSize;
}

// @ 0x009AB170
void VecP::DoInsertValue(RefC** position, RefC* const* value)
{
    if (e != cap) {
        RefC* const* pValue = value;
        if (value >= position && value < e)
            ++pValue;
        if (e) {
            RefC* t = e[-1];
            *e = t;
            if (t) t->AddRef();
        }
        CopyBackward(position, e - 1, e);
        RefC* s = *pValue;
        RefC* old = *position;
        if (s != old) {
            if (s) s->AddRef();
            *position = s;
            if (old) old->Release();
        }
        e += 1;
        return;
    }
    const uint32_t nPrevSize = (uint32_t)(e - b);
    const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
    RefC** pNewData = nNewSize ? (RefC**)EANEW(nNewSize * 4) : 0;
    int nBytes = (char*)position - (char*)b;
    RefC** pNewPos = (RefC**)memcpy(pNewData, b, nBytes) + (nBytes >> 2);
    if (pNewPos) { *pNewPos = *value; if (*pNewPos) (*pNewPos)->AddRef(); }
    int nBytes2 = (char*)e - (char*)position;
    ++pNewPos;
    RefC** pNewEnd = (RefC**)memcpy(pNewPos, position, nBytes2) + (nBytes2 >> 2);
    if (b && ((int*)b)[-1]) operator delete[](b);
    e = pNewEnd;
    b = pNewData;
    cap = pNewData + nNewSize;
}

// @ 0x009AB3F0
void VecP::push_back(RefC* const* v)
{
    RefC** p = e;
    if (p < cap) {
        e = p + 1;
        if (p) { *p = *v; if (*p) (*p)->AddRef(); }
    } else {
        DoInsertValue(p, v);
    }
}


// @ 0x009AAA50
struct QVal { RefB* k; RefE* v; };
NodeQ* __stdcall AllocNodeQ(const QVal* src)
{
    NodeQ* n = (NodeQ*)EANEW(0x18);
    QVal* pv = (QVal*)&n->k;
    if (pv) {
        pv->k = src->k;
        if (pv->k) pv->k->AddRef();
        pv->v = src->v;
        if (pv->v) pv->v->AddRef();
    }
    return n;
}

// @ 0x009AAC20
Iter TreeP::InsertNode(Node* pos, const Pair* v, bool bForceToLeft)
{
    int side;
    if (bForceToLeft || pos == &anchor_ || KeyLess(v->first, ((NodeP*)pos)->v.first))
        side = 0;
    else
        side = 1;
    NodeP* n = (NodeP*)EANEW(0x2c);
    if (&n->v) new (&n->v) Pair(*v);
    eastl::RBTreeInsert(n, pos, &anchor_, side);
    ++size;
    Iter r; r.n = n;
    return r;
}

static inline bool KeyAfter(const S4& y, const S4& x)
{
    if ((uint32_t)y.p > (uint32_t)x.p) return true;
    if ((uint32_t)x.p == (uint32_t)y.p) {
        if (x.a < y.a) return true;
        if (x.a == y.a) return x.c < y.c;
    }
    return false;
}
// @ 0x009AACC0
IterBool TreeP::InsertUnique(const Pair* v, TagT)
{
    Node* pCurrent = anchor_.parent;
    Node* pLowerBound = &anchor_;
    Node* pParent;
    bool bLess = true;
    while (pCurrent) {
        bLess = KeyLess(v->first, ((NodeP*)pCurrent)->v.first);
        pLowerBound = pCurrent;
        if (bLess)
            pCurrent = pCurrent->left;
        else
            pCurrent = pCurrent->right;
    }
    pParent = pLowerBound;
    if (bLess) {
        if (pLowerBound != anchor_.left)
            pLowerBound = eastl::RBTreeDecrement(pLowerBound);
        else {const Iter itResult(InsertNode(pLowerBound, v, false)); return IterBool(itResult, true);}
    }
    if (KeyAfter(v->first, ((NodeP*)pLowerBound)->v.first)) {const Iter itResult(InsertNode(pParent, v, false)); return IterBool(itResult, true);}
    Iter found;
    found.n = pLowerBound;
    return IterBool(found, false);
}

// @ 0x009AADB0
Iter TreeP::Erase(Iter position)
{
    Node* n = position.n;
    --size;
    position.n = eastl::RBTreeIncrement(n);
    eastl::RBTreeErase(n, &anchor_);
    NodeP* np = (NodeP*)n;
    if (np->v.second.q) np->v.second.q->Release();
    if (np->v.second.p) np->v.second.p->Release();
    if (np->v.first.p) np->v.first.p->Release();
    operator delete[](n);
    return position;
}

// @ 0x009AAE10
void TreeP::DoNuke(Node* n)
{
    while (n) {
        DoNuke(n->right);
        Node* next = n->left;
        NodeP* np = (NodeP*)n;
        if (np->v.second.q) np->v.second.q->Release();
        if (np->v.second.p) np->v.second.p->Release();
        if (np->v.first.p) np->v.first.p->Release();
        operator delete[](n);
        n = next;
    }
}

// ---- tree Q: map<RefB, RefE> ----
struct TreeQ {
    uint8_t pad0; Node anchor_;
    int size;
    Iter Erase(Iter n);
    Iter Erase2(Iter n);
    void DoNuke(Node* n);
};

// @ 0x009AAE70
Iter TreeQ::Erase(Iter position)
{
    Node* n = position.n;
    --size;
    position.n = eastl::RBTreeIncrement(n);
    eastl::RBTreeErase(n, &anchor_);
    NodeQ* nq = (NodeQ*)n;
    if (nq->v) nq->v->Release();
    if (nq->k) nq->k->Release();
    operator delete[](n);
    return position;
}

// @ 0x009AB150
Iter TreeQ::Erase2(Iter n)
{
    return Erase(n);
}

// @ 0x009AAED0
void TreeQ::DoNuke(Node* n)
{
    while (n) {
        DoNuke(n->right);
        Node* next = n->left;
        NodeQ* nq = (NodeQ*)n;
        if (nq->v) nq->v->Release();
        if (nq->k) nq->k->Release();
        operator delete[](n);
        n = next;
    }
}

// ---- Obj / frame builder ----
struct Elem { char pad[700]; };
struct Obj { char pad[0x2e4]; Elem* begin; Elem* end; };
bool __cdecl F9aa440(Obj* o, Elem* e);

// @ 0x009AA950
void __cdecl CollectBits(Obj* o, int* outCount, uint32_t* bits)
{
    memset(bits, 0, 32);
    uint32_t i = 0;
    *outCount = 0;
    int n = (int)((char*)o->end - (char*)o->begin) / 700;
    if (n > 0) {
        int off = 0;
        do {
            if (F9aa440(o, (Elem*)((char*)o->begin + off))) {
                if (i < 0xff)
                    bits[i >> 5] |= 1u << (i & 0x1f);
                ++*outCount;
            }
            off += 700;
            ++i;
        } while ((int)i < n);
    }
}

struct BakedData { char pad[0x10]; uint32_t count; };
struct Baked {
    BakedData* d;
    void Create(uint32_t n, uint32_t count, const uint32_t* bits, float rate);  // 0x009ACA60 (ret 16)
    void F9ae350(int a, float b, Obj* o, void* p2);    // 0x009AE350
};
void __cdecl F9a9c00(Obj* o, void* p2, float f);  // 0x009A9C00
void __cdecl F9aa3a0(Obj* o, void* p2, Baked* b, uint32_t n);  // 0x009AA3A0

// @ 0x009AAAB0
void __cdecl BuildBaked(Obj* o, void* p2, Baked* b, float t, float rate)
{
    t = t * rate + 1.5f;
    int n = (int)t;
    F9a9c00(o, p2, 0.0f);
    uint32_t bits[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    CollectBits(o, (int*)&t, bits);
    b->Create(n, *(int*)&t, bits, rate);
    b->F9ae350(0, 0.0f, o, p2);
    if (b->d && b->d->count > 1)
        F9aa3a0(o, p2, b, b->d->count - 1);
}

// ---- Mgr ----
struct TreeU {
    uint8_t pad0; Node anchor_;
    int size;
    TreeU() : anchor_() { anchor_.right = &anchor_; anchor_.left = &anchor_; anchor_.parent = 0; *(uint8_t*)&anchor_.color = 0; size = 0; }
    Iter Find(const uint32_t* k);
};
struct ObjX { char pad[0x110]; int f110; };
extern uint32_t g_counter;      // 0x0166C0C8
extern VecP* g_vecP;            // 0x0166C064

struct Mgr {
    int total;
    TreeP t1;
    int pad1c;
    TreeU t2;
    int pad38;
    S4Ref s4;
    Mgr();
    int CountRefs(RefB* p);
    RefD* Add(RefB* k, ObjX* o, int v);
    void RemoveEntry(Iter* pit);
    int RemoveAll(int key, int max);
};

// @ 0x009AA820
int Mgr::CountRefs(RefB* p)
{
    int n = 0;
    uint32_t key = (uint32_t)p;
    if (p) p->AddRef();
    bool found = t2.Find(&key).n != &t2.anchor_;
    if (p) p->Release();
    if (found) n = 2;
    if (s4.p == p) ++n;
    for (Node* x = t1.anchor_.left; x != &t1.anchor_; x = eastl::RBTreeIncrement(x))
        if (((NodeP*)x)->v.first.p == p) ++n;
    return n;
}

// @ 0x009AA8A0
RefD* Mgr::Add(RefB* k, ObjX* o, int v)
{
    S4 key;
    key.p = 0;
    if (k) { k->AddRef(); key.p = k; }
    RefB* held = key.p;
    key.a = (uint32_t)o;
    key.b = o ? o->f110 : 0;
    key.c = v;
    Iter it = t1.Find(&key);
    if (it.n != &t1.anchor_) {
        NodeP* n = (NodeP*)it.n;
        _ReadWriteBarrier();
        RefD* const& qq = n->v.second.q;
        qq->stamp = g_counter;
        ++g_counter;
        RefD* r = qq;
        if (held) held->Release();
        return r;
    }
    if (held) held->Release();
    return 0;
}

// @ 0x009AB430
Mgr::Mgr()
{
    s4.p = 0; s4.a = 0; s4.b = 0; s4.c = 0;
    S4Ref tmp; tmp.p = 0; tmp.a = 0; tmp.b = 0; tmp.c = 0;
    s4 = tmp;
    total = 0;
}

// @ 0x009AB4A0
void Mgr::RemoveEntry(Iter* pit)
{    struct Local {
        static inline void ClearC(RefC*& rp) {
            RefC* old = rp;
            if (old) {
                rp = 0;
                old->Release();
            }
        }
        static inline void ClearD(RefD*& rp) {
            RefD* old = rp;
            if (old) {
                rp = 0;
                old->Release();
            }
        }
    };
    if (((NodeP*)pit->n)->v.second.p) {
        ((NodeP*)pit->n)->v.second.p->Fn(0);
        if (g_vecP) g_vecP->push_back(&((NodeP*)pit->n)->v.second.p);
        Local::ClearC(((NodeP*)pit->n)->v.second.p);
    }
    RefD* q = ((NodeP*)pit->n)->v.second.q;
    if (q) {
        Z* z = q->z;
        if (z)
            total -= z->size;
    }
    Local::ClearD(((NodeP*)pit->n)->v.second.q);}

// ---------------------------------------------------------------------------
// 0x009ab2c0: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_009ab2c0 {
struct EmptyTag {};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                           // 0x00921580
struct MapKey {
    unsigned mnData0;
    unsigned mnData4;
    unsigned mnData8;
    unsigned mnDataC;
};
struct Less {
    bool operator()(const MapKey& a, const MapKey& b) const
    {
        if (a.mnData0 < b.mnData0)
            return true;
        if (a.mnData0 != b.mnData0)
            return false;
        if (a.mnData4 < b.mnData4)
            return true;
        if (a.mnData4 != b.mnData4)
            return false;
        return a.mnDataC < b.mnDataC;
    }
};
struct ValueNode : Node {
    MapKey mKey;            // +0x10
};
struct Iterator {
    ValueNode* mpNode;
    Iterator(ValueNode* pNode) : mpNode(pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Iterator& operator++()
    {
        mpNode = (ValueNode*)RBTreeIncrement(mpNode);
        return *this;
    }
};
struct InsertResult {
    Iterator first;
    bool     second;
};
// eastl::rbtree
struct Tree {
    Less     mCompare;
    Node     mAnchor;       // +0x04
    unsigned mnSize;        // +0x14
    Iterator DoInsertValueImpl(Node* pNodeParent, const MapKey& value, bool bForceToLeft);      // 0x009aac20
    InsertResult DoInsertValue(const MapKey& value, EmptyTag);                                  // 0x009aacc0
    Iterator DoInsertValue(Iterator position, const MapKey& value, EmptyTag);
};

// @ 0x009AB2C0
Iterator Tree::DoInsertValue(Iterator position, const MapKey& value, EmptyTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Iterator itNext(position);
        ++itNext;
        const bool bPositionLessThanValue = mCompare(position.mpNode->mKey, value);
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = mCompare(value, itNext.mpNode->mKey);
            if (bValueLessThanNext) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
        }
        {
            const InsertResult result = DoInsertValue(value, EmptyTag());
            return result.first;
        }
    }
    if (mnSize && mCompare(((const ValueNode*)mAnchor.mpNodeRight)->mKey, value))
        return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
    {
        const InsertResult result = DoInsertValue(value, EmptyTag());
        return result.first;
    }
}
}  // namespace port_009ab2c0

// ---------------------------------------------------------------------------
// 0x009ab540: the same code as 0x009ab540, for the type used here.
// ---------------------------------------------------------------------------
namespace port_009ab540 {
struct NodeBase;
struct Object { void Release(); };                                 // 0x009c26a0
struct Track {
    void AddRef();                                                  // 0x0099c970
    void Release();                                                 // 0x009a3630
    void Stop(int n);                                               // 0x009a3080
};
struct DataInfo {
    int mnData00;
    int mnSize;                     // +0x04
};
struct Data {
    DataInfo* mpInfo;
    void Release();                                                 // 0x009ae1c0
};
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);       // 0x00921880
void __cdecl operator delete(void* p);                              // 0x00f47380
template <typename T>
struct Ref {
    T* mpObject;
    Ref() : mpObject(0) {}
    ~Ref() { if (mpObject) mpObject->Release(); }
    void Clear()
    {
        T* const p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct TrackPool {
    int     mnData00;
    Track** mpEnd;                  // +0x04
    Track** mpCapacity;
    void DoInsertValue(Track** position, const Ref<Track>& value);  // 0x009ab170
    void push_back(const Ref<Track>& value)
    {
        if (mpEnd < mpCapacity) {
            Track** const p = mpEnd++;
            if (p) {
                *p = value.mpObject;
                if (*p)
                    (*p)->AddRef();
            }
        }
        else
            DoInsertValue(mpEnd, value);
    }
};
extern TrackPool* gpTrackPool;                                      // 0x0166c064
struct Key {
    Ref<Object> mObject;
    int         mnId;               // +0x04
    int         mnData08[2];
};
struct Value {
    Key        first;
    Ref<Track> mTrack;              // +0x10
    Ref<Data>  mData;               // +0x14
};
struct Node {
    int   mnBase[4];
    Value mValue;                   // +0x10
};
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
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
        if (pNode->mValue.mData.mpObject)
            pNode->mValue.mData.mpObject->Release();
        if (pNode->mValue.mTrack.mpObject)
            pNode->mValue.mTrack.mpObject->Release();
        if (pNode->mValue.first.mObject.mpObject)
            pNode->mValue.first.mObject.mpObject->Release();
        operator delete(pNode);
    }
    Iterator erase(Iterator position)
    {
        const Iterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase((NodeBase*)itErase.mpNode, (NodeBase*)&mpRight);
        DoFreeNode(itErase.mpNode);
        return position;
    }
};
struct Current {
    int mnData[4];
    Current() {
        mnData[0] = 0;
        mnData[1] = 0;
        mnData[2] = 0;
        mnData[3] = 0;
    }
    void Set(const Current& x);                                     // 0x009aa770
};
struct BakedManager {
    int      mnTotal;
    EntryMap mEntries;              // +0x04
    int      mnData1c[8];
    Current  mCurrent;              // +0x3c
    // The body is here, as in the original file: cl then knows that the call leaves the iterator alone.
    __declspec(noinline) void OnRemove(const Iterator& it)          // 0x009ab4a0
    {
        if (it->mTrack.mpObject) {
            it->mTrack.mpObject->Stop(0);
            if (gpTrackPool)
                gpTrackPool->push_back(it->mTrack);
            it->mTrack.Clear();
        }
        if (it->mData.mpObject) {
            if (it->mData.mpObject->mpInfo)
                mnTotal -= it->mData.mpObject->mpInfo->mnSize;
            it->mData.Clear();
        }
    }
    unsigned RemoveAll(int nId, unsigned nLimit);
};

// @ 0x009AB540
unsigned BakedManager::RemoveAll(int nId, unsigned nLimit)
{
    unsigned nRemoved = 0;
    if (nLimit == 0)
        return nRemoved;
    if (mCurrent.mnData[1] == nId)
        mCurrent.Set(Current());
    Iterator it = mEntries.begin();
    while (it != mEntries.end()) {
        if (it->first.mnId == nId) {
            OnRemove(it);
            it = mEntries.erase(it);
            ++nRemoved;
            if (nRemoved == nLimit)
                break;
        }
        else
            ++it;
    }
    return nRemoved;
}
}  // namespace port_009ab540

// ===========================================================================
// Migrated from match/slices/s009a9600/s009a9600.cpp (remaining functions)
// ===========================================================================
#pragma inline_depth(8)
struct Vec4A { float x, y, z, w; };
struct AnimDesc {                       // *(anim+0) : creature animation descriptor
  uint32_t pad0[0x43];
  float scaleX, scaleY, scaleZ;         // 0x10c..0x114
  Vec4A tint;                           // 0x118: x unused here, y(0x11c) = speed
  uint32_t pad128[10];
  uint32_t flags;                       // 0x150
};
struct AnimInfo { uint32_t pad[4]; uint32_t flags; };   // *(anim+8): flags at +0x10
struct AnimBlock {                      // 9 floats; normalized by FUN_0099ce40
  float pos[4];                         // +0x00
  float rot[5];                         // +0x10 (quaternion) .. +0x20
  void Normalize();                     // 0x0099ce40, thiscall
};
struct AnimState {
  AnimDesc* desc;                       // 0x00
  uint32_t pad04;
  AnimInfo* info;                       // 0x08
  uint32_t pad0c[8];                    // 0x0c..0x2b
  AnimBlock blockA;                     // 0x2c
  AnimBlock blockB;                     // 0x50 (0x2c + 0x24)
};
struct BoneSlot {                       // 700 bytes
  AnimDesc* desc;                       // 0x00
  uint32_t pad04[0x18];
  float f64;
  uint32_t pad68[4];
  float f78;
  float f7c, f80, f84;
  float f88;
  Vec4A v8c;                            // 0x8c..0x98
  float f9c;
  uint32_t padA0[0x2bc / 4 - 0x28];
};
struct CreatureDesc { uint32_t pad[0xfd]; uint8_t pad3f4; uint8_t flag3f5; };
struct CreatureAnim {
  CreatureDesc* desc;                   // 0x00
  uint32_t pad04[5];
  float outPos[3];                      // 0x18
  uint32_t pad24[6];
  float outRot[4];                      // 0x3c
  uint32_t pad4c[9];
  float timeScale;                      // 0x70
  uint32_t pad74[(0x2e4 - 0x74) / 4];
  BoneSlot* slotsBegin;                 // 0x2e4
  BoneSlot* slotsEnd;                   // 0x2e8
  uint32_t pad2ec[(0x168c - 0x2ec) / 4];
  uint8_t flag168c;
  void RefreshDirty(float);             // 0x009b8f40 thiscall
  void FUN_009c0680();                  // thiscall
};
extern int g_015509f0, g_015509dc;
extern void __cdecl FUN_009be260(CreatureAnim*);
extern void __cdecl FUN_009bd340(CreatureAnim*);
extern void __cdecl FUN_009b3bc0(CreatureAnim*);
extern void __cdecl FUN_0099e110(float, CreatureAnim*, AnimState*, int, int, int);
extern float* __cdecl QuaternionVectorTransform(float* out, const float* q, const float* v);
extern void __cdecl FUN_009bc580(CreatureAnim*, float);
extern void __cdecl FUN_0099d460(float, CreatureAnim*, AnimState*, float);
extern void __cdecl FUN_009f9b40(CreatureAnim*);
extern void __cdecl FUN_009bd550(float, float, CreatureAnim*, int);

static inline void ClearBlock(AnimBlock* b) {
  b->pos[0] = 0.0f; b->pos[1] = 0.0f; b->pos[2] = 0.0f; b->pos[3] = 0.0f;
  b->rot[0] = 0.0f; b->rot[1] = 0.0f; b->rot[2] = 0.0f; b->rot[3] = 0.0f; b->rot[4] = 0.0f;
}
static __forceinline void InitSlot(CreatureAnim* c, BoneSlot* s) {
  if ((s->desc->flags & 4) && s->f64 == 0.0f && s->f78 == 0.0f && s->f88 == 0.0f && s->f9c == 0.0f) {
    float t = c->timeScale;
    s->f7c = t * s->desc->scaleX;
    s->f80 = s->desc->scaleY * t;
    s->f84 = s->desc->scaleZ * t;
    s->f88 = 1.0f;
    s->v8c = s->desc->tint;
    s->f9c = 1.0f;
  }
}

// @ 0x009a9c00
void FUN_009a9c00(CreatureAnim* c, AnimState* a, float t) {
  float speed = a->desc->tint.y;
  FUN_009a1d90((int)a, t, 1, 0);
  if ((a->info->flags & 1) && (a->info->flags & 2)) FUN_009be260(c);
  FUN_009bd340(c);
  FUN_009b3bc0(c);
  ClearBlock(&a->blockA);
  ClearBlock(&a->blockB);
  FUN_0099e110(1.0f, c, a, 0, 1, 1);
  a->blockA.Normalize();
  a->blockB.Normalize();
  float tmp[3];
  const float* r = QuaternionVectorTransform(tmp, a->blockB.rot, a->blockA.pos);
  c->outPos[0] = r[0] + a->blockB.pos[0];
  c->outPos[1] = r[1] + a->blockB.pos[1];
  c->outPos[2] = r[2] + a->blockB.pos[2];
  c->outRot[0] = ((a->blockA.rot[0] * a->blockB.rot[3] + a->blockB.rot[0] * a->blockA.rot[3]) - a->blockA.rot[1] * a->blockB.rot[2]) + a->blockA.rot[2] * a->blockB.rot[1];
  c->outRot[1] = ((a->blockB.rot[2] * a->blockA.rot[0] + a->blockA.rot[1] * a->blockB.rot[3]) + a->blockB.rot[1] * a->blockA.rot[3]) - a->blockA.rot[2] * a->blockB.rot[0];
  c->outRot[2] = ((a->blockB.rot[2] * a->blockA.rot[3] - a->blockB.rot[1] * a->blockA.rot[0]) + a->blockA.rot[2] * a->blockB.rot[3]) + a->blockA.rot[1] * a->blockB.rot[0];
  c->outRot[3] = ((a->blockB.rot[3] * a->blockA.rot[3] - a->blockA.rot[0] * a->blockB.rot[0]) - a->blockB.rot[1] * a->blockA.rot[1]) - a->blockA.rot[2] * a->blockB.rot[2];
  FUN_009bc580(c, speed);
  FUN_0099d460(1.0f, c, a, 1.0f);
  int n = (int)(c->slotsEnd - c->slotsBegin);
  for (int i = 0; i < n; i++) InitSlot(c, &c->slotsBegin[i]);
  if (g_015509f0 && !c->desc->flag3f5 && c->flag168c) c->FUN_009c0680();
  if (!c->desc->flag3f5) c->RefreshDirty(1.0f);
  if (g_015509dc) FUN_009f9b40(c);
  FUN_009bd550(speed, 0.0f, c, 0);
}

// @ 0x009aa3a0  seek a baked animation to frame `n` (normalized time)
namespace nSPCreatureAnim {
struct baked_animation_data {
  char     pad_00[0x0c];
  uint32_t mElementCount;               // +0x0c  entries per frame
  uint32_t mFrameCount;                 // +0x10
  float    mScale;                      // +0x14
  char     pad_18[0x20];
};
struct baked_animation_s009aa3a0 {
  baked_animation_data* mpData;         // +0x00
  uint32_t field_04;                    // +0x04
  uint32_t mID;                         // +0x08
  char     mName[0x104];                // +0x0c
  int      field_110;                   // +0x110
  float GetScale() const;               // 0x009AC2B0
};
}  // namespace nSPCreatureAnim

struct S9ae350 { void f(int n, float t, void* o, void* p2); };   // 0x009AE350

void __cdecl F9aa3a0(void* o, void* p2, nSPCreatureAnim::baked_animation_s009aa3a0* b, unsigned n) {
  unsigned count = b->mpData ? b->mpData->mFrameCount : 0;
  float scale = b->GetScale();
  float frac;
  if (count <= 1) frac = 0.0f;
  else frac = (float)n * scale / (float)(count - 1);
  FUN_009a9c00((CreatureAnim*)o, (AnimState*)p2, frac);
  ((S9ae350*)b)->f((int)n, frac, o, p2);
}

// @ 0x009aa440
bool FUN_009aa440(int param_1, int* param_2) {
  bool bVar3;
  if (((*(unsigned char*)((char*)param_2 + 0x1ac) & 7) == 4) && param_2[0x8e] == 0)
    bVar3 = false;
  else
    bVar3 = true;
  int iVar1 = *param_2;
  int iVar5 = *(int*)(param_1 + 0x2e8) - *(int*)(param_1 + 0x2e4);
  unsigned uVar2 = *(unsigned*)(iVar1 + 0x440);
  bool al = uVar2 < (unsigned)(iVar5 / 700);
  return ((bVar3 && !al) || (al && *(unsigned*)(iVar1 + 0x1f8) == uVar2) || (*(int*)(iVar1 + 0x1f8) == 0)) ? true : false;
}

// @ 0x009aa4c0
struct S9aa4c0 { S9aa4c0* f(int* p); };
S9aa4c0* S9aa4c0::f(int* p) {
  int n = *p;
  int old = *(int*)this;
  if (n != old) {
    if (n) ((S99c970*)(size_t)n)->f();
    *(int*)this = n;
    if (old) ((S9a3630b*)(size_t)old)->f();
  }
  return this;
}

// eastl::map find() over a three-field key (first, second and fourth word).
struct CacheKey3 { unsigned a, b, pad, d; };
struct CacheKey3Less {
  bool operator()(const CacheKey3& x, const CacheKey3& y) const {
    if (x.a < y.a) return true;
    if (x.a == y.a) {
      if (x.b < y.b) return true;
      if (x.b == y.b) return x.d < y.d;
    }
    return false;
  }
};
struct CacheNode3 { CacheNode3* mpRight; CacheNode3* mpLeft; CacheNode3* mpParent; int mColor; CacheKey3 mKey; };
struct CacheIter3 { CacheNode3* mpNode; explicit CacheIter3(CacheNode3* p) : mpNode(p) {} };
struct CacheTree3 {
  CacheKey3Less mCompare;       // +0x00
  CacheNode3*   mAnchor[2];     // +0x04 (its address is end())
  CacheNode3*   mpRoot;         // +0x0c
  CacheIter3 find(const CacheKey3& key);
};
// @ 0x009aa500  rbtree three-field lower_bound
CacheIter3 CacheTree3::find(const CacheKey3& key)
{
  CacheNode3* pCurrent = mpRoot;
  CacheNode3* pRangeEnd = (CacheNode3*)&mAnchor;
  while (pCurrent) {
    if (!mCompare(pCurrent->mKey, key)) {
      pRangeEnd = pCurrent;
      pCurrent = pCurrent->mpLeft;
    } else
      pCurrent = pCurrent->mpRight;
  }
  if (pRangeEnd != (CacheNode3*)&mAnchor && !mCompare(key, pRangeEnd->mKey))
    return CacheIter3(pRangeEnd);
  return CacheIter3((CacheNode3*)&mAnchor);
}

// ===========================================================================
// Migrated from match/slices/s009ac530/s009ac530.cpp
// ===========================================================================
#pragma inline_depth(8)
#include <math.h>
extern const float gAnimZero, gAnimOne, gAnimHalf, gAnim254;
extern uint32_t g_bakedAnimIdCounter;
struct V3 { float x, y, z; };
extern "C" void __cdecl PackColor(const float*, uint32_t*);
extern "C" void __cdecl operator_delete__(void*);
extern "C" void* FUN_0099cae0(void* out, const void* q, int mode);
extern "C" int  FUN_009a49d0(const float* q, const V3* a, int z, float* out, void* tmp);
extern "C" void FUN_009a4a70(int p);

namespace nSPCreatureAnim {
struct baked_animation_data_s009ac530 {
    char     pad_00[0xc];
    uint32_t mChannels;   // +0x0c
    uint32_t mFrames;     // +0x10
    float    mScale;      // +0x14
    char     pad_18[0x20];
};
struct baked_animation_s009ac530 {
    baked_animation_data_s009ac530* mpData;   // +0x00
    uint32_t field_04;              // +0x04
    uint32_t mID;                   // +0x08
    char     mName[0x104];          // +0x0c
    int      field_110;             // +0x110
    void Alloc(uint32_t numFrames, uint32_t numChannels);
    void Create(uint32_t numFrames, uint32_t numChannels,
                const uint32_t* src, float scale);
    void GetFrameRange(float t, int* outStart, int* outEnd);
};
}  // namespace nSPCreatureAnim
using namespace nSPCreatureAnim;

inline uint8_t PackByte(float f) { return (uint8_t)(int)f; }

// @ 0x009AC530
void __cdecl PackSignedNormal(const float* v, uint8_t* out) {
    if (v[3] >= gAnimZero) {
        float one = gAnimOne;
        float half = gAnimHalf;
        float scale = gAnim254;
        out[0] = PackByte(((v[0] + one) * half) * scale);
        out[1] = PackByte(((v[1] + one) * half) * scale);
        out[2] = PackByte(((v[2] + one) * half) * scale);
    } else {
        float half = gAnimHalf;
        float scale = gAnim254;
        out[0] = PackByte((half - v[0] * half) * scale);
        out[1] = PackByte((half - v[1] * half) * scale);
        out[2] = PackByte((half - v[2] * half) * scale);
    }
}

struct FrameSource {
    char     pad_00[0x10];
    float    mColor[3];    // +0x10
    float    mNormal[4];   // +0x1c
    char     pad_2c[0x54 - 0x2c];
    uint8_t  mFlag54;      // +0x54
    uint8_t  mFlag55;      // +0x55
};

// @ 0x009AC640
void __stdcall PackBoneFrame(const FrameSource* src, uint8_t* dst) {
    dst[7] = 0;
    uint8_t b54 = (src->mFlag54 != 0);
    dst[7] = b54;
    dst[7] = ((src->mFlag55 != 0) ? 2 : 0) | b54;
    PackColor(src->mColor, (uint32_t*)dst);
    PackSignedNormal(src->mNormal, dst + 4);
}

// @ 0x009AC9E0
void baked_animation_s009ac530::Alloc(uint32_t numFrames, uint32_t numChannels) {
    int size = (int)((numChannels * 8 + 0x54) * numFrames + 0x38);
    mpData = (baked_animation_data_s009ac530*)operator_new(size, "Anim/BakedAnim", 0, 0, 0, 0);
    *(uint32_t*)mpData = 0x494e4142;
    *(uint32_t*)((char*)mpData + 4) = size;
    *(uint32_t*)((char*)mpData + 8) = 7;
    mpData->mChannels = numChannels;
    mpData->mFrames = numFrames;
    for (uint32_t i = 0; i < numFrames; ++i) {
        int off = (int)((mpData->mChannels * 8 + 0x54) * i);
        *(uint32_t*)((char*)mpData + 0x38 + off) = 0;
    }
}

// @ 0x009ACA60
void baked_animation_s009ac530::Create(uint32_t numFrames, uint32_t numChannels,
                             const uint32_t* src, float scale) {
    operator_delete__(mpData);
    mpData = 0;
    field_04 = 0;
    mID = g_bakedAnimIdCounter;
    g_bakedAnimIdCounter++;
    mName[0] = 0;
    Alloc(numFrames, numChannels);
    mpData->mScale = scale;
    struct Header32 { uint32_t d[8]; };
    *(Header32*)((char*)mpData + 0x18) = *(const Header32*)src;
}

// @ 0x009AC690
void baked_animation_s009ac530::GetFrameRange(float time, int* outStart, int* outEnd) {
    float t = time / mpData->mScale;
    if (t > gAnimZero) {
        if (t > gAnimOne)
            t = gAnimOne;
    } else {
        t = gAnimZero;
    }
    int last = (int)mpData->mFrames - 1;
    float f = (float)(uint32_t)last * t;
    int lo = (int)f;
    int hi = lo;
    if ((float)lo != f)
        hi = lo + 1;

    int start = lo;
    if (lo > 0) {
        int stride = (int)(mpData->mChannels * 8 + 0x54);
        uint8_t* p = (uint8_t*)mpData + 0x38 + stride * lo;
        do {
            if (*p & 1)
                break;
            --start;
            p -= stride;
        } while (start > 0);
    }

    int end = hi;
    if (hi < last) {
        int stride = (int)(mpData->mChannels * 8 + 0x54);
        uint8_t* p = (uint8_t*)mpData + 0x38 + stride * hi;
        do {
            if (*p & 1)
                break;
            ++end;
            p += stride;
        } while (end < last);
    }

    if (end < (int)mpData->mFrames) {
        *outStart = start;
        *outEnd = end;
    } else {
        *outStart = start;
        *outEnd = last;
    }
}

// @ 0x009AC7A0
void QuatFromVectors(V3* out, const V3* a, const V3* b, const V3* fallback) {
    float qx = b->z * a->y - b->y * a->z;
    float qy = b->x * a->z - a->x * b->z;
    float qz = a->x * b->y - b->x * a->y;
    float alen = a->x * a->x + a->y * a->y + a->z * a->z;
    float blen = b->x * b->x + b->y * b->y + b->z * b->z;
    float w = a->x * b->x + a->y * b->y + a->z * b->z + sqrtf(alen * blen);
    float q[4];
    q[0] = qx;
    q[1] = qy;
    q[2] = qz;
    q[3] = w;

    if (w >= 1e-6f) {
        FUN_0099cae0((float*)out, q, 0);
        return;
    }
    if (alen >= 1e-12f && blen >= 1e-12f) {
        if (fallback) {
            out->x = fallback->x;
            out->y = fallback->y;
            out->z = fallback->z;
            ((float*)out)[3] = 0.0f;
            return;
        }
        float tmp[3] = { 0.0f, 0.0f, 0.0f };
        float scratch[3];
        int r = FUN_009a49d0(q, a, 0, tmp, scratch);
        FUN_009a4a70(r);
        out->x = tmp[0];
        out->y = tmp[1];
        out->z = tmp[2];
        ((float*)out)[3] = 0.0f;
        return;
    }
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    ((float*)out)[3] = gAnimOne;
}

// ===========================================================================
// Migrated from match/slices/s009acac0/s009acac0.cpp
// ===========================================================================
#pragma inline_depth(8)
namespace mig_009acac0 {
struct Quat { float x, y, z, w; };
struct Vec3 { float x, y, z; };
Quat QuatAccumulate(const Quat& a, const Quat& b);   // 0x0099cba0
Vec3 QuatRotate(const Quat& q, const Vec3& v);       // 0x0099c310

inline void AccumQuat(Quat& out, const Quat& a, const Quat& b) {
  if (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w < 0.0f) {
    out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z; out.w = a.w - b.w;
  } else {
    out.x = a.x + b.x; out.y = a.y + b.y; out.z = a.z + b.z; out.w = a.w + b.w;
  }
}
inline void ScaleQuat(Quat& out, const Quat& q, float s) {
  out.x = q.x * s; out.y = q.y * s; out.z = q.z * s; out.w = q.w * s;
}
inline void MulConj(Quat& out, const Quat& a, const Quat& b) {
  float bx = -b.x, by = -b.y, bz = -b.z, bw = b.w;
  out.x = a.x * bw + a.w * bx - a.z * by + a.y * bz;
  out.y = a.y * bw + a.w * by + a.z * bx - a.x * bz;
  out.z = a.z * bw - a.y * bx + a.w * bz + a.x * by;
  out.w = a.w * bw - a.x * bx - a.y * by - a.z * bz;
}
struct BlendTransform {
  float pos[4]; Quat rot; float weight;
  void Normalize();   // 0x0099ce40
  void Set(const BlendTransform& o) {
    pos[0]=o.pos[0]; pos[1]=o.pos[1]; pos[2]=o.pos[2]; pos[3]=o.pos[3];
    rot.x=o.rot.x; rot.y=o.rot.y; rot.z=o.rot.z; rot.w=o.rot.w; weight=o.weight;
  }
  void Accumulate(const BlendTransform& src, float w) {
    pos[0]+=src.pos[0]*w; pos[1]+=src.pos[1]*w; pos[2]+=src.pos[2]*w; pos[3]+=src.pos[3]*w;
    Quat q; ScaleQuat(q, src.rot, w); AccumQuat(rot, rot, q); weight+=src.weight*w;
  }
};
struct baked_animation_frame {
  uint32_t Flags; float Time; float Scale;
  BlendTransform root; BlendTransform second;
};
struct baked_animation_data {
  uint32_t MagicBANI, SizeBytes, Version, NumBodies, NumFrames;
  float Duration; uint32_t pad_18[8];
  baked_animation_frame* GetFrame(uint32_t i) {
    return (baked_animation_frame*)((char*)this + 0x38 + (NumBodies * 8 + 0x54) * i);
  }
};
struct anim_pose_accum {
  uint32_t pad_00[0x110/4];
  float scaleSum, weightSum, rootPos[4]; Quat rootRot; float rootRotWeight;
  float rootDeltaPos[3], rootDeltaPosW; Quat rootDeltaRot; float rootDeltaRotW;
  float walkDeltaPos[3], walkDeltaPosW; Quat walkDeltaRot; float walkDeltaRotW;
  float moveDeltaPos[3], moveDeltaPosW; Quat moveDeltaRot; float moveDeltaRotW;
};
struct anim_prev_state {
  uint32_t pad_00[0x2c/4];
  BlendTransform root, second;
  float prevRootPos[3]; Quat prevRootRot;
  float prevSecondPos[3]; Quat prevSecondRot;
};
struct baked_animation_s009acac0 {
  baked_animation_data* data; uint32_t CurrentNumFrames, LRUSequence;
  char Filename[260]; int RefCount;
  void GetFrameRange(float t, uint32_t* outStart, uint32_t* outEnd);  // 0x009ac690
  void Evaluate(float time, anim_pose_accum* pose, anim_prev_state* prev, float w,
                bool accumulateDeltas, bool accumulateRaw, bool skipDeltas);
};

// @ 0x009ACAC0
void baked_animation_s009acac0::Evaluate(float time, anim_pose_accum* pose, anim_prev_state* prev,
                                float w, bool accumulateDeltas, bool accumulateRaw,
                                bool skipDeltas) {
  LRUSequence = g_bakedAnimIdCounter;
  g_bakedAnimIdCounter++;
  float duration = data ? data->Duration : 0.0f;
  float t = time > 0.0f ? time : 0.0f;
  time = t > duration ? duration : t;
  uint32_t start, end;
  GetFrameRange(time, &start, &end);
  baked_animation_data* d = data;
  uint32_t stride = d->NumBodies * 8 + 0x54;
  baked_animation_frame* fa = (baked_animation_frame*)((char*)d + stride * start + 0x38);
  uint32_t flags = fa->Flags;
  bool keyedFoot = (flags >> 1) & 1;
  bool overrideGait = (flags >> 2) & 1;
  float scale;
  BlendTransform root;
  BlendTransform second;
  if (start == end) {
    scale = fa->Scale;
    root.Set(fa->root);
    second.Set(fa->second);
  } else {
    baked_animation_frame* fb = (baked_animation_frame*)((char*)d + stride * end + 0x38);
    float u = (time - fa->Time) / (fb->Time - fa->Time);
    float v = 1.0f - u;
    Quat qa, qb;
    scale = fa->Scale * v + fb->Scale * u;
    root.pos[0]=fa->root.pos[0]*v+fb->root.pos[0]*u;
    root.pos[1]=fa->root.pos[1]*v+fb->root.pos[1]*u;
    root.pos[2]=fa->root.pos[2]*v+fb->root.pos[2]*u;
    root.pos[3]=fa->root.pos[3]*v+fb->root.pos[3]*u;
    ScaleQuat(qa, fa->root.rot, v); ScaleQuat(qb, fb->root.rot, u); AccumQuat(root.rot, qa, qb);
    root.weight = fa->root.weight * v + fb->root.weight * u;
    second.pos[0]=fa->second.pos[0]*v+fb->second.pos[0]*u;
    second.pos[1]=fa->second.pos[1]*v+fb->second.pos[1]*u;
    second.pos[2]=fa->second.pos[2]*v+fb->second.pos[2]*u;
    second.pos[3]=fa->second.pos[3]*v+fb->second.pos[3]*u;
    ScaleQuat(qa, fa->second.rot, v); ScaleQuat(qb, fb->second.rot, u); AccumQuat(second.rot, qa, qb);
    second.weight = fa->second.weight * v + fb->second.weight * u;
  }
  pose->scaleSum += scale * w;
  pose->weightSum += w;
  if (accumulateRaw) { prev->root.Accumulate(root, w); prev->second.Accumulate(second, w); }
  if (!accumulateDeltas) return;
  root.Normalize(); second.Normalize();
  pose->rootPos[0]+=root.pos[0]*w; pose->rootPos[1]+=root.pos[1]*w;
  pose->rootPos[2]+=root.pos[2]*w; pose->rootPos[3]+=root.pos[3]*w;
  if (!skipDeltas) {
    if (!keyedFoot) {
      pose->rootDeltaPos[0]+=(root.pos[0]-prev->prevRootPos[0])*w;
      pose->rootDeltaPos[1]+=(root.pos[1]-prev->prevRootPos[1])*w;
      pose->rootDeltaPos[2]+=(root.pos[2]-prev->prevRootPos[2])*w;
      pose->rootDeltaPosW += w;
    }
    Vec3 d;
    d.x=(second.pos[0]-prev->prevSecondPos[0])*w;
    d.y=(second.pos[1]-prev->prevSecondPos[1])*w;
    d.z=(second.pos[2]-prev->prevSecondPos[2])*w;
    Vec3 r = QuatRotate(prev->prevSecondRot, d);
    pose->walkDeltaPos[0]+=r.x; pose->walkDeltaPos[1]+=r.y; pose->walkDeltaPos[2]+=r.z;
    pose->walkDeltaPosW += w;
    if (!overrideGait) {
      pose->moveDeltaPos[0]+=r.x; pose->moveDeltaPos[1]+=r.y; pose->moveDeltaPos[2]+=r.z;
      pose->moveDeltaPosW += w;
    }
  }
  prev->prevRootPos[0]=root.pos[0]; prev->prevRootPos[1]=root.pos[1]; prev->prevRootPos[2]=root.pos[2];
  prev->prevSecondPos[0]=second.pos[0]; prev->prevSecondPos[1]=second.pos[1]; prev->prevSecondPos[2]=second.pos[2];
  Quat rq; ScaleQuat(rq, root.rot, w); AccumQuat(pose->rootRot, pose->rootRot, rq);
  pose->rootRotWeight += root.weight * w;
  if (!skipDeltas) {
    if (!keyedFoot) {
      Quat d; MulConj(d, rq, prev->prevRootRot);
      pose->rootDeltaRot = QuatAccumulate(pose->rootDeltaRot, d);
      pose->rootDeltaRotW += w;
    }
    Quat sq, d2; ScaleQuat(sq, second.rot, w); MulConj(d2, sq, prev->prevSecondRot);
    AccumQuat(pose->walkDeltaRot, pose->walkDeltaRot, d2);
    pose->walkDeltaRotW += w;
    if (!overrideGait) {
      pose->moveDeltaRot = QuatAccumulate(pose->moveDeltaRot, d2);
      pose->moveDeltaRotW += w;
    }
  }
  prev->prevRootRot = root.rot; prev->prevSecondRot = second.rot;
}
}  // namespace mig_009acac0

// ===========================================================================
// Migrated from match/slices/s009adb30/s009adb30.cpp
// ===========================================================================
#pragma inline_depth(8)
extern "C" void  FUN_009ac300(int a, ...);          // 0x009ac300
extern "C" void  FUN_009ac460(int a, void* b);      // 0x009ac460
extern "C" void* FUN_0099c1a0(void* a, void* b, void* c);     // 0x0099c1a0
extern "C" void __stdcall FUN_009ac640(void* a, void* b);    // 0x009ac640 (ret 8)
extern "C" void  operator_delete__(void* p);        // 0x00f47380
extern int DAT_0166c0c8;                            // 0x0166c0c8

static __declspec(noinline) void __stdcall FUN_009adb30(float* out, int* st, int param_1, float* param_2);
void FUN_009adfd0(float* a, int b, float* q, int st);
static __declspec(noinline) bool __fastcall FUN_009ae450(int* this_, int* eaxv, float* param_2, float* param_3);
void __fastcall FUN_009ae4b0(int* this_, int edx_dummy, int param_2, int param_3);

// @ 0x009adb30
static __declspec(noinline) void __stdcall FUN_009adb30(float* out, int* st, int param_1, float* param_2)
{
    int* volatile force_stack = &param_1;
    int off = (*force_stack) * 8;
    if (st[2] == st[3]) {
        FUN_009ac300(*(int*)(off + 0x54 + st[2]), out);
        float fVar6 = *(float*)(*st + 0x70);
        out[0] = out[0] * fVar6;
        out[1] = out[1] * fVar6;
        out[2] = fVar6 * out[2];
        FUN_009ac460(off + 0x58 + st[2], param_2);
        return;
    }
    float local_30, local_2c, local_28, local_24, local_20, local_1c;
    float local_18, local_14, local_10, local_c, local_8, local_4;
    FUN_009ac300(*(int*)(off + 0x54 + st[2]), &local_20);
    FUN_009ac300(*(int*)(st[3] + 0x54 + off), &local_30);
    float fVar6 = *(float*)&st[4];
    float fVar5 = 1.0f - fVar6;
    float fVar1 = *(float*)(*st + 0x70);
    out[0] = local_20 * fVar5 + fVar6 * local_30;
    out[1] = local_1c * fVar5 + fVar6 * local_2c;
    out[2] = local_18 * fVar5 + fVar6 * local_28;
    out[0] *= fVar1;
    out[1] *= fVar1;
    out[2] *= fVar1;
    FUN_009ac460(off + 0x58 + st[2], &local_10);
    FUN_009ac460(st[3] + 0x58 + off, &local_20);
    local_28 = *(float*)&st[4];
    float g = 1.0f - local_28;
    local_2c = local_28 * local_1c;
    local_20 = local_28 * local_20;
    local_24 = local_28 * local_14;
    local_28 = local_28 * local_18;
    local_c = local_c * g;
    local_8 = local_8 * g;
    local_10 = local_10 * g;
    local_4 = local_4 * g;
    if (0.0f <= ((local_4 * local_24 + local_8 * local_28) + local_c * local_2c) + local_10 * local_20) {
        local_18 = local_8 + local_28;
        local_14 = local_4 + local_24;
        local_20 = local_10 + local_20;
        local_1c = local_c + local_2c;
    } else {
        local_18 = local_8 - local_28;
        local_14 = local_4 - local_24;
        local_20 = local_10 - local_20;
        local_1c = local_c - local_2c;
    }
    float* puVar4 = (float*)FUN_0099cae0(&local_10, &local_20, 0);
    param_2[0] = puVar4[0];
    param_2[1] = puVar4[1];
    param_2[2] = puVar4[2];
    param_2[3] = puVar4[3];
}

// @ 0x009add80
void FUN_009add80(float* a, int* b, float* c, int** eaxv, float* esi, float* edi)
{
    int iVar17 = (int)(size_t)*eaxv;
    float c0 = a[0], c1 = a[1], c2 = a[2], c3 = a[3];
    float f2 = *(float*)(iVar17 + 0x128);
    float f3 = *(float*)(iVar17 + 0x134);
    float f5 = *(float*)(iVar17 + 0x130);
    float f7 = *(float*)(iVar17 + 0x12c);
    esi[0] = ((c0 * f3 + f2 * c3) - c2 * f7) + c1 * f5;
    esi[1] = ((c1 * f3 + c2 * f2) + f7 * c3) - f5 * c0;
    esi[2] = ((c2 * f3 - c1 * f2) + f7 * c0) + f5 * c3;
    esi[3] = ((f3 * c3 - c0 * f2) - c1 * f7) - f5 * c2;
    int iVar18 = *b;
    float local_28 = *(float*)(iVar18 + 0x70);
    float local_24 = *(float*)(iVar17 + 0x344) * local_28;
    float local_20 = *(float*)(iVar17 + 0x348) * local_28;
    float local_1c = *(float*)(iVar17 + 0x34c) * local_28;
    float local_30 = *(float*)(iVar17 + 0x350) * local_28;
    float local_2c = *(float*)(iVar17 + 0x354) * local_28;
    local_28 = *(float*)(iVar17 + 0x358) * local_28;
    float local_18[3], local_c[3];
    float* pfVar19 = (float*)FUN_0099c1a0(local_18, a, &local_30);
    local_30 = c[0] + pfVar19[0];
    local_2c = pfVar19[1] + c[1];
    local_28 = pfVar19[2] + c[2];
    pfVar19 = (float*)FUN_0099c1a0(local_c, esi, &local_30);
    float g1 = pfVar19[1];
    float g2 = pfVar19[2];
    edi[0] = local_30 - pfVar19[0];
    edi[1] = local_2c - g1;
    edi[2] = local_28 - g2;
}

// @ 0x009adfd0
void FUN_009adfd0(float* a, int b, float* q, int st)
{
    if (*(char*)(b + 0x1c) != '\0') {
        float fVar5 = *(float*)(b + 0x18);
        float fVar1 = *(float*)(b + 0x14);
        float fVar2 = a[1];
        float fVar3 = a[2];
        *(float*)(st + 0x280) = *(float*)(st + 0x280) * fVar1 + a[0] * fVar5;
        *(float*)(st + 0x284) = *(float*)(st + 0x284) * fVar1 + fVar2 * fVar5;
        *(float*)(st + 0x288) = *(float*)(st + 0x288) * fVar1 + fVar3 * fVar5;
        fVar5 = *(float*)(b + 0x18);
        float local_14 = *(float*)(b + 0x14);
        float local_8 = q[2] * fVar5;
        float local_4 = q[3] * fVar5;
        float local_c = q[1] * fVar5;
        float local_1c = *(float*)(st + 0x290) * local_14;
        float local_18 = *(float*)(st + 0x294) * local_14;
        fVar5 = fVar5 * q[0];
        float local_20 = local_14 * *(float*)(st + 0x28c);
        local_14 = *(float*)(st + 0x298) * local_14;
        if (0.0f <= ((local_14 * local_4 + local_18 * local_8) + local_1c * local_c) + local_20 * fVar5) {
            local_18 = local_18 + local_8; local_14 = local_14 + local_4;
            local_20 = local_20 + fVar5; local_1c = local_1c + local_c;
        } else {
            local_18 = local_18 - local_8; local_14 = local_14 - local_4;
            local_20 = local_20 - fVar5; local_1c = local_1c - local_c;
        }
        float local_10[1];
        uint32_t* puVar4 = (uint32_t*)FUN_0099cae0(local_10, &local_20, 0);
        *(uint32_t*)(st + 0x28c) = puVar4[0];
        *(uint32_t*)(st + 0x290) = puVar4[1];
        *(uint32_t*)(st + 0x294) = puVar4[2];
        *(uint32_t*)(st + 0x298) = puVar4[3];
        *(uint8_t*)(st + 0x38) = 1;
        return;
    }
    *(float*)(st + 0x10) = a[0];
    *(float*)(st + 0x14) = a[1];
    *(float*)(st + 0x18) = a[2];
    *(float*)(st + 0x1c) = q[0];
    *(float*)(st + 0x20) = q[1];
    *(float*)(st + 0x24) = q[2];
    *(float*)(st + 0x28) = q[3];
    *(uint8_t*)(st + 0x38) = 1;
}

__declspec(noinline)
static void LocalBlend(int index, float* param_2, float* out, int* st)
{
    int iVar2 = st[3];
    int iVar3 = st[2];
    index = index * 8;
    if (iVar3 == iVar2) {
        FUN_009ac300(*(int*)(index + 0x54 + iVar3));
        float fVar6 = *(float*)(*st + 0x70);
        out[0] = out[0] * fVar6;
        out[1] = out[1] * fVar6;
        out[2] = fVar6 * out[2];
        FUN_009ac460(index + 0x58 + iVar3, param_2);
        return;
    }
    float local_30, local_2c, local_28, local_24, local_20, local_1c;
    float local_18, local_14, local_10, local_c, local_8, local_4;
    FUN_009ac300(*(int*)(index + 0x54 + iVar3), &local_20);
    FUN_009ac300(*(int*)(iVar2 + 0x54 + index), &local_30);
    float fVar6 = (float)st[4];
    float fVar5 = 1.0f - (float)st[4];
    float fVar1 = *(float*)(*st + 0x70);
    out[0] = fVar1 * (local_20 * fVar5 + fVar6 * local_30);
    out[1] = fVar1 * (local_1c * fVar5 + fVar6 * local_2c);
    out[2] = fVar1 * (local_18 * fVar5 + fVar6 * local_28);
    FUN_009ac460(index + 0x58 + iVar3, &local_10);
    FUN_009ac460(iVar2 + 0x58 + index, &local_20);
    local_28 = (float)st[4];
    float g = 1.0f - (float)st[4];
    local_2c = local_28 * local_1c;
    local_20 = local_28 * local_20;
    local_24 = local_28 * local_14;
    local_28 = local_28 * local_18;
    local_c = local_c * g;
    local_8 = local_8 * g;
    local_10 = local_10 * g;
    local_4 = local_4 * g;
    if (0.0f <= ((local_4 * local_24 + local_8 * local_28) + local_c * local_2c) + local_10 * local_20) {
        local_18 = local_8 + local_28; local_14 = local_4 + local_24;
        local_20 = local_10 + local_20; local_1c = local_c + local_2c;
    } else {
        local_18 = local_8 - local_28; local_14 = local_4 - local_24;
        local_20 = local_10 - local_20; local_1c = local_c - local_2c;
    }
    float* puVar4 = (float*)FUN_0099cae0(&local_10, &local_20, 0);
    param_2[0] = puVar4[0]; param_2[1] = puVar4[1];
    param_2[2] = puVar4[2]; param_2[3] = puVar4[3];
}

__declspec(noinline)
static void LocalAccum(float* a, int b, float* q, int st)
{
    if (*(char*)(b + 0x1c) != '\0') {
        float fVar5 = *(float*)(b + 0x18);
        float fVar1 = *(float*)(b + 0x14);
        float fVar2 = a[1];
        float fVar3 = a[2];
        *(float*)(st + 0x280) = *(float*)(st + 0x280) * fVar1 + a[0] * fVar5;
        *(float*)(st + 0x284) = *(float*)(st + 0x284) * fVar1 + fVar2 * fVar5;
        *(float*)(st + 0x288) = *(float*)(st + 0x288) * fVar1 + fVar3 * fVar5;
        fVar5 = *(float*)(b + 0x18);
        float local_14 = *(float*)(b + 0x14);
        float local_8 = q[2] * fVar5;
        float local_4 = q[3] * fVar5;
        float local_c = q[1] * fVar5;
        float local_1c = *(float*)(st + 0x290) * local_14;
        float local_18 = *(float*)(st + 0x294) * local_14;
        fVar5 = fVar5 * q[0];
        float local_20 = local_14 * *(float*)(st + 0x28c);
        local_14 = *(float*)(st + 0x298) * local_14;
        if (0.0f <= ((local_14 * local_4 + local_18 * local_8) + local_1c * local_c) + local_20 * fVar5) {
            local_18 = local_18 + local_8; local_14 = local_14 + local_4;
            local_20 = local_20 + fVar5; local_1c = local_1c + local_c;
        } else {
            local_18 = local_18 - local_8; local_14 = local_14 - local_4;
            local_20 = local_20 - fVar5; local_1c = local_1c - local_c;
        }
        float local_10[1];
        uint32_t* puVar4 = (uint32_t*)FUN_0099cae0(local_10, &local_20, 0);
        *(uint32_t*)(st + 0x28c) = puVar4[0];
        *(uint32_t*)(st + 0x290) = puVar4[1];
        *(uint32_t*)(st + 0x294) = puVar4[2];
        *(uint32_t*)(st + 0x298) = puVar4[3];
        *(uint8_t*)(st + 0x38) = 1;
        return;
    }
    *(float*)(st + 0x10) = a[0];
    *(float*)(st + 0x14) = a[1];
    *(float*)(st + 0x18) = a[2];
    *(float*)(st + 0x1c) = q[0];
    *(float*)(st + 0x20) = q[1];
    *(float*)(st + 0x24) = q[2];
    *(float*)(st + 0x28) = q[3];
    *(uint8_t*)(st + 0x38) = 1;
}

// @ 0x009ae1c0
int __fastcall FUN_009ae1c0(int* p)
{
    int local_8[2];
    local_8[0] = p[0x44] + -1;
    local_8[1] = 0;
    int iVar2 = *((local_8[0] > 0) ? local_8 : local_8 + 1);
    p[0x44] = iVar2;
    if (iVar2 <= 0) {
        p[0x44] = 1;
        _ReadWriteBarrier();
        operator_delete__((void*)*p);
        *p = 0;
        p[1] = 0;
        p[2] = DAT_0166c0c8;
        DAT_0166c0c8 = DAT_0166c0c8 + 1;
        *(uint8_t*)(p + 3) = 0;
        operator_delete__(p);
        iVar2 = 0;
    }
    return iVar2;
}

struct BoneFrameTransform {
    float mPosition[3];
    float mRest[15];
    __forceinline void Set(const BoneFrameTransform& o) {
        mPosition[0]=o.mPosition[0]; mPosition[1]=o.mPosition[1]; mPosition[2]=o.mPosition[2];
        mRest[0]=o.mRest[0]; mRest[1]=o.mRest[1]; mRest[2]=o.mRest[2]; mRest[3]=o.mRest[3]; mRest[4]=o.mRest[4];
        mRest[5]=o.mRest[5]; mRest[6]=o.mRest[6]; mRest[7]=o.mRest[7]; mRest[8]=o.mRest[8]; mRest[9]=o.mRest[9];
        mRest[10]=o.mRest[10]; mRest[11]=o.mRest[11]; mRest[12]=o.mRest[12]; mRest[13]=o.mRest[13]; mRest[14]=o.mRest[14];
    }
};
struct BoneFrame {
    uint32_t mFlags; float mWeight; float mTime;
    BoneFrameTransform mTransform;
    float mBones[2];
};
struct BoneFrameHeader { int pad00[3]; int mBoneCount; char pad10[0x28]; };
struct BoneFrameCache { BoneFrameHeader* mpHeader; int mFrameCount; int mStamp; };
struct BonePose { char pad00[0x70]; float mTime; char pad74[0x134]; bool mFlagA, mFlagB; };
struct BoneSource { char pad00[0x2c]; BoneFrameTransform mTransform; };
struct BoneFrameCacheOps : BoneFrameCache {
    void PackBones(BoneFrame* frame, BonePose* pose, uint32_t bone, uint32_t* pPacked);  // 0x009ae240
    void __thiscall StoreFrame(int index, float weight, BonePose* pose, const BoneSource* source);
};

// @ 0x009ae240
void __fastcall FUN_009ae240(int* param_1, int edx_dummy, int param_2, int param_3, uint32_t param_4, uint32_t* param_5)
{
    (void)edx_dummy;
    int* piVar2 = (int*)(param_4 * 700 + *(int*)(param_3 + 0x2e4));
    if (*(uint32_t*)(*param_1 + 0xc) <= *param_5) return;
    int iVar5;
    int* piVar4;
    bool doPack = true;
    if (*(uint32_t*)(*piVar2 + 0x440) <
        (uint32_t)((*(int*)(param_3 + 0x2e8) - *(int*)(param_3 + 0x2e4)) / 700)) {
        if ((uint32_t)((*(int*)(param_3 + 0x2e8) - *(int*)(param_3 + 0x2e4)) / 700) <=
            *(uint32_t*)(*piVar2 + 0x444)) {
            doPack = false;
        } else {
            iVar5 = param_2 + 0x54 + *param_5 * 8;
            piVar4 = (int*)(*(uint32_t*)(*piVar2 + 0x440) * 700 + *(int*)(param_3 + 0x2e4));
        }
    } else {
        if ((0xfe < param_4) ||
            ((*(uint32_t*)(*param_1 + 0x18 + (param_4 >> 5) * 4) & (1u << ((uint8_t)param_4 & 0x1f))) == 0)) {
            doPack = false;
        } else {
            iVar5 = param_2 + 0x54 + *param_5 * 8;
            piVar4 = piVar2;
        }
    }
    if (doPack) {
        FUN_009ac640(piVar4, (void*)iVar5);
        *param_5 = *param_5 + 1;
    }
    uint32_t uVar3 = *(uint32_t*)(*piVar2 + 0x204);
    uint32_t uVar1 = *(int*)(*piVar2 + 0x208) + uVar3;
    for (; uVar3 < uVar1; uVar3 = uVar3 + 1) {
        FUN_009ae240(param_1, 0, param_2, param_3, uVar3, param_5);
    }
}

// @ 0x009ae350
void BoneFrameCacheOps::StoreFrame(int index, float weight, BonePose* pose, const BoneSource* source)
{
    BoneFrame* frame = (BoneFrame*)((char*)(mpHeader + 1) + index * (mpHeader->mBoneCount * 8 + 0x54));
    if (!(frame->mFlags & 1))
        ++mFrameCount;
    frame->mFlags |= 1;
    frame->mWeight = weight;
    frame->mTime = pose->mTime;
    frame->mFlags |= pose->mFlagA ? 2 : 0;
    frame->mFlags |= pose->mFlagB ? 4 : 0;
    frame->mTransform.Set(source->mTransform);
    uint32_t packed = 0;
    PackBones(frame, pose, 0, &packed);
    mStamp = DAT_0166c0c8;
    ++DAT_0166c0c8;
}

struct BoneMask_009ae450 {
    uint32_t pad[6];
    uint32_t bits[8];
    bool Test(uint32_t idx) const {
        if (idx >= 0xff) return false;
        return (bits[idx >> 5] & (1u << (idx & 0x1f))) != 0;
    }
};

// @ 0x009ae450
static __declspec(noinline) bool __fastcall FUN_009ae450(int* this_, int* eaxv, float* param_2, float* param_3)
{
    uint32_t uVar1 = *(uint32_t*)(*eaxv + 0x1f8);
    if (uVar1 < 0xff) {
        const BoneMask_009ae450* mask = *(const BoneMask_009ae450**)(*(int*)((int)this_ + 4));
        if (mask->Test(uVar1)) {
            FUN_009adb30(param_2, this_, *(int*)((int)this_ + 0x30), param_3);
            *(int*)((int)this_ + 0x30) = *(int*)((int)this_ + 0x30) + 1;
            return true;
        }
    }
    return false;
}

struct Pack4b0 {
    void Pack(int param_2, int param_3);
};

// @ 0x009ae4b0
void Pack4b0::Pack(int param_2, int param_3)
{
    int* param_1 = (int*)this;
    int* piVar2 = (int*)(param_2 * 700 + *(int*)(*param_1 + 0x2e4));
    uint32_t uVar4 = *(uint32_t*)(*piVar2 + 0x1f8);
    if ((uVar4 < 0xff) &&
        ((*(uint32_t*)(*(int*)param_1[1] + 0x18 + (uVar4 >> 5) * 4) & (1u << ((uint8_t)uVar4 & 0x1f))) != 0)) {
        float local_10[4];
        float local_20[4];
        float* out = local_20;
        LocalBlend(param_1[0xc], local_10, local_20, param_1);
        param_1[0xc] = param_1[0xc] + 1;
        float sum[3];
        sum[0] = ((float*)param_3)[0] + out[0];
        sum[1] = ((float*)param_3)[1] + out[1];
        sum[2] = ((float*)param_3)[2] + out[2];
        int* piVar3 = (int*)(param_2 * 700 + *(int*)(*param_1 + 0x2e4));
        LocalAccum(sum, (int)param_1, local_10, (int)piVar3);
        int iVar1 = *piVar3;
        uint32_t uVar4b = *(uint32_t*)(iVar1 + 0x204);
        uint32_t uVar3 = *(int*)(iVar1 + 0x208) + uVar4b;
        for (; uVar4b < uVar3; uVar4b = uVar4b + 1) {
            Pack(uVar4b, param_3);
        }
        return;
    }
    int iVar1 = *piVar2;
    uint32_t uVar4b = *(uint32_t*)(iVar1 + 0x204);
    uint32_t uVar3 = *(int*)(iVar1 + 0x208) + uVar4b;
    for (; uVar4b < uVar3; uVar4b = uVar4b + 1) {
        Pack(uVar4b, param_3);
    }
}

void __fastcall FUN_009ae4b0(int* param_1, int edx_dummy, int param_2, int param_3)
{
    (void)edx_dummy;
    ((Pack4b0*)param_1)->Pack(param_2, param_3);
}

// @ 0x009ae590
void __fastcall FUN_009ae590(int* param_1, int edx_dummy, uint32_t param_2, uint32_t param_3, float* param_4, int param_5)
{
    (void)edx_dummy;
    if (param_2 == param_3) return;
    float local_40[3], local_38[3];
    float local_28[3], local_1c[3], local_10[3];
    int* piVar11 = (int*)(param_2 * 700 + *(int*)(*param_1 + 0x2e4));
    if (*(int*)(*piVar11 + 0x440) == -3) {
        bool cVar8 = FUN_009ae450(param_1, piVar11, local_40, local_38);
        if (cVar8 != '\0') {
            int iVar7 = *piVar11;
            float local_50 = *(float*)(*param_1 + 0x70);
            float local_4c = *(float*)(iVar7 + 0x344) * local_50;
            float local_48 = *(float*)(iVar7 + 0x348) * local_50;
            float local_44 = *(float*)(iVar7 + 0x34c) * local_50;
            float local_58 = *(float*)(iVar7 + 0x350) * local_50;
            float local_54 = *(float*)(iVar7 + 0x354) * local_50;
            local_50 = *(float*)(iVar7 + 0x358) * local_50;
            float* pfVar9 = (float*)FUN_0099c1a0(local_28, (void*)param_5, &local_58);
            float fVar1 = pfVar9[0], fVar2 = param_4[0];
            float fVar3 = pfVar9[1], fVar4 = param_4[1];
            float fVar5 = pfVar9[2], fVar6 = param_4[2];
            pfVar9 = (float*)FUN_0099c1a0(local_1c, local_10, &local_4c);
            local_58 = (fVar1 + fVar2) - pfVar9[0];
            local_54 = (fVar3 + fVar4) - pfVar9[1];
            local_50 = (fVar5 + fVar6) - pfVar9[2];
            local_4c = local_58; local_48 = local_54; local_44 = local_50;
            FUN_009adfd0(&local_58, 0, &local_4c, (int)piVar11);
            local_38[0] = local_58 - local_40[0];
            local_38[1] = local_54 - local_40[1];
            local_38[2] = local_50 - local_40[2];
        }
        uint32_t uVar10 = *(uint32_t*)(*piVar11 + 0x204);
        uint32_t uVar12 = *(int*)(*piVar11 + 0x208) + uVar10;
        if (uVar10 < uVar12) {
            do {
                FUN_009ae4b0(param_1, 0, uVar10, (int)local_38);
                uVar10 = uVar10 + 1;
            } while (uVar10 < uVar12);
            return;
        }
    } else {
        if ((param_2 < 0xff) &&
            ((*(uint32_t*)(*(int*)param_1[1] + 0x18 + (param_2 >> 5) * 4) & (1u << ((uint8_t)param_2 & 0x1f))) != 0)) {
            param_1[0xc] = param_1[0xc] + 1;
        }
        uint32_t uVar10 = *(uint32_t*)(*piVar11 + 0x204);
        uint32_t uVar12 = *(int*)(*piVar11 + 0x208) + uVar10;
        for (; uVar10 < uVar12; uVar10 = uVar10 + 1) {
            FUN_009ae590(param_1, 0, uVar10, param_3, local_1c, (int)local_10);
        }
    }
}

extern "C" bool Keep_009ae450(int* this_, int* eaxv, float* p2, float* p3)
{
    return FUN_009ae450(this_, eaxv, p2, p3);
}

// ===========================================================================
// Migrated from match/slices/s009ae7e0/s009ae7e0.cpp
// ===========================================================================
#pragma inline_depth(8)
namespace mig_009ae7e0 {
extern int DAT_015509f0, DAT_01550aa4;
extern "C" void   FUN_009ae450_e7e0(float*, float*);
extern "C" float* FUN_0099c1a0_e7e0(void*, const void*, void*);
extern "C" float* FUN_009ac7a0_e7e0(void*, ...);
extern "C" float* FUN_009a49d0_e7e0(void*, const void*, int);
extern "C" float* FUN_0099c0b0_e7e0(const void*, void*);
extern "C" float* FUN_0099c310_e7e0(void*, const void*, const void*);
extern "C" void   FUN_009adfd0_e7e0(void*);
extern "C" void   FUN_009ae590_e7e0(unsigned, int, const void*, const void*);
struct CreatureThis { float FUN_009b6220(float*, int); };   // 0x009b6220 (ret 8)

#define FUN_009ae450 FUN_009ae450_e7e0
#define FUN_0099c1a0 FUN_0099c1a0_e7e0
#define FUN_009ac7a0 FUN_009ac7a0_e7e0
#define FUN_009a49d0 FUN_009a49d0_e7e0
#define FUN_0099c0b0 FUN_0099c0b0_e7e0
#define FUN_0099c310 FUN_0099c310_e7e0
#define FUN_009adfd0 FUN_009adfd0_e7e0
#define FUN_009ae590 FUN_009ae590_e7e0

// @ 0x009ae7e0
void __cdecl FUN_009ae7e0(int* ectx, int* param_1, float* param_2, void* param_3)
{
    bool skipTail = false;
    float local_d0, local_cc, local_c8;
    float local_c0, local_bc, local_b8, local_b4, local_b0;
    float local_ac, local_a8, local_a4, local_a0;
    float local_9c, local_98, local_94, local_90;
    float local_8c, local_88, local_84, local_80;
    float local_7c, local_78, local_74, local_70;
    float local_6c, local_68, local_64, local_60;
    float local_5c, local_58, local_54, local_50;
    float local_4c, local_48, local_44, local_40, local_3c, local_38, local_34, local_30;
    int   local_2c;
    int   local_28[2];
    float local_20, local_18, local_14, local_10, local_c, local_8;
    float fVar12, fVar13, fVar14, fVar15, fVar16, fVar17, fVar18;
    float* pfVar4;
    int *piVar6, *piVar8;
    int iVar2, iVar3;
    unsigned uVar7, uVar10;
    unsigned local_18u;

    local_18u = *(unsigned*)(*param_1 + 0x440);
    piVar8 = (int*)(local_18u * 700 + *(int*)(*ectx + 0x2e4));
    unsigned char bVar1 = *(unsigned char*)(ectx[2] + ectx[0xc] * 8 + 0x5b);
    if (((bVar1 & 2) == 0) ||
        (((bVar1 & 1) == 0) && (*(char*)(*ectx + 0x261) != '\0'))) {
        local_94 = 1.0f / ((float)piVar8[0x22] + 1e-8f);
        local_90 = (float)piVar8[0x23];
        local_8c = (float)piVar8[0x24];
        local_88 = (float)piVar8[0x25];
        local_9c = local_94 * (float)piVar8[0x1f];
        local_98 = (float)piVar8[0x20] * local_94;
        local_84 = (float)piVar8[0x26];
        local_94 = (float)piVar8[0x21] * local_94;
        local_b0 = sqrtf(local_8c * local_8c +
                         (local_88 * local_88 + (local_84 * local_84 + local_90 * local_90)));
        local_50 = local_84; local_54 = local_88; local_58 = local_8c; local_5c = local_90;
        if (local_b0 != 0.0f) {
            fVar12 = 1.0f / local_b0;
            local_50 = fVar12 * local_84;
            local_54 = fVar12 * local_88;
            local_58 = fVar12 * local_8c;
            local_5c = fVar12 * local_90;
        }
        if ((local_18u < 0xff) &&
            ((*(unsigned*)(*(int*)ectx[1] + 0x18 + (local_18u >> 5) * 4) &
              (1u << ((unsigned char)local_18u & 0x1f))) != 0)) {
            ectx[0xc] = ectx[0xc] + 1;
        }
    } else {
        FUN_009ae450(&local_9c, &local_5c);
        if (DAT_015509f0 != 0) {
            iVar2 = *ectx;
            pfVar4 = FUN_0099c1a0(local_28, (void*)(iVar2 + 0x3c), &local_9c);
            local_d0 = *(float*)(iVar2 + 0x18) + pfVar4[0];
            local_cc = pfVar4[1] + *(float*)(iVar2 + 0x1c);
            local_c8 = pfVar4[2] + *(float*)(iVar2 + 0x20);
            float f11 = ((CreatureThis*)iVar2)->FUN_009b6220(&local_d0, 0);
            local_b0 = f11;
            fVar12 = local_b0 - (float)ectx[0xb];
            local_9c = (float)ectx[8] * fVar12 + local_9c;
            local_98 = (float)ectx[9] * fVar12 + local_98;
            local_94 = (float)ectx[10] * fVar12 + local_94;
        }
    }

    iVar2 = *param_1;
    local_2c = *(int*)(iVar2 + 0x444);
    iVar3 = *ectx;
    piVar6 = (int*)(local_2c * 700 + *(int*)(iVar3 + 0x2e4));

    if (DAT_01550aa4 == 0) {
        local_90 = *(float*)(iVar2 + 0x118);
        local_8c = *(float*)(iVar2 + 0x11c);
        local_88 = *(float*)(iVar2 + 0x120);
        local_84 = *(float*)(iVar2 + 0x124);
        local_c8 = *(float*)(iVar3 + 0x70);
        local_bc = local_c8 * *(float*)(iVar2 + 0x344);
        local_b8 = *(float*)(iVar2 + 0x348) * local_c8;
        local_b4 = *(float*)(iVar2 + 0x34c) * local_c8;
        local_d0 = local_c8 * *(float*)(iVar2 + 0x350);
        local_cc = *(float*)(iVar2 + 0x354) * local_c8;
        local_c8 = *(float*)(iVar2 + 0x358) * local_c8;
        pfVar4 = FUN_0099c1a0(local_28, param_3, &local_d0);
        local_38 = pfVar4[0] + param_2[0];
        local_34 = pfVar4[1] + param_2[1];
        local_30 = pfVar4[2] + param_2[2];
        pfVar4 = FUN_0099c1a0(&local_d0, &local_90, &local_bc);
        local_6c = local_38 - pfVar4[0];
        local_68 = local_34 - pfVar4[1];
        local_64 = local_30 - pfVar4[2];
        iVar2 = *piVar8;
        iVar3 = *piVar6;
        fVar12 = *(float*)(iVar3 + 0x118);
        fVar14 = *(float*)(iVar2 + 0x118);
        fVar13 = *(float*)(iVar2 + 0x124);
        fVar16 = *(float*)(iVar3 + 0x124);
        fVar17 = *(float*)(iVar3 + 0x120);
        local_c0 = *(float*)(iVar2 + 0x11c);
        fVar18 = ((fVar12 * fVar13 - fVar14 * fVar16) +
                  *(float*)(iVar2 + 0x120) * *(float*)(iVar3 + 0x11c)) - local_c0 * fVar17;
        fVar15 = ((*(float*)(iVar3 + 0x11c) * fVar13 - local_c0 * fVar16) -
                  *(float*)(iVar2 + 0x120) * fVar12) + fVar17 * fVar14;
        fVar12 = ((local_c0 * fVar12 - *(float*)(iVar2 + 0x120) * fVar16) -
                  *(float*)(iVar3 + 0x11c) * fVar14) + fVar17 * fVar13;
        fVar14 = ((fVar17 * *(float*)(iVar2 + 0x120) + local_c0 * *(float*)(iVar3 + 0x11c)) +
                  fVar14 * *(float*)(iVar3 + 0x118)) + fVar16 * *(float*)(iVar2 + 0x124);
        local_48 = ((fVar18 * local_50 + local_5c * fVar14) - fVar15 * local_54) + fVar12 * local_58;
        local_44 = ((fVar18 * local_54 + fVar15 * local_50) + fVar14 * local_58) - local_5c * fVar12;
        local_80 = (fVar14 * local_54 - fVar18 * local_58) + local_5c * fVar15;
        local_40 = local_80 + fVar12 * local_50;
        local_3c = ((fVar14 * local_50 - fVar18 * local_5c) - fVar15 * local_58) - fVar12 * local_54;
        fVar12 = *(float*)(*ectx + 0x70);
        local_d0 = fVar12 * *(float*)(iVar3 + 0x10c) - fVar12 * *(float*)(iVar2 + 0x10c);
        local_cc = *(float*)(iVar3 + 0x110) * fVar12 - *(float*)(iVar2 + 0x110) * fVar12;
        local_c8 = *(float*)(iVar3 + 0x114) * fVar12 - *(float*)(iVar2 + 0x114) * fVar12;
        pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
        local_ac = pfVar4[0] + local_9c;
        local_a8 = pfVar4[1] + local_98;
        local_a4 = pfVar4[2] + local_94;
    } else {
        local_c8 = *(float*)(iVar3 + 0x70);
        local_d0 = *(float*)(iVar2 + 0x350) * local_c8;
        local_cc = *(float*)(iVar2 + 0x354) * local_c8;
        local_c8 = *(float*)(iVar2 + 0x358) * local_c8;
        pfVar4 = FUN_0099c1a0(local_28, param_3, &local_d0);
        local_ac = pfVar4[0] + param_2[0];
        local_a8 = pfVar4[1] + param_2[1];
        local_a4 = pfVar4[2] + param_2[2];
        local_c8 = *(float*)(*ectx + 0x70);
        iVar3 = *piVar8;
        local_d0 = local_c8 * *(float*)(iVar3 + 0x344);
        local_cc = *(float*)(iVar3 + 0x348) * local_c8;
        local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
        pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
        local_c8 = *(float*)(*ectx + 0x70);
        local_20 = pfVar4[2] + local_94;
        local_d0 = *(float*)(iVar2 + 0x448) * local_c8;
        local_cc = *(float*)(iVar2 + 0x44c) * local_c8;
        local_64 = local_20 - local_a4;
        local_6c = (pfVar4[0] + local_9c) - local_ac;
        local_68 = (pfVar4[1] + local_98) - local_a8;
        local_c8 = *(float*)(iVar2 + 0x450) * local_c8;
        if (*(int*)(iVar2 + 0x1f8) == local_2c) {
            pfVar4 = FUN_009ac7a0(&local_90, &local_d0, &local_6c, 0);
            fVar12 = pfVar4[3];
            fVar14 = *(float*)(iVar2 + 0x118);
            fVar13 = pfVar4[1];
            fVar16 = *(float*)(iVar2 + 0x120);
            local_90 = ((fVar14 * fVar12 + pfVar4[0] * *(float*)(iVar2 + 0x124)) -
                        *(float*)(iVar2 + 0x11c) * pfVar4[2]) + fVar16 * fVar13;
            local_8c = ((pfVar4[2] * fVar14 + *(float*)(iVar2 + 0x11c) * fVar12) +
                        fVar13 * *(float*)(iVar2 + 0x124)) - fVar16 * pfVar4[0];
            local_b0 = (pfVar4[2] * *(float*)(iVar2 + 0x124) - fVar13 * fVar14) + fVar16 * fVar12;
            local_88 = local_b0 + *(float*)(iVar2 + 0x11c) * pfVar4[0];
            local_84 = ((fVar12 * *(float*)(iVar2 + 0x124) - fVar14 * pfVar4[0]) -
                        fVar13 * *(float*)(iVar2 + 0x11c)) - fVar16 * pfVar4[2];
            local_c8 = *(float*)(*ectx + 0x70);
            iVar2 = *param_1;
            local_d0 = local_c8 * *(float*)(iVar2 + 0x344);
            local_cc = *(float*)(iVar2 + 0x348) * local_c8;
            local_c8 = *(float*)(iVar2 + 0x34c) * local_c8;
            pfVar4 = FUN_0099c1a0(local_28, &local_90, &local_d0);
            local_6c = local_ac - pfVar4[0];
            local_68 = local_a8 - pfVar4[1];
            local_64 = local_a4 - pfVar4[2];
        } else {
            local_b0 = *(float*)(*ectx + 0x70);
            iVar3 = *piVar6;
            local_70 = *(float*)(iVar2 + 0x454) * local_b0;
            local_70 = local_70 * local_70;
            local_38 = local_b0 * *(float*)(iVar3 + 0x448);
            local_34 = *(float*)(iVar3 + 0x44c) * local_b0;
            local_30 = *(float*)(iVar3 + 0x450) * local_b0;
            local_b0 = *(float*)(iVar3 + 0x454) * local_b0;
            local_b0 = local_b0 * local_b0;
            fVar13 = (local_68 * local_68 + local_64 * local_64) + local_6c * local_6c;
            local_60 = 1.0f / (fVar13 + 1e-6f);
            fVar17 = *(float*)(iVar3 + 0x45c) * local_64 - *(float*)(iVar3 + 0x460) * local_68;
            fVar18 = local_6c * *(float*)(iVar3 + 0x460) - *(float*)(iVar3 + 0x458) * local_64;
            fVar16 = *(float*)(iVar3 + 0x458) * local_68 - local_6c * *(float*)(iVar3 + 0x45c);
            fVar14 = (((fVar13 + local_70) - local_b0) * local_60) * 0.5f;
            local_80 = fVar14 * fVar14;
            fVar12 = 0.0f;
            local_60 = local_60 * local_70;
            if (local_60 < local_80) {
                if (fVar14 == 0.0f) local_c0 = 0.0f;
                else if (0.0f <= fVar14) local_c0 = 1.0f;
                else local_c0 = -1.0f;
                fVar14 = sqrtf(local_60) * local_c0;
                local_a0 = fVar14;
            } else {
                fVar12 = sqrtf((local_70 - local_80 * fVar13) /
                               (fVar17 * fVar17 + (fVar18 * fVar18 + fVar16 * fVar16)));
                local_a0 = fVar12;
            }
            local_c = fVar14 * local_68 + fVar12 * fVar18;
            local_78 = local_c + local_a8;
            local_8 = fVar14 * local_64 + fVar12 * fVar16;
            local_10 = local_6c * fVar14 + fVar17 * fVar12;
            local_b8 = (pfVar4[1] + local_98) - local_78;
            local_74 = local_8 + local_a4;
            local_7c = local_10 + local_ac;
            local_bc = (pfVar4[0] + local_9c) - local_7c;
            local_b4 = local_20 - local_74;
            pfVar4 = FUN_009ac7a0(&local_90, &local_d0, &local_10, 0);
            local_14 = *(float*)(iVar2 + 0x124);
            fVar12 = *(float*)(iVar2 + 0x118);
            local_70 = pfVar4[0];
            fVar14 = pfVar4[3];
            local_c0 = *(float*)(iVar2 + 0x11c);
            local_a0 = pfVar4[2];
            fVar13 = *(float*)(iVar2 + 0x120);
            fVar16 = pfVar4[1];
            local_90 = ((fVar12 * fVar14 + local_70 * local_14) - local_c0 * local_a0) + fVar13 * fVar16;
            local_8c = ((local_a0 * fVar12 + local_c0 * fVar14) + fVar16 * local_14) - fVar13 * local_70;
            local_4c = (local_a0 * local_14 - fVar16 * fVar12) + fVar13 * fVar14;
            local_88 = local_4c + local_c0 * local_70;
            iVar2 = *param_1;
            local_84 = ((fVar14 * local_14 - fVar12 * local_70) - fVar16 * local_c0) - fVar13 * local_a0;
            local_c8 = *(float*)(*ectx + 0x70);
            local_d0 = local_c8 * *(float*)(iVar2 + 0x344);
            local_cc = *(float*)(iVar2 + 0x348) * local_c8;
            local_c8 = *(float*)(iVar2 + 0x34c) * local_c8;
            pfVar4 = FUN_0099c1a0(local_28, &local_90, &local_d0);
            local_6c = local_ac - pfVar4[0];
            local_68 = local_a8 - pfVar4[1];
            local_64 = local_a4 - pfVar4[2];
            if (local_80 <= local_60) {
                iVar2 = *piVar6;
                pfVar4 = FUN_009ac7a0(&local_48, &local_38, &local_bc, 0);
                fVar12 = pfVar4[0];
                fVar14 = pfVar4[2];
                fVar13 = *(float*)(iVar2 + 0x124);
                fVar16 = pfVar4[1];
                fVar17 = *(float*)(iVar2 + 0x120);
                local_48 = ((fVar12 * fVar13 + *(float*)(iVar2 + 0x118) * pfVar4[3]) -
                            fVar14 * *(float*)(iVar2 + 0x11c)) + fVar16 * fVar17;
                local_44 = ((pfVar4[3] * *(float*)(iVar2 + 0x11c) + fVar13 * fVar16) +
                            *(float*)(iVar2 + 0x118) * fVar14) - fVar12 * fVar17;
                local_4c = (fVar13 * fVar14 - *(float*)(iVar2 + 0x118) * fVar16) + pfVar4[3] * fVar17;
                local_40 = local_4c + fVar12 * *(float*)(iVar2 + 0x11c);
                local_3c = ((fVar13 * pfVar4[3] - fVar12 * *(float*)(iVar2 + 0x118)) -
                            fVar16 * *(float*)(iVar2 + 0x11c)) - fVar17 * pfVar4[2];
                local_c8 = *(float*)(*ectx + 0x70);
                iVar2 = *piVar6;
                local_d0 = local_c8 * *(float*)(iVar2 + 0x344);
                local_cc = *(float*)(iVar2 + 0x348) * local_c8;
                local_c8 = *(float*)(iVar2 + 0x34c) * local_c8;
                pfVar4 = FUN_0099c1a0(local_28, &local_48, &local_d0);
                local_ac = local_7c;
                local_a8 = local_78;
                local_a4 = local_74;
            } else {
                if (0.0f < (local_bc * local_10 + local_b4 * local_8) + local_b8 * local_c) {
                    local_4c = sqrtf(local_b0);
                    pfVar4 = FUN_009a49d0(local_28, &local_10, 0);
                    local_bc = pfVar4[0] * local_4c + local_7c;
                    local_d0 = local_bc - local_7c;
                    local_b8 = pfVar4[1] * local_4c + local_78;
                    local_b4 = pfVar4[2] * local_4c + local_74;
                    local_cc = local_b8 - local_78;
                    local_c8 = local_b4 - local_74;
                    void* uVar5 = FUN_009ac7a0(local_28, &local_38, &local_d0, 0, *piVar6 + 0x118);
                    pfVar4 = FUN_0099c0b0(&local_10, uVar5);
                    local_48 = pfVar4[0];
                    iVar2 = *ectx;
                    local_44 = pfVar4[1];
                    local_40 = pfVar4[2];
                    local_3c = pfVar4[3];
                    iVar3 = *piVar6;
                    local_c8 = *(float*)(iVar2 + 0x70);
                    local_d0 = *(float*)(iVar3 + 0x344) * local_c8;
                    local_cc = *(float*)(iVar3 + 0x348) * local_c8;
                    local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_48, &local_d0);
                    local_ac = local_7c - pfVar4[0];
                    local_a8 = local_78 - pfVar4[1];
                    local_a4 = local_74 - pfVar4[2];
                    iVar3 = *piVar8;
                    local_c8 = *(float*)(iVar2 + 0x70);
                    local_d0 = local_c8 * *(float*)(iVar3 + 0x344);
                    local_cc = *(float*)(iVar3 + 0x348) * local_c8;
                    local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
                    local_9c = local_bc - pfVar4[0];
                    local_98 = local_b8 - pfVar4[1];
                    local_94 = local_b4 - pfVar4[2];
                    skipTail = true;
                } else {
                    void* uVar5 = FUN_009ac7a0(local_28, &local_38, &local_bc, 0, *piVar6 + 0x118);
                    pfVar4 = FUN_0099c0b0(&local_d0, uVar5);
                    local_48 = pfVar4[0];
                    iVar2 = *ectx;
                    local_44 = pfVar4[1];
                    local_40 = pfVar4[2];
                    local_3c = pfVar4[3];
                    iVar3 = *piVar6;
                    local_c8 = *(float*)(iVar2 + 0x70);
                    local_bc = local_c8 * *(float*)(iVar3 + 0x344);
                    local_b8 = *(float*)(iVar3 + 0x348) * local_c8;
                    local_b4 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
                    local_9c = local_bc - pfVar4[0];
                    local_98 = local_b8 - pfVar4[1];
                    local_94 = local_b4 - pfVar4[2];
                    local_6c = local_7c - local_ac;
                    local_68 = local_78 - local_a8;
                    local_64 = local_74 - local_a4;
                    if (*(int*)(iVar3 + 0x1f8) != local_2c) {
                        FUN_0099c310(local_28, (void*)(iVar3 + 0x118), &local_bc);
                        local_90 = local_7c - local_28[0];
                        local_8c = local_78 - local_28[1];
                        local_84 = local_74 - local_28[2];
                    } else {
                        pfVar4 = FUN_009ac7a0(&local_90, &local_9c, &local_6c, 0);
                        local_90 = ((pfVar4[3] * *(float*)(iVar3 + 0x118) + pfVar4[0] * *(float*)(iVar3 + 0x124)) -
                                    pfVar4[2] * *(float*)(iVar3 + 0x11c)) + pfVar4[1] * *(float*)(iVar3 + 0x120);
                        local_8c = ((pfVar4[2] * *(float*)(iVar3 + 0x118) + pfVar4[1] * *(float*)(iVar3 + 0x124)) +
                                    *(float*)(iVar3 + 0x11c) * pfVar4[3]) - *(float*)(iVar3 + 0x120) * pfVar4[0];
                        local_84 = ((pfVar4[3] * *(float*)(iVar3 + 0x124) - pfVar4[0] * *(float*)(iVar3 + 0x118)) -
                                    pfVar4[1] * *(float*)(iVar3 + 0x11c)) - *(float*)(iVar3 + 0x120) * pfVar4[2];
                    }
                    local_d0 = *(float*)(iVar2 + 0x70) * *(float*)(iVar3 + 0x344);
                    local_cc = *(float*)(iVar3 + 0x348) * local_c8;
                    local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_90, &local_d0);
                    local_6c = local_7c - pfVar4[0];
                    local_68 = local_78 - pfVar4[1];
                    local_64 = local_74 - pfVar4[2];
                }
            }
            if (!skipTail) {
                local_a8 = local_a8 - pfVar4[1];
                local_ac = local_ac - pfVar4[0];
                local_a4 = local_a4 - pfVar4[2];
            }
        }
    }

    if (*(int*)(*param_1 + 0x1f8) == local_2c) {
        FUN_009adfd0(ectx);
        FUN_009adfd0(ectx);
        uVar10 = *(unsigned*)(*param_1 + 0x204);
        uVar7 = *(int*)(*param_1 + 0x208) + uVar10;
        if (uVar10 < uVar7) {
            do {
                FUN_009ae590(uVar10, (int)local_18u, &local_6c, &local_90);
                uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
            return;
        }
    } else {
        FUN_009adfd0(ectx);
        FUN_009adfd0(ectx);
        FUN_009adfd0(ectx);
        uVar10 = *(unsigned*)(*param_1 + 0x204);
        uVar7 = *(int*)(*param_1 + 0x208) + uVar10;
        for (; uVar10 < uVar7; uVar10 = uVar10 + 1) {
            FUN_009ae590(uVar10, local_2c, &local_6c, &local_90);
        }
        uVar10 = *(unsigned*)(*piVar6 + 0x204);
        uVar7 = *(int*)(*piVar6 + 0x208) + uVar10;
        for (; uVar10 < uVar7; uVar10 = uVar10 + 1) {
            FUN_009ae590(uVar10, (int)local_18u, &local_ac, &local_48);
        }
    }
    return;
}

#undef FUN_009ae450
#undef FUN_0099c1a0
#undef FUN_009ac7a0
#undef FUN_009a49d0
#undef FUN_0099c0b0
#undef FUN_0099c310
#undef FUN_009adfd0
#undef FUN_009ae590
}  // namespace mig_009ae7e0

// ===========================================================================
// Migrated from match/slices/s009afda0/s009afda0.cpp
// ===========================================================================
#pragma inline_depth(8)
namespace mig_009afda0 {
extern int DAT_01550aa0;
extern "C" void FUN_009ae7e0_fda0(void*, unsigned, unsigned);
extern "C" char FUN_009ae450_fda0(unsigned char*, unsigned char*, void*);
extern "C" void FUN_009add80_fda0(void*, unsigned);
extern "C" void FUN_009adfd0_fda0(void*);
extern "C" void FUN_009adb30_fda0(void*, void*);
extern "C" void FUN_0099c310_fda0(void*, const void*, const void*);
struct CreatureThis { void* FUN_009b62c0(void* out, const void* in); };   // 0x009b62c0 (ret 8)
struct BakedThis { void FUN_009ac690(float t, int* frame, int* nextFrame); };   // ret 12

#define FUN_009ae7e0 FUN_009ae7e0_fda0
#define FUN_009ae450 FUN_009ae450_fda0
#define FUN_009add80 FUN_009add80_fda0
#define FUN_009adfd0 FUN_009adfd0_fda0
#define FUN_009adb30 FUN_009adb30_fda0
#define FUN_0099c310 FUN_0099c310_fda0

// @ 0x009AFDA0  context-target evaluation entry point (thiscall, 3 stack args)
void __fastcall FUN_009afda0(void* selfPtr, int, unsigned p2, void* p3, void* p4)
{
    int* self = (int*)selfPtr;
    unsigned char local1c[12];
    unsigned char local10[16];
    int root = *self;
    int* node = (int*)(p2 * 700 + *(int*)(root + 0x2e4));
    if (*(unsigned*)(*node + 0x444) <
        (unsigned)((*(int*)(root + 0x2e8) - *(int*)(root + 0x2e4)) / 700)) {
        FUN_009ae7e0(node, (unsigned)p3, (unsigned)p4);
        return;
    }
    bool scanOnly = false;
    char ok = FUN_009ae450(local1c, local10, node);
    if (ok == 0) {
        if (*(char*)(*node + 0x464) == 0)
            scanOnly = true;
        else
            FUN_009add80(self, (unsigned)p3);
    }
    if (!scanOnly)
        FUN_009adfd0(self);
    unsigned first = *(unsigned*)(*node + 0x204);
    unsigned last = *(int*)(*node + 0x208) + first;
    for (unsigned i = first; i < last; ++i)
        FUN_009afda0(self, 0, i, local1c, local10);
}

// @ 0x009AFE90  build the interpolation record and run the context-target pass.
struct pose_root {
    char pad[0x2e4];
    int nodesBegin;   // +0x2e4
    int nodesEnd;     // +0x2e8
};
struct context_anim {
    char pad0[0xc];
    int frameCount;   // +0x0c
    char pad10[4];
    float duration;   // +0x14
    char pad18[0x20];
    char frames[1];   // +0x38
};
struct blend_pose {
    void*    mpRoot;    // +0x00
    int*     mpSelf;    // +0x04
    void*    mpFrame;   // +0x08
    float    mBlend;    // +0x0c
    unsigned mArg5;     // +0x10
    unsigned mArg6;     // +0x14
    unsigned char mArg4;// +0x18
    char     pad19[3];
    float    mQx;       // +0x1c
    float    mQy;       // +0x20
    float    mQz;       // +0x24
    unsigned mFlags;    // +0x28
    unsigned mZero;     // +0x2c
};

void __fastcall FUN_009afe90(void* selfPtr, int, float p2, void* animRoot,
                             int p4, unsigned p5, unsigned p6)
{
    int* self = (int*)selfPtr;
    context_anim* anim = (context_anim*)*self;
    blend_pose frame;
    float pos[3];
    float quat[4];
    int frameIndex;
    int nextFrame;

    self[2] = DAT_0166c0c8++;
    int iVar2 = (((pose_root*)animRoot)->nodesEnd - ((pose_root*)animRoot)->nodesBegin) / 700;

    if (*self == 0)
        return;

    float maxTime = anim->duration;
    if (p2 <= 0.0f)
        p2 = 0.0f;
    if (maxTime < p2)
        p2 = maxTime;

    void* qsrc = ((CreatureThis*)animRoot)->FUN_009b62c0(quat, (char*)animRoot + 0x18);
    FUN_0099c310(pos, (char*)animRoot + 0x3c, qsrc);

    unsigned flags = *(unsigned*)((char*)animRoot + 0x10c);
    ((BakedThis*)self)->FUN_009ac690(p2, &frameIndex, &nextFrame);

    int* owner = (int*)*self;
    int stride = owner[3] * 8 + 0x54;
    char* f = (char*)owner + 0x38 + stride * frameIndex;
    char* next = f;
    float blend = 0.0f;
    if (frameIndex != nextFrame) {
        char* n = (char*)owner + 0x38 + stride * nextFrame;
        blend = (p2 - *(float*)(f + 4)) / (*(float*)(n + 0x3c) - *(float*)(f + 4));
        next = n;
    }

    frame.mpRoot = (void*)animRoot;
    frame.mpSelf = self;
    frame.mpFrame = next;
    frame.mBlend = blend;
    frame.mArg5 = p5;
    frame.mArg6 = p6;
    frame.mArg4 = (unsigned char)p4;
    frame.mQx = pos[0];
    frame.mQy = pos[1];
    frame.mQz = pos[2];
    frame.mFlags = flags;
    frame.mZero = 0;

    if (DAT_01550aa0 != 0) {
        quat[3] = 1.0f;
        pos[0] = pos[1] = pos[2] = 0.0f;
        quat[0] = quat[1] = quat[2] = 0.0f;
        FUN_009afda0(&frame, 0, 0, pos, quat);
        return;
    }
    for (int i = 0; i < iVar2; ++i) {
        FUN_009adb30(0, quat);
        FUN_009adfd0(&frame);
    }
}

#undef FUN_009ae7e0
#undef FUN_009ae450
#undef FUN_009add80
#undef FUN_009adfd0
#undef FUN_009adb30
#undef FUN_0099c310
}  // namespace mig_009afda0
#pragma inline_depth(0)
