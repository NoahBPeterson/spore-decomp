// Functions near 0x00475620 whose own source file is not known yet.
#include "types.h"
#include "SP/EastlStandIns.h"

// cBonePaletteObj::BoneVec is defined in SPBake/SPEditorExportUtilities.cpp; declare the same
// nested class here so this definition spells the same decorated name as that caller.
struct cBonePaletteObj {
    struct BoneVec {
        void assign(uint32_t* first, uint32_t* last);  // 0x00475620
    };
};

