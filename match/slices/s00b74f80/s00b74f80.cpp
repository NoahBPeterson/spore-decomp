// flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Slice s00b74f80: the Simulator::cObstacle notify path (0xb74f80), the
// eastl-style hashtable helpers around it, and the merge-sort / vector
// insertion helpers that share the translation unit.

#include <math.h>

void operator delete(void*);

// ---------------------------------------------------------------- types
struct V3 { float x, y, z; };

typedef char (__cdecl *CmpV3)(V3*, V3*);

// The record's 0x70/0x78 member: a wrapper around an object whose vtable
// carries the 0x16c entry.
struct Inner { void** vptr; };
struct Wrapper { Inner* impl; };
typedef void (__thiscall *Fn16c)(void* self, void* owner, int a);
typedef void (__thiscall *Fn0)(void* self);

struct Stream { void** vptr; };
typedef void* (__thiscall *Fn20)(void* self);
typedef void* (__thiscall *Fn18)(void* self);
typedef void (__thiscall *Fn1c)(void* self);

typedef void (__thiscall *FnSub4)(void* self);

// ---------------------------------------------------------------- globals
extern char g_1687ad0;                 // 0x1687ad0
extern float g_1687ad4;                // 0x1687ad4
extern float g_1687ad8;                // 0x1687ad8
extern float g_1687adc;                // 0x1687adc
extern float g_1485720;                // 0x1485720 (1.0f)
extern float g_13eb960;                // 0x13eb960 (0.01f)
extern char g_16880f0;                 // 0x16880f0 matrix literal
extern char g_13ebb38;                 // 0x13ebb38 allocator file string

// ---------------------------------------------------------------- callees
struct Mat3 { void Assign(const void* m); };                               // 0x41cb40
void* __stdcall FUN_00b3d3b0(unsigned key, int a, int b);                  // 0xb3d3b0
int __fastcall FUN_00b2a690(void* p);                                      // 0xb2a690
void __stdcall FUN_00a887b0(int a, float f);                               // 0xa887b0
void* __cdecl EAAllocate(unsigned size, const char* name, int a, int b,
                         const char* file, int line);                      // 0xf473a0
unsigned __cdecl FUN_005939d0(unsigned a0, unsigned a1, unsigned b0,
                              unsigned b1, char flag);                     // 0x5939d0
void __cdecl FUN_00ae2ed0(void* stream, void* rec);                        // 0xae2ed0
void __cdecl ReadInt32(void* obj, void* out, int n, int flag);             // 0x93a780
void __cdecl FUN_00b74c50(V3* a, V3* b, CmpV3 cmp);                        // 0xb74c50
void __cdecl FUN_00b74cc0(V3* a, V3* b, CmpV3 cmp);                        // 0xb74cc0
void __cdecl FUN_00b737d0(V3* first, int top, int len, int pos, V3 value,
                          CmpV3 cmp);                                      // 0xb737d0
void __cdecl FUN_00b74d60(int* base, int i, int n, int idx, int value,
                          V3 pos);                                          // 0xb74d60
// The same 12-byte position, with a member-wise (float) copy constructor: retail copies it into
// the outgoing argument block with three movss.
struct PosV3 {
    float x, y, z;
    PosV3(const PosV3& o) : x(o.x), y(o.y), z(o.z) {}
};
void __cdecl FUN_00b74d60(int* base, int i, int n, int idx, int value,
                          PosV3 pos);                                       // 0xb74d60
char* __cdecl FUN_00b73780(char* first, char* last, char* dst);            // 0xb73780
char* __cdecl FUN_00b739f0(char* first, char* last, char* dst);            // 0xb739f0
void __cdecl FUN_00b73890(void** out, char* first, char* last, char* dst,
                          char* at);                                       // 0xb73890
void __cdecl FUN_00b738e0(char* dst, unsigned n, const void* src);         // 0xb738e0
void __cdecl FUN_00cc8b50(void* first, void* last, void* dst);             // 0xcc8b50
void __cdecl FUN_00edba80(void* first, void* last, void* dst);             // 0xedba80
void __cdecl FUN_00898580(void* first, void* last, const void* value);     // 0x898580
void __cdecl FUN_00921440(int* out, int a, int b, int c);                  // 0x921440

// ---------------------------------------------------------------- classes
struct Hashtable2 {
    int* Find(int* out, unsigned* key);                                    // 0xb746a0
};

