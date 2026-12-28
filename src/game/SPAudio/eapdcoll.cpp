// src/game/SPAudio/eapdcoll.cpp -- migrated from slice(s) s00a59690, s00a586d0, s00a576c0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdcoll.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <string.h>
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <stdio.h>
#include <intrin.h>
#include <new>
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
extern "C" char* FUN_00a67cb0() throw(...);  // 0x00a67cb0
namespace EA { namespace Audio { namespace Eapd { struct CollObject; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void CollSetKey(EA::Audio::Eapd::CollObject*, unsigned int, unsigned int) throw(...); } } }  // 0x00a57730
namespace EA { namespace Audio { namespace Eapd { struct Atom; } } }
namespace EA { namespace Audio { namespace Eapd { void FUN_00a58e70(void*, unsigned int, char const*, int, EA::Audio::Eapd::Atom*); } } }  // 0x00a58e70
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace FixedHash { unsigned GetPrevBucketCount(unsigned bucketCountHint); }          // 0x00921340
struct PoolRehashPolicy {
    float scale;
    float growth;
    int   limit;
    void GetRehashRequired(unsigned char* out, int a, int b, int c);                    // 0x00921440
    int  GetBucketCount(int elementCount);                                              // 0x009213c0
};
namespace EA { namespace Audio { namespace Eapd { struct t_atom; struct t_object; struct t_symbol; struct InitAllocator; } } }
namespace EA { namespace Audio { namespace Eapd { void Symbol_(void*, unsigned int, unsigned int); } } }  // 0x00a57d20

#define NOINLINE __declspec(noinline)

namespace EA {
namespace Audio {
namespace Eapd {

bool class_addlist(t_class* s, void* v) throw(...);                             // 0xa47f70

struct CollKey {
    uint32_t type;
    union {
        uint32_t value;
        float    fvalue;
    };
    uint32_t sym;
};
static __forceinline CollKey MakeFloatKey(float value)
{
    CollKey k;
    k.type = 1;
    k.fvalue = value;
    return k;
}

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
    Pair() {}
    Pair(CollNode* n, CollNode** b) : node(n), bucket(b) {}
    explicit Pair(CollNode** b) : node(*b), bucket(b) {}
};

struct InsResult {
    CollNode*  node;
    CollNode** bucket;
    bool       ok;
    InsResult() {}
    InsResult(CollNode* n, CollNode** b, bool inserted) : node(n), bucket(b), ok(inserted) {}
};

struct CollList;
struct CollIter {
    CollList* mpNode;
    CollIter(CollList* p) : mpNode(p) {}
};
struct CollList {
    CollList* next;
    CollList* prev;

    void SpliceNodes(CollIter a, CollList* b, CollIter c, CollIter d); // 0xa57840
    void Destroy() throw();                                       // 0x620230
    void MergeSort(CollList* other, Atom key);                    // 0xa58a70
    void Sort(Atom key);                                          // 0xa58fa0
    __forceinline CollIter begin() { return CollIter(next); }
    __forceinline CollIter end() { return CollIter(this); }
    // eastl::intrusive_list's splice of a range and of a whole list, inlined
    __forceinline void Splice(CollIter position, CollIter first, CollIter last)
    {
        if (first.mpNode != last.mpNode) {
            CollList* const pFirst = first.mpNode;
            CollList* const pLast = last.mpNode->prev;
            pLast->next->prev = pFirst->prev;
            pFirst->prev->next = pLast->next;
            CollList* const pNext = position.mpNode;
            CollList* const pPrev = pNext->prev;
            pPrev->next = pFirst;
            pFirst->prev = pPrev;
            pLast->next = pNext;
            pNext->prev = pLast;
        }
    }
    __forceinline void Splice(CollIter position, CollList& other)
    {
        if (other.next != &other) {
            CollList* const pNext = position.mpNode;
            CollList* const pPrev = pNext->prev;
            CollList* const pFirst = other.next;
            CollList* const pLast = other.prev;
            pPrev->next = pFirst;
            pFirst->prev = pPrev;
            pLast->next = pNext;
            pNext->prev = pLast;
            other.prev = other.next = &other;
        }
    }
};

struct CollListOwned : CollList {
    __forceinline CollListOwned() { next = prev = this; }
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

class __declspec(novtable) CollIAlloc {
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

