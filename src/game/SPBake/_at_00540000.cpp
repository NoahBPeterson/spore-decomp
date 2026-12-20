// src/game/SPBake/_at_00540000.cpp -- migrated from slices s0053f960, s005407a0, s005409d0,
// s005419c0 and s00542980.  Function bodies keep the slice's code; stand-in classes whose names a
// generated header owns carry a _s<address> suffix, and each Feed slice lives in its own namespace
// so the two independently shaped AtomParser trees do not collide.  Each function keeps its marker.

#include "types.h"
#include <new>
#include <ctype.h>
#include <stdio.h>
#include <wchar.h>
#include <xmmintrin.h>

typedef unsigned int size_t;

// ---------------------------------------------------------------- slice s0053f960 externals
struct cSPVector3_s0053f960 { float x, y, z; cSPVector3_s0053f960(){} };

void* operator new[](size_t, const char*, int, unsigned, const char*, int);
void  operator_delete__(void*); // 0x00f47380

uint32_t FUN_0050ea00(int key);                       // @ 0x50ea00 hash
void*    FUN_0042dee0(void* alloc, int size, int align, int flags); // @ 0x42dee0
void __fastcall DefaultRefCounted_Release(void* p);   // DefaultRefCounted::Release   // 0x00453540
void     FUN_0053e580();                              // @ 0x53e580
void     FUN_0053eca0();                              // @ 0x53eca0
char     FUN_0053e690();                              // @ 0x53e690
char     SP_GetResourceTypeFromModelType();           // @ SP::GetResourceTypeFromModelType
void     FUN_00508400();                              // @ 0x508400

typedef void         (__thiscall *Fn4cef00)(void* self, void* a, int b, void* c); // 0x4cef00
typedef void*        (__thiscall *Fn530c80)(void* self, void* begin, void* end);  // 0x530c80
void*    FUN_004fc100();                              // @ 0x4fc100
void*    FUN_00530c80();                              // @ 0x530c80

extern uint32_t gMxcsrBits;        // @ 0x15db058

// default-refcounted object header used at context +0x90 / +0x94
struct RefCounted_s005400a0 { void* vptr; int mRef; };

struct AppendPair {
    int first;
    int second;
};

struct Obj {
    AppendPair* mpBegin;
    AppendPair* mpEnd;
    AppendPair* mpCapacity;
    char mPad[0x1f4];

    bool         FUN_0053f960(int* out, int a, int b, int c, int d);
    unsigned int FUN_0053fe30(int entry, unsigned char mask);
    int          FUN_005400a0(int param_2, int param_3, float param_4);
    void         FUN_00540210();
    void         FUN_005402c0(int* value);
    unsigned int FUN_00540340(int key);
    Obj*         FUN_00540470(int unused);
    void         FUN_00540560(int* pos, int* value);
    void         FUN_005407a0(unsigned int n);
    unsigned int FUN_00540820(int key);
};

extern unsigned char gPaintVarModNormal[];   // @ 0x15e2d08
extern unsigned short gFe30TableA[];         // @ 0x15e2658
extern unsigned char  gFe30TableB[];         // @ 0x15e2858
extern unsigned char  gFe30TableC[];         // @ 0x15e28d0
extern unsigned char  gFe30TableD[];         // @ 0x15e2928
extern unsigned char  gFe30TableE[];         // @ 0x15e25f8
extern unsigned char  gFe30TableF[];         // @ 0x15e2870

// @ 0x005400a0
int Obj::FUN_005400a0(int param_2, int param_3, float param_4)
{
    char* self = (char*)this;
    *(int*)(self + 0x1c) = 0;

    int* p = (int*)(self + 0x90);
    if (param_2 != *p) {
        int old = *p;
        if (param_2 != 0) *(int*)(param_2 + 4) = *(int*)(param_2 + 4) + 1;
        *p = param_2;
        if (old != 0) DefaultRefCounted_Release((void*)old);
    }
    p = (int*)(self + 0x94);
    if (param_3 != *p) {
        int old = *p;
        if (param_3 != 0) *(int*)(param_3 + 4) = *(int*)(param_3 + 4) + 1;
        *p = param_3;
        if (old != 0) DefaultRefCounted_Release((void*)old);
    }
    *(float*)(self + 0x14) = param_4;
    *(float*)(self + 0x18) = 1.0f / param_4;
    _mm_setcsr((_mm_getcsr() & 0xffffffc0) | 0x8000 | gMxcsrBits);
    FUN_0053e580();
    FUN_0053eca0();
    if (FUN_0053e690() == 0) {
        FUN_00540210();
        return 0;
    }
    if (SP_GetResourceTypeFromModelType() == 0)
        FUN_00508400();
    return 1;
}

// @ 0x005402c0  (vector of 8-byte pairs: push_back)
void Obj::FUN_005402c0(int* value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) AppendPair(*reinterpret_cast<const AppendPair*>(value));
    else
        FUN_00540560(reinterpret_cast<int*>(mpEnd), value);
}

// @ 0x00540340
unsigned int Obj::FUN_00540340(int key)
{
    int* map = (int*)this;
    unsigned int h = FUN_0050ea00(key);
    unsigned int idx = h & 0x3fff;
    if (*(char*)(*map + idx * 8 + 3) != (char)-1
        && *(int*)(*map + idx * 8) != key) {
        unsigned int n = 1;
        do {
            idx = idx + (h >> 0x10 & 0x3fff | 1) & 0x3fff;
            n = n + 1;
            if (*(int*)(*map + idx * 8) == key)
                return idx;
            if (*(char*)(*map + idx * 8 + 3) == (char)-1)
                return idx;
        } while (n < 0x4001);
        idx = 0xffffffff;
    }
    return idx;
}

// @ 0x00540470
Obj* Obj::FUN_00540470(int unused)
{
    ((int*)this)[0] = 0;
    ((int*)this)[1] = 0;
    ((int*)this)[2] = 0;
    return this;
}

// eastl's DoInsertValue helpers for the 8-byte pair, as retail's /Od body inlines them
namespace s8_540560 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct S8 { int a, b; S8() {} };
S8* UninitCopyPtr(S8* first, S8* last, S8* dest);   // 0x004554f0
struct copy_backward_impl_s00540560 {
    static S8* do_copy(S8* first, S8* last, S8* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(S8* first, S8* last, S8* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00540560::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
inline void DoFree(S8* p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        FreeBlock(p, n * sizeof(S8));
}
struct VecS8 { S8* mpBegin; S8* mpEnd; S8* mpCapacity; int mAllocator; };
}  // namespace s8_540560

// @ 0x00540560  (eastl vector<8-byte pair>::DoInsertValue(position, value))
#define position ((s8_540560::S8*)pos)
#define mpBegin ((s8_540560::VecS8*)this)->mpBegin
#define mpEnd ((s8_540560::VecS8*)this)->mpEnd
#define mpCapacity ((s8_540560::VecS8*)this)->mpCapacity
void Obj::FUN_00540560(int* pos, int* value)
{
    using s8_540560::S8;
    if (mpEnd != mpCapacity) {
        const S8* pValue = (const S8*)value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new((void*)mpEnd) S8(*(mpEnd - 1));
        s8_540560::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        S8* const pNewData = nNewSize ? (S8*)FUN_0042dee0(&((s8_540560::VecS8*)this)->mAllocator, nNewSize * sizeof(S8), 4, 0) : 0;
        S8* pNewEnd = s8_540560::UninitCopyPtr(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) S8(*(const S8*)value);
        pNewEnd = s8_540560::UninitCopyPtr(position, mpEnd, ++pNewEnd);
        s8_540560::ScratchSlots<16>();
        s8_540560::DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef mpBegin
#undef mpEnd
#undef mpCapacity

// 0x005407a0 lifted from retail's machine code (resize a vector of 8-byte pairs)
struct C_004cef00 { void FUN_004cef00(unsigned int, unsigned int, unsigned int); };
struct C_00530c80 { void FUN_00530c80(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_005407a0 {
    int dead0[6];
    int v_l20;
    int v_l16;
    int v_l12[2];
};
#pragma pack(pop)

struct D_005407a0 { void FUN_005407a0(int a4); };
// @ 0x005407a0
void D_005407a0::FUN_005407a0(int a4)
{
    Fr0_005407a0 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 3)) {
        fb.v_l20 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 3));
        fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_004cef00*)(int)this)->FUN_004cef00((unsigned int)fb.v_l16, (unsigned int)fb.v_l20, (unsigned int)(int)&fb.v_l12);
    } else {
        ((C_00530c80*)(int)this)->FUN_00530c80((unsigned int)(int)((int)*(int*)(char*)(int)this + (a4 << 3)), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}

// @ 0x00540820
unsigned int Obj::FUN_00540820(int key)
{
    int* map = (int*)this;
    unsigned int h = FUN_0050ea00(key);
    unsigned int idx = h & 0x7fff;
    if (*(char*)(idx * 0xc + *map + 3) != (char)-1
        && *(int*)(idx * 0xc + *map) != key) {
        unsigned int n = 1;
        do {
            idx = idx + (h >> 0x10 & 0x7fff | 1) & 0x7fff;
            n = n + 1;
            if (*(int*)(idx * 0xc + *map) == key)
                return idx;
            if (*(char*)(idx * 0xc + *map + 3) == (char)-1)
                return idx;
        } while (n < 0x8001);
        idx = 0xffffffff;
    }
    return idx;
}

// ---------------------------------------------------------------- slice s005409d0
// paint-variable evaluator containers + local-light helpers + prefix parser.
// extern "C" declarations of the out-of-line helpers keep the /Od frame shapes.
extern "C" void __cdecl FUN_004098a0(void* dst, void* src);
extern "C" void __cdecl FUN_00457450(...);
extern "C" int  __cdecl FUN_0050f8b0(...);
extern "C" void __cdecl FUN_0050eb40(...);
extern "C" void __cdecl FUN_00540e80(...);
extern "C" int  __cdecl FUN_00540f90(...);
extern "C" void __cdecl FUN_005414d0(...);
extern "C" void __cdecl FUN_00541550(...);
extern "C" int  __cdecl FUN_005415b0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int  __cdecl FUN_0092d6f0(const unsigned char*, int, int);
extern "C" void* __cdecl Allocate_005409d0(...);   // @ 0x42dee0 (varargs form used by the lifted body)

struct S6_005409d0 { int m0, m1, m2, m3, m4, m5; };
struct Word_s0054_0f20 { int v; };   // one-dword struct leading Entry18
struct Entry18 { int m0, m1, m2; float f0, f1, f2; };

struct Obj_005409d0 {
    char mPad[0x200];

    void  FUN_005409d0(int pos, int n, int value);
    Entry18* FUN_00540f20(Entry18* src);
    void  FUN_00541030(int* pos, unsigned int n, int* value);
};

// 0x005409d0 lifted from retail's machine code (vector of 0x18-byte entries: insert/grow)
struct C_004098a0_s005409d0 { void FUN_004098a0(unsigned int); };
// @ 0x005409d0
void Obj_005409d0::FUN_005409d0(int pos, int n, int value)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int dead_0_15[2];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    unsigned char v_l66_z;
    char dead_1_12;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l172;
    int dead_3_d[12];
    int v_l120_c;
    int v_l116_13;
    unsigned char v_l110_a;
    char dead_2_16;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    unsigned char v_l95_o;
    unsigned char v_l94;
    unsigned char v_l93;
    unsigned char v_l221_20;
    int v_l220_10;
    int v_l216_40;
    int v_l212_46;
    unsigned char v_l206_10;
    char dead_5_b;
    int dead_4[8];
    char dead_6;
    char dead_8_39;
    char dead_7;
    int v_l248;
    int v_l244_12;
    int v_l240_25;
    unsigned char v_l233_12;
    int dead_9[2];
    int v_l264_16;
    int v_l260;
    int v_l256;
    int v_l252;
    if ((unsigned int)n <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 24)) {
        if ((unsigned int)n > (unsigned int)0) {
            v_l32_p = (int)(int)*(int*)(char*)value;
            v_l28_g = (int)(int)*(int*)((char*)value + 4);
            v_l24 = (int)(int)*(int*)((char*)value + 8);
            v_l60_f = (int)&v_l20_q;
            ((C_004098a0_s005409d0*)v_l60_f)->FUN_004098a0((unsigned int)(value + 12));
            v_l36_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - pos) / 24);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)n < (unsigned int)v_l36_c) {
                v_l92_k = (int)(int)*(int*)((char*)(int)this + 4);
                v_l88_12 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l84 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - n * 24));
                v_l72_l = v_l92_k;
                v_l76_107 = v_l88_12;
                v_l80_20 = v_l84;
                FUN_005414d0((unsigned int)(int)&v_l64_z, (unsigned int)v_l80_20, (unsigned int)v_l76_107, (unsigned int)v_l72_l, (unsigned int)(int)v_l66_z);
                *(int*)((char*)(int)this + 4) = (int)(int)(n * 24 + (int)*(int*)((char*)(int)this + 4));
                v_l94 = (unsigned char)0;
                v_l93 = (unsigned char)0;
                v_l95_o = (unsigned char)0;
                v_l104_a = v_l8;
                v_l100_34 = v_l8 - n * 24;
                while (v_l100_34 != pos) {
                    v_l100_34 = v_l100_34 - 24;
                    v_l104_a = v_l104_a - 24;
                    *(S6_005409d0*)v_l104_a = *(S6_005409d0*)v_l100_34;
                }
                v_l108_14 = pos;
                for (; v_l108_14 != n * 24 + pos; v_l108_14 = v_l108_14 + 24) {
                    *(S6_005409d0*)v_l108_14 = *(S6_005409d0*)&v_l32_p;
                }
            } else {
                v_l120_c = (int)(int)*(int*)((char*)(int)this + 4);
                v_l116_13 = v_l120_c;
                FUN_00541550((unsigned int)v_l116_13, (unsigned int)(n - v_l36_c), (unsigned int)(int)&v_l32_p, (unsigned int)(int)v_l110_a);
                *(int*)((char*)(int)this + 4) = (int)(int)((n - v_l36_c) * 24 + (int)*(int*)((char*)(int)this + 4));
                FUN_00540e80((unsigned int)pos, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l36_c * 24 + (int)*(int*)((char*)(int)this + 4));
                v_l172 = pos;
                for (; v_l172 != v_l8; v_l172 = v_l172 + 24) {
                    *(S6_005409d0*)v_l172 = *(S6_005409d0*)&v_l32_p;
                }
            }
        }
    } else {
        v_l48 = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24);
        v_l56_a = (int)(int)((unsigned int)v_l48 > (unsigned int)0 ? v_l48 << 1 : 1);
        v_l40_h = (int)(int)((unsigned int)v_l56_a > (unsigned int)(v_l48 + (int)n) ? v_l56_a : v_l48 + (int)n);
        v_l52_w = (int)(int)(v_l40_h != 0 ? (int)(int)Allocate_005409d0((unsigned int)((int)this + 12), (unsigned int)(v_l40_h * 24), (unsigned int)4, (unsigned int)0) : 0);
        v_l44_f = (int)(int)FUN_00540f90((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)pos, (unsigned int)v_l52_w);
        v_l216_40 = v_l44_f;
        v_l212_46 = v_l216_40;
        FUN_00541550((unsigned int)v_l212_46, (unsigned int)n, (unsigned int)value, (unsigned int)(int)v_l206_10);
        v_l252 = (int)n * 24 + v_l44_f;
        v_l248 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l221_20 = (unsigned char)0;
        v_l220_10 = (int)(int)FUN_005415b0((unsigned int)pos, (unsigned int)v_l248, (unsigned int)v_l252);
        v_l233_12 = (unsigned char)0;
        v_l244_12 = v_l252;
        v_l240_25 = pos;
        for (; v_l240_25 != v_l248; v_l240_25 = v_l240_25 + 24, v_l244_12 = v_l244_12 + 24) {
        }
        v_l44_f = v_l220_10;
        v_l264_16 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 24);
        v_l260 = (int)(int)*(int*)(char*)(int)this;
        if (v_l260 != 0) {
            if ((int)*(int*)((char*)v_l260 - 4) != 0) {
                v_l256 = v_l260;
                FUN_00f47380((void*)v_l256);
            }
        }
        *(int*)(char*)(int)this = v_l52_w;
        *(int*)((char*)(int)this + 4) = v_l44_f;
        *(int*)((char*)(int)this + 8) = v_l40_h * 24 + v_l52_w;
    }
    return;
}

