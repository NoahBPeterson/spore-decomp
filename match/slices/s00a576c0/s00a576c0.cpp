// slice s00a576c0 -- SPAudio EAPd "collread"/"collwrite" externals + coll hash table helpers.
// Object file: SPAudio/eapdinstance.obj.  Compile: /O2 /MD /Gy /EHsc /TP /arch:SSE
//
// All offsets below are the retail (whole-program) layouts; the message handlers registered
// with class_addmethod take the symbol by value (two stack slots), so their argc/argv live in
// the 4th/5th argument slots.
#include "types.h"
#include <string.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

namespace EA {
namespace Audio {
namespace Eapd {

struct t_symbol { uint32_t mHash; const char* mpName; };   // 8 bytes

// Hash-table node: five key dwords, then the payload (count + item pointer) and the chain link.
struct CollNode {
    uint32_t  k0;          // +0x00
    uint32_t  k1;          // +0x04
    uint32_t  type;        // +0x08
    uint32_t  value;       // +0x0c
    uint32_t  sym;         // +0x10
    int32_t   count;       // +0x14
    uint32_t* items;       // +0x18
    CollNode* next;        // +0x1c
    uint32_t  extra;       // +0x20 (the fixed pool's element is 0x24 bytes; only the five key dwords matter to Find)
};

// The lookup key is a 12-byte aggregate passed **by value** (cl reserves 12 bytes on the stack and stores the
// three dwords), so the key arguments must be one struct, not three separate scalars.
struct CollKey { uint32_t type; uint32_t value; uint32_t sym; };
static inline CollKey MakeCollKey(uint32_t type, uint32_t value, uint32_t sym)
{
    CollKey k;
    k.type = type;
    k.value = value;
    k.sym = sym;
    return k;
}

// What LookupKey builds on the stack: the zeroed key block's first two dwords, then the caller's key.
struct CollLookupKey {
    uint32_t k0;           // +0x00
    uint32_t k1;           // +0x04
    CollKey  key;          // +0x08 .. +0x13 (type, value, sym)
};
// The stack block itself is 0x14 bytes: the zeroed dwords, the key, and one more dword the caller's key copy leaves.
struct Pair { CollNode* node; CollNode** bucket; };
struct InsResult { CollNode* node; CollNode** bucket; bool ok; };

// Doubly linked ring used by the object's ordered list (next +0, prev +4).
struct RingNode {
    RingNode* next;        // +0x00
    RingNode* prev;        // +0x04
};
struct ListItem : RingNode {
    uint32_t type;         // +0x08
    uint32_t value;        // +0x0c
    uint32_t sym;          // +0x10
};

// Outlet list object: head link lives at +8; each node is { next, target }.
struct OutletNode { OutletNode* next; void* target; };
struct OutletList { uint8_t pad[8]; OutletNode* head; };

struct RehashResult { uint8_t grow; uint8_t pad[3]; uint32_t count; };

// Hash-table growth policy sub-object, embedded at table+0x10.
class HashPolicy {
public:
    uint8_t pad[0x18];
    void Rehash(RehashResult* out, unsigned buckets, unsigned elems, int flag);  // 0x921440
};

// ---- external EAPd helpers (real names from the dev PDB) ----------------
void*  pd_new(void* cls);                                        // 0xa49390
void*  outlet_new(void* x, uint32_t s1, uint32_t s2);            // 0xa49d30
void   outlet_list(void* x, uint32_t s1, uint32_t s2, int argc, void* argv);  // 0xa49e40
void   outlet_float(void* x, float f);                           // 0xa49570
void   outlet_symbol(void* x, uint32_t a, uint32_t b);           // 0xa49df0
void*  pd_findbyclass(unsigned a, unsigned b, unsigned c);       // 0xa671f0
int    atom_getint(void* a);                                    // 0xa46770
t_symbol* gensym(t_symbol* out, const char* s);                  // 0xa675f0
void*  class_new(uint32_t h, uint32_t n, void* fn, int a, int b, int c, int d, int e);  // 0xa48ea0
bool   class_addmethod(void* c, void* fn, uint32_t h, uint32_t n, int a1, int a2);   // 0xa48a80
bool   class_doaddfloat(void* c, void* fn);                      // 0xa47f30
bool   class_addsymbol(void* c, void* fn);                       // 0xa47f50
unsigned Fn921340(unsigned n);                                   // 0x921340

extern t_symbol  gListSymbol;        // 0x16758ac
extern int       gOutletCount;       // 0x167545c
extern uint32_t  gCollReadClass;     // 0x1675610
extern uint32_t  gCollWriteClass;    // 0x167561c
extern uint32_t  gCollClass;         // 0x16755f4

// ---- fixed-pool allocator ----------------------------------------------
class CollIAlloc {
public:
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned size);     // vtable +0x08
    virtual void  Free(void* p);            // vtable +0x0c
};

class FixedPool {
public:
    bool Init(unsigned size, int count, void* a, void* b);   // 0xa53210, thiscall, ret 0x10
};

class CollPool : public CollIAlloc {
public:
    uint8_t  pad04[0x2c];
    unsigned mSize;                        // +0x30
    void*    mBuf;                         // +0x34
    bool Init(int count, void* a, void* b);                     // 0xa57750
};

class CollTable {
public:
    uint32_t   pad0;                       // +0x00
    CollNode** mBuckets;                   // +0x04
    uint32_t   mBucketCount;               // +0x08
    uint32_t   mElems;                     // +0x0c
    HashPolicy mPolicy;                    // +0x10
    CollIAlloc mAlloc;                     // +0x28
    uint8_t    pad2c[8];                   // +0x2c
    uint32_t   mElemSize;                  // +0x34
    CollNode*  mBegin;                     // +0x38
    CollNode*  mEnd;                       // +0x3c
    CollNode*  mFree;                      // +0x40
    uint32_t   mCount;                     // +0x44
    uint32_t   mHigh;                      // +0x48
    uint32_t   mSpecialDwords;             // +0x4c
    CollNode*  mSpecial;                   // +0x50

