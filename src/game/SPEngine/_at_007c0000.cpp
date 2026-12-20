// Functions near 0x007c0000 whose source used to live only in match/slices.
#include "types.h"
#include <xmmintrin.h>
#include <string.h>
#include <math.h>
#include <stdio.h>
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// ---- hashtable helpers (0x007c3910) ----
struct HNode { unsigned key; int value; HNode* next; };
struct HMap {
    HNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    void DoFreeNodes(HNode** b, unsigned n);
};
struct HMapHolder { int pad; HMap m; };
extern HMapHolder gTable;
void FUN_00761130(int);

// @ 0x007c3910
void FUN_007c3910()
{
    HNode* n = *gTable.m.mpBucketArray;
    HNode** p = gTable.m.mpBucketArray;
    if (!n) {
        ++p;
        while (!*p) ++p;
        n = *p;
    }
    HNode* end = gTable.m.mpBucketArray[gTable.m.mnBucketCount];
    while (n != end) {
        FUN_00761130(n->value);
        n = n->next;
        if (!n) { do { n = *++p; } while (!n); }
    }
    gTable.m.DoFreeNodes(gTable.m.mpBucketArray, gTable.m.mnBucketCount);
    gTable.m.mnElementCount = 0;
}

// ---- cViewer camera accessor (0x007c3c90) ----
struct Camera_s007c3ba0 { char pad[0x70]; float mNearPlane; };
struct cViewer_s007c3ba0 {
    char pad[0x170];
    Camera_s007c3ba0* mCamera;
    float FUN_007c3c90();
};

// @ 0x007c3c90
float cViewer_s007c3ba0::FUN_007c3c90() { return mCamera->mNearPlane; }

// ---- rw arena / resource helpers (0x007c5490 - 0x007c5a40) ----
struct rwArena {
    char pad[0x40];
    int ObjectToId(int id);   // 0x11e3c30
    int IdToObject(int id);   // 0x11e2300
};
struct ArenaInner { rwArena* m_arena; };
struct ResMgr1 { char pad[0x80]; ArenaInner* m_inner; };
struct ResourceHolder { char pad[0x1c]; ResMgr1* m_mgr; };
struct rwArray { char pad[0x14]; int m_count; float* Get(int i); };

extern "C" void* ArenaTypeRegGetType(int type);    // 0x11e22c0
extern "C" void* OpNewArray(void* p, int a, int b); // 0x11e073e

struct SerializedArray {
    char pad[8];
    void* mData;   // +8
    int   mCount;  // +0xc
    void* Alloc();
};

// @ 0x007c5490
void* SerializedArray::Alloc() {
    return OpNewArray(mData, 0, mCount * 4);
}

// @ 0x007c54b0
void* ResolveOne(void* obj, ResourceHolder* holder) {
    struct Obj3c { char pad[0x3c]; int mId; };
    Obj3c* o = (Obj3c*)obj;
    int id = o->mId;
    int result;
    if (id == 0) {
        result = -1;
    } else {
        ArenaInner* inner = holder->m_mgr->m_inner;
        result = inner->m_arena->ObjectToId(id);
    }
    o->mId = result;
    return holder;
}

// @ 0x007c54f0
void ResolveOneToObject(void* obj, int unused, ResMgr1* mgr) {
    int id = *(int*)((char*)obj + 0x3c);
    int result;
    if (id == -1) {
        result = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result = inner->m_arena->IdToObject(id);
    }
    *(int*)((char*)obj + 0x3c) = result;
}

// @ 0x007c5520
int ResolveAllOne(void* obj, ResMgr1* mgr) {
    int* p = (int*)((char*)obj + 0x3c);
    if (*p == -1) {
        *p = 0;
        return 1;
    }
    *p = mgr->m_inner->m_arena->IdToObject(*p);
    return 1;
}

// @ 0x007c5560
void* ResolveMany(void* a, ResourceHolder* holder) {
    int n = *(int*)((char*)a + 4);
    for (int i = 0; i < n; i++) {
        int* e = (int*)(*(void**)a);
        int id = e[i * 2 + 1];
        int r = (id == 0) ? -1 : holder->m_mgr->m_inner->m_arena->ObjectToId(id);
        ((int*)*(void**)a)[i * 2 + 1] = r;
    }
    if (*(void**)a == 0) {
        *(int*)a = -1;
        return holder;
    }
    *(int*)a = holder->m_mgr->m_inner->m_arena->ObjectToId(*(int*)a);
    return holder;
}

// @ 0x007c55d0
void ResolveManyToObject(void* a, int unused, ResMgr1* mgr) {
    int id0 = *(int*)a;
    int x;
    if (id0 == -1) {
        x = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        x = inner->m_arena->IdToObject(id0);
    }
    *(int*)a = x;
    for (int i = 0; i < *(int*)((char*)a + 4); i++) {
        int id = ((int*)(*(void**)a))[i * 2 + 1];
        int r;
        if (id == -1) {
            r = 0;
        } else {
            ArenaInner* inner = mgr->m_inner;
            r = inner->m_arena->IdToObject(id);
        }
        ((int*)(*(void**)a))[i * 2 + 1] = r;
    }
}

// @ 0x007c5630
int ResolveManyToObject2(void* a, ResMgr1* mgr) {
    int id0 = *(int*)a;
    int x;
    if (id0 == -1) {
        x = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        x = inner->m_arena->IdToObject(id0);
    }
    *(int*)a = x;
    for (int i = 0; i < *(int*)((char*)a + 4); i++) {
        int id = ((int*)(*(void**)a))[i * 2 + 1];
        int r;
        if (id == -1) {
            r = 0;
        } else {
            ArenaInner* inner = mgr->m_inner;
            r = inner->m_arena->IdToObject(id);
        }
        ((int*)(*(void**)a))[i * 2 + 1] = r;
    }
    return 1;
}