// @ 0x00540f20
Entry18* Obj_005409d0::FUN_00540f20(Entry18* p)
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
struct copy_backward_impl_s00541030 {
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
    copy_backward_impl_s00541030::do_copy(first, last, dest);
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
void Obj_005409d0::FUN_00541030(int* pos, unsigned int n, int* value)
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

struct LocalLightMgr_00541600 {
    void FUN_009289f0(int a, int b, int c, int d, int e, int f);
    void FUN_00928a80(int a, int b, int c);
    void FUN_09276c0(int a);
};
extern LocalLightMgr_00541600* g_pLocalLight;    // @ 0x16c8b44

extern void* DoInsertBool_s00541420(void*, void*, int);   // @ 0x11e0744

// @ 0x00541420
void* FUN_00541420(void* a, int b, void* c)
{
    return (void*)((int)DoInsertBool_s00541420(c, a, b - (int)a)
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

extern unsigned char gParsePrefixA[];  // @ 0x13f34dc
extern unsigned char gParsePrefixB[];  // @ 0x13f34b8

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

// ---------------------------------------------------------------- slice s005419c0 (SP::Feed)
// Two independently shaped AtomParser trees are kept in separate namespaces; stand-ins whose names a
// generated header owns carry a _s<address> suffix.
namespace s005419c0 {

typedef unsigned int size_type;
typedef int off_type;

struct XML_ParserStruct;
typedef XML_ParserStruct* XML_Parser;
struct XML_Memory_Handling_Suite;
struct XML_ParsingStatus_s005419c0 { int parsing; unsigned char finalBuffer; };
extern "C" {
XML_Parser XML_ParserCreate_MM(const char* encoding, const XML_Memory_Handling_Suite* ms, const char* sep);
void XML_ParserFree(XML_Parser p);
int XML_Parse(XML_Parser p, const char* s, int len, int isFinal);
void XML_GetParsingStatus(XML_Parser p, XML_ParsingStatus_s005419c0* status);
unsigned char XML_ParserReset(XML_Parser p, const char* encoding);
void XML_SetUserData(XML_Parser p, void* userData);
void XML_SetElementHandler(XML_Parser p, void (*start)(void*, const wchar_t*, const wchar_t**),
                           void (*end)(void*, const wchar_t*));
void XML_SetCharacterDataHandler(XML_Parser p, void (*h)(void*, const wchar_t*, int));
int XML_GetErrorCode(XML_Parser p);
}
extern XML_Memory_Handling_Suite gXMLMemorySuite;

void* operator new(unsigned int size);
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

extern wchar_t gEmptyString16[];

inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
namespace eastl {
class allocator_s005419c0 { public:
    allocator_s005419c0() {}
    void deallocate(void* p, size_type) { delete[] (char*)p; }
};

template <typename T, typename A = allocator_s005419c0>
struct basic_string_s005419c0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    basic_string_s005419c0(const A& allocator = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~basic_string_s005419c0() { DeallocateSelf(); }
    // 0x004237d0 (wchar_t): inline, but /Ob1 leaves it out of line; its inlined helpers'
    // locals still reserve frame slots in callers that try to inline it.
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    basic_string_s005419c0& assign(const T* pBegin, const T* pEnd);   // 0x00423650
    basic_string_s005419c0& operator=(const T* p) { return assign(p, p + CharStrlen(p)); }
};
}  // namespace eastl
typedef eastl::basic_string_s005419c0<wchar_t> string16;

namespace EA {
template <typename T> class RefCountTemplate { public:
    RefCountTemplate() : mRefCount(0) {}
    virtual ~RefCountTemplate() {}
    T mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    // 0x00453540: declared inline but too big for /Ob1, so it stays out of line (its
    // locals still reserve frame slots in every caller that tries to inline it).
    int Release() {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};

template <typename T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    // 0x004e4350: stays out of line (the nested inline operator= is expanded inside it), but
    // callers still reserve frame slots for it.
    AutoRefCount& operator=(const AutoRefCount& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

template <typename T> class RefCountVTemplate_s005419c0 {
public:
    RefCountVTemplate_s005419c0() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s005419c0() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};

namespace IO {
enum PositionType { kPositionTypeBegin, kPositionTypeCurrent, kPositionTypeEnd };
class IStream_s005419c0 {
public:
    virtual ~IStream_s005419c0() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(PositionType positionType = kPositionTypeBegin) const = 0;
    virtual bool SetPosition(off_type position, PositionType positionType = kPositionTypeBegin) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}  // namespace IO
}  // namespace EA

namespace SP {
namespace Feed {

struct Person_s005419c0 : EA::RefCountTemplate<int> {
    string16 mName;                 // +0x08
    unsigned __int64 mnID;          // +0x18
};

struct Link {                       // 0x34 bytes
    string16 mRel;                  // +0x00
    string16 mHref;                 // +0x10
    unsigned int pad20[5];
};

template <typename T> struct EntryVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator;
    // push_back() is inline but too big for /Ob1, so it stays out of line
    // (0x00546b70 / 0x00546800); its value_type temporary still reserves caller frame space.
    T& push_back() {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
        return *(mpEnd - 1);
    }
    void DoInsertValue(T* position, const T& value);
    T& back() { return *(mpEnd - 1); }
};

struct AtomEntry_s005419c0 {        // retail: 0x118 bytes
    AtomEntry_s005419c0();
    ~AtomEntry_s005419c0();
    unsigned int pad00[10];
    __int64 mUpdated;             // +0x28
    __int64 mPublished;               // +0x30
    unsigned int pad38[16];
    EntryVector<Link> mLinkList;    // +0x78
    unsigned int pad88[7];
    EA::AutoRefCount<Person_s005419c0> mpAuthor;  // +0xa4
    unsigned int padA8[28];
};

struct AtomDocument_s005419c0 : EA::RefCountTemplate<int> {
    unsigned int pad08[17];
    EA::AutoRefCount<Person_s005419c0> mpAuthor;      // +0x4c
    unsigned int pad50[4];
    EntryVector<AtomEntry_s005419c0> mEntryList;      // +0x60
    unsigned int pad70[2];
    string16 mTitle;                        // +0x78
};

enum FeedType {
    kFeedTypeUnknown = 0,
    kFeedTypeAggregator = 1,
    kFeedTypeUser = 2,
    kFeedTypeTag = 3,
    kFeedTypeRandomCity = 4,
    kFeedTypeRandomAsset = 5,
    kFeedTypeCreatureMatch = 6,
    kFeedTypeAssembledContent = 9,
    kFeedTypeImportedContent = 10
};

extern const char* kTagURIPrefix;       // "tag:spore.com,2006:"
extern const char* kAggregatorPath;     // "aggregator/"
extern const char* kUserPath;           // "user/"
extern const char* kTagPath;            // "tag/"
extern const char* kRandomCityPath;     // "randomCity/"
extern const char* kRandomAssetPath;    // "randomAsset/"
extern const char* kCreatureMatchPath;  // "creatureMatch/"
extern const char* kImportedContent;    // "ImportedContent"
extern const char* kAssembledContent;   // "AssembledContent"

inline bool MatchPrefix(const char*& p, const char* prefix) {
    for (; *prefix && *p == *prefix; ++prefix, ++p) {}
    return *prefix == 0;
}

// @ 0x005419c0
FeedType GetFeedTypeFromURI(const char* uri) {
    const char* p = uri;
    if (p && MatchPrefix(p, kTagURIPrefix)) {
        const char* q;
        q = p;
        if (MatchPrefix(q, kAggregatorPath)) return kFeedTypeAggregator;
        q = p;
        if (MatchPrefix(q, kUserPath)) return kFeedTypeUser;
        q = p;
        if (MatchPrefix(q, kTagPath)) return kFeedTypeTag;
        q = p;
        if (MatchPrefix(q, kRandomCityPath)) return kFeedTypeRandomCity;
        q = p;
        if (MatchPrefix(q, kRandomAssetPath)) return kFeedTypeRandomAsset;
        q = p;
        if (MatchPrefix(q, kCreatureMatchPath)) return kFeedTypeCreatureMatch;
        q = p;
        if (MatchPrefix(q, kAssembledContent)) return kFeedTypeAssembledContent;
        q = p;
        if (MatchPrefix(q, kImportedContent)) return kFeedTypeImportedContent;
    }
    return kFeedTypeUnknown;
}

class AtomParser_s005419c0 : public EA::RefCountVTemplate_s005419c0<int>, public EA::IO::IStream_s005419c0 {
public:
    AtomParser_s005419c0();
    virtual ~AtomParser_s005419c0();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);

    bool SetDocument(AtomDocument_s005419c0* pDocument);
    bool ResetParser();
    bool Open();
    void StartDoc(const wchar_t** attrs);
    void EndDoc();
    void StartEntry(const wchar_t** attrs);
    void EndEntry();
    void StartAuthor(const wchar_t** attrs);
    void EndAuthor();
    void StartLink(const wchar_t** attrs);

    static void SetupDict();                                                  // 0x00543f00
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);  // 0x00545220
    static void EndElementHandler(void* ud, const wchar_t* name);             // 0x005452b0
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);    // 0x00546600
    static bool sbDictSetup;

    XML_Parser mpXMLParser;                     // +0x0c
    string16 mCharacterData;                    // +0x10
    EA::AutoRefCount<AtomDocument_s005419c0> mpDocument;  // +0x20
    bool mbInDoc;                               // +0x24
    AtomEntry_s005419c0* mpCurEntry;                      // +0x28
    EA::AutoRefCount<Person_s005419c0> mpCurAuthor;       // +0x2c
    Link* mpCurLink;                            // +0x30
    bool mbOpen;                                // +0x34
    int mParseStatus;                           // +0x38
    long mBitesRead;                            // +0x3c
};

// @ 0x00541d10
AtomParser_s005419c0::AtomParser_s005419c0()
    : mpXMLParser(0), mbInDoc(false), mpCurEntry(0), mbOpen(false), mParseStatus(1), mBitesRead(0) {
    if (!sbDictSetup)
        SetupDict();
}

// @ 0x00541ea0
bool AtomParser_s005419c0::SetSize(size_type) {
    return true;
}

// @ 0x00541eb0
bool AtomParser_s005419c0::SetPosition(off_type position, EA::IO::PositionType positionType) {
    return (positionType == EA::IO::kPositionTypeBegin && position == mBitesRead) ||
           (positionType == EA::IO::kPositionTypeCurrent && position == 0);
}

// @ 0x00541f20
AtomParser_s005419c0::~AtomParser_s005419c0() {
    if (mbOpen)
        Close();
    XML_ParserFree(mpXMLParser);
}

// @ 0x00541fc0
bool AtomParser_s005419c0::SetDocument(AtomDocument_s005419c0* pDocument) {
    mpDocument = pDocument;
    return true;
}

// @ 0x00542030
bool AtomParser_s005419c0::ResetParser() {
    bool result = false;
    if (mpXMLParser) {
        XML_ParsingStatus_s005419c0 status;
        XML_GetParsingStatus(mpXMLParser, &status);
        if (status.parsing) {
            XML_ParserReset(mpXMLParser, 0);
            XML_SetUserData(mpXMLParser, this);
            XML_SetElementHandler(mpXMLParser, StartElementHandler, EndElementHandler);
            XML_SetCharacterDataHandler(mpXMLParser, CharacterDataHandler);
        }
        result = true;
    }
    return result;
}

// @ 0x005420c0
bool AtomParser_s005419c0::Open() {
    if (!mbOpen) {
        if (mpDocument) {
            if (!mpXMLParser) {
                mpXMLParser = XML_ParserCreate_MM(0, &gXMLMemorySuite, 0);
                XML_SetUserData(mpXMLParser, this);
                XML_SetElementHandler(mpXMLParser, StartElementHandler, EndElementHandler);
                XML_SetCharacterDataHandler(mpXMLParser, CharacterDataHandler);
            } else
                ResetParser();
            if (mpXMLParser) {
                mbOpen = true;
                mParseStatus = 1;
                mBitesRead = 0;
            }
        }
    }
    return mbOpen;
}

// @ 0x00542190
bool AtomParser_s005419c0::Write(const void* pData, size_type nSize) {
    if (mbOpen && mpDocument) {
        mParseStatus = XML_Parse(mpXMLParser, (const char*)pData, nSize, false);
        mBitesRead += nSize;
        return mParseStatus == 1;
    }
    return false;
}

// @ 0x00542200
bool AtomParser_s005419c0::Close() {
    if (mbOpen && mpDocument) {
        mParseStatus = XML_Parse(mpXMLParser, 0, 0, true);
        mbOpen = false;
        return mParseStatus == 1;
    }
    return mpDocument != 0;
}

// @ 0x00542270
int AtomParser_s005419c0::GetAccessFlags() const {
    if (mbOpen)
        return 2;
    else
        return 0;
}

// @ 0x005422a0
int AtomParser_s005419c0::GetState() const {
    if (mbOpen) {
        if (mParseStatus != 1)
            return XML_GetErrorCode(mpXMLParser);
        else
            return 0;
    } else
        return -2;
}

// @ 0x005422e0
off_type AtomParser_s005419c0::GetPosition(EA::IO::PositionType positionType) const {
    switch (positionType) {
    case EA::IO::kPositionTypeBegin:
        return mBitesRead;
        break;
    case EA::IO::kPositionTypeCurrent:
        return 0;
        break;
    case EA::IO::kPositionTypeEnd:
        return -1;
        break;
    }
    return -1;
}

// @ 0x00542330
void AtomParser_s005419c0::StartDoc(const wchar_t**) {
    if (mpDocument) {
        mpDocument->mTitle.clear();
        mpCurEntry = 0;
        mpCurAuthor = 0;
        mbInDoc = true;
    }
}

// @ 0x005423f0
void AtomParser_s005419c0::EndDoc() {
    mpCurEntry = 0;
    mpCurAuthor = 0;
    mbInDoc = false;
}

// @ 0x00542460
void AtomParser_s005419c0::StartEntry(const wchar_t**) {
    mpDocument->mEntryList.push_back();
    mpCurEntry = &mpDocument->mEntryList.back();
    mpCurEntry->mpAuthor = mpDocument->mpAuthor;
}

// @ 0x005424e0  (not a separate entry in the function list: it follows StartEntry)
void AtomParser_s005419c0::EndEntry() {
    if (mpCurEntry && mpCurEntry->mPublished == 0x7fffffffffffffffLL)
        mpCurEntry->mPublished = mpCurEntry->mUpdated;
    mpCurEntry = 0;
}

// @ 0x00542540
void AtomParser_s005419c0::StartAuthor(const wchar_t**) {
    mpCurAuthor = new Person_s005419c0;
    if (mpCurEntry)
        mpCurEntry->mpAuthor = mpCurAuthor;
    else
        mpDocument->mpAuthor = mpCurAuthor;
}

// @ 0x00542610  Person_s005419c0::Person(), emitted out of line by `new Person` above

// @ 0x005426d0
void AtomParser_s005419c0::EndAuthor() {
    mpCurAuthor = 0;
}

extern const wchar_t* kRelAttr;     // L"rel"
extern const wchar_t* kHrefAttr;    // L"href"

// @ 0x00542730
void AtomParser_s005419c0::StartLink(const wchar_t** attrs) {
    if (mbInDoc) {
        const wchar_t** pAttrs = attrs;
        const wchar_t* rel = 0;
        const wchar_t* href = 0;
        while (*pAttrs) {
            const wchar_t* name = *pAttrs++;
            const wchar_t* value = *pAttrs++;
            if (wcscmp(name, kRelAttr) == 0)
                rel = value;
            else if (wcscmp(name, kHrefAttr) == 0)
                href = value;
        }
        if (mpCurEntry && rel && href) {
            mpCurEntry->mLinkList.push_back();
            mpCurLink = &mpCurEntry->mLinkList.back();
            mpCurLink->mRel = rel;
            mpCurLink->mHref = href;
        }
    }
}

}  // namespace Feed
}  // namespace SP
}  // namespace s005419c0

// ---------------------------------------------------------------- slice s00542980 (SP::Feed)
// Further AtomParser element handlers; its independently shaped AtomEntry/AtomParser live in their own namespace.
namespace s00542980 {

typedef unsigned int size_type;
typedef int off_type;

struct XML_ParserStruct;
typedef XML_ParserStruct* XML_Parser;

void* operator new(unsigned int size);
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) int swscanf(const wchar_t* s, const wchar_t* fmt, ...);
extern "C" __declspec(dllimport) unsigned long wcstoul(const wchar_t* s, wchar_t** end, int base);
namespace EA { namespace StdC {
unsigned __int64 StrtoU64(const wchar_t* s, wchar_t** end, int base);   // 0x0092d710
} }
unsigned int FNVHash(const char* s, unsigned int seed, int lowercase);   // 0x00932e80

extern wchar_t gEmptyString16[];

inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
namespace eastl {
class allocator_s00542980 { public:
    allocator_s00542980() {}
    void deallocate(void* p, size_type) { delete[] (char*)p; }
};

template <typename T, typename A = allocator_s00542980>
struct basic_string_s00542980 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    basic_string_s00542980(const A& allocator = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {
        mpBegin = (T*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~basic_string_s00542980() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    basic_string_s00542980& assign(const T* pBegin, const T* pEnd);   // 0x00423650
    basic_string_s00542980& operator=(const T* p) { return assign(p, p + CharStrlen(p)); }
    basic_string_s00542980& operator=(const basic_string_s00542980& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    const T* c_str() const { return mpBegin; }
    basic_string_s00542980& sprintf(const T* pFormat, ...);           // 0x00472fe0 (char)
};
}  // namespace eastl
typedef eastl::basic_string_s00542980<wchar_t> string16;
typedef eastl::basic_string_s00542980<char> string8;

namespace EA {
template <typename T> class RefCountTemplate { public:
    RefCountTemplate() : mRefCount(0) {}
    virtual ~RefCountTemplate() {}
    T mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release() {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};

template <typename T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    AutoRefCount& operator=(const AutoRefCount& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

template <typename T> class RefCountVTemplate_s00542980 {
public:
    RefCountVTemplate_s00542980() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s00542980() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};

namespace IO {
enum PositionType { kPositionTypeBegin, kPositionTypeCurrent, kPositionTypeEnd };
class IStream_s00542980 {
public:
    virtual ~IStream_s00542980() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(PositionType positionType = kPositionTypeBegin) const = 0;
    virtual bool SetPosition(off_type position, PositionType positionType = kPositionTypeBegin) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}  // namespace IO
}  // namespace EA

namespace SP {
namespace Feed {

struct Person_s00542980 : EA::RefCountTemplate<int> {
    string16 mName;                 // +0x08
    unsigned __int64 mnID;          // +0x18
};

struct Link {                       // 0x34 bytes
    string16 mName;                 // +0x00
    string16 mType;                 // +0x10
};

template <typename T> struct EntryVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator;
    T& push_back() {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
        return *(mpEnd - 1);
    }
    void DoInsertValue(T* position, const T& value);
    T* erase(T* position);          // 0x00546880 (Link)
    T& back() { return *(mpEnd - 1); }
};

struct AtomEntry_s00542980 {        // retail: 0x118 bytes
    AtomEntry_s00542980();
    ~AtomEntry_s00542980();
    string8 mID;                    // +0x00
    unsigned __int64 mnAssetID;     // +0x10
    string16 mTitle;                // +0x18
    __int64 mUpdated;               // +0x28
    __int64 mPublished;             // +0x30
    __int64 mTime38;                // +0x38
    __int64 mParentAuthorID;        // +0x40
    string16 mParentScreenName;     // +0x48
    __int64 mTime58;                // +0x58
    __int64 mOriginalAuthorID;      // +0x60
    string16 mOriginalScreenName;   // +0x68
    EntryVector<Link> mLinkList;    // +0x78
    unsigned int pad88[7];
    EA::AutoRefCount<Person_s00542980> mpAuthor;  // +0xa4
    unsigned int padA8[9];
    unsigned int mnFlagsCC;         // +0xcc
    string16 mSummary;              // +0xd0
    unsigned int padE0[12];
    bool mbFlag110;                 // +0x110
};

struct AtomDocument_s00542980 : EA::RefCountTemplate<int> {
    string8 mID;                            // +0x08
    unsigned int mIDHash;                   // +0x18
    string16 mTitle;                        // +0x1c
    string16 mSubtitle;                     // +0x2c
    unsigned int pad3C;
    __int64 mUpdated;                       // +0x40
    unsigned int mnSubcount;                // +0x48
    EA::AutoRefCount<Person_s00542980> mpAuthor;      // +0x4c
    unsigned int pad50[4];
    EntryVector<AtomEntry_s00542980> mEntryList;      // +0x60
    unsigned int pad70;
    bool mbFlag74;                          // +0x74
    string16 mText78;                       // +0x78
};

class AtomParser_s00542980 : public EA::RefCountVTemplate_s00542980<int>, public EA::IO::IStream_s00542980 {
public:
    AtomParser_s00542980();
    virtual ~AtomParser_s00542980();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);

    void StartParentAuthor(const wchar_t** attrs);
    void EndTime38();
    void StartOriginalAuthor(const wchar_t** attrs);
    void EndTime58();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void EndFlagsCC();
    void EndName();
    void EndUserID();
    void EndId();
    void EndSummary();
    void EndUpdated();
    void EndPublished();
    void EndFlag110();
    void EndText78();
    static void SetupDict();                                                  // 0x00543f00
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);  // 0x00545220
    static void EndElementHandler(void* ud, const wchar_t* name);             // 0x005452b0
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);    // 0x00546600
    static bool sbDictSetup;

    XML_Parser mpXMLParser;                     // +0x0c
    string16 mCharacterData;                    // +0x10
    EA::AutoRefCount<AtomDocument_s00542980> mpDocument;  // +0x20
    bool mbInDoc;                               // +0x24
    AtomEntry_s00542980* mpCurEntry;                      // +0x28
    EA::AutoRefCount<Person_s00542980> mpCurAuthor;       // +0x2c
    Link* mpCurLink;                            // +0x30
    bool mbOpen;                                // +0x34
    int mParseStatus;                           // +0x38
    long mBitesRead;                            // +0x3c
};

extern const wchar_t* kScreenNameAttr;          // L"screenname"
extern const wchar_t* kParentAuthorIdAttr;      // L"parentAuthorId"
extern const wchar_t* kOriginalAuthorIdAttr;    // L"originalAuthorId"
unsigned __int64 ParseSporeAssetIDFromURI(const char* uri);              // 0x005418c0
void ParseDateTime(const string16& s, __int64* pTime);                   // 0x00541680

// @ 0x00542cb0
void AtomParser_s00542980::StartParentAuthor(const wchar_t** attrs) {
    if (mbInDoc) {
        const wchar_t** attr = attrs;
        const wchar_t* screenName = 0;
        __int64 id = -1;
        while (*attr) {
            const wchar_t* name = *attr++;
            const wchar_t* value = *attr++;
            if (wcscmp(name, kScreenNameAttr) == 0)
                screenName = value;
            else if (wcscmp(name, kParentAuthorIdAttr) == 0 && value)
                swscanf(value, L"%I64d", &id);
        }
        if (mpCurEntry) {
            if (screenName)
                mpCurEntry->mParentScreenName = screenName;
            if (id != -1)
                mpCurEntry->mParentAuthorID = id;
        }
    }
}

// @ 0x00542e80  (not in the function list: follows StartParentAuthor)
void AtomParser_s00542980::EndTime38() {
    if (mpCurEntry) {
        __int64 value = -1;
        if (swscanf(mCharacterData.c_str(), L"%I64d", &value) == 1)
            mpCurEntry->mTime38 = value;
    }
}

// @ 0x00542ee0
void AtomParser_s00542980::StartOriginalAuthor(const wchar_t** attrs) {
    if (mbInDoc) {
        const wchar_t** attr = attrs;
        const wchar_t* screenName = 0;
        __int64 originalID = -1;
        while (*attr) {
            const wchar_t* name = *attr++;
            const wchar_t* value = *attr++;
            if (wcscmp(name, kScreenNameAttr) == 0)
                screenName = value;
            else if (wcscmp(name, kOriginalAuthorIdAttr) == 0 && value)
                swscanf(value, L"%I64d", &originalID);
        }
        if (mpCurEntry) {
            if (screenName)
                mpCurEntry->mOriginalScreenName = screenName;
            if (originalID != -1)
                mpCurEntry->mOriginalAuthorID = originalID;
        }
    }
}

// @ 0x005430b0
void AtomParser_s00542980::EndTime58() {
    if (mpCurEntry) {
        __int64 value = -1;
        if (swscanf(mCharacterData.c_str(), L"%I64d", &value) == 1)
            mpCurEntry->mTime58 = value;
    }
}

// @ 0x00543110
void AtomParser_s00542980::EndTitle() {
    if (mpCurEntry)
        mpCurEntry->mTitle = mCharacterData;
    else
        mpDocument->mTitle = mCharacterData;
}

// @ 0x005431a0
void AtomParser_s00542980::EndSubtitle() {
    if (mbInDoc)
        mpDocument->mSubtitle = mCharacterData;
}

// @ 0x005431f0
void AtomParser_s00542980::EndSubcount() {
    if (mbInDoc)
        mpDocument->mnSubcount = wcstoul(mCharacterData.c_str(), 0, 10);
}

// @ 0x00543240
void AtomParser_s00542980::EndFlagsCC() {
    if (mpCurEntry)
        mpCurEntry->mnFlagsCC = wcstoul(mCharacterData.c_str(), 0, 16);
}

// @ 0x00543280
void AtomParser_s00542980::EndName() {
    if (mpCurAuthor)
        mpCurAuthor->mName = mCharacterData;
}

// @ 0x005432e0
void AtomParser_s00542980::EndUserID() {
    if (mpCurAuthor)
        mpCurAuthor->mnID = EA::StdC::StrtoU64(mCharacterData.c_str(), 0, 10);
}

// @ 0x00543330
void AtomParser_s00542980::EndId() {
    if (mpCurEntry) {
        mpCurEntry->mID.sprintf("%ls", mCharacterData.c_str());
        mpCurEntry->mnAssetID = ParseSporeAssetIDFromURI(mpCurEntry->mID.c_str());
    } else {
        mpDocument->mID.sprintf("%ls", mCharacterData.c_str());
        mpDocument->mIDHash = FNVHash(mpDocument->mID.c_str(), 0x811c9dc5, 1);
    }
}

// @ 0x005433f0
void AtomParser_s00542980::EndSummary() {
    if (mpCurEntry)
        mpCurEntry->mSummary = mCharacterData;
}

// @ 0x00543440
void AtomParser_s00542980::EndUpdated() {
    if (mpDocument) {
        if (mpCurEntry)
            ParseDateTime(mCharacterData, &mpCurEntry->mUpdated);
        else
            ParseDateTime(mCharacterData, &mpDocument->mUpdated);
    }
}

// @ 0x005434a0
void AtomParser_s00542980::EndPublished() {
    if (mpDocument && mpCurEntry)
        ParseDateTime(mCharacterData, &mpCurEntry->mPublished);
}

// @ 0x005434e0
void AtomParser_s00542980::EndFlag110() {
    if (mpDocument && mpCurEntry)
        mpCurEntry->mbFlag110 = true;
}

// @ 0x00543520
void AtomParser_s00542980::EndText78() {
    if (mpDocument) {
        mpDocument->mbFlag74 = true;
        mpDocument->mText78 = mCharacterData;
    }
}

}  // namespace Feed
}  // namespace SP
}  // namespace s00542980

// ---------------------------------------------------------------- slice s00543590 (lifted from retail)
namespace s00543590 {
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
extern "C" unsigned char g_013ef064[];
extern "C" unsigned char g_013f396c[];
extern "C" unsigned char g_013f3970[];
extern "C" unsigned char g_013f3974[];
extern "C" unsigned char g_013f3980[];
extern "C" unsigned char g_013f3984[];
extern "C" unsigned char g_015e2f54[];
extern "C" unsigned char g_015e2f58[];
extern "C" int __cdecl FUN_00472fe0(...);
struct C_00548910_s00543590 { void FUN_00548910(unsigned int, unsigned int); };

struct D_00543590_s00543590 { void FUN_00543590(int a4); };
#pragma optimize("y", off)
// @ 0x00543590
void D_00543590_s00543590::FUN_00543590(int a4)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l84_m;
    int v_l80;
    int dead_0_13[8];
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l92_c;
    int v_l88;
    if ((int)*(unsigned char*)((char*)(int)this + 36) != 0) {
        v_l16_i = a4;
        v_l20_q = 0;
        v_l12_40 = 0;
        v_l8 = 0;
        while ((int)*(int*)(char*)v_l16_i != 0) {
            v_l28_g = (int)(int)*(int*)(char*)v_l16_i;
            v_l16_i = v_l16_i + 4;
            v_l24 = (int)(int)*(int*)(char*)v_l16_i;
            v_l16_i = v_l16_i + 4;
            if (((int)((int)wcscmp((const wchar_t*)(v_l28_g), (const wchar_t*)(*(int*)g_013f396c)))) == 0) {
                v_l20_q = v_l24;
            } else {
                if (((int)((int)wcscmp((const wchar_t*)(v_l28_g), (const wchar_t*)(*(int*)g_013f3974)))) == 0) {
                    v_l8 = v_l24;
                } else {
                    if (((int)((int)wcscmp((const wchar_t*)(v_l28_g), (const wchar_t*)(*(int*)g_013f3970)))) == 0) {
                        v_l12_40 = v_l24;
                    }
                }
            }
        }
        if ((int)*(int*)((char*)(int)this + 40) != 0) {
            if (((int)((int)wcscmp((const wchar_t*)(v_l8), (const wchar_t*)(*(int*)g_013f3980)))) == 0) {
                if (v_l20_q != 0) {
                    if (v_l12_40 != 0) {
                        ((C_00548910_s00543590*)(int)g_015e2f54)->FUN_00548910((unsigned int)(int)&v_l44, (unsigned int)(int)&v_l20_q);
                        if (v_l44 != v_l40_w) {
                            v_l32_p = v_l44;
                        } else {
                            v_l80 = *(int*)g_015e2f58;
                            v_l32_p = v_l80;
                        }
                        v_l84_m = *(int*)g_015e2f58;
                        if (v_l32_p != v_l84_m) {
                            v_l36 = (int)(int)*(int*)((char*)v_l32_p + 4);
                            if (v_l36 == 796721156) {
                                FUN_00472fe0((unsigned int)(int)((int)*(int*)((char*)(int)this + 40) + 168), (unsigned int)(int)g_013ef064, (unsigned int)v_l12_40);
                            } else {
                                FUN_00472fe0((unsigned int)(int)((int)*(int*)((char*)(int)this + 40) + 184), (unsigned int)(int)g_013ef064, (unsigned int)v_l12_40);
                                *(int*)((char*)(int)*(int*)((char*)(int)this + 40) + 200) = v_l36;
                            }
                        }
                    }
                }
            }
        } else {
            v_l88 = (int)(int)*(int*)((char*)(int)this + 32);
            if (v_l88 != 0) {
                if (((int)((int)wcscmp((const wchar_t*)(v_l8), (const wchar_t*)(*(int*)g_013f3984)))) == 0) {
                    if (v_l12_40 != 0) {
                        v_l92_c = (int)(int)*(int*)((char*)(int)this + 32);
                        FUN_00472fe0((unsigned int)(v_l92_c + 80), (unsigned int)(int)g_013ef064, (unsigned int)v_l12_40);
                    }
                }
            }
        }
    }
    return;
}
#pragma optimize("y", on)
}  // namespace s00543590

// ---------------------------------------------------------------- slice s00543f00 (AtomParser static handler-table init)
namespace s00543f00 {

namespace eastl
{
    template <typename T1, typename T2>
    struct pair
    {
        T1 first;
        T2 second;
        pair(const T1& x, const T2& y) : first(x), second(y) {}
        template <typename U, typename V>
        pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
    };
    template <typename T1, typename T2>
    inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

    template <typename Result, typename T>
    class mem_fun_t
    {
    public:
        typedef Result (T::*MemberFunction)();
        explicit mem_fun_t(MemberFunction pMemberFunction) : mpMemberFunction(pMemberFunction) {}
        Result operator()(T* pT) const { return (pT->*mpMemberFunction)(); }
    protected:
        MemberFunction mpMemberFunction;
    };
    template <typename Result, typename T, typename Argument>
    class mem_fun1_t
    {
    public:
        typedef Result (T::*MemberFunction)(Argument);
        explicit mem_fun1_t(MemberFunction pMemberFunction) : mpMemberFunction(pMemberFunction) {}
        Result operator()(T* pT, Argument arg) const { return (pT->*mpMemberFunction)(arg); }
    protected:
        MemberFunction mpMemberFunction;
    };
    template <typename Result, typename T>
    inline mem_fun_t<Result, T> mem_fun(Result (T::*MemberFunction)()) { return mem_fun_t<Result, T>(MemberFunction); }
    template <typename Result, typename T, typename Argument>
    inline mem_fun1_t<Result, T, Argument> mem_fun(Result (T::*MemberFunction)(Argument)) { return mem_fun1_t<Result, T, Argument>(MemberFunction); }

    template <typename T> inline int distance(T* first, T* last) { return (int)(last - first); }
    template <typename T> inline void advance(T*& i, int n) { i += n; }
    template <typename ForwardIterator, typename T, typename Compare>
    ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare)
    {
        int d = eastl::distance(first, last);
        while (d > 0) {
            ForwardIterator i = first;
            int d2 = d >> 1;
            eastl::advance(i, d2);
            if (compare(*i, value)) { first = ++i; d -= d2 + 1; }
            else d = d2;
        }
        return first;
    }

    class allocator_s00543f00 { public: const char* mpName; uint32_t mFlags; };

    template <typename T>
    class vector_s00543f00
    {
    public:
        typedef T value_type;
        typedef T* iterator;
        typedef unsigned int size_type;
        iterator begin() { return mpBegin; }
        iterator end() { return mpEnd; }
        iterator erase(iterator first, iterator last);
        void reserve(size_type n);
        iterator insert(iterator position, const value_type& value)
        {
            const int n = (int)(position - mpBegin);
            if ((position != mpEnd) || (mpEnd == mpCapacity))
                DoInsertValue(position, value);
            else
                ::new(mpEnd++) value_type(value);
            return mpBegin + n;
        }
        void DoInsertValue(iterator position, const value_type& value);
        void clear() { erase(mpBegin, mpEnd); }
    protected:
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
        allocator_s00543f00 mAllocator;
    };

    template <typename Key, typename Value, typename Compare>
    class map_value_compare
    {
    public:
        Compare c;
        bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
        bool operator()(const Value& a, const Key& b) const { return c(a.first, b); }
        bool operator()(const Key& a, const Value& b) const { return c(a, b.first); }
    };

    template <typename Key, typename T, typename Compare>
    class vector_map_s00543f00 : public vector_s00543f00< pair<Key, T> >
    {
    public:
        typedef vector_s00543f00< pair<Key, T> > base_type;
        typedef pair<Key, T> value_type;
        typedef value_type* iterator;
        typedef map_value_compare<Key, value_type, Compare> value_compare;
        pair<iterator, bool> insert(const value_type& value)
        {
            const iterator itLB(lower_bound(value.first));
            if ((itLB != base_type::end()) && !mValueCompare(value, *itLB))
                return pair<iterator, bool>(itLB, false);
            return pair<iterator, bool>(base_type::insert(itLB, value), true);
        }
        iterator lower_bound(const Key& k)
        {
            return eastl::lower_bound(base_type::begin(), base_type::end(), k, mValueCompare);
        }
    protected:
        value_compare mValueCompare;
    };
}

namespace EA
{
    template <typename T>
    class RefCountVTemplate_s00543f00
    {
    public:
        virtual ~RefCountVTemplate_s00543f00() {}
        virtual int AddRef();
        virtual int Release();
        T mnRefCount;
    };
    namespace IO_s00543f00
    {
        class IStream_s00543f00
        {
        public:
            virtual ~IStream_s00543f00() {}
            virtual int AddRef() = 0;
            virtual int Release() = 0;
        };
    }
}

struct XML_Memory_Handling_Suite_s00543f00
{
    void* (*malloc_fcn)(size_t size);
    void* (*realloc_fcn)(void* ptr, size_t size);
    void  (*free_fcn)(void* ptr);
};

namespace SP { namespace Feed {

class AtomParser_s00543f00 : public EA::RefCountVTemplate_s00543f00<int>, public EA::IO_s00543f00::IStream_s00543f00
{
public:
    struct char16less { bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; } };
    typedef eastl::mem_fun1_t<void, AtomParser_s00543f00, const wchar_t**> StartHandler;
    typedef eastl::mem_fun_t<void, AtomParser_s00543f00> EndHandler;
    typedef eastl::vector_map_s00543f00<const wchar_t*, StartHandler, char16less> StartHandlerMap;
    typedef eastl::vector_map_s00543f00<const wchar_t*, EndHandler, char16less> EndHandlerMap;
    typedef eastl::vector_map_s00543f00<const wchar_t*, uint32_t, char16less> MimeTypeMap;
    static void StaticInit();
    void StartDoc(const wchar_t** attrs);
    void StartEntry(const wchar_t** attrs);
    void StartAuthor(const wchar_t** attrs);
    void StartParent(const wchar_t** attrs);
    void StartOriginal(const wchar_t** attrs);
    void StartStat(const wchar_t** attrs);
    void StartLink(const wchar_t** attrs);
    void StartCategory(const wchar_t** attrs);
    void StartImage1(const wchar_t** attrs);
    void StartImage2(const wchar_t** attrs);
    void StartImage3(const wchar_t** attrs);
    void StartImage4(const wchar_t** attrs);
    void EndDoc();
    void EndEntry();
    void EndAuthor();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void EndName();
    void EndUri();
    void EndId();
    void EndParent();
    void EndOriginal();
    void EndUpdated();
    void EndPublished();
    void EndSummary();
    void EndStat();
    void EndNotify();
    void EndMaxisMade();
    void EndModelType();
    static StartHandlerMap sStartHandlers;
    static EndHandlerMap sEndHandlers;
    static MimeTypeMap sMimeTypes;
    static XML_Memory_Handling_Suite_s00543f00 sMemSuite;
    static bool sbInitialized;
};

extern const wchar_t* kAtomFeed;
extern const wchar_t* kAtomEntry;
extern const wchar_t* kAtomAuthor;
extern const wchar_t* kAtomTitle;
extern const wchar_t* kAtomSubtitle;
extern const wchar_t* kAtomName;
extern const wchar_t* kAtomUri;
extern const wchar_t* kAtomId;
extern const wchar_t* kAtomParent;
extern const wchar_t* kAtomOriginal;
extern const wchar_t* kAtomPublished;
extern const wchar_t* kAtomUpdated;
extern const wchar_t* kAtomSubcount;
extern const wchar_t* kAtomSummary;
extern const wchar_t* kAtomStat;
extern const wchar_t* kAtomLink;
extern const wchar_t* kAtomCategory;
extern const wchar_t* kAtomModelType;
extern const wchar_t* kAtomImage1;
extern const wchar_t* kAtomImage2;
extern const wchar_t* kAtomImage3;
extern const wchar_t* kAtomImage4;
extern const wchar_t* kAtomNotify;
extern const wchar_t* kAtomMaxisMade;
extern const wchar_t* kMimeCell;
extern const wchar_t* kMimeCreature;
extern const wchar_t* kMimeBuilding;
extern const wchar_t* kMimeVehicle;
extern const wchar_t* kMimeUFO;
extern const wchar_t* kMimeFlora;
extern const wchar_t* kMimeAdventure;
extern const wchar_t* kMimePNG;

const uint32_t kTypeCell = 0x3d97a8e4;
const uint32_t kTypeCreature = 0x2b978c46;
const uint32_t kTypeBuilding = 0x2399be55;
const uint32_t kTypeVehicle = 0x24682294;
const uint32_t kTypeUFO = 0x476a98c7;
const uint32_t kTypeFlora = 0x438f6347;
const uint32_t kTypeAdventure = 0x366a930d;

void* XmlMalloc(size_t size);
void* XmlRealloc(void* ptr, size_t size);
void  XmlFree(void* ptr);

// @ 0x00543f00
void AtomParser_s00543f00::StaticInit()
{
    sStartHandlers.clear();
    sStartHandlers.reserve(6);
    sStartHandlers.insert(eastl::make_pair(kAtomFeed,     eastl::mem_fun(&AtomParser_s00543f00::StartDoc)));
    sStartHandlers.insert(eastl::make_pair(kAtomEntry,    eastl::mem_fun(&AtomParser_s00543f00::StartEntry)));
    sStartHandlers.insert(eastl::make_pair(kAtomAuthor,   eastl::mem_fun(&AtomParser_s00543f00::StartAuthor)));
    sStartHandlers.insert(eastl::make_pair(kAtomParent,   eastl::mem_fun(&AtomParser_s00543f00::StartParent)));
    sStartHandlers.insert(eastl::make_pair(kAtomOriginal, eastl::mem_fun(&AtomParser_s00543f00::StartOriginal)));
    sStartHandlers.insert(eastl::make_pair(kAtomStat,     eastl::mem_fun(&AtomParser_s00543f00::StartStat)));
    sStartHandlers.insert(eastl::make_pair(kAtomLink,     eastl::mem_fun(&AtomParser_s00543f00::StartLink)));
    sStartHandlers.insert(eastl::make_pair(kAtomCategory, eastl::mem_fun(&AtomParser_s00543f00::StartCategory)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage1,   eastl::mem_fun(&AtomParser_s00543f00::StartImage1)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage2,   eastl::mem_fun(&AtomParser_s00543f00::StartImage2)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage3,   eastl::mem_fun(&AtomParser_s00543f00::StartImage3)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage4,   eastl::mem_fun(&AtomParser_s00543f00::StartImage4)));
    sEndHandlers.clear();
    sEndHandlers.reserve(14);
    sEndHandlers.insert(eastl::make_pair(kAtomFeed,      eastl::mem_fun(&AtomParser_s00543f00::EndDoc)));
    sEndHandlers.insert(eastl::make_pair(kAtomEntry,     eastl::mem_fun(&AtomParser_s00543f00::EndEntry)));
    sEndHandlers.insert(eastl::make_pair(kAtomAuthor,    eastl::mem_fun(&AtomParser_s00543f00::EndAuthor)));
    sEndHandlers.insert(eastl::make_pair(kAtomTitle,     eastl::mem_fun(&AtomParser_s00543f00::EndTitle)));
    sEndHandlers.insert(eastl::make_pair(kAtomSubtitle,  eastl::mem_fun(&AtomParser_s00543f00::EndSubtitle)));
    sEndHandlers.insert(eastl::make_pair(kAtomSubcount,  eastl::mem_fun(&AtomParser_s00543f00::EndSubcount)));
    sEndHandlers.insert(eastl::make_pair(kAtomName,      eastl::mem_fun(&AtomParser_s00543f00::EndName)));
    sEndHandlers.insert(eastl::make_pair(kAtomUri,       eastl::mem_fun(&AtomParser_s00543f00::EndUri)));
    sEndHandlers.insert(eastl::make_pair(kAtomId,        eastl::mem_fun(&AtomParser_s00543f00::EndId)));
    sEndHandlers.insert(eastl::make_pair(kAtomParent,    eastl::mem_fun(&AtomParser_s00543f00::EndParent)));
    sEndHandlers.insert(eastl::make_pair(kAtomOriginal,  eastl::mem_fun(&AtomParser_s00543f00::EndOriginal)));
    sEndHandlers.insert(eastl::make_pair(kAtomUpdated,   eastl::mem_fun(&AtomParser_s00543f00::EndUpdated)));
    sEndHandlers.insert(eastl::make_pair(kAtomPublished, eastl::mem_fun(&AtomParser_s00543f00::EndPublished)));
    sEndHandlers.insert(eastl::make_pair(kAtomSummary,   eastl::mem_fun(&AtomParser_s00543f00::EndSummary)));
    sEndHandlers.insert(eastl::make_pair(kAtomStat,      eastl::mem_fun(&AtomParser_s00543f00::EndStat)));
    sEndHandlers.insert(eastl::make_pair(kAtomNotify,    eastl::mem_fun(&AtomParser_s00543f00::EndNotify)));
    sEndHandlers.insert(eastl::make_pair(kAtomMaxisMade, eastl::mem_fun(&AtomParser_s00543f00::EndMaxisMade)));
    sEndHandlers.insert(eastl::make_pair(kAtomModelType, eastl::mem_fun(&AtomParser_s00543f00::EndModelType)));
    sMimeTypes.clear();
    sMimeTypes.reserve(9);
    sMimeTypes.insert(eastl::make_pair(kMimeCell,      kTypeCell));
    sMimeTypes.insert(eastl::make_pair(kMimeCreature,  kTypeCreature));
    sMimeTypes.insert(eastl::make_pair(kMimeBuilding,  kTypeBuilding));
    sMimeTypes.insert(eastl::make_pair(kMimeVehicle,   kTypeVehicle));
    sMimeTypes.insert(eastl::make_pair(kMimeUFO,       kTypeUFO));
    sMimeTypes.insert(eastl::make_pair(kMimeFlora,     kTypeFlora));
    sMimeTypes.insert(eastl::make_pair(kMimeAdventure, kTypeAdventure));
    sMimeTypes.insert(eastl::make_pair(kMimePNG,       0x2f7d0004));
    sMimeTypes.insert(eastl::make_pair(L"img/png",     0x2f7d0004));
    sMemSuite.malloc_fcn  = XmlMalloc;
    sMemSuite.realloc_fcn = XmlRealloc;
    sMemSuite.free_fcn    = XmlFree;
    sbInitialized = true;
}

}} // namespace SP::Feed
}  // namespace s00543f00

