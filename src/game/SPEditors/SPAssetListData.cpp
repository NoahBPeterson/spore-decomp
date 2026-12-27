// src/game/SPEditors/SPAssetListData.cpp -- migrated from slice(s) s00643b50, s00642530, s004bafc0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPAssetListData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPSkinner/cPaintVarEvalList.h"
#include "SP/SPUILayoutHelpers.h"
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
typedef nSPSkinner::cPaintVarEvalList::Entry Entry;

// ---- items of slice s00642530 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRC { virtual void AddRef(); virtual void Release(); };
struct Key3;
struct RCObj {
virtual void v0();
virtual void v1(const void*);
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual uint32_t v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual Key3* v16();
virtual void v17(const void*);
virtual bool v18();
virtual void v19();
virtual void v20();
    uint32_t pad[3];
    void AddRef() { ((IRC*)((char*)this + 0x10))->AddRef(); }
    void Release() { ((IRC*)((char*)this + 0x10))->Release(); }
};
struct RCRef {
    RCObj* mp;
    RCRef& Assign(RCObj* p);
    RCRef& Assign2(const RCRef& o);
};
struct Key3 {
    uint32_t a, b, c;
    bool operator<(const Key3& o) const {
        if (a != o.a) return a < o.a;
        if (c != o.c) return c < o.c;
        return b < o.b;
    }
};
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; uint32_t color; };
struct Iter { RBNode* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct TreeNode : RBNode { Key3 key; RCRef val; };
struct KTree {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter find(const Key3& k);   // 0x00a21dc0 (equiv t2)
    void erase(Iter* out, TreeNode* n);
    void DoNuke(TreeNode* n);
};
struct LNode { LNode* next; LNode* prev; Key3 key; RCRef val; };
struct LIter { LNode* n; LIter() {} LIter(const LIter& o) : n(o.n) {} };
struct fixed_pool_base { void* mpHead; void* init(void*, size_t, size_t, size_t, size_t); };
struct PoolList {
    LNode* next; LNode* prev; fixed_pool_base pool;
    uint32_t buf[0x258];
    PoolList();
    void clearList();
    int size();
    void erase(LNode** out, LIter pos);
};
// ---- items of slice s00642530 end

// ---- items of slice s00643b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) { return p; }
#define AT(T, off) (*(T*)((char*)this + (off)))
struct EvTree {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter find(const uint32_t& k);
};
template <class T> struct VecT {
    T* mpBegin; T* mpEnd; T* mpCap;
    void DoInsertValue(T* pos, const T& v);
    void DoInsertValues(T* pos, uint32_t n, const T& v);
    void push_back(const T& v) {
        if (mpEnd < mpCap) ::new((void*)mpEnd++) T(v);
        else DoInsertValue(mpEnd, v);
    }
    void resize(uint32_t n);
    void Reserve(uint32_t n);
    void set_capacity_impl(uint32_t n);
    void Init(uint32_t n, void* alloc);
    void swap(VecT& o);
};
struct Hub3 {
    char pad[0x10];
    ~Hub3();
    void ClearAll();
    bool Create(uint32_t type, RCObj** out);
    void AddResource(const Key3* key, RCObj* obj);
    void Request(const Entry* e, char flag);
    void Update(VecT<Key3>* out);
    bool Want(const Key3* k);
    void Load(VecT<Key3>* v, char b);
    void Load2(VecT<Key3>* src);
};
// ---- items of slice s00643b50 end

// @ 0x004bbe20
extern "C" bool IsBakeableType(uint32_t type, uint8_t useSpecial) throw(...)
{
    if (useSpecial && type == 0x366a930d)
        return true;
    switch (type) {
    case 0x3d97a8e4:
    case 0x2399be55:
    case 0x24682294:
    case 0x2b978c46:
    case 0x438f6347:
    case 0x476a98c7:
        return true;
    default:
        return false;
    }
}

// @ 0x00642d00
void KTree::DoNuke(TreeNode* n)
{
    while (n) {
        DoNuke((TreeNode*)n->right);
        TreeNode* l = (TreeNode*)n->left;
        if (n->val.mp) n->val.mp->Release();
        operator delete[](n);
        n = l;
    }
}

// @ 0x00642da0
void PoolList::clearList()
{
    LNode* p = next;
    while (p != (LNode*)this) {
        LNode* cur = p;
        p = p->next;
        if (cur->val.mp) cur->val.mp->Release();
        cur->next = (LNode*)pool.mpHead;
        pool.mpHead = cur;
    }
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ff750[];
extern "C" unsigned char g_013ff760[];
extern "C" unsigned char g_013ff768[];
struct il2c_m1_00643c60 {
    __forceinline void f_s00643c60(int t1002) {
        int t1004;
        *(int*)((char*)(t1002)) = (int)((int)g_013ff768);
        *(int*)((char*)(t1002) + 4) = (int)((int)g_013ff760);
        *(int*)((char*)(t1002) + 8) = (int)((int)g_013ff750);
        t1004 = (int)(*(int*)((char*)((int)this) + 12));
        ((KTree*)((int)this))->DoNuke((TreeNode *)t1004);
    }
};
struct il2c_m2_00643c60 {
    __forceinline void f_s00643c60() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this + 12));
        ((KTree*)((int)this))->DoNuke((TreeNode *)t1024);
    }
};
struct il2c_m3_00643c60 {
    __forceinline void f_s00643c60() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)((int)this))->DoNukeSubtree((eastl::rbtree_node_base*)t1029);
    }
};
struct il2c_m4_00643c60 {
    __forceinline void f_s00643c60() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)((int)this))->DoNukeSubtree((eastl::rbtree_node_base*)t1034);
    }
};
struct il2c_m5_00643c60 {
    __forceinline void f_s00643c60() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            if ((int)*(int*)((char*)(t1012) - 4) != (int)0) {
                operator delete[]((void *)t1012);
            }
        }
    }
};
struct il2c_m6_00643c60 {
    __forceinline void f_s00643c60() {
        int t1016;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        t1016 = (int)(*(int*)((char*)this));
        if (t1016 != (int)0) {
            t1017 = (int)(*(int*)((char*)this + 16));
            t1018 = (int)(*(int*)((char*)this + 12));
            t1019 = (int)(*(int*)((char*)this + 8));
            t1020 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1016, (EA::Messaging::IHandler *)t1020, (unsigned int const *)t1019, (unsigned int)t1018, (int)t1017);
        }
    }
};
// @ 0x00643c60
Hub3::~Hub3()
{
    int t1002 = (int)this;
    ((il2c_m1_00643c60*)((int)(t1002 + 2580)))->f_s00643c60(t1002);
    ((PoolList*)(t1002 + 140))->clearList();
    ((il2c_m5_00643c60*)((int)(t1002 + 120)))->f_s00643c60();
    ((il2c_m6_00643c60*)((int)(t1002 + 100)))->f_s00643c60();
    ((il2c_m2_00643c60*)((int)(t1002 + 72)))->f_s00643c60();
    ((il2c_m3_00643c60*)((int)(t1002 + 44)))->f_s00643c60();
    ((il2c_m4_00643c60*)((int)(t1002 + 16)))->f_s00643c60();
    *(int*)((char*)t1002 + 8) = (int)g_013ec458;
    *(int*)((char*)t1002 + 4) = (int)g_013eb394;
    *(int*)t1002 = (int)g_013eb938;
}
