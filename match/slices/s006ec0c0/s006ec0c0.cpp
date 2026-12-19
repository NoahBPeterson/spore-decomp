// Slice s006ec0c0 -- effects/camera helpers and EASTL vector instantiations.
#include <string.h>
#include <intrin.h>
#include <stdlib.h>
typedef unsigned int   uint;
typedef unsigned short ushort;
typedef unsigned char  uchar;
typedef unsigned long long u64;

extern void*  f_f47380(void*);
extern void*  f_f473a0(int size, const char* name, int flags, int align, const char* file, int line);
extern void   f_ac2060(uint*, int, int, int, uint, uint, int);
extern int    f_ac3fa0(uint*, uint*, int);
extern int    f_7c3af0(int);
extern void   f_6ebd20(int, int);
extern void   f_6f66a0(int*);
extern int    f_6ebe50(uint*, int, uint, uint, int);
extern void   f_grow4(void*, int*);

// eastl copy/relocate helpers used by the vector instantiations below.
extern int*   f_42f530(void* first, int* last, void* value);   // erase range
extern void   f_42f5b0(int* dst, int* first, int* last);       // move_backward
extern int*   f_a11310(const void* first, const void* last, void* dst);

#define VFN(p, off)  (*(void***)(p))[((off) >> 2)]

static const char kAllocName[] = "Graphics";
static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// vtable slot 0 = AddRef, slot 1 = Release of the ref-counted objects held by these vectors.
__forceinline void AddRefObj(void* p)
{
    if (p) {
        void** vt = *(void***)p;
        ((void (__thiscall*)(void*))vt[0])(p);
    }
}

__forceinline void ReleaseObj(void* p)
{
    if (p) {
        void** vt = *(void***)p;
        ((void (__thiscall*)(void*))vt[1])(p);
    }
}

__forceinline void CallVtbl8(void* p)   // virtual slot at vtable offset 0x08
{
    void** vt = *(void***)p;
    ((void (__thiscall*)(void*))vt[2])(p);
}

// Shared-reference header of the resource objects: the counter sits 8 bytes in.
struct SharedHead {
    char          m_pad00[8];
    volatile long m_refs;      // +0x08
};

__forceinline void ReleaseShared(SharedHead* r)
{
    volatile long* c = &r->m_refs;
    _InterlockedDecrement(c);
    if (_InterlockedExchangeAdd(c, 0) < 1)
        _InterlockedIncrement(c);
    else
        _InterlockedExchangeAdd(c, 0);
}

// vector<Pair3> -- 3 dwords per element
struct VecC {
    int* b;                    // +0x00
    int* e;                    // +0x04
    int* cap;                  // +0x08
    int* m_spare;              // +0x0c
    int* m_pInline;            // +0x10  inline buffer, not owned
    void DoInsert(int* pos, int* v);   // 0x6ec260
};

// Plain EASTL vector layout shared by the 4-byte and 2-byte instantiations.
template <class T>
struct EaVector {
    T*   m_begin;              // +0x00
    T*   m_end;                // +0x04
    T*   m_cap;                // +0x08
    int* m_pSpare;             // +0x0c
    T*   m_pInline;            // +0x10  inline buffer, not owned
};

// Inline small-string storage helper (thiscall, two int args).
struct SmallStrObj {
    void FUN_006ebd20(int a, int b);   // 0x006ebd20
};

// eastl::vector<unsigned int> (grow path lives in 0x4558a0).
struct VecU32 {
    int* b;
    int* e;
    int* cap;
    void DoInsertValue(int* pos, const int* v);   // 0x004558a0
};

// cVecU16 (end at +4, capacity at +8; this = object+0x5c).
struct VecU16 {
    ushort* b;
    ushort* e;
    ushort* cap;
    void FUN_006f66a0(const ushort* v);   // 0x006f66a0
};

