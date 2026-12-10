// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::CharacterBreakIterator::GetNextCharBreak (EATextBreak.cpp).

namespace EA {
namespace Text {

typedef wchar_t Char;

extern "C" int  __cdecl FUN_0089e5e0(Char c);  // 0x0089e5e0 GetCharCategory
extern "C" bool __cdecl FUN_0089e680(Char c);  // 0x0089e680 IsGraphemeExtend
extern "C" int  __cdecl FUN_0089e350(Char c);  // 0x0089e350 GetHangulSyllableType

enum HangulSyllableType {
    kHSTNone, kHSTLeadingJamo, kHSTVowelJamo, kHSTTrailingJamo, kHSTLVSyllable, kHSTLVTSyllable
};

const Char kCharInvalid = 0xffff;
const Char kCharLF      = 0x000a;
const Char kCharCR      = 0x000d;
const Char kCharZWNJ    = 0x200c;
const Char kCharZWJ     = 0x200d;

const int kCCFlagBreakableControls = 0x00060006; // control, format, line separator, paragraph separator

struct TextRun {
    wchar_t*     mpText;
    unsigned int mnTextSize;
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

    Char operator*() const { return (mnPosition < mnEndPosition) ? *mpCharCurrent : kCharInvalid; }
    TextRunIterator& operator++();   // 0x00888160
    bool AtEnd() const { return mnPosition == mnEndPosition; }
    unsigned int GetPosition() const { return mnPosition; }
};

class CharacterBreakIterator {
public:
    TextRunIterator mIterator;

    unsigned int GetNextCharBreak();  // 0x00888240
};

static inline bool IsCharCategory(Char c, int nFlags)
{
    return (nFlags & (1 << FUN_0089e5e0(c))) != 0;
}

static inline bool IsBreakableControl(Char c)
{
    return IsCharCategory(c, kCCFlagBreakableControls) && (c != kCharZWNJ) && (c != kCharZWJ);
}

// @ 0x00888240 ?GetNextCharBreak@CharacterBreakIterator@Text@EA@@QAEIXZ
unsigned int CharacterBreakIterator::GetNextCharBreak()
{
    if (!mIterator.AtEnd()) {
        Char cCurrent = *mIterator;
        ++mIterator;
        Char cNext = *mIterator;

        while (!mIterator.AtEnd()) {
            bool bCannotBreak = false;

            if (cCurrent == kCharCR) {
                bCannotBreak = (cNext == kCharLF);
                if (!bCannotBreak)
                    break;
            }
            else if (IsBreakableControl(cCurrent) || (cCurrent == kCharLF) ||
                     IsBreakableControl(cNext) || (cNext == kCharLF) || (cNext == kCharCR)) {
                break;
            }
            else if (!FUN_0089e680(cNext)) {
                const int hCurrent = FUN_0089e350(cCurrent);

                if (hCurrent != kHSTNone) {
                    const int hNext = FUN_0089e350(cNext);

                    if (hNext != kHSTNone) {
                        switch (hCurrent) {
                            case kHSTLeadingJamo:
                                bCannotBreak = (hNext != kHSTTrailingJamo);
                                break;
                            case kHSTVowelJamo:
                            case kHSTLVSyllable:
                                bCannotBreak = (hNext == kHSTVowelJamo) || (hNext == kHSTTrailingJamo);
                                break;
                            case kHSTTrailingJamo:
                            case kHSTLVTSyllable:
                                bCannotBreak = (hNext == kHSTTrailingJamo);
                                break;
                        }
                    }
                }
                if (!bCannotBreak)
                    break;
            }

            cCurrent = cNext;
            ++mIterator;
            cNext = *mIterator;
        }
    }

    return mIterator.GetPosition();
}

} // namespace Text
} // namespace EA