    __forceinline unsigned HashOf(CollNode* n)
    {
        switch (n->type) {
        case 1:  return n->value & 0x7fffffff;
        case 2:  return n->value;
        default: return 0;
        }
    }
    void      FreeChains(unsigned count);                       // 0xa57900
    CollNode** NewBuckets(unsigned count);                      // 0xa57880
    CollNode* Find(CollNode* head, CollNode* key, unsigned h);  // 0xa579d0
    Pair*     Lookup(Pair* out, CollNode* key);                 // 0xa57a20
    CollNode* AllocNode(CollNode* src);                         // 0xa57aa0
    void      FreeList(CollNode** v, unsigned n);               // 0xa57af0
    Pair*     EraseNode(Pair* out, CollNode* key, CollNode** bucket);  // 0xa583e0
    InsResult* InsertIns(InsResult* out, CollNode* key, unsigned unused);  // 0xa58480
};

// The coll object: its table starts at object+0x180 (receiver `this` at object+0x30, so the
// table is at receiver+0x150); the ordered ring is at object+0x1d4 (receiver+0x1a4) and the
// two outlet chains at object+0x1e8 / +0x1ec (receiver+0x1b8 / +0x1bc).
struct CollRecv {
    uint8_t    pad0[0x150];
    CollTable  mTable;                     // +0x150
    RingNode   mSentinel;                  // +0x1a4
    uint8_t    pad2[0x1b8 - 0x1a4 - sizeof(RingNode)];
    OutletList* mOutlets;                  // +0x1b8
    void*      mOutlets2;                  // +0x1bc