// ---------------------------------------------------------------- slice s00545220 (expat callbacks + HandshakeParser)
namespace s00545220 {

typedef unsigned int size_type;
typedef int off_type;

struct XML_ParserStruct;
typedef XML_ParserStruct* XML_Parser;
struct XML_Memory_Handling_Suite_s00545220;
struct XML_ParsingStatus_s00545220 { int parsing; unsigned char finalBuffer; };
extern "C" {
XML_Parser XML_ParserCreate_MM(const char* encoding, const XML_Memory_Handling_Suite_s00545220* ms, const char* sep);
void XML_ParserFree(XML_Parser p);
int XML_Parse(XML_Parser p, const char* s, int len, int isFinal);
void XML_GetParsingStatus(XML_Parser p, XML_ParsingStatus_s00545220* status);
unsigned char XML_ParserReset(XML_Parser p, const char* encoding);
void XML_SetUserData(XML_Parser p, void* userData);
void XML_SetElementHandler(XML_Parser p, void (*start)(void*, const wchar_t*, const wchar_t**),
                           void (*end)(void*, const wchar_t*));
void XML_SetCharacterDataHandler(XML_Parser p, void (*h)(void*, const wchar_t*, int));
int XML_GetErrorCode(XML_Parser p);
void XML_StopParser(XML_Parser p, unsigned char resumable);
}
extern XML_Memory_Handling_Suite_s00545220 gXMLMemorySuite;

void* operator new(unsigned int size);
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) unsigned long wcstoul(const wchar_t* s, wchar_t** end, int base);
extern "C" __declspec(dllimport) long wcstol(const wchar_t* s, wchar_t** end, int base);
extern wchar_t gEmptyString16[];

inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
namespace eastl {
class allocator_s00545220 { public:
    allocator_s00545220() {}
    void deallocate(void* p, size_type) { delete[] (char*)p; }
};

template <typename T, typename A = allocator_s00545220>
struct basic_string_s00545220 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    basic_string_s00545220(const A& allocator = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {
        mpBegin = (T*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~basic_string_s00545220() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type n) { if (p) mAllocator.deallocate(p, n * sizeof(T)); }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    basic_string_s00545220& assign(const T* pBegin, const T* pEnd);
    basic_string_s00545220& operator=(const T* p) { return assign(p, p + CharStrlen(p)); }
    basic_string_s00545220& operator=(const basic_string_s00545220& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    const T* c_str() const { return mpBegin; }
    enum { npos = (size_type)-1 };
    void resize(size_type n);
    basic_string_s00545220& erase(size_type position = 0, size_type n = npos);
    size_type find_first_not_of(const T* p, size_type position, size_type n) const;
    size_type find_first_not_of(const T* p, size_type position = 0) const {
        return find_first_not_of(p, position, CharStrlen(p));
    }
    size_type find_last_not_of(const T* p, size_type position, size_type n) const;
    size_type find_last_not_of(const T* p, size_type position = npos) const {
        return find_last_not_of(p, position, CharStrlen(p));
    }
    basic_string_s00545220& sprintf(const T* pFormat, ...);
};
}  // namespace eastl
typedef eastl::basic_string_s00545220<wchar_t> string16;
typedef eastl::basic_string_s00545220<char> string8;

namespace EA {
template <typename T> class RefCountTemplate_s00545220 { public:
    RefCountTemplate_s00545220() : mRefCount(0) {}
    virtual ~RefCountTemplate_s00545220() {}
    T mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release() {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count) return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
template <typename T> class AutoRefCount_s00545220 { public:
    T* mpObject;
    AutoRefCount_s00545220(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00545220() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s00545220& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    AutoRefCount_s00545220& operator=(const AutoRefCount_s00545220& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template <typename T> class RefCountVTemplate_s00545220 {
public:
    RefCountVTemplate_s00545220() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s00545220() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};
namespace IO {
enum PositionType { kPositionTypeBegin, kPositionTypeCurrent, kPositionTypeEnd };
class IStream_s00545220 {
public:
    virtual ~IStream_s00545220() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(PositionType positionType = kPositionTypeBegin) const = 0;
    virtual bool SetPosition(off_type position, PositionType positionType = kPositionTypeBegin) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}  // namespace IO
struct Variant_s00545220 {
    struct Generic { unsigned int mData[4]; };
    struct Pointer { const void* mpData; unsigned int mnSize; unsigned int mnCount; };
    enum { kFlagUnsized = 2, kFlagAllocated = 4, kFlagNoCopy = 8, kFlagPointer = 0x30 };
    union { Generic mGeneric; Pointer mPointer; int mInt32; float mFloat; };
    unsigned short mFlags;
    unsigned short mTypeId;
    Variant_s00545220() : mFlags(0), mTypeId(0) {}
    ~Variant_s00545220() { if (mFlags & kFlagAllocated) Destruct(false); }
    Variant_s00545220& operator=(const Variant_s00545220& x);
    template <typename T> Variant_s00545220& operator=(const T& x);
    void Destruct(bool bReconstruct);
    void Construct(const Variant_s00545220& x, unsigned short flags);
    void Construct(unsigned short typeId, unsigned short flags, const void* pData, unsigned int nSize, unsigned int nCount);
};
}  // namespace EA

namespace SP {
namespace Feed {

struct Person_s00545220 : EA::RefCountTemplate_s00545220<int> {
    string16 mName;
    unsigned __int64 mnID;
};
struct Link_s00545220 {
    string16 mName;
    string16 mType;
    EA::Variant_s00545220 mValue;
};
template <typename T> struct EntryVector_s00545220 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator;
    T& push_back() {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T();
        else DoInsertValue(mpEnd, T());
        return *(mpEnd - 1);
    }
    void DoInsertValue(T* position, const T& value);
    T* erase(T* position);
    T& back() { return *(mpEnd - 1); }
};
struct AtomEntry_s00545220 {
    AtomEntry_s00545220();
    ~AtomEntry_s00545220();
    string8 mID;
    unsigned __int64 mnAssetID;
    string16 mTitle;
    __int64 mUpdated;
    __int64 mPublished;
    __int64 mTime38;
    __int64 mParentAuthorID;
    string16 mParentScreenName;
    __int64 mTime58;
    __int64 mOriginalAuthorID;
    string16 mOriginalScreenName;
    EntryVector_s00545220<Link_s00545220> mLinkList;
    unsigned int pad88[7];
    EA::AutoRefCount_s00545220<Person_s00545220> mpAuthor;
    unsigned int padA8[9];
    unsigned int mnFlagsCC;
    string16 mSummary;
    unsigned int padE0[12];
    bool mbFlag110;
};
struct AtomDocument_s00545220 : EA::RefCountTemplate_s00545220<int> {
    string8 mID;
    unsigned int mIDHash;
    string16 mTitle;
    string16 mSubtitle;
    unsigned int pad3C;
    __int64 mUpdated;
    unsigned int mnSubcount;
    EA::AutoRefCount_s00545220<Person_s00545220> mpAuthor;
    unsigned int pad50[4];
    EntryVector_s00545220<AtomEntry_s00545220> mEntryList;
    unsigned int pad70;
    bool mbFlag74;
    string16 mText78;
};
class AtomParser_s00545220 : public EA::RefCountVTemplate_s00545220<int>, public EA::IO::IStream_s00545220 {
public:
    AtomParser_s00545220();
    virtual ~AtomParser_s00545220();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);
    typedef void (AtomParser_s00545220::*StartFn)(const wchar_t** attrs);
    typedef void (AtomParser_s00545220::*EndFn)();
    static void SetupDict();
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);
    static void EndElementHandler(void* ud, const wchar_t* name);
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);
    static bool sbDictSetup;
    XML_Parser mpXMLParser;
    string16 mCharacterData;
    EA::AutoRefCount_s00545220<AtomDocument_s00545220> mpDocument;
    bool mbInDoc;
    AtomEntry_s00545220* mpCurEntry;
    EA::AutoRefCount_s00545220<Person_s00545220> mpCurAuthor;
    Link_s00545220* mpCurLink;
    bool mbOpen;
    int mParseStatus;
    long mBitesRead;
};

}  // namespace Feed
}  // namespace SP

struct XML_Memory_Handling_Suite_s00545220 {
    void* (*malloc_fcn)(unsigned int size);
    void* (*realloc_fcn)(void* p, unsigned int size);
    void (*free_fcn)(void* p);
};
namespace EA { namespace StdC {
unsigned __int64 StrtoU64(const wchar_t* s, wchar_t** end, int base);
} }
unsigned int FNVHash(const char* s, unsigned int seed, int lowercase);

class DefaultRefCounted_s00545220 {
public:
    virtual ~DefaultRefCounted_s00545220();
    int AddRef();
    int mnRefCount;
};
// @ 0x005454f0
int DefaultRefCounted_s00545220::AddRef() { return mnRefCount++ + 1; }

namespace eastl {
template <typename T1, typename T2> struct pair_s00545220 { T1 first; T2 second; };
struct binary_function_base_s00545220 {};
template <typename Result, typename T, typename Argument>
class mem_fun1_t_s00545220 : public binary_function_base_s00545220 { public:
    typedef Result (T::*MemberFunction)(Argument);
    MemberFunction mpMemberFunction;
    Result operator()(T* pT, Argument arg) const { return (pT->*mpMemberFunction)(arg); }
};
struct unary_function_base_s00545220 {};
template <typename Result, typename T>
class mem_fun_t_s00545220 : public unary_function_base_s00545220 { public:
    typedef Result (T::*MemberFunction)();
    MemberFunction mpMemberFunction;
    Result operator()(T* pT) const { return (pT->*mpMemberFunction)(); }
};
template <typename Key, typename T>
class vector_map_s00545220 { public:
    typedef pair_s00545220<Key, T> value_type;
    typedef value_type* iterator;
    iterator mpBegin;
    iterator mpEnd;
    iterator mpCapacity;
    unsigned int mAllocator;
    iterator end() { return mpEnd; }
    pair_s00545220<iterator, iterator> equal_range(const Key& k);
    iterator find(const Key& k) {
        const pair_s00545220<iterator, iterator> pairIts(equal_range(k));
        if (pairIts.first != pairIts.second) return pairIts.first;
        return end();
    }
};
}  // namespace eastl

namespace SP {
namespace Feed {
enum FeedType_s00545220 { kFeedTypeUser_s00545220 = 2 };
FeedType_s00545220 GetFeedTypeFromURI(const char* uri);
void ParseDateTime(const string16& s, __int64* pTime);
typedef eastl::vector_map_s00545220<const wchar_t*, eastl::mem_fun1_t_s00545220<void, AtomParser_s00545220, const wchar_t**> > StartElementMap;
typedef eastl::vector_map_s00545220<const wchar_t*, eastl::mem_fun_t_s00545220<void, AtomParser_s00545220> > EndElementMap;
extern StartElementMap sAtomStartElementMap;
extern EndElementMap sAtomEndElementMap;

// @ 0x005452b0
void AtomParser_s00545220::EndElementHandler(void* pUserData, const wchar_t* name) {    struct Helper {
        __forceinline static void Pad6() { unsigned int s[6]; }
        __forceinline static void Pad2() { unsigned int s[2]; }
        __forceinline static EndElementMap::iterator Find(const wchar_t* const& k) {
            const eastl::pair_s00545220<EndElementMap::iterator, EndElementMap::iterator> pairIts(sAtomEndElementMap.equal_range(k));
            Pad6();
            if (pairIts.first != pairIts.second) return pairIts.first;
            return sAtomEndElementMap.end();
        }
    };
    AtomParser_s00545220* pThis = (AtomParser_s00545220*)pUserData;
    if (pThis->mpDocument) {
        EndElementMap::iterator it = Helper::Find(name);
        if (it != sAtomEndElementMap.end()) {
            string16& s = pThis->mCharacterData;
            s.erase(0, s.find_first_not_of(L" \t\n\r"));
            Helper::Pad2();
            s.erase(s.find_last_not_of(L" \t\n\r") + 1);
            Helper::Pad2();
            it->second(pThis);
        }
    }}

struct HandshakeData_s00545220 {
    string16 mScreenName;
    unsigned __int64 mnNextID;
    unsigned __int64 mnUserID;
    int mnField20;
};
struct FeedDescription_s00545220 {
    string16 mAuthor;
    unsigned __int64 mnAuthorID;
    string16 mTitle;
    string16 mSubtitle;
    __int64 mUpdated;
    unsigned int mnSubCount;
    string8 mLinkURL;
    string8 mID;
    unsigned int mnIDHash;
    int mFeedType;
    unsigned int pad6C;
};
struct FeedList_s00545220 {
    FeedDescription_s00545220* mpBegin;
    FeedDescription_s00545220* mpEnd;
    FeedDescription_s00545220* mpCapacity;
    unsigned int mAllocator;
    FeedDescription_s00545220& push_back() {
        if (mpEnd < mpCapacity) ::new (mpEnd++) FeedDescription_s00545220();
        else DoInsertValue(mpEnd, FeedDescription_s00545220());
        return *(mpEnd - 1);
    }
    void DoInsertValue(FeedDescription_s00545220* position, const FeedDescription_s00545220& value);
    FeedDescription_s00545220& back() { return *(mpEnd - 1); }
    FeedDescription_s00545220* erase(FeedDescription_s00545220* first, FeedDescription_s00545220* last);
    void clear() { erase(mpBegin, mpEnd); }
};
extern XML_Memory_Handling_Suite_s00545220 gXMLMemorySuite_s00545220;
void* XMLMalloc(unsigned int size);
void* XMLRealloc(void* p, unsigned int size);
void XMLFree(void* p);
extern const wchar_t* kRelAttr;
extern const wchar_t* kTypeAttr;
extern const wchar_t* kHrefAttr;

class HandshakeParser_s00545220 : public EA::RefCountVTemplate_s00545220<int>, public EA::IO::IStream_s00545220 {
public:
    HandshakeParser_s00545220();
    virtual ~HandshakeParser_s00545220();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);
    bool SetLists(FeedList_s00545220* pMyFeeds, FeedList_s00545220* pSubscriptions, FeedList_s00545220* pList28, HandshakeData_s00545220* pData);
    bool ResetParser();
    bool Open();
    void StartDoc();
    void EndDoc();
    void StartFeed();
    void EndFeed();
    void StartAuthor();
    void EndAuthor();
    void EndName();
    void EndAuthorID();
    void BeginList(FeedList_s00545220* pList, unsigned int listID);
    void EndList();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void StartLink(const wchar_t** attrs);
    void EndId();
    void EndUpdated();
    void EndNextID();
    void EndUserID();
    void EndField20();
    void EndScreenName();
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);
    static void EndElementHandler(void* ud, const wchar_t* name);
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);
    XML_Parser mpXMLParser;
    string16 mCharacterData;
    FeedList_s00545220* mpMyFeeds;
    FeedList_s00545220* mpSubscriptions;
    FeedList_s00545220* mpList28;
    HandshakeData_s00545220* mpHandshakeData;
    bool mbInDoc;
    FeedList_s00545220* mpCurList;
    FeedDescription_s00545220* mpCurFeed;
    unsigned int mCurListID;
    bool mbInAuthor;
    bool mbOpen;
    int mParseStatus;
    long mBitesRead;
};

// @ 0x005453c0
HandshakeParser_s00545220::HandshakeParser_s00545220()
    : mpXMLParser(0), mpMyFeeds(0), mpSubscriptions(0), mpList28(0), mpHandshakeData(0), mbInDoc(false),
      mpCurList(0), mpCurFeed(0), mCurListID(0), mbInAuthor(false), mbOpen(false), mParseStatus(1), mBitesRead(0) {
    gXMLMemorySuite_s00545220.malloc_fcn = XMLMalloc;
    gXMLMemorySuite_s00545220.realloc_fcn = XMLRealloc;
    gXMLMemorySuite_s00545220.free_fcn = XMLFree;
}
// @ 0x00545520
bool HandshakeParser_s00545220::SetPosition(off_type position, EA::IO::PositionType positionType) {
    return (positionType == EA::IO::kPositionTypeBegin && position == mBitesRead) ||
           (positionType == EA::IO::kPositionTypeCurrent && position == 0);
}
// @ 0x00545560
size_type HandshakeParser_s00545220::GetAvailable() const { return (size_type)-1; }
// @ 0x00545570
size_type HandshakeParser_s00545220::Read(void*, size_type) { return (size_type)-1; }
// @ 0x005455b0
HandshakeParser_s00545220::~HandshakeParser_s00545220() {
    if (mbOpen) Close();
    XML_ParserFree(mpXMLParser);
}
// @ 0x00545620
bool HandshakeParser_s00545220::SetLists(FeedList_s00545220* pMyFeeds, FeedList_s00545220* pSubscriptions,
        FeedList_s00545220* pList28, HandshakeData_s00545220* pData) {
    mpMyFeeds = pMyFeeds;
    mpSubscriptions = pSubscriptions;
    mpList28 = pList28;
    mpHandshakeData = pData;
    return mpMyFeeds && mpSubscriptions;
}
// @ 0x00545680
bool HandshakeParser_s00545220::ResetParser() {
    bool result = false;
    if (mpXMLParser) {
        XML_ParsingStatus_s00545220 status;
        XML_GetParsingStatus(mpXMLParser, &status);
        if (status.parsing) {
            XML_ParserReset(mpXMLParser, 0);
            XML_SetUserData(mpXMLParser, this);
            XML_SetElementHandler(mpXMLParser, StartElementHandler, EndElementHandler);
            XML_SetCharacterDataHandler(mpXMLParser, CharacterDataHandler);
        }
        result = true;
    }
    return result;
}
// @ 0x00545710
bool HandshakeParser_s00545220::Open() {
    if (!mbOpen && mpMyFeeds && mpSubscriptions) {
        if (!mpXMLParser) {
            mpXMLParser = XML_ParserCreate_MM(0, &gXMLMemorySuite_s00545220, 0);
            XML_SetUserData(mpXMLParser, this);
            XML_SetElementHandler(mpXMLParser, StartElementHandler, EndElementHandler);
            XML_SetCharacterDataHandler(mpXMLParser, CharacterDataHandler);
        } else
            ResetParser();
        if (mpXMLParser) { mbOpen = true; mParseStatus = 1; mBitesRead = 0; }
    }
    return mbOpen;
}
// @ 0x005457e0
bool HandshakeParser_s00545220::Write(const void* pData, size_type nSize) {
    if (mbOpen && mpMyFeeds && mpSubscriptions) {
        mParseStatus = XML_Parse(mpXMLParser, (const char*)pData, nSize, false);
        mBitesRead += nSize;
        return mParseStatus == 1;
    }
    return false;
}
// @ 0x00545850
bool HandshakeParser_s00545220::Close() {
    if (mbOpen && mpMyFeeds && mpSubscriptions) {
        mParseStatus = XML_Parse(mpXMLParser, 0, 0, true);
        mbOpen = false;
        return mParseStatus == 1;
    }
    return mpMyFeeds && mpSubscriptions;
}
// @ 0x005458e0
int HandshakeParser_s00545220::GetAccessFlags() const { if (mbOpen) return 2; else return 0; }
// @ 0x00545910
int HandshakeParser_s00545220::GetState() const {
    if (mbOpen) {
        if (mParseStatus != 1) return XML_GetErrorCode(mpXMLParser);
        else return 0;
    } else
        return -2;
}
// @ 0x00545950
off_type HandshakeParser_s00545220::GetPosition(EA::IO::PositionType positionType) const {
    switch (positionType) {
    case EA::IO::kPositionTypeBegin: return mBitesRead; break;
    case EA::IO::kPositionTypeCurrent: return 0; break;
    case EA::IO::kPositionTypeEnd: return -1; break;
    }
    return -1;
}

}  // namespace Feed
}  // namespace SP

