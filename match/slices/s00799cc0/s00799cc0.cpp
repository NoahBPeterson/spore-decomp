// Slice s00799cc0 -- UTFKernel graphics/split-transform helpers (final batch).
// Flags: /O2 /MD /Gy /EHsc /TP /fp:fast (scalar math is x87 here).

#include <intrin.h>
#include <new>
#include <math.h>
#include <xmmintrin.h>

const char *const ALLOC_PATH =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

extern int DAT_0153b208[];
extern float DAT_01634510;
extern float DAT_01634514;
extern float DAT_01634518;
extern float DAT_01634650[9];

// ----------------------------------------------------------------------------------------------
// Split-transform combine (0079a0d0): `combine` folds a source transform into a destination one.
// ----------------------------------------------------------------------------------------------
struct SplitSource {
    unsigned int flags;         // +0x00  bit1: orientation, bit2: offset
    float    offset[3];         // +0x04
    float    scale;             // +0x10
    float    matrix[9];         // +0x14  row-major 3x3
};

struct SplitState {
    unsigned int flags;         // +0x00  bit0: fold the source scale, bit1: fold the orientation
    unsigned char orientFlags;  // +0x04  bit1: orientation, bit2: position
    unsigned char pad05[3];
    float    position[3];       // +0x08
    float    scaleFactor;       // +0x14
    float    matrix[9];         // +0x18  row-major 3x3
    unsigned short mask;        // +0x3c  fields folded so far
    unsigned short count;       // +0x3e
    float    outPosition[3];    // +0x40
    float    outScale;          // +0x4c
    float    outMatrix[9];      // +0x50
    SplitState * __thiscall combine(const SplitSource *src);
};

// ----------------------------------------------------------------------------------------------
// EASTL vector storage (begin / end / capacity) of the split-transform lists. `reserve` grows the
// buffer; retail leaves the element count in eax when it returns early and the new capacity-end
// pointer after a reallocation, so the return value reproduces that.
// ----------------------------------------------------------------------------------------------
struct SplitElem20Vector {      // 20-byte elements (0079a4f0)
    void *mBegin;               // +0x00
    void *mEnd;                 // +0x04
    void *mCapacityEnd;         // +0x08
    void * __thiscall reserve(unsigned int count);
};

struct SplitElem8Vector {       // 8-byte elements (0079af80)
    void *mBegin;               // +0x00
    void *mEnd;                 // +0x04
    void *mCapacityEnd;         // +0x08
    void * __thiscall reserve(unsigned int count);
};

// ----------------------------------------------------------------------------------------------
// Refcounted objects and the records that own them (0079ac70 / 0079aeb0).
// ----------------------------------------------------------------------------------------------
struct SharedObject {           // vtable pointer, then the shared count
    void **mVtable;             // +0x00
    int mRefCount;              // +0x04
};

struct SplitInner {             // destroyed by 0079ac70
    SharedObject *mOwner;       // +0x00
    SharedObject *mList;        // +0x04
    unsigned int pad08[4];      // +0x08
    void *mBufferBegin;         // +0x18
    void *mBufferEnd;           // +0x1c
    void *mBufferCapacityEnd;   // +0x20
    unsigned int pad24[7];      // +0x24
    void __thiscall destroy();
};

struct AtomicSharedObject {
    virtual ~AtomicSharedObject();
    long mRefCount;
    __forceinline int Release() {
        int count = _InterlockedDecrement(&mRefCount);
        if (count == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
        }
        return count;
    }
};
struct SharedReference {
    AtomicSharedObject* mpObject;
    __forceinline ~SharedReference() {
        if (mpObject)
            mpObject->Release();
    }
};
struct SplitRecordBuffer {
    void* mBegin;
    void* mEnd;
    void* mCapacity;
    void DestroyRange(void* first, void* last); // 0x01023030
    __forceinline void destroy();
};
struct SplitRecord {
    SharedReference mOwner;
    SharedReference mResource;
    SplitInner mInner;
    SplitRecordBuffer mBuffer;
    ~SplitRecord();
};

