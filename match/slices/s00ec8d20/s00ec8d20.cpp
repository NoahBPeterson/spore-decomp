// Slice s00ec8d20 (bfs3 slice 22) -- editor behavior-dialog / tactile map helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

#define NOINLINE __declspec(noinline)

struct Ctx;
struct Pair { int key; int val; };


// ------------------------------------------------------------------ 0x00ec8f40 owner
// The drained object: pending count at +0x22a, the float reset at +0x22f, the flag at +0x231.
struct QueueItem;
struct QueueOwner {
    QueueOwner();
    unsigned mPad00[0x8a8 / 4];
    int   mPending;                       // +0x8a8
    unsigned mPad8ac[0x10 / 4];
    float mIdle;                          // +0x8bc
    unsigned mPad8c0;
    unsigned char mReady;                 // +0x8c4
    QueueItem* __thiscall Pop(int flag);  // 0x0081b750
    void __thiscall Done(int flag);       // 0x0081b7d0
};
// queue items: vtable slot 0 is started, slot 1 is finished
struct QueueItem {
    QueueItem();
    virtual void Start();
    virtual void Finish();
};
// object at 0x016c759c that FUN_00aea5d0 appends to
struct ObjectQueue {
    void __thiscall Append2(QueueItem** slot, QueueItem** val);   // 0x00aea5d0
};
extern ObjectQueue g_ObjectQueue;  // 0x016c759c
// ------------------------------------------------------------------ globals
extern "C" char g_13f09b4[];  // Allocator name "Simulator"
extern "C" char g_13ebb38[];  // Allocator source file
extern int  g_14892a8[];      // 0x014892a8
extern int* g_16c75a0;        // current insert pointer
extern int* g_16c75a4;        // end
extern int* g_16c757c;        // main map object
extern int* g_16c7584;        // dialog object
extern int* g_16c759c;        // vector begin
extern int* g_16c7aa4;        // scene object

// ------------------------------------------------------------------ callees
void __cdecl FUN_00b534c0(void* at, void* val);        // vector push pair (cdecl view used by 00ec8d20)
// The real callee is __thiscall: `mov ecx, <owner>; push val; push at; call`.
// 00ec8d80 passes its owner (param_1) in ECX, so call it as a thiscall member.
struct VecInsert {
    void __thiscall insert(int* pos, void* val);                     // 0x00b534c0
};
void __cdecl FUN_00ec8780(int p);
void __cdecl FUN_00ec8370(int p);
void __cdecl FUN_00ec81b0(int p);
void __cdecl FUN_00ec7d00(void* end, unsigned n, void* val);
void __cdecl FUN_00ec7b90(int a, int b);
void __cdecl FUN_00ec7a80();
void __cdecl FUN_00ec6ea0();
int  __cdecl FUN_00ec6ea0_i(int a, void* b);
void __cdecl FUN_00ec8ff0(void* a, void* b, void* c, void* d);
void __cdecl FUN_00ec9750(void* a, void* b, void* c, void* d);
void __cdecl FUN_00ac20d0(int a, void* b);
void __cdecl FUN_00b93c60(int a, void* b);
void __cdecl FUN_0076ffd0(void* a, int b, int c, int d, void* e);
void*__cdecl FUN_0081b750(int a);
void __cdecl FUN_0081b7d0(int a);
void __cdecl FUN_00805310(void* a, int b, void* c);
void __cdecl FUN_01012f30(void* a);
void __cdecl RBTreeInsert(int node, int parent, int where, int dir);
void __cdecl FUN_00b93c60_n(int a, void* b);
// cSPUILayout (this in ecx): FindWindowByID(id, recursive) pops 8.
struct UILayout {
    void* FindWindowByID(unsigned id, bool recursive);               // 0x008105b0
};

