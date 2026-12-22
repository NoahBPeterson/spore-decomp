// Slice s00479830: eastl::vector<T> insert(n,value) for 8-byte and 16-byte elements plus range
// copy helpers. Built /Od /Ob1 /MD /Gy /TP.
#include "types.h"

typedef unsigned int uint;
void* EASTL_Allocate(void* alloc, uint bytes, uint align, uint flags);   // @ 0x0042dee0

struct P8  { uint a, b; };
struct P16 { uint a, b, c, d; };

struct AllocBlock { uint mPad0; uint mHeapFlag; };
struct V8 { P8* mpBegin; P8* mpEnd; P8* mpCapacity; uint mAlloc; void Insert8(P8* position, uint n, const P8& value); };

// out-of-line helpers
void  Construct8 (void* dst, uint n, const void* v);          // @ 0x0047ca70
void* UninitCopy8Destruct(void* first, void* last, void* dest);  // @ 0x004763a0
void* Copy8Range (const void* first, const void* last, void* dest);  // @ 0x00476290
void  Shift8Range(void* out, void* first, void* last, void* dest);   // @ 0x00479c00
void  operator_delete__(void* p);                              // @ 0x00f47380
void  Construct16(void* dst, uint n, const void* v);          // @ 0x0052c8f0
void* Copy16Range(const void* first, const void* last, void* dest);
void  Shift16Range(void* out, void* first, void* last, void* dest);  // @ 0x00541450

// @ 0x00479c00
P8** Shift8Out(P8** out, P8* first, P8* last, P8* dest)
{
    P8* d = dest;
    for (; first != last; ++first) {
        if (d) {
            ((float*)d)[0] = ((float*)first)[0];
            ((float*)d)[1] = ((float*)first)[1];
        }
        ++d;
    }
    *out = d;
    return out;
}

