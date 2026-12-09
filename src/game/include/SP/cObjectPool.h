// Hand-written (not generated): handle-based fixed-stride object pool, SPGonzago/_at_00b70000.cpp, global namespace.
#ifndef GAME_SP_COBJECTPOOL_H
#define GAME_SP_COBJECTPOOL_H
#include "game/types.h"

struct cObjectPool {
    char*     mpData;                // +0x00  (byte-addressed storage; mStride is in bytes)
    int       mFreeHead;             // +0x04
    uint32_t  mNextHandle;           // +0x08
    int       mUsed;                 // +0x0c
    int       mHighWater;            // +0x10
    int       mStride;               // +0x14
    int       mCapacity;             // +0x18

    void        Init(int nStride, int nCapacity);   // 0x00b72080
    void        Destroy();                          // 0x00b720e0
    void        Reset();                            // 0x00b72110
    static __declspec(noinline) void __fastcall Advance(int* pIndex, cObjectPool* pPool);  // 0x00b72120
    uint32_t    Alloc();                            // 0x00b72160
    void*       Get(uint32_t handle);               // 0x00b721d0
    void*       At(uint32_t index);                 // 0x00b72210
    void*       Next(int* pIndex);                  // 0x00b72230
    void        Free(uint32_t handle);              // 0x00b72260
};

#endif