void __cdecl FUN_00ec8050(void* v);                      // 0x00ec8050
void __cdecl FUN_00ec88e0(int cmd, void* v, void* v2);   // 0x00ec88e0
void __cdecl FUN_00ec8970(int cmd, void* v);             // 0x00ec8970
// generic nuke on a rbtree node
void __cdecl DoNukeSubtree(int node);

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);

// ABI views of the callees (the slice's globals hold the object bases).
struct KeyNode   { void __thiscall FUN_01012f30(void* a); };      // 0x01012f30 (this = node+0x10)
// eastl::map<int, eastl::vector<E> >: the pieces operator[] uses.  The vector's base constructor (n, allocator) is out
// of line; its copy constructor and destructor are inline.
void __cdecl operator_delete_array(void* p);                     // 0x00f47380
extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n);
struct VecAllocator { const char* mpName; int mFlags; VecAllocator() {} };   // 8 bytes: the map node is 0x28
struct VecFalseType { VecFalseType() {} };
struct VecElem8 { int a, b; };
template <class T> struct GenericIter { T* p; explicit GenericIter(T* x) : p(x) {} };   // eastl::generic_iterator
GenericIter<VecElem8> __cdecl UninitializedCopy8(GenericIter<const VecElem8> first, GenericIter<const VecElem8> last,
                                                 GenericIter<VecElem8> dest, VecFalseType);   // 0x0076ffd0
inline int* VecCopy(const int* first, const int* last, int* dest)
{
    return (int*)memmove(dest, first, (char*)last - (char*)first) + (last - first);
}
inline VecElem8* VecCopy(const VecElem8* first, const VecElem8* last, VecElem8* dest)
{
    VecFalseType tag;
    GenericIter<VecElem8> it = UninitializedCopy8(GenericIter<const VecElem8>(first), GenericIter<const VecElem8>(last),
                                                  GenericIter<VecElem8>(dest), tag);
    return it.p;
}
template <class T> struct VecBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    VecAllocator mAllocator;
    VecBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    VecBase(unsigned n, const VecAllocator& allocator);          // 0x00b93c60 (int), 0x00ac20d0 (8-byte element)
    ~VecBase() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete_array(mpBegin); }
};
template <class T> struct Vec : VecBase<T> {
    Vec() {}
    Vec(const Vec& x) : VecBase<T>((unsigned)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        this->mpEnd = VecCopy(x.mpBegin, x.mpEnd, this->mpBegin);
    }
};
template <class T> struct VecMapNode {
    VecMapNode* mpRight;
    VecMapNode* mpLeft;
    VecMapNode* mpParent;
    int mColor;
    int mKey;                  // +0x10
    Vec<T> mValue;             // +0x14
};
template <class T> struct VecMapIter {
    VecMapNode<T>* mpNode;
    explicit VecMapIter(VecMapNode<T>* p) : mpNode(p) {}
    VecMapIter(const VecMapIter& x) : mpNode(x.mpNode) {}
};
template <class T> struct VecMapPair {
    const int first;
    Vec<T> second;
    VecMapPair(const int& k, const Vec<T>& v) : first(k), second(v) {}
};
struct VecMapTrueType {};

struct TreeFind  {
    int* __thiscall FUN_00ec9530(int* key);                       // 0x00ec9530 (this = map+0x18)
    VecMapIter<VecElem8> DoInsertValue(VecMapIter<VecElem8> position, const VecMapPair<VecElem8>& value, VecMapTrueType);   // 0x00ec8ff0
    VecMapIter<VecElem8> insert(VecMapIter<VecElem8> position, const VecMapPair<VecElem8>& value) { return DoInsertValue(position, value, VecMapTrueType()); }
};
struct TreeFind2 {
    int* __thiscall FUN_00ec9820(int* key);                       // 0x00ec9820 (this = map+0x50)
    VecMapIter<int> DoInsertValue(VecMapIter<int> position, const VecMapPair<int>& value, VecMapTrueType);   // 0x00ec9750
    VecMapIter<int> insert(VecMapIter<int> position, const VecMapPair<int>& value) { return DoInsertValue(position, value, VecMapTrueType()); }
};
// 6-arg debug allocator operator new(size, name, flags, debugFlags, file, line)
void* __cdecl FUN_00f473a0(unsigned size, const char* name, int a, int b, const char* file, int line);

