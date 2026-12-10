// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::GetScriptProperties (EATextScript.cpp, EATEXT_SCRIPT_PROPERTY_SUPPORT <= 1).
#include "game/types.h"
#include "EA/Text/Script.h"
#include <string.h>

namespace EA {
namespace Text {

struct ScriptProperties {
    Script   mScript            : 7;
    bool     mbNumericChars     : 1;
    bool     mbControlChars     : 1;
    bool     mbAmbiguousChars   : 1;
    bool     mbPrivateChars     : 1;
    bool     mbComplex          : 1;
    bool     mbRTL              : 1;
    bool     mbVertical         : 1;
    bool     mbWordBreak        : 1;
    bool     mbClusterCaret     : 1;
    bool     mbCharacterJustify : 1;
    bool     mbUsesInvalidGlyph : 1;
    bool     mbGrowableClusters : 1;
    bool     mbRejectInvalid    : 1;
};

// @ 0x00893ed0 ?GetScriptProperties@Text@EA@@YA_NW4Script@12@PAUScriptProperties@12@_N@Z
bool GetScriptProperties(Script script, ScriptProperties* pScriptProperties, bool bForceValid)
{
    bool bReturnValue = true;

    ScriptProperties scriptProperties;
    memset(&scriptProperties, 0, sizeof(scriptProperties));
    scriptProperties.mScript            = script;
    scriptProperties.mbNumericChars     = false;
    scriptProperties.mbControlChars     = false;
    scriptProperties.mbAmbiguousChars   = true;
    scriptProperties.mbPrivateChars     = false;
    scriptProperties.mbComplex          = false;
    scriptProperties.mbRTL              = false;
    scriptProperties.mbVertical         = false;
    scriptProperties.mbWordBreak        = false;
    scriptProperties.mbClusterCaret     = true;
    scriptProperties.mbCharacterJustify = false;
    scriptProperties.mbUsesInvalidGlyph = true;
    scriptProperties.mbGrowableClusters = false;
    scriptProperties.mbRejectInvalid    = false;

    switch (script) {
        case kScriptArabic:
            scriptProperties.mbComplex          = true;
            scriptProperties.mbRTL              = true;
            scriptProperties.mbClusterCaret     = false;
            scriptProperties.mbCharacterJustify = true;
            scriptProperties.mbGrowableClusters = true;
            break;

        case kScriptDevanagari:
            scriptProperties.mbComplex = true;
            break;

        case kScriptHebrew:
            scriptProperties.mbComplex      = true;
            scriptProperties.mbRTL          = true;
            scriptProperties.mbClusterCaret = false;
            break;

        case kScriptHan:
        case kScriptHangul:
        case kScriptHiragana:
        case kScriptKatakana:
            scriptProperties.mbVertical = true;
            break;

        case kScriptCyrillic:
        case kScriptGreek:
        case kScriptLatin:
        case kScriptTagalog:
            break;

        case kScriptThai:
            scriptProperties.mbComplex       = true;
            scriptProperties.mbWordBreak     = true;
            scriptProperties.mbRejectInvalid = true;
            break;

        default:
            scriptProperties.mScript = kScriptLatin;
            bReturnValue = bForceValid;
            break;
    }

    if (pScriptProperties)
        *pScriptProperties = scriptProperties;
    return bReturnValue;
}

} // namespace Text
} // namespace EA
