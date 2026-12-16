// Slice s00b84270 (gold7): Simulator-side eastl vector helpers and the
// cModelTestCheat terrain-box rebuild.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (no /EHsc).
#include <new>
#include "types.h"

#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

void* __cdecl operator_new_eastl(unsigned int size, const char* name, int flags, int align,
                                 const char* file, int line);   // 0x00f473a0
void __cdecl operator_delete_eastl(void* p);                    // 0x00f47380
void* __cdecl MemCpy(void* dst, const void* src, unsigned int n);  // 0x011e0744

// ---------------------------------------------------------------------------
// eastl::vector<uint16_t> -- three pointers followed by the allocator pair.
// ---------------------------------------------------------------------------
struct U16Vec {
    uint16_t* mpBegin;      // +0x00
    uint16_t* mpEnd;        // +0x04
    uint16_t* mpCapacity;   // +0x08
    int mAllocator[2];      // +0x0c

    void Reserve(unsigned int n);
};

// ---------------------------------------------------------------------------
// @ 0x00b849e0  U16Vec::Reserve
// ---------------------------------------------------------------------------
void U16Vec::Reserve(unsigned int n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        uint16_t* pNew = n
            ? (uint16_t*)operator_new_eastl(n * 2, "Simulator", 0, 0, ALLOC_FILE, 0xd1)
            : 0;
        MemCpy(pNew, mpBegin, (uint32_t)((char*)mpEnd - (char*)mpBegin));
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator_delete_eastl(mpBegin);
        uint16_t* pNewEnd = pNew + (mpEnd - mpBegin);
        uint16_t* pNewCap = pNew + n;
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNewCap;
    }
}

// ---------------------------------------------------------------------------
// 0x1c-byte records produced by the boundary-vector initialisation helpers.
// ---------------------------------------------------------------------------
struct Vec14 {
    void* mpBegin;     // +0x00
    void* mpEnd;       // +0x04
    void* mpCapacity;  // +0x08
    int   mAllocator[2];

    void Copy(const Vec14& other);   // 0x00473460
};

struct Elem1C {
    uint32_t mA;    // +0x00
    uint32_t mB;    // +0x04
    Vec14    mVec;  // +0x08
};

// ---------------------------------------------------------------------------
// @ 0x00b850c0  uninitialised copy of 0x1c-byte records
// ---------------------------------------------------------------------------
Elem1C* UninitCopy1C(const Elem1C* first, const Elem1C* last, Elem1C* dst)
{
    while (first != last) {
        if (dst) {
            dst->mA = first->mA;
            dst->mB = first->mB;
            dst->mVec.Copy(first->mVec);
        }
        first += 1;
        dst += 1;
    }
    return dst;
}

// ---------------------------------------------------------------------------
// ScalarList: the cModelTestCheat helper owning two vector<vector<int>> members
// (+0x0c, +0x20) and a vector<int> (+0x34), plus an owned object at +0x08.
// ---------------------------------------------------------------------------
struct IntVector {
    uint32_t* mpBegin;      // +0x00
    uint32_t* mpEnd;        // +0x04
    uint32_t* mpCapacity;   // +0x08
    int mAllocator[2];      // +0x0c

    void Free()
    {
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator_delete_eastl(mpBegin);
    }

    ~IntVector() { Free(); }
};

struct IntVectorVec {
    IntVector* mpBegin;      // +0x00
    IntVector* mpEnd;        // +0x04
    IntVector* mpCapacity;   // +0x08
    int mAllocator[2];       // +0x0c

    void DestroyRange(void* first, void* last);   // 0x01023030

    ~IntVectorVec()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator_delete_eastl(mpBegin);
    }
};

struct EventModifier {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern char kEventModifierVtbl;   // 0x013ef094

struct ScalarList {
    void* mpVtbl;            // +0x00
    int   m04;               // +0x04
    EventModifier* mp08;     // +0x08
    IntVectorVec mVec0c;     // +0x0c
    IntVectorVec mVec20;     // +0x20
    IntVector mVec34;        // +0x34