// @ 0x007c56a0
int SerializeArray(int out, int* src) {
    if (out == 0) out = src[2];
    rwArray* arr = (rwArray*)src[0];
    for (u32 i = 0; i < (u32)arr->m_count; i++)
        ((float*)out)[i] = *arr->Get((int)i);
    return 1;
}

// @ 0x007c56e0
void RegFF0000C() {
    void* t = ArenaTypeRegGetType(0xff0000);
    if (t) *(void**)((char*)t + 0xc) = (void*)&ResolveAllOne;
}

// @ 0x007c5700
void RegFF0000() {
    void* t = ArenaTypeRegGetType(0xff0000);
    if (t) {
        *(void**)((char*)t + 4) = (void*)&ResolveOne;
        *(void**)((char*)t + 8) = (void*)&ResolveOneToObject;
    }
}

// @ 0x007c5720
void RegFF0001C() {
    void* t = ArenaTypeRegGetType(0xff0001);
    if (t) *(void**)((char*)t + 0xc) = (void*)&ResolveManyToObject2;
}

// @ 0x007c5740
void RegFF0001() {
    void* t = ArenaTypeRegGetType(0xff0001);
    if (t) {
        *(void**)((char*)t + 4) = (void*)&ResolveMany;
        *(void**)((char*)t + 8) = (void*)&ResolveManyToObject;
    }
}

// @ 0x007c5760
int ResolveFF0002(void* obj, ResMgr1* mgr) {
    *(void**)((char*)obj + 4) = (void*)&SerializeArray;
    int a = *(int*)((char*)obj + 8);
    int result;
    if (a == -1) {
        result = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result = inner->m_arena->IdToObject(a);
    }
    *(int*)((char*)obj + 8) = result;
    int b = *(int*)((char*)obj + 0x10);
    int result2;
    if (b == -1) {
        result2 = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result2 = inner->m_arena->IdToObject(b);
    }
    *(int*)((char*)obj + 0x10) = result2;
    return 1;
}

// @ 0x007c57c0
void RegFF0002C() {
    void* t = ArenaTypeRegGetType(0xff0002);
    if (t) *(void**)((char*)t + 0xc) = (void*)&ResolveFF0002;
}

// @ 0x007c57e0
int IsType1Or9(int p) {
    char c = *(char*)(p + 2);
    if (c == 1 || c == 9) return 1;
    return 0;
}

// @ 0x007c5800
int IsType9to11(int p) {
    char c = *(char*)(p + 2);
    if (c == 9 || c == 10 || c == 11) return 1;
    return 0;
}

// @ 0x007c5820
int CompareRows(int base, int count, int stride, int idx) {
    if (idx == count - 1) return 0;
    const char* a = (const char*)(base + idx * stride);
    const char* b = (const char*)(base + (idx + 1) * stride);
    int n = stride;
    while (n >= 4) {
        if (*(const int*)a != *(const int*)b) return 0;
        a += 4; b += 4; n -= 4;
    }
    if (n > 0) {
        if (a[0] != b[0]) return 0;
        if (n > 1 && a[1] != b[1]) return 0;
        if (n > 2 && a[2] != b[2]) return 0;
    }
    if (count > 1) return 1;
    if (idx < count - 2) {
        const char* c = (const char*)(base + (idx + 2) * stride);
        n = stride;
        while (n >= 4) {
            if (*(const int*)b != *(const int*)c) return 0;
            b += 4; c += 4; n -= 4;
        }
        if (n > 0) {
            if (b[0] != c[0]) return 0;
            if (n > 1 && b[1] != c[1]) return 0;
            if (n > 2 && b[2] != c[2]) return 0;
        }
    }
    return 1;
}

// 0x007c5820's row test, written out because its index argument arrives in edi (not expressible in
// C): true when row <row> and row <row+1> are identical. count/stride are truncated like the
// helper's own `movzx word` loads, and a stride of 0 or 1 also compares row <row+2>.
static int AdjacentRowsMatch(int base, u32 cnt, u32 st, u32 row) {
    if (row == cnt - 1) return 0;
    const char* a = (const char*)(base + row * st);
    const char* b = (const char*)(base + (row + 1) * st);
    for (u32 j = 0; j < st; j++)
        if (a[j] != b[j]) return 0;
    if (st > 1) return 1;
    if ((int)row >= (int)cnt - 2) return 0;
    const char* c = (const char*)(base + (row + 2) * st);
    for (u32 j = 0; j < st; j++)
        if (b[j] != c[j]) return 0;
    return 1;
}

// @ 0x007c5920
u32 FindMatch(int base, int p2, int p3, int stride, int mode) {
    u32 n = (u32)p3 & 0xffff;
    u32 idx = (u32)p2 & 0xffff;
    u32 eax = n - 1;
    u8 k = 2;
    if (idx == n - 1) return (eax & ~0xffu) | 1;
    if (idx == n - 2) return (eax & ~0xffu) | 2;
    if (mode == 1) {
        if ((int)(idx + 2) >= (int)n) return (eax & ~0xffu) | k;
        u32 st = (u32)stride & 0xffff;
        const char* row = (const char*)(base + idx * st);
        for (;;) {
            const char* other = (const char*)(base + (idx + k) * st);
            int differs = 0;
            for (u32 j = 0; j < st; j++) {
                if (row[j] != other[j]) { differs = 1; break; }
            }
            if (differs) return ((u32)other & ~0xffu) | k;
            k++;
            if (k == 0x80) return ((u32)other & ~0xffu) | 0x80;
            if ((int)(idx + k) >= (int)n)
                return ((u32)(base + (idx + k) * st) & ~0xffu) | k;
        }
    } else {
        if ((int)(idx + 2) >= (int)n) return (eax & ~0xffu) | k;
        u32 st = (u32)stride & 0xffff;
        for (;;) {
            if (AdjacentRowsMatch(base, n, st, idx + k)) return k;
            k++;
            if (k == 0x80) return 0x80;
            if ((int)(idx + k) >= (int)n)
                return ((idx + k) & ~0xffu) | k;
        }
    }
}