struct Tbl {
    void Reset(int a, int b);                                              // 0xb73070
    int Insert3(int* out, const void* in, int flag);                        // 0xb748e0
};

struct Rec {
    void FUN_00b73f30(float f, int iv);                                    // 0xb73f30
};

struct Mgr {
    void Notify(int rec, float dt, int unused);
    void FUN_00b74590(int rec);                                            // 0xb74590
    unsigned char FUN_00b74400(int rec);                                   // 0xb74400
};

struct T51b0 {
    bool Query(int* out, unsigned key0, unsigned key1, unsigned cmp, char flag);
};

struct Pool {
    void FUN_00921440(int* out, int a, int b, int c);                      // 0x921440
};

struct T5240 {
    unsigned* Insert(unsigned* out, unsigned* key, int flag);
    int* AllocNode3(unsigned* key);                                        // 0xb74b60
    void DoFreeNodes(int p);                                               // 0xc76610
};

struct T5820 {
    T5820* Init();
};

struct ResourceKey5890 { unsigned instance, type, group; };
struct MappedValue5890 {
    unsigned first, second, third;
    MappedValue5890() : first(0), second(0), third(0) {}
};
struct ResourcePair5890 {
    ResourceKey5890 key;
    MappedValue5890 value;
    ResourcePair5890(const ResourceKey5890& k, const MappedValue5890& v) : key(k), value(v) {}
};
struct InsertTag5890 {};
struct T5890 {
    int* GetOrInsert(unsigned* key);
    int* FindKey(int* out, int* key);                                      // 0xb74860
    int* Insert3(int* out, const void* in, InsertTag5890 tag);                        // 0xb748e0
};

struct T5910 {
    int* Unlink(int* out, int* node, int* bucket);
};

struct T59b0 {
    void FreeTable(int* buckets, unsigned n);
};

struct E18 { float f0, f1, f2, f3; char c; int i; };

struct T5a30 {
    void Insert(E18* pos, E18* value);
};

struct E16 { float x, y, z; char c; char pad[3]; };

struct T5dc0 {
    void Insert(char* at, unsigned n, const void* value);
};

// ======================================================================
// 0xb74f80  manager notify
// ======================================================================
// @ 0x00b74f80 Notify
void Mgr::Notify(int rec_, float dt, int unused)
{
    char* rec = (char*)rec_;
    if (rec == 0)
        return;

    char bl = (dt != g_1485720) ? 1 : 0;

    unsigned key;
    switch (*(int*)(rec + 0x88)) {
    case 0:  key = 0x3a8be428; break;
    case 1:  key = 0x29c388a;  break;
    case 2:  key = 0x6d60a1cc; break;
    default: key = 0;          break;
    }

    int iv = FUN_00b2a690(FUN_00b3d3b0(key, *(int*)(rec + 0x50),
                                       *(int*)(rec + 0x5c)));
    char dl = g_1687ad0;

    if (*(int*)(rec + 0x78) != 0) {
        if (*(float*)(rec + 0x68) == g_1485720 || (dl == 0 && iv != 0)) {
            FUN_00b74590(rec_);
            float saved = *(float*)(rec + 0x68);
            if (iv == 0) {
                *(unsigned*)(rec + 0x34) &= ~1u;
                if (*(int*)(rec + 0x54) != 0) {
                    FUN_00a887b0(*(int*)(rec + 0x5c), 1.0f);
                } else {
                    Wrapper* pw = *(Wrapper**)(rec + 0x70);
                    if (pw != 0) {
                        *(unsigned*)((char*)pw + 4) |= 1u;
                        ((Fn16c)((Inner*)pw->impl)->vptr[0x16c / 4])
                            (pw->impl, pw, 1);
                    }
                }
            }
            ((Rec*)rec)->FUN_00b73f30(saved, iv);
        }
    } else if (bl) {
        if (dl != 0 || iv == 0) {
            int type = *(int*)(rec + 0x88);
            if (type == 4 || type == 3) {
                *(unsigned*)(rec + 0x34) |= 1u;
                if (*(int*)(rec + 0x54) != 0) {
                    FUN_00a887b0(*(int*)(rec + 0x5c), 0.0f);
                } else {
                    Wrapper* pw = *(Wrapper**)(rec + 0x70);
                    if (pw != 0) {
                        *(unsigned*)((char*)pw + 4) &= ~1u;
                        ((Fn16c)((Inner*)pw->impl)->vptr[0x16c / 4])
                            (pw->impl, pw, 0);
                    }
                }
            } else if (FUN_00b74400(rec_) == 0) {
                *(unsigned*)(rec + 0x34) &= ~1u;
                if (*(int*)(rec + 0x54) != 0) {
                    FUN_00a887b0(*(int*)(rec + 0x5c), 1.0f);
                } else {
                    Wrapper* pw = *(Wrapper**)(rec + 0x70);
                    if (pw != 0) {
                        *(unsigned*)((char*)pw + 4) |= 1u;
                        ((Fn16c)((Inner*)pw->impl)->vptr[0x16c / 4])
                            (pw->impl, pw, 1);
                    }
                }
            }
            ((Rec*)rec)->FUN_00b73f30(*(float*)(rec + 0x68), iv);
        }
    }

    if (g_1687ad0 == 0) {
        dt = (dt - *(float*)(rec + 0x68))
             * *(float*)((char*)this + 0x5488)
             + *(float*)(rec + 0x68);
        if (fabsf(dt - g_1485720) < g_13eb960)
            dt = g_1485720;
    }

    if (*(float*)(rec + 0x68) != dt)
        ((Rec*)rec)->FUN_00b73f30(dt, iv);
}

