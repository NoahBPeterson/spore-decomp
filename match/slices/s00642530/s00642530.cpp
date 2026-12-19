// Editor resource hub (0x00642530..0x00643b4f). Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast
#include "s00642530.h"

// @ 0x6428c0
RCRef& RCRef::Assign(RCObj* p) {
    RCObj* old = mp;
    if (p != old) { if (p) p->AddRef(); mp = p; if (old) old->Release(); }
    return *this;
}
// @ 0x642930
RCRef& RCRef::Assign2(const RCRef& o) {
    RCObj* p = o.mp; RCObj* old = mp;
    if (p != old) { if (p) p->AddRef(); mp = p; if (old) old->Release(); }
    return *this;
}

// ============ class with a message handler (ctl) ============
struct Ctl {
    char pad0[0x24];
    bool f24, f25, f26;
    char pad1;
    uint32_t m28;
    int mode;
    union { float f; uint32_t i; } v0;
    float v1, v2;
    char pad2[4];
    Target tgt;
    void HandleMessage(const uint32_t* m);
};

// @ 0x642530
void Ctl::HandleMessage(const uint32_t* m) {
    switch (m[0]) {
    case 0x2dc9d1e:
        if (m[1] == 0x2e1a75d) m28 = m[2];
        return;
    case 0x2f05c57 + 1:
    case 0x2f05c57 + 2:
    case 0x2f05c5f:
    case 0x3fea1a0:
        if (m[1] == 0x2e1a7ff) {
            if (mode == 2) { mode = 0; v0.i = 0; v1 = -1.0f; v2 = -1.0f; }
            else if (mode != 0) return;
            if (m[0] == 0x2f05c58 && 0.0f < *(const float*)&m[2]) v0.i |= 2;
            if (m[0] == 0x2f05c59 && 0.0f < *(const float*)&m[2]) v0.i |= 1;
            if (m[0] == 0x3fea1a0) v1 = *(const float*)&m[2];
            if (m[0] == 0x2f05c5f) { v2 = *(const float*)&m[2]; return; }
        }
        return;
    case 0x429d47c:
    case 0x429d47d:
    case 0x429d47e:
        if (m[1] == 0x2e1a7ff) {
            if (mode == 2) { mode = 1; v0.f = -1.0f; v1 = -1.0f; v2 = -1.0f; }
            else if (mode != 1) return;
            if (m[0] == 0x429d47c) v0.f = *(const float*)&m[2];
            if (m[0] == 0x429d47d) v1 = *(const float*)&m[2];
            if (m[0] == 0x429d47e) { v2 = *(const float*)&m[2]; return; }
        }
        return;
    case 0x17a1c72d:
        if (m[1] == 0x2e1a75d) tgt.Set(&m[2]);
        return;
    case 0x665f917:
        if (m[1] == 0x2e1a75d) f25 = m[2] == 1;
        return;
    case 0x67b82d8:
        if (m[1] == 0x2e1a75d) f26 = m[2] == 1;
        return;
    case 0x54a32960:
        if (m[1] == 0x2e1a75d) f24 = m[2] == 1;
        return;
    }
}

// ============ hub ============
struct Hub {
    char pad[0x10];
    bool GetEventIDs(VecU* v);
    void Init();
    RCObj* FindA(uint32_t k);
    RCObj* FindB(uint32_t k);
    bool OnMessage(uint32_t id, const uint32_t* m);
    void Remove(const Key3* k);
    void Clear();
    int IsEmpty();
    int PendingCount();
};

// @ 0x642700
bool Hub::GetEventIDs(VecU* v) {
    if (AT(uint32_t, 8) == 0x2b978c46) {
        void* h = &AT(uint32_t, 4);
        v->push_back(HashKey(h, 0xa426730b));
        v->push_back(HashKey(h, 0xad56080c));
        v->push_back(HashKey(h, 0xf71fa311));
        v->push_back(HashKey(h, 0xbeb528cb));
        v->push_back(HashKey(h, 0x2db6dad3));
        return true;
    }
    return false;
}

