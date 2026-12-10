// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::TextRunIterator::SetTextRunArray (EATextBreak.h iterator over an array of text runs).

namespace EA {
namespace Text {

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

    void SetTextRunArray(const TextRun* pRunArray, unsigned int nRunCount, unsigned int nPosition,
                         unsigned int nStartPosition, unsigned int nEndPosition);
    TextRunIterator& SetPosition(unsigned int nPosition);   // 0x008880e0
    unsigned int CalculateSize() const;                     // 0x0088f490
};

// @ 0x0088f790 ?SetTextRunArray@TextRunIterator@Text@EA@@QAEXPBUTextRun@23@IIII@Z
void TextRunIterator::SetTextRunArray(const TextRun* pRunArray, unsigned int nRunCount, unsigned int nPosition,
                                      unsigned int nStartPosition, unsigned int nEndPosition)
{
    mpArray    = const_cast<TextRun*>(pRunArray);
    mpArrayEnd = const_cast<TextRun*>(pRunArray) + nRunCount;

    const unsigned int nSize = CalculateSize();

    if (nStartPosition > nSize)
        mnStartPosition = nSize;
    else
        mnStartPosition = nStartPosition;

    if (nEndPosition < mnStartPosition)
        mnEndPosition = mnStartPosition;
    else if (nEndPosition > nSize)
        mnEndPosition = nSize;
    else
        mnEndPosition = nEndPosition;

    if (nPosition < mnStartPosition)
        mnPosition = mnStartPosition;
    else if (nPosition > mnEndPosition)
        mnPosition = mnEndPosition;
    else
        mnPosition = nPosition;

    SetPosition(mnPosition);
}

} // namespace Text
} // namespace EA