    void Dtor();
};

// ---------------------------------------------------------------------------
// @ 0x00b85110  ScalarList::Dtor
// ---------------------------------------------------------------------------
void ScalarList::Dtor()
{
    mVec34.~IntVector();
    mVec20.~IntVectorVec();
    mVec0c.~IntVectorVec();
    if (mp08)
        mp08->s2();
    mpVtbl = &kEventModifierVtbl;
}

// ---------------------------------------------------------------------------
// eastl::vector<Elem18>::insert(position, n, value) -- the EASTL
// DoInsertValues shape with out-of-line helpers.
// ---------------------------------------------------------------------------
struct Elem18 {
    uint32_t mA;    // +0x00
    float    mB;    // +0x04
    float    mC;    // +0x08
    float    mD;    // +0x0c
    uint8_t  mE;    // +0x10
    uint8_t  mF;    // +0x11
    uint32_t mG;    // +0x14
    Elem18(const Elem18& o) : mA(o.mA), mB(o.mB), mC(o.mC), mD(o.mD), mE(o.mE), mF(o.mF), mG(o.mG) {}
};
struct Vec18Vec {
    Elem18* mpBegin;
    Elem18* mpEnd;
    Elem18* mpCapacity;
    void insert(Elem18* position, unsigned int n, const Elem18& value);
};
struct E18It { Elem18* mpCurrent; E18It() : mpCurrent(0) {} };
struct E18NotTrivial {};
E18It   E18UninitCopyImpl(const Elem18* first, const Elem18* last, Elem18* dest, E18NotTrivial);  // 0x00b7f5c0
Elem18* E18UninitCopyPtrImpl(Elem18* first, Elem18* last, Elem18* dest);                          // 0x00b7f630
void    E18UninitFillNImpl(Elem18* dest, unsigned int n, const Elem18* value, E18NotTrivial);     // 0x00b7f860
Elem18* E18CopyBackward(Elem18* first, Elem18* last, Elem18* dest);                               // 0x00cc8b50
void    E18Fill(Elem18* first, Elem18* last, const Elem18* value);                                // 0x007144b0
static __forceinline Elem18* E18UninitCopy(Elem18* first, Elem18* last, Elem18* dest)
{
    E18NotTrivial tag;
    const E18It i(E18UninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void E18UninitFillN(Elem18* dest, unsigned int n, const Elem18* value)
{
    E18NotTrivial tag;
    E18UninitFillNImpl(dest, n, value, tag);
}
static __forceinline Elem18* E18UninitCopyPtr(Elem18* first, Elem18* last, Elem18* dest) { return E18UninitCopyPtrImpl(first, last, dest); }
template <class V, class T>
static __forceinline void E18DoInsertValues(V* self, T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                E18UninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                E18CopyBackward(position, pEnd - n, pEnd);
                E18Fill(position, position + n, &temp);
            } else {
                E18UninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                E18UninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                E18Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new_eastl(nNewSize * sizeof(T), "Simulator", 0, 0, ALLOC_FILE, 0xd1) : 0;
        T* pNewEnd = E18UninitCopyPtr(self->mpBegin, position, pNewData);
        E18UninitFillN(pNewEnd, n, &value);
        pNewEnd = E18UninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            operator_delete_eastl(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00b84e90  Vec18Vec::insert
void Vec18Vec::insert(Elem18* position, unsigned int n, const Elem18& value)
{
    E18DoInsertValues(this, position, n, value);
}

// ---------------------------------------------------------------------------
// eastl::vector<Elem0C>::insert(position, first, last) -- DoInsertFromIterator
// (forward iterators) with out-of-line helpers.
// ---------------------------------------------------------------------------
struct Elem0C { uint32_t w[3]; };
struct Vec0CVec {
    Elem0C* mpBegin;
    Elem0C* mpEnd;
    Elem0C* mpCapacity;
    void insert(Elem0C* position, Elem0C* first, Elem0C* last, int);
};
struct E0CIt { Elem0C* mpCurrent; E0CIt() : mpCurrent(0) {} };
struct E0CNotTrivial {};
E0CIt   E0CUninitCopyImpl(const Elem0C* first, const Elem0C* last, Elem0C* dest, E0CNotTrivial);  // 0x00898b80
Elem0C* E0CUninitCopyPtrImpl(Elem0C* first, Elem0C* last, Elem0C* dest);                          // 0x00a11310
Elem0C* E0CCopyBackward(Elem0C* first, Elem0C* last, Elem0C* dest);                               // 0x00abced0
Elem0C* E0CCopy(Elem0C* first, Elem0C* last, Elem0C* dest);                                       // 0x00b84c80
static __forceinline Elem0C* E0CUninitCopy(Elem0C* first, Elem0C* last, Elem0C* dest)
{
    E0CNotTrivial tag;
    const E0CIt i(E0CUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Elem0C* E0CUninitCopyPtr(Elem0C* first, Elem0C* last, Elem0C* dest) { return E0CUninitCopyPtrImpl(first, last, dest); }
template <class V, class T>
static __forceinline void E0CDoInsertFromIterator(V* self, T* position, T* first, T* last)
{
    if (first != last) {
        const unsigned int n = (unsigned int)(last - first);
        if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                E0CUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                E0CCopyBackward(position, pEnd - n, pEnd);
                E0CCopy(first, last, position);
            } else {
                T* const iTemp = first + nExtra;
                E0CUninitCopy(iTemp, last, pEnd);
                self->mpEnd += n - nExtra;
                E0CUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                E0CCopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
            const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            T* const pNewData = nNewSize ? (T*)operator_new_eastl(nNewSize * sizeof(T), "Simulator", 0, 0, ALLOC_FILE, 0xd1) : 0;
            T* pNewEnd = E0CUninitCopyPtr(self->mpBegin, position, pNewData);
            pNewEnd = E0CUninitCopy(first, last, pNewEnd);
            pNewEnd = E0CUninitCopyPtr(position, self->mpEnd, pNewEnd);
            if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
                operator_delete_eastl(self->mpBegin);
            self->mpBegin = pNewData;
            self->mpEnd = pNewEnd;
            self->mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00b84cb0  Vec0CVec::insert
void Vec0CVec::insert(Elem0C* position, Elem0C* first, Elem0C* last, int)
{
    E0CDoInsertFromIterator(this, position, first, last);
}