// ------------------------------------------------------------------ 0x00ec8d20
// @ 0x00ec8d20
void FUN_00ec8d20(int param_1)
{
    int pair[2];
    pair[0] = 7;
    unsigned u = 0;
    do {
        int* p = *(int**)(param_1 + 4);
        int v = *(int*)((char*)g_14892a8 + u);
        pair[1] = v;
        if (p < *(int**)(param_1 + 8)) {
            *(int**)(param_1 + 4) = p + 2;
            if (p) { p[0] = pair[0]; p[1] = v; }
        } else {
            ((VecInsert*)param_1)->insert(p, pair);
        }
        u += 4;
    } while (u < 0xc);
}

// ------------------------------------------------------------------ 0x00ec8d80
// 0x00ec8d80: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ec8d80/s00ec8d80.cpp
struct KV { int k; int v; };
void FUN_00ec8d80(int param_1)
{
    int arr[8];
    arr[0] = 0x19; arr[1] = 0x32; arr[2] = 0x4b; arr[3] = 100;
    arr[4] = 0x4b; arr[5] = 0x32; arr[6] = 0x19;
    // k/v live in one adjacent pair: the insert callee reads the value from the address
    // we pass (its 2nd arg is a pointer to this pair), not from a single int.
    KV kv;
    kv.k = 5;
    unsigned u = 0;
    do {
        int* p = *(int**)(param_1 + 4);
        kv.v = arr[u];
        if (p < *(int**)(param_1 + 8)) {
            *(int**)(param_1 + 4) = p + 2;
            if (p) { p[0] = kv.k; p[1] = kv.v; }
        } else {
            ((VecInsert*)param_1)->insert(p, &kv);
        }
        ++u;
    } while (u < 3);
    kv.k = 6;
    u = 0;
    do {
        int* p = *(int**)(param_1 + 4);
        kv.v = arr[u + 3];
        if (p < *(int**)(param_1 + 8)) {
            *(int**)(param_1 + 4) = p + 2;
            if (p) { p[0] = kv.k; p[1] = kv.v; }
        } else {
            ((VecInsert*)param_1)->insert(p, &kv);
        }
        ++u;
    } while (u < 4);
}

// ------------------------------------------------------------------ 0x00ec8e50
// @ 0x00ec8e50
void FUN_00ec8e50(int param_1, int param_2)
{
    switch (param_1) {
    case 2: FUN_00ec8370(param_2); return;
    case 1: case 5: FUN_00ec8780(param_2); return;
    case 3: case 4: FUN_00ec81b0(param_2); return;
    case 6: FUN_00ec8d20(param_2); return;
    case 7: case 8: FUN_00ec8d80(param_2); break;
    }
}

// ------------------------------------------------------------------ 0x00ec8ed0
struct Vec32 {
    int* begin;   // +0x00
    int* end;     // +0x04
    int* cap;     // +0x08
    void Resize(unsigned n);                          // 0x00ec8ed0
    void* FUN_00899420(void* first, void* last);      // 0x00899420 vector::erase (thiscall)
    void FUN_00ec7d00(void* end, unsigned n, void* val);  // 0x00ec7d00 (thiscall grow)
};

// @ 0x00ec8ed0
void Vec32::Resize(unsigned n)
{
    int cap = (int)((char*)end - (char*)begin) >> 5;
    if ((unsigned)n > (unsigned)cap) {
        int tmp[8];
        for (int i = 0; i < 8; ++i) tmp[i] = 0;
        FUN_00ec7d00((void*)end, n - cap, tmp);
        return;
    }
    FUN_00899420((char*)begin + n * 0x20, end);
}

