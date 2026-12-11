// Functions near 0x00732410 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include <string.h>

// @ 0x00732410  - accumulate weighted element arrays: dst += w * src for each weighted source

// @ 0x00732fb0
struct ContV;
struct EltArrayRet
{
    int32_t  mNumElts;    // +0x00
    uint8_t* mData;       // +0x04
    uint16_t mEltSize;    // +0x08
    uint16_t mEltStride;  // +0x0a
    ContV*   mRC;         // +0x0c
    EltArrayRet() : mNumElts(0), mData(0), mEltSize(0), mEltStride(0), mRC(0) {}
    EltArrayRet(int32_t n, uint8_t* d, uint16_t sz, uint16_t st, ContV* rc);
    ~EltArrayRet();
};
struct ContV
{
    virtual void AddRef();
    virtual void Release();
    char    pad[8];
    int32_t mC;    // +0x0c
    int32_t m10;   // +0x10
    EltArrayRet Make16();
    EltArrayRet Make4();
};
inline EltArrayRet::EltArrayRet(int32_t n, uint8_t* d, uint16_t sz, uint16_t st, ContV* rc)
    : mNumElts(n), mData(d), mEltSize(sz), mEltStride(st), mRC(rc)
{
    if (mRC) mRC->AddRef();
}
inline EltArrayRet::~EltArrayRet() { if (mRC) mRC->Release(); }

// @ 0x00732ff0
EltArrayRet ContV::Make4()
{    int iVar2 = m10;
    int iVar1 = mC;
    return EltArrayRet((iVar2 - iVar1) >> 2, (uint8_t*)iVar1, 4, 4, this);
}

int FUN_007330d0(int param_1, int param_2, int* param_3);

