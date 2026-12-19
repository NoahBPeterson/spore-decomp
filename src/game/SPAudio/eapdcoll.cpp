// src/game/SPAudio/eapdcoll.cpp -- migrated from slice(s) s00a59690, s00a586d0, s00a576c0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdcoll.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
struct S_00a47f70;
extern "C" bool FUN_00a47f70(S_00a47f70*, void*) throw(...);  // 0x00a47f70
namespace EA { namespace Audio { namespace Eapd { struct CollObject; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void CollSetKey(EA::Audio::Eapd::CollObject*, unsigned int, unsigned int) throw(...); } } }  // 0x00a57730
namespace EA { namespace Audio { namespace Eapd { struct Atom; } } }
namespace EA { namespace Audio { namespace Eapd { void FUN_00a58e70(void*, unsigned int, char const*, int, EA::Audio::Eapd::Atom*); } } }  // 0x00a58e70
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
int FUN_00921340(unsigned int);  // 0x00921340
namespace EA { namespace Audio { namespace Eapd { void Symbol_(void*, unsigned int, unsigned int); } } }  // 0x00a57d20

#define NOINLINE __declspec(noinline)

namespace EA {
namespace Audio {
namespace Eapd {

struct t_symbol {
    uint32_t mHash;
    const char* mpName;
};

struct Atom {
    uint32_t mType;
    union {
        uint32_t mValue;
        float    mFloat;
    };
    uint32_t mSym;
};

struct CollNode {
    CollNode* mPrev;
    CollNode* mNext;
    Atom      mKey;
    uint32_t  mCount;
    void*     mData;
    CollNode* mChain;
};

struct Pair {
    CollNode*  node;
    CollNode** bucket;
};

struct InsResult {
    CollNode*  node;
    CollNode** bucket;
    bool       ok;
};

struct CollList {
    CollList* next;
    CollList* prev;

    void Destroy() throw();                                       // 0x620230
    void MergeSort(CollList* other, Atom key);                    // 0xa58a70
    void Sort(Atom key);                                          // 0xa58fa0
};

struct CollListOwned : CollList {
    __forceinline ~CollListOwned() throw() { Destroy(); }
};

struct OutletNode {
    OutletNode* next;
    void*       target;
};

struct OutletList {
    uint32_t    mReserved[2];
    OutletNode* head;
};

struct RehashResult {
    uint8_t  grow;
    uint8_t  mReserved[3];
    uint32_t count;
};

class HashPolicy {
public:
    uint32_t mReserved[3];
    void Rehash(RehashResult* out, unsigned buckets, unsigned elems, int flag); // 0x921440
};

class CollIAlloc {
public:
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned size);                           // vtable +0x08
    virtual void  Free(void* p);                                  // vtable +0x0c
};

struct FixedPool {
    void*       mVt0;
    unsigned    mFlags0;
    const char* mName0;
    CollIAlloc  mAlloc;
    unsigned    mFlags1;
    const char* mName1;
    unsigned    mReserved18;
    void*       mBegin;
    void*       mEnd;
    void*       mFree;
    unsigned    mCount;
    unsigned    mHigh;

    bool  Init(unsigned size, int count, void* a, void* b);       // 0xa53210
    void  Destroy();                                              // 0xa531b0
    void* Alloc();                                                // 0xa532b0
    ~FixedPool() { Destroy(); }
};

class CollPool : public CollIAlloc {
public:
    uint32_t mReserved[11];
    unsigned mSize;                                               // +0x30
    void*    mBuf;                                                // +0x34

    bool Init(int count, void* a, void* b);                       // 0xa57750
};

struct CollTableAllocator {
    void*       mVt0;
    unsigned    mFlags0;
    const char* mName0;
    CollIAlloc  mAlloc;
    unsigned    mFlags1;
    const char* mName1;
    unsigned    mElemSize;
    CollNode*   mBegin;
    CollNode*   mEnd;
    CollNode*   mFree;
    unsigned    mCount;
    unsigned    mHigh;
    unsigned    mSize;
    CollNode*   mSpecial;

    ~CollTableAllocator();                                        // 0xa67d30
};

class CollTable {
public:
    uint32_t           mReserved0;                                // +0x00
    CollNode**         mBuckets;                                  // +0x04
    uint32_t           mBucketCount;                              // +0x08
    uint32_t           mElems;                                    // +0x0c
    HashPolicy         mPolicy;                                   // +0x10
    CollTableAllocator mAllocator;                                // +0x1c

    __forceinline unsigned HashOf(CollNode* n)
    {
        switch (n->mKey.mType) {
        case 1:  return n->mKey.mValue & 0x7fffffff;
        case 2:  return n->mKey.mValue;
        default: return 0;
        }
    }