// ---- viewport/rect descriptor initializer ----
struct SomeDesc {
    u8 b0, b1, b2, b3;   // +0
    u16 w4;              // +4
    u16 w6;              // +6
    u8  b8;              // +8
    u8  b9;              // +9
    u16 wa;              // +a
    u16 wc;              // +c
    u16 we;              // +e
    u16 w10;             // +10
    u8  b12;             // +12
    u8  b13;             // +13
    u32 d14;             // +14
    u32 d18;             // +18
    u32 d1c;             // +1c
};

// @ 0x007c5a40
void InitDesc(SomeDesc* d, u32 p2, u16 p3, u16 p4, u8 p5) {
    d->b0 = 0;
    d->b1 = 0;
    d->b2 = 0;
    d->w4 = 0;
    d->w6 = 0;
    d->b8 = 0;
    d->wa = 0;
    d->wc = 0;
    d->we = p3;
    d->w10 = p4;
    d->b12 = p5;
    d->b13 = 0x20;
    d->d14 = 0;
    d->d18 = 0;
    d->d1c = p2;
}

// ---- image writing (0x007c5a90) ----
extern "C" int FUN_007c5820(void);
extern "C" int FUN_007c5920(void);

// @ 0x007c5a90
int WriteScan(FILE* f, const u8* d, u8* base) {
    u32 px = (u32)(d[0x12] >> 3);
    u16 row = 0;
    if (*(const u16*)(d + 0xe) == 0) return 0;
    do {
        int cmp = FUN_007c5820();
        u8 n = (u8)FUN_007c5920();
        u8 tag = (u8)(n - 1);
        if (cmp == 1) tag |= 0x80;
        if (fwrite(&tag, 1, 1, f) != 1) return 3;
        u32 sz = px;
        if (cmp != 1) sz = (u32)n * px;
        if (fwrite(base + (u32)row * px, sz, 1, f) != 1) return 3;
        row = (u16)(row + n);
    } while (row < *(const u16*)(d + 0xe));
    return 0;
}

// @ 0x007c5b90
u32 WriteImage(FILE* f, const u8* d) {
    u32 local;
    if (fwrite(d, 1, 1, f) != 1) return 3;
    if (d[1] != 0 && d[1] != 1) return 4;
    if (fwrite(d + 1, 1, 1, f) != 1) return 3;
    u8 fmt = d[2];
    if (fmt == 0) return 6;
    if (fmt != 1 && fmt != 2 && fmt != 3 && fmt != 9 && fmt != 10 && fmt != 11)
        return 5;
    if (fwrite(d + 2, 1, 1, f) != 1) return 3;

    int t = IsType1Or9((int)d);
    if (t != 0 && d[1] == 0) return 7;
    if (t == 0) {
        if (d[1] == 1) return 8;
    } else if (d[1] == 1) {
        if (*(const u16*)(d + 6) == 0) return 9;
        u8 bd = d[8];
        if (bd != 0x10 && bd != 0x18 && bd != 0x20) return 10;
    }

    local = *(const u16*)(d + 4);
    if (fwrite(&local, 2, 1, f) != 1) return 3;
    local = *(const u16*)(d + 6);
    if (fwrite(&local, 2, 1, f) != 1) return 3;
    if (fwrite(d + 8, 1, 1, f) != 1) return 3;
    local = *(const u16*)(d + 10);
    if (fwrite(&local, 2, 1, f) != 1) return 3;
    local = *(const u16*)(d + 0xc);
    if (fwrite(&local, 2, 1, f) != 1) return 3;

    if (*(const u16*)(d + 0xe) == 0 || *(const u16*)(d + 0x10) == 0) return 0xb;
    local = *(const u16*)(d + 0xe);
    if (fwrite(&local, 2, 1, f) != 1) return 3;
    local = *(const u16*)(d + 0x10);
    if (fwrite(&local, 2, 1, f) != 1) return 3;

    u8 bpp = d[0x12];
    if (bpp != 8) {
        if (bpp != 0x10 && bpp != 0x18 && bpp != 0x20) return 0xc;
        if (IsType1Or9((int)d) != 0) return 0xc;
    }
    if (fwrite(d + 0x12, 1, 1, f) != 1) return 3;
    if (fwrite(d + 0x13, 1, 1, f) != 1) return 3;

    if (d[0] != 0 && fwrite(d + 0x14, d[0], 1, f) != 1) return 3;
    if (d[1] == 1) {
        void* p = (void*)(((int)((u32)*(const u16*)(d + 4) * d[8]) >> 3) + *(const int*)(d + 0x18));
        u32 n = (u32)((int)((u32)*(const u16*)(d + 6) * d[8]) >> 3);
        if (fwrite(p, n, 1, f) != 1) return 3;
    }

    if (IsType9to11((int)d) == 0) {
        int n = (int)((u32)*(const u16*)(d + 0x10) * *(const u16*)(d + 0xe) * d[0x12]);
        if (fwrite(*(void**)(d + 0x1c), (u32)((n + (n >> 0x1f & 7)) >> 3), 1, f) != 1)
            return 3;
    } else {
        u32 i = 0;
        if (*(const u16*)(d + 0x10) != 0) {
            do {
                u32 r = WriteScan(f, d, 0);
                if (r != 0) return r;
                i++;
            } while ((u16)i < *(const u16*)(d + 0x10));
        }
    }
    static const char trailer[0x1a] = {0};
    if (fwrite(trailer, 0x1a, 1, f) != 1) return 3;
    return 0;
}

// @ 0x007c5f00
int WriteImageFile(char* path, void* desc) {
    FILE* f = fopen(path, "wb");
    if (f == 0) return 1;
    int r = (int)WriteImage(f, (const u8*)desc);
    fclose(f);
    return r;
}