// Drop a shared reference; the last owner calls the object's first vtable slot with `delete`.
static __forceinline void ReleaseShared(SharedObject *object)
{
    if (object == 0) {
        return;
    }
    int refs = object->mRefCount;
    object->mRefCount = refs - 1;
    if (refs == 1) {
        object->mRefCount = 1;
        ((void (__thiscall *)(SharedObject *, int))object->mVtable[0])(object, 1);
    }
}

extern int V_13ebc60;
extern int V_140f580;
extern int V_140f588;
extern int V_140f58c;
extern int V_13ef094;

extern int FUN_00f473a0(...);
extern void FUN_00f47380(void *block);
extern int FUN_011e0744(...);
extern void __stdcall FUN_01023030(void *begin, void *end);   // SP::nSpaceCheats::vector_dtor_IntVector
extern int FUN_00537dc0(...);
extern int FUN_008def80(...);

// EASTL's debug heap keeps a 4-byte marker in front of every block; 0 means "never allocated".
static __forceinline void FreeDebugBlock(void *block)
{
    if ((block != 0) && (((const int *)block)[-1] != 0)) {
        FUN_00f47380(block);
    }
}

extern void FUN_00798e40(int, float, void *, void *, void *);
extern void FUN_007994d0(int, float, void *, void *, void *);
extern void FUN_00799110(int, float, void *, void *, void *);
extern void FUN_00799640(int, float, void *, void *, void *);
extern void FUN_00798ed0(int, float, void *, void *, void *);
extern void FUN_00798fb0(int, float, void *, void *, void *);
extern void FUN_00799050(int, float, void *, void *, void *);
extern void FUN_00799090(int, float, void *, void *, void *);
// Distinct source functions that the linker folded (ICF) onto 0x00799050 / 0x00799090: retail keeps a separate case
// body for each, which cl only does when the callees are different symbols.
extern void SplitApply8(int, float, void *, void *, void *);    // 0x00799050 (ICF)
extern void SplitApply10(int, float, void *, void *, void *);   // 0x00799050 (ICF)
extern void SplitApply11(int, float, void *, void *, void *);   // 0x00799050 (ICF)
extern void SplitApply12(int, float, void *, void *, void *);   // 0x00799090 (ICF)

extern void FUN_00799290(int **, int *, int *, int *);
extern void FUN_007992e0(int *, int *, int *);
extern int FUN_0079a5a0(int, int);
extern int FUN_0079a630(int, int);
extern void __fastcall FUN_0079ac70(int *);

struct StubCtor { void *c(void *); };
struct VCtor { VCtor *c0(int *); VCtor *c1(int *); VCtor *c2(int *); VCtor *c3(int *); VCtor *c4(int *); };
struct VCtor16 { VCtor16 *c0(int *); };

// @ 0x00799cc0
VCtor16 *VCtor16::c0(int *param_2)
{
    int *param_1 = (int *)this;
    param_1[0] = (int)&V_13ebc60;
    param_1[1] = 0;
    param_1[2] = 4;
    *(float *)(param_1 + 3) = *(float *)param_2;
    *(float *)(param_1 + 4) = *(float *)(param_2 + 1);
    *(float *)(param_1 + 5) = *(float *)(param_2 + 2);
    *(float *)(param_1 + 6) = *(float *)(param_2 + 3);
    _ReadWriteBarrier();
    param_1[0] = (int)&V_140f580;
    return this;
}

struct SharedPair {
    AtomicSharedObject *mpObject;
    int mValue;
    __forceinline SharedPair &operator=(const SharedPair &other) {
        AtomicSharedObject *object = other.mpObject;
        AtomicSharedObject *old = mpObject;
        if (object != old) {
            if (object)
                _InterlockedIncrement(&object->mRefCount);
            mpObject = object;
            if (old)
                old->Release();
        }
        mValue = other.mValue;
        return *this;
    }
};
// @ 0x00799e00
SharedPair *FUN_00799e00(SharedPair *first, SharedPair *last, SharedPair *dest)
{
    while (last != first)
        *--dest = *--last;
    return dest;
}

