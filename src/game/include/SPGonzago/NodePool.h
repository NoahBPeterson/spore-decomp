// Hand-written (not generated): the 0x14-byte-element deque the creature keeps at +0x1034 and +0x1060, moved out of
// src/game/SPGonzago/_at_00c00000.cpp so callers can name its members.  Retail builds it as an eastl::deque
// instantiation (8 elements per 0xa0-byte subarray; each element holds two refcounted pointers at +0xc and +0x10);
// the element type is not identified yet, so the members keep their byte-level names.
#ifndef GAME_SPGONZAGO_NODEPOOL_H
#define GAME_SPGONZAGO_NODEPOOL_H
#include "game/types.h"

struct NodePool {
    uint32_t*  mpBlocksBegin;    // 0x00
    int        mBlockCount;      // 0x04
    uint8_t*   mpPoolCur;        // 0x08
    uint8_t*   mpPoolAllocEnd;   // 0x0c
    uint8_t*   mpPoolEnd;        // 0x10
    uint32_t** mppFreeListCur;   // 0x14
    uint8_t*   mpPoolBegin;      // 0x18
    uint8_t*   mpBlockCur;       // 0x1c
    uint8_t*   mpBlockEnd;       // 0x20
    uint32_t** mppFreeListEnd;   // 0x24

    void Free();                 // 0x00c05df0
    void Pop();                  // 0x00c05ea0  pop_back
    void Reset();                // 0x00c05ee0
    uint8_t* Cur();              // 0x00c05e80  back
    void AllocChunk(void* key);  // 0x00c06070
};

#endif
