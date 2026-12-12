// @ 0x01079040
// PropPanelAnim: scroll so that page `page` becomes visible. Only the members this method touches
// are declared; the full class lives in slices/s01078120/panel_anim.cpp.
#include "game/types.h"

class PropPanelAnim {
public:
    uint32_t pad00[0x30 / 4];                // +0x00..+0x2f
    uint32_t mVecBegin;                      // +0x30 (entries, 0xc bytes each)
    uint32_t mVecEnd;                        // +0x34
    uint32_t pad38[(0x80 - 0x38) / 4];
    uint32_t mMode80;                        // +0x80 (0x120ad1fb => scroll along Z)
    uint32_t pad84;
    int      mCols88;                        // +0x88
    int      mRows8c;                        // +0x8c
    uint32_t pad90[(0xbc - 0x90) / 4];
    float    mStepX;                         // +0xbc
    float    mStepZ;                         // +0xc0
    uint32_t pad_c4[(0xe0 - 0xc4) / 4];
    float    mTargetX;                       // +0xe0
    float    mTargetZ;                       // +0xe4

    void FUN_01078b80(float x, float z);     // 0x01078B80
    void FUN_01079040(unsigned page);
};

// @ 0x01079040
void PropPanelAnim::FUN_01079040(unsigned page)
{
    unsigned count = (unsigned)(((int)mVecEnd - (int)mVecBegin) / 12);
    unsigned perPage = (unsigned)(mRows8c * mCols88);
    unsigned one = 1;
    const unsigned* use = (count < one) ? &one : &count;
    unsigned pages = (*use - 1) / perPage + 1;
    if (page < pages) {
        if (mMode80 == 0x120ad1fb)
            FUN_01078b80(mTargetX, -((float)page * mStepZ));
        else
            FUN_01078b80(-((float)page * mStepX), mTargetZ);
    }
}
