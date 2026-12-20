// src/game/UTFSpore_Win32/_at_00990000.cpp -- migrated from slice(s) s00999110, s00997f50, s00996f10 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00990000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
extern "C" char g_13fa72c[];
extern "C" char g_1446834[];
extern "C" char g_1446838[];
extern "C" char g_1446a8c[];
extern "C" char g_1446a90[];
extern "C" char g_154df28[];

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWinTools/RWTextureFactory.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerScope.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Allocator/StackAllocator.h"
#include <intrin.h>
#include <string.h>
#include <new>
#include "EA/COM/IUnknown32.h"
using EA::COM::IUnknown32;
#include "EA/ResourceMan/KeyFilter.h"
struct DecalCell;
struct DecalCellVector {  // defined in Swarm/SurfaceDecalManager.cpp
    void DoInsertValue(DecalCell**, DecalCell**);  // 0x00a80dd0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
using EA::ResourceMan::KeyFilter;

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void* FUN_011e0744(void* dst, void* src, unsigned n);        // vector<bool>::DoInsertValue
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* __cdecl GetManager(); } }  // 0x8de1a0
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

// ---- items of slice s00996f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_011e0744(void* dst, void* src, unsigned n);        // vector<bool>::DoInsertValue
#define VF(o, off, sig) ((sig)(*(void***)(o))[(off) / 4])
struct FrameSet {
    void* CreateFrame(void* src);                                         // 0x9973e0
    bool HandleLocationChange(int* p, void* a3, wchar_t* name, int flag); // 0x997730
    bool FindFrames(void* root, int id);                                  // 0x9979f0
    bool Bind(int** a1, int id, int* a3);                                 // 0x997bf0
};
struct VecPB {
    char pad[4];
    unsigned* mEnd;     // +4
    unsigned* mCap;     // +8
    __declspec(noinline) void push_back(unsigned* v);
};
extern "C" char g_vtbl_GmeRefCount[];   // 0x013ef094 ??_7GmeRefCount@@6B@
extern "C" char g_vtbl_1446838[];       // 0x01446838 Obj33 primary vtable
extern "C" char g_vtbl_1446834[];       // 0x01446834 Obj33 vtable at +4
struct Obj33 {
    char pad[0x18];
    Obj33* ctor();                                 // 0x997b60
    void clear();                                  // 0x997ba0
    void* ScalarDtor(unsigned flags);              // 0x997cc0
    int  GetSupportedTypes(unsigned* out, unsigned n); // 0x997d40
    bool CanConvert(int a, int id);                // 0x997d80
    int  Release();                                // 0x997d90
    void* ctor2();                                 // 0x997f30
};
// ---- items of slice s00996f10 end