// ======================================================================
// 0xb751b0  query hashtable entry
// ======================================================================
// @ 0x00b751b0 Query
bool T51b0::Query(int* out, unsigned key0, unsigned key1, unsigned cmp,
                  char flag)
{
    Hashtable2* ht = flag != 0
        ? (Hashtable2*)((char*)this + 0x38)
        : (Hashtable2*)((char*)this + 0x2094);

    int local[4];
    int* p = ht->Find(local, &key0);
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = p[3];

    unsigned r = FUN_005939d0((unsigned)out[0], (unsigned)out[1],
                              (unsigned)out[2], (unsigned)out[3], flag);
    return r != 0 && r == cmp;
}

// ======================================================================
// 0xb75240  insert into the pooled hashtable
// ======================================================================
// @ 0x00b75240 Insert
unsigned* T5240::Insert(unsigned* out, unsigned* key, int flag)
{
    int res[2];
    ((Pool*)((char*)this + 0x10))->FUN_00921440(res, *(int*)((char*)this + 8),
                                                *(int*)((char*)this + 0xc), 1);
    if (*(char*)res != 0)
        ((T5240*)this)->DoFreeNodes(res[1]);

    unsigned idx = key[0] % *(unsigned*)((char*)this + 8);
    int* node = ((T5240*)this)->AllocNode3(key);
    int** mBegin = *(int***)((char*)this + 4);
    int* head = mBegin[idx];

    if (head != 0) {
        unsigned k0 = key[0];
        unsigned k1 = key[1];
        int* cur = head;
        do {
            if ((unsigned)cur[0] == k0 && (unsigned)cur[1] == k1) {
                node[4] = cur[4];
                cur[4] = (int)node;
                goto done;
            }
            cur = (int*)cur[4];
        } while (cur != 0);
    }

    node[4] = (int)head;
    mBegin[idx] = node;

done:
    ++*(unsigned*)((char*)this + 0xc);
    out[0] = (unsigned)node;
    out[1] = (unsigned)((char*)mBegin + idx * 4);
    return out;
}

// ======================================================================
// 0xb753b0  deserialize the obstacle graph
// ======================================================================
// @ 0x00b753b0 f_00b753b0
void f_00b753b0(void* stream, Tbl* table)
{
    table->Reset(*(int*)((char*)table + 4), *(int*)((char*)table + 8));
    *(int*)((char*)table + 0xc) = 0;

    void* obj = ((Fn20)((Stream*)stream)->vptr[0x20 / 4])(stream);
    void* ser = ((Fn18)(*(void***)obj)[0x18 / 4])(obj);

    int count = 0;
    ReadInt32(ser, &count, 1, 0);

    for (unsigned i = 0; i < (unsigned)count; ++i) {
        V3 b; b.x = 0; b.y = 0; b.z = 0;
        V3 a; a.x = 0; a.y = 0; a.z = 0;
        FUN_00ae2ed0(stream, &b);
        ((Fn1c)((Stream*)stream)->vptr[0x1c / 4])(stream);
        FUN_00ae2ed0(stream, &a);
        ((Fn1c)((Stream*)stream)->vptr[0x1c / 4])(stream);

        V3 in[2];
        in[0] = b;
        in[1] = a;

        int out[3];
        table->Insert3(out, in, 0);
        if (*(char*)(out + 2) == 0) {
            int* node = (int*)out[0];
            *(float*)((char*)node + 0xc) = a.x;
            *(float*)((char*)node + 0x10) = a.y;
            *(float*)((char*)node + 0x14) = a.z;
        }
    }

    ((Fn1c)((Stream*)stream)->vptr[0x1c / 4])(stream);
}

