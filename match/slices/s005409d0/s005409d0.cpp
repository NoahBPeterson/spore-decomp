// Slice s005409d0: paint-variable evaluator containers + local-light helpers
// + SP::cConfigManager::Init / integer-prefix parser.
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"
#include <ctype.h>
#include <stdio.h>
#include <wchar.h>

typedef unsigned int size_t;

// ---------------------------------------------------------------- externals
void* operator new[](size_t, const char*, int, unsigned, const char*, int);
void  operator_delete__(void*);
void* FUN_0042dee0(void* alloc, int size, int align, int flags); // @ 0x42dee0
void  FUN_004098a0(void* dst, void* src);            // @ 0x4098a0
int   FUN_0050f8b0(int a, int b, int c);             // @ 0x50f8b0
void  FUN_00457450(int a, int b, void* c, char d);   // @ 0x457450
int*  FUN_00512050(int* out, int b, int c, int d, char e); // @ 0x512050
void  FUN_0050eb40(int a, int b, int c);             // @ 0x50eb40
void  FUN_00540e80(int a, int b, int c);             // @ 0x540e80
void  FUN_005414d0(void* a, int b, int c, int d, char e); // @ 0x5414d0
void  FUN_00541550(int a, int b, void* c, char d);   // @ 0x541550
int   FUN_005415b0(int a, int b, int c);             // @ 0x5415b0
int   FUN_00540f90(int a, int b, int c);             // @ 0x540f90
void* DoInsertBool(void* vec, void* pos, int n);     // @ 0x11e0744
int   FUN_0092d6f0(const unsigned char* s, int end, int base); // strtol-like
int   FUN_00454d50(const void* table, int start, int end);     // @ 0x454d50
void  FUN_0092e200(int a, int b, int c, unsigned d, unsigned e, int f); // @ 0x92e200
void  FUN_0092e470(int a, int b);                    // @ 0x92e470
void  EADateTime_Set(int a);                         // EA::DateTime::Set
void  FUN_009289f0(void* self, int a, int b, int c, int d, int e, int f); // @ 0x9289f0
void  FUN_00928a80(void* self, int a, int b, int c); // @ 0x928a80
void  FUN_09276c0(void* self, int a);                // @ 0x9276c0

// local-light manager pointer used by the thunks
struct LocalLightMgr {
    void FUN_009289f0(int a, int b, int c, int d, int e, int f);
    void FUN_00928a80(int a, int b, int c);
    void FUN_09276c0(int a);
};
extern LocalLightMgr* g_pLocalLight;    // @ 0x16c8b44

extern unsigned short gCfgDateTable[];  // @ 0x13f3a00
extern unsigned short gCfgTime12[];     // @ 0x13f39e4
extern unsigned short gCfgTime24[];     // @ 0x13f39dc
extern unsigned short gCfgColonTable[]; // @ 0x13f39dc (second)
extern unsigned char  gParsePrefixA[];  // @ 0x13f34dc
extern unsigned char  gParsePrefixB[];  // @ 0x13f34b8

// ---------------------------------------------------------------- entry
struct Entry18 { int m0, m1, m2; float f0, f1, f2; };

struct Obj {
    char mPad[0x200];

    // container helpers: `this` is the container (begin/end/cap at +0/+4/+8)
    void  FUN_005409d0(int* pos, unsigned int n, int* value);
    Entry18* FUN_00540f20(Entry18* src);
    void  FUN_00541030(int* pos, unsigned int n, int* value);
};

