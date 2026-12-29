// src/game/UTFSpore_Win32/_at_00990000.cpp -- migrated from slice(s) s00999110, s00997f50, s00996f10 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00990000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1446a8c[];
extern "C" char g_1446a90[];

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
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern const float g_zero;
extern "C" void* kWinProcBaseVtbl[];
namespace nSPCreatureAnim { void MirrorSagittalContextTarget(unsigned int *, unsigned int *); }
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
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* __cdecl GetManager(); } }  // 0x8de1a0
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

// ---- items of slice s00996f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
    void Append(void* o);          // 0x998fc0
};
struct Key3 { unsigned a, b, c; };
struct KV   { Key3 k; unsigned v; };
struct HNode { KV kv; HNode* next; };            // 0x14
struct HIter { HNode* node; HNode** bucket; };
struct false_type {};   // eastl::false_type (has_unique_keys_type of a multi-hashtable), passed by value as 1 byte
struct HRange { HNode* first; HNode** fb; HNode* last; HNode** lb; };
struct RehashRes { char need; unsigned n; };
struct PoolRehashPolicy {
    float maxLoad, growth; unsigned nextResize;
    void __thiscall GetRehashRequired(unsigned char *out, int bcount, int ecount, int n);  // 0x921440
};
struct HInsert_s009989d0 { int node; int bucket; HInsert_s009989d0(int n, int b) : node(n), bucket(b) {} };
struct KeyHT {            // eastl::hashtable<Key, pair<Key,int>> (multi); member at SerAutoUpdate+0xc
    char alloc[4];
    HNode** buckets;      // +4
    unsigned bcount;      // +8
    unsigned count;       // +0xc
    PoolRehashPolicy policy;    // +0x10
    HRange* equal_range(HRange* out, const Key3* k);       // 0x998920
    struct HInsert_s009989d0 insert(const KV* v, false_type);    // 0x9989d0 DoInsertValue(value, false_type)
    void __thiscall DoRehash(unsigned n);                  // 0x998870
    HIter* __thiscall find(HIter* out, const Key3* k);     // 0x833840
    void __thiscall erase(HIter* out, HIter pos);          // 0xb4f930
    void __thiscall DoFreeNodes(HNode** b, unsigned n);    // 0x7611f0
};
struct HashTable { void __thiscall vecRelease(void* buckets, unsigned int n); };   // 0x93dc70, frees every node
struct KeySet {           // eastl::hashtable<Key, ...> member at SerAutoUpdate+0x2c
    char alloc[4];
    HNode** buckets;
    unsigned bcount;
    unsigned count;
    PoolRehashPolicy policy;
    HIter* __thiscall insert(HIter* out, const Key3* k, char flag);   // 0x8dfcd0
    HIter* __thiscall insert(HIter* out, const Key3* k, false_type);  // 0x8dfcd0
    void DoFreeNodes(HNode** b, unsigned n);                          // 0x93dc70
};
__forceinline void KeySet::DoFreeNodes(HNode** b, unsigned n) { ((HashTable*)this)->vecRelease(b, n); }
struct Mutex {
    char s[0x20];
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
struct HashInsertResult;
struct UIntHashTable {
  HashInsertResult* DoInsertValue(HashInsertResult* pResult, const unsigned int* pKey, bool);   // 0x6758a0
};
#include "EA/Allocator/ICoreAllocator.h"
struct HashSetU32 {                 // eastl::hash_set<uint> (nodes of 8 bytes)
  char mBase[4];
  void** mpBucketArray;             // +0x04
  uint  mnBucketCount;
  uint  mnElementCount;
  float mfMaxLoad, mfGrowth;
  uint  mnNextResize;
  eastl::allocator mAllocator;
  struct UniqueKeys { bool mValue; };
  void __thiscall DoFreeNodes(void** array, uint count) throw();         // 0x6b6570
  __forceinline HashSetU32() : mfMaxLoad(1.0f), mfGrowth(2.0f) { reset(); }
  __forceinline void reset() {
    mnBucketCount = 1;
    mpBucketArray = &eastl::gpEmptyBucketArray[0];
    mnElementCount = 0;
    mnNextResize = 0;
  }
  __forceinline void insert(const uint value) {
    uint result[3];
    UniqueKeys unique = UniqueKeys();
    ((UIntHashTable*)this)->DoInsertValue((HashInsertResult*)result, &value, unique.mValue);
  }
  __forceinline ~HashSetU32() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
  }
};
struct StringTableFilter : KeyFilter {
  HashSetU32 mTypes;   // +0x04
  __forceinline ~StringTableFilter() {}
};
struct FactoryList : eastl::list<EA::ResourceMan::Factory*, eastl::allocator> {
  __forceinline FactoryList() {
    memset(&mNode, 0, sizeof(mNode));
    mNode.mpNext = &mNode;
    mNode.mpPrev = &mNode;
  }
  __forceinline ~FactoryList() {
    eastl::ListNodeBase* node = mNode.mpNext;
    while (node != &mNode) {
      eastl::ListNodeBase* const old = node;
      node = node->mpNext;
      operator delete[](old);
    }
  }
};
struct DatabaseList : eastl::list<EA::ResourceMan::Database*, EA::Allocator::EASTLCoreAllocator> {
  __forceinline DatabaseList(EA::Allocator::ICoreAllocator* allocator) {
    memset(&mNode, 0, sizeof(mNode));
    mAllocator.mpCoreAllocator = allocator;
    mAllocator.mnFlags = 0;
    mNode.mpNext = &mNode;
    mNode.mpPrev = &mNode;
  }
  __forceinline uint size() const {
    uint count = 0;
    for (const eastl::ListNodeBase* node = mNode.mpNext; node != &mNode; node = node->mpNext) ++count;
    return count;
  }
  __forceinline ~DatabaseList() {
    eastl::ListNodeBase* node = mNode.mpNext;
    while (node != &mNode) {
      eastl::ListNodeBase* const old = node;
      node = node->mpNext;
      mAllocator.mpCoreAllocator->Free(old, sizeof(eastl::ListNode<EA::ResourceMan::Database*>));
    }
  }
};
struct StringManMgr {
  void** mpVtbl;
  int mRefCount;                          // +4
  EA::ResourceMan::Manager* mpManager;    // +8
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
    *(void* volatile*)((char*)this + 4) = ((char*)kRefCountBaseVtbl);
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
    memcpy(first, (const void*)(last), (unsigned)((char*)e0 - (char*)last));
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
    *(void**)((char*)this + 0) = (void*)g_vtbl_1446838;
    *(void**)((char*)this + 4) = (void*)g_vtbl_1446834;
    clear();
    int p = *(int*)((char*)this + 0xc);
    if (p != 0 && *(int*)(p - 4) != 0)
        operator delete[]((void*)p);
    *(void**)((char*)this + 4) = (void*)((char*)kRefCountBaseVtbl);
    *(void**)((char*)this + 0) = (void*)vtbl_cEditorResource;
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
HInsert_s009989d0 KeyHT::insert(const KV* v, false_type)
{
    int v_l8[2];
    int t1005;
    int t1013;
    int t1014;
    int t1020;
    unsigned int t1023;
    int t1024;
    int t1025;
    int t16;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1040;
    int t1045;
    int il2c_f1;
    int a8 = (int)v;
    t1005 = (int)((int)(this));
    ((PoolRehashPolicy*)(t1005 + 16))->GetRehashRequired((unsigned char*)v_l8, *(int*)((char*)t1005 + 8), *(int*)((char*)t1005 + 12), 1);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1013 = (int)((*(int*)&v_l8[1]));
        t1014 = (int)(t1005);
        ((KeyHT*)t1014)->DoRehash(t1013);
    }
    t1020 = v->k.a ^ v->k.c;
    ((unsigned int)(t1020) / (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1023 = (unsigned int)((unsigned int)(t1020) % (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1024 = (int)((int)(t1023));
    t1025 = (int)operator new[](20, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    if (t1025 != (int)0) {
        *(int*)((char*)(t1025)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1025) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1025) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
        *(int*)((char*)(t1025) + 12) = (int)(((int)(*(int*)((char*)((int)(a8)) + 12))));
    }
    *(int*)((char*)(t1025) + 16) = (int)((int)0);
    t16 = (int)(t1024 * (int)4);
    t1033 = (int)(t16);
    t1034 = (int)(*(int*)((char*)(t1033) + ((int)(*(int*)((char*)(t1005) + 4)))));
    t1035 = (int)(*(int*)((char*)(t1033) + ((int)(*(int*)((char*)(t1005) + 4)))));
    il2c_f1 = 0;
    if (t1035 != (int)0) {
        do {
            t1036 = (int)(*(int*)((char*)((int)(a8))));
            if (t1036 == (int)*(int*)((char*)(t1035)) && (t1037 = (int)(*(int*)((char*)((int)(a8)) + 4)), (t1037 == (int)*(int*)((char*)(t1035) + 4) && (t1038 = (int)(*(int*)((char*)((int)(a8)) + 8)), t1038 == (int)*(int*)((char*)(t1035) + 8))))) {
                il2c_f1 = 1;
                break;
            }
            t1035 = (int)(*(int*)((char*)(t1035) + 16));
        } while (t1035 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1025) + 16) = (int)(t1034);
        *(int*)((char*)(t1033) + ((int)(*(int*)((char*)(t1005) + 4)))) = (int)(t1025);
    } else {
        t1040 = (int)(*(int*)((char*)(t1035) + 16));
        *(int*)((char*)(t1025) + 16) = (int)(t1040);
        *(int*)((char*)(t1035) + 16) = (int)(t1025);
    }
    *(int*)((char*)(t1005) + 12) += (int)1;
    t1045 = (int)(((int)(*(int*)((char*)(t1005) + 4))) + t1033);
    return HInsert_s009989d0(t1025, t1045);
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
struct Key3;
struct SerAutoUpdate;
void OnResourceChanged(int, Key3 *, SerAutoUpdate *);
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); } }
namespace EA { namespace Thread { struct MutexParameters; } }
namespace EA { namespace Thread { struct Mutex_s0092_15c0 { Mutex_s0092_15c0(EA::Thread::MutexParameters const *, bool); }; } }

struct R_s00998df0 {
    static unsigned char g_013ef094[];
};
struct il2c_vc0_s00998df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int, int, int, int);
};
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_01446a8c[];
extern "C" unsigned char g_01446a90[];
extern "C" unsigned char g_0154df28[];
// @ 0x00998df0
SerAutoUpdate* SerAutoUpdate::ctor(void* owner)
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_013fa72c;
    int* hs_p1 = (int*)((char*)t1002 + 4);
    *hs_p1 = (int)((int)R_s00998df0::g_013ef094);
    _InterlockedExchange((long volatile*)((t1002 + 8)), (long)(0));
    float t1007 = 1.0f;
    float t1008 = 2.0f;
    *(int*)t1002 = (int)g_01446a90;
    *(int*)((char*)t1002 + 4) = (int)g_01446a8c;
    char* il2c_mp1 = (char*)t1002 + 16;
    *(float*)(il2c_mp1 + 12) = t1007;
    *(float*)(il2c_mp1 + 16) = t1008;
    *(int*)(il2c_mp1 + 4) = 1;
    *(int*)(il2c_mp1 + 8) = 0;
    *(int*)(il2c_mp1 + 20) = 0;
    *(int*)il2c_mp1 = (int)g_0154df28;
    char* il2c_mp2 = (char*)t1002 + 48;
    *(float*)(il2c_mp2 + 12) = t1007;
    *(float*)(il2c_mp2 + 16) = t1008;
    *(int*)(il2c_mp2 + 4) = 1;
    *(int*)il2c_mp2 = (int)g_0154df28;
    *(int*)(il2c_mp2 + 8) = 0;
    *(int*)(il2c_mp2 + 20) = 0;
    char* il2c_mp3 = (char*)t1002 + 76;
    *(int*)il2c_mp3 = 0;
    *(int*)(il2c_mp3 + 4) = 0;
    *(int*)(il2c_mp3 + 8) = 0;
    *(int*)((char*)t1002 + 96) = (int)owner;
    ((EA::Thread::Mutex_s0092_15c0*)(t1002 + 104))->EA::Thread::Mutex_s0092_15c0::Mutex_s0092_15c0((EA::Thread::MutexParameters const *)0, true);
    int t1016 = (int)EA::ResourceMan::GetManager();
    if (t1016 != 0) {
        ((il2c_vc0_s00998df0*)t1016)->s16(1, (int)((int)&OnResourceChanged), t1002, 0, 0);
    }
    return (SerAutoUpdate*)t1002;
}

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
struct C_007611f0_s00998eb0 { int FUN_007611f0(unsigned int, unsigned int); };
struct il2c_m1_00998eb0 {
    __forceinline void f_s00998eb0() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((HashTable*)((int)this))->vecRelease((void *)t1013, (unsigned int)t1012);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1019 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1019);
        }
    }
};
struct il2c_m2_00998eb0 {
    __forceinline void f_s00998eb0() {
        int t1023;
        int t1024;
        int t1030;
        t1023 = (int)(*(int*)((char*)this + 8));
        t1024 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0_s00998eb0*)((int)this))->FUN_007611f0((unsigned int)(t1024), (unsigned int)(t1023));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1030 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1030);
        }
    }
};
struct il2c_m3_00998eb0 {
    __forceinline void f_s00998eb0() {
        int t1008;
        t1008 = (int)(*(int*)((char*)this));
        if (t1008 != (int)0) {
            if ((int)*(int*)((char*)(t1008) - 4) != (int)0) {
                operator delete[]((void *)t1008);
            }
        }
    }
};
// @ 0x00998eb0
void SerAutoUpdate::dtor()
{
    int t1003 = (int)this;
    ((EA::Thread::Mutex*)(t1003 + 104))->EA::Thread::Mutex::~Mutex();
    ((il2c_m3_00998eb0*)((int)(t1003 + 76)))->f_s00998eb0();
    ((il2c_m1_00998eb0*)((int)(t1003 + 44)))->f_s00998eb0();
    ((il2c_m2_00998eb0*)((int)(t1003 + 12)))->f_s00998eb0();
    *(int*)t1003 = (int)g_013eb938;
    int* vp1 = (int*)((char*)t1003 + 4);
    *vp1 = (int)g_013ef094;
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
  StringTableFilter filter;
  FactoryList factories;
  mpManager->GetFactoryList(&factories, 0xffffffff);
  for (eastl::ListNodeBase* node = factories.mNode.mpNext; node != &factories.mNode; node = node->mpNext) {
    EA::ResourceMan::Factory* const factory = ((eastl::ListNode<EA::ResourceMan::Factory*>*)node)->mValue;
    if (factory->GetFactoryType() == 0x8f6ad1c8) {
      uint types[16];
      const uint count = factory->GetSupportedTypes(types, 16);
      for (uint i = 0; i < count; ++i)
        filter.mTypes.insert(types[i]);
    }
  }
  DatabaseList databases((EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX());
  mpManager->GetDatabaseList(&databases, 0);
  databases.size();
}

// ---- items of slice s0099bf80 / s0099cf50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
extern "C" __declspec(dllimport) double modf(double, double*);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double acos(double);
extern "C" double sin(double);
#pragma intrinsic(acos, sin)
extern const float g_eps;    // 0x013ebca0  0.0001f
extern const float g_one;    // 0x01485720  1.0f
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
struct S99c7b0Rec { char pad0[0x88]; uint8_t mFlags; char pad1[0x03]; uint8_t mKey[0x10]; uint32_t mCtx; int mCtx2; };
namespace nSPCreatureAnim { struct bind_record_helper {
  int*  mpOwner;         // +0x00 (array of record pointers at +0x148)
  void* mpP4;            // +0x04
  char  pad0[0x908];
  S99c7b0Rec* mpRec;     // +0x910
  char  mBuf[0x3fc];     // +0x914
  int   mResult;         // +0xd10
  int   mOther;          // +0xd14
  uint8_t mMatch;        // +0xd18
}; } using ::nSPCreatureAnim::bind_record_helper;
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct dependency_sort {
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
    operator delete[](node);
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

int FUN_0099c600(unsigned __int64 x);  // moved to animation.cpp

// @ 0x0099c7b0
static void __stdcall InitChannel(bind_record_helper* self, int index, void* param) {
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
        nSPCreatureAnim::MirrorSagittalContextTarget(&self->mpRec->mCtx, local);
        self->mMatch = (memcmp(local, self->mpRec->mKey, 16) == 0);
      }
    } else if (c == 0x100003) {
      self->mOther = rec->mCtx2;
    }
  }
}
void KeepInitChannel99(bind_record_helper* self, int index, void* param) { InitChannel(self, index, param); }

// @ 0x0099c910
static void __stdcall RemoveEdges(dependency_sort* ctx, uint8_t* p, uint8_t last) {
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
void KeepFUN_0099c910(dependency_sort* ctx, uint8_t* p, uint8_t last) { RemoveEdges(ctx, p, last); }

int FUN_0099c990(char* arr, uint count, uint type, int key);  // moved to animation.cpp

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

