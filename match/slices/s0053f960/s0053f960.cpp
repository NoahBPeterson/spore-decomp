// Slice s0053f960: continuation of the Swarm "SPSkinPaintParticle" paint-variable
// evaluator (hash maps, entry tables, modifier flush).
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"
#include <new>
#include <xmmintrin.h>

typedef unsigned int size_t;

struct cSPVector3 { float x, y, z; cSPVector3(){} };

// ---------------------------------------------------------------- externals
void* operator new[](size_t, const char*, int, unsigned, const char*, int);
void  operator_delete__(void*); // 0x00f47380

uint32_t FUN_0050ea00(int key);                       // @ 0x50ea00 hash
uint32_t FUN_0050e850(int a, int b);                  // @ 0x50e850 hash
char     FUN_00509850(int a, int b);                  // @ 0x509850 equal
void*    FUN_0042dee0(void* alloc, int size, int align, int flags); // @ 0x42dee0
void __fastcall DefaultRefCounted_Release(void* p);   // DefaultRefCounted::Release (__thiscall, plain ret: p in ecx, no stack argument)   // 0x00453540 (equiv t2)
void     FUN_0053e580();                              // @ 0x53e580
void     FUN_0053eca0();                              // @ 0x53eca0
char     FUN_0053e690();                              // @ 0x53e690
char     SP_GetResourceTypeFromModelType();           // @ SP::GetResourceTypeFromModelType
void     FUN_00508400();                              // @ 0x508400
void     FUN_004098a0(cSPVector3* dst, const cSPVector3* src); // @ 0x4098a0
void*    FUN_0041dc10(void* out, void* a, void* b);   // @ 0x41dc10
void*    FUN_0041de40(void* out, void* scale, void* v);// @ 0x41de40
void     FUN_0041ddb0(void* dst, void* src);          // @ 0x41ddb0
void     FUN_004739d0(void* v);                       // @ 0x4739d0
void     FUN_005156b0();                              // @ 0x5156b0
void     FUN_004cef00(void* a, int b, void* c);       // @ 0x4cef00
void     FUN_00541030(void* a, int b, void* c);       // @ 0x541030
void     FUN_0050e690(void* a, void* b);              // @ 0x50e690
void     FUN_0053f300(void* self, int key, int* out); // @ 0x53f300
void     Vector3_Add(void* dst, void* src);           // @ 0x41ddb0 reuse

// __thiscall casts for the container/evaluator helpers above (ecx carries the object).
typedef unsigned int (__thiscall *FnHash850)(void* self, int a, int b);    // 0x50e850
typedef char         (__thiscall *FnEq850)(void* self, int a, int b);      // 0x509850
typedef void         (__thiscall *Fn53f300)(void* self, int key, int* out);// 0x53f300
typedef void         (__thiscall *Fn4098a0)(void* dst, const void* src);   // 0x4098a0
typedef void*        (__thiscall *Fn4739d0)(void* self, void* v);          // 0x4739d0
typedef void         (__thiscall *Fn4cef00)(void* self, void* a, int b, void* c); // 0x4cef00
typedef void*        (__thiscall *Fn530c80)(void* self, void* begin, void* end);  // 0x530c80
typedef void*        (__thiscall *Fn4fc100)(void* self, void* out, const void* a, const void* b, int mode); // 0x4fc100
void*    FUN_004fc100();                              // @ 0x4fc100
void*    FUN_00530c80();                              // @ 0x530c80

extern uint32_t gMxcsrBits;        // @ 0x15db058

// default-refcounted object header used at context +0x90 / +0x94
struct RefCounted { void* vptr; int mRef; };

// ---------------------------------------------------------------- object
// `this` is the paint-variable evaluator when the offset pattern is used; for
// the container helpers below `this` is the container itself (begin/end/cap at
// +0/+4/+8).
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

// ---------------------------------------------------------------- extern data
// static tables used by the modifier flush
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