    bool       Init(int count, void* a, void* b);                 // 0xa58950
    void       InitName(const char* name);                        // 0xa59250
    void       Destroy();                                         // 0xa589e0
    ~CollTable();                                                 // 0xa589e0
    void       FreeChains(unsigned count);                        // 0xa57900
    CollNode** NewBuckets(unsigned count);                        // 0xa57880
    CollNode*  Find(CollNode* head, CollNode* key, unsigned h);   // 0xa579d0
    Pair*      Lookup(Pair* out, CollNode* key);                  // 0xa57a20
    CollNode*  AllocNode(CollNode* src);                          // 0xa57aa0
    void       FreeList(CollNode** v, unsigned n);                // 0xa57af0
    Pair*      EraseNode(Pair* out, CollNode* key, CollNode** bucket); // 0xa583e0
    InsResult* InsertIns(InsResult* out, CollNode* key, unsigned unused); // 0xa58480
};

struct FixedVectorBuffer {
    uint8_t*  mpBegin;                                            // +0x00
    uint8_t*  mpEnd;                                              // +0x04
    uint8_t*  mpCapacity;                                         // +0x08
    uint32_t  mReserved0c;                                        // +0x0c
    uint8_t   mBuffer[0x80];                                      // +0x10
};

struct CollRecv {
    FixedVectorBuffer mListA;                                     // +0x00
    FixedVectorBuffer mListB;                                     // +0x90
    FixedPool         mPool;                                      // +0x120
    CollTable         mTable;                                     // +0x150
    CollListOwned     mList;                                      // +0x1a4
    unsigned          mMaxA;                                      // +0x1ac
    unsigned          mMaxB;                                      // +0x1b0
    unsigned          mInitMax;                                   // +0x1b4
    OutletList*       mOutlets;                                   // +0x1b8
    void*             mOutlets2;                                  // +0x1bc

    CollRecv* Construct(void* arg);                               // 0xa592f0
    ~CollRecv();                                                  // 0xa59150
    void Clear();                                                 // 0xa587a0
    bool InitTable(int count, void* a, void* b);                  // 0xa58950
    bool Init(unsigned a, unsigned b, void* alloc);               // 0xa58b00
    void Add(Atom key, unsigned count, void* data);               // 0xa58ba0
    void EraseKey(Atom key);                                      // 0xa586d0
    bool LookupKey(uint32_t a0, uint32_t a1, uint32_t a2, int* outA, int* outB); // 0xa57b60
    bool LookupIndex(uint32_t a0, uint32_t a1, uint32_t a2, int idx, void* out); // 0xa57be0
};

struct CollLess {
    CollRecv* recv;                                               // +0x00
    int       index;                                              // +0x04
    int       swap;                                               // +0x08

    bool Less(CollNode* a, CollNode* b);                          // 0xa58570
};

class t_coll {
public:
    uint32_t mPdHeader[10];                                       // +0x00
    t_symbol mName;                                               // +0x28
    CollRecv mRecv;                                               // +0x30
};

struct t_collwrite {
    uint32_t mPdHeader[10];                                       // +0x00
    t_symbol mName;                                               // +0x28
};

extern "C" extern char g_vtbl_1403934[];         // 0x01403934  base allocator vftable
extern "C" extern char g_vtbl_1454fac[];         // 0x01454fac  EapdAllocator vftable
struct AllocVtableArg {
    void*       p;
    unsigned    f;
    const char* s;