// 0xc0-stride camera/effect record.
struct Eff {
    uchar m_c0;                // +0x00  copies as a single byte
    char  m_pad01[3];
    char  m_str[0x94];         // +0x04  inline string (see m660)
    float m_f98;               // +0x98
    float m_f9C;               // +0x9c
    int   m_iA0;               // +0xa0
    int   m_iA4;               // +0xa4
    float m_fA8;               // +0xa8
    float m_fAC;               // +0xac
    float m_fB0;               // +0xb0
    float m_fB4;               // +0xb4
    float m_fB8;               // +0xb8
    float m_fBC;               // +0xbc
};

// List of payload descriptors hung off a resource record.
struct ResList {
    char  m_pad00[8];
    int** m_begin;             // +0x08
    int** m_end;               // +0x0c
};

// One entry of a ResList: tagged descriptor whose payload starts 8 bytes in.
struct ResItem {
    int    m_i00;              // +0x00
    ushort m_tag;              // +0x04
    char   m_pad06[2];
    int*   m_payload;          // +0x08
};

// 0x70-byte resource record.
struct ResRec {
    int         m_i00;         // +0x00  owner flag (0 = free)
    char        m_pad04[0x24];
    SharedHead* m_p28;         // +0x28
    SharedHead* m_p2C;         // +0x2c
    char        m_pad30[0x18];
    uchar       m_b48;         // +0x48
    char        m_pad49[0x13];
    int         m_i5C;         // +0x5c
    ResList*    m_list;        // +0x60
    int*        m_p64;         // +0x64  graphics payload
    int*        m_p68;         // +0x68  manager-owned resource
    void*       m_p6C;         // +0x6c
};

// Header of the resource table embedded in the big object (offsets from its base).
struct ResTable {
    char     m_pad00[0x48];
    ResRec*  m_begin;          // +0x48
    ResRec*  m_end;            // +0x4c
    char     m_pad50[0x20];
    VecU32   m_freeList;       // +0x70  freed record indices
    char     m_pad7C[0x164];
    void*    m_resMgr;         // +0x1e0
};

struct S8 {
    char m_unk[0x30d80];

    bool m0c0(int a, int idx, int c, int count, void* src);  // 0x6ec0c0
    void m4a0(int* pos, int* v);                             // 0x6ec4a0
    __declspec(noinline) void m660(void* src);               // 0x6ec660
    S8*  m730();                                             // 0x6ec730
    void m840(int a, int b);                                 // 0x6ec840
    void m8a0(int* pos, int* v);                             // 0x6ec8a0
    Eff* maa0(Eff* src);                                     // 0x6ecaa0
    void mb40(ushort* pos, uint n, const ushort* value);     // 0x6ecb40
    void mdd0(int a, int b);                                 // 0x6ecdd0
    void me30(int a, int b, int c);                          // 0x6ece30
    void me90(int n, int* a, int* b);                        // 0x6ece90
    void mf10();                                             // 0x6ecf10
    S8* mfc0(void* src);                                     // 0x6ecfc0 (returns this)
    void md070(int idx);                                     // 0x6ed070
    void md1a0(int idx, char v);                             // 0x6ed1a0
    void md210(int idx);                                     // 0x6ed210
};

// free helpers
int  __cdecl f6d0(int p1, int p2, int p3);     // 0x6ec6d0
void __stdcall fca50(char* p1, char* p2);      // 0x6eca50
void f5b0(uint* p1, int p2, int p3, int p4);   // 0x6ec5b0
// ---------------------------------------------------------------------------
// @ 0x006ec0c0
bool S8::m0c0(int a, int idx, int c, int count, void* src)
{
    ResTable* t = (ResTable*)this;

    if (a != 0)
        return false;
    if (idx < 0)
        return true;
    if (idx >= (int)(t->m_end - t->m_begin))
        return true;

    ResRec* rec = t->m_begin + idx;
    if (rec->m_p64 == 0) {
        int* buf = (int*)f_f473a0(0x100, kAllocName, 0, 0, 0, 0);
        rec->m_p64 = buf;
        memset(buf, 0, 0x100);
        ResList* list = rec->m_list;
        if (list != 0) {
            int n = (int)(list->m_end - list->m_begin);
            for (int i = 0; i < n; i++) {
                ResItem* item = (ResItem*)list->m_begin[i];
                if (item->m_tag == 0x206) {
                    memcpy(rec->m_p64, item->m_payload, 0x100);
                    break;
                }
            }
        }
    }
    memcpy(rec->m_p64, src, count * 4);
    return true;
}

