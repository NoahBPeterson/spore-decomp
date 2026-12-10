// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::basic_string<wchar_t>::CharTypeStringRFindFirstNotOf as instantiated for the EAIO path string.

namespace EA {
namespace Text {

// Scan backwards from pEnd for the last character that is not in [pSet, pSetEnd); returns the position
// just past it, pEnd when nothing is skipped, pBegin when every character is in the set.
// @ 0x00897a60
const wchar_t* CharTypeStringRFindFirstNotOf(const wchar_t* pEnd, const wchar_t* pBegin,
                                             const wchar_t* pSet, const wchar_t* pSetEnd)
{
    for (; pEnd != pBegin; --pEnd) {
        const wchar_t* p = pSet;

        if (pSet == pSetEnd)
            return pEnd;

        for (; p != pSetEnd; ++p) {
            if (pEnd[-1] == *p)
                break;
        }
        if (p == pSetEnd)
            return pEnd;
    }
    return pBegin;
}

} // namespace Text
} // namespace EA
