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
struct TreeFind  {
    int* __thiscall FUN_00ec9530(int* key);                       // 0x00ec9530 (this = map+0x18)
    void* __thiscall FUN_00ec8ff0(void* out, int* hint, void* value, int extra); // 0x00ec8ff0
};
struct TreeFind2 {
    int* __thiscall FUN_00ec9820(int* key);                       // 0x00ec9820 (this = map+0x50)
    void* __thiscall FUN_00ec9750(void* out, int* hint, void* value, int extra); // 0x00ec9750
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
int* TreeFind::FUN_00ec9530(int* param_2)
{
    int param_1 = (int)this;
    int* head = (int*)(param_1 + 4);
    int* parent = head;
    if (*(int**)(param_1 + 0xc)) {
        int* n = *(int**)(param_1 + 0xc);
        do {
            if (n[4] < *param_2)
                n = (int*)*n;
            else {
                parent = n;
                n = (int*)n[1];
            }
        } while (n);
    }
    if (parent == head || *param_2 < parent[4]) {
        struct Value { int key; void* b; void* e; void* c; } value;
        value.key = *param_2;
        value.b = 0; value.e = 0; value.c = 0;
        void* out;
        this->FUN_00ec8ff0(&out, parent, &value, 0);
        parent = (int*)out;
    }
    return parent + 5;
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
int* TreeFind2::FUN_00ec9820(int* param_2)
{
    int param_1 = (int)this;
    int* head = (int*)(param_1 + 4);
    int* parent = head;
    if (*(int**)(param_1 + 0xc)) {
        int* n = *(int**)(param_1 + 0xc);
        do {
            if (n[4] < *param_2)
                n = (int*)*n;
            else {
                parent = n;
                n = (int*)n[1];
            }
        } while (n);
    }
    if (parent == head || *param_2 < parent[4]) {
        struct Value { int key; void* b; void* e; void* c; } value;
        value.key = *param_2;
        value.b = 0; value.e = 0; value.c = 0;
        memcpy(value.b, 0, 0);
        void* out;
        // the 4th argument is unused by the callee; the original passes the
        // key pointer with its low byte cleared.
        int extra = (int)((unsigned)(int)param_2 & 0xffffff00u);
        this->FUN_00ec9750(&out, parent, &value, extra);
        parent = (int*)out;
    }
    return parent + 5;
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
            int* b = ((TreeFind*)((char*)g_16c757c + 0x18))->FUN_00ec9530(&key);
            FUN_00ec88e0(cur, b, a);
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
// @ 0x00ec9b30
int* FUN_00ec9b30(int* param_1, int* param_2)
{
    int* out = param_1;
    int id0 = *param_2;
    int* node = *(int**)(*(int*)((char*)g_16c757c + 4) + id0 * 4);
    out[3] = (int)node;
    int iVar1 = param_2[1];
    int u4, u7;
    if (iVar1 == -1) {
        u7 = -1; u4 = -1;
    } else {
        int x = (int)node;
        int* p = ((TreeFind*)((char*)g_16c757c + 0x18))->FUN_00ec9530(&x);
        int base = *p;
        if (base == p[1]) { u4 = -1; u7 = -1; }
        else { u4 = *(int*)(base + iVar1 * 8); u7 = *(int*)(base + 4 + iVar1 * 8); }
    }
    out[5] = u7;
    iVar1 = param_2[2];
    out[4] = u4;
    if (iVar1 == -1) { u4 = -1; u7 = -1; }
    else {
        int x = *(int*)(*(int*)((char*)g_16c757c + 4) + id0 * 4);
        int* p = ((TreeFind*)((char*)g_16c757c + 0x34))->FUN_00ec9530(&x);
        int base = *p;
        if (base == p[1]) { u4 = -1; u7 = -1; }
        else { u4 = *(int*)(base + iVar1 * 8); u7 = *(int*)(base + 4 + iVar1 * 8); }
    }
    out[6] = u4;
    iVar1 = *param_2;
    out[7] = u7;
    int iVar2 = param_2[3];
    if (iVar1 == -1 || iVar2 == -1) {
        u4 = -1;
    } else {
        int x = *(int*)(*(int*)((char*)g_16c757c + 4) + iVar1 * 4);
        int* p = ((TreeFind2*)((char*)g_16c757c + 0x50))->FUN_00ec9820(&x);
        u4 = *(int*)(*p + iVar2 * 4);
    }
    int iVar3 = param_2[4];
    *out = u4;
    if (iVar3 != -1) {
        int* p = FUN_00ec9a80(param_2[0], param_2[3]);
        int base = *p;
        if (base != p[1]) {
            out[1] = *(int*)(base + iVar3 * 8);
            out[2] = *(int*)(base + 4 + iVar3 * 8);
            return out;
        }
    }
    out[1] = -1;
    out[2] = -1;
    return out;
}

// ------------------------------------------------------------------ 0x00ec9c70
// @ 0x00ec9c70
void FUN_00ec9c70(int* param_1, int* param_2)
{
    int* a = param_1;
    int* b = param_2;
    if (*a != *b) {
        long long d10 = FUN_00ec95f0(*a, a[1]);
        long long d8 = FUN_00ec9640(*a, a[2]);
        int x = *(int*)(*(int*)((char*)g_16c757c + 4) + *b * 4);
        int* p = ((TreeFind*)((char*)g_16c757c + 0x18))->FUN_00ec9530(&x);
        b[1] = FUN_00ec6ea0_i((int)p, &d10);
        x = *(int*)(*(int*)((char*)g_16c757c + 4) + *b * 4);
        p = ((TreeFind*)((char*)g_16c757c + 0x34))->FUN_00ec9530(&x);
        b[2] = FUN_00ec6ea0_i((int)p, &d8);
        int u3;
        if (*a == -1 || a[3] == -1) u3 = -1;
        else {
            x = *(int*)(*(int*)((char*)g_16c757c + 4) + *a * 4);
            int* q = ((TreeFind2*)((char*)g_16c757c + 0x50))->FUN_00ec9820(&x);
            u3 = *(int*)(*q + a[3] * 4);
        }
        int pair[2];
        if (a[4] == -1) {
            pair[0] = -1; pair[1] = -1;
        } else {
            int* q = FUN_00ec9a80(a[0], a[3]);
            int base = *q;
            if (base == q[1]) { pair[0] = -1; pair[1] = -1; }
            else {
                pair[0] = *(int*)(base + a[4] * 8);
                pair[1] = *(int*)(base + 4 + a[4] * 8);
            }
        }
        b[3] = FUN_00ec9ae0(*b, u3);
        b[4] = FUN_00ec6ea0_i((int)FUN_00ec9a80(*b, b[3]), pair);
        return;
    }
    if (a[3] == b[3])
        return;
    int pair[2];
    if (a[4] == -1) {
        pair[0] = -1; pair[1] = -1;
    } else {
        int* q = FUN_00ec9a80(a[0], a[3]);
        int base = *q;
        if (base == q[1]) { pair[0] = -1; pair[1] = -1; }
        else {
            pair[0] = *(int*)(base + a[4] * 8);
            pair[1] = *(int*)(base + 4 + a[4] * 8);
        }
    }
    b[4] = FUN_00ec6ea0_i((int)FUN_00ec9a80(*b, b[3]), pair);
}
