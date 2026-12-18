// Slice s00898fc0: vector<AnalysisInfo>::operator=, for a vector whose storage comes from a polymorphic allocator.
#include "../../include/types.h"
#include "../../include/vector_copy.h"
#include "../../include/assign_vector_range.h"

struct AnalysisInfo { int m[3]; };   // 12 bytes

struct VectorAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned size);                // +0x0c
};

struct AnalysisInfoVector {
    AnalysisInfo *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator* mpAllocator;   // +0x0c
    AnalysisInfo* DoAllocateAndCopy(unsigned n, AnalysisInfo* first, AnalysisInfo* last);   // 0x00898d70
    AnalysisInfoVector& assign(const AnalysisInfoVector& x);
};

AnalysisInfo* CopyInfo(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);   // 0x00b84c80
VectorCopy::CopyIterator<AnalysisInfo> UninitCopyInfo(VectorCopy::CopyIterator<AnalysisInfo> first, VectorCopy::CopyIterator<AnalysisInfo> last,
                                                      VectorCopy::CopyIterator<AnalysisInfo> dest, VectorCopy::Tag);   // 0x00898b80

// @ 0x00898fc0  (operator=)
AnalysisInfoVector& AnalysisInfoVector::assign(const AnalysisInfoVector& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            AnalysisInfo* const pNewData = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
            if (mpBegin)
                mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(AnalysisInfo));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            CopyInfo(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            VectorCopy::constructRange(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd, UninitCopyInfo);
        } else {
            CopyInfo(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
