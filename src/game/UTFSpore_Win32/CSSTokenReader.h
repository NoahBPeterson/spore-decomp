#pragma once

#include "game/types.h"
#include "eastl/allocator.h"
#include "eastl/string.h"

namespace EA {
namespace XHTML {
namespace Style {

inline void SwapPtr(wchar_t*& a, wchar_t*& b)
{
    wchar_t* t = a;
    a = b;
    b = t;
}

struct cWideString : public eastl::basic_string<wchar_t, eastl::allocator> {
    void trim();                                                              // 0x0057eda0

    void swap(cWideString& x)
    {
        SwapPtr(mpBegin, x.mpBegin);
        SwapPtr(mpEnd, x.mpEnd);
        SwapPtr(mpCapacity, x.mpCapacity);
    }

    void swapWithTemp(cWideString& x)
    {
        wchar_t* t;
        t = mpBegin; mpBegin = x.mpBegin; x.mpBegin = t;
        t = mpEnd; mpEnd = x.mpEnd; x.mpEnd = t;
        t = mpCapacity; mpCapacity = x.mpCapacity; x.mpCapacity = t;
    }

    void Empty()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};

struct Once;

struct CSSTokenReader {
    wchar_t* mpScanPos;         // +0x00
    wchar_t* mpScanEnd;         // +0x04
    wchar_t* mpLineBegin;       // +0x08
    int mCurrentLine;           // +0x0c
    cWideString mMatchText;     // +0x10
    int mResult;                // +0x20

    bool    CopyWideLine(const wchar_t* src, wchar_t* dst, unsigned int maxLen); // 0x008f2d10
    wchar_t NextChar();                                                       // 0x008f2fe0
    bool    MatchChar(unsigned int c);                                        // 0x008f3000
    template <class T> bool MatchChar(T c);                                   // 0x008f3000
    bool    MatchAscii(const char* s);                                        // 0x008f3480
    template <int> bool MatchAscii(const char* s);                            // 0x008f3480
    bool    MatchWide(const wchar_t* s);                                      // 0x008f34d0
    template <class Pred>
    bool    SkipToSemicolonOrBrace(const Pred& pred);                         // 0x008f35d0
    bool    SkipUntilWide(const wchar_t* pred);                               // 0x008f3640
    template <int> bool SkipUntilWide(const wchar_t* pred);                 // 0x008f3640
    void    SkipLine();                                                       // 0x008f36c0

    bool More() const { return mpScanPos < mpScanEnd; }
    bool Advance()   // past one character, counting lines; "\r\n" is one line end
    {
        if (More() && *mpScanPos == L'\r') {
            ++mpScanPos;
            if (More() && *mpScanPos == L'\n')
                ++mpScanPos;
            ++mCurrentLine;
            mpLineBegin = mpScanPos;
        } else if (More() && *mpScanPos == L'\n') {
            ++mpScanPos;
            ++mCurrentLine;
            mpLineBegin = mpScanPos;
        } else if (More()) {
            ++mpScanPos;
        } else {
            return false;
        }
        return true;
    }
    bool    SkipUntilAscii(const char* pred);               // 0x008f3710
    char    SkipWhitespace();                                                 // 0x008f3830
    __declspec(noinline) void* Init(wchar_t* s);                              // 0x008f38b0
    char    MatchCharPush(int c);                                             // 0x008f39e0
    char    MatchDigitPush(int);                                              // 0x008f3a10
    void    MatchDigitsPush(int);                                             // 0x008f3a40
    char    MatchDigitPushPred(const Once&);                                  // 0x008f3a10
    void    MatchDigitsPushPred(const Once&);                                 // 0x008f3a40
    __declspec(noinline) char MatchEscape();                                  // 0x008f3a80
    char    MatchIdent();                                                     // 0x008f3c40
    template <class T> char MatchString(T c);                                 // 0x008f3d20
};

}  // namespace Style
}  // namespace XHTML
}  // namespace EA