// @ 0x642860
extern void* g_vtbl_13ff74c[];
struct Reg {
    char pad[0x64];
    MsgServer* server; void* sub; void* kind; uint32_t one; uint32_t zero;
    void Init();
};
void Reg::Init() {
    void* p = this ? (char*)this + 4 : 0;
    MsgServer* s = MessageServer();
    server = s;
    sub = p;
    kind = (void*)&g_vtbl_13ff74c;
    one = 1;
    zero = 0;
    if (s && p) s->Register(p, 0x4249453);
}


// @ 0x642910
int Hub::IsEmpty() {
    if (AT(uint32_t, 0x78) == AT(uint32_t, 0x7c) && AT(uint32_t, 0x8c) == (uint32_t)&AT(uint32_t, 0x8c))
        return 1;
    return 0;
}

// @ 0x6429d0
struct KV {
    Key3 key; RCRef val;
    KV(const KV& o) : key(o.key), val(o.val) { if (val.mp) val.mp->AddRef(); }
    KV(const Key3& k) : key(k) { val.mp = 0; }
};
__declspec(noinline) void* __stdcall AllocKVNode(const KV* src) {   // 0x006429d0
    char* node = (char*)NodeAlloc(0x20);
    new((void*)(node + 0x10)) KV(*src);
    return node;
}

// @ 0x642c10
RCObj* Hub::FindA(uint32_t k) {
    RBNode* n = AT(EvTree, 0x10).find(k).n;
    if (n != (RBNode*)&AT(char, 0x14)) return ((EvNode*)n)->val.mp;
    return 0;
}
// @ 0x642c40
RCObj* Hub::FindB(uint32_t k) {
    RBNode* n = AT(EvTree, 0x2c).find(k).n;
    if (n != (RBNode*)&AT(char, 0x30)) return ((EvNode*)n)->val.mp;
    return 0;
}

// @ 0x642d00
void KTree::DoNuke(KNode* n) {
    while (n) {
        DoNuke((KNode*)n->right);
        KNode* l = (KNode*)n->left;
        if (n->val.mp) n->val.mp->Release();
        EASTL_allocator_deallocate(n);
        n = l;
    }
}

// @ 0x642da0
void PoolList::clearList() {
    LNode* p = next;
    while (p != (LNode*)this) {
        LNode* cur = p;
        p = p->next;
        if (cur->val.mp) cur->val.mp->Release();
        cur->next = (LNode*)pool.mpHead;
        pool.mpHead = cur;
    }
}


// @ 0x643060
int Hub::PendingCount() {
    int n = 0;
    for (uint32_t* p = (uint32_t*)AT(uint32_t, 0x8c); p != &AT(uint32_t, 0x8c); p = (uint32_t*)*p) ++n;
    return n;
}

// @ 0x643080
void KTree::erase(Iter* out, KNode* n) {
    --size;
    RBNode* nx = eastl::RBTreeIncrement(n);
    eastl::RBTreeErase(n, &anchor);
    if (n->val.mp) n->val.mp->Release();
    EASTL_allocator_deallocate(n);
    out->n = nx;
}

// @ 0x6430d0
void PoolList::erase(LNode** out, LIter pos) {
    pos.n = pos.n->next;
    LNode* e = pos.n->prev;
    e->prev->next = e->next;
    e->next->prev = e->prev;
    if (e->val.mp) e->val.mp->Release();
    e->next = (LNode*)pool.mpHead;
    pool.mpHead = e;
    *out = pos.n;
}

// ---- helpers called by vector<Entry> / rbtree (bodies in other slices) ----
void MoveUninit(Entry** out, Entry* first, Entry* last, Entry* dest, Entry* extra);
Entry* CopyBackward(Entry* first, Entry* last, Entry* destEnd);
void FillRange(Entry* first, Entry* last, const Entry* v);
void FillN(Entry* dest, uint32_t n, const Entry* v, Entry* extra);
Entry* UCopy(Entry* first, Entry* last, Entry* dest);
Entry* CopyRange(Entry* first, Entry* last, Entry* dest);   // eastl copy_impl<RunInfo*>

// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter16 { Entry* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};
InsertIter16 InsertUninitCopy(const Entry* first, const Entry* last, Entry* dest, InsertTag16);   // 0x007f1890
void InsertUninitFillN(Entry* dest, unsigned n, const Entry* value, InsertTag16);                 // 0x0088f820
static __forceinline Entry* UninitCopyTail(Entry* first, Entry* last, Entry* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Entry* CopyTail(Entry* first, Entry* last, Entry* dest) { return (Entry*)UCopy(first, last, dest); }
static __forceinline void UninitFillTail(Entry* dest, unsigned n, const Entry* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}

// @ 0x642ec0
template <>
void VecT<Entry>::DoInsertValues(Entry* position, uint32_t n, const Entry& value) {
    if (n <= (unsigned)(mpCap - mpEnd)) {
        if (n > 0) {
            const Entry temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Entry* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                FillRange(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillRange(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Entry* const pNewData = nNewSize ? (Entry*)NodeAlloc(nNewSize * sizeof(Entry)) : 0;
        Entry* pNewEnd = CopyTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            EASTL_allocator_deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// @ 0x643790  (instantiated via explicit instantiation below)
// @ 0x6437d0
template <> void VecT<Entry>::resize(uint32_t n) {
    uint32_t cur = (uint32_t)(mpEnd - mpBegin);
    if (n > cur) {
        Entry v;
        v.a = 0; v.b = 0; v.c = 0;
        DoInsertValues(mpEnd, n - cur, v);
    } else {
        Entry* first = mpBegin + n;
        Entry* last = mpEnd;
        CopyRange(last, mpEnd, first);
        mpEnd -= (last - first);
    }
}
template struct VecT<Entry>;

struct KVMap {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter lower_bound(const Key3* k);
    RCRef* operator_idx(const Key3* k);
    void DoInsertValueHint(Iter* out, Iter hint, const KV* kv, Tag);
    void DoInsertValueHint_00643ac0(Iter* out, Iter hint, const KV* kv, Tag);
    Iter DoInsertValueHintK(Iter hint, const KV* kv, Tag);
    void DoInsertValueImpl(Iter* out, RBNode* parent, const KV* kv, Tag);   // 0x00642a30
    void DoInsertValue(Iter* out, const KV* kv, Tag);   // 0x00642b00
};
// eastl::map<Key3, AutoRefCount>: the insert with a position hint.
struct KVHintIter {
    RBNode* mpNode;
    explicit KVHintIter(RBNode* p) : mpNode(p) {}
    KVHintIter(const KVHintIter& x) : mpNode(x.mpNode) {}
    KVHintIter& operator++() { mpNode = eastl::RBTreeIncrement(mpNode); return *this; }
};
struct KVHintResult { KVHintIter first; bool second; };
struct KVHintMap {
    uint32_t mCompare; RBNode mAnchor; uint32_t mnSize; uint32_t mAllocator;
    RBNode* DoCreateNode(const KV& value);                                          // 0x006429d0
    KVHintIter DoInsertNode(RBNode* pParent, const KV& value, bool bForceToLeft);   // 0x00642a30
    KVHintResult DoInsertUnique(const KV& value, Tag);                              // 0x00642b00
    KVHintIter DoInsertValue(KVHintIter position, const KV& value, Tag);            // 0x006433a0
    __forceinline KVHintIter InsertToLeft(RBNode* pParent, const KV& value)
    {
        RBNode* const pNodeNew = DoCreateNode(value);
        eastl::RBTreeInsert(pNodeNew, pParent, &mAnchor, 0);
        ++mnSize;
        return KVHintIter(pNodeNew);
    }
};
// @ 0x006433a0
KVHintIter KVHintMap::DoInsertValue(KVHintIter position, const KV& value, Tag)
{
    if (position.mpNode != mAnchor.right && position.mpNode != &mAnchor) {
        KVHintIter itNext(position);
        ++itNext;
        const bool bPositionLessThanValue = ((KNode*)position.mpNode)->key < value.key;
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = value.key < ((KNode*)itNext.mpNode)->key;
            if (bValueLessThanNext) {
                if (position.mpNode->right)
                    return InsertToLeft(itNext.mpNode, value);
                return DoInsertNode(position.mpNode, value, false);
            }
        }
        const KVHintResult itResult(DoInsertUnique(value, Tag()));
        return itResult.first;
    } else {
        if (mnSize) {
            const bool bLastLessThanValue = ((KNode*)mAnchor.right)->key < value.key;
            if (bLastLessThanValue)
                return DoInsertNode(mAnchor.right, value, false);
        }
        const KVHintResult itResult(DoInsertUnique(value, Tag()));
        return itResult.first;
    }
}

// @ 0x643500
struct HubB {
    bool OnMessage(uint32_t id, const uint32_t* m);
};
bool HubB::OnMessage(uint32_t id, const uint32_t* m) {
    if (id != 0x4249453) return false;
    Key3 key;
    key.b = m[2]; key.a = m[6]; key.c = m[4];
    KTree* t = &AT(KTree, 0xa10);
    Iter it = t->find(key);
    if (it.n != &t->anchor) {
        Iter r;
        t->erase(&r, (KNode*)it.n);
        return false;
    }
    PoolList* l = &AT(PoolList, 0x88);
    LNode* sentinel = (LNode*)l;
    for (LNode* p = l->next; p != sentinel; p = p->next) {
        RCObj* o = p->val.mp;
        if (o && p->key.a == m[6] && p->key.b == m[2] && p->key.c == m[4]) {
            o->v19();
            o->v2();
            LNode* r;
            LIter pi; pi.n = p; l->erase(&r, pi);
        }
    }
    return false;
}

// @ 0x6435e0
void Hub::Remove(const Key3* k) {
    KTree& t = AT(KTree, 0x48);
    Iter it = t.find(*k);
    if (it.n != (RBNode*)&AT(char, 0x4c)) {
        KNode* n = (KNode*)it.n;
        n->val.mp->v2();
        Iter r;
        t.erase(&r, n);
        return;
    }
    PoolList& l = AT(PoolList, 0x8c);
    for (LNode* p = l.next; p != (LNode*)&AT(char, 0x8c); p = p->next) {
        RCObj* o = p->val.mp;
        if (o && p->key.a == k->a && p->key.b == k->b && p->key.c == k->c) {
            o->v19();
            o->v2();
            LNode* e = p->next->prev;
            e->prev->next = e->next;
            e->next->prev = e->prev;
            if (e->val.mp) e->val.mp->Release();
            e->next = (LNode*)l.pool.mpHead;
            l.pool.mpHead = e;
            return;
        }
    }
    VecT<Entry>& v = AT(VecT<Entry>, 0x78);
    Entry* e = v.mpBegin;
    Entry* end = v.mpEnd;
    if (e != end) {
        while (e->a != k->a || e->b != k->b || e->c != k->c) {
            e = e + 1;
            if (e == end) return;
        }
        Entry* src = e + 1;
        if (src < end) {
            do { *e = *src; ++src; ++e; } while (src != end);
        }
        v.mpEnd = v.mpEnd - 1;
    }
}

// @ 0x643740
__declspec(noinline) PoolList::PoolList() {
    fixed_pool_base tmp;
    tmp.mpHead = 0;
    tmp.init(buf, 0x960, 0x18, 4, 0);
    next = 0;
    prev = 0;
    pool.mpHead = 0;
    pool.init(tmp.mpHead, 0x960, 0x18, 4, 0);
    next = (LNode*)this;
    prev = (LNode*)this;
}

// @ 0x643840
struct Hub2 {
    char pad[0xa2c];
    Hub2();
    void Clear();
};
extern "C" char g_13eb394[], g_13ec458[], g_13ff768[], g_13ff760[], g_13ff750[];
Hub2::Hub2() {
    uint32_t zero = 0;
    uint32_t ebx = 0;
    volatile uint32_t* v = (volatile uint32_t*)this;
    v[1] = (uint32_t)g_13eb394;
    v[2] = (uint32_t)g_13ec458;
    v[3] = ebx;
    v[0] = (uint32_t)g_13ff768;
    v[1] = (uint32_t)g_13ff760;
    v[2] = (uint32_t)g_13ff750;
    // tree at 0x10 (anchor 0x14)
    AT(uint32_t, 0x18) = zero; AT(uint32_t, 0x1c) = zero; AT(uint32_t, 0x20) = zero;
    AT(uint32_t, 0x1c) = ebx; AT(uint8_t, 0x20) = (uint8_t)ebx; AT(uint32_t, 0x24) = ebx;
    { uint32_t* a = &AT(uint32_t, 0x14); *a = (uint32_t)a; AT(uint32_t, 0x18) = (uint32_t)a; }
    // tree at 0x2c (anchor 0x30)
    AT(uint32_t, 0x34) = zero; AT(uint32_t, 0x38) = zero; AT(uint32_t, 0x3c) = zero;
    AT(uint32_t, 0x38) = ebx; AT(uint8_t, 0x3c) = (uint8_t)ebx; AT(uint32_t, 0x40) = ebx;
    { uint32_t* a = &AT(uint32_t, 0x30); *a = (uint32_t)a; AT(uint32_t, 0x34) = (uint32_t)a; }
    // tree at 0x48 (anchor 0x4c)
    AT(uint32_t, 0x50) = zero; AT(uint32_t, 0x54) = zero; AT(uint32_t, 0x58) = zero;
    { uint32_t* a = &AT(uint32_t, 0x4c); *a = (uint32_t)a; AT(uint32_t, 0x50) = (uint32_t)a; }
    AT(uint32_t, 0x54) = ebx; AT(uint8_t, 0x58) = (uint8_t)ebx; AT(uint32_t, 0x5c) = ebx;
    AT(uint32_t, 0x64) = ebx; AT(uint32_t, 0x68) = ebx; AT(uint32_t, 0x6c) = ebx;
    AT(uint32_t, 0x70) = ebx; AT(uint32_t, 0x74) = ebx; AT(uint32_t, 0x78) = ebx;
    AT(uint32_t, 0x7c) = ebx; AT(uint32_t, 0x80) = ebx;
    new((void*)&AT(PoolList, 0x8c)) PoolList();
    AT(uint8_t, 0xa10) = (uint8_t)ebx;
    uint32_t* n = &AT(uint32_t, 0xa18);
    n[1] = zero; n[2] = zero; n[3] = zero;
    AT(uint32_t, 0xa1c) = (uint32_t)n;
    *n = (uint32_t)n;
    AT(uint32_t, 0xa20) = ebx; AT(uint8_t, 0xa24) = (uint8_t)ebx; AT(uint32_t, 0xa28) = ebx;
}

// @ 0x643a40
uint32_t* MapUU::operator_idx(const uint32_t* k) {
    RBNode* pNode = anchor.parent;
    RBNode* pEnd = &anchor;
    while (pNode) {
        if (!(((UUNode*)pNode)->key < *k)) { pEnd = pNode; pNode = pNode->left; }
        else pNode = pNode->right;
    }
    if (pEnd == &anchor || *k < ((UUNode*)pEnd)->key) {
        uint32_t kv[2];
        kv[0] = *k; kv[1] = 0;
        Iter hi; hi.n = pEnd;
        Iter it = DoInsertValueHint(hi, kv, Tag());
        pEnd = it.n;
    }
    return &((UUNode*)pEnd)->val;
}

struct KV_00643ac0 {
    Key3 key; RCRef val;
};
static inline Iter* ZeroVal_00643ac0(RCRef* r, Iter* out) {
    r->mp = 0;
    return out;
}
static inline RBNode* EndNode_00643ac0(RBNode* a) {
    Iter e; e.n = a;
    return e.n;
}
// @ 0x643ac0
RCRef* KVMap::operator_idx(const Key3* k) {
    RBNode* n;
    {
        Iter it = lower_bound(k);
        n = it.n;
    }
    if (n == EndNode_00643ac0(&anchor) || *k < ((KNode*)n)->key) {
        KV_00643ac0 v;
        v.key = *k;
        Iter hi; hi.n = n;
        Iter it;
        DoInsertValueHint_00643ac0(ZeroVal_00643ac0(&v.val, &it), hi, (const KV*)&v, Tag());
        n = it.n;
    }
    return &((KNode*)n)->val;
}
// --- equivalence checker address annotations
    void EASTL_allocator_allocate(...); // 0x00f473a0

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct fixed_pool_base {
    void init(void*, unsigned int, unsigned int, unsigned int, unsigned int); // 0x00921260
};
}

// ---------------------------------------------------------------------------
// 0x00643940: the same code as 0x00643940, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00643940 {
struct NodeBase;
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct Base {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Remove() = 0;                                      // +0x08
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Shutdown() = 0;                                    // +0x4c
    int mnData04[3];
};
struct Channel : Base, Object {};
struct TreeNode {
    TreeNode* mpNodeRight;
    TreeNode* mpNodeLeft;
    TreeNode* mpNodeParent;
    char      mnColor;
    int       mnKey[3];
    Base*     second;               // +0x1c
};
struct Iterator {
    TreeNode* mpNode;
    explicit Iterator(TreeNode* p) : mpNode(p) {}
    TreeNode* operator->() const { return mpNode; }
    Iterator& operator++()
    {
        mpNode = (TreeNode*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
// eastl::map
struct ObjectMap {
    int       mnCompare;
    TreeNode* mpRight;              // +0x04
    TreeNode* mpLeft;
    TreeNode* mpParent;
    char      mnColor;
    int       mnSize;               // +0x14
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((TreeNode*)&mpRight); }
    void DoNukeSubtree(TreeNode* pNode);                            // 0x00642d00
    void clear()
    {
        DoNukeSubtree(mpParent);
        reset();
    }
    void reset()
    {
        mpRight = (TreeNode*)&mpRight;
        mpLeft = (TreeNode*)&mpRight;
        mpParent = 0;
        mnColor = 0;
        mnSize = 0;
    }
};
struct ChannelRef {
    Channel* mpObject;
    static __forceinline void Free(Channel* p)
    {
        if (p) {
            Object* pObject = p;
            pObject->Release();
        }
    }
    ~ChannelRef() { Free(mpObject); }
};
struct ListNode {
    ListNode*  mpNext;
    ListNode*  mpPrev;
    int        mnData08[3];
    ChannelRef mValue;              // +0x14
};
// eastl::fixed_list
struct ChannelList {
    ListNode* mpNext;
    ListNode* mpPrev;
    ListNode* mpFree;               // +0x08
    void FreeNode(ListNode* pNode)
    {
        pNode->mpNext = mpFree;
        mpFree = pNode;
    }
    void clear()
    {
        ListNode* p = mpNext;
        while (p != (ListNode*)this) {
            ListNode* const pTemp = p;
            p = p->mpNext;
            pTemp->mValue.~ChannelRef();
            FreeNode(pTemp);
        }
        mpNext = (ListNode*)this;
        mpPrev = (ListNode*)this;
    }
};
struct Item {
    int a;
    int b;
    int c;
    int d;
    ~Item() {}
};
template <typename T>
struct GenericIterator {
    T mpValue;
    explicit GenericIterator(const T& p) : mpValue(p) {}
    const T& base() const { return mpValue; }
};
static inline Item* CopyItems(Item* pFirst, Item* pLast, Item* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
static inline Item* Copy(Item* pFirst, Item* pLast, Item* pDest)
{
    return CopyItems(pFirst, pLast, pDest);
}
// eastl::vector
struct ItemList {
    Item* mpBegin;
    Item* mpEnd;
    static void Destroy(Item* p, Item* pLast)
    {
        for (; p < pLast; ++p)
            p->~Item();
    }
    void erase(Item* first, Item* last)
    {
        Item* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Hub {
    int         mnData00[18];
    ObjectMap   mObjects;           // +0x48
    int         mnData60[6];
    ItemList    mItems;             // +0x78
    int         mnData80[3];
    ChannelList mChannels;          // +0x8c
    void Clear();
};

// @ 0x00643940
void Hub::Clear()
{
    for (Iterator it = mObjects.begin(); it != mObjects.end(); ++it)
        it->second->Remove();
    mObjects.clear();
    for (ListNode* p = mChannels.mpNext; p != (ListNode*)&mChannels; p = p->mpNext) {
        Channel* const pChannel = p->mValue.mpObject;
        if (pChannel) {
            pChannel->Shutdown();
            pChannel->Remove();
        }
    }
    mChannels.clear();
    mItems.clear();
}
}  // namespace port_00643940