// 0x005409d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005409d0/s005409d0_lifted.cpp  (vector of 0x18-byte entries: insert/grow)
void Obj::FUN_005409d0(int* pos, unsigned int n, int* value)
{
    int* v = (int*)this;
    if ((unsigned int)((v[2] - v[1]) / 0x18) < n) {
        int old = (v[1] - *v) / 0x18;
        unsigned int cap = old == 0 ? 1 : (unsigned int)(old << 1);
        unsigned int need = (unsigned int)old + n;
        unsigned int newCap = cap < need ? need : cap;
        int* newBuf = newCap == 0 ? 0 : (int*)FUN_0042dee0((char*)v + 0xc, newCap * 0x18, 4, 0);
        int dst = newBuf ? (int)newBuf : 0;
        int mid = FUN_00540f90(*v, (int)pos, dst);
        FUN_00541550(mid, n, value, 0);
        mid = FUN_005415b0((int)pos, v[1], (int)(n * 0x18 + mid));
        if (*v != 0 && *(int*)(*v - 4) != 0)
            operator_delete__((void*)*v);
        *v = dst;
        v[1] = mid;
        v[2] = (int)(newCap * 0x18 + dst);
    } else if (n != 0) {
        int local_20 = value[0];
        int local_1c = value[1];
        int local_18 = value[2];
        int local_14 = value[3];
        int local_10 = value[4];
        int local_c = value[5];
        unsigned int rest = (v[1] - (int)pos) / 0x18;
        int* end = (int*)v[1];
        if (n < rest) {
            FUN_005414d0(0, v[1] + n * -0x18, v[1], v[1], 0);
            v[1] = (int)(n * 0x18 + v[1]);
            int* w = end;
            int* r = end + n * -6;
            while (r != pos) {
                w[-6] = r[-6]; w[-5] = r[-5]; w[-4] = r[-4];
                w[-3] = r[-3]; w[-2] = r[-2]; w[-1] = r[-1];
                w = w - 6; r = r - 6;
            }
            for (int* p = pos; p != pos + n * 6; p = p + 6) {
                p[0] = local_20; p[1] = local_1c; p[2] = local_18;
                p[3] = local_14; p[4] = local_10; p[5] = local_c;
            }
        } else {
            FUN_00541550(v[1], n - rest, &local_20, 0);
            v[1] = (int)((n - rest) * 0x18 + v[1]);
            FUN_00540e80((int)pos, (int)end, v[1]);
            v[1] = (int)(rest * 0x18 + v[1]);
            for (int* p = pos; p != end; p = p + 6) {
                p[0] = local_20; p[1] = local_1c; p[2] = local_18;
                p[3] = local_14; p[4] = local_10; p[5] = local_c;
            }
        }
    }
}

struct Word_s0054_0f20 { int v; };   // one-dword struct leading Entry18

// @ 0x00540f20
Entry18* Obj::FUN_00540f20(Entry18* p)
{
    *(Word_s0054_0f20*)this = *(Word_s0054_0f20*)p;  // first word is a 4-byte struct (copied source-first)
    ((int*)this)[1] = ((int*)p)[1];
    ((int*)this)[2] = ((int*)p)[2];
    float* src = (float*)((char*)p + 0xc);
    float* first = (float*)((char*)this + 0xc);
    first[0] = src[0];
    first[1] = src[1];
    first[2] = src[2];
    return (Entry18*)this;
}