// ---------------------------------------------------------------------------
// @ 0x006ec260  VecC::DoInsert
void VecC::DoInsert(int* pos, int* v)
{
    int* end = e;

    if (end != cap) {
        if (pos <= v && v < end)
            v += 3;
        if (end) {
            end[0] = end[-3];
            end[1] = end[-2];
            end[2] = end[-1];
        }
        for (int* d = end - 3; d != pos; d -= 3) {
            d[0] = d[-3];
            d[1] = d[-2];
            d[2] = d[-1];
        }
        pos[0] = v[0];
        pos[1] = v[1];
        pos[2] = v[2];
        e = end + 3;
        return;
    }

    int n = (int)(end - b);
    if (n == 0)
        n = 1;
    else
        n = n * 2;

    int* dst = n != 0 ? (int*)f_f473a0(n * 3 * 4, kAllocName, 0, 0, kAllocFile, 0xd1) : 0;
    int* at = f_a11310(b, pos, dst);
    if (at != 0) {
        at[0] = v[0];
        at[1] = v[1];
        at[2] = v[2];
    }
    int* ne = f_a11310(pos, end, at + 3);
    if (b != 0 && b != m_pInline)
        f_f47380(b);
    b = dst;
    e = ne;
    cap = dst + n * 3;
}

// ---------------------------------------------------------------------------
// @ 0x006ec4a0
void S8::m4a0(int* pos, int* v)
{
    EaVector<int>* vec = (EaVector<int>*)this;
    int* end = vec->m_end;

    if (end != vec->m_cap) {
        if (pos <= v && v < end)
            v = v + 1;
        if (end)
            end[0] = end[-1];
        int bytes = (int)end - 4 - (int)pos;
        memmove((char*)end - (bytes >> 2) * 4, pos, bytes);
        pos[0] = v[0];
        vec->m_end += 1;
        return;
    }

    uint cap = (uint)(end - vec->m_begin);
    int* dst;
    if (cap > 0)
        cap = cap * 2;
    else
        cap = 1;
    if (cap != 0)
        dst = (int*)f_f473a0(cap * 4, kAllocName, 0, 0, kAllocFile, 0xd1);
    else
        dst = 0;
    int head = (int)pos - (int)vec->m_begin;
    int* at = (int*)memcpy(dst, vec->m_begin, head) + (head >> 2);
    if (at != 0)
        at[0] = v[0];
    int tail = (int)end - (int)pos;
    int* ne = (int*)memcpy(at + 1, pos, tail) + (tail >> 2);
    if (vec->m_begin != 0 && vec->m_begin[-1] != 0)
        f_f47380(vec->m_begin);
    vec->m_begin = dst;
    vec->m_end = ne;
    vec->m_cap = dst + cap;
}

// ---------------------------------------------------------------------------
// @ 0x006ec5b0
void f5b0(uint* p1, int p2, int p3, int p4)
{
    uint d = p2 - (int)p1;
    while ((int)(d & 0xfffffff8) > 0xe0 && p3 > 0) {
        uint a = *p1;
        int i = (p2 - (int)p1) >> 3;
        i = (i - (i >> 0x1f)) >> 1;
        uint x = p1[i * 2];
        uint y = x;
        uint* m = p1 + i * 2;
        uint* p = p1;
        if (x < a) { y = a; m = p1; p = p1 + i * 2; a = x; }
        if (a <= *(uint*)(p2 - 8) && *(uint*)(p2 - 8) < y)
            p = (uint*)(p2 - 8);
        int r = f_6ebe50(p1, p2, *p, p[1], p4);
        p3--;
        f5b0((uint*)r, p2, p3, p4);
        d = r - (int)p1;
        p2 = r;
    }
    if (p3 == 0)
        f_ac3fa0(p1, (uint*)p2, p4);
}

