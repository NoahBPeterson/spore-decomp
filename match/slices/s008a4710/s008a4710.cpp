// EA::Text::Typesetter::AppendThaiCharCluster (EATextShapeThai.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "../s0089c5d0/ts_common.h"

namespace EA { namespace Text {
struct TypesetterPlaceThai : public Typesetter {
    void PlaceGeneralGlyphClusterAt(unsigned iCharBegin, unsigned charCount);   // 0x008a2d60
};
}}

// @ 0x008a4710
unsigned EA::Text::Typesetter::AppendThaiCharCluster(unsigned iCharBegin, unsigned charCount,
                                                     const wchar_t* pCharCluster, unsigned clusterSize)
{
    const AnalysisInfo* const pAnalysisInfo = &mLineLayout.mAnalysisInfoArray[iCharBegin];
    unsigned short pGlyphIdArray[32];
    unsigned       glyphCount = 0;

    if ((unsigned)(*pCharCluster - 0x0E00) < 0x100)
        glyphCount = GetThaiGlyphs(iCharBegin, pCharCluster, clusterSize, pGlyphIdArray);
    else
    {
        for (unsigned i = 0; i < clusterSize; )
            i += GetGlyphsForChar(pCharCluster + i, clusterSize - i, &mLineLayout.mAnalysisInfoArray[i],
                                  pGlyphIdArray + glyphCount, glyphCount, 0, 0);
    }

    AppendGeneralGlyphCluster(iCharBegin, charCount, pCharCluster, charCount,
                              pGlyphIdArray, glyphCount, pAnalysisInfo->mnBidiLevel);

    static_cast<TypesetterPlaceThai*>(this)->PlaceGeneralGlyphClusterAt(iCharBegin, charCount);

    return glyphCount;
}