    bool LookupKey(CollKey key, int* outA, int* outB);                                // 0xa57b60
    bool LookupIndex(CollKey key, int idx, void* out);                                // 0xa57be0
};

struct CollObject {
    uint8_t   pad0[0x28];
    uint32_t  mKeyA;                       // +0x28
    uint32_t  mKeyB;                       // +0x2c
};

struct CollLess {
    CollRecv* recv;                        // +0
    int       index;                       // +4
    int       swap;                        // +8
    bool Less(CollNode* a, CollNode* b);   // 0xa58570
};

// @ 0x00a576c0
CollObject* CollReadNew(unsigned a, unsigned b)
{
    CollObject* x = (CollObject*)pd_new((void*)gCollReadClass);
    if (x) {
        x->mKeyA = a;
        _ReadWriteBarrier();
        x->mKeyB = b;
        outlet_new(x, gListSymbol.mHash, (uint32_t)gListSymbol.mpName);
    }
    return x;
}

// @ 0x00a57700
CollObject* CollWriteNew(unsigned a, unsigned b)
{
    CollObject* x = (CollObject*)pd_new((void*)gCollWriteClass);
    if (x) {
        x->mKeyA = a;
        _ReadWriteBarrier();
        x->mKeyB = b;
    }
    return x;
}

// @ 0x00a57730
void CollSetKey(CollObject* x, unsigned a, unsigned b)
{
    x->mKeyA = a;
    x->mKeyB = b;
}

// @ 0x00a57840
void __stdcall SpliceNodes(RingNode* a, RingNode* b, RingNode* c, RingNode* d)
{
    (void)b;
    if (c != d) {
        RingNode* A = d->prev;
        RingNode* B = A->next;
        RingNode* C = c->prev;
        B->prev = C;
        C->next = B;
        RingNode* E = a->prev;
        E->next = c;
        c->prev = E;
        A->next = a;
        a->prev = A;
    }
}

// @ 0x00a57880
CollNode** CollTable::NewBuckets(unsigned count)
{
    unsigned bytes = count * 4;
    CollNode** p = 0;
    if (bytes + 4 == 0x20) {
        p = (CollNode**)mFree;
        if (p) {
            mFree = *p;
        } else {
            p = (CollNode**)mAlloc.Alloc(mElemSize);
        }
        if (p) {
            ++mCount;
            if (mCount > mHigh)
                mHigh = mCount;
        }
    } else if (bytes + 4 == mSpecialDwords * 4) {
        p = (CollNode**)mSpecial;
    }
    memset(p, 0, bytes);
    ((uint32_t*)p)[count] = 0xffffffff;
    return p;
}

struct PoolLink_a57900 { PoolLink_a57900* mpNext; };
struct Pool_a57900 {
    PoolLink_a57900* mpHead;
    __forceinline void deallocate(void* p)
    {
        ((PoolLink_a57900*)p)->mpNext = mpHead;
        mpHead = (PoolLink_a57900*)p;
    }
};
// @ 0x00a57900
void CollTable::FreeChains(unsigned count)
{
    // eastl hashtable::DoRehash
    CollNode** const pNewBucketArray = NewBuckets(count);
    for (unsigned i = 0; i < mBucketCount; ++i) {
        CollNode* pNode;
        while ((pNode = mBuckets[i]) != 0) {
            const unsigned nNewBucketIndex = HashOf(pNode) % count;
            mBuckets[i] = pNode->next;
            pNode->next = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    CollNode** const pOld = mBuckets;
    if (mBucketCount > 1 && pOld != (CollNode**)mSpecial) {
        --mCount;
        if (pOld >= (CollNode**)mBegin && pOld < (CollNode**)mEnd)
            reinterpret_cast<Pool_a57900*>(&mFree)->deallocate(pOld);
        else
            mAlloc.Free(pOld);
    }
    mBucketCount = count;
    mBuckets = pNewBucketArray;
}

// @ 0x00a579d0
CollNode* CollTable::Find(CollNode* head, CollNode* key, unsigned h)
{    (void)h;
    while (head) {
        if (key->type == head->type) {
            bool match = false;
            switch (key->type) {
            case 1:
                match = (*(float*)&key->value == *(float*)&head->value);
                break;
            case 2:
                match = (key->value == head->value);
                break;
            }
            if (match)
                return head;
        }
        head = head->next;
    }
    return 0;
}

// @ 0x00a57aa0
CollNode* CollTable::AllocNode(CollNode* src)
{
    CollNode* p = mFree;
    if (p)
        mFree = *(CollNode**)p;
    else
        p = (CollNode*)mAlloc.Alloc(mElemSize);
    if (p) {
        ++mCount;
        if (mCount > mHigh)
            mHigh = mCount;
        memcpy(p, src, 0x1c);
    }
    p->next = 0;
    return p;
}

// @ 0x00a57af0
void CollTable::FreeList(CollNode** v, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        CollNode* node = v[i];
        while (node) {
            CollNode* cur = node;
            node = cur->next;
            if (cur != mSpecial) {
                --mCount;
                if (cur < mBegin || cur >= mEnd) {
                    mAlloc.Free(cur);
                } else {
                    *(CollNode**)cur = mFree;
                    mFree = cur;
                }
            }
        }
        v[i] = 0;
    }
}

// @ 0x00a57b60
bool CollRecv::LookupKey(CollKey k, int* outA, int* outB)
{
    bool ret = false;
    CollLookupKey key;
    key.key.type = k.type;
    key.key.value = k.value;
    key.k1 = 0;
    key.k0 = 0;
    key.key.sym = k.sym;
    Pair p;
    CollTable* t = &mTable;
    t->Lookup(&p, (CollNode*)&key);
    if (t->mBuckets[t->mBucketCount] != p.node) {
        *outA = p.node->count;
        *outB = (int)p.node->items;
        ret = true;
    }
    return ret;
}

// @ 0x00a57be0
bool CollRecv::LookupIndex(CollKey k, int idx, void* out)
{
    int count;
    int items;
    bool ok = false;
    if (LookupKey(k, &count, &items)) {
        if (idx > 0 && idx <= count) {
            struct Item12 { uint32_t a, b, c; };
            --idx;
            *(Item12*)out = ((Item12*)items)[idx];
            ok = true;
        }
    }
    return ok;
}

// @ 0x00a57c60
void Float_(void* x, float f, uint32_t b)
{
    CollRecv* r = (CollRecv*)((char*)x + 0x30);
    uint32_t fbits = *(uint32_t*)&f;
    uint32_t unused;
    uint32_t u = *(volatile uint32_t*)&unused;
    int outA, outB;
    if (r->LookupKey(MakeCollKey(1, fbits, u), &outA, &outB)) {
        if (++gOutletCount < 1000) {
            for (OutletNode* n = r->mOutlets->head; n; n = n->next)
                outlet_float(n->target, f);
        }
        --gOutletCount;
        outlet_list(r->mOutlets2, gListSymbol.mHash, (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a57d20
void Symbol_(void* x, uint32_t a, uint32_t b)
{
    CollRecv* r = (CollRecv*)((char*)x + 0x30);
    int outA, outB;
    if (r->LookupKey(MakeCollKey(2, a, b), &outA, &outB)) {
        outlet_symbol(r->mOutlets, a, b);
        outlet_list(r->mOutlets2, gListSymbol.mHash, (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

struct CollReceiverObject { uint8_t pad[0x30]; CollRecv mRecv; };   // the Pd object around a receiver

// @ 0x00a57da0
void List_(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    if (argc == 0) {
        const int n = (int)((CollReceiverObject*)x)->mRecv.mTable.mElems;
        OutletList* ol = (OutletList*)((CollReceiverObject*)x)->mRecv.mOutlets2;
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, (float)n);
        }
        --gOutletCount;
        return;
    }
    if (argc != 1)
        return;
    int count, items;
    if (((CollReceiverObject*)x)->mRecv.LookupKey(*(CollKey*)atoms, &count, &items)) {
        const float v = (float)count;
        OutletList* ol = (OutletList*)((CollReceiverObject*)x)->mRecv.mOutlets2;
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, v);
        }
        --gOutletCount;
    }
}

// @ 0x00a57ea0
void DoInt(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    if (argc != 2)
        return;
    uint32_t buf[3];
    if (((CollRecv*)((char*)x + 0x30))->LookupIndex(*(CollKey*)atoms, atom_getint((char*)atoms + 0xc), buf))
        outlet_list(((CollRecv*)((char*)x + 0x30))->mOutlets2, gListSymbol.mHash,
                    (uint32_t)gListSymbol.mpName, 1, buf);
}

// @ 0x00a57f20
void Output(void* x)
{
    CollRecv* r = (CollRecv*)((char*)x + 0x30);
    RingNode* sentinel = &r->mSentinel;
    ListItem* n = (ListItem*)sentinel->next;
    while (n != (ListItem*)sentinel) {
        if (n->type == 2) {
            outlet_symbol(r->mOutlets, n->value, n->sym);
        } else {
            float v = *(float*)&n->value;
            ++gOutletCount;
            if (gOutletCount < 1000) {
                for (OutletNode* o = r->mOutlets->head; o; o = o->next)
                    outlet_float(o->target, v);
            }
            --gOutletCount;
        }
        CollNode key;
        key.k0 = 0;
        key.k1 = 0;
        key.type = n->type;
        key.value = n->value;
        key.sym = n->sym;
        int outA = 0, outB = 0;
        r->LookupKey(MakeCollKey(n->type, n->value, n->sym), &outA, &outB);
        outlet_list(r->mOutlets2, gListSymbol.mHash, (uint32_t)gListSymbol.mpName, outA, (void*)outB);
        n = (ListItem*)n->next;
    }
}

// @ 0x00a58040
void PdFloat_(void* x, float f)
{
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (o) {
        CollRecv* r = (CollRecv*)((char*)o + 0x30);
        CollKey key;
        key.type = 1;
        *(float*)&key.value = f;
        int outA, outB;
        if (r->LookupKey(key, &outA, &outB))
            outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash,
                        (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a580d0
void PdSymbol_(void* x, uint32_t a, uint32_t b)
{

    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (o) {
        CollRecv* r = (CollRecv*)((char*)o + 0x30);
        int outA, outB;
        if (r->LookupKey(MakeCollKey(2, a, b), &outA, &outB))
            outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash,
                        (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a58150
void PdLength(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (!o)
        return;
    if (argc == 0) {
        const int n = *(int*)((char*)o + 0x18c);
        OutletList* ol = *(OutletList**)((char*)x + 0xc);
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, (float)n);
        }
        --gOutletCount;
        return;
    }
    if (argc != 1)
        return;
    int count, items;
    if (((CollRecv*)((char*)o + 0x30))->LookupKey(*(CollKey*)atoms, &count, &items)) {
        const float v = (float)count;
        OutletList* ol = *(OutletList**)((char*)x + 0xc);
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, v);
        }
        --gOutletCount;
    }
}

// @ 0x00a58260
void PdNth(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    if (argc != 2)
        return;
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (!o)
        return;
    CollRecv* r = (CollRecv*)((char*)o + 0x30);
    uint32_t buf[3];
    if (r->LookupIndex(*(CollKey*)atoms, atom_getint((char*)atoms + 0xc), buf))
        outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash,
                    (uint32_t)gListSymbol.mpName, 1, buf);
}

// @ 0x00a582f0
bool CollReadClassNew()
{
    t_symbol s;
    t_symbol* p = gensym(&s, "collread");
    uint32_t cls = (uint32_t)class_new(p->mHash, (uint32_t)p->mpName,
                                       (void*)0xa576c0, 0, 0x30, 0, 6, 0);
    gCollReadClass = cls;
    bool ok = cls != 0;
    ok &= class_doaddfloat((void*)gCollReadClass, (void*)0xa58040);
    ok &= class_addsymbol((void*)gCollReadClass, (void*)0xa580d0);
    p = gensym(&s, "length");
    ok &= class_addmethod((void*)gCollReadClass, (void*)0xa58150,
                          p->mHash, (uint32_t)p->mpName, 9, 0);
    p = gensym(&s, "nth");
    ok &= class_addmethod((void*)gCollReadClass, (void*)0xa58260,
                          p->mHash, (uint32_t)p->mpName, 9, 0);
    p = gensym(&s, "set");
    ok &= class_addmethod((void*)gCollReadClass, (void*)0xa57730,
                          p->mHash, (uint32_t)p->mpName, 2, 0);
    return ok;
}

// @ 0x00a583e0
Pair* CollTable::EraseNode(Pair* out, CollNode* key, CollNode** bucket)
{
    CollNode* n = key->next;
    out->bucket = bucket;
    out->node = n;
    while (!n) {
        ++bucket;
        n = *bucket;
        out->node = n;
    }
    CollNode* head = *bucket;
    if (head == key) {
        *bucket = head->next;
    } else {
        CollNode* prev = head;
        CollNode* cur = head->next;
        while (cur != key) {
            prev = cur;
            cur = cur->next;
        }
        prev->next = cur->next;
    }
    if (key != mSpecial) {
        --mCount;
        if (key >= mBegin && key < mEnd) {
            *(CollNode**)key = mFree;
            mFree = key;
            --mElems;
            return out;
        }
        mAlloc.Free(key);
    }
    --mElems;
    return out;
}

// @ 0x00a58480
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
    node->next = mBuckets[b];
    mBuckets[b] = node;
    ++mElems;
    out->node = node;
    out->bucket = mBuckets + b;
    out->ok = true;
    return out;
}

// @ 0x00a58570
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
        keyType  = y->type;
        keyA     = y->value;
        keyB     = y->sym;
        keyType2 = x->type;
        keyA2    = x->value;
        keyB2    = x->sym;
    } else {
        keyType = 0; keyA = 0; keyB = 0;
        CollKey ky;
        ky.type = y->type;
        ky.value = y->value;
        ky.sym = y->sym;
        recv->LookupIndex(ky, index, &keyType);
        keyType2 = 0; keyA2 = 0; keyB2 = 0;
        CollKey kx;
        kx.type = x->type;
        kx.value = x->value;
        kx.sym = x->sym;
        recv->LookupIndex(kx, index, &keyType2);
    }
    if (keyType != keyType2 || keyType == 0)
        return keyType2 < keyType;
    if (keyType == 1)
        return *(float*)&keyA < *(float*)&keyA2;
    if (keyType != 2)
        return false;
    const char* s = (const char*)keyB;
    const char* t = (const char*)keyB2;
    for (;;) {
        unsigned char c1 = (unsigned char)*s;
        unsigned char c2 = (unsigned char)*t;
        if (c1 != c2)
            return c1 < c2;
        if (c1 == 0)
            return false;
        ++s; ++t;
    }
}

} // namespace Eapd
} // namespace Audio
} // namespace EA

// ---------------------------------------------------------------------------
// 0x00a57750: the same code as 0x00a67d90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00a57750 {
int FUN_00921340(unsigned int);  // 0x00921340
namespace EA {
namespace Audio {
namespace Eapd {
struct InitAllocator {                            // 0x0c bytes
    void* vftable;                                // +0x00
    void* field4;                                 // +0x04
    void* name;                                   // +0x08
};
class Allocator {                                 // 0x0c bytes
public:
    virtual ~Allocator() {}                       // slot 0 (+0x00)
    virtual void  v04();                          // slot 1 (+0x04)
    virtual void* Alloc(uint32_t n);              // slot 2 (+0x08)
    virtual void  Free(void* p);                  // slot 3 (+0x0c)
    void* mpCoreAllocator;                        // +0x04
    void* mpNamePtr;                              // +0x08
};
class FixedPool {                                 // 0x30 bytes
public:
    Allocator mInitAllocator;                     // +0x00
    Allocator mOverflowAllocator;                 // +0x0c
    uint32_t  mnNodeSize;                         // +0x18
    void*     mpPoolBegin;                        // +0x1c
    void*     mpPoolEnd;                          // +0x20
    void*     mpHead;                             // +0x24
    uint32_t  mnCurrentSize;                      // +0x28
    uint32_t  mnPeakSize;                         // +0x2c