// ---------------------------------------------------------------------------
// @ 0x006ec660
__declspec(noinline) void S8::m660(void* src)
{
    char* d = (char*)this;
    char* s = (char*)src;
    char* q = d + 0x14;
    *(void**)(d + 0x10) = q;
    *(void**)(d + 4) = q;
    *(void**)d = q;
    *(void**)(d + 8) = d + 0x94;
    *(ushort*)q = 0;
    ((SmallStrObj*)d)->FUN_006ebd20(*(int*)s, *((int*)s + 1));
}

// ---------------------------------------------------------------------------
// @ 0x006ec6d0
int __cdecl f6d0(int p1, int p2, int p3)
{
    if (p1 != p2) {
        do {
            int i = *(int*)(p1 + 4);
            if ((int)((*(int*)(p1 + 0xc) - i) & 0xfffffffe) > 2 && i != 0 &&
                i != *(int*)(p1 + 0x14))
                f_f47380((void*)i);
            p1 += 0xc0;
            p3 += 0xc0;
        } while (p1 != p2);
    }
    return p3;
}

// ---------------------------------------------------------------------------
// @ 0x006ec730
S8* S8::m730()
{
    char* p = (char*)this;
    *(uchar*)p = 0;
    char* q = p + 0x18;
    *(void**)(p + 0x14) = q;
    *(void**)(p + 8) = q;
    *(void**)(p + 4) = q;
    *(void**)(p + 0xc) = p + 0x98;
    *(ushort*)q = 0;
    *(int*)(p + 0x98) = 0;
    *(int*)(p + 0x9c) = 0;
    *(float*)(p + 0xa8) = 12.0f;
    *(int*)(p + 0xa0) = -1;
    *(int*)(p + 0xa4) = -1;
    float one = 1.0f;
    *(float*)(p + 0xac) = one;
    *(float*)(p + 0xb0) = one;
    *(float*)(p + 0xb4) = one;
    *(float*)(p + 0xb8) = one;
    *(float*)(p + 0xbc) = one;
    return this;
}

// ---------------------------------------------------------------------------
// @ 0x006ec840
void S8::m840(int a, int b)
{
    EaVector<int>* vec = (EaVector<int>*)this;
    int* it = f_42f530((void*)b, vec->m_end, (void*)a);
    int* end = vec->m_end;

    while (it < end) {
        ReleaseObj((void*)*it);
        it = it + 1;
    }
    vec->m_end = (int*)((char*)vec->m_end - ((b - a) >> 2) * 4);
}

// ---------------------------------------------------------------------------
// @ 0x006ec8a0
void S8::m8a0(int* pos, int* v)
{
    EaVector<int>* vec = (EaVector<int>*)this;
    int* end = vec->m_end;

    if (end != vec->m_cap) {
        if (pos <= v && v < end)
            v = v + 1;
        if (end) {
            end[0] = end[-1];
            AddRefObj((void*)end[0]);
        }
        f_42f5b0(pos, end - 1, end);
        int* src = v;
        int fresh = *src;
        int stale = *pos;
        if (fresh != stale) {
            AddRefObj((void*)fresh);
            *pos = fresh;
            ReleaseObj((void*)stale);
        }
        vec->m_end = end + 1;
        return;
    }

    int n = (int)(end - vec->m_begin);
    if (n == 0)
        n = 1;
    else
        n = n * 2;

    int* dst = n != 0 ? (int*)f_f473a0(n * 4, kAllocName, 0, 0, kAllocFile, 0xd1) : 0;
    int head = (int)pos - (int)vec->m_begin;
    int* at = (int*)memcpy(dst, vec->m_begin, head) + (head >> 2);
    if (at != 0) {
        int fresh = *v;
        at[0] = fresh;
        AddRefObj((void*)fresh);
    }
    int tail = (int)end - (int)pos;
    int* ne = (int*)memcpy(at + 1, pos, tail) + (tail >> 2);
    if (vec->m_begin != 0 && vec->m_begin != vec->m_pInline)
        f_f47380(vec->m_begin);
    vec->m_begin = dst;
    vec->m_end = ne;
    vec->m_cap = dst + n;
}

