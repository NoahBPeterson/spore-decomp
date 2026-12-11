// Functions near 0x00e62340 whose own source file is not known yet.
#include "types.h"

struct cPartUIRecord_00e62340 {
    char  pad_000[0x24];
    float mRate;                 // +0x24
};

struct cCell_00e62340 {
    int   mPartID;               // +0x000
    char  pad_004[0x248 - 0x004];
    int   mHasUI;                // +0x248
};

extern "C" void* sFindOrCreateUI(int partID, float a);   // 0x00e62200
extern float g_1440f84;        // 0x01440f84  1/6
extern float g_1471064;        // 0x01471064  0.5f

// @ 0x00e62340
extern "C" void FUN_00e62340(cCell_00e62340* cell, int v)
{
    if (cell->mHasUI != 0) {
        cPartUIRecord_00e62340* rec =
            (cPartUIRecord_00e62340*)sFindOrCreateUI(cell->mPartID, (float)v * g_1440f84);
        if (rec != 0)
            rec->mRate = g_1471064;
    }
}
