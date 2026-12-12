// slice s00b07050: eastl::vector<cTreeData>::operator=(const vector&) (0x80-byte elements).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"


extern "C" void FUN_00f47380(void* p);                                               // EASTL allocator free
extern "C" void* FUN_00b037e0(void* pOut, void* first, void* last, void* dest, void* extra);   // uninitialized copy

struct BigElem80 { char pad[0x80]; };
BigElem80* __cdecl copy_range_big(BigElem80* first, BigElem80* last, BigElem80* dest);   // 0x00b03f10

struct BigVec;
struct C_00affc90 { void FUN_00affc90(BigElem80* pBegin, BigElem80* pEnd); };   // destroy range (thiscall, ret 8)
struct C_00b053b0 { BigElem80* FUN_00b053b0(unsigned n, const BigElem80* first, const BigElem80* last); };  // DoAllocateAndCopy

struct BigVec {
    BigElem80* mpBegin;      // +0x00
    BigElem80* mpEnd;        // +0x04
    BigElem80* mpCapacity;   // +0x08
    BigVec& Assign(const BigVec& x);
};

// @ 0x00b07050
BigVec& BigVec::Assign(const BigVec& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            BigElem80* pNewData = ((C_00b053b0*)this)->FUN_00b053b0(n, x.mpBegin, x.mpEnd);
            ((C_00affc90*)this)->FUN_00affc90(mpBegin, mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                FUN_00f47380(mpBegin);
            mpCapacity = mpEnd = pNewData + n;
            mpBegin = pNewData;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            const unsigned nSize = (unsigned)(mpEnd - mpBegin);
            copy_range_big(x.mpBegin, x.mpBegin + nSize, mpBegin);
            void* out;
            BigElem80* pTail = mpEnd;
            BigElem80* pSrcEnd = x.mpEnd;
            FUN_00b037e0(&out, x.mpBegin + (pTail - mpBegin), pSrcEnd, pTail, (void*)&x);
            mpEnd = mpBegin + n;
        } else {
            BigElem80* pNewEnd = copy_range_big(x.mpBegin, x.mpEnd, mpBegin);
            ((C_00affc90*)this)->FUN_00affc90(pNewEnd, mpEnd);
            mpEnd = mpBegin + n;
        }
    }
    return *this;
}