// ---- items of slice s00997f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char g_mutexName_1446a78[];
namespace EA { namespace Thread { void __cdecl ThreadSleep(unsigned int const& pMilliseconds); } }  // 0x921df0
using EA::Thread::ThreadSleep;
struct Misc34 {
    int  AsInterface(int iid);     // 0x998100
    void f98140();                 // 0x998140
    void f98f80(int* p);           // 0x998f80
    void FUN_00998fc0(void* o);          // 0x998fc0
};
struct Key3 { unsigned a, b, c; };
struct KV   { Key3 k; unsigned v; };
struct HNode { KV kv; HNode* next; };            // 0x14
struct HIter { HNode* node; HNode** bucket; };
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
struct KeySet {           // eastl::hashtable<Key, ...> member at SerAutoUpdate+0x2c
    char alloc[4];
    HNode** buckets;
    unsigned bcount;
    unsigned count;
    HashPolicy policy;
    HIter* __thiscall insert(HIter* out, const Key3* k, char flag);   // 0x8dfcd0
    HIter* __thiscall insert(HIter* out, const Key3* k, false_type);  // 0x8dfcd0
    void __thiscall DoFreeNodes(HNode** b, unsigned n);               // 0x93dc70
};
struct Mutex {
    char s[0x20];
    void __thiscall ctor(int a, int b);            // 0x9222a0
    void __thiscall dtor();                        // 0x922130
};
struct PtrVec {
    void** b; void** e; void** c;
    void __thiscall DoInsertValue(void** pos, void** v);   // 0xa80dd0
    void push_back(void* v)
    {
        void** p = e;
        if (p < c) {
            e = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(p, &v);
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
typedef unsigned int uint;
struct HashSetU32 {                 // eastl::hash_set<uint> (nodes of 8 bytes)
  char alloc[4];
  void** mpBucketArray;             // +0x04 (in filter)
  uint  mnBucketCount;
  uint  mnElementCount;
  float mfMaxLoad, mfGrowth;
  uint  mnNextResize;
  void __thiscall DoFreeNodes(void** array, uint count) throw();         // 0x6b6570
  void* __thiscall DoInsertValue(void* out, const uint* v, char flag);   // 0x6758a0
  __forceinline ~HashSetU32() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
  }
};
struct StringTableFilter : KeyFilter {
  HashSetU32 mTypes;   // +0x04
  __forceinline ~StringTableFilter() {}
  StringTableFilter() {
    mTypes.mnBucketCount = 1;
    mTypes.mpBucketArray = (void**)0x154df28;
    mTypes.mnElementCount = 0;
    mTypes.mfMaxLoad = 1.0f;
    mTypes.mfGrowth = 2.0f;
    mTypes.mnNextResize = 0;
  }
};
struct IAlloc { virtual void v0(); virtual void v4(); virtual void v8(); virtual void Free(void* p, uint n); };
struct ListNode { ListNode* next; ListNode* prev; };
struct ListNodeObj : ListNode { IUnknown32* obj; };
struct StringManMgr {
  int mRefCount;      // +4
  void* mpManager;    // +8
  void Open();
};
// ---- items of slice s00999110 end

// @ 0x00997b10
void VecPB::push_back(unsigned* v)
{
    unsigned* p = mEnd;
    if (p < mCap) {
        mEnd = p + 1;
        if (p != 0)
            *p = *v;
        return;
    }
    ((DecalCellVector*)this)->DoInsertValue((DecalCell**)p, (DecalCell**)v);
}

// @ 0x00997b60
Obj33* Obj33::ctor()
{
    *(void* volatile*)((char*)this + 4) = g_vtbl_GmeRefCount;
    *(unsigned*)((char*)this + 8) = 0;
    *(void**)((char*)this + 0) = g_vtbl_1446838;
    *(void**)((char*)this + 4) = g_vtbl_1446834;
    *(unsigned*)((char*)this + 0xc) = 0;
    *(unsigned*)((char*)this + 0x10) = 0;
    *(unsigned*)((char*)this + 0x14) = 0;
    return this;
}

// @ 0x00997ba0
struct Obj33Item { virtual void f0(); virtual void Release(); };
void Obj33::clear()
{
    Obj33Item**& b0 = *(Obj33Item***)((char*)this + 0xc);
    Obj33Item**& e0 = *(Obj33Item***)((char*)this + 0x10);
    for (Obj33Item** p = b0; p != e0; p++) {
        if (*p)
            (*p)->Release();
    }
    Obj33Item** first = b0;
    Obj33Item** last = e0;
    FUN_011e0744(first, last, (unsigned)((char*)e0 - (char*)last));
    e0 = e0 - (last - first);
}

struct HitMaskReq_997b { int a, b, c; };
struct IHitMaskMgr_997b {   // resource manager slots used by Bind
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual char Load(int* key, int* out, int, int, int type, HitMaskReq_997b* req);   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual int FindType(int group, int type);                                         // +0x48
};

// @ 0x00997bf0
bool FrameSet::Bind(int** a1, int id, int* a3)
{
    char* self = (char*)this;
    if (id == 0x3ff) {
        short* hdr = (short*)a1[0];
        if (*hdr == 0x13 && *(int*)(hdr + 2) == (int)0xf074e1c8) {
            IHitMaskMgr_997b* o = (IHitMaskMgr_997b*)EA::ResourceMan::GetManager();
            int r = o->FindType(a3[1], 0x19aef76);
            if (r != 0) {
                HitMaskReq_997b req = *(HitMaskReq_997b*)a3;
                req.b = 0x19aef76;
                int out = 0;
                char ok = o->Load(a3, &out, 0, 0, r, &req);
                if (ok) {
                    *a1[1] = out;
                    unsigned v = (unsigned)out;
                    ((VecPB*)(self + 0xc))->push_back(&v);
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00997cc0
void* Obj33::ScalarDtor(unsigned flags)
{
    *(void**)((char*)this + 0) = (void*)g_1446838;
    *(void**)((char*)this + 4) = (void*)g_1446834;
    clear();
    int p = *(int*)((char*)this + 0xc);
    if (p != 0 && *(int*)(p - 4) != 0)
        operator delete[]((void*)p);
    *(void**)((char*)this + 4) = (void*)g_13ef094;
    *(void**)((char*)this + 0) = (void*)g_13eb938;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00998920
HRange* KeyHT::equal_range(HRange* out, const Key3* k)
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

// @ 0x009989d0
HIter* KeyHT::insert(HIter* out, const KV* v, false_type)
{
    RehashRes rr;
    policy.GetRehash(&rr, bcount, count, 1);
    if (rr.need)
        DoRehash(rr.n);
    unsigned idx = (v->k.a ^ v->k.c) % bcount;
    HNode* n = (HNode*)operator new[](0x14, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (n)
        n->kv = *v;
    n->next = 0;
    HNode* head = buckets[idx];
    for (HNode* p = head; ; p = p->next) {
        if (p == 0) {
            n->next = head;
            buckets[idx] = n;
            break;
        }
        if (v->k.a == p->kv.k.a && v->k.b == p->kv.k.b && v->k.c == p->kv.k.c) {
            n->next = p->next;
            p->next = n;
            break;
        }
    }
    count++;
    out->node = n;
    out->bucket = buckets + idx;
    return out;
}

// @ 0x00998d30
void __cdecl ReloadChangedLayouts(void* iface)
{
    {
        unsigned ms = 100;
        ThreadSleep(ms);
    }
    (iface ? (SerAutoUpdate*)VF(iface, 0xc, void*(__thiscall*)(void*, unsigned))(iface, 0x2fbf2058)
           : (SerAutoUpdate*)0)->ProcessChanges();
}

// @ 0x00998d70
void __cdecl OnResourceChanged(int a, Key3* key, SerAutoUpdate* self)
{    (void)a;
    ((EA::Thread::Mutex*)&self->mMutex)->Lock((*(unsigned int const*)(g_mutexName_1446a78)));
    {
        struct HInsRes { HIter it; bool ok; };
        KeyHT* files = &self->mFiles;
        HNode* endNode = files->buckets[files->bcount];
        HInsRes res;
        HIter* f = files->find(&res.it, key);
        if (f->node != endNode) {
            if (self->mChanged.count == 0) {
                void* o = self->mOwner;
                VF(o, 0x1c, void(__thiscall*)(void*, void*, void*))(o, (void*)ReloadChangedLayouts, self);
            }
            self->mChanged.insert(&res.it, key, false_type());
        }
    }
    ((EA::Thread::Mutex*)&self->mMutex)->Unlock();}

// @ 0x00998df0
SerAutoUpdate* SerAutoUpdate::ctor(void* owner)
{
    *(void**)((char*)this + 0) = (void*)g_13fa72c;
    *(void**)((char*)this + 4) = (void*)g_13ef094;
    _InterlockedExchange((volatile long*)&mRefCount, 0);
    *(void**)((char*)this + 0) = (void*)g_1446a90;
    *(void**)((char*)this + 4) = (void*)g_1446a8c;
    mFiles.policy.maxLoad = 1.0f;
    mFiles.policy.growth = 2.0f;
    mFiles.bcount = 1;
    mFiles.count = 0;
    mFiles.policy.nextResize = 0;
    mFiles.buckets = (HNode**)g_154df28;
    mChanged.policy.maxLoad = 1.0f;
    mChanged.policy.growth = 2.0f;
    mChanged.bcount = 1;
    mChanged.buckets = (HNode**)g_154df28;
    mChanged.count = 0;
    mChanged.policy.nextResize = 0;
    mListeners.b = 0;
    mListeners.e = 0;
    mListeners.c = 0;
    mOwner = owner;
    mMutex.ctor(0, 1);
    void* mgr = EA::ResourceMan::GetManager();
    if (mgr)
        VF(mgr, 0x40, void(__thiscall*)(void*, int, void*, void*, int, int))(mgr, 1, (void*)OnResourceChanged, this, 0, 0);
    return this;
}

// @ 0x00998eb0
void SerAutoUpdate::dtor()
{
    mMutex.dtor();
    void** p = mListeners.b;
    if (p && ((int*)p)[-1])
        operator delete[](p);
    mChanged.DoFreeNodes(mChanged.buckets, mChanged.bcount);
    mChanged.count = 0;
    if (mChanged.bcount > 1)
        operator delete[](mChanged.buckets);
    mFiles.DoFreeNodes(mFiles.buckets, mFiles.bcount);
    mFiles.count = 0;
    if (mFiles.bcount > 1)
        operator delete[](mFiles.buckets);
    *(void**)((char*)this + 0) = (void*)0x13eb938;
    *(void**)((char*)this + 4) = (void*)0x13ef094;
}

// @ 0x00998f80
void Misc34::f98f80(int* p)
{
    char* self = (char*)this;
    *(int*)(self + 0xc) = p[0];
    *(int*)(self + 0x10) = p[1];
    *(int*)(self + 0x14) = p[2];
    (*(void(__thiscall**)(char*))((char*)*(void**)self + 0x14))(self);
}

// @ 0x00999930
void StringManMgr::Open()
{
  ListNode list1;
  list1.next = &list1; list1.prev = &list1;
  StringTableFilter filter;
  VF(mpManager, 0x4c, void(__thiscall*)(void*, ListNode*, int))(mpManager, &list1, -1);
  for (ListNode* n = list1.next; n != &list1; n = n->next) {
    IUnknown32* o = ((ListNodeObj*)n)->obj;
    if (VF(o, 0x18, int(__thiscall*)(void*))(o) == (int)0x8f6ad1c8) {
      uint types[16];
      uint cnt = VF(o, 0x2c, uint(__thiscall*)(void*, uint*, uint))(o, types, 0x10);
      for (uint i = 0; i < cnt; i++) {
        uint v = types[i];
        char flag = 0;
        char out[8];
        filter.mTypes.DoInsertValue(out, &v, flag);
      }
    }
  }
  struct { ListNode head; IAlloc* alloc; uint count; } list2;
  list2.head.next = &list2.head; list2.head.prev = &list2.head;
  list2.alloc = (IAlloc*)EA::Trace::GetDefaultAllocatorX();
  list2.count = 0;
  VF(mpManager, 0x5c, void(__thiscall*)(void*, ListNode*, int))(mpManager, &list2.head, 0);
  for (ListNode* w = list2.head.next; w != &list2.head; w = w->next) { }
  for (ListNode* n = list2.head.next; n != &list2.head; ) {
    ListNode* nx = n->next;
    list2.alloc->Free(n, 0xc);
    n = nx;
  }
  for (ListNode* n = list1.next; n != &list1; ) {
    ListNode* nx = n->next;
    operator delete[](n);
    n = nx;
  }
}

// ---- items of slice s0099bf80 / s0099cf50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
extern "C" void operator_delete(void*);  // 0x00f47380
extern "C" __declspec(dllimport) double modf(double, double*);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double acos(double);
extern "C" double sin(double);
#pragma intrinsic(acos, sin)
extern const float g_eps;    // 0x013ebca0  0.0001f
extern const float g_one;    // 0x01485720  1.0f
extern const float g_zero;   // 0x01485378  0.0f
extern const float g_two;    // 0x01470f1c  2.0f
extern const float g_negone; // 0x013eb1bc

struct Vec4 { float x, y, z, w; Vec4* Normalize(float* out); };
struct RefObj {
  virtual ~RefObj();
  volatile long mRefCount;     // +0x04
  long Release() {
    long n = _InterlockedDecrement(&mRefCount);
    if (n == 0) {
      _InterlockedExchange(&mRefCount, 1);
      delete this;
    }
    return n;
  }
};
struct RefNode {
  RefNode* mpLeft;   // +0x00
  RefNode* mpRight;  // +0x04
  char     pad[0x0c];
  RefObj*  mpRef;    // +0x14
};
struct ListHead { void f(RefNode* node); };
struct S99c470 {
  uint mCount;   // +0x00
  uint Find(uint key);
};
extern bool (*g_chanTable[])(int);   // 0x01550bd8
extern "C" int FUN_009b2340(void* buf, int mask, void* p4, void* rec, void* param, int zero);
extern "C" void MirrorSagittalContextTarget(void* src, void* out16);
struct S99c7b0Rec { char pad0[0x88]; uint8_t mFlags; char pad1[0x03]; uint8_t mKey[0x10]; uint32_t mCtx; int mCtx2; };
struct S99c7b0 {
  int*  mpOwner;         // +0x00 (array of record pointers at +0x148)
  void* mpP4;            // +0x04
  char  pad0[0x908];
  S99c7b0Rec* mpRec;     // +0x910
  char  mBuf[0x3fc];     // +0x914
  int   mResult;         // +0xd10
  int   mOther;          // +0xd14
  uint8_t mMatch;        // +0xd18
};
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct S99c910Ctx {
  int*   mpCounts;     // +0x00
  uint8_t* mpOut;      // +0x04
  int*   mpRemaining;  // +0x08
  uint8_t* mpTable;    // +0x0c
  int    mStride;      // +0x10
  int*   mpOutCount;   // +0x14
};
struct AddRefHelper { void addref(); };
struct ReleaseHelper { void release(); };
struct IntrusivePtr_s0099cab0 { void* mpPtr; IntrusivePtr_s0099cab0* assign(void* p); };
struct FILE_;
struct FileStream_s0099cf50 {
    unsigned int unk0;                 // +0
    FILE_*   fp;                       // +4
    uint8_t  unk8;                     // +8

    void  __thiscall Seek(long offset, int origin);
    long  __thiscall Tell();
    unsigned int  __thiscall Read(void* dst, unsigned int count);
    unsigned int  __thiscall Write(const void* src, unsigned int count);
    long  __thiscall Size();
};
extern "C" __declspec(dllimport) int __cdecl fseek(FILE_*, long, int);
extern "C" __declspec(dllimport) long __cdecl ftell(FILE_*);
extern "C" __declspec(dllimport) unsigned int __cdecl fread(void*, unsigned int, unsigned int, FILE_*);
extern "C" __declspec(dllimport) unsigned int __cdecl fwrite(const void*, unsigned int, unsigned int, FILE_*);
extern "C" int __cdecl FUN_0099c600(unsigned int, unsigned int);
extern "C" void __cdecl FUN_0099c990(void*, void*, void*, void*);
#define F9(o, off)  (*(unsigned int*)((uint8_t*)(o) + (off)))
#define B9(o, off)  (*(uint8_t*)((uint8_t*)(o) + (off)))
// ---- items of slice s0099bf80 / s0099cf50 end

// @ 0x0099bf80
void ListHead::f(RefNode* node) {
  while (node != 0) {
    f(node->mpLeft);
    RefNode* next = node->mpRight;
    if (node->mpRef != 0)
      node->mpRef->Release();
    operator_delete(node);
    node = next;
  }
}

// @ 0x0099bfe0
double FUN_0099bfe0(float f) {
  double ip;
  double r = modf((double)f, &ip);
  if (!(f >= g_zero)) r = 1.0 - r;
  return r;
}

// @ 0x0099c020
Vec4* Vec4::Normalize(float* out) {
  float len = (float)sqrt(x * x + y * y + z * z + w * w);
  if (out != 0) *out = len;
  if (len != 0.0f) {
    float inv = 1.0f / len;
    x *= inv; y *= inv; z = inv * z; w = inv * w;
  }
  return this;
}

// @ 0x0099c470
uint S99c470::Find(uint key) {
  uint i = 0;
  if (mCount > 0) {
    char* p = (char*)this + 4;
    do {
      if (*(uint*)p == key) return i;
      ++i;
      p += 0x14;
    } while (i < mCount);
  }
  return 0xffffffff;
}

// @ 0x0099c600
int FUN_0099c600(unsigned __int64 x) {
  int r = 0;
  if (x & 0xffffffff00000000ui64) { r = 0x20; x >>= 32; }
  uint lo = (uint)x;
  int c = 0;
  if (lo & 0xffff0000) { c = 0x10; lo >>= 0x10; }
  if (lo & 0xff00) { c += 8; lo >>= 8; }
  if (lo & 0xf0) { c += 4; lo >>= 4; }
  if (lo & 0xc) { c += 2; lo >>= 2; }
  return ((lo & 2) ? c + 1 : c) + r;
}

// @ 0x0099c670
uint FUN_0099c670(int a, int b, uint c) {
  switch (*(unsigned short*)(a + 0xac) & 0x32) {
    case 2:
      if (g_zero < *(float*)(b + 0x10c)) return 1;
      return 0;
    case 0x10:
      if (*(float*)(b + 0x10c) <= 0.0f) return 1;
      break;
    case 0x12:
      return (c == 0);
    case 0x20:
      break;
    case 0x21:
      return 1;
    default:
      return c;
  }
  return 0;
}

// @ 0x0099c710
bool FUN_0099c710(int self, uint mask, uint want) {
  uint bits = ~*(uint*)(self + 0x354) & mask;
  *(uint*)(self + 0x354) |= bits;
  while (bits != 0) {
    uint low = (uint)(-(int)bits) & bits;
    int idx = 0;
    uint v = low;
    if (low & 0xffff0000) { idx = 0x10; v >>= 0x10; }
    if (v & 0xff00) { idx += 8; v >>= 8; }
    if (v & 0xf0) { idx += 4; v >>= 4; }
    if (v & 0xc) { idx += 2; v >>= 2; }
    if (v & 2) ++idx;
    if (g_chanTable[idx](self))
      *(uint*)(self + 0x350) |= low;
    bits ^= low;
  }
  return (*(uint*)(self + 0x350) & mask) == want;
}

// @ 0x0099c7b0
static void __stdcall InitChannel99(S99c7b0* self, int index, void* param) {
  S99c7b0Rec** tab = *(S99c7b0Rec***)((char*)self->mpOwner + 0x148);
  self->mpRec = tab[index];
  self->mResult = 0;
  self->mMatch = 0;
  self->mOther = -1;
  S99c7b0Rec* rec = self->mpRec;
  if ((rec->mFlags & 1) != 0) {
    uint32_t c = rec->mCtx & 0x100003;
    if (c <= 0x100002) {
      if ((c - 2 > 0xffffd) || c == 3) {
        self->mResult = FUN_009b2340(self->mBuf, 0xff, self->mpP4, &rec->mCtx, param, 0);
        uint32_t local[4];
        local[0] = 0; local[1] = 0; local[2] = 0; local[3] = 0;
        MirrorSagittalContextTarget(&self->mpRec->mCtx, local);
        self->mMatch = (memcmp(local, self->mpRec->mKey, 16) == 0);
      }
    } else if (c == 0x100003) {
      self->mOther = rec->mCtx2;
    }
  }
}
void KeepInitChannel99(S99c7b0* self, int index, void* param) { InitChannel99(self, index, param); }

// @ 0x0099c910
static void __stdcall FUN_0099c910(S99c910Ctx* ctx, uint8_t* p, uint8_t last) {
  uint8_t b = *p;
  if (b != 0xff) {
    do {
      ctx->mpCounts[b] = ctx->mpCounts[b] - 1;
      if (ctx->mpCounts[b] == 0) {
        ctx->mpOut[*ctx->mpOutCount] = b;
        *ctx->mpOutCount = *ctx->mpOutCount + 1;
      }
      *ctx->mpRemaining = *ctx->mpRemaining - 1;
      b = *++p;
    } while (b != 0xff);
    ctx->mpTable[last * ctx->mStride] = 0xff;
  }
}
void KeepFUN_0099c910(S99c910Ctx* ctx, uint8_t* p, uint8_t last) { FUN_0099c910(ctx, p, last); }

// @ 0x0099c990
int FUN_0099c990(char* arr, uint count, uint type, int key) {
  uint i = 0;
  if (count > 0) {
    int* p = (int*)(arr + 4);
    do {
      if (((p[-1] & 0xf) == (int)type) && (*p != 0) && (*p == key || key == -1))
        return (int)(arr + i * 0x20);
      ++i;
      p += 8;
    } while (i < count);
  }
  return 0;
}

// @ 0x0099cab0
IntrusivePtr_s0099cab0* IntrusivePtr_s0099cab0::assign(void* p) {
  void* old = mpPtr;
  if (p != old) {
    if (p != 0) ((AddRefHelper*)p)->addref();
    mpPtr = p;
    if (old != 0) ((ReleaseHelper*)old)->release();
  }
  return this;
}

// @ 0x0099cf70
void __thiscall FileStream_s0099cf50::Seek(long offset, int origin) {
  if (fp != 0) {
    fseek(fp, offset, origin);
  }
}

// @ 0x0099cf90
long __thiscall FileStream_s0099cf50::Tell() {
  if (fp != 0) {
    return ftell(fp);
  }
  return -1;
}

// @ 0x0099cfb0
unsigned int __thiscall FileStream_s0099cf50::Read(void* dst, unsigned int count) {
  if (fp != 0) {
    return fread(dst, 1, count, fp);
  }
  return (unsigned int)-1;
}

// @ 0x0099cfe0
unsigned int __thiscall FileStream_s0099cf50::Write(const void* src, unsigned int count) {
  if (fp != 0) {
    return fwrite(src, 1, count, fp);
  }
  return (unsigned int)-1;
}

// @ 0x0099d010
long __thiscall FileStream_s0099cf50::Size() {
  if (fp != 0) {
    long saved = ftell(fp);
    fseek(fp, 0, 2);
    long end = ftell(fp);
    fseek(fp, saved, 0);
    return end;
  }
  return -1;
}

// @ 0x0099d0b0
extern "C" int __cdecl FUN_0099d0b0(unsigned int* owner, unsigned int* keys, unsigned int count, unsigned int* out)
{
  if (owner == 0 || keys == 0 || count == 0)
    return -1;

  unsigned int accLo = 0xffffffff;
  unsigned int accHi = 0xffffffff;
  unsigned int anyFlag = 0;
  unsigned int i = 0;

  while (i < count) {
    unsigned int keyLo = keys[i * 2];
    unsigned int keyHi = keys[i * 2 + 1];
    unsigned int orLo = 0;
    unsigned int orHi = 0;

    unsigned int n = (F9(owner, 0x20) - F9(owner, 0x1c)) >> 4;
    if (n != 0) {
      uint8_t* p = *(uint8_t**)((uint8_t*)owner + 0x1c);
      do {
        if (B9(p, 0xb) != 0)
          anyFlag = 1;
        if ((unsigned int)B9(p, 0xc) == keyLo && (unsigned int)B9(p, 0xb) == keyHi) {
          orLo |= F9(p, 0);
          orHi |= F9(p, 4);
        }
        p += 0x10;
      } while (--n != 0);
    }

    accLo &= orLo;
    accHi &= orHi;

    if (accLo == 0 && accHi == 0) {
      if (out != 0) {
        out[0] = 0;
        out[1] = 0;
      }
      return (int)anyFlag - 3;
    }
    i++;
  }

  if (out != 0) {
    out[0] = accLo;
    out[1] = accHi;
  }
  return FUN_0099c600(-accLo & accLo, -(accHi + (accLo != 0)) & accHi);
}

// @ 0x0099d1f0
struct DeformSlot_s0099d1f0 {
    unsigned int id;          // +0x00
    unsigned int pad04;       // +0x04
    unsigned int counter;     // +0x08
    unsigned int pad0c;       // +0x0c
    unsigned int begin;       // +0x10
    unsigned int end;         // +0x14
    unsigned int pad18;       // +0x18
    unsigned int pad1c;       // +0x1c
    unsigned int pad20;       // +0x20
    unsigned int pad24;       // +0x24
};

struct DeformWalk_s0099d1f0 {
    void __thiscall Walk(unsigned int index);
};

void __thiscall DeformWalk_s0099d1f0::Walk(unsigned int index)
{
    uint8_t* self = (uint8_t*)this;
    DeformSlot_s0099d1f0* slots = (DeformSlot_s0099d1f0*)(self + 0x21c);
    DeformSlot_s0099d1f0* cur = slots + index;

    int count = (int)((int)cur->end - (int)cur->begin) >> 2;
    unsigned int i = 0;
    do {
        int id;
        if (count == 0) {
            id = -1;
        } else {
            id = *(int*)(cur->begin + i * 4);
        }

        int s = (int)index - 1;
        if (s >= 0) {
            DeformSlot_s0099d1f0* q = slots + s;
            do {
                if ((int)q->id == id) {
                    id = -1;
                    break;
                }
                --s;
                --q;
            } while (s >= 0);
        }
        cur->id = (unsigned int)id;

        if (index == F9(self, 0xc18) - 1) {
            if (F9(self, 0xc18) != 0) {
                unsigned int c = 0;
                DeformSlot_s0099d1f0* p = slots;
                do {
                    if ((int)p->id == -1) {
                        /* skip */
                    } else {
                        p->counter = p->counter + 1;
                    }
                    ++c;
                    ++p;
                } while (c < F9(self, 0xc18));
            }
        } else {
            Walk(index + 1);
        }
        ++i;
    } while (i < (unsigned int)count);
}
