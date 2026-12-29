// s00cdfe40 -- SPGonzago/SPTribePlanner.obj: worker predicate passed to copy_if in Write.
#include "types.h"

#define VSLOT(n) virtual void _v##n();

struct cAIFlags {
    uint32_t mPad00[0x73];          // +0x00 .. +0x1cb
    uint32_t mFlags1cc;             // +0x1cc
};
struct cCitizen {
    uint32_t mPad00[0x4d];          // +0x00 .. +0x133 (vtable pointer at +0x00, IsBusy in slot 0x2c)
    uint8_t  mByte134;              // +0x134
    uint8_t  mByte135;              // +0x135
    uint8_t  mPad136[0xa16];        // +0x136 .. +0xb4b
    cAIFlags* mpAIFlags;            // +0xb4c
    uint8_t  mPadB50[0xe];          // +0xb50 .. +0xb5d
    uint8_t  mByteB5e;              // +0xb5e
};
struct IBool11 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10)
    virtual bool IsBusy();                          // +0x2c
};

static __forceinline bool IsValidWorker(cCitizen* pMember)
{
    uint64_t u;
    return pMember != 0
           && !((IBool11*)pMember)->IsBusy()
           && pMember->mByte135 != 0
           && pMember->mByteB5e == 0
           && (u = *(const uint64_t*)&pMember->mpAIFlags->mFlags1cc & 0x2000000ULL,
               (uint32_t)(u >> 32) == 0 && (uint32_t)u == 0);
}

// @ 0x00cdfe40
bool __cdecl FUN_00cdfe40(cCitizen* pWorker)
{
    return !IsValidWorker(pWorker);
}