// ---- AutoRefVec destroy thunk (0x007c8490) ----
extern "C" void __fastcall FUN_007c80c0(void* self); // 0x007c80c0 AutoRefVec::Destroy
struct AutoRefVec;

// @ 0x007c8490
void __fastcall FUN_007c8490(AutoRefVec* p, int)
{
    FUN_007c80c0(p);
}

// ---- random generator (0x007c78c0) ----
extern const uint32_t g_BitLengthTable[];   // 0x01410e24

struct cRandom {
    char pad0[4];
    const uint8_t* mData;   // +0x04
    uint32_t mSize;         // +0x08
    uint32_t mPos;          // +0x0c
    uint32_t mPoly;         // +0x10
    uint32_t mState;        // +0x14
    uint32_t mMask;         // +0x18

    int  Mode();
    int  Query(int which);
    int  Read(void* dst, int n);
    bool Reset();
};

// @ 0x007c78c0
int cRandom::Mode()
{
    return mData ? 0 : -2;
}

// @ 0x007c78e0
int cRandom::Query(int which)
{
    switch (which) {
    case 0: return (int)mPos;
    case 1: return 0;
    case 2: return (int)(mSize - mPos);
    }
    return -1;
}

// @ 0x007c7910
int cRandom::Read(void* dst, int n)
{
    if (mData != 0 && dst != 0 && (mPos + 1) < mSize) {
        uint8_t* out = static_cast<uint8_t*>(dst);
        while (n--) {
            const uint32_t bound = mSize;
            uint32_t v = mState;
            do {
                if (v & 1)
                    v = (v >> 1) ^ mPoly;
                else
                    v >>= 1;
            } while (v >= bound);
            mState = v;
            _ReadWriteBarrier();
            *out = mData[v];
            mPos++;
            out++;
        }
        return (int)(out - (uint8_t*)dst);
    }
    return -1;
}

// @ 0x007c7980
bool cRandom::Reset()
{
    if (mData != 0) {
        uint32_t v = mSize;
        int n = 0;
        if (v & 0xffff0000u) { n = 0x10; v >>= 0x10; }
        if (v & 0xff00u)     { n += 8;   v >>= 8; }
        if (v & 0xf0u)       { n += 4;   v >>= 4; }
        if (v & 0xcu)        { n += 2;   v >>= 2; }
        if (v & 2u)          { n += 1; }
        int m = ++n;
        uint32_t p = g_BitLengthTable[m - 1];
        mPoly  = p;
        mState = p;
        mMask  = (1u << m) - 1;
    }
    return true;
}

// ---- config manager startup (0x007cd960) ----
namespace EA { namespace Messaging { void* __cdecl GetServer(); } }   // 0x00883860

struct cConfigManagerS {
    void Unnamed960();
    void Unnamed990();
    bool Unnamed9C0();
};

#define VTOBJ(p) (*(void***)(p))

// @ 0x007cd960
void cConfigManagerS::Unnamed960()
{
    char* self = (char*)this;
    if (self[4] == 0) {
        void* s = EA::Messaging::GetServer();
        ((void(__thiscall*)(void*, char*, int))VTOBJ(s)[0x24 / 4])(s, self, *(int*)(self + 0x1c));
        self[4] = 1;
    }
}

// @ 0x007cd990
void cConfigManagerS::Unnamed990()
{
    char* self = (char*)this;
    if (self[4] != 0) {
        void* s = EA::Messaging::GetServer();
        ((void(__thiscall*)(void*, char*, int, int))VTOBJ(s)[0x2c / 4])(s, self, *(int*)(self + 0x1c), 0xffffd8f1);
        *(int*)(self + 0x1c) = 0;
        self[4] = 0;
    }
}

// @ 0x007cd9c0
bool cConfigManagerS::Unnamed9C0()
{
    int* p = *(int**)this;
    return *p == 0;
}

// ---- eastl pair copy helper (0x007cd9d0) ----
namespace eastl_s007cd9d0 {
template <typename T1, typename T2> struct Pair { T1 first; T2 second; };
}
namespace SP_s007cd9d0 {
struct PropertyList { virtual void AddRef(); virtual void Release(); };
}
namespace EA_s007cd9d0 {
template <typename T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};
}
typedef eastl_s007cd9d0::Pair<unsigned __int64, EA_s007cd9d0::AutoRefCount<SP_s007cd9d0::PropertyList> > PropPair_s007cd9d0;

// @ 0x007cd9d0
PropPair_s007cd9d0* uninitialized_copy_ptr_s007cd9d0(const PropPair_s007cd9d0* first, const PropPair_s007cd9d0* last, PropPair_s007cd9d0* result)
{
    for (; first != last; ++first, ++result)
        ::new ((void*)result) PropPair_s007cd9d0(*first);
    return result;
}

// ---- shared allocator hooks and interlocked intrinsics ----
extern "C" void* __cdecl EAlloc(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line);
extern "C" void  __cdecl EFree(void* p);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

// ---- DerivedPaint destructor (0x007ced20) ----
struct IMessagingServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void Unregister(void* obj, int id, int code);   // 0x2c
};
extern "C" IMessagingServer* GetServer();  // 0x00883860

struct PaintSystemBase {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
    virtual ~PaintSystemBase() {}
};
struct PaintBuf_7ced20 {
    void* mpData;
    ~PaintBuf_7ced20() {
        if (mpData && *(int*)((char*)mpData - 4) != 0)
            EFree(mpData);
    }
};
struct DerivedPaint : PaintSystemBase {
    virtual ~DerivedPaint();
    bool mb4;           // +4
    char pad5[3];
    PaintBuf_7ced20 m8; // +8
    char padC[0x1c - 0xc];
    int m1c;            // +0x1c
};
// @ 0x007ced20
DerivedPaint::~DerivedPaint()
{
    if (mb4) {
        GetServer()->Unregister(this, m1c, 0xffffd8f1);
        m1c = 0;
        mb4 = false;
    }
}