// ------------------------------------------------------------------ 0x00ec8f40
// @ 0x00ec8f40
void FUN_00ec8f40(QueueOwner* self)
{
    while (self->mPending > 0) {
        QueueItem* item = self->Pop(0);
        if (item)
            item->Start();
        if (g_16c75a0 < g_16c75a4) {
            int** slot = (int**)g_16c75a0;
            g_16c75a0 = (int*)(slot + 1);
            if (slot) {
                *slot = (int*)item;
                if (item)
                    item->Start();
            }
        } else {
            g_ObjectQueue.Append2((QueueItem**)g_16c75a0, &item);
        }
        if (item)
            item->Finish();
        self->Done(0);
        self->mIdle = 0.0f;
        self->mReady = 1;
    }
}

// ------------------------------------------------------------------ 0x00ec90c0
// @ 0x00ec90c0
void* __fastcall FUN_00ec90c0(char* p)
{
    *(int*)(p + 4) = 0; *(int*)(p + 8) = 0; *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x20) = 0; *(int*)(p + 0x24) = 0; *(int*)(p + 0x28) = 0;
    *(int*)(p + 0x24) = 0; *(char*)(p + 0x28) = 0; *(int*)(p + 0x2c) = 0;
    *(int*)(p + 0x1c) = (int)(p + 0x1c);
    *(int*)(p + 0x20) = (int)(p + 0x1c);
    *(int*)(p + 0x3c) = 0; *(int*)(p + 0x40) = 0; *(int*)(p + 0x44) = 0;
    *(int*)(p + 0x40) = 0; *(char*)(p + 0x44) = 0; *(int*)(p + 0x48) = 0;
    *(int*)(p + 0x38) = (int)(p + 0x38);
    *(int*)(p + 0x3c) = (int)(p + 0x38);
    *(int*)(p + 0x58) = 0; *(int*)(p + 0x5c) = 0; *(int*)(p + 0x60) = 0;
    *(int*)(p + 0x54) = (int)(p + 0x54);
    *(int*)(p + 0x58) = (int)(p + 0x54);
    *(int*)(p + 0x5c) = 0; *(char*)(p + 0x60) = 0; *(int*)(p + 0x64) = 0;
    *(int*)(p + 0x70) = (int)(p + 0x70);
    *(int*)(p + 0x74) = 0; *(int*)(p + 0x78) = 0; *(int*)(p + 0x7c) = 0;
    *(int*)(p + 0x74) = (int)(p + 0x70);
    *(int*)(p + 0x78) = 0; *(char*)(p + 0x7c) = 0; *(int*)(p + 0x80) = 0;
    return p;
}

// ------------------------------------------------------------------ 0x00ec9140
struct RbTree { int* Insert(int* param_2, int param_3, int* param_4, char param_5); };