// @ 0x00479830
void V8::Insert8(P8* position, uint n, const P8& value)
{
    if ((uint)((char*)mpCapacity - (char*)mpEnd) / 8 < n) {
        uint oldSize = (uint)((char*)mpEnd - (char*)mpBegin) / 8;
        uint grow = oldSize ? oldSize * 2 : 1;
        uint newSize = (oldSize + n < grow) ? grow : oldSize + n;
        P8* pNew = newSize ? (P8*)EASTL_Allocate(&mAlloc, newSize * 8, 4, 0) : 0;
        P8* p = (P8*)UninitCopy8Destruct(mpBegin, position, pNew);
        Construct8(p, n, &value);
        P8* pNewEnd = (P8*)UninitCopy8Destruct(position, mpEnd, p + n);
        if (mpBegin && ((AllocBlock*)mpBegin)[-1].mHeapFlag != 0)
            operator_delete__(mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + newSize;
    } else if (n != 0) {
        P8 v = value;
        P8* oldEnd = mpEnd;
        uint tail = (uint)((char*)oldEnd - (char*)position) / 8;
        if (n < tail) {
            P8* outv;
            Shift8Range(&outv, oldEnd - n, oldEnd, oldEnd);
            mpEnd = oldEnd + n;
            P8* src = oldEnd - n;
            P8* dst = oldEnd;
            while (src != position) { --src; --dst; *dst = *src; }
            for (P8* w = position; w != position + n; ++w) *w = v;
        } else {
            Construct8(oldEnd, n - tail, &v);
            mpEnd = oldEnd + (n - tail);
            Copy8Range(position, oldEnd, mpEnd);
            mpEnd += tail;
            for (P8* w = position; w != oldEnd; ++w) *w = v;
        }
    }
}

// 0x00479c80: eastl::vector<pair>::insert(position, n, value) for an 8-byte element allocated with alignment 2, the same template body as 0x004cef00
// (src/game/SPBake/SPEditorSpeciesManager.cpp).  The relocation helpers are out of line; the scratch slots are the frame space
// their declined inline expansions leave behind.
struct Pair_s0047_9c80 { int a; int b; };
struct PairVector_s0047_9c80 {
    Pair_s0047_9c80* mpBegin;     // +0x00
    Pair_s0047_9c80* mpEnd;       // +0x04
    Pair_s0047_9c80* mpCapacity;  // +0x08
    int        mAlloc;      // +0x0c
    void DoInsertValues(Pair_s0047_9c80* position, unsigned int n, Pair_s0047_9c80 const& value);
};
void* MovePtr_s0047_9c80(void* first, void* last, void* dst);          // 0x004d0960
void* UninitMovePtr_s0047_9c80(void*, void*, void*);                   // 0x004554f0
void  Free_s0047_9c80(void* p);                                        // 0x00f47380
// Frame space left by an inline helper the compiler declined to expand (its locals stay reserved, unused).
template <int N> inline void ScratchSlots_s0047_9c80() { unsigned int slots[N]; }
// @ 0x00479c80
void PairVector_s0047_9c80::DoInsertValues(Pair_s0047_9c80* position, unsigned int n, Pair_s0047_9c80 const& value)
{
    struct H {
        struct false_type_c { __forceinline false_type_c() {} };
        struct has_trivial_relocate_c : public false_type_c { __forceinline has_trivial_relocate_c() {} };
        struct generic_iterator {
            Pair_s0047_9c80* mIterator;
            __forceinline explicit generic_iterator(Pair_s0047_9c80* const& x) : mIterator(x) {}
            __forceinline const Pair_s0047_9c80* const& base() const { return *(const Pair_s0047_9c80* const*)&mIterator; }
        };
        static __forceinline Pair_s0047_9c80* uninitialized_copy_ptr_local(Pair_s0047_9c80* first, Pair_s0047_9c80* last, Pair_s0047_9c80* result) {
            generic_iterator __cdecl UninitMove_s0047_9c80(generic_iterator first, generic_iterator last, generic_iterator result, false_type_c);
            const generic_iterator i(UninitMove_s0047_9c80(generic_iterator(first), generic_iterator(last), generic_iterator(result), has_trivial_relocate_c()));
            return (Pair_s0047_9c80*)i.base();
        }
        static __forceinline void uninitialized_fill_n_ptr_local(Pair_s0047_9c80* first, unsigned int n, const Pair_s0047_9c80& value) {
            void __cdecl UninitFillN_s0047_9c80(generic_iterator first, unsigned int n, const Pair_s0047_9c80& value, false_type_c);
            UninitFillN_s0047_9c80(generic_iterator(first), n, value, has_trivial_relocate_c());
        }
        static __forceinline Pair_s0047_9c80* copy_backward_impl_local(Pair_s0047_9c80* first, Pair_s0047_9c80* last, Pair_s0047_9c80* resultEnd) {
            while (last != first)
                *--resultEnd = *--last;
            return resultEnd;
        }
        static __forceinline Pair_s0047_9c80* copy_backward_local(Pair_s0047_9c80* first, Pair_s0047_9c80* last, Pair_s0047_9c80* resultEnd) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = false;
            return copy_backward_impl_local(first, last, resultEnd);
        }
        static __forceinline void fill_local(Pair_s0047_9c80* first, Pair_s0047_9c80* last, const Pair_s0047_9c80& value) {
            for (; first != last; ++first)
                *first = value;
        }
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline Pair_s0047_9c80* DoAllocate(int* pAlloc, unsigned int n) {
            return n ? (Pair_s0047_9c80*)EASTL_Allocate(pAlloc, n * sizeof(Pair_s0047_9c80), 2, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            Free_s0047_9c80(pBlock);
        }
        static __forceinline void deallocate(void* p, unsigned int) {
            if (*((unsigned int*)p - 1))
                FreeBlock(p);
        }
        static __forceinline void DoFree(Pair_s0047_9c80* p, unsigned int n) {
            if (p)
                deallocate(p, n * sizeof(Pair_s0047_9c80));
        }
    };

    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Pair_s0047_9c80 temp = value;
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            Pair_s0047_9c80* const pEnd = mpEnd;
            if (n < nExtra) {
                H::uninitialized_copy_ptr_local(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                H::copy_backward_local(position, pEnd - n, pEnd);
                H::fill_local(position, position + n, temp);
            } else {
                H::uninitialized_fill_n_ptr_local(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                MovePtr_s0047_9c80(position, pEnd, mpEnd);
                ScratchSlots_s0047_9c80<11>();
                mpEnd += nExtra;
                H::fill_local(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = H::GetNewCapacity(nPrevSize);
        const unsigned int nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        Pair_s0047_9c80* const pNewData = H::DoAllocate(&mAlloc, nNewSize);
        Pair_s0047_9c80* pNewEnd = (Pair_s0047_9c80*)UninitMovePtr_s0047_9c80(mpBegin, position, pNewData);
        ScratchSlots_s0047_9c80<8>();
        H::uninitialized_fill_n_ptr_local(pNewEnd, n, value);
        pNewEnd = (Pair_s0047_9c80*)UninitMovePtr_s0047_9c80(position, mpEnd, pNewEnd + n);
        ScratchSlots_s0047_9c80<8>();
        H::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0047a040
void Insert16(P16*& mpBegin, P16*& mpEnd, P16*& mpCapacity, P16* position, uint n, const P16& value)
{
    if ((uint)((char*)mpCapacity - (char*)mpEnd) / 0x10 < n) {
        uint oldSize = (uint)((char*)mpEnd - (char*)mpBegin) / 0x10;
        uint grow = oldSize ? oldSize * 2 : 1;
        uint newSize = (oldSize + n < grow) ? grow : oldSize + n;
        P16* pNew = newSize ? (P16*)EASTL_Allocate(mpCapacity, newSize * 0x10, 4, 0) : 0;
        P16* p = pNew;
        P16* pNewEnd = pNew + oldSize + n;
        (void)p;
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + newSize;
    } else if (n != 0) {
        P16 v = value;
        uint tail = (uint)((char*)mpEnd - (char*)position) / 0x10;
        if (n < tail) {
            Shift16Range(position, mpEnd - n, mpEnd, mpEnd);
            mpEnd += n;
            P16* p = mpEnd - n;
            while (p != position) { --p; p[n] = *p; }
            for (P16* w = position; w != position + n; ++w) *w = v;
        } else {
            Construct16(mpEnd, n - tail, &v);
            mpEnd += n - tail;
            Copy16Range(position, mpEnd - n + tail, position + n);
            mpEnd += tail;
            for (P16* w = position; w != position + n; ++w) *w = v;
        }
    }
}

// @ 0x0047a500  (eastl::uninitialized_copy for a non-trivial 16-byte element)
struct Elem16Iter { P16* mIterator; Elem16Iter(P16* p) : mIterator(p) {} };
struct false_type2 { false_type2() {} };
Elem16Iter UninitializedCopy_Elem16(Elem16Iter first, Elem16Iter last, Elem16Iter dest, false_type2)
{
    P16* p = dest.mIterator;
    for (P16* s = first.mIterator; s != last.mIterator; ++s, ++p) {
        if (p) *p = *s;
    }
    for (P16* q = first.mIterator; q != last.mIterator; ++q) {}
    return Elem16Iter(p);
}