    __declspec(noinline) bool Init(uint32_t nodeSize, int count, InitAllocator* a1, InitAllocator* a2); // 0x00a53210
};
class FixedHashtableAllocator : public FixedPool { // 0x38 bytes
public:
    uint32_t mnBucketCount;                       // +0x30
    void*    mpBucketBuffer;                      // +0x34

    __declspec(noinline) bool Initialize(unsigned n, int a2, int a3);                            // 0x00a57750
};

// @ 0x00a57750
__declspec(noinline) bool FixedHashtableAllocator::Initialize(unsigned n, int a2, int a3)
{
    bool ok = false;
    if (mpBucketBuffer) {
        mInitAllocator.Free(mpBucketBuffer);
        mpBucketBuffer = 0;
    }
    uint32_t buckets = static_cast<uint32_t>(static_cast<float>(n) * 1.3333334f);
    mnBucketCount = buckets;
    if (buckets < 3)
        mnBucketCount = 3;
    else
        mnBucketCount = FUN_00921340(buckets) + 1;
    if (mnBucketCount * 4 == 0x20)
        ok = Init(0x20, n + 1, (InitAllocator*)a2, (InitAllocator*)a3);
    else if (Init(0x20, n, (InitAllocator*)a2, (InitAllocator*)a3)) {
        void* buf = mInitAllocator.Alloc(mnBucketCount * 4);
        mpBucketBuffer = buf;
        ok = (buf != 0);
    }
    return ok;
}
}
}
}
}  // namespace port_00a57750

// ---------------------------------------------------------------------------
// 0x00a57a20: the same code as 0x00a57a20, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00a57a20 {
struct Key {
    int      mnData[2];
    int      mnKind;                // +0x08
    unsigned mnValue;               // +0x0c
};
static inline bool operator==(const Key& a, const Key& b)
{
    if (a.mnKind != b.mnKind)
        return false;
    switch (a.mnKind) {
    case 1:
        return *(const float*)&a.mnValue == *(const float*)&b.mnValue;
    case 2:
        return a.mnValue == b.mnValue;
    }
    return false;
}
static inline unsigned Hash(const Key& k)
{
    switch (k.mnKind) {
    case 1:
        return k.mnValue & 0x7fffffff;
    case 2:
        return k.mnValue;
    }
    return 0;
}
struct Node {
    Key   first;
    int   mnData10[3];
    Node* mpNext;                   // +0x1c
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
// eastl::hashtable
struct ItemTable {
    int      mnHash;
    Node**   mpBucketArray;         // +0x04
    unsigned mnBucketCount;         // +0x08
    unsigned mnElementCount;        // +0x0c
    // The body is here, as in the original template: cl then knows that the search changes nothing.
    __declspec(noinline) Node* DoFindNode(Node* pNode, const Key& k, unsigned) const  // 0x00a579d0
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->first)
                return pNode;
        }
        return 0;
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    Iterator find(const Key& k);
};

// @ 0x00a57a20
Iterator ItemTable::find(const Key& k)
{
    const unsigned c = Hash(k);
    const unsigned n = c % mnBucketCount;
    Node* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray + mnBucketCount);
}
}  // namespace port_00a57a20
