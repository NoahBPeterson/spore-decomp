// slice s00f3fd90 -- scenario-tutorial surface-node helpers (0x00f3fd90..0x00f40c20).
// Module flags: /O2 /MD /Gy /TP /arch:SSE.  See manifest.txt / nonmatching.txt / partial.txt.
//
// These functions operate on the 0x238-byte "surface node" entries of the scenario-tutorial
// system: each entry is an 8-byte allocation header followed by a Noun payload.  Only the
// fields touched by these functions are named; everything else is an explicit pad.
#include "types.h"
#include <intrin.h>
#include "sse_helpers.h"

struct Noun;
struct Entry;
struct C;

// ---------------------------------------------------------------------------
// callee stubs.  Call targets are masked relocations, so only the calling
// convention and the number of stack arguments have to be right.
// ---------------------------------------------------------------------------
void* __stdcall FUN_00f3e8a0(int nounId);       // noun lookup by id (ret 4)
void  __cdecl   FUN_00f3b710(void* e);          // per-entry reset
void* __stdcall SP_NounManager();               // cGameNounManager* (0 args)
void* __cdecl   FUN_00efe5a0();
void  __cdecl   FUN_00eec2b0(void* a, void* b, int c, void* d, int e);
void  __cdecl   operator_delete(void* p);
void* __cdecl   FUN_00b18e00(void* p);
uint8_t __cdecl FUN_00c9e8e0(int a, void* b);
float __cdecl   FUN_00eed3f0(int a, float b, int c, int d, float* e);
void  __cdecl   FUN_00f21850(Noun* n, float* a, float* b, float* c, float* d, float* e);
void  __cdecl   FUN_00f3b5e0(void* p, float f);
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertKey4(uint32_t* pos, const uint32_t* value);   // 0x00b96600
};
uint8_t __cdecl FUN_00f3b2f0(int a);            // flag test on the state value
int __cdecl   FUN_00ba28a0(void* n, int idx, int flag);

extern char DAT_01186577;
extern int  DAT_016c7aa4;   // Simulator*
extern int  DAT_015ad298;   // global object with vtable

struct Vec3p {
    void* begin;                            // +0
    void* end;                              // +4
    void* cap;                              // +8
    void dtor(void* b, void* e);
    void grow(void* a, void* b);            // push_back slow path
};

struct HTab {
    char pad[0x20];
    void find(void* out, void* key);
    void clear(void* key);
};

struct Entry38 {
    char pad[0x38];
    void* ctor();                           // FUN_00f257b0
};

// entry payload: 0x00 noun id, 0x70/0x74 element vector, 0x224 flags, 0x22c state.
struct Noun {
    int      nounId;                 // +0x000
    char     pad004[0x20 - 0x04];
    float    f20;                    // +0x020
    int      i24;                    // +0x024
    char     pad028[0x6e - 0x28];
    uint8_t  b6e;                    // +0x06e
    char     pad06f[0x70 - 0x6f];
    void*    arr70;                  // +0x070
    void*    arr74;                  // +0x074
    char     pad078[0x224 - 0x78];
    uint32_t flags;                  // +0x224
    char     pad228[4];
    int      state;                  // +0x22c

    // thiscall helpers (targets masked, names arbitrary)
    bool  m25ee0(); bool m25f20(); bool m25670(); bool m25680();
    char  m25730(); char m25370(); char m25490(); char m254d0();
    char  m25530(); int  m25750(); char m253f0(); char m27730();
    char  m25330(int x); char m25ed0(); char m253e0(); char m3b990();
    void* m_b18530();   // 0x00b18530
};

// manager for SP::NounManager
struct Mgr {
    void* GetAvatar();
    void  RemoveNoun(void* n);
};

struct Hdr {
    uint32_t lo  : 30;
    uint32_t b30 : 1;
    uint32_t b31 : 1;
};

// 8-byte hashtable iterator/find output slot (two words).
struct Node {
    void* p0;                        // +0
    void* p1;                        // +4
};
void __cdecl FUN_00adc970(Node* key, Node val);   // erase(key, node pair)
struct Entry {
    Hdr      hdr;                    // +0x000
    Noun     node;                   // +0x004
    char     tail[0x238 - 4 - sizeof(Noun)];
};

