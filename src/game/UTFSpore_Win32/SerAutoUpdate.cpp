// src/game/UTFSpore_Win32/SerAutoUpdate.cpp -- split out of _at_00990000.cpp. File name from evidence: dev build: SerAutoUpdate is in UTFSpore_Win32/SerAutoUpdate.obj (12 of 12 methods).
// Object file: UTFSpore_Win32/_at_00990000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
extern "C" char g_1446834[];
extern "C" char g_1446838[];

#include "game/types.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWinTools/RWTextureFactory.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerScope.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/StackAllocator.h"
#include <intrin.h>
#include <string.h>
#include <new>
#include "EA/ResourceMan/DatabasePackedFile_v2.h"
typedef EA::ResourceMan::DatabasePackedFile_v2::Mutex Mutex;

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void  FUN_00f47380(void* p);                                 // operator delete
extern "C" void* FUN_008de1a0(void);   // 0x8de1a0
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

// ---- items of slice s00996f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00f47380(void* p);                                 // operator delete
#define VF(o, off, sig) ((sig)(*(void***)(o))[(off) / 4])
extern "C" void* FUN_008de1a0(void);   // 0x8de1a0
// ---- items of slice s00996f10 end

// ---- items of slice s00997f50 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern "C" const char g_mutexName_1446a78[];
struct Key3 { unsigned a, b, c; };
struct KV   { Key3 k; unsigned v; };
struct HNode { KV kv; HNode* next; };            // 0x14
struct HIter { HNode* node; HNode** bucket; HIter() {} HIter(HNode* n, HNode** b) : node(n), bucket(b) {} HIter(const HIter& o) : node(o.node), bucket(o.bucket) {} };
struct false_type {};   // eastl::false_type (has_unique_keys_type of a multi-hashtable), passed by value as 1 byte
struct HRange { HNode* first; HNode** fb; HNode* last; HNode** lb; };
struct RehashRes { char need; unsigned n; };
struct HashPolicy {
    float maxLoad, growth; unsigned nextResize;
    void __thiscall GetRehash(RehashRes* out, unsigned bcount, unsigned ecount, int n);  // 0x921440
};
struct KeyHT {            // eastl::hashtable<Key, pair<Key,int>> (multi); member at SerAutoUpdate+0xc
    char alloc[4];
    HNode** buckets;      // +4
    unsigned bcount;      // +8
    unsigned count;       // +0xc
    HashPolicy policy;    // +0x10
    HRange* equal_range(HRange* out, const Key3* k);       // 0x998920
    HIter* insert(HIter* out, const KV* v, false_type);    // 0x9989d0 DoInsertValue(value, false_type)
    void __thiscall DoRehash(unsigned n);                  // 0x998870
    HIter* __thiscall find(HIter* out, const Key3* k);     // 0x833840
    void __thiscall erase(HIter* out, HIter pos);          // 0xb4f930
    void __thiscall DoFreeNodes(HNode** b, unsigned n);    // 0x7611f0
};
struct SetNode { Key3 mValue; SetNode* mpNext; };   // 0x10
struct SetIter {          // eastl::hashtable_iterator<Key, ...>
    SetNode* mpNode; SetNode** mpBucket;
    SetIter(SetNode** b) : mpNode(*b), mpBucket(b) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct SetConstIter {     // the matching const_iterator, made from an iterator
    SetNode* mpNode; SetNode** mpBucket;
    SetConstIter(const SetIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct KeySet {           // eastl::hashtable<Key, ...> member at SerAutoUpdate+0x2c
    char alloc[4];
    HNode** buckets;
    unsigned bcount;
    unsigned count;
    HashPolicy policy;
    HIter* __thiscall insert(HIter* out, const Key3* k, char flag);   // 0x8dfcd0
    HIter* __thiscall insert(HIter* out, const Key3* k, false_type);  // 0x8dfcd0
    void __thiscall DoFreeNodes(HNode** b, unsigned n);               // 0x93dc70
    SetIter begin()
    {
        SetIter i((SetNode**)buckets);
        if (i.mpNode == 0)
            i.increment_bucket();
        return i;
    }
    SetIter end() { return SetIter((SetNode**)buckets + bcount); }
    void clear()
    {
        DoFreeNodes(buckets, bcount);
        count = 0;
    }
};
struct PtrVec {
    void** b; void** e; void** c;
    void __thiscall DoInsertValue(void** pos, void** v);   // 0xa80dd0
    void** begin() { return b; }
    void** end() { return e; }
    bool empty() const { return b == e; }
    void erase(void** first, void** last)
    {
        memcpy(first, last, (int)((char*)e - (char*)last));
        e = e - (last - first);
    }
    void clear() { erase(b, e); }
    void push_back(void* const& v)
    {
        void** p = e;
        if (p < c) {
            e = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(p, (void**)&v);
        }
    }
};
struct SerAutoUpdate {
    void*  vt0;            // +0
    void*  vt4;            // +4
    long   mRefCount;      // +8
    KeyHT  mFiles;         // +0xc
    char   pad0[0x2c - 0x0c - sizeof(KeyHT)];
    KeySet mChanged;       // +0x2c
    char   pad1[0x4c - 0x2c - sizeof(KeySet)];
    PtrVec mListeners;     // +0x4c
    char   pad2[0x60 - 0x4c - sizeof(PtrVec)];
    void*  mOwner;         // +0x60
    char   pad3[4];
    Mutex  mMutex;         // +0x68

    SerAutoUpdate* ctor(void* owner);                       // 0x998df0
    void dtor();                                            // 0x998eb0
    void RemoveEntry(Key3* k, int value);                   // 0x998ac0
    void AddEntry(Key3* k, int value);                      // 0x998b60
    void ProcessChanges();                                  // 0x998bd0
};
// ---- items of slice s00997f50 end

// ---- items of slice s00999110 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
// ---- items of slice s00999110 end

// @ 0x00998ac0
void SerAutoUpdate::RemoveEntry(Key3* k, int value)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(g_mutexName_1446a78)));
    HNode* n;
    HNode** bk;
    HNode* end;
    {
        HRange r;
        mFiles.equal_range(&r, k);
        n = r.first;
        bk = r.fb;
        end = r.last;
    }
    while (n != end) {
        if (n->kv.v == (unsigned)value) {
            HIter pos(n, bk);
            HIter res;
            mFiles.erase(&res, pos);
            break;
        }
        n = n->next;
        while (n == 0) {
            n = *++bk;
        }
    }
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
}