// 0x00540210: not byte-exact; the byte-exact version is the lifted one in match/slices/s00540210/s00540210.cpp
void Obj::FUN_00540210()
{
    char* self = (char*)this;
    int* p = (int*)(self + 0x94);
    if (*p != 0) {
        int old = *p;
        *p = 0;
        if (old != 0) DefaultRefCounted_Release((void*)old);
    }
    p = (int*)(self + 0x90);
    if (*p != 0) {
        int old = *p;
        *p = 0;
        if (old != 0) DefaultRefCounted_Release((void*)old);
    }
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
struct copy_backward_impl {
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
    copy_backward_impl::do_copy(first, last, dest);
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

// 0x005407a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005407a0/s005407a0.cpp  (resize a vector of 8-byte pairs)
void Obj::FUN_005407a0(unsigned int n)
{
    int* v = (int*)this;
    if ((unsigned int)(v[1] - *v >> 3) < n) {
        int value[2];   // uninitialized pair passed through by the original caller
        ((Fn4cef00)FUN_004cef00)(this, (void*)v[1], n - (v[1] - *v >> 3), value);
    } else {
        // vector<pair<int,float>>::erase(begin + n, end) @ 0x530c80
        ((Fn530c80)FUN_00530c80)(this, (void*)(*v + n * 8), (void*)v[1]);
    }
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

// @ 0x0053fe30
unsigned int Obj::FUN_0053fe30(int entry, unsigned char mask)
{
    unsigned short local_8 = gFe30TableA[mask];
    do {
        if (local_8 == 0)
            return 1;
        int local_20 = -1;
        int local_18 = -1;
        unsigned char local_9 = 0;
        unsigned short local_1c = 1;
        for (; local_9 < 0xc && (local_8 & local_1c) == 0; local_1c = local_1c << 1)
            local_9 = local_9 + 1;
        unsigned char local_a;
        if ((mask & gFe30TableB[local_9 * 2]) == 0)
            local_a = local_9 << 1;
        else
            local_a = (unsigned char)(local_9 << 1 | 1);
        unsigned short local_14 = local_a;
        unsigned short local_10 = local_1c;
        do {
            unsigned char bVar1 = gFe30TableC[local_14 ^ 1];
            int local_28, local_2c;
            char* a = (char*)(gPaintVarModNormal + gFe30TableC[local_14]);
            char* b = (char*)(gPaintVarModNormal + bVar1);
            // FUN_0053eaa0(out, x, y)
            extern char* VecAdd(char*, const char*, const char*);   // 0x0053eaa0 (equiv t2)
            VecAdd((char*)&local_28, (char*)&entry, a);
            VecAdd((char*)&local_2c, (char*)&entry, b);
            int local_24;
            unsigned int uVar2;
            if ((local_14 & 1) == 0)
                uVar2 = ((Obj*)this)->FUN_0053f960(&local_24, local_28, local_2c, local_28, local_2c);
            else
                uVar2 = ((Obj*)this)->FUN_0053f960(&local_24, local_2c, local_28, local_28, local_2c);
            if ((uVar2 & 0xff) == 0)
                return uVar2 & 0xffffff00;
            if (local_20 == -1)
                local_20 = local_24;
            else if (local_18 == -1)
                local_18 = local_24;
            else {
                if (local_24 != local_18 && local_24 != local_20 && local_18 != local_20) {
                    extern void PushIntVector(int* v, int value);
                    PushIntVector(&local_20, local_20);
                    PushIntVector(&local_18, local_18);
                    PushIntVector(&local_24, local_24);
                }
                local_18 = local_24;
            }
            unsigned int local_34 = *(unsigned int*)(gFe30TableD + (unsigned int)local_14 * 4);
            if (((unsigned short)local_34 & local_8) == 0) {
                local_34 = *(unsigned int*)(gFe30TableE + (unsigned int)local_14 * 4);
                if (((unsigned short)local_34 & local_8) == 0)
                    local_34 = *(unsigned int*)(gFe30TableF + (unsigned int)local_14 * 4);
            }
            local_10 = (unsigned short)local_34;
            local_14 = (unsigned short)(local_34 >> 16);
            local_8 = local_8 ^ (unsigned short)local_34;
        } while (local_14 != local_a);
    } while (true);
}

// @ 0x0053f960
bool Obj::FUN_0053f960(int* out, int a, int b, int c, int d)
{
    char* self = (char*)this;
    int local_60 = a;
    int local_5c = b;
    int local_b0 = a;
    int local_ac = b;
    int* local_a8 = (int*)(self + 0x7c);
    unsigned int local_a0 = ((FnHash850)FUN_0050e850)(self + 0x7c, a, b);
    unsigned int local_8 = local_a0;
    int local_24 = 0;
    char flag;
    if (local_a0 < 0x8000) {
        int local_a4 = local_a0 * 0xc + *local_a8;
        if (((FnEq850)FUN_00509850)((void*)local_a4, local_b0, local_ac) != 0) {
            *out = *(int*)(*local_a8 + 8 + local_a0 * 0xc);
            flag = 1;
            goto LAB;
        }
        (void)local_a4;
    }
    flag = 0;
LAB:
    if (flag == 0) {
        *(unsigned int*)(self + 0x1c) = local_8 & 0xffff8000 | *(unsigned int*)(self + 0x1c);
        int local_3c[4];
        int local_50[4];
        ((Fn53f300)FUN_0053f300)(self, c, local_3c);
        ((Fn53f300)FUN_0053f300)(self, d, local_50);
        if (*(int*)(self + 0x1c) != 0)
            return 0;
        int e0 = local_3c[1];
        int e1 = local_50[1];
        cSPVector3 v0, v1;
        ((Fn4098a0)FUN_004098a0)(&v0, (const void*)(*(int*)(self + 0x50) + 0xc + e0 * 0x18));
        ((Fn4098a0)FUN_004098a0)(&v1, (const void*)(*(int*)(self + 0x50) + 0xc + e1 * 0x18));
        float half = 0.5f;
        cSPVector3 cross;
        void* pc = FUN_0041dc10(&cross, &v0, &v1);
        cSPVector3 scaled;
        void* ps = FUN_0041de40(&scaled, &half, pc);
        local_24 = *(int*)ps;
        cSPVector3 local_10;
        local_10.x = ((float*)ps)[0];
        local_10.y = ((float*)ps)[1];
        local_10.z = ((float*)ps)[2];
        char* evaluator = *(char**)(self + 0x90);
        float blend;
        typedef char (__thiscall *Fn8)(void*, void*, float*);
        void** vtbl = *(void***)evaluator;
        Fn8 fn = (Fn8)vtbl[2];
        fn(evaluator, &local_10, &blend);
        int local_18;
        if (blend < 0.0f) {
            cSPVector3 lerped;
            void* p = ((Fn4fc100)FUN_004fc100)(evaluator, &lerped, &v0, &local_10, 0);
            local_10 = *(cSPVector3*)p;
            local_18 = e0;
        } else {
            cSPVector3 lerped;
            void* p = ((Fn4fc100)FUN_004fc100)(evaluator, &lerped, &local_10, &v1, 0);
            local_10 = *(cSPVector3*)p;
            local_18 = e1;
        }
        if (*(int*)(*(int*)(self + 0x50) + 4 + local_18 * 0x18) == -1) {
            int* eval2 = *(int**)(self + 0x94);
            *out = (*(int*)((char*)eval2 + 0xc) - *(int*)((char*)eval2 + 8)) / 0xc;
            *(int*)(*(int*)(self + 0x50) + 4 + local_18 * 0x18) = *out;
            *(int*)(*(int*)(self + 0x50) + 8 + local_18 * 0x18) = e0;
            ((Fn4739d0)FUN_004739d0)((char*)eval2 + 8, &local_10);
            int pair[2];
            pair[1] = 1;
            pair[0] = local_18;
            ((Obj*)((char*)eval2 + 0x1b8))->FUN_005402c0(pair);
        } else {
            *out = *(int*)(*(int*)(self + 0x50) + 4 + local_18 * 0x18);
            int* eval3 = *(int**)(self + 0x94);
            FUN_0041ddb0((void*)(*out * 0xc + *(int*)((char*)eval3 + 8)), &local_10);
            int* pv = (int*)(*(int*)((char*)eval3 + 0x1b8) + 4 + *out * 8);
            *pv = *pv + 1;
        }
        int idx = *out;
        int* map = (int*)(self + 0x7c);
        int base = *map;
        *(int*)(base + (local_8 & 0x7fff) * 0xc) = a;
        *(int*)(base + 4 + (local_8 & 0x7fff) * 0xc) = b;
        *(int*)(base + 8 + (local_8 & 0x7fff) * 0xc) = idx;
    }
    return 1;
}
// --- equivalence checker address annotations
    void operator_delete__(...); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
