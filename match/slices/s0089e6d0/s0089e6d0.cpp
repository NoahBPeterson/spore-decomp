// EA::Text::BidiClassify and BidiResolveImplicit (EATextBidi.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast /Isrc/game/include
#include "game/types.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/BidiClass.h"

namespace EA { namespace Text {

BidiClass GetBidiClass(wchar_t c);                  // 0x0089e170
extern const int gAddLevelTable[2][4];              // 0x0142fda0

// @ 0x0089e6d0
bool BidiClassify(const wchar_t* pText, AnalysisInfo* pAnalysisInfoArray, unsigned count)
{
    bool bRTLFound = false;

    for (const wchar_t* const pTextEnd(pText + count); pText != pTextEnd; ++pText, ++pAnalysisInfoArray)
    {
        const BidiClass bc = GetBidiClass(*pText);

        pAnalysisInfoArray->mBidiClass = bc;

        if ((bc == kBidiClassR) || (bc == kBidiClassAL))
            bRTLFound = true;

        if ((unsigned)(bc - kBidiClassS) <= (unsigned)(kBidiClassB - kBidiClassS))
            pAnalysisInfoArray->mBidiClass = kBidiClassON;
    }

    return bRTLFound;
}

// @ 0x0089ec70
void BidiResolveImplicit(AnalysisInfo* pAnalysisInfoArray, unsigned count)
{
    for (unsigned i = 0; i < count; i++)
    {
        if (pAnalysisInfoArray[i].mBidiClass != kBidiClassBN)
        {
            const int levelAddition = gAddLevelTable[pAnalysisInfoArray[i].mnBidiLevel & 1][pAnalysisInfoArray[i].mBidiClass - 1];

            pAnalysisInfoArray[i].mnBidiLevel += levelAddition;
        }
    }
}

}}
