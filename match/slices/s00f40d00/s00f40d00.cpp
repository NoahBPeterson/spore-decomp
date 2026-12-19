// slice s00f40d00 -- Space/terrain tool strategy helpers (0x00f40d00..0x00f41bb0).
//
// Operates on 0x238-byte "surface node" records of the scenario/SpaceTool
// system and on a per-node eastl hashtable.  Module flags /O2 /MD /Gy /TP.
#include "types.h"

extern void*  g_15ad298;            // 0x015ad298 UI system object
extern void*  g_16c7aa4;            // 0x016c7aa4 Simulator*
extern int    DAT_016c87f8, DAT_016c87fc, DAT_016c8800;

// --- shared record / container shapes -------------------------------------
struct Iter8   { void* node; void* bucket; };                 // eastl hashtable iterator
struct NodeVec { void* begin; void* end; void* cap; };         // eastl vector of pointers
struct Vec4z   { float x, y, z; int w; };                     // 16-byte transform row

// --- free callees ---
void* __cdecl  operator_new(int, const char*, int, int, int, int);
void  __cdecl  operator_del(void*);
void  __cdecl  FUN_00f47380(void*);                         // 0x00f47380 free
void* __cdecl  FUN_00b3d300();                              // 0x00b3d300 noun manager
void* __fastcall FUN_00b1fdb0(void*, int);                  // 0x00b1fdb0 GetAvatar
void  __fastcall FUN_00b227c0(void*, int, int);             // 0x00b227c0 remove noun
void  __fastcall FUN_00b25fe0(void*, int);                  // 0x00b25fe0 remove refs
void  __fastcall FUN_00b22960(void*, int);                  // 0x00b22960 remove all
void  __fastcall FUN_00b225d0(void*, int, void*);           // 0x00b225d0 remove noun
void* __fastcall FUN_00b6ff20(void*, int, const void*);     // 0x00b6ff20 value slot
void* __fastcall FUN_00b474c0(void*, int, const void*);     // 0x00b474c0 value slot
void* __cdecl  FUN_00b18e00(int);                           // 0x00b18e00 info object
void  __fastcall FUN_00e25bd0(void*, int, void*, void*);    // 0x00e25bd0 vector erase
void  __fastcall FUN_00e1c7f0(void*, int, void*);           // 0x00e1c7f0 vector push
void  __fastcall FUN_00aea5d0(void*, int, void*, void*);    // 0x00aea5d0 vector insert
void* __cdecl  FUN_00f20d20(void*);                         // 0x00f20d20
void* __fastcall FUN_00f3d780(void*, int, void*);           // 0x00f3d780 noun of node
void  __fastcall FUN_00f3ecb0(void*, int, void*, void*, void*); // 0x00f3ecb0 node transform
char  __fastcall FUN_00f3f110(void*, int, void*, void*, void*, int); // 0x00f3f110
void* __cdecl  FUN_00ae66d0(void*);                         // 0x00ae66d0 cast
void  __fastcall FUN_00f3c120(void**, int, void*, int);     // 0x00f3c120 advance cursor
int   __fastcall FUN_00f3c160(int, int, int);               // thiscall(this, idx)
void  __fastcall FUN_00dfb850(int, int, int, int);          // thiscall(this, a, b)
char  __fastcall FUN_00f3ff70(int, int, int);               // thiscall(this, a)
char  __cdecl  FUN_00f3b420();
int   __cdecl  FUN_00eeca30(int);
struct SurfaceNodeOwner { void RemoveNode(int* node); }; // RemoveNode: 0x00f3fd90
struct SurfaceNodeSlots { void Recycle(int index); }; // Recycle: 0x00f410f0
char  __fastcall FUN_00f3b9e0(int, int, int, int, int);     // thiscall(this, a, b, c)
void* __cdecl  EA_Messaging_GetServer(); // 0x00883860
struct NodeMessageServer {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual void p3(); virtual void p4();
    virtual void Post(int id, int value, int flags); // +0x14
};
char  __fastcall FUN_00f3bbd0(void*, int, void*, int);      // thiscall(this, noun, b)
char  __fastcall FUN_00edfde0(void*, int);                  // thiscall(this)
void  __fastcall FUN_00f3da90(void*, int, void*, int);      // thiscall(this, node, b)
void  __fastcall FUN_00f40bb0(void*, int, void*, void*);    // thiscall(this, node, v)
void* __cdecl  FUN_00efc910();
void* __cdecl  FUN_00efc520();
void* __cdecl  FUN_00f3fa20(void*, void*);
void  __fastcall FUN_00693230(void*, int, int, int);        // eastl buckets
void  __fastcall FUN_00961d60(void*, int, int, int);        // eastl nodes
void  __fastcall FUN_00645ed0(void*, int, Iter8*, const void*); // eastl find
void  __fastcall FUN_001068380(void*, int, void*, Iter8);   // eastl erase
void* __fastcall FUN_00473810(void*, int, int);             // vector resize
int   __cdecl  FUN_00ef1990(void*, void*, void*);           // vector assign
float __cdecl  FUN_00f3b440(float);                         // 0x00f3b440
char  __fastcall FUN_00f40500(void*, int, void*, int, int); // thiscall(this, a, b, c)
char  __fastcall FUN_00f25ed0(void*, int);                  // thiscall(this)
char  __fastcall FUN_00f3e6d0(void*, int, void*, void*, int, int); // thiscall
void* __fastcall FUN_006c0200(void*, int);                  // 0x006c0200 slot
void* __cdecl  FUN_00401090();
void* __fastcall FUN_004df550(void*, int, int);
void  __fastcall FUN_00c222f0(void*, int, void*);
void  __fastcall FUN_004df3e0(void*, int, void*);
void* __cdecl  FUN_00ac8960(void*);
void* __cdecl  FUN_00ae6760(void*);
void* __cdecl  FUN_00b67740(void*);
void* __cdecl  FUN_00b67720(void*);
void  __fastcall FUN_00c37180(void*, int, void*, int);
struct SortedIntMap { void* FUN_00c797b0(void* pos, const void* value); };   // 0x00c797b0 (thiscall, pops 8)
void  __cdecl  FUN_00f3de30(int*);
void  __cdecl  FUN_00dfcb00(void*);
void  __cdecl  FUN_00dfb380();
bool  __fastcall FUN_00f40ed0(int, int, int, int, int, int);  // thiscall(this, a0..a3)
int   __fastcall FUN_00f3e8a0(int, int, int);       // thiscall(this, id)
void  __fastcall FUN_00f41890(int, int, int*);
unsigned* __cdecl eastl_lower_bound(unsigned* first, unsigned* last, const unsigned* key, unsigned char flag);   // 0x00d01260

