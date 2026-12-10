// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text character category test and TextRunIterator (EATextBreak / EATextLayout support).

namespace EA {
namespace Text {

extern "C" int __cdecl FUN_0089e5e0(wchar_t c);  // 0x0089e5e0 GetCharCategory

struct TextRun {
    wchar_t*     mpText;      // +0x00
    unsigned int mnTextSize;  // +0x04
};

class TextRunIterator {
public:
    TextRun*     mpArray;          // +0x00
    TextRun*     mpArrayEnd;       // +0x04
    TextRun*     mpArrayCurrent;   // +0x08
    wchar_t*     mpCharCurrent;    // +0x0c
    unsigned int mnStartPosition;  // +0x10
    unsigned int mnEndPosition;    // +0x14
    unsigned int mnPosition;       // +0x18

    wchar_t operator*() const;                  // 0x008880c0
    TextRunIterator& SetPosition(unsigned int); // 0x008880e0
    TextRunIterator& operator++();              // 0x00888160
};

// @ 0x00888090
bool IsCharCategory(wchar_t c, int nCharCategoryFlags)
{
    return (nCharCategoryFlags & (1 << FUN_0089e5e0(c))) != 0;
}

// @ 0x008880c0 ??DTextRunIterator@Text@EA@@QBE_WXZ
wchar_t TextRunIterator::operator*() const
{
    if (mnPosition < mnEndPosition)
        return *mpCharCurrent;
    return 0xffff;
}

// @ 0x008880e0
TextRunIterator& TextRunIterator::SetPosition(unsigned int nPosition)
{
    nPosition += mnStartPosition;
    mpArrayCurrent = mpArray;

    while (mpArrayCurrent < mpArrayEnd) {
        const unsigned int nSize = mpArrayCurrent->mnTextSize;
        if (nPosition < nSize) {
            const unsigned int nRelative = nPosition - mnStartPosition;
            if (nRelative < mnEndPosition - mnStartPosition) {
                mpCharCurrent = mpArrayCurrent->mpText + nPosition;
                mnPosition    = nRelative;
                return *this;
            }
            break;
        }
        ++mpArrayCurrent;
        nPosition -= nSize;
    }

    mpArrayCurrent = mpArrayEnd - 1;
    mpCharCurrent  = mpArrayCurrent->mpText + mpArrayCurrent->mnTextSize;
    mnPosition     = mnEndPosition - mnStartPosition;
    return *this;
}

// @ 0x00888160 ??ETextRunIterator@Text@EA@@QAEAAV012@XZ
TextRunIterator& TextRunIterator::operator++()
{
    const unsigned int nEnd = mnEndPosition;
    const unsigned int nPos = mnPosition;

    if (nPos < nEnd) {
        ++mpCharCurrent;
        if (mpCharCurrent >= mpArrayCurrent->mpText + mpArrayCurrent->mnTextSize) {
            ++mpArrayCurrent;
            while (mpArrayCurrent < mpArrayEnd && mpArrayCurrent->mnTextSize == 0)
                ++mpArrayCurrent;

            if (mpArrayCurrent < mpArrayEnd) {
                mpCharCurrent = mpArrayCurrent->mpText;
            } else {
                mpArrayCurrent = mpArrayEnd - 1;
                mpCharCurrent  = mpArrayCurrent->mpText + mpArrayCurrent->mnTextSize;
                mnPosition     = nEnd - mnStartPosition;
                return *this;
            }
        }
        mnPosition = nPos + 1;
    }
    return *this;
}

} // namespace Text
} // namespace EA
