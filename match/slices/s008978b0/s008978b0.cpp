// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::Typesetter::ReverseGlyphs: mirror the glyphs of a right-to-left run about the run's centre.
#include "game/types.h"
#include "EA/Text/Typesetter.h"

namespace EA {
namespace Text {

// @ 0x008978b0
void Typesetter::ReverseGlyphs(GlyphLayoutInfo* pGLIBegin, GlyphLayoutInfo* pGLIEnd,
                               float fRunStartPos, float fRunEndPos)
{
    const float fOriginMirror = (fRunEndPos + fRunStartPos);

    while (pGLIBegin < pGLIEnd) {
        const float fPenXNew      = fOriginMirror - pGLIBegin->mfPenX;
        const float fXTranslation = fPenXNew - pGLIBegin->mfPenX - pGLIBegin->mfAdvance;

        pGLIBegin->mfX1     += fXTranslation;
        pGLIBegin->mfX2     += fXTranslation;
        pGLIBegin->mfPenX    = fPenXNew;
        pGLIBegin->mfAdvance = -pGLIBegin->mfAdvance;

        ++pGLIBegin;
    }
}

} // namespace Text
} // namespace EA