    bool  Init(unsigned size, int count, InitAllocator* a, InitAllocator* b); // 0xa53210
    void* Alloc();                                                // 0xa532b0
    __forceinline FixedPool(const char* name)
    {
        mVt0 = reinterpret_cast<void*>(0x1454fac);
        mFlags0 = 0;
        mName0 = name;
        *reinterpret_cast<void**>(&mAlloc) = reinterpret_cast<void*>(0x1454fac);
        mFlags1 = 0;
        mName1 = name;
        mReserved18 = 0;
        mBegin = 0;
        mEnd = 0;
        mFree = 0;
        mCount = 0;
        mHigh = 0;
    }
    ~FixedPool();                                                 // 0xa531b0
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

    bool InitBuckets(unsigned count, InitAllocator* a, InitAllocator* b);         // 0x00a53360
    ~CollTableAllocator();                                        // 0xa67d30
};

// What the table is searched by: an unlinked list node with the key atom, the start of a CollNode.
struct CollLookupKey {
    CollNode* mPrev;
    CollNode* mNext;
    Atom      mKey;

    CollLookupKey(const Atom& key)
    {
        mPrev = mNext = 0;
        mKey = key;
    }
};

// What the table stores: a CollNode without its hash chain.
struct CollEntry {
    CollLookupKey mKey;
    uint32_t      mCount;
    void*         mData;

    CollEntry(const CollLookupKey& key, uint32_t count, void* data) : mKey(key), mCount(count), mData(data) {}
};

struct UniqueKeysTag {};   // the empty tag eastl::hashtable passes to its unique-key insert

class CollTable {
public:
    uint32_t           mReserved0;                                // +0x00
    CollNode**         mBuckets;                                  // +0x04
    uint32_t           mBucketCount;                              // +0x08
    uint32_t           mElems;                                    // +0x0c
    ::PoolRehashPolicy mPolicy;                                   // +0x10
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
    CollTable(const char* name);                                  // 0xa59250
    void       Destroy();                                         // 0xa589e0
    ~CollTable();                                                 // 0xa589e0
    void       FreeChains(unsigned count);                        // 0xa57900
    CollNode** NewBuckets(unsigned count);                        // 0xa57880
    // The body is here as well: cl then knows that the search changes nothing.
    __declspec(noinline) CollNode* Find(CollNode* head, CollNode* key, unsigned h)   // 0xa579d0
    {
        (void)h;
        for (; head; head = head->mChain) {
            if (key->mKey.mType == head->mKey.mType) {
                if (key->mKey.mType == 1) {
                    if (*(float*)&key->mKey.mValue == *(float*)&head->mKey.mValue)
                        return head;
                } else if (key->mKey.mType == 2 && key->mKey.mValue == head->mKey.mValue)
                    return head;
            }
        }
        return 0;
    }
    Pair       Lookup(const CollLookupKey& key);                  // 0xa57a20
    CollNode*  AllocNode(CollNode* src);                          // 0xa57aa0
    void       FreeList(CollNode** v, unsigned n);                // 0xa57af0
    Pair       EraseNode(Pair it);                                // 0xa583e0
    CollNode*  End() { return mBuckets[mBucketCount]; }
    InsResult  InsertIns(const CollEntry& entry, UniqueKeysTag);  // 0xa58480
};

struct FixedVectorBuffer {
    uint8_t*  mpBegin;                                            // +0x00
    uint8_t*  mpEnd;                                              // +0x04
    uint8_t*  mpCapacity;                                         // +0x08
    uint32_t  mReserved0c;                                        // +0x0c
    uint8_t   mBuffer[0x80];                                      // +0x10