struct World {
    char    pad000[0x178];
    Vec3p   v38;                     // +0x178
    char    pad184[0x238 - 0x184];
    int     n238;                    // +0x238
    char    pad23c[0x2c10 - 0x23c];
    Vec3p   v238;                    // +0x2c10
    char    pad2c1c[8];
    uint32_t n2c24;                  // +0x2c24
};

struct C {
    char    pad000[0x10];
    World*  world;                   // +0x010
    char    pad014[0x8c - 0x14];
    Noun*   m8c;                     // +0x08c
    HTab    h90;                     // +0x090
    HTab    hB0;                     // +0x0b0

    void* m3d780(Noun* n);
    char  m3b9e0(Noun* n, void* o, int x);
    void  m3ecb0(Noun* ent, Noun* n, void* buf);
    char  m3f110(Noun* ent, void* buf, Noun* n, Entry* e, int x);
    void  m3d900();

    // thiscall noun lookup (receiver = this); same VA as the stdcall convenience
    // wrapper FUN_00f3e8a0 but with the receiver set explicitly, as in the original.
    void* m_f3e8a0(int nounId);
    // thiscall 8-arg state callback (ret 0x20).
    int   m_f416b0(int a, int* ctx, int b, int c, int d, int e, int f, int g);

    void    FUN_00f3fd90(int* p);
    char    FUN_00f3ff70(Noun* n);
    char    FUN_00f40090(Noun* n);
    bool    FUN_00f401a0();
    bool    FUN_00f40240(Noun* n, uint32_t* pstart);
    uint8_t FUN_00f40370();
    uint8_t FUN_00f40500(int idx, int* p, char flag);
    int     FUN_00f40ae0(void* e);
    void    FUN_00f40c20(uint32_t key, UIntVec* out);
};

uint32_t __stdcall ScenarioTutorials_GetActive();

