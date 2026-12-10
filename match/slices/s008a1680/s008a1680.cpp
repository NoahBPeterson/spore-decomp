// EA::Text::AssignArabicCharProperties (EATextShapeArabic.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "types.h"

namespace EA { namespace Text {

struct GlyphInfo { uint32_t mBits; uint8_t mScriptFlags; uint8_t pad[3]; };

enum ArabicJoiningClass { U = 0, C = 1, D = 2, L = 3, R = 4, T = 5 };
enum { kAGEFIsolated = 0xe, kAGEFInitial = 7, kAGEFMedial = 0xb, kAGEFFinal = 0xd };

extern const ArabicJoiningClass gAJCArray[0xe0];    // 0x0142e580
extern const ArabicJoiningClass gAJCArray2[0x30];   // 0x0142e440

static ArabicJoiningClass GetArabicJoiningClass(const wchar_t* pText, unsigned nTextLength, unsigned pos, int direction)
{
    for (;;)
    {
        if ((pos == 0) && (direction < 0))
            return U;

        pos += direction;

        if (pos >= nTextLength)
            return U;

        ArabicJoiningClass jc;
        const unsigned c = pText[pos];

        if ((c - 0x0620u) < (0x0700u - 0x0620u))
            jc = gAJCArray[c - 0x0620];
        else if ((c - 0x0750u) < (0x0780u - 0x0750u))
            jc = gAJCArray2[c - 0x0750];
        else if (c == 0x200D)
            return C;
        else
            return U;

        if ((direction == 0) || (jc != T))
            return jc;
    }
}

// @ 0x008a1680
void AssignArabicCharProperties(const wchar_t* pText, unsigned nTextLength, GlyphInfo* pGlyphInfo)
{
    for (unsigned i = 0; i < nTextLength; i++)
    {
        const ArabicJoiningClass jcPrev = GetArabicJoiningClass(pText, nTextLength, i, -1);
        const ArabicJoiningClass jcCur  = GetArabicJoiningClass(pText, nTextLength, i,  0);
        const ArabicJoiningClass jcNext = GetArabicJoiningClass(pText, nTextLength, i, +1);

        if (jcCur == T)
        {
            pGlyphInfo[i].mScriptFlags = kAGEFIsolated;
            continue;
        }

        if (jcPrev == C || jcPrev == L || jcPrev == D)
        {
            if (jcCur == R)
            {
                pGlyphInfo[i].mScriptFlags = kAGEFFinal;
                continue;
            }
        }

        if (jcCur == L)
        {
            if (jcNext == C || jcNext == R || jcNext == D)
            {
                pGlyphInfo[i].mScriptFlags = kAGEFInitial;
                continue;
            }
        }

        if (jcPrev == C || jcPrev == L || jcPrev == D)
        {
            if (jcCur == D)
            {
                if (jcNext == C || jcNext == R || jcNext == D)
                {
                    pGlyphInfo[i].mScriptFlags = kAGEFMedial;
                    continue;
                }
            }
        }

        if (jcPrev == C || jcPrev == L || jcPrev == D)
        {
            if (jcCur == D)
            {
                if (!(jcNext == C || jcNext == R || jcNext == D))
                {
                    pGlyphInfo[i].mScriptFlags = kAGEFFinal;
                    continue;
                }
            }
        }

        if (!(jcPrev == C || jcPrev == L || jcPrev == D))
        {
            if (jcCur == D)
            {
                if (jcNext == C || jcNext == R || jcNext == D)
                {
                    pGlyphInfo[i].mScriptFlags = kAGEFInitial;
                    continue;
                }
            }
        }

        pGlyphInfo[i].mScriptFlags = kAGEFIsolated;
    }
}

}}