// @ 0x00ec9140
int* RbTree::Insert(int* param_2, int param_3, int* param_4, char param_5)
{
    int param_1 = (int)this;
    unsigned dir;
    if (param_5 == 0 && param_3 != param_1 + 4 && *param_4 >= *(int*)(param_3 + 0x10))
        dir = 1;
    else
        dir = 0;
    int node = (int)FUN_00f473a0(0x28, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    if ((char*)node + 0x10)
        ((KeyNode*)((char*)node + 0x10))->FUN_01012f30(param_4);
    RBTreeInsert(node, param_3, param_1 + 4, dir);
    int* out = *static_cast<int* volatile*>(&param_2);
    *(int*)(param_1 + 0x14) += 1;
    *out = node;
    return out;
}

// ------------------------------------------------------------------ 0x00ec9250
// @ 0x00ec9250
void FUN_00ec9250(void)
{
    int* r = g_16c757c;
    if (r) {
        DoNukeSubtree(*(int*)(r + 0x78));
        DoNukeSubtree(*(int*)((char*)r + 0x5c));
        DoNukeSubtree(*(int*)((char*)r + 0x40));
        DoNukeSubtree(*(int*)((char*)r + 0x24));
        int v = *(int*)((char*)r + 4);
        if (v && *(int*)(v - 4) != 0)
            operator delete((void*)v);
        operator delete(r);
    }
}

// ------------------------------------------------------------------ 0x00ec92b0
// @ 0x00ec92b0
void FUN_00ec92b0(void)
{
    FUN_00ec7a80();
    g_16c7584 = (int*)operator new(0x15c);
    if (g_16c7584 == 0) {
        g_16c7584 = 0;
    } else {
        *g_16c7584 = 0;
    }
    int local_c = (int)FUN_00ec6ea0_i(0, (void*)0);
    int* obj = g_16c7584;
    int local_8 = 0x510a95b;
    int local_4 = 0x40464100;
    int* src = *(int**)(*(int*)(*(int*)(*(int*)(g_16c7aa4 + 0x14) + 0x18) + 0x18) + 0x10);
    int* old = (int*)*g_16c7584;
    if (src != old) {
        if (src)
            ((void(__thiscall*)(void*))((int*)src[0])[1])(src);
        *obj = (int)src;
        if (old)
            ((void(__thiscall*)(void*))((int*)old[0])[2])(old);
    }
    (void)local_c;
    int* w = (int*)((UILayout*)*g_16c7584)->FindWindowByID(0x8de6960, true);
    ((void(__thiscall*)(void*))((int*)w[0])[0x41])(w);
    w = (int*)((UILayout*)*g_16c7584)->FindWindowByID(0x8de6958, true);
    ((void(__thiscall*)(void*,int,int))((int*)w[0])[0x1f])(w, 1, 0);
    w = (int*)((UILayout*)*g_16c7584)->FindWindowByID(0xcdfa1006, true);
    int i5 = -0x3205e000;
    int i4 = 10;
    char st[0x18];
    do {
        FUN_00805310(st, 0xcdfa1000, st);
        i5 += 0x1000;
        --i4;
    } while (i4 != 0);
    (void)i5; (void)w;
}

// ------------------------------------------------------------------ 0x00ec94d0
struct cVec15 { void* f(void** first, void** last); };   // 0x00e25bd0 (erase)
struct DlgObj { virtual void f0(); virtual void f1(); virtual void Release(); };
struct DlgHolder {
    DlgObj* p;
    ~DlgHolder() { if (p) p->Release(); }
};
// @ 0x00ec94d0
void FUN_00ec94d0(void)
{
    FUN_00ec9250();
    ((cVec15*)&g_16c759c)->f((void**)g_16c759c, (void**)g_16c75a0);
    DlgHolder* h = (DlgHolder*)g_16c7584;
    if (DlgObj* p = h->p) {
        h->p = 0;
        p->Release();
    }
    delete (DlgHolder*)g_16c7584;
}

// ------------------------------------------------------------------ 0x00ec9530
// @ 0x00ec9530
int* TreeFind::FUN_00ec9530(int* key)
{
    // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
    VecMapNode<VecElem8>* const pAnchor = (VecMapNode<VecElem8>*)((char*)this + 4);
    VecMapNode<VecElem8>* pLower = pAnchor;
    VecMapNode<VecElem8>* pNode = pAnchor->mpParent;
    while (pNode) {
        if (!(pNode->mKey < *key)) {
            pLower = pNode;
            pNode = pNode->mpLeft;
        } else
            pNode = pNode->mpRight;
    }
    VecMapIter<VecElem8> it(pLower);
    if (it.mpNode == pAnchor || *key < it.mpNode->mKey)
        it = insert(it, VecMapPair<VecElem8>(*key, Vec<VecElem8>()));
    return (int*)&it.mpNode->mValue;
}

// ------------------------------------------------------------------ 0x00ec95f0 / 0x00ec9640
// @ 0x00ec95f0
NOINLINE long long FUN_00ec95f0(int param_1, int param_2)
{    static const int kInvalid[2] = { -1, -1 };
    if (param_2 == -1) {
        return *(const long long*)kInvalid;
    }
    int* ids = *(int**)((char*)g_16c757c + 4);
    int id = ids[param_1];
    int* p = ((TreeFind*)((char*)g_16c757c + 0x18))->FUN_00ec9530(&id);
    int iVar1 = *p;
    if (iVar1 == p[1]) {
        return *(const long long*)kInvalid;
    }
    return *(long long*)(iVar1 + param_2 * 8);
}

// @ 0x00ec9640
NOINLINE long long FUN_00ec9640(int param_1, int param_2)
{    static const int kInvalid[2] = { -1, -1 };
    if (param_2 == -1) {
        return *(const long long*)kInvalid;
    }
    int* ids = *(int**)((char*)g_16c757c + 4);
    int id = ids[param_1];
    int* p = ((TreeFind*)((char*)g_16c757c + 0x34))->FUN_00ec9530(&id);
    int iVar1 = *p;
    if (iVar1 == p[1]) {
        return *(const long long*)kInvalid;
    }
    return *(long long*)(iVar1 + param_2 * 8);
}

// ------------------------------------------------------------------ 0x00ec9690 / 0x00ec96f0
// @ 0x00ec9690
void FUN_00ec9690(int param_1, int param_2)
{
    int* ids = *(int**)((char*)g_16c757c + 4);
    int id = ids[param_1];
    int* p = ((TreeFind*)((char*)g_16c757c + 0x18))->FUN_00ec9530(&id);
    int iVar3 = *p;
    int i = 0;
    while (i < (p[1] - iVar3) >> 3) {
        FUN_00ec7b90(param_2, iVar3 + i * 8);
        iVar3 = *p;
        ++i;
    }
}

// @ 0x00ec96f0
void FUN_00ec96f0(int param_1, int param_2)
{
    int* ids = *(int**)((char*)g_16c757c + 4);
    int id = ids[param_1];
    Pair** p = (Pair**)((TreeFind*)((char*)g_16c757c + 0x34))->FUN_00ec9530(&id);
    Pair* it = p[0];
    int i = 0;
    if (p[1] - it > 0) {
        do {
            FUN_00ec7b90(param_2, (int)(it + i));
            it = p[0];
            ++i;
        } while (i < p[1] - it);
    }
}

// ------------------------------------------------------------------ 0x00ec9820
// @ 0x00ec9820
int* TreeFind2::FUN_00ec9820(int* key)
{
    // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
    VecMapNode<int>* const pAnchor = (VecMapNode<int>*)((char*)this + 4);
    VecMapNode<int>* pLower = pAnchor;
    VecMapNode<int>* pNode = pAnchor->mpParent;
    while (pNode) {
        if (!(pNode->mKey < *key)) {
            pLower = pNode;
            pNode = pNode->mpLeft;
        } else
            pNode = pNode->mpRight;
    }
    VecMapIter<int> it(pLower);
    if (it.mpNode == pAnchor || *key < it.mpNode->mKey)
        it = insert(it, VecMapPair<int>(*key, Vec<int>()));
    return (int*)&it.mpNode->mValue;
}

// ------------------------------------------------------------------ 0x00ec98d0
struct IntVec_00ec98d0 {
    int* begin;
    int* end;
    void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)end - (char*)last);
        end -= (last - first);
    }
};
struct RbTree_00ec98d0 {
    int pad0;
    int head;
    int* leftmost;
    int* root;
    char color;
    int count;
    int pad18;
    void __thiscall Nuke(int* node);   // 0x005d9320
    void reset()
    {
        leftmost = &head;
        root = 0;
        color = 0;
        count = 0;
        head = (int)&head;
    }
};
struct MapObj_00ec98d0 {
    int pad0;
    IntVec_00ec98d0 v;
    int pad0c[3];
    RbTree_00ec98d0 t[4];
};

