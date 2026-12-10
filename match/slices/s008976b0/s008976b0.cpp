// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::Typesetter::ShapeText: pick the shaper for a script run.
#include "game/types.h"
#include "EA/Text/Typesetter.h"

namespace EA {
namespace Text {

// The per-script shapers are members of Typesetter that its header does not list with retail addresses.
struct TypesetterShapers {
    void ShapeArabic(unsigned int nBegin, unsigned int nEnd);   // 0x008a2b10
    void ShapeIndic(unsigned int nBegin, unsigned int nEnd);    // 0x008a3b00
    void ShapeHangul(unsigned int nBegin, unsigned int nEnd);   // 0x008a37e0
    void ShapeHebrew(unsigned int nBegin, unsigned int nEnd);   // 0x008a3ab0
    void ShapeThai(unsigned int nBegin, unsigned int nEnd);     // 0x008a48b0
    void ShapeGeneral(unsigned int nBegin, unsigned int nEnd);  // 0x008a3430
};

// @ 0x008976b0
void Typesetter::ShapeText(Script script, unsigned int nBegin, unsigned int nEnd)
{
    TypesetterShapers* const pShapers = reinterpret_cast<TypesetterShapers*>(this);

    switch (script) {
        case kScriptArabic:
            pShapers->ShapeArabic(nBegin, nEnd);
            break;

        case kScriptBengali:
        case kScriptDevanagari:
        case kScriptGujarati:
        case kScriptGurmukhi:
        case kScriptKannada:
        case kScriptLimbu:
        case kScriptMalayalam:
        case kScriptOriya:
        case kScriptSinhala:
        case kScriptTamil:
        case kScriptTelugu:
        case kScriptTibetan:
            pShapers->ShapeIndic(nBegin, nEnd);
            break;

        case kScriptHangul:
            pShapers->ShapeHangul(nBegin, nEnd);
            break;

        case kScriptHebrew:
            pShapers->ShapeHebrew(nBegin, nEnd);
            break;

        case kScriptThai:
            pShapers->ShapeThai(nBegin, nEnd);
            break;

        default:
            pShapers->ShapeGeneral(nBegin, nEnd);
            break;
    }
}

} // namespace Text
} // namespace EA
