// eastl::vector<nSPSkinner::cPaintVarEvalList::Modifier>::DoInsertValue (from slice s00536d40).
// The same code as 0x00424cf0 for a 16-byte element with a default assignment.
#include "game/types.h"
#include "nSPSkinner/cPaintVarEvalList.h"

inline void* operator new(unsigned int, void* p) { return p; }
void operator delete[](void* p);                                                     // 0x00f47380
void* EASTL_Allocate(void* allocator, unsigned int size, unsigned int align, unsigned int offset);   // 0x0042dee0

typedef nSPSkinner::cPaintVarEvalList::Modifier Modifier;
typedef eastl::vector<Modifier, eastl::sp_vector_allocator> ModifierVector;
Modifier* UninitCopy16(Modifier* first, Modifier* last, Modifier* dest);                   // 0x00537ac0

// Frame slots of an inline helper that /Od leaves reserved although its body is gone.
template <int N> inline void ScratchSlots_s00537390() { uint32_t s[N]; }

struct TagA_s00537390 { char c; TagA_s00537390() : c(0) {} };
struct TagB_s00537390 { char c; TagB_s00537390() : c(0) {} };
struct TagC_s00537390 { char c; TagC_s00537390() : c(0) {} };

// copy_backward(first, last, destEnd) via assignment; returns the new dest begin.
template <typename T>
struct CopyBackwardAlgo_s00537390
{
    static T* CopyBackward(T* first, T* last, T* destEnd)
    {
        TagB_s00537390 tb = TagB_s00537390(); TagA_s00537390 ta = TagA_s00537390(); TagC_s00537390 tc = TagC_s00537390();
        return CopyBackwardImpl(first, last, destEnd);
    }
    static T* CopyBackwardImpl(T* first, T* last, T* dest)
    {
        while (last != first)
        {
            --last;
            --dest;
            *dest = *last;
        }
        return dest;
    }
};

static inline void DoFreeRange(Modifier* p, uint32_t /*n*/)
{
    if (p)
    {
        if (((uint32_t*)p)[-1])
        {
            void* q = p;
            operator delete[](q);
        }
    }
}

// @ 0x00537390
template <>
void ModifierVector::DoInsertValue(Modifier* pos, const Modifier& value)
{
    if (mpEnd != mpCapacity)
    {
        const Modifier* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;

        new (mpEnd) Modifier(*(mpEnd - 1));
        CopyBackwardAlgo_s00537390<Modifier>::CopyBackward(pos, mpEnd - 1, mpEnd);
        *pos = *v;
        ++mpEnd;
    }
    else
    {
        ScratchSlots_s00537390<16>();
        uint32_t prevCount = mpEnd - mpBegin;                 // current size
        uint32_t newCount = prevCount > 0 ? prevCount * 2 : 1;
        Modifier* result = newCount ? (Modifier*)EASTL_Allocate(&mAllocatorSlot, newCount * sizeof(Modifier), 4, 0) : 0;
        Modifier* nCount = UninitCopy16(mpBegin, pos, result);  // running end of the new buffer
        new (nCount) Modifier(value);
        nCount = nCount + 1;
        nCount = UninitCopy16(pos, mpEnd, nCount);
        DoFreeRange(mpBegin, mpCapacity - mpBegin);
        mpBegin = result;
        mpEnd = nCount;
        mpCapacity = result + newCount;
    }
}