// @ 0x00ec98d0
void FUN_00ec98d0(void)
{
    int key;
    IntVec_00ec98d0* v = &((MapObj_00ec98d0*)g_16c757c)->v;
    v->erase(v->begin, v->end);
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)g_16c757c)->t[0];
        t->Nuke(t->root);
        t->reset();
    }
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)g_16c757c)->t[1];
        t->Nuke(t->root);
        t->reset();
    }
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)g_16c757c)->t[2];
        t->Nuke(t->root);
        t->reset();
    }
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)g_16c757c)->t[3];
        t->Nuke(t->root);
        t->head = (int)&t->head;
        t->leftmost = &t->head;
        t->root = 0;
        t->color = 0;
        t->count = 0;
    }
    if (g_16c757c[0] != 0) {
        FUN_00ec8050(g_16c757c + 1);
        for (int* it = (int*)g_16c757c[1]; it != (int*)g_16c757c[2]; ++it) {
            int cur = *it;
            key = cur;
            int* a = ((TreeFind*)((char*)g_16c757c + 0x34))->FUN_00ec9530(&key);
            FUN_00ec88e0(cur, ((TreeFind*)((char*)g_16c757c + 0x18))->FUN_00ec9530(&key), a);
            int* c = ((TreeFind2*)((char*)g_16c757c + 0x50))->FUN_00ec9820(&key);
            FUN_00ec8970(cur, c);
            for (int* q = (int*)c[0]; q != (int*)c[1]; ++q) {
                int k2 = *q;
                key = k2;
                int* d = ((TreeFind*)((char*)g_16c757c + 0x6c))->FUN_00ec9530(&key);
                if (d[0] == d[1])
                    FUN_00ec8e50(k2, (int)((TreeFind*)((char*)g_16c757c + 0x6c))->FUN_00ec9530(&key));
            }
        }
    }
}