// ---------------------------------------------------------------------------
// @ 0x006ecaa0
Eff* S8::maa0(Eff* src)
{
    Eff* dst = (Eff*)this;

    dst->m_c0 = src->m_c0;
    ((S8*)dst->m_str)->m660(src->m_str);
    dst->m_f98 = src->m_f98;
    dst->m_f9C = src->m_f9C;
    dst->m_iA0 = src->m_iA0;
    dst->m_iA4 = src->m_iA4;
    dst->m_fA8 = src->m_fA8;
    dst->m_fAC = src->m_fAC;
    dst->m_fB0 = src->m_fB0;
    dst->m_fB4 = src->m_fB4;
    dst->m_fB8 = src->m_fB8;
    dst->m_fBC = src->m_fBC;
    return dst;
}

// ---------------------------------------------------------------------------
// @ 0x006eca50
void __stdcall fca50(char* p1, char* p2)
{
    for (; p1 < p2; p1 += 0xc0) {
        int i = *(int*)(p1 + 4);
        if (((2 < (int)(*(int*)(p1 + 0xc) - i & 0xfffffffeU)) && (i != 0)) &&
            (i != *(int*)(p1 + 0x14)))
            f_f47380((void*)i);
    }
}

// ---------------------------------------------------------------------------
// @ 0x006ecdd0
void S8::mdd0(int a, int b)
{
    int loc[3];
    loc[0] = a; loc[1] = b; loc[2] = 0;
    VecC* v = (VecC*)((char*)this + 8);
    int* p = v->e;
    if (p < v->cap) {
        v->e = p + 3;
        if (p != 0) {
            p[0] = loc[0];
            p[1] = loc[1];
            p[2] = loc[2];
        }
        return;   // the shipped p==0 path still returns without growing
    }
    v->DoInsert(p, loc);
}

// ---------------------------------------------------------------------------
// @ 0x006ece30
void S8::me30(int a, int b, int c)
{
    int loc[3];
    loc[0] = a; loc[1] = b; loc[2] = c;
    VecC* v = (VecC*)((char*)this + 8);
    int* p = v->e;
    if (p < v->cap) {
        v->e = p + 3;
        if (p != 0) {
            p[0] = loc[0];
            p[1] = loc[1];
            p[2] = loc[2];
        }
        return;   // the shipped p==0 path still returns without growing
    }
    v->DoInsert(p, loc);
}

// ---------------------------------------------------------------------------
// @ 0x006ece90
void S8::me90(int n, int* a, int* b)
{
    char* self = (char*)this;
    while (n != 0) {
        int loc[3];
        loc[1] = *b;
        int* p = *(int**)(self + 0xc);
        loc[0] = *a;
        loc[2] = 0;
        n--;
        if (p < *(int**)(self + 0x10)) {
            *(int**)(self + 0xc) = p + 3;
            if (p != 0) {
                p[0] = loc[0]; p[1] = loc[1]; p[2] = 0;
            }
        } else {
            ((VecC*)(self + 8))->DoInsert(p, loc);
        }
        b++;
        a++;
    }
}

// ---------------------------------------------------------------------------
// @ 0x006ecf10
void S8::mf10()
{
    char* self = (char*)this;
    for (int i = 0; i < 0x28; i += 4) {
        int r = f_7c3af0(*(int*)(i + 0x1533cd0));
        VecC* v = (VecC*)(self + 0x30d54);
        int* p = v->e;
        if (p < v->cap) {
            v->e = p + 1;
            if (p)
                *p = r;
        } else {
            int loc = r;
            f_grow4(v, &loc);
        }
    }
    for (int i = 0; i < 0x28; i += 4) {
        int r = f_7c3af0(*(int*)(i + 0x1533ca8));
        VecC* v = (VecC*)(self + 0x30d68);
        int* p = v->e;
        if (p < v->cap) {
            v->e = p + 1;
            if (p)
                *p = r;
        } else {
            int loc = r;
            f_grow4(v, &loc);
        }
    }
}