struct V20 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
             virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
             virtual void q(); };                                      // +0x20 no arg
struct Vc { virtual void p0(); virtual void p1(); virtual void p2(); void f3e910(); };

// ecx receivers
struct Ecx { float f3e910(); char f3ff70(int); char f3b420(); int f3c160(int); int f314c0(); };

// generic vcalls
static inline void  vc0(void* o, int off) { ((void(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void* vcp0(void* o, int off) { return ((void*(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void  vcv1(void* o, int off, int a) { ((void(__cdecl*)(void*,int))((void**)*(void***)o)[off/4])(o,a); }
static inline void  vcv3(void* o, int off, int a, int b, int c) { ((void(__cdecl*)(void*,int,int,int))((void**)*(void***)o)[off/4])(o,a,b,c); }

// ecx-receiver vcalls (match retail: the object is the receiver, not an arg)
static inline char  vc_c(void* o, int off)  { return ((char (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void  vc_v(void* o, int off)  { ((void (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p(void* o, int off)  { return ((void*(__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p1(void* o, int off, int a) { return ((void*(__fastcall*)(void*,int,int))(*(void***)o)[off/4])(o,0,a); }

// ===========================================================================
// 0x00f40ea0 -- is a timer below one second?
// ===========================================================================
struct TimerArg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
// @ 0x00f40ea0
int __fastcall FUN_00f40ea0(void* self, int dummy, int* arg) {
    (void)dummy;
    ((TimerArg*)arg)->v8();
    float f = ((Ecx*)self)->f3e910();
    if (f < 1.0f) return 1;
    return 0;
}

// ===========================================================================
// 0x00f410f0 -- recycle a surface-node record slot
// ===========================================================================
// 0x00f410f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f410f0/s00f410f0.cpp
void __fastcall FUN_00f410f0(int* p, int dummy, int idx) {
    (void)dummy;
    int* e = (int*)(idx * 0x238 + *p);
    int v = (int)e[0x84];
    if (v && *(int*)(v - 4)) operator_del((void*)v);
    FUN_00dfb850((int)&e[0xb], 0, e[0xb], e[0xc]);
    v = e[0xb];
    if (v && *(int*)(v - 4)) operator_del((void*)v);
    *e = (*e & 0xc0000000) | (p[6] & 0x3fffffff) | 0x80000000;
    p[6] = idx;
    if (p[5] == idx) p[5] = FUN_00f3c160((int)p, 0, idx);
}

// ===========================================================================
// 0x00f41270 -- classify the current scenario state
// ===========================================================================
// @ 0x00f41270
bool __fastcall FUN_00f41270(int self, int dummy, int* out) {
    (void)dummy;
    int result = 0;
    bool ready = true;
    if (*(int*)((char*)g_16c7aa4 + 0xcc) != 1) { result = 1; ready = false; }
    else if (*(int*)(self + 0x18) != 0) { ready = false; }
    else if (*(int*)(self + 0x8c) == 0) { result = 2; ready = false; }
    else if (!((Ecx*)self)->f3ff70(*(int*)(self + 0x8c))) { result = 3; ready = false; }
    else if (*(int*)(self + 0x4c) == *(int*)(self + 0x50)) { result = 4; ready = false; }
    else if (!((Ecx*)self)->f3b420() && !*(char*)(self + 0x85)) { result = 5; ready = false; }
    if (!ready && out)
        *out = result;
    return ready;
}

// ===========================================================================
// 0x00f41420 -- validate the node against the active scenario
// ===========================================================================
// 0x00f41420: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f41420/s00f41420.cpp
char __fastcall FUN_00f41420(int self, int dummy, int a0, int a1, int a2, int a3) {
    (void)dummy;
    int r = FUN_00eeca30(a0);
    if (r) {
        if (FUN_00f3b9e0(self, 0, a0, r, 0) == 0) { *(uint32_t*)(a0 + 0x224) |= 0x10; return 0; }
        *(uint32_t*)(a0 + 0x224) &= 0xffffffef;
    }
    if (FUN_00f3ff70(self, 0, a0) == 0) { *(uint32_t*)(a0 + 0x224) |= 2; return 0; }
    *(uint32_t*)(a0 + 0x224) &= 0xfffffffd;
    if (FUN_00f40ed0(self, 0, a0, a1, a2, a3) == 0) { *(uint32_t*)(a0 + 0x224) |= 4; return 0; }
    *(uint32_t*)(a0 + 0x224) &= 0xfffffffb;
    return 1;
}

// ===========================================================================
// 0x00f41820 -- release one surface-node record
// ===========================================================================
// @ 0x00f41820
void __fastcall FUN_00f41820(int self, int dummy, int* node) {
    (void)dummy;
    int id = *node;
    ((SurfaceNodeOwner*)self)->RemoveNode(node);
    if (id == -2) {
        int* position = (int*)(*(int*)(self + 0x10) + 0x150);
        position[0] = DAT_016c87f8;
        position[1] = DAT_016c87fc;
        position[2] = DAT_016c8800;
    } else {
        ((SurfaceNodeSlots*)(*(int*)(self + 0x10) + 0x2c10))->Recycle(node[0x8a]);
    }
    NodeMessageServer* srv = (NodeMessageServer*)EA_Messaging_GetServer();
    srv->Post(0x7311ff7, id, 0);
}

// ===========================================================================
// 0x00f41a10 -- destroy every surface-node record for a noun
// ===========================================================================
// The hash map of record indices that belong to the nouns, and its iterator.
struct RecordNode
{
    int         mIndex;
    int         mValue;
    RecordNode* mpNext;
};
struct RecordIterator
{
    RecordNode*  mpNode;
    RecordNode** mpBucket;
    __forceinline void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    __forceinline void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct RecordMap
{
    int          m_00;
    RecordNode** mpBucketArray;
    unsigned     mnBucketCount;
    __forceinline RecordIterator begin() const
    {
        RecordIterator i;
        i.mpNode = *mpBucketArray;
        i.mpBucket = mpBucketArray;
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    __forceinline RecordIterator end() const
    {
        RecordIterator i;
        i.mpNode = mpBucketArray[mnBucketCount];
        i.mpBucket = mpBucketArray + mnBucketCount;
        return i;
    }
};
struct SurfaceRecord { int m_00; int mNounId; char m_pad[0x230]; };
struct SurfaceRecords { char m_pad[0x2c10]; SurfaceRecord* mpRecords; };
struct NounRecordOwner
{
    char            m_pad00[0x10];
    SurfaceRecords* mpScenario;     // +0x10
    char            m_pad14[0x9c];
    RecordMap       mRecords;       // +0xb0
};

// @ 0x00f41a10
void __fastcall FUN_00f41a10(int self, int dummy, int id)
{
    (void)dummy;
    if (!((int(__thiscall*)(int, int))FUN_00f3e8a0)(self, id))
        return;

    NounRecordOwner* const owner = (NounRecordOwner*)self;
    for (RecordIterator it = owner->mRecords.begin(), end = owner->mRecords.end(); it.mpNode != end.mpNode; it.increment())
    {
        int* const noun = &owner->mpScenario->mpRecords[it.mpNode->mIndex].mNounId;
        if (*noun == id)
            ((void(__thiscall*)(int, int*))FUN_00f41890)(self, noun);
    }
}

// ===========================================================================
// 0x00f41aa0 -- ordered-map find-or-insert (returns value slot)
// ===========================================================================
// @ 0x00f41aa0
int* __fastcall FUN_00f41aa0(int* p, int dummy, int* key) {
    (void)dummy;
    unsigned* e = (unsigned*)p[1];
    unsigned* b = (unsigned*)*p;
    unsigned* it = eastl_lower_bound(b, e, (const unsigned*)key, *(unsigned char*)((char*)p + 0x14));
    if (it == e || (unsigned)*key < *it) {
        unsigned k = (unsigned)*key;
        unsigned tmp[2];
        tmp[0] = k;
        tmp[1] = 0;
        if (it != e && k < *it)
            it = eastl_lower_bound(b, it, tmp, *(unsigned char*)((char*)p + 0x14));
        else
            it = eastl_lower_bound(it, e, tmp, *(unsigned char*)((char*)p + 0x14));
        if (it == e || k < *it)
            it = (unsigned*)((SortedIntMap*)p)->FUN_00c797b0(it, tmp);
    }
    return (int*)(it + 1);
}

// ===========================================================================
// 0x00f41b30 -- swap or clear two records
// ===========================================================================
void __fastcall FUN_00f41b30(int* a, int dummy, int* b) {
    (void)dummy;
    int x = *a;
    int y = *b;
    if ((x == 0 || *(int*)(x - 4) != 0) && (y == 0 || *(int*)(y - 4) != 0)) {
        *a = y; *b = x;
        x = a[1]; a[1] = b[1]; b[1] = x;
        x = a[2]; a[2] = b[2]; b[2] = x;
        return;
    }
    FUN_00f3de30(a);
    FUN_00dfcb00(b);
    char buf[20];
    FUN_00dfcb00(buf);
    FUN_00dfb380();
}

// ===========================================================================
// 0x00f40d00 -- collect the live noun nodes belonging to one noun handle
// ===========================================================================
// @ 0x00f40d00
bool __fastcall FUN_00f40d00(int self, int dummy, void* id, NodeVec* vec) {
    (void)dummy;
    bool found = 0;
    FUN_00e25bd0(vec, 0, vec->begin, vec->end);
    if (id == (void*)0xfffffffe) {
        void* av = FUN_00b1fdb0(FUN_00b3d300(), 0);
        if (av && vc_c(av, 0x2c) == 0) {
            void* ref = av;
            vc_v(av, 0x00);
            FUN_00e1c7f0(vec, 0, &ref);
            if (ref) vc_v(ref, 0x04);
        }
        return 1;
    }
    int* mgr = *(int**)(self + 0x10);
    unsigned cnt = *(unsigned*)((char*)mgr + 0x2c24);
    unsigned char* endp = *(unsigned char**)((char*)mgr + 0x2c14);
    unsigned char* p = (cnt < 0x3fffffff)
        ? (unsigned char*)(cnt * 0x238 + *(int*)((char*)mgr + 0x2c10))
        : endp;
    if (p == endp) return found;
    for (;;) {
        if (*(void**)(p + 4) == id) {
            found = 1;
            void* n = FUN_00f3d780((void*)self, 0, p + 4);
            if (n) {
                void* w = vc_p1(n, 0x0c, 0x175cdc9);
                if (w && *(int*)((char*)w + 0x38) == 9) n = FUN_00f20d20(n);
            }
            if (n && vc_c(n, 0x2c) == 0) {
                void* ref = n;
                vc_v(n, 0x00);
                if (vec->end < vec->cap) {
                    void** slot = (void**)vec->end;
                    vec->end = slot + 1;
                    if (slot) { *slot = n; vc_v(n, 0x00); }
                } else {
                    FUN_00aea5d0(vec, 0, vec->end, &ref);
                    n = ref;
                }
                if (n) vc_v(n, 0x04);
            }
        }
        for (;;) {
            unsigned f = *(unsigned*)p;
            p += 0x238;
            if ((f >> 30) & 1) break;
            if ((*(unsigned*)p >> 31) & 1) continue;
            break;
        }
        if (p == endp) break;
    }
    return found;
}

// ===========================================================================
// 0x00f40ed0 -- test one node against every other live surface node
// ===========================================================================
// @ 0x00f40ed0
bool __fastcall FUN_00f40ed0(int self, int dummy, int a, int b, int c, int d) {
    (void)dummy;
    int flagB = (b != 0);
    int node = (int)FUN_00f3d780((void*)self, 0, (void*)a);
    if (!node) return 1;
    void* info = FUN_00b18e00(node);
    Vec4z xf; xf.w = 0;
    FUN_00f3ecb0((void*)self, 0, (void*)a, (void*)node, &xf);
    int cur = *(int*)(self + 0x8c);
    if (cur && a != cur && cur != b && ((char)c == 0 || *(char*)(cur + 0x208) == 0)) {
        char ok;
        if ((char)d == 0) {
            ok = FUN_00f3f110(info, 0, &xf, (void*)a, (void*)cur, flagB);
        } else {
            Vec4z xf2; xf2.w = 0;
            void* n2 = FUN_00f3d780((void*)self, 0, (void*)cur);
            void* i2 = FUN_00b18e00((int)n2);
            void* v = FUN_00ae66d0(i2);
            FUN_00f3ecb0((void*)self, 0, (void*)cur, v, &xf2);
            ok = FUN_00f3f110(i2, 0, &xf2, (void*)cur, (void*)a, flagB);
        }
        if (!ok) return 0;
    }
    if (!info) return 1;
    int* mgr = *(int**)(self + 0x10);
    unsigned cnt = *(unsigned*)((char*)mgr + 0x2c24);
    unsigned char* endp = *(unsigned char**)((char*)mgr + 0x2c14);
    unsigned char* cursor = (cnt < 0x3fffffff)
        ? (unsigned char*)(cnt * 0x238 + *(int*)((char*)mgr + 0x2c10))
        : endp;
    if (cursor == endp) return 1;
    for (;;) {
        unsigned char* np = cursor + 4;
        int skip = 0;
        if (a == (int)np || (int)np == b) skip = 1;
        else if ((char)c != 0 && *(char*)(np + 0x208) != 0) skip = 1;
        if (!skip) {
            char ok;
            if ((char)d == 0) {
                ok = FUN_00f3f110(info, 0, &xf, (void*)a, np, flagB);
            } else {
                Vec4z xf2; xf2.w = 0;
                void* n2 = FUN_00f3d780((void*)self, 0, np);
                void* i2 = FUN_00b18e00((int)n2);
                void* v = FUN_00ae66d0(i2);
                FUN_00f3ecb0((void*)self, 0, np, v, &xf2);
                if ((char)c != 0 && *(char*)(np + 0x208) != 0) ok = 1;
                else ok = FUN_00f3f110(i2, 0, &xf2, np, (void*)a, flagB);
            }
            if (!ok) return 0;
        }
        void* old;
        FUN_00f3c120((void**)&cursor, 0, &old, 0);
        if (endp == cursor) break;
    }
    return 1;
}

// The used slots of the surface node table and the positions taken from them.
struct NodePosition { int x, y, z; };
struct SurfaceNode
{
    uint32_t     m_bits;
    int          m_id;
    NodePosition m_position;             // +0x08
    char         m_pad14[0x238 - 0x14];
};
struct SurfaceNodeTable
{
    SurfaceNode* m_begin;
    SurfaceNode* m_end;
    uint32_t     m_pad[3];
    uint32_t     m_first;                // +0x14
    SurfaceNode* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    SurfaceNode* end() const { return m_end; }
};
// Walks the used slots of the sparse table.
struct ForwardTag {};                        // passed by value, never read
typedef int (__cdecl *CountNodesFn)(SurfaceNode* first, SurfaceNode* last, ForwardTag);
struct PositionList { NodePosition* m_begin; void resize(int count); };    // resize: 0x00473810
struct SurfaceNodeIterator
{
    SurfaceNode* m_current;
    SurfaceNodeIterator(SurfaceNode* current) : m_current(current) {}
    static bool IsLast(const SurfaceNode* slot) { return ((slot->m_bits >> 30) & 1) != 0; }
    static bool IsEmpty(const SurfaceNode* slot) { return ((slot->m_bits >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const SurfaceNode* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};

// ===========================================================================
// 0x00f41180 -- copy the record positions (and the current node) into a list
// ===========================================================================
// @ 0x00f41180
void __fastcall FUN_00f41180(int self, int, NodeVec* out)
{
    const char* const current = *(const char**)(self + 0x8c);
    const SurfaceNodeTable& nodes = *(const SurfaceNodeTable*)(*(char**)(self + 0x10) + 0x2c10);
    ForwardTag tag;
    ((PositionList*)out)->resize(((CountNodesFn)FUN_00ef1990)(nodes.begin(), nodes.end(), tag) + (current != 0));
    int count = 0;
    SurfaceNodeIterator it(nodes.begin());
    for (SurfaceNode* const end = nodes.end(); end != it.m_current; it.Next())
        ((NodePosition*)out->begin)[count++] = it.m_current->m_position;
    if (current != 0)
        ((NodePosition*)out->begin)[count] = *(const NodePosition*)(current + 4);
}

// ===========================================================================
// 0x00f41300 -- tear the surface down
// ===========================================================================
// @ 0x00f41300
void __fastcall FUN_00f41300(int self) {
    if (*(int*)((char*)g_16c7aa4 + 0xcc) == 1) {
        ((void(__fastcall*)(void*,int,int))(*(void***)g_15ad298)[0x20/4])(g_15ad298, 0, 0);
    }
    FUN_00693230((char*)self + 0x90, 0, *(int*)((char*)self + 0x94), *(int*)((char*)self + 0x98));
    *(int*)((char*)self + 0x9c) = 0;
    FUN_00961d60((char*)self + 0xb0, 0, *(int*)((char*)self + 0xb4), *(int*)((char*)self + 0xb8));
    *(int*)((char*)self + 0xbc) = 0;
    int node = *(int*)((char*)self + 0x8c);
    if (node) {
        int v = *(int*)(node + 0x20c);
        if (v && *(int*)(v - 4)) FUN_00f47380((void*)v);
        FUN_00dfb850(node + 0x28, 0, *(int*)(node + 0x28), *(int*)(node + 0x2c));
        v = *(int*)(node + 0x28);
        if (v && *(int*)(v - 4)) FUN_00f47380((void*)v);
        FUN_00f47380((void*)node);
        *(int*)((char*)self + 0x8c) = 0;
    }
    FUN_00b227c0(FUN_00b3d300(), 0, 0x0e9cb8ba);
    FUN_00b227c0(FUN_00b3d300(), 0, 0x074e0069);
    FUN_00b227c0(FUN_00b3d300(), 0, 0x07b38ba7);
    FUN_00b25fe0(FUN_00b3d300(), 0);
    FUN_00b22960(FUN_00b3d300(), 0);
}

// ===========================================================================
// 0x00f414b0 -- re-validate every listed surface node
// ===========================================================================
// The surface-node registry that 0x00f414b0 walks (the fastcall placeholders above, as thiscall members).
struct SNInfoW { char pad[4]; unsigned flags; char pad8[0x54]; char m5c; };
struct SNInfo { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
                virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
                virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
                virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
                virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
                virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
                virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
                virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
                virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
                virtual void va0(); virtual void va4(); virtual void va8();
                virtual SNInfoW* GetW();                                  // +0xac
                char pad[0x6a]; char m6e; };
SNInfo* __cdecl SNInfoOf(void* noun);                                     // 0x00b18e00
struct SNFlags {
    unsigned v;
    bool Test(int bit) const { return (v >> bit) & 1; }
    void Set(unsigned mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    bool Any() const { return Test(4) || Test(1) || Test(2); }
};
struct SNNode {                                                           // node record +4 inside a 0x238 slot
    char IsHidden();                                                      // 0x00edfde0
    char pad[0x224];
    SNFlags mFlags;                                                       // +0x224
    unsigned mKey;                                                        // +0x228
};
struct SNSlot { SNFlags mHead; SNNode mNode; char pad[0x238 - 4 - sizeof(SNNode)]; };
struct SNStore { char pad[0x2c10]; SNSlot* mBegin; SNSlot* mEnd; char pad2[0xc]; unsigned mFirst;
    SNSlot* begin() { SNSlot* r; unsigned i = mFirst; if (i < 0x3fffffff) r = mBegin + i; else r = mEnd; return r; }
    SNSlot* end() { return mEnd; } };
struct SNAvatars { void* GetAvatar(); };                                   // 0x00b1fdb0
SNAvatars* __cdecl SNAvatarMgr();                                         // 0x00b3d300
struct SNHashNode { unsigned key; void* value; };
struct SNIter { SNHashNode* node; SNHashNode** bucket; };
struct SNHash { void* pad; SNHashNode** mBuckets; unsigned mBucketCount;
                SNIter* find(SNIter* out, const unsigned* key);           // 0x00645ed0
                void* Lookup(const unsigned& key)
                {
                    void* r = 0;
                    SNIter it;
                    find(&it, &key);
                    if (mBuckets[mBucketCount] != it.node)
                        r = it.node->value;
                    return r;
                } };
struct SNRegistry {
    char pad[0x10];
    SNStore* mStore;                                                      // +0x10
    char pad14[0x8c - 0x14];
    SNNode* mCurrent;                                                     // +0x8c
    char pad90[0xb0 - 0x90];
    SNHash mNouns;                                                        // +0xb0
    char Validate(SNNode* node, int a, int b, int c);                     // 0x00f40ed0
    void* NounOf(SNNode* node);                                           // 0x00f3d780
    char ShowNoun(void* noun, bool show);                                 // 0x00f3bbd0
    bool RefreshAll();
};

// @ 0x00f414b0
bool SNRegistry::RefreshAll()
{
    bool okAll = true;
    if (mCurrent && mCurrent->mFlags.Test(2)) {
        char ok = Validate(mCurrent, 0, 0, 0);
        mCurrent->mFlags.Set(4, !ok);
        void* noun = NounOf(mCurrent);
        if (noun)
            ShowNoun(noun, mCurrent->IsHidden() == 0);
        okAll = ok != 0;
    }
    SNSlot* p = mStore->begin();
    SNSlot* end = mStore->end();
    while (end != p) {
        SNNode* node = &p->mNode;
        if (node->mFlags.Test(2)) {
            char ok = Validate(node, 0, 0, 0);
            node->mFlags.Set(4, !ok);
            void* noun;
            if (node == mCurrent) {
                noun = SNAvatarMgr()->GetAvatar();
            } else {
                noun = mNouns.Lookup(node->mKey);
            }
            if (noun) {
                bool hide = node->mFlags.Any() == false;
                SNInfo* info = SNInfoOf(noun);
                info->m6e = !hide;
                SNInfoW* w = info->GetW();
                if (w) {
                    if (!hide) {
                        w->flags |= 8;
                        w->m5c = 1;
                    } else {
                        w->flags &= ~8u;
                    }
                }
            }
            okAll = okAll && ok != 0;
        }
        do {
            SNSlot* cur = p++;
            if (cur->mHead.Test(30))
                break;
        } while (p->mHead.Test(31));
    }
    return okAll;
}

// ===========================================================================
// 0x00f416b0 -- pick the tool nodes that accept one surface node
// ===========================================================================
// @ 0x00f416b0
int __fastcall FUN_00f416b0(void* self, int dummy, int a1, int* a2, int a3, int a4,
                            int a5, int a6, int* a7, int a8) {
    (void)dummy;
    int count = 0;
    int bVar2;
    int t = *a2;
    if (t == 4 || t == 5 || t == 0x0b) bVar2 = 0;
    else {
        int n = FUN_00f3e8a0((int)self, 0, a3);
        if (n == 0 || *(char*)(a1 * 0x4e0 + 2 + *(int*)(n + 0x70)) == 0) bVar2 = 1;
        else bVar2 = 0;
    }
    if ((char)a5 == 0 && FUN_00f40500(self, 0, a2, a1, a8) == 0) return 0;
    int bVar1;
    {
        int n = FUN_00f3e8a0((int)self, 0, a3);
        if (n == 0 || FUN_00f25ed0((void*)n, 0) == 0 || (char)a6 != 0) bVar1 = 0;
        else bVar1 = 1;
    }
    NodeVec vec; vec.begin = 0; vec.end = 0; vec.cap = 0;
    bool found = FUN_00f40d00((int)self, 0, (void*)a3, &vec);
    if (a7) *(char*)a7 = found;
    int n = (int)((char*)vec.end - (char*)vec.begin) >> 2;
    if (n >= 1) {
        int i = 0;
        do {
            if (FUN_00f3e6d0(self, 0, ((void**)vec.begin)[i], a2, a1, a4)) {
                if (bVar1 && bVar2) { count = 0x7fffffff; break; }
                count++;
            }
            i++;
        } while (i < n);
    }
    for (void** q = (void**)vec.begin; q < (void**)vec.end; q++)
        if (*q) vc_v(*q, 0x04);
    if (vec.begin && *(int*)((char*)vec.begin - 4)) FUN_00f47380(vec.begin);
    return count;
}

// ===========================================================================
// 0x00f41890 -- release one accepted surface node
// ===========================================================================
// @ 0x00f41890
void __fastcall FUN_00f41890(int self, int dummy, int* node) {
    (void)dummy;
    void* noun = (void*)FUN_00f3e8a0(self, 0, node[0]);
    *(float*)((char*)node + 0x20) = FUN_00f3b440(*(float*)((char*)node + 0x24));
    Iter8 it;
    FUN_00645ed0((void*)(self + 0xb0), 0, &it, (char*)node + 0x228);
    if (it.node == (void*)(*(int*)(self + 0xb4) + *(int*)(self + 0xb8) * 4)) return;
    if (FUN_00efc910() == (void*)node) {
        ((void(__fastcall*)(void*,int,int))(*(void***)g_15ad298)[0x20/4])(g_15ad298, 0, 0);
    }
    void* obj = *(void**)((char*)it.node + 4);
    if (obj) {
        void* a = vc_p1(obj, 0x0c, 0x175cdc9);
        if (a && *(void**)((char*)a + 0x54)) {
            FUN_00b225d0(FUN_00b3d300(), 0, *(void**)((char*)a + 0x54));
            void* n2 = *(void**)((char*)a + 0x54);
            if (n2) { *(int*)((char*)a + 0x54) = 0; vc_v(n2, 0x04); }
        }
    }
    Iter8 it2;
    FUN_00645ed0((void*)(self + 0x90), 0, &it2, &node);
    FUN_001068380((void*)(self + 0x90), 0, &it, it2);
    FUN_00b225d0(FUN_00b3d300(), 0, obj);
    void* r = FUN_00f3fa20(noun, FUN_00efc520());
    int* slot = (int*)FUN_00b6ff20((void*)(self + 0xb0), 0, (char*)node + 0x228);
    int old = *slot;
    if ((int)r != old) {
        if (r) vc_v(r, 0x00);
        *slot = (int)r;
        if (old) vc_v((void*)old, 0x04);
    }
    int* p = (int*)FUN_00b474c0((void*)(self + 0x90), 0, &it);
    *p = *(int*)((char*)node + 0x228);
    FUN_00f3da90((void*)self, 0, node, 1);
    FUN_00f40bb0((void*)self, 0, node, r);
}

// ===========================================================================
// 0x00f41bb0 -- dispatch a UI event to the object type it targets
// ===========================================================================
// (retail receives the dispatch object in EAX; reconstructed here as __fastcall)
// @ 0x00f41bb0
void __fastcall FUN_00f41bb0(void* self, int dummy, int unused, void* arg) {
    (void)dummy; (void)unused;
    if (self) {
        void* w = vc_p1(self, 0x0c, 0x175cdc9);
        if (w && *(int*)((char*)w + 0x38) == 9) return;
    }
    int id = (int)vc_p(self, 0x20);
    switch (id) {
    case 0x18eb45e: {
        void* o = FUN_00ac8960(self);
        void* p = FUN_004df550(FUN_00401090(), 0, (int)arg);
        if (!p) return;
        FUN_00c222f0(o, 0, p);
        if (!((*(unsigned*)((char*)o + 0xb58) >> 9) & 1)) return;
        FUN_004df3e0(FUN_00401090(), 0, p);
        return;
    }
    case 0x070703b3: {
        void* o = FUN_00b67720(self);
        void* sub = (char*)o + 0x34;
        ((void(__fastcall*)(void*,int,int))(*(void***)sub)[0x94/4])(sub, 0, (int)arg);
        return;
    }
    case 0x018c6de8: {
        void* o = FUN_00ae6760(self);
        void* sub = (char*)o + 0x34;
        ((void(__fastcall*)(void*,int,int))(*(void***)sub)[0x94/4])(sub, 0, (int)arg);
        return;
    }
    case 0x018ebadc: {
        void* o = FUN_00b67740(self);
        FUN_00c37180(o, 0, arg, 1);
        return;
    }
    default:
        break;
    }
    FUN_00f41890((int)arg, 0, (int*)FUN_006c0200(self, 0));
}