// ---------------------------------------------------------------------------
// @ 0x00f3fd90
// ---------------------------------------------------------------------------
void C::FUN_00f3fd90(int* p)
{
    Node found;
    if (*p == -2) {
        World* w = world;
        int n = (int)((char*)w->v38.end - (char*)w->v38.begin) / 0x38;
        if (n > 0) {
            int off = 0;
            do {
                FUN_00f3b710((char*)w->v38.begin + off);
                off += 0x38;
                --n;
            } while (n != 0);
        }
        Mgr* mgr = (Mgr*)SP_NounManager();
        void* avatar = mgr->GetAvatar();
        if (*(int*)((char*)DAT_016c7aa4 + 0xcc) == 1) {
            if (FUN_00efe5a0() == avatar) {
                void* g = *(void**)&DAT_015ad298;
                ((void(__thiscall*)(void*, int))(*(void***)g)[8])(g, 0);
            }
        }
        mgr = (Mgr*)SP_NounManager();
        mgr->RemoveNoun(avatar);
        Noun* obj = m8c;
        if (obj) {
            void* q = *(void**)((char*)obj + 0x20c);
            if (q && *(int*)((char*)q - 4) != 0)
                operator_delete(q);
            Vec3p* v = (Vec3p*)((char*)obj + 0x28);
            v->dtor(v->begin, v->end);
            void* r = v->begin;
            if (r && *(int*)((char*)r - 4) != 0)
                operator_delete(r);
            operator_delete(obj);
        }
        m8c = 0;
        return;
    }

    // non-destruction path: dequeue the node from the 0xb0 table and remove it.
    hB0.find(&found, (char*)p + 0x228);
    if (*(void**)((char*)this + 0xb4 + *(int*)((char*)this + 0xb8) * 4) != found.p0) {
        Noun* n = (Noun*)found.p1;
        if (*(int*)((char*)DAT_016c7aa4 + 0xcc) == 1) {
            if (FUN_00efe5a0() == n) {
                void* g = *(void**)&DAT_015ad298;
                ((void(__thiscall*)(void*, int))(*(void***)g)[8])(g, 0);
            }
        }
        Noun* o2 = (Noun*)m_f3e8a0(*p);
        if (o2->m253e0())
            n->m3b990();
        Mgr* mgr = (Mgr*)SP_NounManager();
        mgr->RemoveNoun(n);
        FUN_00adc970(&found, found);
        Node k2;
        h90.find(&k2, &found);
        h90.clear(&found);
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3ff70
// ---------------------------------------------------------------------------
char C::FUN_00f3ff70(Noun* n)
{
    bool onSurface = false;
    bool hidden = false;
    Noun* const info = (Noun*)m_f3e8a0(n->nounId);
    if (info != 0) {
        onSurface = info->m25ee0();
        hidden = info->m25f20();
    } else if (n == m8c) {
        n->state = -1;
        return true;
    }
    if (!onSurface && !FUN_00c9e8e0(1, (char*)n + 4)) {
        n->state = 1;
        return false;
    }
    if (hidden || FUN_00c9e8e0(0, (char*)n + 4)) {
        n->state = -1;
        return true;
    }
    struct { float x, y, z; } position;
    bool movable = info != 0 ? !info->m25680() : true;
    int region = 1;
    ((void(__cdecl*)(void*, void*, bool, void*, int))FUN_00eec2b0)(&position, (char*)n + 4, movable, &region, 1);
    if (region != 4) {
        n->state = -1;
        return true;
    }
    n->state = (info != 0 && !info->m25670()) ? 0 : 2;
    return false;
}

// ---------------------------------------------------------------------------
// @ 0x00f40090
// ---------------------------------------------------------------------------
char C::FUN_00f40090(Noun* n)
{
    if (FUN_00f3ff70(n) == 0)
        n->flags |= 2;
    else
        n->flags &= ~2u;

    Noun* ent = (Noun*)m3d780(n);
    if (ent != 0) {
        Noun* o = (Noun*)FUN_00b18e00(ent);
        if (o != 0) {
            if (m3b9e0(n, o, 0) == 0)
                n->flags |= 0x10;
            else
                n->flags &= ~0x10u;
        }
        uint32_t f = n->flags;
        bool b = ((f >> 4) & 1) != 0 || ((f >> 1) & 1) != 0 || ((f >> 2) & 1) != 0;
        Noun* q = (Noun*)FUN_00b18e00(ent);
        q->b6e = b;
        void* vt = *(void**)q;
        void* rr = ((void*(__thiscall*)(void*))((void**)vt)[0xac / 4])(q);
        if (rr != 0) {
            if (!b) {
                *(uint32_t*)((char*)rr + 4) &= ~8u;
            } else {
                *(uint32_t*)((char*)rr + 4) |= 8u;
                *(uint8_t*)((char*)rr + 0x5c) = 1;
            }
        }
    }
    uint32_t f = n->flags;
    if (((f >> 4) & 1) == 0 && ((f >> 1) & 1) == 0 && ((f >> 2) & 1) == 0)
        return 1;
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x00f401a0
// ---------------------------------------------------------------------------
// returns an all-refreshed flag: the original only ever writes al (`mov al,bl`), so the
// return type is bool (a uint8_t return made the harness compare the stale ah byte too).
bool C::FUN_00f401a0()
{
    bool b = true;
    if (m8c != 0)
        b = (FUN_00f40090(m8c) != 0);

    World* w = world;
    Entry* e = (w->n2c24 < 0x3fffffff)
             ? (Entry*)(w->n2c24 * 0x238 + (int)w->v238.begin)
             : (Entry*)w->v238.end;
    Entry* end = (Entry*)w->v238.end;
    while (end != e) {
        bool r = (FUN_00f40090(&e->node) != 0);
        b = (b && r);
        for (;;) {
            uint32_t f = e->hdr.b30;
            e = (Entry*)((char*)e + 0x238);
            if (f) break;
            if (!e->hdr.b31) break;
        }
    }
    return b;
}

// ---------------------------------------------------------------------------
// @ 0x00f40240
// ---------------------------------------------------------------------------
bool C::FUN_00f40240(Noun* n, uint32_t* pstart)
{
    Noun* ent = (Noun*)m3d780(n);
    Noun* o = (Noun*)FUN_00b18e00(ent);
    char buf[12];
    m3ecb0(ent, n, buf);
    uint8_t b;
    if (o == 0)
        b = 1;
    else
        b = (uint8_t)m3b9e0(n, o, 0);
    if (b == 0)
        n->flags |= 0x10;
    else
        n->flags &= ~0x10u;
    b &= 1;
    if (ent != 0) {
        Noun* q = (Noun*)ent->m_b18530();
        if (q != 0 && q->m25ed0() != 0) {
            n->flags &= ~4u;
            return 1;
        }
    }
    Entry* e = (Entry*)world->v238.end;
    Entry* end = (Entry*)*pstart;
    while (e != end) {
        if (((n->flags >> 2) & 1) == 0 || ((e->node.flags >> 2) & 1) == 0) {
            if (m3f110(ent, buf, n, e, 0) == 0) {
                b = 0;
                n->flags |= 4;
                e->node.flags |= 4;
            }
        }
        for (;;) {
            uint32_t f = e->hdr.b30;
            e = (Entry*)((char*)e + 0x238);
            if (f) break;
            if (!e->hdr.b31) break;
        }
    }
    return b;
}

// Walks the used slots of the sparse table.
struct EntryIterator
{
    Entry* m_current;
    EntryIterator(Entry* current) : m_current(current) {}
    static bool IsLast(const Entry* slot) { return slot->hdr.b30 != 0; }
    static bool IsEmpty(const Entry* slot) { return slot->hdr.b31 != 0; }
    __forceinline void Next()
    {
        do {
            const Entry* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};
// The table of surface nodes in World: the used slots run from begin() to end().
struct EntryTable
{
    Entry*   m_begin;
    Entry*   m_end;
    uint32_t m_pad[3];
    uint32_t m_first;                    // +0x14
    Entry* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    Entry* end() const { return m_end; }
};
inline EntryTable& GetEntries(World* world) { return *(EntryTable*)&world->v238; }

// ---------------------------------------------------------------------------
// @ 0x00f40370
// ---------------------------------------------------------------------------
uint8_t C::FUN_00f40370()
{
    bool result = true;
    if (Noun* const current = m8c)
        current->flags &= ~4u;
    {
        EntryIterator it(GetEntries(world).begin());
        for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next())
            it.m_current->node.flags &= ~4u;
    }
    if (m8c != 0) {
        EntryIterator first(GetEntries(world).begin());
        result &= FUN_00f40240(m8c, (uint32_t*)&first);
    }
    EntryIterator it(GetEntries(world).begin());
    for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next()) {
        Noun* const node = &it.m_current->node;
        EntryIterator next(it);
        next.Next();
        result &= FUN_00f40240(node, (uint32_t*)&next);
    }
    if (*(int*)((char*)DAT_016c7aa4 + 0xcc) != 2)
        m3d900();
    return result;
}

// ---------------------------------------------------------------------------
// @ 0x00f40500
// ---------------------------------------------------------------------------
// Selection/refresh state machine.  `p` is a context record:
//   p[0]     = state (1..11)                 p[0x61] (+0x184) = result code
//   p[1]     = noun id A                     p[2] = noun id B
// Returns true when the node pair is still valid.
uint8_t C::FUN_00f40500(int idx, int* p, char flag)
{
    int idA = p[1];
    Noun* nA = (Noun*)m_f3e8a0(idA);
    Noun* nB = (Noun*)m_f3e8a0(p[2]);
    Noun* cur = nB;
    char result = 0;

    if (flag != 0 &&
        ((nA == 0 && idA != -2) ||
         ((nB == 0 && p[2] != -2) &&
          ((p[0] == 9 || p[0] == 6) || p[0] == 10)))) {
        p[0x61] = 1;
        return 0;
    }

    if (nA != 0) {
        char* nd = (char*)(*(int*)((char*)nA + 0x70) + idx * 0x4e0);
        if (*nd == 0 || (p[0] != 1 && *(int*)((char*)nA + 0x24) == 1)) {
            p[0x61] = 2;
            return 0;
        }
        if (nd[2] != 0) {
            char c1 = nA->m25670();
            if (c1 == 0 || FUN_00f3b2f0(p[0]) == 0) {
                p[0x61] = 3;
                return 0;
            }
        }
    }

    switch (p[0]) {
    case 1:                                  // -> f405e9
        if (nA == 0)
            goto lab_40615;
        if (nA->m25490())
            goto lab_4064d;
        result = 0;
        p[0x61] = nA->m25750();
        return (uint8_t)result;

    case 2:                                  // -> f40659
        if (nA == 0)
            goto lab_40615;
        if (nA->m25490())
            goto lab_4063e;
        result = 0;
        p[0x61] = nA->m25750();
        return (uint8_t)result;

    case 3:                                  // -> f40666
        if (nA == 0)
            goto lab_40615;
        if (nA->m25370())
            goto lab_4063e;
        result = 0;
        p[0x61] = nA->m25750();
        return (uint8_t)result;

    case 4:                                  // -> f406c4
    case 5:
        if (nA == 0 || nA->m25670() == 0)
            goto lab_40615;
        result = 1;
        cur = nA;
        goto lab_406e1;

    case 6:                                  // -> f4084b
    case 10:
        goto lab_4084b;

    case 7:                                  // -> f40633
        if (nA == 0)
            goto lab_40615;
        if (nA->m25490())
            goto lab_4063e;
        goto lab_40642;

    case 8:                                  // -> f40708
        if (nA == 0)
            goto lab_40615;
        if (nA->m254d0()) {
            if (nA->m27730())
                goto lab_40615;
            goto lab_40642;
        }
        if (nA->m25730())
            goto lab_40615;
        goto lab_40642;

    case 9:                                  // -> f40733
        if (nA == 0)
            goto lab_40615;
        if (nA->m254d0()) {
            if (nA->m27730())
                goto lab_40615;
            goto lab_40642;
        }
        if (nA->m25730())
            goto lab_40615;
        {
            int e = *(int*)((char*)p + 0x18);
            if (e != 0 && nA->m25330(e) != 0)
                goto lab_40615;
        }
        goto lab_40642;

    case 11:                                 // -> f406b0
        if (nA == 0)
            goto lab_40615;
        if (nA->m25370())
            goto lab_4063e;
        goto lab_40642;

    default:
        return (uint8_t)result;
    }

lab_4063e:
    if (nA->m25730())
        goto lab_40615;
lab_40642:
    if (cur == 0)
        goto lab_40615;
    if (cur->m25730())
        goto lab_4064d;
    result = 0;
    p[0x61] = cur->m25750();
    return (uint8_t)result;

lab_4064d:
    result = 1;
lab_40615:
    return (uint8_t)result;

lab_406e1:
    if (FUN_00ba28a0(cur, idx, 0) != 5)
        return (uint8_t)result;
    result = 0;
    p[0x61] = 0x10;
    return (uint8_t)result;

lab_4084b:
    if (nA == 0)
        goto lab_40615;
    if (nA->m25490() == 0)
        result = 1;
    nA->m25490();
    nA->m25730();
    nA->m25730();
    nA->m25530();
    nA->m25530();
    if (m_f416b0(idx, p, p[1], 0, 1, 0, 0, 1) < 2)
        p[0x61] = 0x13;
    if (cur == 0)
        goto lab_40615;
    if (cur->m254d0()) {
        if (cur->m27730())
            goto lab_40615;
        goto lab_40642;
    }
    if (cur->m25730() != 0)
        goto lab_40642;
    goto lab_40615;
}

// ---------------------------------------------------------------------------
// @ 0x00f409a0
// ---------------------------------------------------------------------------
float __cdecl FUN_00f409a0(int* p, int a, float value, int b, float* out)
{
    if (*p == -2)
        return FUN_00eed3f0(a, value, b, 1, out);
    Noun* const info = (Noun*)(*(C**)((char*)DAT_016c7aa4 + 0x74))->m_f3e8a0(*p);
    if (info->m253f0()) {
    float lowest, highest, from, to, middle;
    FUN_00f21850(info, &lowest, &highest, &from, &to, &middle);
    const float result = SseClamp(value, lowest, highest);
    if (out != 0) {
        if (middle > value)
            *out = (value - from) / (middle - from + 0.0000152587890625f) * 0.5f;
        else {
            float share = (value - middle) / (to - middle + 0.0000152587890625f);
            share *= 0.5f;
            share += 0.5f;
            *out = share;
        }
    }
    return result;
    }
    return FUN_00eed3f0(a, value, b, 0, out);
}

// ---------------------------------------------------------------------------
// @ 0x00f40ae0
// ---------------------------------------------------------------------------
int C::FUN_00f40ae0(void* e)
{
    World* w = world;
    int idx = (int)((char*)w->v38.end - (char*)w->v38.begin) / 0x38;
    if (idx >= w->n238)
        return -1;
    if ((uint32_t)w->v38.end < (uint32_t)w->v38.cap) {
        Entry38* slot = (Entry38*)w->v38.end;
        w->v38.end = (char*)w->v38.end + 0x38;
        if (slot)
            slot->ctor();
    } else {
        // grow-path temp: the original's frame (sub esp,0x38) holds the temp at [esp+0x10]
        // and FUN_00f257b0 writes the full 0x38-byte Entry38, so the buffer is sizeof(Entry38).
        // A shorter buffer overflowed the cookie, the return address and the argument slot.
        Entry38 tmp;
        void* v = tmp.ctor();
        w->v38.grow(w->v38.end, v);
    }
    World* w2 = world;
    char* dst = (char*)w2->v38.end - 0x38;
    ((uint32_t*)dst)[0] = ((uint32_t*)e)[0];
    ((uint32_t*)dst)[1] = ((uint32_t*)e)[1];
    ((uint32_t*)dst)[2] = ((uint32_t*)e)[2];
    if (m8c != 0)
        FUN_00f3b5e0((char*)m8c + 4, m8c->f20);
    return idx;
}

struct Node4e0_00f40bb0 {
    uint8_t flag;
    char pad[0x4df];
};
struct Obj_00f40bb0 {
    char pad[0x70];
    Node4e0_00f40bb0* mpBegin;
    Node4e0_00f40bb0* mpEnd;
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline Node4e0_00f40bb0& at(uint32_t i) { return mpBegin[i]; }
};
struct Castable_00f40bb0 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void* Cast(uint32_t typeId);
};

// @ 0x00f40bb0
void __stdcall FUN_00f40bb0(int* a, void* b)
{
    if (!a)
        return;
    Obj_00f40bb0* obj = (Obj_00f40bb0*)FUN_00f3e8a0(*a);
    if (!obj)
        return;
    uint32_t u = ScenarioTutorials_GetActive();
    if (u >= obj->size())
        return;
    _ReadWriteBarrier();
    Node4e0_00f40bb0* node = &obj->at(u);
    if (!b)
        return;
    void* r = ((Castable_00f40bb0*)b)->Cast(0x01186577);
    if (!r)
        return;
    *(uint8_t*)((char*)r + 0x78) = (node->flag == 0);
}

// ---------------------------------------------------------------------------
struct SlotHeader_s00f4_0c20 { uint32_t mIndex : 30; uint32_t mLast : 1; uint32_t mFree : 1; bool IsLast() const { return mLast; } bool IsFree() const { return mFree; } };
struct Slot_s00f4_0c20 { SlotHeader_s00f4_0c20 mHeader; int mNounId; uint32_t mNode[0x8c]; };
struct SlotIterator_s00f4_0c20 {
    Slot_s00f4_0c20* mpSlot;
    SlotIterator_s00f4_0c20(Slot_s00f4_0c20* slot) : mpSlot(slot) {}
    int* operator*() const { return &mpSlot->mNounId; }
    bool operator!=(const SlotIterator_s00f4_0c20& other) const { return mpSlot != other.mpSlot; }
    __forceinline SlotIterator_s00f4_0c20& operator++()
    {
        do {
            if ((mpSlot++)->mHeader.IsLast())
                break;
        } while (mpSlot->mHeader.IsFree());
        return *this;
    }
};
struct SlotTable_s00f4_0c20 {
    char mPad00[0x2c10];
    Slot_s00f4_0c20* mpBegin;
    Slot_s00f4_0c20* mpEnd;
    char mPad2c18[0x2c24 - 0x2c18];
    uint32_t mFirstUsed;
    SlotIterator_s00f4_0c20 begin() { return mFirstUsed < 0x3fffffff ? mpBegin + mFirstUsed : mpEnd; }
    SlotIterator_s00f4_0c20 end() { return mpEnd; }
};
struct KeyVector_s00f4_0c20 : UIntVec {
    __forceinline void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCap) {
            uint32_t* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else
            DoInsertKey4(mpEnd, &value);
    }
};
// @ 0x00f40c20
// ---------------------------------------------------------------------------
void C::FUN_00f40c20(uint32_t key, UIntVec* out)
{
    if (key == 0xfffffffeu) {
        ((KeyVector_s00f4_0c20*)out)->push_back((const uint32_t&)m8c);
        return;
    }
    SlotTable_s00f4_0c20* const table = (SlotTable_s00f4_0c20*)world;
    SlotIterator_s00f4_0c20 it = table->begin();
    const SlotIterator_s00f4_0c20 end = table->end();
    while (end != it) {
        const Noun& node = *(const Noun*)*it;
        if (node.nounId == (int)key)
            ((KeyVector_s00f4_0c20*)out)->push_back((uint32_t)&node);
        ++it;
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f404d0
// ---------------------------------------------------------------------------
uint8_t __stdcall FUN_00f404d0(int nounId, int index)
{
    void* p = FUN_00f3e8a0(nounId);
    if (p)
        return *(uint8_t*)(*(int*)((char*)p + 0x70) + index * 0x4e0 + 2);
    return 0;
}
