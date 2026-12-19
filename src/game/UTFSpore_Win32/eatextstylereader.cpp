// src/game/UTFSpore_Win32/eatextstylereader.cpp -- migrated from slice(s) s008952f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eatextstylereader.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <ctype.h>
#include "EA/Text/TextStyle.h"

// ---- items of slice s008952f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline bool IsSpaceChar(wchar_t c) {
    return iswctype(c, _SPACE) != 0;
}
struct Lexer_008952f0 {
    const char* mpCurrent;
    const char* mpEnd;
    const char* mpLineStart;
    int mnLine;

    bool CurrentChar(char& c) const {
        if (mpCurrent < mpEnd) {
            c = *mpCurrent;
            return true;
        }
        return false;
    }

    bool Match_008952f0();
};
// ---- items of slice s008952f0 end

// @ 0x008952f0
bool Lexer_008952f0::Match_008952f0()
{
    bool skipped = false;
    char c;
    for (;;) {
        if (CurrentChar(c) && c == '\r') {
            mpCurrent++;
            if (mpCurrent < mpEnd && *mpCurrent == '\n') {
                mpCurrent++;
            }
            mnLine++;
            mpLineStart = mpCurrent;
            skipped = true;
        } else if (CurrentChar(c) && c == '\n') {
            mpCurrent++;
            mnLine++;
            mpLineStart = mpCurrent;
            skipped = true;
        } else if (CurrentChar(c) && IsSpaceChar(c)) {
            mpCurrent++;
            skipped = true;
        } else {
            break;
        }
    }
    return skipped;
}

// ---- items of the MatchWhile<Range<'0','9'>> instantiation at 0x00895770 --------------------
// No EALexer header is reachable from this source file's include path, so the only pieces the
// retail template instantiation needs are declared here under stand-in names.  The member layout
// is the retail TokenReader<char, CharStream<char>> one: scan window at 0x00/0x04, line state at
// 0x08/0x0c and the matched-text string at 0x10.
struct MatchExpression_s00895770 {};
template <int Low, int High> struct Range_s00895770 {
    static bool match(int ch) { return ch >= Low && ch <= High; }
};
struct MatchString_s00895770 {
    char*  mpBegin;
    char*  mpEnd;
    char*  mpCapacity;
    void*  mAllocator;
    void push_back(char c);   // eastl::basic_string<char,eastl::allocator>::push_back, 0x005306c0
};
struct TokenReader_s00895770 {
    const char* mScanPos;
    const char* mScanEnd;
    const char* mLineBegin;
    int         mCurrentLine;
    MatchString_s00895770 mMatchText;

    void MatchWhile(const MatchExpression_s00895770& test);
};

// @ 0x00895770
void TokenReader_s00895770::MatchWhile(const MatchExpression_s00895770& test)
{
    (void)test;
    while (mScanPos < mScanEnd && Range_s00895770<48, 57>::match(*mScanPos)) {
        mMatchText.push_back(*mScanPos);
        ++mScanPos;
    }
}

// ---- items of the style-reader loop at 0x00897350 --------------------------------------------
// The reader class itself is not declared in any header reachable from here; a stand-in gives the
// byte-accurate view of the scan window the loop tests.  EA::Text::TextStyle comes from its header.
struct ReaderBaseView_s00896800 {
    const char* mScanPos;      // 0x00
    const char* mScanEnd;      // 0x04
    const char* mLineBegin;    // 0x08
    int         mCurrentLine;  // 0x0c
};
struct TextStyleReader_s00896800 {
    bool ReadStyle(char* pName, unsigned nNameCapacity, uint32_t* pId, EA::Text::TextStyle* pStyle);
    bool ReadStyles();
};

// @ 0x00897350
bool TextStyleReader_s00896800::ReadStyles()
{
    EA::Text::TextStyle style;
    uint32_t id = 0xfffffffe;

    while (reinterpret_cast<ReaderBaseView_s00896800*>(this)->mScanPos
         < reinterpret_cast<ReaderBaseView_s00896800*>(this)->mScanEnd)
    {
        char name[0x20];
        if (!ReadStyle(name, 0x20, &id, &style))
            return false;
    }
    return true;
}