    AllocVtableArg(const char* name) : p(g_vtbl_1454fac), f(0), s(name) {}
    ~AllocVtableArg() { p = g_vtbl_1403934; }
};

typedef void* (*PdClassNewExtFn)(t_symbol*, const char*, void*, int, int, int, int, int, int, void*, int);

extern "C" void      outlet_list(void* x, uint32_t s1, uint32_t s2, int argc, void* argv) throw(...); // 0xa49e40
void      outlet_symbol(t_outlet* x, t_symbol s);                                                   // 0xa49df0
t_symbol* gensym(t_symbol* out, const char* s);                                 // 0xa675f0
void*     class_new(uint32_t h, const char* n, void* fn, int a, int b, int c, int d, int e); // 0xa48ea0
bool      class_addmethod(void* c, void* fn, uint32_t h, const char* n, int a1, int a2);     // 0xa48a80
bool      class_addmethod3(void* c, void* fn, uint32_t s1, const char* s2, int a1);          // 0xa48a30
extern "C" bool      FUN_00a47f50(void* c, void* fn) throw(...);                                   // 0xa47f50
void*     outlet_new(void* x, uint32_t s1, const char* s2);                     // 0xa49d30
void*     pd_findbyclass(uint32_t a, const char* b, void* c);                   // 0xa671f0
extern "C" bool      pd_bind(void* x, uint32_t a, const char* b) throw(...);                          // 0xa67620
extern "C" void      sys_vgui_00a671b0(void* x, uint32_t a, const char* b) throw(...);                         // 0xa671b0
void      atom_string(Atom* a, Atom* b, int c);                                 // 0xa469b0
struct CollIter {
    CollList* mpNode;
    CollIter(CollList* p) : mpNode(p) {}
};
void __stdcall SpliceNodes(CollIter a, CollList* b, CollIter c, CollIter d); // 0xa57840
void      CollWriteNew(void* a, void* b);                                       // 0xa57700
void      CollReadNew(void* x, void* a, void* b);                               // 0xa576c0
void      CollReadFloat(void* x, float f);                                      // 0xa58040
void      CollReadSymbol(void* x, unsigned a, unsigned b);                      // 0xa580d0
void      CollReadLength(void* x, void* a, void* b);                            // 0xa58150
void      CollReadNth(void* x, void* a, void* b);                               // 0xa58260
void      CollFloat(void* x, float f);                                          // 0xa57c60
void      CollWriteDelete(void* x, unsigned a, unsigned b, int argc, void* argv); // 0xa588d0
void      CollWriteClear(void* x, unsigned a, unsigned b);                      // 0xa58920
void      CollParseOldData(t_coll* x, int arg2, int arg3, int count, Atom* atoms); // 0xa58cf0
bool      CollWriteClassNew();                                                  // 0xa58ec0

extern t_symbol    gListSymbol;        // 0x16758ac
extern t_symbol    gEmptySymbol;       // 0x167589c
extern "C" int         gOutletCount;       // 0x167545c
void* gCollClass = 0;         // 0x16755f4
extern const char* gBindSymbolB = 0;       // 0x16755fc
uint32_t gBindSymbolA = 0;       // 0x16755f8
uint32_t gAtomSymbol = 0;        // 0x1675600
uint32_t gCollWriteClass2 = 0;   // 0x1675608
void* gCollReadClass = 0;     // 0x1675610
uint32_t gFloatSymbol = 0;       // 0x1675614
void* gCollWriteClass = 0;    // 0x167561c
extern uint32_t    gListSymbol2;       // 0x16758a0
extern const char* gVguiA;             // 0x15543b0

static const char kAtomPoolName[] = "EAPd/CollectionAtomPool";
static const char kMapName[] = "EAPd/CollectionMap";

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

bool x_coll_setup();

// @ 0x00a57750
namespace EA { namespace Audio { namespace Eapd {
bool CollPool::Init(int count, void* a, void* b)
{
    if (mBuf) {
        Free(mBuf);
        mBuf = 0;
    }
    unsigned n = (unsigned)((float)count * 1.3333334f);
    if (n < 3)
        mSize = 3;
    else
        mSize = FUN_00921340(n) + 1;
    if (mSize * 4 == 0x20)
        return reinterpret_cast<FixedPool*>(this)->Init(0x20, count + 1, a, b);
    if (!reinterpret_cast<FixedPool*>(this)->Init(0x20, count, a, b))
        return false;
    mBuf = Alloc(mSize * 4);
    return mBuf != 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a57840
namespace EA { namespace Audio { namespace Eapd {
void __stdcall SpliceNodes(CollIter a, CollList* b, CollIter c, CollIter d)
{
    (void)b;
    if (c.mpNode != d.mpNode) {
        CollList* pFirst = c.mpNode;
        CollList* pLast = d.mpNode->prev;
        pLast->next->prev = pFirst->prev;
        pFirst->prev->next = pLast->next;
        CollList* pPos = a.mpNode;
        CollList* pPrev = pPos->prev;
        pPrev->next = pFirst;
        pFirst->prev = pPrev;
        pLast->next = pPos;
        pPos->prev = pLast;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a57a20
namespace EA { namespace Audio { namespace Eapd {
Pair* CollTable::Lookup(Pair* out, CollNode* key)
{
    unsigned h = HashOf(key);
    unsigned b = h % mBucketCount;
    CollNode** bp = mBuckets + b;
    CollNode* n = Find(*bp, key, h);
    if (n) {
        out->node = n;
        out->bucket = bp;
    } else {
        out->node = mBuckets[mBucketCount];
        out->bucket = mBuckets + mBucketCount;
    }
    return out;
}
}}}  // namespace EA::Audio::Eapd

struct Symbol_00a57c60 {
    unsigned int mnHash;
    const char* mpName;
};
struct Atom_00a57c60 {
    int mnType;
    union {
        float mfValue;
        unsigned int mWords[2];
    };
    Atom_00a57c60(float value) : mnType(1) { mfValue = value; }
};
struct Receiver_00a57c60 {
    bool Lookup(Atom_00a57c60 key, int* count, void** values);   // 0x00a57b60
};
namespace EA { namespace Audio { namespace Eapd {
template <class T>
static __forceinline void SendFloatT_00a57c60(T* outlet, float value)
{
    if (++gOutletCount < 1000) {
        for (OutletNode* node = outlet->head; node; node = node->next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)node->target, value);
    }
    --gOutletCount;
}
}}}
// @ 0x00a57c60
// @ 0x00a57c60
namespace EA { namespace Audio { namespace Eapd {
void Float_(t_coll* x, float f, uint32_t b)
{
    (void)b;
    int count;
    void* values;
    if (((Receiver_00a57c60&)x->mRecv).Lookup(Atom_00a57c60(f), &count, &values)) {
        SendFloatT_00a57c60(x->mRecv.mOutlets, f);
        outlet_list(x->mRecv.mOutlets2, gListSymbol.mHash, reinterpret_cast<uint32_t>(gListSymbol.mpName), count, values);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a57d20
namespace EA { namespace Audio { namespace Eapd {
void Symbol_(void* x, uint32_t a, uint32_t b)
{
    CollRecv* r = &static_cast<t_coll*>(x)->mRecv;
    int outA, outB;
    if (r->LookupKey(2, a, b, &outA, &outB)) {
        t_symbol sym;
        sym.mHash = a;
        sym.mpName = reinterpret_cast<const char*>(b);
        outlet_symbol(reinterpret_cast<t_outlet*>(r->mOutlets), sym);
        outlet_list(r->mOutlets2, gListSymbol.mHash, reinterpret_cast<uint32_t>(gListSymbol.mpName),
                    outA, reinterpret_cast<void*>(outB));
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a582f0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool CollReadClassNew()
{
    t_symbol s;
    t_symbol* p = gensym(&s, "collread");
    gCollReadClass = class_new(p->mHash, p->mpName, reinterpret_cast<void*>(CollReadNew),
                               0, 0x30, 0, 6, 0);
    bool ok = (gCollReadClass != 0) & 1;
    ok &= FUN_00a47f30((S_00a47f30*)gCollReadClass, reinterpret_cast<void*>(CollReadFloat));
    ok &= FUN_00a47f50(gCollReadClass, reinterpret_cast<void*>(CollReadSymbol));
    p = gensym(&s, "length");
    ok &= class_addmethod(gCollReadClass, reinterpret_cast<void*>(CollReadLength),
                          p->mHash, p->mpName, 9, 0);
    p = gensym(&s, "nth");
    ok &= class_addmethod(gCollReadClass, reinterpret_cast<void*>(CollReadNth),
                          p->mHash, p->mpName, 9, 0);
    p = gensym(&s, "set");
    ok &= class_addmethod(gCollReadClass, reinterpret_cast<void*>((void (__cdecl*)(void*, void*, void*))&EA::Audio::Eapd::CollSetKey),
                          p->mHash, p->mpName, 2, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58480
namespace EA { namespace Audio { namespace Eapd {
InsResult* CollTable::InsertIns(InsResult* out, CollNode* key, unsigned unused)
{
    (void)unused;
    unsigned h = HashOf(key);
    unsigned b = h % mBucketCount;
    CollNode** bp = mBuckets + b;
    CollNode* found = Find(*bp, key, h);
    if (found) {
        out->node = found;
        out->bucket = bp;
        out->ok = false;
        return out;
    }
    RehashResult rr;
    mPolicy.Rehash(&rr, mBucketCount, mElems, 1);
    CollNode* node = AllocNode(key);
    if (rr.grow) {
        b = h % rr.count;
        FreeChains(rr.count);
    }
    node->mChain = mBuckets[b];
    mBuckets[b] = node;
    ++mElems;
    out->node = node;
    out->bucket = mBuckets + b;
    out->ok = true;
    return out;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58570
namespace EA { namespace Audio { namespace Eapd {
bool CollLess::Less(CollNode* a, CollNode* b)
{
    CollNode* x = b;
    CollNode* y = a;
    if (swap != 0) {
        x = a;
        y = b;
    }
    Atom lhs;
    Atom rhs;
    if (index < 1) {
        lhs = y->mKey;
        rhs = x->mKey;
    } else {
        lhs.mType = 0; lhs.mValue = 0; lhs.mSym = 0;
        recv->LookupIndex(y->mKey.mType, y->mKey.mValue, y->mKey.mSym, index, &lhs);
        rhs.mType = 0; rhs.mValue = 0; rhs.mSym = 0;
        recv->LookupIndex(x->mKey.mType, x->mKey.mValue, x->mKey.mSym, index, &rhs);
    }
    if (lhs.mType != rhs.mType || lhs.mType == 0)
        return rhs.mType < lhs.mType;
    if (lhs.mType == 1) {
        return lhs.mFloat < rhs.mFloat;
    }
    if (lhs.mType != 2)
        return false;
    const char* s = reinterpret_cast<const char*>(lhs.mSym);
    const char* t = reinterpret_cast<const char*>(rhs.mSym);
    for (;;) {
        unsigned char c1 = static_cast<unsigned char>(*s);
        unsigned char c2 = static_cast<unsigned char>(*t);
        if (c1 != c2)
            return c1 < c2;
        if (c1 == 0)
            return false;
        ++s; ++t;
    }
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// eastl hashtable iterator over CollTable's buckets
struct CollTableIt {
    CollNode*  mpNode;
    CollNode** mpBucket;
    explicit CollTableIt(CollNode** b) : mpNode(*b), mpBucket(b) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mChain; while (mpNode == 0) mpNode = *++mpBucket; }
    bool operator!=(const CollTableIt& o) const { return mpNode != o.mpNode; }
};
inline CollTableIt CollTableBegin(CollTable& t) { CollTableIt i(t.mBuckets); if (!i.mpNode) i.increment_bucket(); return i; }
inline CollTableIt CollTableEnd(CollTable& t) { return CollTableIt(t.mBuckets + t.mBucketCount); }
inline void CollTableClear(CollTable& t) { t.FreeList(t.mBuckets, t.mBucketCount); t.mElems = 0; }
}}}

// @ 0x00a587a0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollRecv::Clear()
{
    for (CollTableIt it = CollTableBegin(mTable); it != CollTableEnd(mTable); it.increment()) {
        void* data = it.mpNode->mData;
        --mPool.mCount;
        if (data >= mPool.mBegin && data < mPool.mEnd) {
            *static_cast<void**>(data) = mPool.mFree;
            mPool.mFree = data;
        } else {
            mPool.mAlloc.Free(data);
        }
    }
    CollList* head = &mList;
    CollList* p = head->next;
    while (p != head) {
        CollList* nx = p->next;
        p->prev = 0;
        p->next = 0;
        p = nx;
    }
    head->prev = head;
    head->next = head;
    CollTableClear(mTable);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a589e0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE CollTable::~CollTable()
{
    FreeList(mBuckets, mBucketCount);
    unsigned n = mBucketCount;
    CollNode** buckets = mBuckets;
    mElems = 0;
    if (n > 1 && buckets != reinterpret_cast<CollNode**>(mAllocator.mSpecial)) {
        --mAllocator.mCount;
        if (buckets >= reinterpret_cast<CollNode**>(mAllocator.mBegin) &&
            buckets < reinterpret_cast<CollNode**>(mAllocator.mEnd)) {
            *buckets = reinterpret_cast<CollNode*>(mAllocator.mFree);
            mAllocator.mFree = reinterpret_cast<CollNode*>(buckets);
        } else {
            mAllocator.mAlloc.Free(buckets);
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58a70
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollList::MergeSort(CollList* other, Atom key)
{
    (void)key;
    if (this == other)
        return;
    CollLess cmp;
    CollList* a = this;
    CollList* b = other;
    CollList* i = a->next;
    CollList* j = b->next;
    if (i != a) {
        if (j == b)
            return;
        for (;;) {
            if (cmp.Less(reinterpret_cast<CollNode*>(j), reinterpret_cast<CollNode*>(i))) {
                CollList* jn = j->next;
                if (j != jn) {
                    CollList* last = jn->prev;
                    last->next->prev = j->prev;
                    j->prev->next = last->next;
                    CollList* ip = i->prev;
                    ip->next = j;
                    j->prev = ip;
                    last->next = i;
                    i->prev = last;
                }
                j = jn;
            } else {
                i = i->next;
            }
            if (i == a)
                break;
            if (j == b)
                return;
        }
    }
    if (j != b)
        SpliceNodes(a, b, j, b);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58b00
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool CollRecv::Init(unsigned a, unsigned b, void* alloc)
{
    mMaxA = a;
    mMaxB = b;
    AllocVtableArg v(gVguiA);
    bool ok = true;
    ok &= mPool.Init(b * 12, a, alloc, &v);
    ok &= mTable.Init(a, alloc, &v);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned n);   // 0x011e0744 (memcpy)

// @ 0x00a58ba0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollRecv::Add(Atom key, unsigned count, void* data)
{
    if (count <= mMaxB) {
        Pair p;
        mTable.Lookup(&p, reinterpret_cast<CollNode*>(&key));
        if (p.node != mTable.mBuckets[mTable.mBucketCount]) {
            CollNode* n = p.node;
            n->mCount = count;
            FUN_011e0744(n->mData, data, count * 12);
            return;
        }
        if (mTable.mElems != mMaxA) {
            CollNode* n = static_cast<CollNode*>(mPool.Alloc());
            FUN_011e0744(n, data, count * 12);
            InsResult ins;
            mTable.InsertIns(&ins, reinterpret_cast<CollNode*>(&key), 0);
            CollList* head = &mList;
            n->mPrev = reinterpret_cast<CollNode*>(head->prev);
            n->mNext = reinterpret_cast<CollNode*>(head);
            head->prev->next = reinterpret_cast<CollList*>(n);
            head->prev = reinterpret_cast<CollList*>(n);
            return;
        }
    }
    Atom out;
    atom_string(&key, &out, 0x1e);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58cf0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollParseOldData(t_coll* x, int maxElems, int maxItems, int count, Atom* atoms)
{
    int runLen = -1;
    int groupCount = 1;
    Atom* p = atoms;
    int remaining = count;
    if (remaining > 0) {
        do {
            if (p->mType == 2 && p->mValue == gAtomSymbol) {
                ++groupCount;
                if (maxItems <= runLen)
                    maxItems = runLen;
                runLen = -1;
            } else {
                ++runLen;
            }
            ++p;
        } while (--remaining);
    }
    if (maxItems <= runLen)
        maxItems = runLen;
    if (maxElems <= groupCount)
        maxElems = groupCount;
    x->mRecv.Init(maxElems, maxItems, 0);

    Atom* base = atoms;
    Atom* cur = atoms;
    p = atoms;
    remaining = count;
    if (remaining > 0) {
        do {
            Atom* next = p + 1;
            if (p->mType == 2 && p->mValue == gAtomSymbol && (next - base) >= 3) {
                int cnt = static_cast<int>(next - base) - 2;
                x->mRecv.Add(*p, cnt, p + 1);
                cur = next;
            }
            --remaining;
            p = next;
        } while (remaining);
    }
    int tailCount = static_cast<int>(p - cur);
    if (tailCount > 1)
        x->mRecv.Add(*cur, tailCount - 1, cur + 1);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58e00
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void FUN_00a58e00(void* x, uint32_t, const char*, int argc, Atom* argv)
{
    if (argc == 1) {
        if (argv->mType == 1) {
            CollFloat(x, argv->mFloat);
        } else {
            EA::Audio::Eapd::Symbol_(x, argv->mValue, argv->mSym);
        }
        return;
    }
    if (argc > 1)
        static_cast<t_coll*>(x)->mRecv.Add(*argv, argc - 1, argv + 1);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58e70
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void FUN_00a58e70(void* x, uint32_t, const char*, int argc, Atom* argv)
{
    t_collwrite* w = static_cast<t_collwrite*>(x);
    t_coll* o = static_cast<t_coll*>(pd_findbyclass(w->mName.mHash, w->mName.mpName, gCollClass));
    if (o)
        o->mRecv.Add(*argv, argc - 1, argv + 1);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58ec0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool FUN_00a58ec0()
{
    t_symbol s;
    t_symbol* p = gensym(&s, "collwrite");
    gCollWriteClass = class_new(p->mHash, p->mpName, reinterpret_cast<void*>(CollWriteNew),
                                0, 0x30, 0, 6, 0);
    bool ok = true;
    ok &= gCollWriteClass != 0;
    ok &= FUN_00a47f70((S_00a47f70*)gCollWriteClass, reinterpret_cast<void*>(EA::Audio::Eapd::FUN_00a58e70));
    p = gensym(&s, "delete");
    ok &= class_addmethod(gCollWriteClass, reinterpret_cast<void*>(CollWriteDelete),
                          p->mHash, p->mpName, 9, 0);
    p = gensym(&s, "clear");
    ok &= class_addmethod3(gCollWriteClass, reinterpret_cast<void*>(CollWriteClear),
                           p->mHash, p->mpName, 0);
    p = gensym(&s, "set");
    ok &= class_addmethod(gCollWriteClass, reinterpret_cast<void*>((void (__cdecl*)(void*, void*, void*))&EA::Audio::Eapd::CollSetKey),
                          p->mHash, p->mpName, 2, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58fa0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollList::Sort(Atom key)
{
    CollList* head = this;
    if (head->next == head || head->next == head->prev)
        return;
    CollList a, b;
    a.next = a.prev = &a;
    b.next = b.prev = &b;
    CollList* i = head->next;
    CollList* j = head;
    while (i != j) {
        j = j->prev;
        if (i == j)
            break;
        CollList* n = i->next;
        CollList* p = j->prev;
        p->next = n;
        n->prev = p;
        i->next = &b;
        b.prev = i;
        j->next = &a;
        a.prev = j;
        i = n;
    }
    CollList* rest = head->next;
    if (rest != head) {
        CollList* p = a.prev;
        p->next = rest;
        rest->prev = p;
        head->prev->next = &a;
        a.prev = head->prev;
        head->next = head;
        head->prev = head;
    }
    Sort(key);
    Sort(key);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59150
namespace EA { namespace Audio { namespace Eapd {
CollRecv::~CollRecv()
{
    Clear();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a591c0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollSortCmd(t_coll* x, t_symbol sym, float f)
{
    if (sym.mHash == gFloatSymbol) {
        CollRecv* r = &x->mRecv;
        Atom key;
        key.mType = reinterpret_cast<uint32_t>(r);
        key.mValue = static_cast<uint32_t>(static_cast<int>(f));
        key.mSym = 1u;
        r->mList.Sort(key);
    } else {
        CollRecv* r = &x->mRecv;
        Atom key;
        key.mType = reinterpret_cast<uint32_t>(r);
        key.mValue = static_cast<uint32_t>(static_cast<int>(f));
        key.mSym = 0u;
        r->mList.Sort(key);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a592f0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE CollRecv* CollRecv::Construct(void* arg)
{
    mListA.mpBegin = mListA.mpEnd = mListA.mBuffer;
    mListA.mpCapacity = mListA.mpBegin + sizeof(mListA.mBuffer);
    *mListA.mpBegin = 0;

    mListB.mpBegin = mListB.mpEnd = mListB.mBuffer;
    mListB.mpCapacity = mListB.mpBegin + sizeof(mListB.mBuffer);
    *mListB.mpBegin = 0;

    mPool.mVt0 = reinterpret_cast<void*>(0x1454fac);
    mPool.mFlags0 = 0;
    mPool.mName0 = kAtomPoolName;
    *reinterpret_cast<void**>(&mPool.mAlloc) = reinterpret_cast<void*>(0x1454fac);
    mPool.mFlags1 = 0;
    mPool.mName1 = kAtomPoolName;
    mPool.mReserved18 = 0;
    mPool.mBegin = 0;
    mPool.mEnd = 0;
    mPool.mFree = 0;
    mPool.mCount = 0;
    mPool.mHigh = 0;

    mTable.InitName(kMapName);

    mList.next = &mList;
    mList.prev = &mList;
    mInitMax = reinterpret_cast<uint32_t>(arg);
    mMaxA = 0;
    mMaxB = 0;
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a593e0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void* CollNew(void* arg1, int arg2, int count, Atom* atoms)
{
    (void)arg1;
    (void)arg2;
    t_symbol sym = gEmptySymbol;
    unsigned maxElems = 0xffffffff;
    unsigned maxItems = 0xffffffff;
    bool old = false;
    int idx = 0;

    if (count > 0) {
        Atom* a = atoms;
        do {
            if (a->mType == 2) {
                if (a->mValue == gCollWriteClass2) {
                    ++idx;
                    old = true;
                    break;
                }
                if (gEmptySymbol.mHash == sym.mHash) {
                    sym.mHash = a->mValue;
                    sym.mpName = reinterpret_cast<const char*>(a->mSym);
                }
            } else {
                int v = static_cast<int>(a->mFloat);
                if (maxElems == 0xffffffff) {
                    maxElems = v < 0 ? 0 : static_cast<unsigned>(v);
                } else if (maxItems == 0xffffffff) {
                    maxItems = v >= 1 ? static_cast<unsigned>(v) : 1;
                }
            }
            ++idx;
            ++a;
        } while (idx < count);
    }
    if (sym.mHash != gEmptySymbol.mHash &&
        pd_findbyclass(sym.mHash, sym.mpName, gCollClass))
        return 0;
    if (maxElems == 0xffffffff)
        maxElems = 0;
    if (maxItems == 0xffffffff)
        maxItems = 1;

    t_coll* o = static_cast<t_coll*>(EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)gCollClass));
    CollRecv* r = o->mRecv.Construct(o);
    o->mName = sym;

    r->mOutlets2 = outlet_new(o, gListSymbol.mHash, gListSymbol.mpName);
    t_symbol fs;
    t_symbol* fp = gensym(&fs, "float or symbol");
    r->mOutlets = static_cast<OutletList*>(outlet_new(o, fp->mHash, fp->mpName));

    if (old) {
        CollParseOldData(o, maxElems, maxItems, count - idx, atoms + idx);
    } else {
        r->Init(maxElems, maxItems, 0);
    }
    if (o->mName.mHash != gEmptySymbol.mHash)
        pd_bind(o, o->mName.mHash, o->mName.mpName);
    void* v = pd_findbyclass(gBindSymbolA, gBindSymbolB, gCollClass);
    if (v)
        sys_vgui_00a671b0(v, gBindSymbolA, gBindSymbolB);
    pd_bind(o, gBindSymbolA, gBindSymbolB);
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59630
namespace EA { namespace Audio { namespace Eapd {
void coll_free(t_coll* x)
{
    if (x->mName.mHash != gEmptySymbol.mHash)
        sys_vgui_00a671b0(x, x->mName.mHash, x->mName.mpName);
    void* v = pd_findbyclass(gBindSymbolA, gBindSymbolB, gCollClass);
    if (v == x)
        sys_vgui_00a671b0(x, gBindSymbolA, gBindSymbolB);
    x->mRecv.~CollRecv();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59690
namespace EA { namespace Audio { namespace Eapd {
bool class_addmethod2(void* c, void* fn, uint32_t h, const char* n, int a1, int a2, int a3);  // 0xa48ad0
void FUN_00a58890(void* x, uint32_t, const char*, int argc, Atom* argv);                       // 0xa58890
void FUN_00a588c0(void* x);                                                                    // 0xa588c0
void List_(void* x, t_symbol s, int argc, void* atoms);                                        // 0xa57da0
void DoInt(void* x, t_symbol s, int argc, void* atoms);                                        // 0xa57ea0
void Output(void* x);                                                                          // 0xa57f20
}}}  // namespace EA::Audio::Eapd
extern "C" EA::Audio::Eapd::t_symbol g_1675614;   // 0x1675614 "down"
extern "C" EA::Audio::Eapd::t_symbol g_1675620;   // 0x1675620 "up"
extern "C" EA::Audio::Eapd::t_symbol g_1675608;   // 0x1675608 ":"
extern "C" EA::Audio::Eapd::t_symbol g_1675600;   // 0x1675600 ","
extern "C" EA::Audio::Eapd::t_symbol g_16755f8;   // 0x16755f8 "#C"

NOINLINE bool x_coll_setup()
{
    using namespace EA::Audio::Eapd;
    t_symbol s;
    t_symbol* p = gensym(&s, "coll");
    gCollClass = class_new(p->mHash, p->mpName, reinterpret_cast<void*>(CollNew),
                           reinterpret_cast<int>(coll_free), 0x1f0, 0, 9, 0);
    bool ok = (gCollClass != 0) & 1;
    ok &= FUN_00a47f70((S_00a47f70*)gCollClass, reinterpret_cast<void*>(FUN_00a58e00));
    ok &= FUN_00a47f30((S_00a47f30*)gCollClass, reinterpret_cast<void*>(Float_));
    ok &= FUN_00a47f50(gCollClass, reinterpret_cast<void*>(Symbol_));
    p = gensym(&s, "delete");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(FUN_00a58890), p->mHash, p->mpName, 9, 0);
    p = gensym(&s, "length");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(List_), p->mHash, p->mpName, 9, 0);
    p = gensym(&s, "clear");
    ok &= class_addmethod3(gCollClass, reinterpret_cast<void*>(FUN_00a588c0), p->mHash, p->mpName, 0);
    p = gensym(&s, "nth");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(DoInt), p->mHash, p->mpName, 9, 0);
    p = gensym(&s, "dump");
    ok &= class_addmethod3(gCollClass, reinterpret_cast<void*>(Output), p->mHash, p->mpName, 0);
    p = gensym(&s, "sort");
    ok &= class_addmethod2(gCollClass, reinterpret_cast<void*>(CollSortCmd), p->mHash, p->mpName, 5, 6, 0);
    g_1675614 = *gensym(&s, "down");
    g_1675620 = *gensym(&s, "up");
    g_1675608 = *gensym(&s, ":");
    g_1675600 = *gensym(&s, ",");
    t_symbol* __restrict pl = gensym(&s, "#C");
    g_16755f8 = *pl;
    return ok;
}

// @ 0x00a598d0
// Registers the coll, collread and collwrite classes (same shape as x_gui_setup, 0x00a4c610).
namespace EA { namespace Audio { namespace Eapd {
bool x_coll_all_setup()
{
    bool ok = true;
    ok &= x_coll_setup();
    ok &= CollReadClassNew();
    ok &= FUN_00a58ec0();
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// globals this file uses, with the values the game starts with
extern "C" { EA::Audio::Eapd::t_symbol g_16755f8; }  // 0x016755f8
extern "C" { EA::Audio::Eapd::t_symbol g_1675600; }  // 0x01675600
extern "C" { EA::Audio::Eapd::t_symbol g_1675614; }  // 0x01675614
extern "C" { EA::Audio::Eapd::t_symbol g_1675620; }  // 0x01675620