// ------------------------------------------------------------------ 0x00ec9a80
// @ 0x00ec9a80
static __forceinline int LookupPair2(int a, int b)
{
    int id = *(int*)(*(int*)((char*)g_16c757c + 4) + a * 4);
    int* p = ((TreeFind2*)((char*)g_16c757c + 0x50))->FUN_00ec9820(&id);
    return *(int*)(*p + b * 4);
}
int* FUN_00ec9a80(int param_1, int param_2)
{
    int result = (param_1 == -1 || param_2 == -1) ? -1 : LookupPair2(param_1, param_2);
    return ((TreeFind*)((char*)g_16c757c + 0x6c))->FUN_00ec9530(&result);
}

// ------------------------------------------------------------------ 0x00ec9ae0
// 0x00ec9ae0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ec9ae0/s00ec9ae0.cpp
int FUN_00ec9ae0(int param_1, int param_2)
{
    int id = (*(int**)((char*)g_16c757c + 4))[param_1];
    int* p = ((TreeFind2*)((char*)g_16c757c + 0x50))->FUN_00ec9820(&id);
    int* v = *(int**)p;
    int n = (p[1] - (int)v) >> 2;
    for (int i = 0; i < n; ++i)
        if (v[i] == param_2)
            return i;
    return 0;
}

