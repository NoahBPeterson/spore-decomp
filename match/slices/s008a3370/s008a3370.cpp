// EA::Text::Typesetter::AppendGeneralCharCluster (EATextShapeGeneral.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "../s0089c5d0/ts_common.h"

namespace EA { namespace Text {
struct TypesetterPlace : public Typesetter {
    void PlaceGeneralGlyphClusterAt(unsigned iCharBegin, unsigned charCount);   // 0x008a2d60
};
}}

// @ 0x008a3370
unsigned EA::Text::Typesetter::AppendGeneralCharCluster(unsigned iCharBegin, unsigned charCount,
                                                        const wchar_t* pCharCluster, unsigned clusterSize)
{
    const AnalysisInfo* const pAnalysisInfo = &mLineLayout.mAnalysisInfoArray[iCharBegin];
    unsigned short pGlyphIdArray[32];
    unsigned       glyphCount = 0;
    unsigned       glyphCountPrev = 0;
    unsigned       charsEaten = 0;

    for (unsigned i = 0; i < clusterSize; i += charsEaten)
    {
        charsEaten = GetGlyphsForChar(pCharCluster + i, clusterSize - i, pAnalysisInfo,
                                      pGlyphIdArray + glyphCount, glyphCount, 0, 0);

        AppendGeneralGlyphCluster(iCharBegin, charCount, pCharCluster + i, charsEaten,
                                  pGlyphIdArray + glyphCountPrev, glyphCount - glyphCountPrev,
                                  pAnalysisInfo->mnBidiLevel);

        static_cast<TypesetterPlace*>(this)->PlaceGeneralGlyphClusterAt(iCharBegin + i, charsEaten);

        glyphCountPrev = glyphCount;
    }

    return glyphCount;
}