    __forceinline FixedVectorBuffer()
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + sizeof(mBuffer);
        *mpBegin = 0;
    }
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

    CollRecv(void* arg);                                          // 0xa592f0
    ~CollRecv();                                                  // 0xa59150
    void Clear();                                                 // 0xa587a0
    bool InitTable(int count, void* a, void* b);                  // 0xa58950
    bool Init(unsigned a, unsigned b, void* alloc);               // 0xa58b00
    void Add(Atom key, unsigned count, void* data);               // 0xa58ba0
    void EraseKey(Atom key);                                      // 0xa586d0
    bool LookupKey(CollKey key, int* outA, int* outB);            // 0xa57b60
    bool LookupKey(uint32_t a0, uint32_t a1, uint32_t a2, int* outA, int* outB); // 0xa57b60
    bool LookupIndex(CollKey key, int idx, void* out);            // 0xa57be0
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

extern "C" void* g_1403934[];                    // 0x01403934  base allocator vftable
extern "C" extern char g_vtbl_1454fac[];         // 0x01454fac  EapdAllocator vftable
struct AllocVtableArg {
    void*       p;
    unsigned    f;
    const char* s;

    AllocVtableArg(const char* name) : p(g_vtbl_1454fac), f(0), s(name) {}
    ~AllocVtableArg() { p = g_1403934; }
};

typedef void* (*PdClassNewExtFn)(t_symbol*, const char*, void*, int, int, int, int, int, int, void*, int);

extern "C" void      outlet_list(void* x, uint32_t s1, uint32_t s2, int argc, void* argv) throw(...); // 0xa49e40
void      outlet_symbol(t_outlet* x, t_symbol s);                                                   // 0xa49df0
extern "C" bool      FUN_00a47f50(void* c, void* fn) throw(...);                                   // 0xa47f50
t_outlet* outlet_new(t_object* owner, t_symbol s);                              // 0xa49d30
extern "C" bool      pd_bind(void* x, t_symbol s) throw(...);  // 0xa67620
extern "C" void      sys_vgui_00a671b0(void* x, t_symbol s) throw(...);  // 0xa671b0
void      atom_string(const t_atom* a, char* buf, int bufsize);                 // 0xa469b0
struct CollObject;
CollObject* CollWriteNew(unsigned a, unsigned b);                               // 0xa57700
CollObject* CollReadNew(unsigned a, unsigned b);                                // 0xa576c0
void      PdFloat_(void* x, float f);                                           // 0xa58040
void      PdSymbol_(void* x, uint32_t a, uint32_t b);                           // 0xa580d0
void      PdLength(void* x, t_symbol s, int argc, void* atoms);                 // 0xa58150
void      PdNth(void* x, t_symbol s, int argc, void* atoms);                    // 0xa58260
NOINLINE void Float_(t_coll* x, float f);                                       // 0xa57c60
void      FUN_00a588d0(void* x, uint32_t a, const char* b, int argc, Atom* argv); // 0xa588d0
void      FUN_00a58920(void* x);                                                // 0xa58920
void      CollParseOldData(t_coll* x, int arg2, int arg3, int count, Atom* atoms); // 0xa58cf0
bool      CollWriteClassNew();                                                  // 0xa58ec0

extern t_symbol    gListSymbol;        // 0x16758ac
extern t_symbol    gEmptySymbol;       // 0x167589c
extern "C" int         gOutletCount;       // 0x167545c
t_class* gCollClass = 0;         // 0x16755f4
t_symbol gBindSymbol = {0, 0};   // 0x16755f8 (mHash 0x16755f8, mpName 0x16755fc)
t_symbol gCommaSymbol = {0, 0};  // 0x1675600 ","
t_symbol gColonSymbol = {0, 0};  // 0x1675608 ":"
t_class* gCollReadClass = 0;     // 0x1675610
t_symbol gDownSymbol = {0, 0};   // 0x1675614 "down"
t_class* gCollWriteClass = 0;    // 0x167561c
extern uint32_t    gListSymbol2;       // 0x16758a0
static const char* gAllocatorName = "EAPd";     // 0x015543b0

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
    bool ok = false;
    if (mBuf) {
        Free(mBuf);
        mBuf = 0;
    }
    unsigned n = (unsigned)((float)(unsigned)count * 1.3333334f);
    mSize = n;
    if (n < 3)
        mSize = 3;
    else
        mSize = ::FixedHash::GetPrevBucketCount(n) + 1;
    if (mSize * 4 == 0x20)
        ok = reinterpret_cast<FixedPool*>(this)->Init(0x20, count + 1, static_cast<InitAllocator*>(a), static_cast<InitAllocator*>(b));
    else if (reinterpret_cast<FixedPool*>(this)->Init(0x20, count, static_cast<InitAllocator*>(a), static_cast<InitAllocator*>(b))) {
        void* buf = Alloc(mSize * 4);
        mBuf = buf;
        ok = (buf != 0);
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a57840
namespace EA { namespace Audio { namespace Eapd {
void CollList::SpliceNodes(CollIter a, CollList* b, CollIter c, CollIter d)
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
Pair CollTable::Lookup(const CollLookupKey& key)
{
    CollNode* const node = (CollNode*)&key;
    const unsigned c = HashOf(node);
    const unsigned n = c % mBucketCount;
    CollNode* const pNode = Find(mBuckets[n], node, c);
    return pNode ? Pair(pNode, mBuckets + n) : Pair(mBuckets + mBucketCount);
}
}}}  // namespace EA::Audio::Eapd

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
namespace EA { namespace Audio { namespace Eapd {
void Float_(t_coll* x, float f)
{
    int count;
    void* values;
    if (x->mRecv.LookupKey(MakeFloatKey(f), &count, reinterpret_cast<int*>(&values))) {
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
    gCollReadClass = class_new(*p, reinterpret_cast<void*>(CollReadNew),
                               0, 0x30, 0, 6, 0);
    bool ok = (gCollReadClass != 0) & 1;
    ok &= FUN_00a47f30((S_00a47f30*)gCollReadClass, reinterpret_cast<void*>(PdFloat_));
    ok &= FUN_00a47f50(gCollReadClass, reinterpret_cast<void*>(PdSymbol_));
    p = gensym(&s, "length");
    ok &= class_addmethod(gCollReadClass, reinterpret_cast<void*>(PdLength), *p, 9, 0);
    p = gensym(&s, "nth");
    ok &= class_addmethod(gCollReadClass, reinterpret_cast<void*>(PdNth), *p, 9, 0);
    p = gensym(&s, "set");
    ok &= class_addmethod(gCollReadClass, reinterpret_cast<void*>((void (__cdecl*)(void*, void*, void*))&EA::Audio::Eapd::CollSetKey),
                          *p, 2, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58480
namespace EA { namespace Audio { namespace Eapd {
InsResult CollTable::InsertIns(const CollEntry& entry, UniqueKeysTag)
{
    CollNode* const key = (CollNode*)&entry;
    const unsigned h = HashOf(key);
    const unsigned nCount = mBucketCount;
    unsigned b = h % nCount;
    CollNode** const bp = mBuckets + b;
    CollNode* const found = Find(*bp, key, h);
    if (found == 0) {
        RehashResult rr;
        mPolicy.GetRehashRequired(reinterpret_cast<unsigned char*>(&rr), nCount, mElems, 1);
        CollNode* const node = AllocNode(key);
        if (rr.grow) {
            b = h % rr.count;
            FreeChains(rr.count);
        }
        node->mChain = mBuckets[b];
        mBuckets[b] = node;
        ++mElems;
        return InsResult(node, mBuckets + b, true);
    }
    return InsResult(found, bp, false);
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
    int keyType, keyA, keyB;
    int keyType2, keyA2, keyB2;
    if (index < 1) {
        keyType  = y->mKey.mType;
        keyA     = y->mKey.mValue;
        keyB     = y->mKey.mSym;
        keyType2 = x->mKey.mType;
        keyA2    = x->mKey.mValue;
        keyB2    = x->mKey.mSym;
    } else {
        keyType = 0; keyA = 0; keyB = 0;
        CollKey ky;
        ky.type = y->mKey.mType;
        ky.value = y->mKey.mValue;
        ky.sym = y->mKey.mSym;
        recv->LookupIndex(ky, index, &keyType);
        keyType2 = 0; keyA2 = 0; keyB2 = 0;
        CollKey kx;
        kx.type = x->mKey.mType;
        kx.value = x->mKey.mValue;
        kx.sym = x->mKey.mSym;
        recv->LookupIndex(kx, index, &keyType2);
    }
    if (keyType != keyType2 || keyType == 0)
        return keyType2 < keyType;
    if (keyType == 1)
        return *(float*)&keyA < *(float*)&keyA2;
    if (keyType != 2)
        return false;
    const char* s = reinterpret_cast<const char*>(keyB);
    const char* t = reinterpret_cast<const char*>(keyB2);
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

// @ 0x00a58950
extern float g_13f0620;                                         // 0x013f0620 (10000.0f)
extern float g_1470f1c;                                         // 0x01470f1c (2.0f)
namespace EA { namespace Audio { namespace Eapd {
__declspec(noinline) bool CollTable::Init(int count, void* a, void* b)
{
    CollPool* pool = reinterpret_cast<CollPool*>(&mAllocator);
    bool ok = pool->Init(count, a, b);
    if (ok) {
        FreeChains(pool->mSize - 1);
        ::PoolRehashPolicy policy;
        policy.scale = g_13f0620;
        policy.growth = g_1470f1c;
        policy.limit = 0;
        mPolicy = policy;
        unsigned n = policy.GetBucketCount(mElems);
        if (n > mBucketCount)
            FreeChains(n);
    }
    return ok;
}
}}}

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
    if (this == other)
        return;
    CollLess& cmp = reinterpret_cast<CollLess&>(key);
    CollList* i = next;
    CollList* j = other->next;
    while (i != this && j != other) {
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
    }
    if (j != other)
        SpliceNodes(this, other, j, other);
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
// ---- list/route/unpack/until/serial objects (slices s00a58af0, s00a5a690, s00a5aeb0, s00a5bea0, s00a5d230, s00a5d5f0, s00a5d700) ----
// @ 0x00a58af0
extern "C" void __fastcall FUN_00a58af0(void* self, int)
{
    static_cast<EA::Audio::Eapd::CollTable*>(self)->~CollTable();
}

// @ 0x00a58b00
namespace EA { namespace Audio { namespace Eapd {
NOINLINE bool CollRecv::Init(unsigned a, unsigned b, void* alloc)
{
    mMaxA = a;
    mMaxB = b;
    AllocVtableArg v(gAllocatorName);
    bool ok = true;
    ok &= mPool.Init(b * 12, a, static_cast<InitAllocator*>(alloc), reinterpret_cast<InitAllocator*>(&v));
    ok &= mTable.Init(a, alloc, &v);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
static __forceinline void ReportFull(const Atom& key)
{
    char text[30];
    atom_string(reinterpret_cast<const t_atom*>(&key), text, sizeof(text));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58ba0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollRecv::Add(Atom key, unsigned count, void* data)
{
    const CollLookupKey lookupKey(key);
    const Pair found = mTable.Lookup(lookupKey);
    if (count > mMaxB) {
        ReportFull(key);
    } else if (found.node != mTable.End()) {
        found.node->mCount = count;
        memcpy(found.node->mData, data, count * sizeof(Atom));
    } else if (mTable.mElems == mMaxA) {
        ReportFull(key);
    } else {
        void* const atoms = mPool.Alloc();
        memcpy(atoms, data, count * sizeof(Atom));
        const InsResult inserted = mTable.InsertIns(CollEntry(lookupKey, count, atoms), UniqueKeysTag());

        // Append the new node to the list that keeps the keys in order.
        CollList* const node = reinterpret_cast<CollList*>(inserted.node);
        CollList* const head = &mList;
        node->prev = mList.prev;
        node->next = head;
        head->prev = node;
        node->prev->next = node;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58cf0
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void CollParseOldData(t_coll* x, int maxElems, int maxItems, int count, Atom* atoms)
{
    int groupCount = 1;
    int runLen = -1;
    for (int i = 0; i < count; ++i) {
        if (atoms[i].mType == 2 && gCommaSymbol.mHash == atoms[i].mValue) {
            ++groupCount;
            if (maxItems <= runLen)
                maxItems = runLen;
            runLen = -1;
        } else {
            ++runLen;
        }
    }
    if (maxItems <= runLen)
        maxItems = runLen;
    if (maxElems <= groupCount)
        maxElems = groupCount;
    CollRecv& recv = x->mRecv;
    recv.Init(maxElems, maxItems, FUN_00a67cb0());

    Atom* start = atoms;
    Atom* p = atoms;
    for (int i = 0; i < count; ++i) {
        Atom& a = atoms[i]; ++p;
        if (a.mType == 2 && gCommaSymbol.mHash == a.mValue) {
            int n = static_cast<int>(p - start);
            if (n >= 3)
                recv.Add(*start, n - 2, start + 1);
            start = p;
        }
    }
    int n = static_cast<int>(p - start);
    if (n >= 2)
        recv.Add(*start, n - 1, start + 1);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a58e00
namespace EA { namespace Audio { namespace Eapd {
NOINLINE void FUN_00a58e00(void* x, uint32_t, const char*, int argc, Atom* argv)
{
    if (argc == 1) {
        if (argv->mType == 1) {
            Float_(static_cast<t_coll*>(x), argv->mFloat);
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
    t_coll* o = reinterpret_cast<t_coll*>(pd_findbyclass(w->mName, gCollClass));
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
    gCollWriteClass = class_new(*p, reinterpret_cast<void*>(CollWriteNew),
                                0, 0x30, 0, 6, 0);
    bool ok = true;
    ok &= gCollWriteClass != 0;
    ok &= class_addlist(gCollWriteClass, reinterpret_cast<void*>(EA::Audio::Eapd::FUN_00a58e70));
    p = gensym(&s, "delete");
    ok &= class_addmethod(gCollWriteClass, reinterpret_cast<void*>(FUN_00a588d0), *p, 9, 0);
    p = gensym(&s, "clear");
    ok &= class_addmethod(gCollWriteClass, reinterpret_cast<void*>(FUN_00a58920), *p, 0);
    p = gensym(&s, "set");
    ok &= class_addmethod(gCollWriteClass, reinterpret_cast<void*>((void (__cdecl*)(void*, void*, void*))&EA::Audio::Eapd::CollSetKey),
                          *p, 2, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// The two halves of a list while it is sorted: an eastl::intrusive_list that clears its nodes at the end.
struct SortList : CollList {
    __forceinline SortList() { next = prev = this; }
    __forceinline ~SortList()
    {
        CollList* p = next;
        while (p != this) {
            CollList* const pNext = p->next;
            p->prev = 0;
            p->next = 0;
            p = pNext;
        }
        prev = 0;
        next = 0;
    }
};

// @ 0x00a58fa0
NOINLINE void CollList::Sort(Atom key)
{
    if (next != this && next != prev) {
        SortList left, right;
        CollIter mid = begin(), tail = end();
        while (mid.mpNode != tail.mpNode) {
            mid.mpNode = mid.mpNode->next;
            if (mid.mpNode == tail.mpNode)
                break;
            tail.mpNode = tail.mpNode->prev;
        }
        left.Splice(left.begin(), begin(), mid);
        right.Splice(right.begin(), *this);
        left.Sort(key);
        right.Sort(key);
        Splice(begin(), left);
        MergeSort(&right, key);
    }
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
    if (sym.mHash == gDownSymbol.mHash) {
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
NOINLINE CollRecv::CollRecv(void* arg)
    : mPool(kAtomPoolName), mTable(kMapName)
{
    mInitMax = reinterpret_cast<uint32_t>(arg);
    mMaxA = 0;
    mMaxB = 0;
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
    t_coll* o = 0;

    for (; idx < count; ++idx) {
        const Atom* const a = &atoms[idx];
        if (a->mType == 2) {
            t_symbol name = *reinterpret_cast<const t_symbol*>(&a->mValue);
            if (gColonSymbol == name) {
                ++idx;
                old = true;
                break;
            }
            if (gEmptySymbol == sym)
                sym = name;
        } else {
            const int v = static_cast<int>(a->mFloat);
            if (maxElems == 0xffffffff)
                maxElems = v < 0 ? 0 : v;
            else if (maxItems == 0xffffffff)
                maxItems = v < 1 ? 1 : v;
        }
    }
    if (gEmptySymbol == sym || !pd_findbyclass(sym, gCollClass)) {
        if (maxElems == 0xffffffff)
            maxElems = 0;
        if (maxItems == 0xffffffff)
            maxItems = 1;

        o = static_cast<t_coll*>(EA::Audio::Eapd::pd_new(gCollClass));
        new (&o->mRecv) CollRecv(o);
        o->mName = sym;

        o->mRecv.mOutlets2 = outlet_new(reinterpret_cast<t_object*>(o), gListSymbol);
        {
            t_symbol fs;
            t_symbol* fp = gensym(&fs, "float or symbol");
            o->mRecv.mOutlets = reinterpret_cast<OutletList*>(outlet_new(reinterpret_cast<t_object*>(o), *fp));
        }

        if (old) {
            CollParseOldData(o, maxElems, maxItems, count - idx, atoms + idx);
        } else {
            o->mRecv.Init(maxElems, maxItems, FUN_00a67cb0());
        }
        if (!(gEmptySymbol == o->mName))
            pd_bind(o, o->mName);
        void* v = pd_findbyclass(gBindSymbol, gCollClass);
        if (v)
            sys_vgui_00a671b0(v, gBindSymbol);
        pd_bind(o, gBindSymbol);
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59630
namespace EA { namespace Audio { namespace Eapd {
void coll_free(t_coll* x)
{
    if (x->mName.mHash != gEmptySymbol.mHash)
        sys_vgui_00a671b0(x, x->mName);
    void* v = pd_findbyclass(gBindSymbol, gCollClass);
    if (v == x)
        sys_vgui_00a671b0(x, gBindSymbol);
    x->mRecv.~CollRecv();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59690
namespace EA { namespace Audio { namespace Eapd {
void FUN_00a58890(void* x, uint32_t, const char*, int argc, Atom* argv);                       // 0xa58890
void FUN_00a588c0(void* x);                                                                    // 0xa588c0
void List_(void* x, t_symbol s, int argc, void* atoms);                                        // 0xa57da0
void DoInt(void* x, t_symbol s, int argc, void* atoms);                                        // 0xa57ea0
void Output(void* x);                                                                          // 0xa57f20
}}}  // namespace EA::Audio::Eapd
extern "C" EA::Audio::Eapd::t_symbol g_1675620;   // 0x1675620 "up"

NOINLINE bool x_coll_setup()
{
    using namespace EA::Audio::Eapd;
    t_symbol s;
    t_symbol* p = gensym(&s, "coll");
    gCollClass = class_new(*p, reinterpret_cast<void*>(CollNew),
                           reinterpret_cast<void*>(coll_free), 0x1f0, 0, 9, 0);
    bool ok = (gCollClass != 0) & 1;
    ok &= class_addlist(gCollClass, reinterpret_cast<void*>(FUN_00a58e00));
    ok &= FUN_00a47f30((S_00a47f30*)gCollClass, reinterpret_cast<void*>(Float_));
    ok &= FUN_00a47f50(gCollClass, reinterpret_cast<void*>(Symbol_));
    p = gensym(&s, "delete");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(FUN_00a58890), *p, 9, 0);
    p = gensym(&s, "length");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(List_), *p, 9, 0);
    p = gensym(&s, "clear");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(FUN_00a588c0), *p, 0);
    p = gensym(&s, "nth");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(DoInt), *p, 9, 0);
    p = gensym(&s, "dump");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(Output), *p, 0);
    p = gensym(&s, "sort");
    ok &= class_addmethod(gCollClass, reinterpret_cast<void*>(CollSortCmd), *p, 5, 6, 0);
    gDownSymbol = *gensym(&s, "down");
    g_1675620 = *gensym(&s, "up");
    gColonSymbol = *gensym(&s, ":");
    gCommaSymbol = *gensym(&s, ",");
    t_symbol* __restrict pl = gensym(&s, "#C");
    gBindSymbol = *pl;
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
extern "C" { EA::Audio::Eapd::t_symbol g_1675620; }  // 0x01675620

// @ 0x0121a2d0 __unwindfunclet$?CollNew@Eapd@Audio@EA@@YAPAXPAXHHPAUAtom@123@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a593e0)

// The same initialisation for the two list tables of eapdinstance.cpp.
namespace EA { namespace Audio { namespace Eapd {
class FixedHashtableAllocator { public: bool InitBucketsEx(uint32_t size, uint32_t a, uint32_t b); };   // 0x00a656b0
class PatchHashTable { public: void Rehash16(uint32_t count); };                                        // 0x00a658b0
class InstanceHashTable { public: void Rehash20(uint32_t count); };                                     // 0x00a659e0

struct ListTable_s00a65db0 {
    uint32_t           mReserved0;                                // +0x00
    void**             mBuckets;                                  // +0x04
    uint32_t           mBucketCount;                              // +0x08
    uint32_t           mElems;                                    // +0x0c
    ::PoolRehashPolicy mPolicy;                                   // +0x10
    CollTableAllocator mAllocator;                                // +0x1c
    bool Init(int count, int a, int b);
};

struct ListTable_s00a65e40 {
    uint32_t           mReserved0;                                // +0x00
    void**             mBuckets;                                  // +0x04
    uint32_t           mBucketCount;                              // +0x08
    uint32_t           mElems;                                    // +0x0c
    ::PoolRehashPolicy mPolicy;                                   // +0x10
    CollTableAllocator mAllocator;                                // +0x1c
    bool Init(int count, int a, int b);
};

// @ 0x00a65db0
bool ListTable_s00a65db0::Init(int count, int a, int b)
{
    CollTableAllocator* allocator = &mAllocator;
    bool ok = reinterpret_cast<FixedHashtableAllocator*>(allocator)->InitBucketsEx(count, a, b);
    if (ok) {
        reinterpret_cast<PatchHashTable*>(this)->Rehash16(allocator->mSize - 1);
        ::PoolRehashPolicy policy;
        policy.scale = g_13f0620;
        policy.growth = g_1470f1c;
        policy.limit = 0;
        mPolicy = policy;
        unsigned n = policy.GetBucketCount(mElems);
        if (n > mBucketCount)
            reinterpret_cast<PatchHashTable*>(this)->Rehash16(n);
    }
    return ok;
}

// @ 0x00a65e40
bool ListTable_s00a65e40::Init(int count, int a, int b)
{
    CollTableAllocator* allocator = &mAllocator;
    bool ok = allocator->InitBuckets(count, reinterpret_cast<InitAllocator*>(a), reinterpret_cast<InitAllocator*>(b));
    if (ok) {
        reinterpret_cast<InstanceHashTable*>(this)->Rehash20(allocator->mSize - 1);
        ::PoolRehashPolicy policy;
        policy.scale = g_13f0620;
        policy.growth = g_1470f1c;
        policy.limit = 0;
        mPolicy = policy;
        unsigned n = policy.GetBucketCount(mElems);
        if (n > mBucketCount)
            reinterpret_cast<InstanceHashTable*>(this)->Rehash20(n);
    }
    return ok;
}
}}}