// ------------------------------------------------------------------ 0x00ec9b30
struct IdPair_ec9c70 { int a; int b; };
extern IdPair_ec9c70 g_1489284;  // 0x01489284 invalid pair {-1,-1}
// The parts of a behaviour reference, looked up from their indices; a missing part is the invalid pair.
struct PairRef { int a; int b; };
struct PairRefs { PairRef* m_begin; PairRef* m_end; bool empty() const { return m_begin == m_end; } };
struct RefIndices { int m_id; int m_first; int m_second; int m_row; int m_column; };
struct RefParts { int m_row; PairRef m_cell; int m_key; PairRef m_first; PairRef m_second; };
struct RefMaps { int m_00; int* m_keys; };
static __forceinline PairRef PairFrom(int map, int id, int index)
{
    if (index == -1)
        return (*(const PairRef*)&g_1489284);
    int key = ((RefMaps*)g_16c757c)->m_keys[id];
    const PairRefs& pairs = *(const PairRefs*)((TreeFind*)((char*)g_16c757c + map))->FUN_00ec9530(&key);
    if (pairs.empty())
        return (*(const PairRef*)&g_1489284);
    return pairs.m_begin[index];
}
static __forceinline int RowFrom(int id, int index)
{
    if (id == -1 || index == -1)
        return -1;
    int key = ((RefMaps*)g_16c757c)->m_keys[id];
    return (*(int**)((TreeFind2*)((char*)g_16c757c + 0x50))->FUN_00ec9820(&key))[index];
}
static __forceinline PairRef CellFrom(int id, int row, int index)
{
    if (index == -1)
        return (*(const PairRef*)&g_1489284);
    const PairRefs& cells = *(const PairRefs*)FUN_00ec9a80(id, row);
    if (cells.empty())
        return (*(const PairRef*)&g_1489284);
    return cells.m_begin[index];
}
// @ 0x00ec9b30
RefParts FUN_00ec9b30(const RefIndices& ref)
{
    RefParts parts;
    parts.m_key = ((RefMaps*)g_16c757c)->m_keys[ref.m_id];
    parts.m_first = PairFrom(0x18, ref.m_id, ref.m_first);
    parts.m_second = PairFrom(0x34, ref.m_id, ref.m_second);
    parts.m_row = RowFrom(ref.m_id, ref.m_row);
    parts.m_cell = CellFrom(ref.m_id, ref.m_row, ref.m_column);
    return parts;
}

// ------------------------------------------------------------------ 0x00ec9c70
static inline int* FindKey_ec9c70(int off, int key) { return ((TreeFind*)((char*)g_16c757c + off))->FUN_00ec9530(&key); }
static inline int* FindKey2_ec9c70(int off, int key) { return ((TreeFind2*)((char*)g_16c757c + off))->FUN_00ec9820(&key); }
static inline int IdOf_ec9c70(int i) { return *(int*)(*(int*)((char*)g_16c757c + 4) + i * 4); }
static inline IdPair_ec9c70 PairOf_ec9c70(int id, int idx, int sub)
{
    if (sub == -1)
        return g_1489284;
    int* q = FUN_00ec9a80(id, idx);
    if (*q == q[1])
        return g_1489284;
    return ((IdPair_ec9c70*)*q)[sub];
}
static inline int PutAt_ec9c70(int id, int idx, const IdPair_ec9c70& v) { return FUN_00ec6ea0_i((int)FUN_00ec9a80(id, idx), (void*)&v); }
// @ 0x00ec9c70
void FUN_00ec9c70(int* a, int* b)
{
    if (*a != *b) {
        {
            long long d10 = FUN_00ec95f0(*a, a[1]);
            long long d8 = FUN_00ec9640(*a, a[2]);
            b[1] = FUN_00ec6ea0_i((int)FindKey_ec9c70(0x18, IdOf_ec9c70(*b)), &d10);
            b[2] = FUN_00ec6ea0_i((int)FindKey_ec9c70(0x34, IdOf_ec9c70(*b)), &d8);
        }
        int id = *a;
        int u3 = a[3];
        if (id == -1 || u3 == -1) u3 = -1;
        else u3 = *(int*)(*FindKey2_ec9c70(0x50, IdOf_ec9c70(id)) + u3 * 4);
        b[4] = PutAt_ec9c70(*b, b[3] = FUN_00ec9ae0(*b, u3), PairOf_ec9c70(a[0], a[3], a[4]));
        return;
    }
    if (a[3] == b[3])
        return;
    b[4] = PutAt_ec9c70(*b, b[3], PairOf_ec9c70(a[0], a[3], a[4]));
}