// ---- RefHolder::ReleaseObject (0x007ceda0) ----
struct RefCounted_s007ceda0 {
    int mUnused0;
    int mUnused4;
    volatile long mnRefCount;   // +0x08
};
struct RefHolder {
    int mUnused0;
    int mUnused4;
    RefCounted_s007ceda0* mpObject;   // +0x08
    void ReleaseObject();
};
// @ 0x007ceda0
void RefHolder::ReleaseObject()
{
    RefCounted_s007ceda0* object = mpObject;
    if (object) {
        volatile long* count = &object->mnRefCount;
        _InterlockedDecrement(count);
        if (_InterlockedExchangeAdd(count, 0) < 1)
            _InterlockedIncrement(count);
        else
            _InterlockedExchangeAdd(count, 0);
    }
}

// ---- ref-counted pair range helpers (0x007cede0 - 0x007cefd0) ----
struct PropList {
    virtual void v0();
    int m4;
    volatile long mRefCount;
    int Release()
    {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1) {
            _InterlockedIncrement(&mRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mRefCount, 0);
    }
    void AddRef() { _InterlockedIncrement(&mRefCount); }
};
struct PropPair {
    uint64_t first;
    PropList* pObj;
};
inline void ReleaseProp(PropList* p) { p->Release(); }
inline void AddRefProp(PropList* p) { p->AddRef(); }

// @ 0x007cede0  DestructRange(begin,end,out)
void* DestructRange_7cede0(PropPair* begin, PropPair* end, char* out)
{
    for (; begin != end; begin = (PropPair*)((char*)begin + 0x10)) {
        PropList* p = begin->pObj;
        if (p) {
            _InterlockedDecrement(&p->mRefCount);
            if (_InterlockedExchangeAdd(&p->mRefCount, 0) < 1) {
                _InterlockedIncrement(&p->mRefCount);
            } else {
                _InterlockedExchangeAdd(&p->mRefCount, 0);
            }
        }
        out += 0x10;
    }
    return out;
}

// @ 0x007cee40  CopyRange(begin,end,dst)
PropPair* CopyRange_7cee40(PropPair* begin, PropPair* end, PropPair* dst)
{
    for (; begin != end; begin = (PropPair*)((char*)begin + 0x10), dst = (PropPair*)((char*)dst + 0x10)) {
        dst->first = begin->first;
        PropList* nv = begin->pObj;
        PropList* ov = dst->pObj;
        if (nv != ov) {
            if (nv) AddRefProp(nv);
            dst->pObj = nv;
            if (ov) ReleaseProp(ov);
        }
    }
    return dst;
}

// @ 0x007ceec0  CopyBackward(first,last,dst)
PropPair* CopyBackward_7ceec0(PropPair* first, PropPair* last, PropPair* dst)
{
    while (last != first) {
        last = (PropPair*)((char*)last - 0x10);
        dst = (PropPair*)((char*)dst - 0x10);
        dst->first = last->first;
        PropList* nv = last->pObj;
        PropList* ov = dst->pObj;
        if (nv != ov) {
            if (nv) AddRefProp(nv);
            dst->pObj = nv;
            if (ov) ReleaseProp(ov);
        }
    }
    return dst;
}

// @ 0x007cefd0  DestructRange2(begin,end) __stdcall
void __stdcall DestructRange2_7cefd0(PropPair* begin, PropPair* end)
{
    while (begin < end) {
        if (begin->pObj)
            ReleaseProp(begin->pObj);
        begin = (PropPair*)((char*)begin + 0x10);
    }
}

// @ 0x007cef40  ctor for the class holding a vector at +8
struct HasVt { virtual void d0(); };
struct VecHolder : HasVt {
    bool mb4;
    char pad5[3];
    void* mBegin;   // +8
    void* mEnd;     // +0xc
    void* mCap;     // +0x10
    VecHolder();
};
VecHolder::VecHolder() : mb4(false), mBegin(0), mEnd(0), mCap(0) {}

// ---- VVec destructor thunk (0x007cf020) ----
struct VVec { ~VVec(); }; // 0x007cef60
// @ 0x007cf020
void __fastcall FUN_007cf020(VVec* p, int)
{
    p->~VVec();
}

// ---- 8-byte element vector insert helpers (0x007cf030 - 0x007cf1f0) ----
extern "C" void* __cdecl FUN_0099efa0(void* src, void* end, void* dst);
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned int n); // 0x011e0744 memcpy
extern "C" void  __cdecl FUN_0076ffd0(void* a, void* b, void* c, void* d, void* e);
extern "C" void  __cdecl FUN_0073fe50(void* a, void* b, void* c);
extern "C" void  __cdecl FUN_00a52da0(void* a, void* b, void* c);
extern "C" void  __cdecl FUN_006ac440(void* a, int n, void* v);

struct P8 { uint32_t a, b; };
struct Vec8 {
    P8* mpBegin;
    P8* mpEnd;
    P8* mpEndCap;
    void insert(P8* pos, uint32_t n, const P8& value);
    void insert(P8* pos, const P8& value);
};

// eastl::vector<8-byte POD>::DoInsertValues (shared COMDAT body), as a view.
struct InsCE { unsigned int a, b; };
struct InsCTag { InsCTag() {} };
template <class P> struct InsCIt {
    P mIterator;
    explicit InsCIt(P p) : mIterator(p) {}
};
InsCIt<InsCE*> __cdecl InsCUninitMove(InsCIt<InsCE*> first, InsCIt<InsCE*> last, InsCIt<InsCE*> dest, InsCTag);   // 0x0076ffd0
inline InsCE* InsCUMP(InsCE* first, InsCE* last, InsCE* result)
{
    const InsCIt<InsCE*> i(InsCUninitMove(InsCIt<InsCE*>(first), InsCIt<InsCE*>(last), InsCIt<InsCE*>(result), InsCTag()));
    return i.mIterator;
}
InsCE* __cdecl InsCCopyBackward(InsCE* first, InsCE* last, InsCE* resultEnd);      // 0x0073fe50
void __cdecl InsCFill(InsCE* first, InsCE* last, const InsCE& value);           // 0x00a52da0
void __cdecl InsCFillN(InsCE* first, unsigned int n, const InsCE& value);    // 0x006ac440
InsCE* __cdecl InsCUninitCopy(InsCE* first, InsCE* last, InsCE* dest);             // 0x0099efa0
void* __cdecl InsCAlloc(unsigned int, const char*, int, int, const char*, int);   // 0x00f473a0
inline void InsCFillNInline(InsCIt<InsCE*> first, unsigned int n, const InsCE& value, InsCTag)
{
    InsCIt<InsCE*> currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        InsCE* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}