// ---------------------------------------------------------------------------
// @ 0x006ecfc0
S8* S8::mfc0(void* src)
{
    char* d = (char*)this;
    char* s = (char*)src;
    *(uchar*)d = *(uchar*)s;
    if (d + 4 != s + 4) {
        int* d4 = *(int**)(d + 4);
        int* d8 = *(int**)(d + 8);
        if (d4 != d8) {
            *(ushort*)d4 = 0;
            *(int**)(d + 8) = d4;
        }
        ((SmallStrObj*)(d + 4))->FUN_006ebd20(*(int*)(s + 4), *(int*)(s + 8));
    }
    *(float*)(d + 0x98) = *(float*)(s + 0x98);
    *(float*)(d + 0x9c) = *(float*)(s + 0x9c);
    *(uint*)(d + 0xa0) = *(uint*)(s + 0xa0);
    *(uint*)(d + 0xa4) = *(uint*)(s + 0xa4);
    *(float*)(d + 0xa8) = *(float*)(s + 0xa8);
    *(float*)(d + 0xac) = *(float*)(s + 0xac);
    *(uint*)(d + 0xb0) = *(uint*)(s + 0xb0);
    *(uint*)(d + 0xb4) = *(uint*)(s + 0xb4);
    *(uint*)(d + 0xb8) = *(uint*)(s + 0xb8);
    *(uint*)(d + 0xbc) = *(uint*)(s + 0xbc);
    return this;
}

// ---------------------------------------------------------------------------
// @ 0x006ed210
void S8::md210(int idx)
{
    char* self = (char*)this;
    if (idx < 0)
        return;
    if (idx >= (*(int*)(self + 0x178) - *(int*)(self + 0x174)) / 0x70)
        return;
    int off = idx * 0x70;
    char* e = (char*)(*(int*)(self + 0x174) + off);
    if (*(int*)e == 0)
        return;
    int v = *(int*)(e + 0x64);   // read before the clears, like the emitted code
    *(int*)e = 0;
    *(uchar*)(e + 0x48) = 0;
    if (v != 0) {
        void* h = *(void**)(self + 0x1e0);
        if (h)
            ((void(__thiscall*)(void*, int))VFN(h, 0x20))(h, v);
        *(int*)(e + 0x64) = 0;
    }
    VecU32* vv = (VecU32*)(self + 0x19c);
    int* p = vv->e;
    if (p < vv->cap) {
        vv->e = p + 1;
        if (p)
            *p = idx;
        return;   // the shipped p==0 path still returns without growing
    }
    int loc = idx;
    vv->DoInsertValue(p, &loc);
}

// ---------------------------------------------------------------------------
// 0x006ecb40: the same code as 0x00f8f130, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006ecb40 {
typedef unsigned short u16;
extern "C" void* operator_new(int size, const char* name, int flags, int debugFlags, const char* file, int line);
extern "C" void  operator_delete__(void* p);                                  // 0xf47380
#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCap - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new((int)(nNewSize * sizeof(T)), "Graphics", 0, 0, ALLOC_FILE, 0xd1) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((const int*)self->mpBegin)[-1] != 0)
            operator_delete__(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCap = pNewData + nNewSize;
    }
}
// eastl::vector<u16>::insert(pos, n, value)
struct Vec2 {
    void insert(u16* pos, unsigned n, const u16& value);   // 0x006ecb40
    u16* mpBegin;   // +0x00
    u16* mpEnd;     // +0x04
    u16* mpCap;     // +0x08
};

// @ 0x006ecb40
void Vec2::insert(u16* pos, unsigned n, const u16& value)
{
    InsertWords(this, pos, n, value);
}
}  // namespace port_006ecb40