// 0x00545220 lifted from retail's machine code (StartElementHandler)
struct il2c_gm0_s00545220 { int m(unsigned int); };
typedef int (il2c_gm0_s00545220::*il2c_gp0_s00545220)(unsigned int);
extern "C" unsigned char g_015e2e48[];
extern "C" unsigned char g_015e2e4c[];
struct C_00429520_s00545220 { void FUN_00429520(unsigned int); };
struct C_00548740_s00545220 { void FUN_00548740(unsigned int, unsigned int); };
// @ 0x00545220
extern "C" void __cdecl FUN_00545220(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_n;
    int dead_0[8];
    int v_l68_6;
    int v_l64;
    v_l8 = a4;
    v_l16_i = (int)(int)*(int*)((char*)v_l8 + 32);
    if (v_l16_i != 0) {
        ((C_00429520_s00545220*)(v_l8 + 16))->FUN_00429520((unsigned int)0);
        ((C_00548740_s00545220*)(int)g_015e2e48)->FUN_00548740((unsigned int)(int)&v_l24, (unsigned int)(int)&a8);
        if (v_l24 != v_l20_q) {
            v_l12_40 = v_l24;
        } else {
            v_l60_n = *(int*)g_015e2e4c;
            v_l12_40 = v_l60_n;
        }
        v_l64 = *(int*)g_015e2e4c;
        if (v_l12_40 != v_l64) {
            v_l68_6 = v_l12_40 + 8;
            (((il2c_gm0_s00545220*)((int)((int)((v_l8) + (int)*(int*)((char*)(v_l68_6) + 4)))))->*(*(il2c_gp0_s00545220*)&(*(int*)((char*)(v_l68_6)))))((unsigned int)(a12));
        }
    }
    return;
}

}  // namespace s00545220

// ---------------------------------------------------------------- slice s00546160 (HandshakeParser element handlers + EASTL containers)
namespace s00546160 {

typedef unsigned int size_t_s00546160;

// element constructors / destructors (all thiscall)
struct FeedLink_s00546160 {                    // 0x34-byte vector element
    int  data[0x34 / 4];
    FeedLink_s00546160* Ctor();                // 0x005476e0
    int       Destroy();                       // 0x005477a0
};
struct FeedVec_s00546160 {                     // eastl::vector<FeedLink>
    FeedLink_s00546160* begin;
    FeedLink_s00546160* end;
    FeedLink_s00546160* cap;
};
struct FeedEntry_s00546160 {                   // 0x118-byte vector element
    int  data[0x118 / 4];
    int* Ctor();                               // 0x00546c20
    void Destroy();                            // 0x00546f80
};
struct TagStringAllocator_s00546160 { TagStringAllocator_s00546160() {} };
struct TagString_s00546160 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    TagStringAllocator_s00546160 mAllocator;
    TagString_s00546160(const TagString_s00546160& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        InitializeRange_00423820(x.mpBegin, x.mpEnd);
    }
    void InitializeRange_00423820(const wchar_t* first, const wchar_t* last);
};
struct TagVector_s00546160 {
    TagString_s00546160* mpBegin;
    TagString_s00546160* mpEnd;
    TagString_s00546160* mpCapacity;
    void Insert_00547e90(TagString_s00546160* position, const TagString_s00546160& value);
    void push_back(const TagString_s00546160& value);
};
struct TagIdVector_s00546160 {
    unsigned long* mpBegin;
    unsigned long* mpEnd;
    unsigned long* mpCapacity;
    void Insert_005481d0(unsigned long* position, const unsigned long& value);
    void push_back(const unsigned long& value);
};
struct WStr_s00546160 { void Append(const wchar_t* first, const wchar_t* last); };
// WStr alias used by FUN_00546600 (same layout as the slice's WStr).
typedef WStr_s00546160 WStr;
extern char  gEmptyString_s00546160[];        // @ 0x1667bac
void FUN_00548e70(int* a);

// sub-object helpers used by the 0x118-byte entry ctor (all thiscall)
struct AllocSub_s00546160 { void Ctor(void* tag); };  // 0x429360
struct VSetSub_s00546160 { void Ctor(void* tag); };   // 0x540470
struct Vec3Sub_s00546160 { void SetZero(); };         // 0x56dec0

struct Obj42_s00546160 {
    char mPad[0x200];
    int* FUN_00546630();
    void FUN_00546800();
    int  FUN_00546880(int pos);
    unsigned int* FUN_00546930(unsigned int* key);
    void FUN_00546b70();
    int* FUN_00546c20();
    void InsertLink(int* pos, void* value);    // 0x00547a10 (thiscall)
    int* InsertMap(int* pos, void* value);     // 0x00547d80 (thiscall)
    void Insert118(int* pos, void* value);     // 0x00548450 (thiscall)
};

// @ 0x00546600
void FUN_00546600(int self, const wchar_t* a, int b)
{
    int s = self;
    ((WStr*)(s + 0x10))->Append(a, a + b);
}

// @ 0x00546a60
void TagVector_s00546160::push_back(const TagString_s00546160& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) TagString_s00546160(value);
    else
        Insert_00547e90(mpEnd, value);
}

// @ 0x00546b00
void TagIdVector_s00546160::push_back(const unsigned long& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) unsigned long(value);
    else
        Insert_005481d0(mpEnd, value);
}

// @ 0x00546c20  SP::Feed::AtomEntry constructor (0x118-byte entry)
// Byte-exact reproduction is blocked by MSVC 2008 /Od frame slot allocation (slots are
// name-dependent: identical declaration order assigns different frame offsets for different
// local names).  This is a faithful, complete transcription of the original store/call schedule.
int* Obj42_s00546160::FUN_00546c20()
{
    int* p = (int*)this;

    p[0] = 0; p[1] = 0; p[2] = 0;
    p[0] = (int)gEmptyString_s00546160; p[1] = p[0]; p[2] = p[0] + 1;
    p[4] = -1; p[5] = -1;

    int* l10 = p + 6;
    l10[0] = 0; l10[1] = 0; l10[2] = 0;
    l10[0] = (int)gEmptyString_s00546160; l10[1] = l10[0]; l10[2] = l10[0] + 2;

    p[10] = 0; p[0xb] = 0;
    p[0xc] = -1; p[0xd] = 0x7fffffff;
    p[0xe] = -1; p[0xf] = -1; p[0x10] = -1; p[0x11] = -1;

    int* l14 = p + 0x12;
    l14[0] = 0; l14[1] = 0; l14[2] = 0;
    l14[0] = (int)gEmptyString_s00546160; l14[1] = l14[0]; l14[2] = l14[0] + 2;

    p[0x16] = -1; p[0x17] = -1; p[0x18] = -1; p[0x19] = -1;

    int* l18 = p + 0x1a;
    l18[0] = 0; l18[1] = 0; l18[2] = 0;
    l18[0] = (int)gEmptyString_s00546160; l18[1] = l18[0]; l18[2] = l18[0] + 2;

    int* l1c = p + 0x1e;
    l1c[0] = 0; l1c[1] = 0; l1c[2] = 0;
    char tag9;
    ((AllocSub_s00546160*)((char*)l1c + 0xc))->Ctor(&tag9);

    int* l24 = p + 0x23;
    char tag1d;
    ((VSetSub_s00546160*)l24)->Ctor(&tag1d);

    int* l2c = p + 0x29;
    l2c[0] = 0;
    if (l2c[0] != 0) {
        int* t = (int*)l2c[0];
        t[1] = t[1] + 1;
    }

    int* l30 = p + 0x2a;
    l30[0] = 0; l30[1] = 0; l30[2] = 0;
    l30[0] = (int)gEmptyString_s00546160; l30[1] = l30[0]; l30[2] = l30[0] + 1;

    int* l34 = p + 0x2e;
    l34[0] = 0; l34[1] = 0; l34[2] = 0;
    l34[0] = (int)gEmptyString_s00546160; l34[1] = l34[0]; l34[2] = l34[0] + 1;

    p[0x32] = 0; p[0x33] = 0;

    int* l38 = p + 0x34;
    l38[0] = 0; l38[1] = 0; l38[2] = 0;
    l38[0] = (int)gEmptyString_s00546160; l38[1] = l38[0]; l38[2] = l38[0] + 2;

    int* l3c = p + 0x38;
    char tag39;
    ((VSetSub_s00546160*)l3c)->Ctor(&tag39);

    ((Vec3Sub_s00546160*)((char*)p + 0xf8))->SetZero();
    *((char*)p + 0x110) = 0;
    return p;
}

