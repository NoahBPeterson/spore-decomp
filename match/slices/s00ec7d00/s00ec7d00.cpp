// Scenario/tutorial command-list builders for the Spore UI.
// Built with /O2 (EASTL containers inlined).  EASTL vector<T> is 3 pointers
// (begin,end,capacity); a full element takes the out-of-line DoPushBack path.
//
// Flags: /O2 /MD /Gy /TP

#include <intrin.h>
#include <new>

typedef unsigned int   uint32_t;
typedef unsigned char  uint8_t;

// ---------------------------------------------------------------------------
// minimal EASTL
// ---------------------------------------------------------------------------
template <class T>
struct evec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;

    __declspec(noalias) void DoPushBack(T* end, const T* v);

    void push_back(const T& v) {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                ::new ((void*)p) T(v);
        } else {
            DoPushBack(mpEnd, &v);
        }
    }
};

struct Pair {                             // 8 bytes
    int first;
    int second;
    Pair() {}
    Pair(int a, int b) : first(a), second(b) {}
};
struct Big  { uint32_t d[8]; };           // 0x20 bytes

// ---------------------------------------------------------------------------
// globals / imports
// ---------------------------------------------------------------------------
extern char*     g_pScenario;        // 0x016c757c
extern char*     g_pMagic;           // 0x016c7aa4
extern uint8_t   g_bFlag;            // 0x015abcd0
extern uint8_t   g_ScenarioFlags[8]; // 0x016c7574

extern void* operator_new(uint32_t size, const char* name, int flags, int align,
                          const char* file, int line);   // 0x00f473a0
extern void  operator_delete(void* p);                   // 0x00f47380

extern int  ScenarioTutorials_GetActive();               // 0x00efc520
extern bool FUN_00ec6d70(Pair* p);                       // 0x00ec6d70
extern bool FUN_00ec7640(Pair* p);                       // 0x00ec7640
extern void FUN_00ec6e00();                              // 0x00ec6e00

struct GObj {
    bool FUN_00f254d0();                                 // 0x00f254d0
    bool FUN_00f25330();                                 // 0x00f25330
};
// The object pool at g_pMagic + 0x74 (this in ecx, one stack argument).
struct WorldMgr;
struct ObjPool {
    uint32_t  pad0[4];
    WorldMgr* mWorld;                                    // +0x10
    GObj* GetObj(int id);                                // 0x00f3e8a0
};
struct TutorialFlags {
    bool FUN_00f25640();                                 // 0x00f25640
};
struct TutorialCmd {
    void FUN_00c06b10(char* other);                      // 0x00c06b10
};
struct Key {
    void FUN_00ec7ca0(const void* v);                    // 0x00ec7ca0
};

// world object list: *(*(g_pMagic+0x74)+0x10), elements are 0x27e8 bytes
struct WorldMgr {
    uint32_t pad0[0x2bf4 / 4];
    char*    begin;   // +0x2bf4
    char*    end;     // +0x2bf8
};

inline ObjPool* GetPool() { return *(ObjPool**)(g_pMagic + 0x74); }

inline WorldMgr* GetWorld() {
    return GetPool()->mWorld;
}

inline char* GetScenarioBase() {
    return *(char**)(*(char**)g_pScenario + 0x70);
}

// ---------------------------------------------------------------------------
// 0x00ec7d00  vector<Big>::insert(position, count, value)
// ---------------------------------------------------------------------------
struct BigVec : evec<Big> {
    void Insert(Big* position, uint32_t count, const Big* value);  // 0x00ec7d00
};