// ======================================================================
// 0xb754d0  insertion sort over a range
// ======================================================================
// @ 0x00b754d0 f_00b754d0
void f_00b754d0(V3* begin, V3* last, V3* end, CmpV3 cmp)
{
    FUN_00b74c50(begin, last, cmp);
    for (V3* p = last; p < end; ++p) {
        if (cmp(p, begin)) {
            V3 v = *p;
            *p = *begin;
            FUN_00b737d0(begin, 0, (int)(last - begin), 0, v, cmp);
        }
    }
    FUN_00b74cc0(begin, last, cmp);
}
void f_00b75570(V3* p1, V3* end1, V3* p2, V3* end2, V3* dst, CmpV3 cmp);

// ======================================================================
// 0xb75750  heap make
// ======================================================================
// @ 0x00b75750 f_00b75750
void f_00b75750(int* begin, int* end, PosV3 pos)
{
    int n = (int)(end - begin);
    if (n < 2)
        return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        FUN_00b74d60(begin, i, n, i, begin[i], pos);
    } while (i != 0);
}

// ======================================================================
// 0xb757b0  heap sort
// ======================================================================
// @ 0x00b757b0 f_00b757b0
void f_00b757b0(int* begin, int* end, V3 pos)
{
    int n = (int)(end - begin);
    if (n <= 1)
        return;
    int* p = end - 1;
    do {
        int v = *p;
        *p = *begin;
        FUN_00b74d60(begin, 0, n - 1, 0, v, pos);
        --p;
        n = (int)((char*)p - (char*)begin) / 4 + 1;
    } while (n > 1);
}

// ======================================================================
// 0xb75820  constructor
// ======================================================================
// @ 0x00b75820 Init
T5820* T5820::Init()
{
    *(short*)((char*)this + 0) = 0;
    *(short*)((char*)this + 2) = 0;
    *(float*)((char*)this + 4) = g_1687ad4;
    *(float*)((char*)this + 8) = g_1687ad8;
    *(float*)((char*)this + 0xc) = g_1687adc;
    *(float*)((char*)this + 0x10) = g_1485720;
    ((Mat3*)((char*)this + 0x14))->Assign(&g_16880f0);

    char* p = (char*)this + 0x64;
    *(char**)((char*)this + 0x4c) = p;
    *(char**)((char*)this + 0x50) = p;
    *(char**)((char*)this + 0x54) = p + 0xc00;
    *(int*)((char*)this + 0x60) = 0;
    return this;
}

// ======================================================================
// 0xb75890  find or insert a key
// ======================================================================
// @ 0x00b75890 GetOrInsert
int* T5890::GetOrInsert(unsigned* key)
{
    int local[3];
    ((T5890*)this)->FindKey(local, (int*)key);
    if (local[0] == *(int*)(*(int*)((char*)this + 4)
                            + *(int*)((char*)this + 8) * 4)) {
        ResourcePair5890 value(*(ResourceKey5890*)key, MappedValue5890());
        Insert3(local, &value, InsertTag5890());
    }
    return (int*)(local[0] + 0xc);
}

// ======================================================================
// 0xb759b0  free every node in a bucket table
// ======================================================================
// @ 0x00b759b0 FreeTable
void T59b0::FreeTable(int* buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        int* p = *(int**)((char*)buckets + i * 4);
        while (p != 0) {
            int* node = p;
            p = (int*)node[4];
            int* sub = (int*)node[2];
            if (sub != 0) {
                void** vt = *(void***)sub;
                ((FnSub4)vt[1])(sub);
            }
            if (node != *(int**)((char*)this + 0x30)) {
                int* lo = *(int**)((char*)this + 0x24);
                int* hi = *(int**)((char*)this + 0x28);
                if (node >= lo && node < hi) {
                    *node = *(int*)((char*)this + 0x1c);
                    *(int**)((char*)this + 0x1c) = node;
                } else {
                    operator delete(node);
                }
            }
        }
        *(int**)((char*)buckets + i * 4) = 0;
    }
}