// ---------------------------------------------------------------- lifted byte-exact push_back bodies
namespace s00546800 {
#pragma optimize("y", off)
struct C_005476e0_s00546800 { int FUN_005476e0(); };
struct C_005477a0_s00546800 { int FUN_005477a0(); };
struct C_00547a10_s00546800 { void FUN_00547a10(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00546800 {
    int dead0[13];
    int v_l64;
    int v_l60[13];
    int v_l8;
};
#pragma pack(pop)
struct D_00546800 { void FUN_00546800(); };
// @ 0x00546800
void D_00546800::FUN_00546800()
{
    Fr0_00546800 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l64 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 52);
        fb.v_l8 = fb.v_l64;
        fb.v_l8 != 0 ? ((int)(((C_005476e0_s00546800*)fb.v_l8)->FUN_005476e0())) : 0;
    } else {
        ((C_00547a10_s00546800*)(int)this)->FUN_00547a10((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((C_005476e0_s00546800*)(int)&fb.v_l60)->FUN_005476e0());
        ((C_005477a0_s00546800*)(int)&fb.v_l60)->FUN_005477a0();
    }
    return;
}
#pragma optimize("y", on)
}  // namespace s00546800

namespace s00546880 {
#pragma optimize("y", off)
struct C_005477a0_s00546880 { void FUN_005477a0(); };
struct C_00548e70_s00546880 { void FUN_00548e70(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_00546880 {
    int v_l60;
    int dead0[7];
    int v_l28;
    int v_l24;
    int v_l20;
    int dead1[2];
    char dead2;
    unsigned char v_l7;
    unsigned char v_l6;
    unsigned char v_l5;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }

struct D_00546880 { int FUN_00546880(int a4); };
// @ 0x00546880
int D_00546880::FUN_00546880(int a4)
{
    Fr0_00546880 fb;
    if ((unsigned int)(a4 + 52) < (unsigned int)*(int*)((char*)(int)this + 4)) {
        fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l6 = (unsigned char)0;
        fb.v_l5 = (unsigned char)0;
        fb.v_l7 = (unsigned char)0;
        fb.v_l24 = a4;
        fb.v_l20 = a4 + 52;
        for (; fb.v_l20 != fb.v_l28; fb.v_l24 = fb.v_l24 + 52, fb.v_l20 = fb.v_l20 + 52) {
            ((C_00548e70_s00546880*)fb.v_l24)->FUN_00548e70((unsigned int)fb.v_l20);
        }
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - 52);
    fb.v_l60 = (int)(int)*(int*)((char*)(int)this + 4);
    ((C_005477a0_s00546880*)fb.v_l60)->FUN_005477a0();
    il2c_d_FUN_00f47380(fb.v_l60, 0);
    return a4;
}
#pragma optimize("y", on)
}  // namespace s00546880

namespace s00546b70 {
#pragma optimize("y", off)
struct C_00546c20_s00546b70 { int FUN_00546c20(); };
struct C_00546f80_s00546b70 { int FUN_00546f80(); };
struct C_00548450_s00546b70 { void FUN_00548450(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00546b70 {
    int dead0[9];
    int v_l296;
    int v_l292[71];
    int v_l8;
};
#pragma pack(pop)
struct D_00546b70 { void FUN_00546b70(); };
// @ 0x00546b70
void D_00546b70::FUN_00546b70()
{
    Fr0_00546b70 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l296 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 280);
        fb.v_l8 = fb.v_l296;
        fb.v_l8 != 0 ? ((int)(((C_00546c20_s00546b70*)fb.v_l8)->FUN_00546c20())) : 0;
    } else {
        ((C_00548450_s00546b70*)(int)this)->FUN_00548450((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((C_00546c20_s00546b70*)(int)&fb.v_l292)->FUN_00546c20());
        ((C_00546f80_s00546b70*)(int)&fb.v_l292)->FUN_00546f80();
    }
    return;
}
#pragma optimize("y", on)
}  // namespace s00546b70

}  // namespace s00546160

// ---------------------------------------------------------------- slice s00546f80 (EASTL template instances + AtomEntry::~AtomEntry)
namespace s00546f80 {

typedef unsigned int size_type_s00546f80;
typedef int ptrdiff_t_s00546f80;
template<int N> inline void ScratchSlots() { unsigned int s[N]; }

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

extern wchar_t gEmptyString16[];
void* EASTL_Allocate(void* pAllocator, unsigned int n, unsigned int alignment, unsigned int offset);  // 0x0042dee0

inline size_type_s00546f80 CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type_s00546f80)(p - s);
}

namespace eastl {

class allocator_s00546f80 { public:
    allocator_s00546f80() {}
    void deallocate(void* p, size_type_s00546f80) { delete[] (char*)p; }
};
struct container_allocator_s00546f80 {
    unsigned int mData[2];
    void deallocate(void* p, size_type_s00546f80) { delete[] (char*)p; }
};
struct sp_vector_allocator_s00546f80 {
    unsigned int mData[2];
    void deallocate(void* p, size_type_s00546f80) {
        if (((unsigned int*)p)[-1])
            delete[] (char*)p;
    }
};

template <typename T> inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }

template <typename T, typename A = allocator_s00546f80>
struct basic_string_s00546f80 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    enum { npos = (size_type_s00546f80)-1 };
    basic_string_s00546f80(const A& allocator = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {
        mpBegin = (T*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    basic_string_s00546f80(const basic_string_s00546f80& x);
    ~basic_string_s00546f80() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type_s00546f80 n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    basic_string_s00546f80& operator=(const basic_string_s00546f80& x);

    size_type_s00546f80 find_first_not_of(const T* p, size_type_s00546f80 position, size_type_s00546f80 n) const;
    size_type_s00546f80 find_last_not_of(const T* p, size_type_s00546f80 position, size_type_s00546f80 n) const;
};
typedef basic_string_s00546f80<wchar_t> string16;
typedef basic_string_s00546f80<char> string8;

const wchar_t* CharTypeStringFindFirstNotOf(const wchar_t* p1Begin, const wchar_t* p1End,
                                             const wchar_t* p2Begin, const wchar_t* p2End);   // 0x005497e0
const wchar_t* CharTypeStringRFindFirstNotOf(const wchar_t* p1RBegin, const wchar_t* p1REnd,
                                              const wchar_t* p2Begin, const wchar_t* p2End);  // 0x00549840

// @ 0x00547900
template <>
size_type_s00546f80 basic_string_s00546f80<wchar_t, allocator_s00546f80>::find_first_not_of(const wchar_t* p, size_type_s00546f80 position, size_type_s00546f80 n) const {
    if (position <= (size_type_s00546f80)(mpEnd - mpBegin)) {
        const wchar_t* const pResult = CharTypeStringFindFirstNotOf(mpBegin + position, mpEnd, p, p + n);
        if (pResult != mpEnd)
            return (size_type_s00546f80)(pResult - mpBegin);
    }
    return npos;
}

// @ 0x00547970
template <>
size_type_s00546f80 basic_string_s00546f80<wchar_t, allocator_s00546f80>::find_last_not_of(const wchar_t* p, size_type_s00546f80 position, size_type_s00546f80 n) const {
    const size_type_s00546f80 nLength = (size_type_s00546f80)(mpEnd - mpBegin);
    if (nLength) {
        const wchar_t* const pEnd = mpBegin + min_alt(nLength - 1, position) + 1;
        const wchar_t* const pResult = CharTypeStringRFindFirstNotOf(pEnd, mpBegin, p, p + n);
        if (pResult != mpBegin)
            return (size_type_s00546f80)((pResult - 1) - mpBegin);
    }
    return npos;
}

template <typename T1, typename T2> struct pair {
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
};

template <typename T> struct less {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
template <typename Key, typename Value, typename Compare>
class map_value_compare { public:
    Compare c;
    bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
};

template <typename T, typename Allocator>
struct VectorBase_s00546f80 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    ~VectorBase_s00546f80() {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
    }
    T* DoAllocate(size_type_s00546f80 n) {
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), __alignof(T), 0) : 0;
    }
    void DoFree(T* p, size_type_s00546f80 n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    size_type_s00546f80 GetNewCapacity(size_type_s00546f80 currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
};

template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* result);

struct random_access_iterator_tag_s00546f80 {};
struct false_type_s00546f80 {};
template <typename T>
inline T* copy_backward_impl_s00546f80(T* first, T* last, T* resultEnd) {
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
template <typename T>
inline T* copy_backward_s00546f80(T* first, T* last, T* resultEnd) {
    const bool t38 = false, n12 = false, n21 = false;
    return copy_backward_impl_s00546f80(first, last, resultEnd);
}

template <typename T, typename Allocator = container_allocator_s00546f80>
class vector_s00546f80 : public VectorBase_s00546f80<T, Allocator> { public:
    typedef VectorBase_s00546f80<T, Allocator> base_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    using base_type::mAllocator;

    ~vector_s00546f80() { DoDestroyValues(mpBegin, mpEnd); }
    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    size_type_s00546f80 size() const { return (size_type_s00546f80)(mpEnd - mpBegin); }
    size_type_s00546f80 capacity() const { return (size_type_s00546f80)(mpCapacity - mpBegin); }
    void reserve(size_type_s00546f80 n) {
        if (n > (size_type_s00546f80)(mpCapacity - mpBegin)) {
            T* const pNewData = this->DoAllocate(n);
            eastl::uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
            ScratchSlots<8>();
            this->DoFree(mpBegin, (size_type_s00546f80)(mpCapacity - mpBegin));
            const ptrdiff_t_s00546f80 nPrevSize = mpEnd - mpBegin;
            mpBegin = pNewData;
            mpEnd = pNewData + nPrevSize;
            mpCapacity = mpBegin + n;
        }
    }
    void push_back() {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
    }
    T* insert(T* position, const T& value) {
        const ptrdiff_t_s00546f80 n = position - mpBegin;
        if ((mpEnd == mpCapacity) || (position != mpEnd))
            DoInsertValue(position, value);
        else
            ::new (mpEnd++) T(value);
        return mpBegin + n;
    }
    void DoInsertValue(T* position, const T& value);
};

template <typename Key, typename T, typename Compare>
class vector_map_s00546f80 : public vector_s00546f80<pair<Key, T> > { public:
    typedef vector_s00546f80<pair<Key, T> > base_type;
    typedef pair<Key, T> value_type;
    typedef value_type* iterator;
    typedef map_value_compare<Key, value_type, Compare> value_compare;
    using base_type::mpBegin;
    using base_type::mpEnd;
    value_compare mValueCompare;

    pair<iterator, bool> insert(const value_type& value);
    iterator insert(iterator position, const value_type& value);
};

template <typename ForwardIterator, typename T, typename Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare);

}  // namespace eastl

namespace EA {
struct Variant_s00546f80 {
    struct Generic { unsigned int mData[4]; };
    union {
        Generic mGeneric;
        int mInt32;
    };
    unsigned short mFlags;
    unsigned short mTypeId;
    enum { kFlagAllocated = 4 };
    Variant_s00546f80() : mFlags(0), mTypeId(0) {}
    Variant_s00546f80(const Variant_s00546f80& x);
    ~Variant_s00546f80() {
        if (mFlags & kFlagAllocated)
            Destruct(false);
    }
    Variant_s00546f80& operator=(const Variant_s00546f80& x);
    void Destruct(bool bReconstruct);
};

template <typename T> class RefCountTemplate { public:
    RefCountTemplate() : mRefCount(0) {}
    virtual ~RefCountTemplate() {}
    T mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release() {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};

template <typename T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
}  // namespace EA

namespace SP {
namespace Feed {

using eastl::string16;
using eastl::string8;

struct Person_s00546f80 : EA::RefCountTemplate<int> {
    string16 mName;
    unsigned __int64 mnID;
};

// @ 0x005476e0
// @ 0x005477a0
struct Link_s00546f80 {
    string16 mName;
    string16 mType;
    EA::Variant_s00546f80 mValue;
};

struct FeedDescription_s00546f80 {
    FeedDescription_s00546f80();
    string16 mAuthor;
    unsigned __int64 mnAuthorID;
    string16 mTitle;
    string16 mSubtitle;
    __int64 mUpdated;
    unsigned int mnSubCount;
    string8 mLinkURL;
    string8 mID;
    unsigned int mnIDHash;
    int mFeedType;
    unsigned int pad6C;
};

typedef eastl::pair<unsigned int, string8> IDString;

struct AtomEntry_s00546f80 {
    AtomEntry_s00546f80();
    ~AtomEntry_s00546f80();
    string8 mID;
    unsigned __int64 mnAssetID;
    string16 mTitle;
    __int64 mUpdated;
    __int64 mPublished;
    __int64 mTime38;
    __int64 mParentAuthorID;
    string16 mParentScreenName;
    __int64 mTime58;
    __int64 mOriginalAuthorID;
    string16 mOriginalScreenName;
    eastl::vector_s00546f80<Link_s00546f80, eastl::sp_vector_allocator_s00546f80> mLinkList;
    eastl::vector_s00546f80<IDString> mIDStrings;
    unsigned int padA0;
    EA::AutoRefCount<Person_s00546f80> mpAuthor;
    string8 mThumbLink;
    string8 mAssetLink;
    unsigned int padC8;
    unsigned int mnFlagsCC;
    string16 mSummary;
    eastl::vector_s00546f80<string16> mTags;
    unsigned int padF4;
    eastl::vector_s00546f80<unsigned int> mTagHashes;
    unsigned int pad10C;
    bool mbFlag110;
    unsigned int pad114;
};

}  // namespace Feed
}  // namespace SP

namespace eastl {
using SP::Feed::Link_s00546f80;
using SP::Feed::FeedDescription_s00546f80;
using SP::Feed::IDString;

// @ 0x005471e0
struct char16less {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};

typedef vector_map_s00546f80<const wchar_t*, unsigned int, char16less> NameIDMap;

template <typename Key, typename T, typename Compare>
pair<typename vector_map_s00546f80<Key, T, Compare>::iterator, bool>
vector_map_s00546f80<Key, T, Compare>::insert(const value_type& value) {
    const iterator itLB(lower_bound(this->begin(), this->end(), value.first, mValueCompare));
    if ((itLB != this->end()) && !mValueCompare(value, *itLB))
        return pair<iterator, bool>(itLB, false);
    return pair<iterator, bool>(base_type::insert(itLB, value), true);
}

template <typename Key, typename T, typename Compare>
typename vector_map_s00546f80<Key, T, Compare>::iterator
vector_map_s00546f80<Key, T, Compare>::insert(iterator position, const value_type& value) {
    iterator itLB;
    if ((position != this->end()) && mValueCompare(value, *position))
        itLB = lower_bound(this->begin(), position, value.first, mValueCompare);
    else
        itLB = lower_bound(position, this->end(), value.first, mValueCompare);
    if ((itLB == this->end()) || mValueCompare(value, *itLB))
        itLB = base_type::insert(itLB, value);
    ScratchSlots<2>();
    return itLB;
}

template <typename T, typename Allocator>
void vector_s00546f80<T, Allocator>::DoInsertValue(T* position, const T& value) {
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) T(*(mpEnd - 1));
        eastl::copy_backward_s00546f80(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_type_s00546f80 nPrevSize = (size_type_s00546f80)(mpEnd - mpBegin);
        const size_type_s00546f80 nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = eastl::uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) T(value);
        pNewEnd = eastl::uninitialized_copy_ptr(position, mpEnd, ++pNewEnd);
        ScratchSlots<27>();
        this->DoFree(mpBegin, (size_type_s00546f80)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct PtrPair16 { const wchar_t* first; unsigned __int64 second; };
typedef pair<const wchar_t*, unsigned int> NameID;

// @ 0x00547240
template void vector_s00546f80<PtrPair16>::reserve(size_type_s00546f80);
// @ 0x00547440
template void vector_s00546f80<NameID>::reserve(size_type_s00546f80);
// @ 0x00547320
template pair<NameIDMap::iterator, bool> NameIDMap::insert(const NameIDMap::value_type&);
struct MemFn12 { unsigned int mData[3]; };
typedef vector_map_s00546f80<const wchar_t*, MemFn12, char16less> NameFnMap;
// @ 0x00547520
template pair<NameFnMap::iterator, bool> NameFnMap::insert(const NameFnMap::value_type&);
// @ 0x00547a10
template void vector_s00546f80<Link_s00546f80, sp_vector_allocator_s00546f80>::DoInsertValue(Link_s00546f80*, const Link_s00546f80&);
// @ 0x00547cf0
template void vector_s00546f80<IDString>::DoDestroyValues(IDString*, IDString*);
// @ 0x00547d30
template VectorBase_s00546f80<IDString, container_allocator_s00546f80>::~VectorBase_s00546f80();
// @ 0x00547d80
template vector_map_s00546f80<unsigned int, string8, less<unsigned int> >::iterator
vector_map_s00546f80<unsigned int, string8, less<unsigned int> >::insert(iterator, const value_type&);
// @ 0x00547e50
template void vector_s00546f80<string16>::DoDestroyValues(string16*, string16*);
// @ 0x005477e0
template struct pair<unsigned int, string8>;

}  // namespace eastl

// Force emission of implicit special members that the retail build emitted out of line.
void ForceFeedSpecialMembers_s00546f80(SP::Feed::Link_s00546f80* pLink, SP::Feed::FeedDescription_s00546f80* pFeed,
                                       eastl::vector_s00546f80<SP::Feed::Link_s00546f80, eastl::sp_vector_allocator_s00546f80>* pVec) {
    ::new (pLink) SP::Feed::Link_s00546f80();
    pLink->~Link_s00546f80();
    pFeed->~FeedDescription_s00546f80();
    pVec->~vector_s00546f80();
}

// ---------------------------------------------------------------- lifted 0x00546f80 (byte-exact)
namespace s00546f80_lift {
#pragma optimize("y", off)
struct C_004237d0_s00546f80 { void FUN_004237d0(); };
struct C_00453540_s00546f80 { void FUN_00453540(); };
struct C_005471e0_s00546f80 { void FUN_005471e0(); };
struct C_00547cf0_s00546f80 { void FUN_00547cf0(unsigned int, unsigned int); };
struct C_00547d30_s00546f80 { void FUN_00547d30(); };
struct C_00547e50_s00546f80 { void FUN_00547e50(unsigned int, unsigned int); };
struct C_00548180_s00546f80 { void FUN_00548180(); };
struct C_00548400_s00546f80 { void FUN_00548400(); };
extern "C" int __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

struct D_00546f80 { void FUN_00546f80(); };
// @ 0x00546f80 (lifted body, chosen for byte-exactness)
void D_00546f80::FUN_00546f80()
{
    int v_l24;
    int dead_0_15[3];
    int v_l8;
    int v_l28;
    int v_l100_d;
    int v_l96_30;
    int dead_2_d[3];
    int v_l80_d;
    int v_l76;
    int v_l72_c;
    int v_l68_y;
    int v_l64_n;
    int v_l60;
    int v_l56_92;
    int v_l52_h;
    int dead_1_d[3];
    int v_l36_i;
    int v_l32;
    int v_l152_13;
    int v_l148_20;
    int dead_3[11];
    int v_l156;
    v_l24 = (int)this + 164;
    if ((int)*(int*)(char*)v_l24 != 0) {
        v_l8 = (int)(int)*(int*)(char*)v_l24;
        if (il2c_k(0) != 0) {
            ((il2c_pi_4_int_8919c3cc*)(il2c_k((char*)0)))->f();
        }
        *(int*)(char*)v_l24 = 0;
        if (v_l8 != 0) {
            ((C_00453540_s00546f80*)v_l8)->FUN_00453540();
        }
    }
    v_l32 = (int)this + 248;
    v_l28 = (int)(int)*(int*)(char*)v_l32;
    for (; (unsigned int)v_l28 < (unsigned int)*(int*)((char*)v_l32 + 4); v_l28 = v_l28 + 4) {
    }
    ((C_00548400_s00546f80*)v_l32)->FUN_00548400();
    v_l36_i = (int)this + 224;
    ((C_00547e50_s00546f80*)v_l36_i)->FUN_00547e50((unsigned int)(int)*(int*)(char*)v_l36_i, (unsigned int)(int)*(int*)((char*)v_l36_i + 4));
    ((C_00548180_s00546f80*)v_l36_i)->FUN_00548180();
    ((C_004237d0_s00546f80*)((int)this + 208))->FUN_004237d0();
    v_l64_n = (int)this + 184;
    if ((int)((int)*(int*)((char*)v_l64_n + 8) - (int)*(int*)(char*)v_l64_n) > 1) {
        v_l60 = (int)(int)((int)*(int*)((char*)v_l64_n + 8) - (int)*(int*)(char*)v_l64_n);
        v_l56_92 = (int)(int)*(int*)(char*)v_l64_n;
        if (v_l56_92 != 0) {
            v_l52_h = v_l56_92;
            FUN_00f47380((unsigned int)v_l52_h);
        }
    }
    v_l80_d = (int)this + 168;
    if ((int)((int)*(int*)((char*)v_l80_d + 8) - (int)*(int*)(char*)v_l80_d) > 1) {
        v_l76 = (int)(int)((int)*(int*)((char*)v_l80_d + 8) - (int)*(int*)(char*)v_l80_d);
        v_l72_c = (int)(int)*(int*)(char*)v_l80_d;
        if (v_l72_c != 0) {
            v_l68_y = v_l72_c;
            FUN_00f47380((unsigned int)v_l68_y);
        }
    }
    v_l96_30 = (int)this + 164;
    if ((int)*(int*)(char*)v_l96_30 != 0) {
        ((C_00453540_s00546f80*)(int)*(int*)(char*)v_l96_30)->FUN_00453540();
    }
    v_l100_d = (int)this + 140;
    ((C_00547cf0_s00546f80*)v_l100_d)->FUN_00547cf0((unsigned int)(int)*(int*)(char*)v_l100_d, (unsigned int)(int)*(int*)((char*)v_l100_d + 4));
    ((C_00547d30_s00546f80*)v_l100_d)->FUN_00547d30();
    ((C_005471e0_s00546f80*)((int)this + 120))->FUN_005471e0();
    ((C_004237d0_s00546f80*)((int)this + 104))->FUN_004237d0();
    ((C_004237d0_s00546f80*)((int)this + 72))->FUN_004237d0();
    ((C_004237d0_s00546f80*)((int)this + 24))->FUN_004237d0();
    if ((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) > 1) {
        v_l156 = (int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this);
        v_l152_13 = (int)(int)*(int*)(char*)(int)this;
        if (v_l152_13 != 0) {
            v_l148_20 = v_l152_13;
            FUN_00f47380((unsigned int)v_l148_20);
        }
    }
    return;
}
#pragma optimize("y", on)
}  // namespace s00546f80_lift

}  // namespace s00546f80

// ---------------------------------------------------------------- slice s00547e90 (EASTL vector/vector_map helpers for SP::Feed)
namespace s00547e90 {

typedef unsigned int size_t_s00547e90;

void  operator_delete__(void*); // 0x00f47380
void* FUN_0042dee0(void* alloc, int size, int align, int flags); // @ 0x42dee0
struct WStrElem_s00547e90 { void AllocateSelf(int first, int last); }; // 0x00423820
void* DoInsertBool(void* vec, void* pos, int n);   // @ 0x11e0744
void  WStringAssign(void* self, const wchar_t* s); // 0x00549e40
void  WStringAppend(void* self, const wchar_t* a, const wchar_t* b);

static int Cmp16(const unsigned short* a, const unsigned short* b)
{
    for (;;) {
        if (*b != *a) return *b < *a ? -1 : 1;
        if (*b == 0) return 0;
        a++; b++;
    }
}

#pragma intrinsic(wcscmp)
namespace er_548740 {
struct Entry16 { const wchar_t* first; int rest[3]; };
struct WLess {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};
struct ValueCompare {
    WLess mCompare;
    bool operator()(const wchar_t* const& a, const Entry16& b) const { return mCompare(a, b.first); }
};
struct PairIt {
    Entry16* first;
    Entry16* second;
    PairIt(Entry16* const& x, Entry16* const& y) : first(x), second(y) {}
};
Entry16* LowerBound(Entry16* first, Entry16* last, const wchar_t* const& value, WLess compare); // 0x00549f80
}

struct Obj43 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    char  mPad[0x1f4];