struct BigIt { Big* mpCurrent; BigIt() : mpCurrent(0) {} };
struct BigNotTrivial {};
extern BigIt BigUninitCopyImpl(const Big* first, const Big* last, Big* dest, BigNotTrivial);  // 0x00c04920
extern Big*  BigUninitCopyPtrImpl(Big* first, Big* last, Big* dest);                           // 0x00c033a0
extern void  BigUninitFillN(Big* dest, uint32_t n, const Big* value);                          // 0x00898550
extern Big*  BigCopyBackward(Big* first, Big* last, Big* dest);                                // 0x00898f90
extern void  BigFill(Big* first, Big* last, const Big* value);                                 // 0x00898520
static __forceinline Big* BigUninitCopy(Big* first, Big* last, Big* dest)
{
    BigNotTrivial tag;
    const BigIt i(BigUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Big* BigUninitCopyPtr(Big* first, Big* last, Big* dest) { return BigUninitCopyPtrImpl(first, last, dest); }
template <class V, class T>
static __forceinline void BigDoInsertValues(V* self, T* position, uint32_t n, const T* pvalue)
{
    if (n <= (uint32_t)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = *pvalue;
            const uint32_t nExtra = (uint32_t)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                BigUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                BigCopyBackward(position, pEnd - n, pEnd);
                BigFill(position, position + n, &temp);
            } else {
                BigUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                BigUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                BigFill(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(self->mpEnd - self->mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new(nNewSize * sizeof(T), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = BigUninitCopyPtr(self->mpBegin, position, pNewData);
        BigUninitFillN(pNewEnd, n, pvalue);
        pNewEnd = BigUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            operator_delete(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00ec7d00
void BigVec::Insert(Big* position, uint32_t count, const Big* value)
{
    BigDoInsertValues(this, position, count, value);
}

// ---------------------------------------------------------------------------
// 0x00ec7e90  mark tutorials matching the active scenario
// ---------------------------------------------------------------------------
// @ 0x00ec7e90
void FUN_00ec7e90()
{
    int idx = ScenarioTutorials_GetActive();
    char* sBase = GetScenarioBase() + idx * 0x4e0;
    char* local = sBase + 0x4cc;
    WorldMgr* w = GetWorld();
    char* it = w->begin;
    if (it == w->end)
        return;
    do {
        char* e = it + 8;
        if (*(char**)g_pScenario != e) {
            char* a = *(char**)(e + 0x70) + idx * 0x4e0;
            char* b = sBase;
            if (*(uint32_t*)(a + 0x4a8) == *(uint32_t*)(b + 0x4a8)) {
                ((TutorialCmd*)(a + 0x4cc))->FUN_00c06b10(local);
            }
        }
        it += 0x27e8;
    } while (it != w->end);
}

// ---------------------------------------------------------------------------
// 0x00ec7f40  rbtree insert (out, parent, value, unique)
// ---------------------------------------------------------------------------
struct RBNode { uint32_t d[10]; };   // 0x28

extern void RBTreeInsert(void* node, void* parent, void* anchor, int b); // 0x009216a0

struct RBTree {
    uint32_t m_pad0;       // +0
    uint32_t mAnchor;      // +4
    uint32_t m_pad1[3];    // +8
    uint32_t mnSize;       // +0x14

    // Retail is declared `void` but its last use loads `out` into eax and stores
    // through it, so the leftover return value is `out`; returning it keeps eax.
    void** Insert(void** out, void* parent, const void* value, bool b);  // 0x00ec7f40
};

// @ 0x00ec7f40
void** RBTree::Insert(void** out, void* parent, const void* value, bool b)
{
    int t;
    if (!b && (char*)parent != (char*)&mAnchor && (int)*(const uint32_t*)value >= (int)*(uint32_t*)((char*)parent + 0x10))
        t = 1;
    else
        t = 0;
    RBNode* node = (RBNode*)operator_new(0x28, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    Key* key = (Key*)((char*)node + 0x10);
    if (key)
        key->FUN_00ec7ca0(value);
    RBTreeInsert(node, parent, (char*)&mAnchor, t);
    mnSize++;
    *out = node;
    _ReadWriteBarrier();
    return out;
}

// ---------------------------------------------------------------------------
// 0x00ec8050  push 15 command ids
// ---------------------------------------------------------------------------
// @ 0x00ec8050
void FUN_00ec8050(evec<int>* v)
{
    int ids[15] = {1, 0xd, 4, 3, 0xc, 0xe, 0xb, 0, 5, 8, 9, 2, 6, 0xa, 7};
    for (int i = 0; i < 15; ++i)
        v->push_back(ids[i]);
}

// ---------------------------------------------------------------------------
// 0x00ec8110  push 9 (3,id) pairs
// ---------------------------------------------------------------------------
// @ 0x00ec8110
void FUN_00ec8110(evec<Pair>* v)
{
    int arr[9] = {8, 7, 1, 2, 3, 0, 4, 5, 6};
    Pair p;
    p.first = 3;
    unsigned int i = 0;
    do {
        Pair* e = v->mpEnd;
        int sec = arr[i];
        p.second = sec;
        if (e < v->mpCapacity) {
            v->mpEnd = e + 1;
            if (e)
                ::new ((void*)e) Pair(p.first, sec);
        } else {
            v->DoPushBack(e, &p);
        }
        ++i;
    } while (i < 9);
}

// ---------------------------------------------------------------------------
// 0x00ec81b0  push (0,-1) then (2,id) for valid world objects
// ---------------------------------------------------------------------------
// @ 0x00ec81b0
void FUN_00ec81b0(evec<Pair>* v)
{
    v->push_back(Pair(0, -1));
    for (char* it = GetWorld()->begin; it != GetWorld()->end; it += 0x27e8) {
        const Pair entry(2, *(int*)it);
        if (GetPool()->GetObj(entry.second)->FUN_00f254d0() == 1)
            v->push_back(entry);
    }
}

// ---------------------------------------------------------------------------
// 0x00ec8270  push (0,-1),(8,-1) then (2,id)
// ---------------------------------------------------------------------------
// @ 0x00ec8270
void FUN_00ec8270(evec<Pair>* v)
{
    v->push_back(Pair(0, -1));
    v->push_back(Pair(8, -1));
    WorldMgr* w = GetWorld();
    char* it = w->begin;
    if (it == w->end)
        return;
    do {
        int id = *(int*)it;
        if (((ObjPool*)*(char**)(g_pMagic + 0x74))->GetObj(id)->FUN_00f25330() == 1)
            v->push_back(Pair(2, id));
        it += 0x27e8;
    } while (it != GetWorld()->end);
}

// ---------------------------------------------------------------------------
// 0x00ec8370
// ---------------------------------------------------------------------------
// @ 0x00ec8370
void FUN_00ec8370(evec<Pair>* v)
{
    v->push_back(Pair(0, -1));
    int idx = ScenarioTutorials_GetActive();
    if (*(uint32_t*)(GetScenarioBase() + idx * 0x4e0 + 0x4a8) != 2)
        v->push_back(Pair(8, -1));

    for (int i = 1; i <= 4; ++i) {
        if (g_bFlag)
            FUN_00ec6e00();
        if (g_ScenarioFlags[i]) {
            Pair p(0, 0);
            p.first = 1;
            p.second = i;
            if (FUN_00ec6d70(&p))
                v->push_back(p);
        }
    }
    WorldMgr* w = GetWorld();
    for (char* it = w->begin; it != w->end; it += 0x27e8) {
        Pair p(0, 0);
        p.first = 2;
        p.second = *(int*)it;
        if (FUN_00ec6d70(&p) == 1)
            v->push_back(p);
    }
}

// ---------------------------------------------------------------------------
// 0x00ec8510
// ---------------------------------------------------------------------------
// @ 0x00ec8510
void FUN_00ec8510(evec<Pair>* v)
{
    v->push_back(Pair(0, -1));
    int idx = ScenarioTutorials_GetActive();
    if (*(uint32_t*)(GetScenarioBase() + idx * 0x4e0 + 0x4a8) != 2)
        v->push_back(Pair(8, -1));

    for (int i = 1; i <= 4; ++i) {
        if (g_bFlag)
            FUN_00ec6e00();
        if (g_ScenarioFlags[i]) {
            Pair p(0, 0);
            p.first = 1;
            p.second = i;
            if (FUN_00ec7640(&p))
                v->push_back(p);
        }
    }
    WorldMgr* w = GetWorld();
    for (char* it = w->begin; it != w->end; it += 0x27e8) {
        Pair p(0, 0);
        p.first = 2;
        p.second = *(int*)it;
        if (FUN_00ec7640(&p) == 1)
            v->push_back(p);
    }
}

// ---------------------------------------------------------------------------
// 0x00ec86b0  push (8,-1) then (2,id) for valid objects
// ---------------------------------------------------------------------------
struct ActionPair_s00ec_86b0 {
    int mAction;
    int mId;
    ActionPair_s00ec_86b0(int action, int id) : mAction(action), mId(id) {}
};
struct ActionVector_s00ec_86b0 {
    ActionPair_s00ec_86b0* mpBegin;
    ActionPair_s00ec_86b0* mpEnd;
    ActionPair_s00ec_86b0* mpCapacity;
    void DoInsertValue(ActionPair_s00ec_86b0* position, const ActionPair_s00ec_86b0& value);   // 0x00b534c0
    __forceinline void push_back(const ActionPair_s00ec_86b0& value)
    {
        if (mpEnd < mpCapacity) {
            const ActionPair_s00ec_86b0 copy = value;
            ActionPair_s00ec_86b0* const p = mpEnd++;
            if (p)
                *p = copy;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
// @ 0x00ec86b0
void FUN_00ec86b0(evec<Pair>* v)
{
    ActionVector_s00ec_86b0* const out = (ActionVector_s00ec_86b0*)v;
    out->push_back(ActionPair_s00ec_86b0(8, -1));
    for (char* it = GetWorld()->begin; it != GetWorld()->end; it += 0x27e8) {
        if (((TutorialFlags*)(it + 8))->FUN_00f25640())
            out->push_back(ActionPair_s00ec_86b0(2, *(int*)it));
    }
}

// ---------------------------------------------------------------------------
// 0x00ec8780
// ---------------------------------------------------------------------------
// @ 0x00ec8780
void FUN_00ec8780(evec<Pair>* v)
{
    v->push_back(Pair(0, -1));
    v->push_back(Pair(8, -1));
    for (int i = 1; i <= 4; ++i) {
        if (g_bFlag)
            FUN_00ec6e00();
        if (g_ScenarioFlags[i])
            v->push_back(Pair(1, i));
    }
    WorldMgr* w = GetWorld();
    for (char* it = w->begin; it != w->end; it += 0x27e8) {
        if (((TutorialFlags*)(it + 8))->FUN_00f25640()) {
            int id = *(int*)it;
            v->push_back(Pair(2, id));
        }
    }
}

// ---------------------------------------------------------------------------
// 0x00ec88e0  command dispatch
// ---------------------------------------------------------------------------
// @ 0x00ec88e0
void FUN_00ec88e0(int cmd, void* v, void* v2)
{
    switch (cmd) {
    case 1: case 0xd:       FUN_00ec8110((evec<Pair>*)v); return;
    case 4: FUN_00ec81b0((evec<Pair>*)v); FUN_00ec8270((evec<Pair>*)v2); return;
    case 3: case 0xc: case 0xe: FUN_00ec81b0((evec<Pair>*)v); return;
    case 0: case 5: case 8: FUN_00ec8510((evec<Pair>*)v); return;
    case 7: FUN_00ec86b0((evec<Pair>*)v); return;
    }
}

// ---------------------------------------------------------------------------
// 0x00ec8970  command dispatch issuing int vectors
// ---------------------------------------------------------------------------
// @ 0x00ec8970
// The original has evec<int>::push_back out of line at most case blocks (0x00c072f0,
// matched in slices/s00c06630 as V4::push_back) and inlines it only for the six
// case values below; the blocks keep the original's source/layout order.
struct V4 { void push_back(void** value); };

void FUN_00ec8970(int cmd, evec<int>* v)
{
    V4* q = (V4*)v;
    int val;
    switch (cmd) {
    case 9:
        val = 2; q->push_back((void**)&val);
        return;
    case 11: case 12:
        val = 0; q->push_back((void**)&val);
        val = 5; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    case 13:
        val = 5; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        return;
    case 3:
        val = 0; q->push_back((void**)&val);
        val = 1; q->push_back((void**)&val);
        val = 5; q->push_back((void**)&val);
        val = 2; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    case 2: case 4: case 6: case 7: case 10: case 0xe:
        val = 0; v->push_back(val);
        val = 1; v->push_back(val);
        val = 5; v->push_back(val);
        val = 3; v->push_back(val);
        val = 2; v->push_back(val);
        val = 6; v->push_back(val);
        val = 7; v->push_back(val);
        val = 8; v->push_back(val);
        return;
    case 0: case 5: case 8:
        val = 0; q->push_back((void**)&val);
        val = 1; q->push_back((void**)&val);
        val = 5; q->push_back((void**)&val);
        val = 4; q->push_back((void**)&val);
        val = 2; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    case 1:
        val = 0; q->push_back((void**)&val);
        val = 1; q->push_back((void**)&val);
        val = 3; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    }
}
