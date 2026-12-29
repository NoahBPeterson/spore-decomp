#include "CSSTokenReader.h"

namespace EA {
namespace XHTML {
namespace Style {

// @ 0x008f3640
bool CSSTokenReader::SkipUntilWide(const wchar_t* pred)
{
    do {
        if (MatchWide(pred))
            return true;
    } while (Advance());
    return false;
}

// @ 0x008f3710
bool CSSTokenReader::SkipUntilAscii(const char* pred)
{
    do {
        if (MatchAscii(pred))
            return true;
    } while (Advance());
    return false;
}

}  // namespace Style
}  // namespace XHTML
}  // namespace EA