    void  FUN_00547e90(int* pos, int* value);
    void  FUN_00548180();
    void  FUN_005481d0(int* pos, int* value);
    void  FUN_00548400();
    void  FUN_00548450(int pos, int value);
    void* FUN_00548690(int* param_2, int* param_3);
    er_548740::PairIt FUN_00548740(const wchar_t* const& k);
    er_548740::Entry16* begin_548740() { return (er_548740::Entry16*)mpBegin; }
    er_548740::Entry16* end_548740() { return (er_548740::Entry16*)mpEnd; }
    er_548740::WLess& comp_548740() { return *(er_548740::WLess*)(mPad + 8); }
    er_548740::ValueCompare& vcomp_548740() { return *(er_548740::ValueCompare*)(mPad + 8); }
    int   FUN_00548860(int param_2, int* param_3);
    void* FUN_00548910(int* param_2, int* param_3);
    int   FUN_00548a30(int param_2, int param_3);
    void  FUN_00548b10(int param_2, int param_3);
};

struct WStr_547e90 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    WStr_547e90(const WStr_547e90& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    WStr_547e90& operator=(const WStr_547e90& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd);
    WStr_547e90& assign(const wchar_t* pBegin, const wchar_t* pEnd);
};
WStr_547e90* CopyWStrs_549e40(WStr_547e90* first, WStr_547e90* last, WStr_547e90* dest);   // 0x00549e40
namespace wv_547e90 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl_s00547e90 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00547e90::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
}  // namespace wv_547e90
struct WStrVec_547e90 {
    WStr_547e90* mpBegin;
    WStr_547e90* mpEnd;
    WStr_547e90* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(WStr_547e90* position, const WStr_547e90& value);
    void DoFree(WStr_547e90* p, unsigned int n)
    {
        if (p)
            wv_547e90::FreeBlock(p, n * sizeof(WStr_547e90));
    }
};

// @ 0x00547e90
void WStrVec_547e90::DoInsertValue(WStr_547e90* position, const WStr_547e90& value)
{
    if (mpEnd != mpCapacity) {
        const WStr_547e90* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) WStr_547e90(*(mpEnd - 1));
        wv_547e90::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        WStr_547e90* const pNewData = nNewSize ? (WStr_547e90*)FUN_0042dee0(&mAllocator, nNewSize * sizeof(WStr_547e90), 4, 0) : 0;
        WStr_547e90* pNewEnd = CopyWStrs_549e40(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) WStr_547e90(value);
        ++pNewEnd;
        pNewEnd = CopyWStrs_549e40(position, mpEnd, pNewEnd);
        wv_547e90::ScratchSlots<20>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00548180
void Obj43::FUN_00548180()
{
    if (mpBegin != 0) {
        unsigned int capacityBytes = static_cast<unsigned int>(static_cast<int>(mpCapacity - mpBegin) >> 4) << 4;
        void* allocation = mpBegin;
        void* begin = allocation;
        (void)capacityBytes;
        operator_delete__(begin);
    }
}

namespace iv_5481d0 {
__declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, unsigned int n);
template <typename T>
inline void CopyBackwardTrivial(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    ImportedMemmove(dest - (last - first), first, (unsigned int)((char*)last - (char*)first));
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBuffer(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
}  // namespace iv_5481d0
struct IntVec_5481d0 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(int* position, const int& value);
    void DoFree(int* p, unsigned int n)
    {
        if (p)
            iv_5481d0::FreeBuffer(p, n * sizeof(int));
    }
};

// @ 0x005481d0
void IntVec_5481d0::DoInsertValue(int* position, const int& value)
{
    if (mpEnd != mpCapacity) {
        const int* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) int(*(mpEnd - 1));
        iv_5481d0::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        int* const pNewData = nNewSize ? (int*)FUN_0042dee0(&mAllocator, nNewSize * sizeof(int), 4, 0) : 0;
        int* pNewEnd = iv_5481d0::UninitCopyTrivial(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) int(value);
        ++pNewEnd;
        pNewEnd = iv_5481d0::UninitCopyTrivial(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct Entry118_548450 {
    char mData[0x118];
    Entry118_548450(const Entry118_548450& x);
    Entry118_548450& operator=(const Entry118_548450& x);
};
Entry118_548450* CopyEntries_549ec0(Entry118_548450* first, Entry118_548450* last, Entry118_548450* dest);
namespace ev_548450 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl_ev {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_ev::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
}  // namespace ev_548450
struct EntryVec_548450 {
    Entry118_548450* mpBegin;
    Entry118_548450* mpEnd;
    Entry118_548450* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(Entry118_548450* position, const Entry118_548450& value);
    void DoFree(Entry118_548450* p, unsigned int n)
    {
        if (p && ((unsigned int*)p)[-1])
            ev_548450::FreeBlock(p, n * sizeof(Entry118_548450));
    }
};

// @ 0x00548450
void EntryVec_548450::DoInsertValue(Entry118_548450* position, const Entry118_548450& value)
{
    if (mpEnd != mpCapacity) {
        const Entry118_548450* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Entry118_548450(*(mpEnd - 1));
        ev_548450::ScratchSlots<2>();
        ev_548450::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Entry118_548450* const pNewData = nNewSize ? (Entry118_548450*)FUN_0042dee0(&mAllocator, nNewSize * sizeof(Entry118_548450), 8, 0) : 0;
        Entry118_548450* pNewEnd = CopyEntries_549ec0(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Entry118_548450(value);
        ++pNewEnd;
        pNewEnd = CopyEntries_549ec0(position, mpEnd, pNewEnd);
        ev_548450::ScratchSlots<12>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00548740
er_548740::PairIt Obj43::FUN_00548740(const wchar_t* const& k)
{
    using namespace er_548740;
    Entry16* const itLower(LowerBound(begin_548740(), end_548740(), k, comp_548740()));
    if ((itLower == end_548740()) || vcomp_548740()(k, *itLower))
        return PairIt(itLower, itLower);
    Entry16* itUpper(itLower);
    return PairIt(itLower, ++itUpper);
}

}  // namespace s00547e90

// ---------------------------------------------------------------- lifted 0x00548860 (byte-exact)
namespace s00548860 {
#pragma optimize("y", off)
struct C_0054a070_s00548860 { void FUN_0054a070(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00548860 {
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S4 { int m0; int m1; int m2; int m3; };

struct D_00548860 { int FUN_00548860(int a4, int a8); };
// @ 0x00548860
int D_00548860::FUN_00548860(int a4, int a8)
{
    Fr0_00548860 fb;
    fb.v_l8 = (int)(int)((int)(a4 - (int)*(int*)(char*)(int)this) >> 4);
    if (a4 != (int)*(int*)((char*)(int)this + 4) || (int)*(int*)((char*)(int)this + 4) == (int)*(int*)((char*)(int)this + 8)) {
        ((C_0054a070_s00548860*)(int)this)->FUN_0054a070((unsigned int)a4, (unsigned int)a8);
    } else {
        fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 16);
        fb.v_l12 = fb.v_l16;
        fb.v_l12 != 0 ? (*(S4*)fb.v_l12 = *(S4*)a8, (int)(fb.v_l12)) : 0;
    }
    return (int)(int)((fb.v_l8 << 4) + (int)*(int*)(char*)(int)this);
}
#pragma optimize("y", on)
}  // namespace s00548860

// ---------------------------------------------------------------- slice s00548d90 (nonmatching: two-wstring + variant copy ctor)
namespace s00548d90 {
struct WStrE { void AllocateSelf(int first, int last); };   // 0x00423820
extern void VariantAssign(void* dst, void* src);

struct Obj44 {
    char mPad[0x200];
    int* FUN_00548d90(int* param_2);
};

// @ 0x00548d90
int* Obj44::FUN_00548d90(int* param_2)
{
    int* p = (int*)this;
    p[0] = 0; p[1] = 0; p[2] = 0;
    ((WStrE*)(p))->AllocateSelf(param_2[0], param_2[1]);
    p[4] = 0; p[5] = 0; p[6] = 0;
    ((WStrE*)(p + 4))->AllocateSelf(param_2[4], param_2[5]);
    *(unsigned short*)(p + 0xc) = 0;
    *(unsigned short*)((char*)p + 0x32) = 0;
    VariantAssign(p + 8, param_2 + 8);
    return p;
}
}  // namespace s00548d90

// ---------------------------------------------------------------- lifted 0x00548e70 (byte-exact)
namespace s00548e70 {
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00542b80 { void FUN_00542b80(unsigned int); };
#pragma pack(push, 1)
struct Fr0_00548e70 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00548e70 { int FUN_00548e70(int a4); };
// @ 0x00548e70
int D_00548e70::FUN_00548e70(int a4)
{
    Fr0_00548e70 fb;
    if (a4 != (int)this) {
        ((C_00423650*)(int)this)->FUN_00423650((unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
    }
    fb.v_l12 = a4 + 16;
    fb.v_l8 = (int)this + 16;
    if (fb.v_l12 != fb.v_l8) {
        ((C_00423650*)fb.v_l8)->FUN_00423650((unsigned int)(int)*(int*)(char*)fb.v_l12, (unsigned int)(int)*(int*)((char*)fb.v_l12 + 4));
    }
    ((C_00542b80*)((int)this + 32))->FUN_00542b80((unsigned int)(a4 + 32));
    return (int)this;
}
}  // namespace s00548e70

// ---------------------------------------------------------------- lifted 0x00549940 (byte-exact)
namespace s00549940 {
struct C_005477a0 { void FUN_005477a0(); };
struct C_00548e70 { void FUN_00548e70(unsigned int); };
extern "C" void __cdecl FUN_0054a4d0(...);
struct C_0054a570 { int FUN_0054a570(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }

struct D_00549940 { int FUN_00549940(int a4); };
// @ 0x00549940
int D_00549940::FUN_00549940(int a4)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int dead_0_15[13];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l88_12;
    int v_l84;
    unsigned char v_l89;
    char dead_1_c;
    unsigned char v_l91_h;
    unsigned char v_l90;
    int v_l116_d;
    int v_l112_79;
    int v_l108_d;
    int v_l104;
    int dead_2[2];
    int v_l120;
    int v_l236;
    int v_l232_11;
    int dead_6_10[7];
    int v_l200;
    int v_l196_62;
    int v_l192_29;
    int v_l188;
    int v_l184_21;
    int dead_5_16[2];
    char dead_4_35;
    unsigned char v_l171_c;
    unsigned char v_l170_14;
    unsigned char v_l169_c;
    int dead_3[12];
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 52);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 52)) {
            v_l12_40 = (int)((C_0054a570*)(int)this)->FUN_0054a570((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l76_q = (int)(int)*(int*)((char*)(int)this + 4);
            v_l72_k = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l72_k < (unsigned int)v_l76_q; v_l72_k = v_l72_k + 52) {
                ((C_005477a0*)v_l72_k)->FUN_005477a0();
                il2c_d_FUN_00f47380(v_l72_k, 0);
            }
            v_l88_12 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 52);
            v_l84 = (int)(int)*(int*)(char*)(int)this;
            if (v_l84 != 0) {
                if ((int)*(int*)((char*)v_l84 - 4) != 0) {
                    v_l80_c = v_l84;
                    FUN_00f47380((unsigned int)v_l80_c);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 52 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 52)) {
                v_l120 = (int)(int)*(int*)(char*)(int)this;
                v_l116_d = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 52) * 52) + (int)*(int*)(char*)a4);
                v_l112_79 = (int)(int)*(int*)(char*)a4;
                v_l90 = (unsigned char)0;
                v_l89 = (unsigned char)0;
                v_l91_h = (unsigned char)0;
                v_l108_d = v_l120;
                v_l104 = v_l112_79;
                for (; v_l104 != v_l116_d; v_l108_d = v_l108_d + 52, v_l104 = v_l104 + 52) {
                    ((C_00548e70*)v_l108_d)->FUN_00548e70((unsigned int)v_l104);
                }
                FUN_0054a4d0((unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 52) * 52) + (int)*(int*)(char*)a4), (unsigned int)(int)*(int*)((char*)a4 + 4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l200 = (int)(int)*(int*)(char*)(int)this;
                v_l196_62 = (int)(int)*(int*)((char*)a4 + 4);
                v_l192_29 = (int)(int)*(int*)(char*)a4;
                v_l170_14 = (unsigned char)0;
                v_l169_c = (unsigned char)0;
                v_l171_c = (unsigned char)0;
                v_l188 = v_l200;
                v_l184_21 = v_l192_29;
                for (; v_l184_21 != v_l196_62; v_l188 = v_l188 + 52, v_l184_21 = v_l184_21 + 52) {
                    ((C_00548e70*)v_l188)->FUN_00548e70((unsigned int)v_l184_21);
                }
                v_l16_i = v_l188;
                v_l236 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l232_11 = v_l16_i;
                for (; (unsigned int)v_l232_11 < (unsigned int)v_l236; v_l232_11 = v_l232_11 + 52) {
                    ((C_005477a0*)v_l232_11)->FUN_005477a0();
                    il2c_d_FUN_00f47380(v_l232_11, 0);
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 52 + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}
}  // namespace s00549940

// ---------------------------------------------------------------- slice s00548d90 (byte-exact 0x00549d20)
namespace s00549d20 {
struct Elem14 { int sub_54a470(int b); };   // 0x0054a470 (thiscall on the element)
struct Obj44 {
    char mPad[0x200];
    void sub_54a920(int a, int b);          // 0x0054a920 (thiscall on the vector)
    int FUN_00549d20(int param_2, int param_3);
};

// @ 0x00549d20
int Obj44::FUN_00549d20(int param_2, int param_3)
{
    int n = (param_2 - ((int*)this)[0]) / 0x14;
    if (param_2 != ((int*)this)[1] || ((int*)this)[1] == ((int*)this)[2]) {
        sub_54a920(param_2, param_3);
    } else {
        struct Insertion
        {
            unsigned unused[2];
            Elem14* end;
            Elem14* storage;
        } insertion;
        insertion.end = (Elem14*)((int*)this)[1];
        ((int*)this)[1] = ((int*)this)[1] + 0x14;
        insertion.storage = insertion.end;
        (void)(insertion.storage != 0 ? insertion.storage->sub_54a470(param_3) : 0);
    }
    return n * 0x14 + ((int*)this)[0];
}
}  // namespace s00549d20

// ---------------------------------------------------------------- lifted 0x0054a470 (byte-exact)
namespace s0054a470 {
struct C_0047d390 { void FUN_0047d390(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0054a470 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_0054a470 { int FUN_0054a470(int a4); };
// @ 0x0054a470
int D_0054a470::FUN_0054a470(int a4)
{
    Fr0_0054a470 fb;
    *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(int*)(char*)fb.v_l8 = 0;
    *(int*)((char*)fb.v_l8 + 4) = 0;
    *(int*)((char*)fb.v_l8 + 8) = 0;
    ((C_0047d390*)fb.v_l8)->FUN_0047d390((unsigned int)(int)*(int*)(char*)fb.v_l12, (unsigned int)(int)*(int*)((char*)fb.v_l12 + 4));
    return (int)this;
}
}  // namespace s0054a470

// ---------------------------------------------------------------- lifted 0x0054a670 (byte-exact)
namespace s0054a670 {
struct C_005477e0 { void FUN_005477e0(); };
extern "C" void __cdecl FUN_0054b250(...);
struct C_0054b2f0 { int FUN_0054b2f0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0054b5b0(...);
extern "C" int __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }

struct D_0054a670 { int FUN_0054a670(int a4); };
// @ 0x0054a670
int D_0054a670::FUN_0054a670(int a4)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int dead_0_15[13];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l88_12;
    int v_l84;
    unsigned char v_l89;
    char dead_1_c;
    unsigned char v_l90;
    char dead_2;
    int v_l224_19;
    int v_l220_32;
    int dead_8_28[4];
    int v_l200;
    int v_l196_62;
    int v_l192_29;
    int dead_7_19[4];
    char dead_6_10;
    char dead_5_16;
    unsigned char v_l170_14;
    unsigned char v_l169_c;
    int dead_4_35[12];
    int v_l120_13;
    int v_l116_24;
    int v_l112;
    int dead_3[4];
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 20);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20)) {
            v_l12_40 = (int)((C_0054b2f0*)(int)this)->FUN_0054b2f0((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l76_q = (int)(int)*(int*)((char*)(int)this + 4);
            v_l72_k = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l72_k < (unsigned int)v_l76_q; v_l72_k = v_l72_k + 20) {
                ((C_005477e0*)v_l72_k)->FUN_005477e0();
                il2c_d_FUN_00f47380(v_l72_k, 0);
            }
            v_l88_12 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20);
            v_l84 = (int)(int)*(int*)(char*)(int)this;
            if (v_l84 != 0) {
                v_l80_c = v_l84;
                FUN_00f47380((unsigned int)v_l80_c);
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 20 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20)) {
                v_l120_13 = (int)(int)*(int*)(char*)(int)this;
                v_l116_24 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20) * 20) + (int)*(int*)(char*)a4);
                v_l112 = (int)(int)*(int*)(char*)a4;
                v_l90 = (unsigned char)0;
                v_l89 = (unsigned char)0;
                FUN_0054b5b0((unsigned int)v_l112, (unsigned int)v_l116_24, (unsigned int)v_l120_13);
                FUN_0054b250((unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20) * 20) + (int)*(int*)(char*)a4), (unsigned int)(int)*(int*)((char*)a4 + 4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l200 = (int)(int)*(int*)(char*)(int)this;
                v_l196_62 = (int)(int)*(int*)((char*)a4 + 4);
                v_l192_29 = (int)(int)*(int*)(char*)a4;
                v_l170_14 = (unsigned char)0;
                v_l169_c = (unsigned char)0;
                v_l16_i = (int)(int)FUN_0054b5b0((unsigned int)v_l192_29, (unsigned int)v_l196_62, (unsigned int)v_l200);
                v_l224_19 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l220_32 = v_l16_i;
                for (; (unsigned int)v_l220_32 < (unsigned int)v_l224_19; v_l220_32 = v_l220_32 + 20) {
                    ((C_005477e0*)v_l220_32)->FUN_005477e0();
                    il2c_d_FUN_00f47380(v_l220_32, 0);
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 20 + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}
}  // namespace s0054a670

// ---------------------------------------------------------------- slice s00549e40 (byte-exact 0x0054a920)
namespace s0054a920 {
struct StrA_54a920 {                               // eastl::basic_string<char> (0x10)
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAlloc;
    StrA_54a920& operator=(const StrA_54a920& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    StrA_54a920& assign(const char* pBegin, const char* pEnd);   // 0x00454cb0
};
struct Pair20_54a920 {
    uint32_t first;
    StrA_54a920 second;
    Pair20_54a920(const Pair20_54a920& x);                        // 0x0054a470
};
Pair20_54a920* CopyPairs_54b350(Pair20_54a920* first, Pair20_54a920* last, Pair20_54a920* dest);          // 0x0054b350
Pair20_54a920* CopyPairsBackward_54b630(Pair20_54a920* first, Pair20_54a920* last, Pair20_54a920* dest);  // 0x0054b630
void EADealloc(void* p);                                                                                  // 0xf47380
namespace pv_54a920 {
template <int N> inline void ScratchSlots() { int s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    ScratchSlots<4>();
    CopyPairsBackward_54b630(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    EADealloc(pBlock);
}
}  // namespace pv_54a920
struct PairVec_54a920 {
    Pair20_54a920* mpBegin;
    Pair20_54a920* mpEnd;
    Pair20_54a920* mpCapacity;
    int mAlloc[2];
    void DoInsertValue(Pair20_54a920* position, const Pair20_54a920& value);
    void DoFree(Pair20_54a920* p, unsigned int n)
    {
        if (p)
            pv_54a920::FreeBlock(p, n * sizeof(Pair20_54a920));
    }
};

// @ 0x0054a920
void PairVec_54a920::DoInsertValue(Pair20_54a920* position, const Pair20_54a920& value)
{
    if (mpEnd != mpCapacity) {
        const Pair20_54a920* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Pair20_54a920(*(mpEnd - 1));
        pv_54a920::ScratchSlots<2>();
        pv_54a920::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Pair20_54a920* const pNewData = nNewSize ? (Pair20_54a920*)FUN_0042dee0(&mAlloc, nNewSize * sizeof(Pair20_54a920), 4, 0) : 0;
        Pair20_54a920* pNewEnd = CopyPairs_54b350(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Pair20_54a920(value);
        ++pNewEnd;
        pNewEnd = CopyPairs_54b350(position, mpEnd, pNewEnd);
        pv_54a920::ScratchSlots<28>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace s0054a920

// ---------------------------------------------------------------- slice s00549e40 (moved from slice, no status)
namespace s0054aba0 {
void* EAAlloc(void* alloc, int size, int align, int flags);          // 0x42dee0
void* Sub_54b510(void** out, ...); // 0x54b510
struct WStr {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mAlloc;
};
struct V {
    char*  mpBegin;
    char*  mpEnd;
    char*  mpCapacity;
    int    mAlloc;
    void* FUN_0054aba0(char* other);
};

// @ 0x0054aba0
void* V::FUN_0054aba0(char* otherp)
{
    V* other = (V*)otherp;
    int n = (int)(other->mpEnd - other->mpBegin) >> 4;
    WStr* buf = (n == 0) ? 0 : (WStr*)EAAlloc(&mAlloc, n << 4, 4, 0);
    mpBegin = (char*)buf;
    mpEnd = (char*)buf;
    mpCapacity = (char*)buf + n * 0x10;
    void* out;
    unsigned char tag;
    Sub_54b510(&out, other->mpBegin, other->mpEnd, buf, tag);
    mpEnd = (char*)out;
    return this;
}
}  // namespace s0054aba0

// ---------------------------------------------------------------- lifted 0x0054ac70 (byte-exact)
namespace s0054ac70 {
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_004237d0 { void FUN_004237d0(); };
struct C_0054b480 { int FUN_0054b480(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0054b510(...);
extern "C" int __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }

struct D_0054ac70 { int FUN_0054ac70(int a4); };
// @ 0x0054ac70
int D_0054ac70::FUN_0054ac70(int a4)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int dead_0_15[12];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l85_c;
    int v_l84;
    int v_l96;
    int v_l92_n;
    unsigned char v_l87_d;
    unsigned char v_l86;
    int v_l104_d;
    int v_l100;
    int v_l108;
    int v_l200;
    int v_l196_62;
    int dead_3[3];
    int v_l180_17;
    int v_l176_20;
    int v_l172_16;
    int v_l168_10;
    int v_l164_b;
    unsigned char v_l159_10;
    unsigned char v_l158;
    unsigned char v_l157_a;
    int v_l156_37;
    int v_l152_13;
    int v_l148_20;
    int dead_2_17[4];
    int v_l128_24;
    int v_l124_19;
    int v_l120_13;
    unsigned char v_l114_11;
    char dead_1;
    int v_l112;
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 4);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4)) {
            v_l12_40 = (int)((C_0054b480*)(int)this)->FUN_0054b480((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l72_k = (int)(int)*(int*)((char*)(int)this + 4);
            v_l68_t = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l68_t < (unsigned int)v_l72_k; v_l68_t = v_l68_t + 16) {
                ((C_004237d0*)v_l68_t)->FUN_004237d0();
                il2c_d_FUN_00f47380(v_l68_t, 0);
            }
            v_l84 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
            v_l80_c = (int)(int)*(int*)(char*)(int)this;
            if (v_l80_c != 0) {
                v_l76_q = v_l80_c;
                FUN_00f47380((unsigned int)v_l76_q);
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)((v_l8 << 4) + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4)) {
                v_l108 = (int)(int)*(int*)(char*)(int)this;
                v_l104_d = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4) << 4) + (int)*(int*)(char*)a4);
                v_l100 = (int)(int)*(int*)(char*)a4;
                v_l86 = (unsigned char)0;
                v_l85_c = (unsigned char)0;
                v_l87_d = (unsigned char)0;
                v_l96 = v_l108;
                v_l92_n = v_l100;
                for (; v_l92_n != v_l104_d; v_l96 = v_l96 + 16, v_l92_n = v_l92_n + 16) {
                    if (v_l92_n != v_l96) {
                        ((C_00423650*)v_l96)->FUN_00423650((unsigned int)(int)*(int*)(char*)v_l92_n, (unsigned int)(int)*(int*)((char*)v_l92_n + 4));
                    }
                }
                v_l156_37 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l152_13 = (int)(int)*(int*)((char*)a4 + 4);
                v_l148_20 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4) << 4) + (int)*(int*)(char*)a4);
                v_l120_13 = v_l156_37;
                v_l124_19 = v_l152_13;
                v_l128_24 = v_l148_20;
                FUN_0054b510((unsigned int)(int)&v_l112, (unsigned int)v_l128_24, (unsigned int)v_l124_19, (unsigned int)v_l120_13, (unsigned int)(int)v_l114_11);
            } else {
                v_l180_17 = (int)(int)*(int*)(char*)(int)this;
                v_l176_20 = (int)(int)*(int*)((char*)a4 + 4);
                v_l172_16 = (int)(int)*(int*)(char*)a4;
                v_l158 = (unsigned char)0;
                v_l157_a = (unsigned char)0;
                v_l159_10 = (unsigned char)0;
                v_l168_10 = v_l180_17;
                v_l164_b = v_l172_16;
                for (; v_l164_b != v_l176_20; v_l168_10 = v_l168_10 + 16, v_l164_b = v_l164_b + 16) {
                    if (v_l164_b != v_l168_10) {
                        ((C_00423650*)v_l168_10)->FUN_00423650((unsigned int)(int)*(int*)(char*)v_l164_b, (unsigned int)(int)*(int*)((char*)v_l164_b + 4));
                    }
                }
                v_l16_i = v_l168_10;
                v_l200 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l196_62 = v_l16_i;
                for (; (unsigned int)v_l196_62 < (unsigned int)v_l200; v_l196_62 = v_l196_62 + 16) {
                    ((C_004237d0*)v_l196_62)->FUN_004237d0();
                    il2c_d_FUN_00f47380(v_l196_62, 0);
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 << 4) + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}
}  // namespace s0054ac70

// ---------------------------------------------------------------- slice s0054afe0 (byte-exact 0x0054afe0)
namespace s0054afe0 {
void* EAAlloc(void* alloc, int size, int align, int flags);   // 0x42dee0
void  Sub_511f70(void* first, void* last, void* result);     // 0x511f70
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
void operator_delete(void* p);

struct VU32 {
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
    int       alloc;
    void* operator=(VU32* other);
    void* AllocCopy(int n, void* first, void* last);         // 0x0042e5b0
};

namespace vu_54afe0 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
inline void copy(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (unsigned int)((const char*)last - (const char*)first));
}
inline uint32_t* copy_ret(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    return (uint32_t*)memcpy(result, first, (unsigned int)((const char*)last - (const char*)first)) + (last - first);
}
inline void destruct(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first) {
    }
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete(pBlock);
}
inline void DoFree(uint32_t* p, unsigned int n)
{
    if (p)
        FreeBlock(p, n * sizeof(uint32_t));
}
}  // namespace vu_54afe0

// @ 0x0054afe0
void* VU32::operator=(VU32* other)
{
    if (other != this) {
        const unsigned int n = (unsigned int)(other->end - other->begin);
        if (n > (unsigned int)(cap - begin)) {
            uint32_t* const pNewData = (uint32_t*)AllocCopy((int)n, other->begin, other->end);
            vu_54afe0::ScratchSlots<13>();
            vu_54afe0::destruct(begin, end);
            vu_54afe0::DoFree(begin, (unsigned int)(cap - begin));
            begin = pNewData;
            cap = begin + n;
        } else if (n > (unsigned int)(end - begin)) {
            vu_54afe0::copy(other->begin, other->begin + (end - begin), begin);
            Sub_511f70(other->begin + (end - begin), other->end, end);
            vu_54afe0::ScratchSlots<17>();
        } else {
            uint32_t* const pNewEnd = vu_54afe0::copy_ret(other->begin, other->end, begin);
            vu_54afe0::destruct(pNewEnd, end);
        }
        end = begin + n;
    }
    return this;
}
}  // namespace s0054afe0

// ---------------------------------------------------------------- lifted 0x0054b480 (byte-exact)
namespace s0054b480 {
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0054b510(...);
#pragma pack(push, 1)
struct Fr0_0054b480 {
    int v_l56;
    int v_l52;
    int v_l48;
    int dead0[4];
    int v_l28;
    int v_l24;
    int v_l20;
    char dead1;
    char dead2;
    unsigned char v_l14;
    char dead3;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_0054b480 { int FUN_0054b480(int a4, int a8, int a12); };
// @ 0x0054b480
int D_0054b480::FUN_0054b480(int a4, int a8, int a12)
{
    Fr0_0054b480 fb;
    fb.v_l8 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 << 4), (unsigned int)4, (unsigned int)0) : 0);
    fb.v_l56 = fb.v_l8;
    fb.v_l52 = a12;
    fb.v_l48 = a8;
    fb.v_l20 = fb.v_l56;
    fb.v_l24 = fb.v_l52;
    fb.v_l28 = fb.v_l48;
    FUN_0054b510((unsigned int)(int)&fb.v_l12, (unsigned int)fb.v_l28, (unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)(int)fb.v_l14);
    return fb.v_l8;
}
}  // namespace s0054b480