// eastl's DoInsertValues helpers for the 0xc-byte element, as retail's /Od body inlines them
namespace e12_541030 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct E12 { int a, b, c; };
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<E12*>
    E12* mIterator;
    explicit GenericIterator(E12* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x00512050
void UninitFillNImpl(GenericIterator first, unsigned n, const E12& value, false_type_);                           // 0x00457450
E12* UninitCopyPtr(E12* first, E12* last, E12* dest);                                                             // 0x0050f8b0
void CopyOut(E12* first, E12* last, E12* dest);                                                                   // 0x0050eb40
inline void uninitialized_copy(E12* first, E12* last, E12* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(E12* first, unsigned n, const E12& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
struct copy_backward_impl {
    static E12* do_copy(E12* first, E12* last, E12* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(E12* first, E12* last, E12* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void fill(E12* first, E12* last, const E12& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
inline void DoFree(E12* p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        FreeBlock(p, n * sizeof(E12));
}
struct Vec12 { E12* mpBegin; E12* mpEnd; E12* mpCapacity; int mAllocator; };
}  // namespace e12_541030

// @ 0x00541030  (eastl vector<0xc-byte element>::DoInsertValues(position, n, value))
#define position ((e12_541030::E12*)pos)
#define mpBegin ((e12_541030::Vec12*)this)->mpBegin
#define mpEnd ((e12_541030::Vec12*)this)->mpEnd
#define mpCapacity ((e12_541030::Vec12*)this)->mpCapacity
void Obj::FUN_00541030(int* pos, unsigned int n, int* value)
{
    using e12_541030::E12;
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const E12 temp = *(E12*)value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            E12* const pEnd = mpEnd;
            if (n < nExtra) {
                e12_541030::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                e12_541030::CopyBackward(position, pEnd - n, pEnd);
                e12_541030::fill(position, position + n, temp);
            } else {
                e12_541030::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                e12_541030::CopyOut(position, pEnd, mpEnd);
                mpEnd += nExtra;
                e12_541030::ScratchSlots<11>();
                e12_541030::fill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        E12* const pNewData = nNewSize ? (E12*)FUN_0042dee0(&((e12_541030::Vec12*)this)->mAllocator, nNewSize * sizeof(E12), 4, 0) : 0;
        E12* pNewEnd = e12_541030::UninitCopyPtr(mpBegin, position, pNewData);
        e12_541030::ScratchSlots<8>();
        e12_541030::uninitialized_fill_n_ptr(pNewEnd, n, *(E12*)value);
        pNewEnd = e12_541030::UninitCopyPtr(position, mpEnd, pNewEnd + n);
        e12_541030::ScratchSlots<8>();
        e12_541030::DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef mpBegin
#undef mpEnd
#undef mpCapacity

// @ 0x00541420
void* FUN_00541420(void* a, int b, void* c)
{
    return (void*)((int)DoInsertBool(c, a, b - (int)a)
                   + ((b - (int)a) >> 2) * 4);
}

// @ 0x00541450
int* FUN_00541450(int* out, int* a, int* b, int* dst)
{
    struct Pair {
        int x, y;
        static __forceinline void* operator new(size_t, void* p) { void* r = p; return r; }
    };
    struct Iter {
        static __forceinline bool Ne(int* x, int* y) { return x != y; }
    };
    int* p = dst;
    for (; Iter::Ne(a, b); a = a + 2, p = p + 2) {
        new (p) Pair(*(Pair*)a);
    }
    *out = (int)p;
    return out;
}

// @ 0x00541600
void FUN_00541600(int a)
{
    int local;
    (void)local;
    g_pLocalLight->FUN_009289f0(a, 0, 0, 0, 0, 0);
}

// @ 0x00541630
struct Empty_00541630 {};
void FUN_00541630(int a, int b)
{
    Empty_00541630();
    g_pLocalLight->FUN_00928a80(a, b, 0);
}

// @ 0x00541660
void FUN_00541660(int a)
{
    g_pLocalLight->FUN_09276c0(a);
}

// @ 0x00541680
char SP_ConfigManager_Init(void* param_1, int* param_2)
{
    char local_11 = 0;
    EADateTime_Set(1);
    wchar_t* s = (wchar_t*)*(int*)param_1;
    int y = 0, mo = 0, d = 0;
    int iVar1 = swscanf(s, L"%d-%d-%d", &y, &mo, &d);
    if (iVar1 == 3) {
        unsigned short* p = gCfgDateTable;
        while (*p != 0) p = p + 1;
        iVar1 = FUN_00454d50(gCfgDateTable, 0, (int)(p - gCfgDateTable));
        if (iVar1 != -1) {
            unsigned int h = 0, mi = 0;
            int se = 0;
            int iVar2 = swscanf(s + iVar1 + 1, L"%d:%d:%d", &h, &mi, &se);
            if (iVar2 == 3) {
                FUN_0092e200(y, mo, d, h, mi, se);
                unsigned short* q = gCfgTime12;
                while (*q != 0) q = q + 1;
                iVar2 = FUN_00454d50(gCfgTime12, iVar1, (int)(q - gCfgTime12));
                if (iVar2 == -1) {
                    unsigned short* r = gCfgTime24;
                    while (*r != 0) r = r + 1;
                    iVar1 = FUN_00454d50(gCfgTime24, iVar1, (int)(r - gCfgTime24));
                    iVar2 = swscanf(s + iVar1 + 1, L"%d:%d", &h, &mi);
                    if (iVar2 == 2) {
                        local_11 = 1;
                    } else {
                        iVar2 = swscanf(s + iVar1 + 1, L"%d", &h);
                        if (iVar2 == 1) {
                            mi = h % 100;
                            h = h / 100;
                            local_11 = 1;
                        }
                    }
                    if (local_11 != 0) {
                        if (s[iVar1] == L'-') {
                            FUN_0092e470(8, h);
                            FUN_0092e470(9, mi);
                        } else {
                            FUN_0092e470(8, -(int)h);
                            FUN_0092e470(9, -(int)mi);
                        }
                    }
                } else {
                    local_11 = 1;
                }
            }
        }
    }
    param_2[0] = 0;
    param_2[1] = 0;
    return local_11;
}

// @ 0x005418c0
unsigned int FUN_005418c0(unsigned char* s)
{
    unsigned char* local_8 = s;
    if (s != 0) {
        unsigned char* c = gParsePrefixA;
        for (; *c != 0 && *local_8 == *c; local_8 = local_8 + 1)
            c = c + 1;
        if (*c == 0) {
            if (isdigit(*local_8)) {
                unsigned int v = FUN_0092d6f0(local_8, 0, 10);
                return v;
            }
            unsigned char* c2 = gParsePrefixB;
            for (; *c2 != 0 && *local_8 == *c2; local_8 = local_8 + 1)
                c2 = c2 + 1;
            if (*c2 == 0) {
                unsigned int v = FUN_0092d6f0(local_8, 0, 10);
                return v;
            }
        }
    }
    return 0xffffffff;
}