// @ 0x00998b60
void SerAutoUpdate::AddEntry(Key3* k, int value)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(g_mutexName_1446a78)));
    KV kv;
    kv.k = *k;
    kv.v = (unsigned)value;
    HIter out;
    mFiles.insert(&out, &kv, false_type());
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
}

// The body of the lookup is here as well (it is defined in _at_00990000.cpp): with it in view cl knows that it keeps none of the addresses it gets.
__declspec(noinline) inline HRange* KeyHT::equal_range(HRange* out, const Key3* k)  // 0x00998920
{
    unsigned a = k->a;
    unsigned c = k->c;
    HNode** bk = buckets + (a ^ c) % bcount;
    HNode* p = *bk;
    for (;;) {
        if (p == 0) {
            HNode** e = buckets + bcount;
            HNode* en = *e;
            out->first = en; out->fb = e; out->last = en; out->lb = e;
            return out;
        }
        if (a == p->kv.k.a && k->b == p->kv.k.b && c == p->kv.k.c)
            break;
        p = p->next;
    }
    HNode* q = p->next;
    if (q != 0) {
        while (a == q->kv.k.a && k->b == q->kv.k.b) {
            if (c != q->kv.k.c)
                break;
            q = q->next;
            if (q == 0)
                break;
        }
    }
    HNode** qb = bk;
    if (q == 0) {
        qb = bk + 1;
        while (*qb == 0)
            qb++;
        q = *qb;
    }
    out->fb = bk;
    out->first = p;
    out->last = q;
    out->lb = qb;
    return out;
}

// @ 0x00998bd0
void SerAutoUpdate::ProcessChanges()
{
    mListeners.clear();

    if (mChanged.count != 0) {
        ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(g_mutexName_1446a78)));
        for (SetConstIter itEnd = mChanged.end(), it = mChanged.begin(); it.mpNode != itEnd.mpNode; it.increment()) {
            HRange r;
            mFiles.equal_range(&r, &it.mpNode->mValue);
            if (r.first != r.last) {
                HNode* m = r.first;
                HNode** mb = r.fb;
                do {
                    mListeners.push_back((void* const&)m->kv.v);
                    m = m->next;
                    while (m == 0)
                        m = *++mb;
                } while (m != r.last);
            }
        }
        mChanged.clear();
        ((EA::Thread::Mutex*)&mMutex)->Unlock();
    }
    if (!mListeners.empty()) {
        for (void **p = mListeners.begin(), **q = mListeners.end(); p != q; ++p) {
            void* o = *p;
            VF(o, 0, void(__thiscall*)(void*))(o);
        }
    }
}