// ---------------------------------------------------------------- lifted 0x0054b510 (byte-exact)
namespace s0054b510 {
struct C_00423820 { void FUN_00423820(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0054b510 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// @ 0x0054b510
extern "C" int __cdecl FUN_0054b510(int a4, int a8, int a12, int a16)
{
    Fr0_0054b510 fb;
    fb.v_l8 = a16;
    for (; (int)(unsigned char)il2c_cc_ne(a8, a12) != 0; *(int*)&a8 = a8 + 16, fb.v_l8 = fb.v_l8 + 16) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            fb.v_l20 = a8;
            *(int*)(char*)fb.v_l12 = 0;
            *(int*)((char*)fb.v_l12 + 4) = 0;
            *(int*)((char*)fb.v_l12 + 8) = 0;
            ((C_00423820*)fb.v_l12)->FUN_00423820((unsigned int)(int)*(int*)(char*)fb.v_l20, (unsigned int)(int)*(int*)((char*)fb.v_l20 + 4));
            fb.v_l24 = fb.v_l12;
        } else {
            fb.v_l24 = 0;
        }
    }
    *(int*)(char*)a4 = fb.v_l8;
    return a4;
}
}  // namespace s0054b510

// ---------------------------------------------------------------- lifted 0x0054b5b0 (byte-exact)
namespace s0054b5b0 {
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0054b5b0 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l5;
};
#pragma pack(pop)

// @ 0x0054b5b0
extern "C" int __cdecl FUN_0054b5b0(int a4, int a8, int a12)
{
    Fr0_0054b5b0 fb;
    fb.v_l5 = (unsigned char)0;
    fb.v_l24 = a12;
    fb.v_l20 = a4;
    for (; fb.v_l20 != a8; fb.v_l24 = fb.v_l24 + 20, fb.v_l20 = fb.v_l20 + 20) {
        *(int*)(char*)fb.v_l24 = (int)(int)*(int*)(char*)fb.v_l20;
        fb.v_l16 = fb.v_l20 + 4;
        fb.v_l12 = fb.v_l24 + 4;
        if (fb.v_l16 != fb.v_l12) {
            ((C_00454cb0*)fb.v_l12)->FUN_00454cb0((unsigned int)(int)*(int*)(char*)fb.v_l16, (unsigned int)(int)*(int*)((char*)fb.v_l16 + 4));
        }
    }
    return fb.v_l24;
}
}  // namespace s0054b5b0

// ---------------------------------------------------------------- lifted 0x0054b630 (byte-exact)
namespace s0054b630 {
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0054b630 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l5;
};
#pragma pack(pop)

// @ 0x0054b630
extern "C" int __cdecl FUN_0054b630(int a4, int a8, int a12)
{
    Fr0_0054b630 fb;
    fb.v_l5 = (unsigned char)0;
    fb.v_l24 = a12;
    fb.v_l20 = a8;
    while (fb.v_l20 != a4) {
        fb.v_l20 = fb.v_l20 - 20;
        fb.v_l24 = fb.v_l24 - 20;
        *(int*)(char*)fb.v_l24 = (int)(int)*(int*)(char*)fb.v_l20;
        fb.v_l16 = fb.v_l20 + 4;
        fb.v_l12 = fb.v_l24 + 4;
        if (fb.v_l16 != fb.v_l12) {
            ((C_00454cb0*)fb.v_l12)->FUN_00454cb0((unsigned int)(int)*(int*)(char*)fb.v_l16, (unsigned int)(int)*(int*)((char*)fb.v_l16 + 4));
        }
    }
    return fb.v_l24;
}
}  // namespace s0054b630