// ======================================================================
// 0xb75a30  vector insert (0x18-byte elements)
// ======================================================================
// @ 0x00b75a30 Insert
void T5a30::Insert(E18* pos, E18* value)
{
    E18* mEnd = *(E18**)((char*)this + 4);
    E18* mCapEnd = *(E18**)((char*)this + 8);
    E18* mBegin = *(E18**)((char*)this + 0);

    if (mEnd != mCapEnd) {
        if (value >= pos && value < mEnd)
            ++value;
        if (mEnd != 0)
            *mEnd = mEnd[-1];
        FUN_00cc8b50(pos, mEnd - 1, mEnd);
        *pos = *value;
        *(E18**)((char*)this + 4) = mEnd + 1;
        return;
    }

    unsigned n = (unsigned)((char*)mEnd - (char*)mBegin) / 0x18;
    unsigned cap2 = n != 0 ? n * 2 : 1;
    if (n == 0)
        cap2 = 1;
    unsigned size = cap2 != 0 ? cap2 : 0;

    E18* nb = size != 0
        ? (E18*)EAAllocate(size * 0x18, "Simulator", 0, 0, &g_13ebb38, 0xd1)
        : 0;

    E18* mid = (E18*)FUN_00b73780((char*)mBegin, (char*)pos, (char*)nb);
    if (mid != 0)
        *mid = *value;
    E18* dst = (E18*)FUN_00b73780((char*)pos, (char*)mEnd,
                                  (char*)(mid != 0 ? mid + 1 : mid));
    if (mBegin != 0 && *(int*)((char*)mBegin - 4) != 0)
        operator delete(mBegin);

    *(E18**)((char*)this + 4) = dst;
    *(E18**)((char*)this + 0) = nb;
    *(E18**)((char*)this + 8) = (E18*)((char*)nb + size * 0x18);
}

// ======================================================================
// 0xb75b80  free the 0xc70-chained nodes
// ======================================================================
// @ 0x00b75b80 f_00b75b80
void __stdcall f_00b75b80(int** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        int* p = buckets[i];
        while (p != 0) {
            int* node = p;
            p = *(int**)((char*)node + 0xc70);
            int* sub = *(int**)((char*)node + 0x58);
            if (sub != 0 && *(int*)((char*)sub - 4) != 0)
                operator delete(sub);
            operator delete(node);
        }
        buckets[i] = 0;
    }
}

// ======================================================================
// 0xb75bf0  free the 0xc68-chained nodes
// ======================================================================
// @ 0x00b75bf0 f_00b75bf0
void __stdcall f_00b75bf0(int** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        int* p = buckets[i];
        while (p != 0) {
            int* node = p;
            p = *(int**)((char*)node + 0xc68);
            int* sub = *(int**)((char*)node + 0x50);
            if (sub != 0 && *(int*)((char*)sub - 4) != 0)
                operator delete(sub);
            operator delete(node);
        }
        buckets[i] = 0;
    }
}

// ======================================================================
// 0xb75c60  recursive merge sort
// ======================================================================
// @ 0x00b75c60 f_00b75c60
void f_00b75c60(V3* a, V3* b, V3* buf, CmpV3 cmp)
{
    int n = (int)(b - a);
    if (n <= 1)
        return;

    int mid = n / 2;
    V3* p1 = a + mid;

    if (mid > 1) {
        V3* q = a + mid / 2;
        f_00b75c60(a, q, buf, cmp);
        f_00b75c60(q, p1, buf + mid / 2, cmp);
        f_00b75570(a, q, q, a + mid, buf, cmp);
    } else {
        *buf = *a;
    }

    if (n - mid > 1) {
        V3* r = a + (mid + n) / 2;
        f_00b75c60(p1, r, buf + mid, cmp);
        f_00b75c60(r, b, buf + (mid + n) / 2, cmp);
        f_00b75570(p1, r, r, b, buf + mid, cmp);
    } else {
        buf[mid] = *p1;
    }

    f_00b75570(buf, buf + mid, buf + mid, buf + n, a, cmp);
}

// ---------------------------------------------------------------------------
// 0x00b75910: the same code as 0x00d2c9f0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00b75910 {
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
class cListNode {
public:
    unsigned char mPad000[0x08];                      // 0x000
    cRefCounted* mpValue;                       // 0x008
    unsigned char mPad00c[0x04];                      // 0x00c
    cListNode* mpNext;                          // 0x010
};
struct EraseIter_b75910 { cListNode* mpNode; cListNode** mpBucket; };
struct PoolLink_b75910 { PoolLink_b75910* mpNext; };
struct Pool_b75910 {
    PoolLink_b75910* mpHead;
    __forceinline void deallocate(void* p) { ((PoolLink_b75910*)p)->mpNext = mpHead; mpHead = (PoolLink_b75910*)p; }
};
class cNodeList {
public:
    EraseIter_b75910 DoErase(EraseIter_b75910 i);   // 0x00b75910 (eastl erase(iterator))