struct InsCVec {
    InsCE* mpBegin;
    InsCE* mpEnd;
    InsCE* mpCapacity;
    __forceinline void DoInsertValues(InsCE* position, unsigned int n, const InsCE& value)
    {
        if (n <= (unsigned int)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const InsCE temp = value;
                const unsigned int nExtra = (unsigned int)(mpEnd - position);
                InsCE* const pEnd = mpEnd;
                if (n < nExtra) {
                    InsCUMP(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    InsCCopyBackward(position, pEnd - n, pEnd);
                    InsCFill(position, position + n, temp);
                } else {
                    InsCFillN(pEnd, n - nExtra, temp);
                    mpEnd += n - nExtra;
                    InsCUMP(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    InsCFill(position, pEnd, temp);
                }
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
            const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
            InsCE* const pNewData = nNewSize ? (InsCE*)InsCAlloc(nNewSize * 8, "App", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            InsCE* pNewEnd = InsCUninitCopy(mpBegin, position, pNewData);
            InsCFillNInline(InsCIt<InsCE*>(pNewEnd), n, value, InsCTag());
            pNewEnd = InsCUninitCopy(position, mpEnd, pNewEnd + n);
            if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};

// @ 0x007cf030 ?insert@Vec8@@QAEXPAUP8@@IABU2@@Z
void Vec8::insert(P8* pos, uint32_t n, const P8& value)
{
    ((InsCVec*)this)->DoInsertValues((InsCE*)pos, n, (const InsCE&)value);
}

// @ 0x007cf1f0  insert(pos, value)
void Vec8::insert(P8* pos, const P8& value)
{
    if (mpEnd != mpEndCap) {
        const P8* pValue = &value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            mpEnd[0] = mpEnd[-1];
        char* src = (char*)pos;
        int n = (int)((char*)(mpEnd - 1) - src);
        memmove((char*)mpEnd - (n >> 3) * 8, src, n);
        *pos = *pValue;
        mpEnd = (P8*)((char*)mpEnd + 8);
        return;
    }
    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
    P8* const nb = nNewSize ? (P8*)EAlloc(nNewSize * 8, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    const uint32_t off1 = (uint32_t)((char*)pos - (char*)mpBegin);
    P8* mid = (P8*)((char*)FUN_011e0744(nb, mpBegin, off1) + off1);
    if (mid) { mid->a = value.a; mid->b = value.b; }
    const uint32_t off2 = (uint32_t)((char*)mpEnd - (char*)pos);
    P8* ne = (P8*)((char*)FUN_011e0744((char*)mid + 8, pos, off2) + off2);
    if (mpBegin) EFree(mpBegin);
    mpBegin = nb;
    mpEnd = ne;
    mpEndCap = (P8*)((char*)nb + nNewSize * 8);
}

// ---- Vec16 insert (0x007cf310) ----
extern "C" const char s_vec16[];   // 0x13ebb38 allocator.h site string
extern "C" const char n_vec16[];   // 0x13ebc58 "App"

struct E16 { unsigned a, b, c, d; };
struct Vec16 {
    E16*  mpBegin;   // +0x0
    E16*  mpEnd;     // +0x4
    E16*  mpCap;     // +0x8
    char  pad0c[4];  // +0xc
    E16*  mpInline;  // +0x10
    void insert(E16* position, unsigned n, const E16& value);
};
extern "C" E16*  __cdecl eastl_copy_backward(E16* first, E16* last, E16* dst);   // 0x0073fe50
extern "C" void  __cdecl eastl_fill(E16* first, E16* last, const E16* value);     // 0x00a52da0
extern "C" E16*  __cdecl eastl_move(E16* first, E16* last, E16* dst);              // 0x0099efa0
struct InsertIter16 { E16* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};
InsertIter16 InsertUninitCopy(const E16* first, const E16* last, E16* dest, InsertTag16);   // 0x007f1890
void InsertUninitFillN(E16* dest, unsigned n, const E16* value, InsertTag16);                 // 0x0088f820
static __forceinline E16* UninitCopyTail(E16* first, E16* last, E16* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline E16* CopyTail(E16* first, E16* last, E16* dest) { return (E16*)eastl_move(first, last, dest); }
static __forceinline void UninitFillTail(E16* dest, unsigned n, const E16* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}
// @ 0x007cf310
void Vec16::insert(E16* position, unsigned n, const E16& value)
{
    if (n <= (unsigned)(mpCap - mpEnd)) {
        if (n > 0) {
            const E16 temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            E16* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                eastl_copy_backward(position, pEnd - n, pEnd);
                eastl_fill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                eastl_fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        E16* const pNewData = nNewSize ? (E16*)EAlloc(nNewSize * sizeof(E16), n_vec16, 0, 0, s_vec16, 0xd1) : 0;
        E16* pNewEnd = CopyTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && mpBegin != mpInline)
            EFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// ---- V16 clear (0x007cf4b0) ----
struct VecCommon {
    void* mpBegin;   // +0
    void* mpEnd;     // +4
    void* mpCap;     // +8
    void destructRange(void* first, void* last);   // 0x007cefd0
    void destroy();                                // 0x007cef60
};
struct V16 {
    void* mBegin;    // +0
    void* mEnd;      // +4
    void* mCap;      // +8
    void* mMid;      // +0xc
    void* mInline;   // +0x10
    void clear();
};
// @ 0x007cf4b0
void V16::clear()
{
    ((VecCommon*)this)->destructRange(mBegin, mEnd);
    if (mBegin)
        EFree(mBegin);
}

// ---- MapX insert / find-or-insert (0x007cf570 - 0x007cf690) ----
struct AutoRef {
    void* p;
    AutoRef() {}
    AutoRef(const AutoRef& o) {
        p = o.p;
        if (p)
            _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1);
    }
};
struct Pair8   { uint32_t key, sub; };                 // 8-byte key view of a map element
struct MapElem { unsigned ka, kb; AutoRef ref; unsigned d; };   // 16-byte map element
struct RefField { void* p; void ctor(const RefField& src); };
extern "C" void* __cdecl FUN_007cde30(void*, void*, void*);   // uninitialized copy (ret dst)
extern "C" void  __cdecl FUN_007cede0(void*, void*, void*);   // uninitialized copy (no ret)
extern "C" void* __cdecl FUN_00ec4ac0(void*, void*, void*, int);   // lower_bound (map A)
struct MapX {
    void*  mpTree;    // +0
    void*  mpBegin;   // +4
    char   pad8[0x14 - 8];
    bool   mb14;      // +0x14
    char   pad15[0x18 - 0x15];
    void*  mpRoot;    // +0x18
    Pair8* insertAt(void* pos, Pair8* kv);
    Pair8* findOrInsert(char* out, Pair8* kv);
};
// @ 0x007cf570
Pair8* MapX::insertAt(void* pos, Pair8* kv)
{
    unsigned cap = (unsigned)((char*)mpBegin - (char*)mpTree) >> 4;
    unsigned want = cap == 0 ? 1 : cap * 2;
    void* nb = want ? EAlloc(want * 0x10, n_vec16, 0, 0, s_vec16, 0xd1) : 0;
    void* a = FUN_007cde30(mpTree, pos, nb);
    FUN_007cede0(mpTree, pos, nb);
    if (a) {
        MapElem* d = (MapElem*)a;
        MapElem* s = (MapElem*)kv;
        d->ka = s->ka;
        d->kb = s->kb;
        new (&d->ref) AutoRef(s->ref);
    }
    void* e = FUN_007cde30(pos, mpBegin, (char*)a + 0x10);
    FUN_007cede0(pos, mpBegin, (char*)a + 0x10);
    if (mpTree)
        EFree(mpTree);
    mpTree = nb;
    mpBegin = e;
    mpRoot = (char*)nb + want * 0x10;
    return (Pair8*)0;
}

// @ 0x007cf690
Pair8* MapX::findOrInsert(char* out, Pair8* kv)
{
    void* end = mpBegin;
    Pair8* r = (Pair8*)FUN_00ec4ac0(mpTree, end, kv, mb14);
    if ((void*)r == end || *(uint64_t*)kv < *(uint64_t*)r) {
        Pair8* ins = this->insertAt(r, kv);
        *(Pair8**)out = ins;
        out[4] = 1;
        return (Pair8*)out;
    }
    *(Pair8**)out = r;
    out[4] = 0;
    return (Pair8*)out;
}

// ---- MapY insert-pair (0x007cf760) ----
extern "C" void  __cdecl FUN_007ceec0(void*, void*, void*);   // shift range back
struct MapY {
    void* mpTree;    // +0
    void* mpEnd;     // +4
    void* mpRoot;    // +8
    void insertPair(void* pos, void* value);
};
// @ 0x007cf760
void MapY::insertPair(void* pos, void* value)
{
    MapElem* p = (MapElem*)mpEnd;
    if (p != mpRoot) {
        MapElem* v = (MapElem*)value;
        if (pos <= value && value < p)
            v = v + 1;
        MapElem* prev = p - 1;
        MapElem* at = (MapElem*)pos;
        at->ka = v->ka;
        at->kb = v->kb;
        new (&p->ref) AutoRef(prev->ref);
        FUN_007ceec0(pos, prev, p);
        mpEnd = p + 1;
        ((RefField*)&at->ref)->ctor(*((RefField*)&v->ref));
        return;
    }
    unsigned old = (unsigned)((char*)p - (char*)mpTree) >> 4;
    unsigned want = old == 0 ? 1 : old * 2;
    void* nb = want ? EAlloc(want * 0x10, n_vec16, 0, 0, s_vec16, 0xd1) : 0;
    MapElem* a = (MapElem*)FUN_007cde30(mpTree, pos, nb);
    FUN_007cede0(mpTree, pos, nb);
    if (a)
        new (&a->ref) AutoRef(((MapElem*)value)->ref);
    MapElem* b = (MapElem*)FUN_007cde30(pos, mpEnd, a + 1);
    FUN_007cede0(pos, mpEnd, a + 1);
    if (mpTree)
        EFree(mpTree);
    mpTree = nb;
    mpEnd = b;
    mpRoot = (char*)nb + want * 0x10;
}

// ---- MapZ setSlot (0x007cf8d0) ----
extern "C" void  __fastcall FUN_007cf630(void* self, int, unsigned n);   // Vec8::resize
extern "C" void  __fastcall FUN_00d018d0(void* self, int, void* first, void* last);   // vector erase
struct Slot8   { uint32_t a, b; };
struct MapZ {
    char    pad0[8];
    Slot8*  mpBegin;   // +8
    Slot8*  mpEnd;     // +0xc
    char    pad10[0x1c - 0x10];
    int     m1c;       // +0x1c
    int     m20;       // +0x20
    bool setSlot(int handle, uint32_t* rec);
};
// @ 0x007cf8d0
bool MapZ::setSlot(int handle, uint32_t* rec)
{
    if (handle != m1c)
        return false;
    uint32_t u = rec[0];
    int i = rec[10], a = rec[2], idx = rec[8];
    if (a != 0 && i != 0) {
        if (mpBegin == mpEnd)
            FUN_007cf630(&mpBegin, 0, (unsigned)i);
        if (i != (int)(mpEnd - mpBegin))
            return false;
        if (mpBegin[idx].a == 0)
            m20 = m20 + 1;
        mpBegin[idx].a = a;
        mpBegin[idx].b = u;
        return true;
    }
    if (mpBegin != mpEnd) {
        if (i != (int)(mpEnd - mpBegin))
            return false;
        if (mpBegin[idx].a != 0)
            m20 = m20 - 1;
        mpBegin[idx].a = 0;
        mpBegin[idx].b = 0;
        if (m20 == 0)
            FUN_00d018d0(&mpBegin, 0, mpBegin, mpEnd);
    }
    return true;
}

// ---- ObjX2 clear (0x007cf9b0) ----
extern "C" void __fastcall FUN_004b54b0(void* self, int, void* p);   // PropListVec::push_back
struct IObj {
    virtual bool probe();                 // +0x10
    virtual void fillTmp(void* t);        // +0x14
};
struct RefPtr {
    void* p;          // +0
    int   refs;       // +4
    void release() {
        if (p)
            ((void(__thiscall*)(void*))*(void**)(*(char**)p + 4))(p);
    }
};
struct ObjX2 {
    int   m0;             // +0
    char  pad04[0x1c - 4];
    void* m1c;            // +0x1c  begin
    void* m20;            // +0x20  end
    char  pad24[0x34 - 0x24];
    void* m34;            // +0x34  begin
    void* m38;            // +0x38  end
    void  clear();
};
// @ 0x007cf9b0
void ObjX2::clear()
{
    m0 = 0;
    for (char* e = (char*)m1c; e != (char*)m20; e += 0x10) {
        IObj* o = *(IObj**)(e + 8);
        if (!o)
            continue;
        if (!o->probe()) {
            m0 = m0 + 1;
            continue;
        }
        RefPtr tmp;
        tmp.p = 0;
        tmp.refs = 0;
        o->fillTmp(&tmp);
        FUN_004b54b0((char*)this + 0x64, 0, &tmp);
        IObj* q = *(IObj**)(e + 8);
        if (q) {
            *(void**)(e + 8) = 0;
            ((void(__thiscall*)(void*))*(void**)(*(char**)q + 4))(q);
        }
        tmp.refs = -1;
        tmp.release();
    }
    for (char* e = (char*)m34; e != (char*)m38; e += 0x10) {
        RefPtr* r = *(RefPtr**)(e + 8);
        if (r && !(r->refs & 1))
            m0 = m0 + 1;
    }
}

// ---- MapW tryInsert (0x007cfb40) ----
struct MapW {
    void* mpTree;    // +0
    void* mpEnd;     // +4
    void* mpRoot;    // +8
    char  pad0c[0x10 - 0xc];
    void* mpCap;     // +0x10
    void* tryInsert(void* pos, void* value);
};
// @ 0x007cfb40
void* MapW::tryInsert(void* pos, void* value)
{
    void* p = mpEnd;
    int idx = (int)((char*)pos - (char*)mpTree) >> 4;
    if (pos != p || p == mpRoot) {
        ((MapY*)(void*)this)->insertPair(pos, value);
        return (char*)mpTree + idx * 0x10;
    }
    mpEnd = (char*)p + 0x10;
    if (p) {
        unsigned* d = (unsigned*)p;
        const unsigned* s = (const unsigned*)value;
        d[0] = s[0];
        d[1] = s[1];
        unsigned ref = s[2];
        d[2] = ref;
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
    }
    return (char*)mpTree + idx * 0x10;
}

// ---- InnerC clear (0x007cfbb0) ----
extern "C" void* __cdecl VecBoolDoInsertValue(void*, void*, int);  // 0x11e0744
extern "C" void* __cdecl FUN_007cee40(void*, void*, void*);
extern "C" void  __fastcall FUN_00533500(void* self, int, void* first, void* last);
extern "C" void  __cdecl FUN_006130e0(void*, void*);               // vector<bool> clear
struct InnerC {
    char  pad00[0x34];
    void* m34;           // +0x34
    void* m38;           // +0x38
    char  pad3c[0x4c - 0x3c];
    void* m4c;           // +0x4c
    void* m50;           // +0x50
    void  clear();
};
// @ 0x007cfbb0
void InnerC::clear()
{
    // +0x00 : vector<bool>  (begin/end/cap at +0/+4/+8)
    char* v0 = (char*)this;
    char* b0 = *(char**)(v0 + 4);
    char* e0 = *(char**)(v0 + 8);
    VecBoolDoInsertValue(b0, e0, 0);
    *(char**)(v0 + 8) = e0 + ((e0 - b0) >> 3) * -8;

    // +0x34 : vector<Entry16>
    char* v1 = (char*)this + 0x34;
    char* b1 = *(char**)(v1 + 4);
    char* e1 = *(char**)(v1 + 8);
    void* r = FUN_007cee40(e1, e1, b1);
    ((VecCommon*)((char*)this + 0x34))->destructRange(r, e1);
    *(char**)(v1 + 4) = e1 + ((e1 - b1) >> 4) * -0x10;

    // +0x1c : vector<bool-ish>
    char* v2 = (char*)this + 0x1c;
    FUN_006130e0(*(void**)v2, *(void**)(v2 + 4));

    // +0x4c : vector<bool>
    char* v3 = (char*)this + 0x4c;
    char* b3 = *(char**)(v3);
    char* e3 = *(char**)(v3 + 4);
    VecBoolDoInsertValue(b3, e3, 0);
    *(char**)(v3 + 4) = e3 + ((e3 - b3) >> 3) * -8;

    FUN_00533500((char*)this + 0x64, 0, *(void**)((char*)this + 0x64), *(void**)((char*)this + 0x68));
}