// ---------------------------------------------------------------------------
// 0x006ed1a0: the same code as 0x006ed1a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006ed1a0 {
struct TextureParticle {
    int  mnData00[18];
    bool mbActive;                  // +0x48
    bool mbListed;
    int  mnData4c[9];
};
struct TextureParticleVector {
    TextureParticle* mpBegin;
    TextureParticle* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    TextureParticle& operator[](int n) { return mpBegin[n]; }
};
struct IndexList { void push_back(const unsigned& nIndex); };           // 0x006f66a0
struct EffectsRenderer {
    int                   mnData00[18];
    TextureParticleVector mParticles;                               // +0x48
    int                   mnData50[3];
    IndexList             mActiveList;                              // +0x5c
    void SetTextureParticleActive(int nIndex, bool bActive);
};

// @ 0x006ed1a0
void EffectsRenderer::SetTextureParticleActive(int nIndex, bool bActive)
{
    if (nIndex >= 0 && nIndex < mParticles.size()) {
        if (mParticles[nIndex].mbActive != bActive) {
            mParticles[nIndex].mbActive = bActive;
            if (bActive && !mParticles[nIndex].mbListed) {
                mActiveList.push_back((unsigned short)nIndex);
                mParticles[nIndex].mbListed = true;
            }
        }
    }
}
}  // namespace port_006ed1a0

// ---------------------------------------------------------------------------
// 0x006ed070: the same code as 0x006ed070, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_006ed070 {
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedIncrement)
inline void* operator new(unsigned, void* p) { return p; }
void __cdecl operator delete[](void*);
struct Buffer {
    int           mnData00[2];
    volatile long mnRefCount;           // +0x08
    __forceinline void Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct Owner {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Release() = 0;                                     // +0x08
};
template <class T> struct AutoRefCount {
    T* mpObject;
    __forceinline void Reset()
    {
        T* const p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct Stream {
    int                  mnInUse;
    int                  mnData04[9];
    AutoRefCount<Buffer> mpFirst;       // +0x28
    AutoRefCount<Buffer> mpSecond;      // +0x2c
    int                  mnData30[6];
    bool                 mbDirty;       // +0x48
    int                  mnData4c[4];
    int                  mnSize;        // +0x5c
    int                  mnCapacity;    // +0x60
    char*                mpData;        // +0x64
    void*                mpHandle;      // +0x68
    AutoRefCount<Owner>  mpOwner;       // +0x6c
};
// eastl::vector<Stream>
struct StreamVector {
    Stream* mpBegin;
    Stream* mpEnd;
    Stream* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Stream& operator[](unsigned n) { return mpBegin[n]; }
};
// eastl::vector<int>
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    __declspec(noalias) void DoInsertValue(int* position, const int& x) throw();                // 0x004558a0
    void push_back(const int& x)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) int(x);
        else
            DoInsertValue(mpEnd, x);
    }
};
struct Device {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Free(void* pHandle) = 0;                           // +0x20
};
struct StreamManager {
    char         mPad000[0x48];
    StreamVector mStreams;              // +0x48
    char         mPad054[0x1c];
    IntVector    mFree;                 // +0x70
    char         mPad07c[0x164];
    Device*      mpDevice;              // +0x1e0
    void FreeStream(int nStream);
};

// @ 0x006ed070
void StreamManager::FreeStream(int nStream)
{
    if (nStream >= 0 && nStream < (int)mStreams.size() && mStreams[nStream].mnInUse) {
        Stream& stream = mStreams[nStream];
        stream.mnInUse = 0;
        stream.mbDirty = false;
        stream.mpFirst.Reset();
        stream.mpSecond.Reset();
        stream.mpOwner.Reset();
        if (stream.mpHandle) {
            if (Device* const pDevice = mpDevice)
                pDevice->Free(stream.mpHandle);
            stream.mpHandle = 0;
        }
        if (stream.mpData) {
            operator delete[](stream.mpData);
            stream.mpData = 0;
        }
        stream.mnSize = 0;
        stream.mnCapacity = 0;
        mFree.push_back(nStream);
    }
}
}  // namespace port_006ed070
