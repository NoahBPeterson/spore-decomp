// Slice s008991f0: insert a range of 0x20-byte records into a vector, growing it when needed.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

typedef unsigned int u32;

struct cRecord20 {
    u32 mField00;                               // +0x00
    u32 mField04;                               // +0x04
    u32 mField08;                               // +0x08
    u32 mField0c;                               // +0x0c
    u32 mField10;                               // +0x10
    u32 mField14;                               // +0x14
    u32 mField18;                               // +0x18
    u32 mField1c;                               // +0x1c
};
typedef char cRecord20_size_check[(sizeof(cRecord20) == 0x20) ? 1 : -1];

// The allocator interface reached through the vector's +0x0c member.
struct cRecordAllocator {
    void* m_vtbl;                               // +0x00
    void* mField04;                             // +0x04
    void* mField08;                             // +0x08
    void* mField0c;                             // +0x0c
    void* mField10;                             // +0x10
};

struct cRecordVector {
    cRecord20*      mBegin;                     // +0x00
    cRecord20*      mEnd;                       // +0x04
    cRecord20*      mCapacity;                  // +0x08
    cRecordAllocator* mpAllocator;              // +0x0c
    u32             mField10;                   // +0x10

    cRecordVector* Grow(u32 nCount, cRecord20* pFirst, cRecord20* pLast);  // 0x00898e10
};

void __cdecl FUN_00c06600(cRecord20* pFirst, cRecord20* pLast, cRecord20* pDst);     // 0x00c06600
struct CopyTag {};   // empty tag passed by value (EASTL false_type)
void __cdecl FUN_00c04920(void* pRet, cRecord20* pFirst, cRecord20* pLast, cRecord20* pDst, CopyTag tag);  // 0x00c04920

// @ 0x008991f0
cRecordVector* __fastcall FUN_008991f0(cRecordVector* pThis, void* edxUnused, const cRecordVector* pOther)
{
    (void)edxUnused;
    if (pOther == pThis)
        return pThis;

    u32 nOther = (u32)(pOther->mEnd - pOther->mBegin);
    u32 nCap = (u32)(pThis->mCapacity - pThis->mBegin);
    if (nOther > nCap) {
        // the new range does not fit: allocate a new buffer, release the old one and swap it in
        cRecord20* pNew = (cRecord20*)pThis->Grow(nOther, pOther->mBegin, pOther->mEnd);
        if (pThis->mBegin != 0) {
            u32 nOld = (u32)(pThis->mCapacity - pThis->mBegin);
            void** vtbl = *(void***)pThis->mpAllocator;
            ((void (__thiscall*)(cRecordAllocator*, cRecord20*, u32))vtbl[0x0c / 4])(
                pThis->mpAllocator, pThis->mBegin, nOld * 0x20);
        }
        pThis->mBegin = pNew;
        pThis->mCapacity = pNew + nOther;
    } else if (nOther > (u32)(pThis->mEnd - pThis->mBegin)) {
        // copy over the live part, construct the rest at the end
        FUN_00c06600(pOther->mBegin, pOther->mBegin + (u32)(pThis->mEnd - pThis->mBegin), pThis->mBegin);
        int tmp;
        CopyTag tag;
        FUN_00c04920(&tmp, pOther->mBegin + (u32)(pThis->mEnd - pThis->mBegin), pOther->mEnd, pThis->mEnd, tag);
    } else {
        FUN_00c06600(pOther->mBegin, pOther->mEnd, pThis->mBegin);
    }
    pThis->mEnd = pThis->mBegin + nOther;
    return pThis;
}
