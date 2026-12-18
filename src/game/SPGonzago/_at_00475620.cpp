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

// @ 0x00475620
void cBonePaletteObj::BoneVec::assign(uint32_t* first, uint32_t* last)
{
    unsigned char x, y, z, flag;  // frame layout: flag lands at [ebp-3]
    // Use z as the tag argument (same as Fwd1 uses z)
    ((eastl::vector_s004c_f770<eastl::Word32>*)this)->DoAssignFromIterator(
        (const eastl::Word32*)first, (const eastl::Word32*)last,
        *(eastl::random_access_iterator_tag*)&z);
}