// @ 0x00799e70
void FUN_00799e70(int param_1, int param_2, float param_3, void *param_4, void *param_5,
                  void *param_6)
{
    switch (param_2) {
    case 1:  FUN_00798e40(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 2:  FUN_007994d0(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 3:  FUN_00799110(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 4:  FUN_00799640(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 5:  FUN_00798ed0(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 6:  FUN_00798fb0(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 7:  FUN_00799050(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 8:  SplitApply8(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 9:  FUN_00799090(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 10: SplitApply10(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 11: SplitApply11(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    case 12: SplitApply12(DAT_0153b208[param_1], param_3, param_4, param_5, param_6); return;
    }
    return;
}

// @ 0x0079a0d0
SplitState *SplitState::combine(const SplitSource *src)
{
    const float *mat = matrix;
    const float *srcMat = src->matrix;
    float product[9];
    int i;
    for (i = 0; i != 9; i = i + 1) {
        outMatrix[i] = DAT_01634650[i];
    }
    outScale = 1.0f;
    outPosition[0] = DAT_01634510;
    outPosition[1] = DAT_01634514;
    outPosition[2] = DAT_01634518;
    count = 0;
    mask = 0;
    outScale = src->scale;
    count = count + 1;
    if ((flags & 1) != 0) {
        outScale = scaleFactor * outScale;
        mask = mask | 1;
        count = count + 1;
    }
    if ((orientFlags & 4) != 0) {
        outPosition[0] = position[0];
        outPosition[1] = position[1];
        outPosition[2] = position[2];
        mask = mask | 4;
        count = count + 1;
    }
    if (((flags & 2) != 0) && ((src->flags & 4) != 0)) {
        outPosition[0] = outPosition[0] + src->offset[0];
        outPosition[1] = src->offset[1] + outPosition[1];
        outPosition[2] = src->offset[2] + outPosition[2];
        mask = mask | 4;
        count = count + 1;
    }
    if ((orientFlags & 2) == 0) {
        if ((src->flags & 2) == 0) {
            return this;
        }
        mat = srcMat;
    } else if ((src->flags & 2) == 0) {
        mat = matrix;
    } else {
        // retail multiplies with scalar SSE: (a0*b0 + a1*b1) + a2*b2, so the rounding of the
        // source's per-column products is reproduced only with the _mm_*_ss intrinsics.
        for (i = 0; i != 3; i = i + 1) {
            __m128 c0 = _mm_set_ss(srcMat[i]);
            __m128 c1 = _mm_set_ss(srcMat[3 + i]);
            __m128 c2 = _mm_set_ss(srcMat[6 + i]);
            for (int row = 0; row != 3; row = row + 1) {
                __m128 p = _mm_mul_ss(c0, _mm_set_ss(matrix[row * 3]));
                p = _mm_add_ss(p, _mm_mul_ss(c1, _mm_set_ss(matrix[row * 3 + 1])));
                p = _mm_add_ss(p, _mm_mul_ss(c2, _mm_set_ss(matrix[row * 3 + 2])));
                product[row * 3 + i] = _mm_cvtss_f32(p);
            }
        }
        mat = product;
    }
    for (i = 0; i != 9; i = i + 1) {
        outMatrix[i] = mat[i];
    }
    mask = mask | 2;
    count = count + 1;
    return this;
}

// @ 0x0079a4f0
void *SplitElem20Vector::reserve(unsigned int count)
{
    unsigned int capacity = (unsigned int)(((char *)mCapacityEnd - (char *)mBegin) / 20);
    if (capacity >= count) {
        return (void *)capacity;
    }
    char *fresh = 0;
    if (count != 0) {
        fresh = (char *)FUN_00f473a0(count * 20, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
    }
    FUN_011e0744(fresh, mBegin, (int)((char *)mEnd - (char *)mBegin));
    // retail re-reads the storage after the copy: a source pointer that aliases the vector
    // itself makes the copy move the object, not just its elements
    FreeDebugBlock(mBegin);
    unsigned int used = (unsigned int)(((char *)mEnd - (char *)mBegin) / 20);
    mBegin = fresh;
    mEnd = fresh + used * 20;
    mCapacityEnd = fresh + count * 20;
    return mCapacityEnd;
}

// @ 0x0079a5a0
int FUN_0079a5a0(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = FUN_00f473a0(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c3((int *)param_2);
        break;
    case 1:
        iVar1 = FUN_00f473a0(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor16 *)iVar1)->c0((int *)param_2);
        break;
    case 2:
        iVar1 = FUN_00f473a0(0x28, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c4((int *)param_2);
        break;
    }
    return 0;
}

// @ 0x0079a630
int FUN_0079a630(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = FUN_00f473a0(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c0((int *)param_2);
        break;
    case 1:
        iVar1 = FUN_00f473a0(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c2((int *)param_2);
        break;
    case 2:
        iVar1 = FUN_00f473a0(0x2c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c1((int *)param_2);
        break;
    }
    return 0;
}

// @ 0x0079a710
int *FUN_0079a710(int *param_1, int *param_2, int *param_3, int param_4)
{
    int *piVar1;
    *param_1 = param_4;
    for (; param_2 != param_3; param_2 = param_2 + 5) {
        piVar1 = (int *)*param_1;
        if (piVar1 != 0) {
            int iVar3 = (param_2[1] - *param_2) >> 3;
            int iVar2;
            if (iVar3 == 0) iVar2 = 0;
            else iVar2 = FUN_00f473a0(iVar3 * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
            *piVar1 = iVar2;
            piVar1[1] = iVar2;
            piVar1[2] = iVar2 + iVar3 * 8;
            int local_18 = 0;
            FUN_00799290((int **)&local_18, (int *)*param_2, (int *)param_2[1], (int *)iVar2);
            piVar1[1] = local_18;
        }
        *param_1 = *param_1 + 0x14;
    }
    return param_1;
}

// @ 0x0079a800
int *FUN_0079a800(int *param_1, int *param_2, int *param_3, int param_4)
{
    *param_1 = param_4;
    for (; param_2 != param_3; param_2 = param_2 + 5) {
        int *piVar1 = (int *)*param_1;
        if (piVar1 != 0) {
            int iVar4 = (param_2[1] - *param_2) >> 3;
            int *puVar2;
            if (iVar4 == 0) puVar2 = 0;
            else puVar2 = (int *)FUN_00f473a0(iVar4 * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
            *piVar1 = (int)puVar2;
            piVar1[1] = (int)puVar2;
            piVar1[2] = (int)puVar2 + iVar4 * 8;
            int iVar3 = *param_2;
            while (iVar3 != param_2[1]) {
                if (puVar2 != 0) {
                    *puVar2 = *(int *)iVar3;
                    puVar2[1] = *(int *)(iVar3 + 4);
                }
                puVar2 = puVar2 + 2;
                iVar3 += 8;
            }
            piVar1[1] = (int)puVar2;
        }
        *param_1 = *param_1 + 0x14;
    }
    return param_1;
}

// eastl::vector<Pair8_a8f0> (0x14 bytes: begin, end, capacity, allocator) and its copy
// constructor, with the element copy (eastl::uninitialized_copy_ptr) expanded inline.
struct Pair8_a8f0 { int mA, mB; };
struct PairIter_a8f0 {
    Pair8_a8f0* mpNode;
    PairIter_a8f0() : mpNode(0) {}
    explicit PairIter_a8f0(Pair8_a8f0* const& x) : mpNode(x) {}
    Pair8_a8f0& operator*() const { return *mpNode; }
    PairIter_a8f0& operator++() { ++mpNode; return *this; }
    Pair8_a8f0* base() const { return mpNode; }
};
inline bool operator!=(const PairIter_a8f0& a, const PairIter_a8f0& b) { return a.mpNode != b.mpNode; }
struct false_type_a8f0 {};
inline PairIter_a8f0 UninitializedCopyImpl_a8f0(PairIter_a8f0 first, PairIter_a8f0 last, PairIter_a8f0 dest, false_type_a8f0)
{
    PairIter_a8f0 currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new((void*)&*currentDest) Pair8_a8f0(*first);
    return currentDest;
}
__forceinline Pair8_a8f0* UninitializedCopyPtr_a8f0(Pair8_a8f0* first, Pair8_a8f0* last, Pair8_a8f0* dest)
{
    false_type_a8f0 tag;
    const PairIter_a8f0 i(UninitializedCopyImpl_a8f0(PairIter_a8f0(first), PairIter_a8f0(last), PairIter_a8f0(dest), tag));
    return i.base();
}
struct VecBase_a8f0 {
    Pair8_a8f0* mpBegin;
    Pair8_a8f0* mpEnd;
    Pair8_a8f0* mpCapacity;
    int mAllocator[2];
    __forceinline VecBase_a8f0(unsigned n)
    {
        mpBegin = n ? (Pair8_a8f0*)FUN_00f473a0(n * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct Vec_a8f0 : VecBase_a8f0 {
    __forceinline Vec_a8f0(const Vec_a8f0& x) : VecBase_a8f0((unsigned)(x.mpEnd - x.mpBegin))
    {
        mpEnd = UninitializedCopyPtr_a8f0(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VecIter_a8f0 {
    Vec_a8f0* mpNode;
    Vec_a8f0& operator*() const { return *mpNode; }
    VecIter_a8f0& operator++() { ++mpNode; return *this; }
};

// @ 0x0079a8f0  (eastl::uninitialized_fill_n of vector copies)
void FUN_0079a8f0(VecIter_a8f0 first, unsigned n, const Vec_a8f0& value)
{
    VecIter_a8f0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new((void*)&*currentDest) Vec_a8f0(value);
}

// eastl::vector<Pair8_a9d0> (0x14 bytes) and the generic_iterator / false_type pieces of
// eastl::uninitialized_copy_ptr, whose impl (0x00799290) returns the iterator by value.
struct Pair8_a9d0 { int mA, mB; };
struct PairIter_a9d0 {
    Pair8_a9d0* mpNode;
    PairIter_a9d0() : mpNode(0) {}
    explicit PairIter_a9d0(Pair8_a9d0* const& x) : mpNode(x) {}
    Pair8_a9d0* base() const { return mpNode; }
};
struct false_type_a9d0 {};
PairIter_a9d0 UninitializedCopyImpl_a9d0(PairIter_a9d0 first, PairIter_a9d0 last, PairIter_a9d0 dest, false_type_a9d0);  // 0x00799290
__forceinline Pair8_a9d0* UninitializedCopyPtr_a9d0(Pair8_a9d0* first, Pair8_a9d0* last, Pair8_a9d0* dest)
{
    false_type_a9d0 tag;
    const PairIter_a9d0 i(UninitializedCopyImpl_a9d0(PairIter_a9d0(first), PairIter_a9d0(last), PairIter_a9d0(dest), tag));
    return i.base();
}
struct VecBase_a9d0 {
    Pair8_a9d0* mpBegin;
    Pair8_a9d0* mpEnd;
    Pair8_a9d0* mpCapacity;
    int mAllocator[2];
    __forceinline VecBase_a9d0(unsigned n)
    {
        mpBegin = n ? (Pair8_a9d0*)FUN_00f473a0(n * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct Vec_a9d0 : VecBase_a9d0 {
    __forceinline Vec_a9d0(const Vec_a9d0& x) : VecBase_a9d0((unsigned)(x.mpEnd - x.mpBegin))
    {
        mpEnd = UninitializedCopyPtr_a9d0(x.mpBegin, x.mpEnd, mpBegin);
    }
};

struct VecIter_a9d0 {
    Vec_a9d0* mpNode;
    Vec_a9d0& operator*() const { return *mpNode; }
    VecIter_a9d0& operator++() { ++mpNode; return *this; }
};

// @ 0x0079a9d0  (eastl::uninitialized_fill_n of vector copies)
void FUN_0079a9d0(VecIter_a9d0 first, unsigned n, const Vec_a9d0& value)
{
    VecIter_a9d0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new((void*)&*currentDest) Vec_a9d0(value);
}

struct Transform_0079aaa0 {
    int pad[14];
    Transform_0079aaa0& operator=(const Transform_0079aaa0& rhs); // 0x00537dc0
};

struct Inner_0079aaa0 {
    unsigned char m04;
    Transform_0079aaa0 m08;
    Transform_0079aaa0 m40;
};

struct Elem_0079aaa0 {
    int m00;
    Inner_0079aaa0 mInner;
};

// @ 0x0079aaa0
Elem_0079aaa0 *FUN_0079aaa0(Elem_0079aaa0 *first, Elem_0079aaa0 *last, Elem_0079aaa0 *dest)
{
    while (last != first) {
        *--dest = *--last;
    }
    return dest;
}

// @ 0x0079ab90
void FUN_0079ab90(int param_1, int param_2, int param_3, int param_4)
{
    int iVar1;
    iVar1 = 0;
    switch (param_1 - iVar1) {
    case 0:
        iVar1 = FUN_0079a630(param_2, param_3);
        break;
    case 1:
        iVar1 = FUN_0079a630(param_2, param_3);
        switch (param_2) {
        case 0:
            *(int *)(iVar1 + 0x1c) = 0;
            break;
        case 1:
            *(int *)(iVar1 + 0x1c) = 0;
            break;
        case 2:
            *(int *)(iVar1 + 0x28) = 0;
            break;
        }
        break;
    case 2:
        iVar1 = FUN_0079a5a0(param_2, param_3);
        break;
    default:
        break;
    }
    if (iVar1 != 0) {
        *(int *)(iVar1 + 8) = param_4;
    }
    return;
}

// @ 0x0079ac10
int *FUN_0079ac10(int param_1, int param_2)
{
    int *puVar1 = (int *)FUN_00f473a0(0x28, "Graphics", 0, 0, 0, 0);
    if (puVar1 != 0) {
        *(volatile int *)&puVar1[1] = (int)&V_13ef094;
        puVar1[2] = 0;
        puVar1[0] = (int)&V_140f58c;
        puVar1[1] = (int)&V_140f588;
        puVar1[3] = param_1;
        if (param_1 != 0) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[9] = param_2;
        if (param_2 != 0) {
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        return puVar1;
    }
    return 0;
}

// @ 0x0079ac70
void SplitInner::destroy()
{
    SplitInner *const self = this;
    FUN_01023030(mBufferBegin, mBufferEnd);
    FreeDebugBlock(mBufferBegin);
    FreeDebugBlock(mList);
    ReleaseShared(mOwner);
    // retail brackets the body with push ecx / pop ecx (stack scratch), so the caller's ecx holds
    // the incoming `this` again when the function returns
    __asm { mov ecx, self }
}

// @ 0x0079ae60
int __stdcall FUN_0079ae60(int param_1, void *param_2, int param_3)
{
    int _Dst;
    if (param_1 != 0) {
        _Dst = FUN_00f473a0(param_1 * 2, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
    } else {
        _Dst = 0;
    }
    FUN_011e0744(_Dst, param_2, param_3 - (int)param_2);
    return _Dst;
}

__forceinline void SplitRecordBuffer::destroy()
{
    DestroyRange(mBegin, mEnd);
    FreeDebugBlock(mBegin);
}

// @ 0x0079aeb0
SplitRecord::~SplitRecord()
{
    mBuffer.destroy();
    mInner.destroy();
}

// @ 0x0079af80
void *SplitElem8Vector::reserve(unsigned int count)
{
    // retail shifts the byte difference (8-byte elements) instead of dividing, so a garbage
    // storage range (capacity end below begin) rounds towards -inf
    unsigned int capacity = (unsigned int)((int)((char *)mCapacityEnd - (char *)mBegin) >> 3);
    if (count <= capacity) {
        return (void *)count;
    }
    char *fresh = count != 0 ? (char *)FUN_00f473a0(count * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
    char *end = (char *)mEnd;
    char *begin = (char *)mBegin;
    FUN_007992e0((int *)begin, (int *)end, (int *)fresh);
    FUN_008def80(begin, end, fresh);
    // retail re-reads the storage after the copy: a source pointer that aliases the vector
    // itself makes the copy move the object, not just its elements
    FreeDebugBlock(mBegin);
    unsigned int used = (unsigned int)((int)((char *)mEnd - (char *)mBegin) >> 3);
    mBegin = fresh;
    mEnd = fresh + used * 8;
    mCapacityEnd = fresh + count * 8;
    return mEnd;                // retail leaves the new end pointer in eax on this path
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