    unsigned char mPad000[0x0c];                      // 0x000
    int mnCount;                            // 0x00c
    unsigned char mPad010[0x0c];                      // 0x010
    cListNode* mpFreeHead;                      // 0x01c
    unsigned char mPad020[0x04];                      // 0x020
    void* mpPoolLo;                             // 0x024
    void* mpPoolHi;                             // 0x028
    unsigned char mPad02c[0x04];                      // 0x02c
    void* mpSentinel;                           // 0x030
};

// @ 0x00b75910
EraseIter_b75910 cNodeList::DoErase(EraseIter_b75910 i)
{
    EraseIter_b75910 iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    cListNode* pNode = i.mpNode;
    cListNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        cListNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    if (cRefCounted* const p = pNode->mpValue)
        p->Release();
    if (pNode != mpSentinel) {
        if ((void*)pNode >= mpPoolLo && (void*)pNode < mpPoolHi)
            reinterpret_cast<Pool_b75910*>(&mpFreeHead)->deallocate(pNode);
        else
            operator delete[](pNode);
    }
    --mnCount;
    return iNext;
}
}  // namespace port_00b75910

// ---------------------------------------------------------------------------
// 0x00b75620: the same code as 0x00b03a20, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00b75620 {
struct cNode {
    unsigned char mPad00[0x38];        // 0x00
    float mX;                    // 0x38
    float mY;                    // 0x3c
    float mZ;                    // 0x40
};
// orders points, and nodes by their position, nearest to a reference point first
struct cSortPoint {
    float x, y, z;
    cSortPoint(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSortPoint(const cSortPoint& other) : x(other.x), y(other.y), z(other.z) {}
    cSortPoint& operator-=(const cSortPoint& other) { x -= other.x; y -= other.y; z -= other.z; return *this; }
    cSortPoint operator-(const cSortPoint& other) const { return cSortPoint(x - other.x, y - other.y, z - other.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct cNearestNodeFirst {
    cSortPoint mReference;
    cNearestNodeFirst(float x, float y, float z) : mReference(x, y, z) {}
    bool operator()(const cNode* pFirst, const cNode* pSecond) const
    {
        return (mReference - *(const cSortPoint*)&pFirst->mX).LengthSquared() < (mReference - *(const cSortPoint*)&pSecond->mX).LengthSquared();
    }
};
// eastl::get_partition
template <typename T, typename Compare>
T* get_partition(T* first, T* last, T pivotValue, Compare compare)
{
    for (; ; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        T temp = *first;
        *first = *last;
        *last = temp;
    }
}

// @ 0x00b75620
template cNode** get_partition<cNode*, cNearestNodeFirst>(cNode**, cNode**, cNode*, cNearestNodeFirst);
}  // namespace port_00b75620

// ---------------------------------------------------------------------------
// 0x00b75dc0: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00b75dc0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    float m00;
    float m04;
    float m08;
    char  m0c;
    Element(const Element& x) : m00(x.m00), m04(x.m04), m08(x.m08), m0c(x.m0c) {}
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
Element* UninitializedCopyPtrImpl(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest)
{
    return UninitializedCopyPtrImpl(first, last, dest);
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedCopyPtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00b75dc0
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_00b75dc0

// ---------------------------------------------------------------------------
// 0x00b75570: the same code as 0x00b75570, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00b75570 {
struct Item { int mnA, mnB, mnC; };
typedef bool(__cdecl* Compare)(const Item& a, const Item& b);
static inline Item* copy(Item* first, Item* last, Item* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

// @ 0x00b75570
Item* __cdecl merge(Item* first1, Item* last1, Item* first2, Item* last2, Item* result, Compare compare)
{
    while ((first1 != last1) && (first2 != last2)) {
        if (compare(*first2, *first1)) {
            *result = *first2;
            ++first2;
        }
        else {
            *result = *first1;
            ++first1;
        }
        ++result;
    }
    return copy(first2, last2, copy(first1, last1, result));
}
}  // namespace port_00b75570
