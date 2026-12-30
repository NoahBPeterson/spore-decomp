// src/game/UTFSpore_Win32/EASprintf.cpp -- migrated from slice(s) s009370d0, s00939a60, s00938bc0, s00937da0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EASprintf.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// Format modifier codes stored in FormatData8::mModifier.
enum FormatModifier {
    kModifierChar = 1,
    kModifierShort = 2,
    kModifierInt = 3,
    kModifierLongLong = 4,
};

// Argument count cases in the wide scanf dispatcher.
enum ScanfArgCount {
    kScanfArgCount0 = 0,
    kScanfArgCount1 = 1,
    kScanfArgCount2 = 2,
    kScanfArgCount3 = 3,
    kScanfArgCount4 = 4,
    kScanfArgCount5 = 5,
    kScanfArgCount6 = 6,
    kScanfArgCount7 = 7,
    kScanfArgCount8 = 8,
    kScanfArgCount9 = 9,
    kScanfArgCount10 = 10,
};

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int codePage, unsigned long flags, const wchar_t* wide, int wideCount,
    char* multi, int multiCount, const char* defaultChar, int* usedDefault);
#include <stdarg.h>
#include <float.h>
#include <stdlib.h>
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
extern "C" unsigned int __cdecl strlen(const char*);
#include "EA/Stopwatch.h"
#include "EA/LimitStopwatch.h"
#include "EA/IO/IStream.h"
#include "SP/cDirectPropertyList.h"

// ---- items of slice s00937da0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int (__cdecl *WriteFunction8)(const char* pData, int nCount, void* pContext);
struct SnprintfContext8 {
    char* mpDestination;      // +0
    int   mnCount;            // +4
    int   mnMaxCount;         // +8
    char  mbMaxCountReached;  // +0xc
};
extern "C" void* __cdecl memcpy(void* pDestination, const void* pSource, unsigned int nCount);

// @ 0x00938370
__declspec(noinline) int StringWriter8(const char* pData, int nCount, void* pContext) {
    SnprintfContext8* p = (SnprintfContext8*)pContext;
    if (!p->mbMaxCountReached) {
        unsigned int room = p->mnMaxCount - p->mnCount;
        if ((unsigned int)nCount > room) {
            // The text does not fit: keep only whole UTF-8 characters.
            p->mbMaxCountReached = 1;
            unsigned int i = 0;
            unsigned int nCharLength = 1;
            do {
                if (nCharLength + i > room) {
                    break;
                }
                unsigned char c = (unsigned char)pData[i];
                if (c < 0xc2) {
                    nCharLength = 1;
                } else if (c < 0xe0) {
                    nCharLength = 2;
                } else if (c < 0xf0) {
                    nCharLength = 3;
                } else {
                    nCharLength = room - i + 1;
                }
                i += nCharLength;
            } while (i <= (unsigned int)nCount);
            nCount = i;
        }
        memcpy(p->mpDestination + p->mnCount, pData, nCount);
        p->mnCount += nCount;
        return nCount;
    }
    return 0;
}
struct FormatData8 {
    int  mAlignment;          // +0x00  0 = left, 1 = right, 2 = zero-fill
    int  mSign;               // +0x04  1 = minus only, 2 = plus, 3 = space
    char mbAlternativeForm;   // +0x08
    int  mnWidth;             // +0x0c
    int  mnPrecision;         // +0x10  INT_MAX = not specified
    int  mModifier;           // +0x14
    int  mnType;              // +0x18
};
static const char* ReadFormat8(const char* pFormat, va_list* pArguments, FormatData8* pData);
static char* WriteInteger8(unsigned int nValue, FormatData8* pData, char* pBufferEnd);
__declspec(noinline) char* WriteInteger64_8(FormatData8* pData, long long lValue, char* pBufferEnd); // 0x00937720
char* WriteDouble8(FormatData8* pData, double dValue, char* pBufferEnd);                 // 0x00937970
template <typename C>
static __forceinline void ReadFlags(const C*& p, C& c, FormatData8& fd, int& nPrevAlignment) {
    for (;;) {
        switch (c) {
            case '-':
                fd.mAlignment = 0;
                break;
            case '+':
                fd.mSign = 2;
                break;
            case ' ':
                if (fd.mSign != 2)
                    fd.mSign = 3;
                break;
            case '#':
                fd.mbAlternativeForm = 1;
                break;
            case '0':
                if (fd.mAlignment != 0) {
                    if (fd.mAlignment != 2)
                        nPrevAlignment = fd.mAlignment;
                    fd.mAlignment = 2;
                }
                break;
            default:
                return;
        }
        c = *++p;
    }
}
template <typename C>
static __forceinline const C* ReadFormatT(va_list* pArguments, const C* pFormat, FormatData8* pData) {
    FormatData8 fd;
    fd.mAlignment = 1;
    fd.mSign = 1;
    fd.mbAlternativeForm = 0;
    fd.mnWidth = 0;
    fd.mnPrecision = 0x7fffffff;
    fd.mModifier = 0;
    fd.mnType = 0;
    const C* p = pFormat + 1;
    C c = *p;
    int nPrevAlignment = 0;

    do {
        if (c == '%') {
            fd.mnType = '%';
            break;
        }

        // flags
        ReadFlags(p, c, fd, nPrevAlignment);
        // width
        if (c == '*') {
            fd.mnWidth = va_arg(*pArguments, int);
            if (fd.mnWidth < 0) {
                fd.mAlignment = 0;
                fd.mnWidth = -fd.mnWidth;
            }
            c = *++p;
        } else {
            while ((unsigned int)(c - '0') < 10) {
                fd.mnWidth = fd.mnWidth * 10 + (c - '0');
                c = *++p;
            }
        }
        if (fd.mnWidth > 0x400)
            break;

        // precision
        if (c == '.') {
            c = *++p;
            if (c == '*') {
                fd.mnPrecision = va_arg(*pArguments, int);
                if (fd.mnPrecision < 0)
                    fd.mnPrecision = 0;
                c = *++p;
            } else {
                fd.mnPrecision = 0;
                while ((unsigned int)(c - '0') < 10) {
                    fd.mnPrecision = fd.mnPrecision * 10 + (c - '0');
                    c = *++p;
                }
            }
            if (fd.mnPrecision > 0x400 && fd.mnPrecision != 0x7fffffff)
                break;
        }

        // length modifier
        switch (c) {
            case 'h':
                if (p[1] == 'h') {
                    fd.mModifier = 1;
                    ++p;
                } else {
                    fd.mModifier = 2;
                }
                break;
            case 'l':
                if (p[1] == 'l') {
                    fd.mModifier = 4;
                    ++p;
                } else {
                    fd.mModifier = 3;
                }
                break;
            case 'j':
                fd.mModifier = 5;
                break;
            case 'z':
                fd.mModifier = 6;
                break;
            case 't':
                fd.mModifier = 7;
                break;
            case 'L':
                fd.mModifier = 8;
                break;
            case 'I':
                if (p[1] == '8') {
                    fd.mModifier = 10;
                    ++p;
                } else if (p[1] == '1' && p[2] == '6') {
                    fd.mModifier = 11;
                    p += 2;
                } else if (p[1] == '3' && p[2] == '2') {
                    fd.mModifier = 12;
                    p += 2;
                } else if (p[1] == '6' && p[2] == '4') {
                    fd.mModifier = 13;
                    p += 2;
                } else if (p[1] == '1' && p[2] == '2' && p[3] == '8') {
                    fd.mModifier = 14;
                    p += 3;
                } else {
                    *pData = fd;
                    return p + 1;
                }
                break;
        }
        if (fd.mModifier != 0)
            c = *++p;

        // type and its defaults
        fd.mnType = c;
        switch (c) {
            case 'd': case 'i': case 'u': case 'o': case 'x': case 'X': case 'b':
                if (fd.mnPrecision == 0x7fffffff)
                    fd.mnPrecision = 1;
                else if (fd.mAlignment == 2)
                    fd.mAlignment = 1;
                break;
            case 'g': case 'G':
                if (fd.mnPrecision == 0)
                    fd.mnPrecision = 1;
                else if (fd.mnPrecision == 0x7fffffff)
                    fd.mnPrecision = 6;
                break;
            case 'e': case 'E': case 'f': case 'F': case 'a': case 'A':
                if (fd.mnPrecision == 0x7fffffff)
                    fd.mnPrecision = 6;
                break;
            case 'p':
                fd.mModifier = 12;
                fd.mnPrecision = 1;
                fd.mnType = 'x';
                if (sizeof(C) == 1)
                    fd.mbAlternativeForm = 1;   // the narrow engine prints %p with a 0x prefix, the wide one does not
                break;
            case 'c': case 'C': case 's': case 'S':
                if (fd.mAlignment == 2)
                    fd.mAlignment = nPrevAlignment;
                if (fd.mModifier == 2)
                    fd.mModifier = 1;
                else if (fd.mModifier == 3)
                    fd.mModifier = 9;
                else if (sizeof(C) == 1)
                    fd.mModifier = (c == 's') ? 1 : 9;
                else
                    fd.mModifier = (c == 's') ? 9 : 1;
                break;
        }
    } while (0);

    *pData = fd;
    return p + 1;
}
// @ 0x009370d0
__declspec(noinline) static const char* ReadFormat8(const char* pFormat, va_list* pArguments, FormatData8* pData) {
    return ReadFormatT(pArguments, pFormat, pData);
}
template <typename C>
static __forceinline C* WriteIntegerT(unsigned int nValue, FormatData8* pData, C* pBufferEnd)
{
    C* p = pBufferEnd;
    int nSign = 0;
    int nDigits = 0;
    int nMinDigits = pData->mnPrecision;
    bool bNegative = false;
    int nBase;
    int nShift = 0;
    unsigned int nMask = 0;

    *--p = 0;

    if ((int)nValue <= 0 && pData->mnPrecision <= 0 && !pData->mbAlternativeForm)
        return p;

    switch (pData->mnType) {
        case 'b':
            nBase = 2;
            nShift = 1;
            nMask = 1;
            break;
        case 'o':
            nBase = 8;
            nShift = 3;
            nMask = 7;
            break;
        case 'u':
            nBase = 10;
            break;
        case 'X':
        case 'x':
            nBase = 16;
            nShift = 4;
            nMask = 15;
            break;
        default:
            nBase = 10;
            nSign = pData->mSign;
            if ((int)nValue < 0) {
                nValue = (unsigned int)-(int)nValue;
                bNegative = true;
            }
            break;
    }

    int nDigit;
    do {
        if (nBase == 10) {
            nDigit = nValue % nBase;
            nValue /= nBase;
        } else {
            nDigit = nValue & nMask;
            nValue >>= nShift;
        }
        if (nDigit < 10)
            nDigit += '0';
        else {
            nDigit -= 10;
            if (pData->mnType == 'x')
                nDigit += 'a';
            else
                nDigit += 'A';
        }
        *--p = (C)nDigit;
        ++nDigits;
    } while (nValue > 0);

    if (nBase == 8 && pData->mbAlternativeForm && (C)nDigit != '0') {
        *--p = '0';
        ++nDigits;
    }

    if (pData->mAlignment == 2) {
        if (bNegative || nSign != 0)
            nMinDigits = pData->mnWidth - 1;
        else if (pData->mbAlternativeForm && (nBase == 2 || nBase == 16))
            nMinDigits = pData->mnWidth - 2;
        else
            nMinDigits = pData->mnWidth;
    }
    for (int i = nDigits; i < nMinDigits; ++i)
        *--p = '0';

    if (nBase == 10) {
        if (pData->mnType == 'd' || pData->mnType == 'i') {
            if (bNegative)
                *--p = '-';
            else if (pData->mSign == 2)
                *--p = '+';
            else if (pData->mSign == 3)
                *--p = ' ';
        }
    } else if (pData->mbAlternativeForm && (nBase == 2 || nBase == 16)) {
        *--p = (C)pData->mnType;
        *--p = '0';
    }
    return p;
}
// @ 0x00937510
__declspec(noinline) static char* WriteInteger8(unsigned int nValue, FormatData8* pData, char* pBufferEnd) {
    return WriteIntegerT(nValue, pData, pBufferEnd);
}
// ---- items of slice s00937da0 end

// ---- items of slice s00938bc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(
    unsigned int codePage, unsigned long flags, const char* multi, int multiCount,
    wchar_t* wide, int wideCount);
typedef int (__cdecl *WriteFunction16)(const wchar_t* pData, int nCount, void* pContext);
typedef FormatData8 FormatData16;
struct SnprintfContext16 {
    short* mpDestination;     // +0
    int    mnCount;           // +4
    int    mnMaxCount;        // +8
};
extern "C" int EcvtW(double dValue, int nDigitCount, int* pnDecimalPoint, int* pnSign, short* pBuffer) throw(...);   // 0x0092ce80
extern "C" int FcvtW(double dValue, int nDigitCount, int* pnDecimalPoint, int* pnSign, short* pBuffer) throw(...);   // 0x0092cef0
static int Strlen16(const short* s) {
    const short* p = s;
    while (*p) ++p;
    return (int)(p - s);
}
#define IsNeg(x) ((*((uint64_t*)&(x)) & 0x8000000000000000ULL) != 0)
static inline unsigned int FormatChar16(wchar_t c) { return (unsigned int)c; }
// ---- items of slice s00938bc0 end

// ---- items of slice s00939a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t* s, wchar_t c);
typedef int (__cdecl* ScanfFn)(const wchar_t*, const wchar_t*, ...);
extern "C" ScanfFn gpScanfFn = 0;                            // 0x0166994c
// ---- items of slice s00939a60 end

// ---- items of slice s009370d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char* __cdecl EcvtCopy(double dValue, int nDigitCount, int* pnDecimalPoint, int* pnSign,
                                  char* pBuffer);   // 0x0092ce00
extern "C" char* __cdecl FcvtCopy(double dValue, int nDigitCount, int* pnDecimalPoint, int* pnSign,
                                  char* pBuffer);   // 0x0092ce40
static int Strlen8(const char* s) {
    const char* p = s;
    while (*p) ++p;
    return (int)(p - s);
}
#define IsNeg_s0093_70d0(x) ((*((const uint32_t*)&(x) + 1) & 0x80000000u) != 0)
// ---- items of slice s009370d0 end

// @ 0x00937720
char* WriteInteger64_8(FormatData8* fd, long long lValue, char* pBufferEnd)
{
    unsigned long long ulValue = (unsigned long long)lValue;
    unsigned int nBase;
    unsigned int nShift = 0;
    unsigned int nAnd = 0;
    int nSign = 0;
    char* pCurrent = pBufferEnd;
    int nDigitCount = 0;
    int nDigitCountSum = fd->mnPrecision;
    bool bNegative = false;

    *--pCurrent = 0;

    if ((lValue > 0) || (fd->mnPrecision > 0) || fd->mbAlternativeForm) {
        switch (fd->mnType) {
            case 'b': nBase = 2;  nShift = 1; nAnd = 1;   break;
            case 'o': nBase = 8;  nShift = 3; nAnd = 7;   break;
            case 'd': case 'i': default:
                nBase = 10;
                nSign = fd->mSign;
                if (lValue < 0) { ulValue = (unsigned long long)-lValue; bNegative = true; }
                break;
            case 'u': nBase = 10; break;
            case 'x': case 'X': nBase = 16; nShift = 4; nAnd = 0x0f; break;
        }

        do {
            int nDigit;
            if (nBase == 10) { nDigit = (int)(ulValue % nBase); ulValue /= nBase; }
            else { nDigit = (int)(ulValue & nAnd); ulValue >>= nShift; }
            if (nDigit < 10) nDigit = '0' + nDigit;
            else { nDigit -= 10; if (fd->mnType == 'x') nDigit = 'a' + nDigit; else nDigit = 'A' + nDigit; }
            *--pCurrent = (char)nDigit;
            ++nDigitCount;
        } while (ulValue > 0);

        if ((nBase == 8) && fd->mbAlternativeForm && (*pCurrent != '0')) { *--pCurrent = '0'; ++nDigitCount; }

        if (fd->mAlignment == 2) {
            if (bNegative || (nSign != 0)) nDigitCountSum = fd->mnWidth - 1;
            else if (fd->mbAlternativeForm && ((nBase == 2) || (nBase == 16))) nDigitCountSum = fd->mnWidth - 2;
            else nDigitCountSum = fd->mnWidth;
        }
        while (nDigitCount < nDigitCountSum) { *--pCurrent = '0'; ++nDigitCount; }

        if (nBase == 10) {
            if ((fd->mnType == 'd') || (fd->mnType == 'i')) {
                if (bNegative) *--pCurrent = '-';
                else if (fd->mSign == 2) *--pCurrent = '+';
                else if (fd->mSign == 3) *--pCurrent = ' ';
            }
        } else if (fd->mbAlternativeForm && ((nBase == 2) || (nBase == 16))) {
            *--pCurrent = (char)fd->mnType;
            *--pCurrent = '0';
        }
    }
    return pCurrent;
}

// @ 0x00937970
static char* WriteDouble8(FormatData8* fd, double dValue, char* pBufferEnd)
{
    if (_isnan(dValue)) {
        *--pBufferEnd = 0;
        if (fd->mnType >= 'a') { *--pBufferEnd = 'n'; *--pBufferEnd = 'a'; *--pBufferEnd = 'n'; }
        else { *--pBufferEnd = 'N'; *--pBufferEnd = 'A'; *--pBufferEnd = 'N'; }
        if (IsNeg(dValue)) *--pBufferEnd = '-';
        return pBufferEnd;
    }
    if (!_finite(dValue)) {
        *--pBufferEnd = 0;
        if (fd->mnType >= 'a') { *--pBufferEnd = 'f'; *--pBufferEnd = 'n'; *--pBufferEnd = 'i'; }
        else { *--pBufferEnd = 'F'; *--pBufferEnd = 'N'; *--pBufferEnd = 'I'; }
        if (IsNeg(dValue)) *--pBufferEnd = '-';
        return pBufferEnd;
    }

    int nType = fd->mnType;
    int nPrecision = fd->mnPrecision;
    bool bStripTrailingZeroes = false;
    bool bStripPointlessDecimal = false;
    char* pResult = 0;

    *--pBufferEnd = 0;

    if (nPrecision <= 0x408) {
        int nDecimalPoint, nSign, nExponent;
        char pBufferCvt[350];
        int nBufferLength;
        char* pCurrent = pBufferEnd;
        bool bExponentForm = false;

        switch (nType) {
            case 'e':
            case 'E':
                EcvtCopy(dValue, nPrecision + 1, &nDecimalPoint, &nSign, pBufferCvt);
                nExponent = nDecimalPoint - 1;
                if (dValue == 0)
                    nExponent = 0;
                bExponentForm = true;
                break;
            case 'f':
            case 'F':
                break;
            case 'g':
            case 'G':
            default:
                EcvtCopy(dValue, nPrecision + 1, &nDecimalPoint, &nSign, pBufferCvt);
                nExponent = nDecimalPoint - 1;
                if (!fd->mbAlternativeForm)
                    bStripTrailingZeroes = true;
                bStripPointlessDecimal = true;
                if (nExponent < -4 || nExponent >= nPrecision)
                    bExponentForm = true;
                break;
        }

        if (!bExponentForm) {
            FcvtCopy(dValue, nPrecision, &nDecimalPoint, &nSign, pBufferCvt);
            nBufferLength = (int)strlen(pBufferCvt);
            if (fd->mbAlternativeForm && nDecimalPoint >= nBufferLength && !bStripPointlessDecimal)
                *--pCurrent = '.';
            const char* pDecimalPoint = pBufferCvt + nDecimalPoint - 1;
            const char* pCurrentSource = pBufferCvt + nBufferLength - 1;
            if (pCurrentSource - pDecimalPoint > nPrecision)
                pCurrentSource = pDecimalPoint + nPrecision;
            while (pCurrentSource > pDecimalPoint) {
                char c;
                if (pCurrentSource >= pBufferCvt && pCurrentSource <= pBufferCvt + nBufferLength)
                    c = *pCurrentSource;
                else
                    c = '0';
                if (c != '0')
                    bStripTrailingZeroes = false;
                if (c != '0' || !bStripTrailingZeroes)
                    *--pCurrent = c;
                --pCurrentSource;
            }
            if (*pCurrent || !bStripPointlessDecimal) {
                if (nDecimalPoint < nBufferLength)
                    *--pCurrent = '.';
            }
            if (nDecimalPoint > 0) {
                pCurrentSource = pBufferCvt + nDecimalPoint;
                while (pCurrentSource > pBufferCvt)
                    *--pCurrent = *--pCurrentSource;
            } else {
                *--pCurrent = '0';
            }
        } else {
            if (bStripPointlessDecimal)
                nType = (nType == 'g') ? 'e' : 'E';
            nBufferLength = (int)strlen(pBufferCvt);
            int nExponentAbs = abs(nExponent);
            while (nExponentAbs > 0) {
                *--pCurrent = (char)('0' + (nExponentAbs % 10));
                nExponentAbs /= 10;
            }
            if (pCurrent >= pBufferEnd - 1)
                *--pCurrent = '0';
            if (pCurrent >= pBufferEnd - 1)
                *--pCurrent = '0';
            if (nExponent >= 0)
                *--pCurrent = '+';
            else
                *--pCurrent = '-';
            *--pCurrent = (char)nType;
            const char* pTemp = pBufferCvt + nBufferLength;
            while (pTemp > pBufferCvt + 1) {
                const char c = *--pTemp;
                if (c != '0')
                    bStripTrailingZeroes = false;
                if (c != '0' || !bStripTrailingZeroes)
                    *--pCurrent = c;
            }
            if (*pCurrent != (char)nType || !bStripPointlessDecimal) {
                if (nBufferLength > 1 || fd->mbAlternativeForm)
                    *--pCurrent = '.';
            }
            *--pCurrent = pBufferCvt[0];
        }

        if (nSign)
            *--pCurrent = '-';
        else if (fd->mSign == 2)
            *--pCurrent = '+';
        else if (fd->mSign == 3)
            *--pCurrent = ' ';

        if (fd->mAlignment == 1) {
            int nWidth = (int)(pBufferEnd - pCurrent);
            while (nWidth < fd->mnWidth) {
                *--pCurrent = ' ';
                ++nWidth;
            }
        }
        pResult = pCurrent;
    }
    return pResult;
}

// @ 0x00937da0
static int VprintfCore8(const char* pFormat, WriteFunction8 pWriteFunction, void* pContext, va_list arguments)
{
    const char* pCur = pFormat;
    FormatData8 fd;
    fd.mAlignment = 1;
    fd.mSign = 1;
    fd.mbAlternativeForm = 0;
    fd.mnWidth = 0;
    fd.mnPrecision = 0x7fffffff;
    fd.mModifier = 0;
    fd.mnType = 0;

    int nCount = 0;
    int nValue = 0;            // signed 32-bit argument slot (kept between specs, as in retail)
    unsigned int uValue = 0;   // unsigned 32-bit argument slot
    char szBuffer[0x408];
    char cFill;

    while (*pCur) {
        const char* pSpec = pCur;
        while (*pSpec && *pSpec != '%')
            ++pSpec;
        int nRun = (int)(pSpec - pCur);
        if (nRun) {
            if (pWriteFunction(pCur, nRun, pContext) == -1)
                return -1;
            nCount += nRun;
            pCur = pSpec;
        }
        if (*pSpec == 0)
            continue;

        pCur = ReadFormat8(pSpec, &arguments, &fd);

        const char* pOut = 0;
        int nOut = 0;
        bool b64 = false;           // the argument is a 64-bit integer
        bool bInvalid = false;      // emit the spec text verbatim

        switch (fd.mnType) {
            case 'd':
            case 'i':
                if (fd.mModifier == 4) {
                    b64 = true;
                } else if (fd.mModifier == 3 || fd.mModifier == 8) {
                    nValue = va_arg(arguments, int);
                } else if (fd.mModifier == 0xd) {
                    fd.mModifier = 4;
                    b64 = true;
                } else if (fd.mModifier == 0xe) {
                    arguments += 16;
                } else {
                    nValue = va_arg(arguments, int);
                    if (fd.mModifier == 2 || fd.mModifier == 0xb)
                        nValue = (short)nValue;
                    else if (fd.mModifier == 1 || fd.mModifier == 0xa)
                        nValue = (signed char)nValue;
                }
                if (b64) {
                    long long nValue64 = va_arg(arguments, long long);
                    pOut = WriteInteger64_8(&fd, nValue64, szBuffer + 0x408);
                } else {
                    pOut = WriteInteger8(nValue, &fd, szBuffer + 0x408);
                }
                if (pOut)
                    nOut = (int)(szBuffer + 0x408 - pOut) - 1;
                else
                    bInvalid = true;
                break;

            case 'X': case 'b': case 'o': case 'u': case 'x': {
                long long nValue64;
                if (fd.mModifier == 3) {
                    uValue = va_arg(arguments, unsigned int);
                } else if (fd.mModifier == 4) {
                    b64 = true;
                    nValue64 = va_arg(arguments, long long);
                } else if (fd.mModifier == 0xd) {
                    fd.mModifier = 4;
                    b64 = true;
                    nValue64 = va_arg(arguments, long long);
                } else if (fd.mModifier == 0xe) {
                    // a 128-bit argument: both halves are read, the previous value is printed (as in retail)
                    nValue64 = va_arg(arguments, long long);
                    va_arg(arguments, long long);
                } else {
                    uValue = va_arg(arguments, unsigned int);
                    if (fd.mModifier == 2 || fd.mModifier == 0xb)
                        uValue = (unsigned short)uValue;
                    else if (fd.mModifier == 1 || fd.mModifier == 0xa)
                        uValue = (unsigned char)uValue;
                }
                if (b64)
                    pOut = WriteInteger64_8(&fd, nValue64, szBuffer + 0x408);
                else
                    pOut = WriteInteger8(uValue, &fd, szBuffer + 0x408);
                if (pOut)
                    nOut = (int)(szBuffer + 0x408 - pOut) - 1;
                else
                    bInvalid = true;
                break;
            }

            case 'A': case 'E': case 'F': case 'G': case 'a': case 'e': case 'f': case 'g': {
                double dValue = va_arg(arguments, double);
                pOut = WriteDouble8(&fd, dValue, szBuffer + 0x408);
                if (pOut)
                    nOut = (int)(szBuffer + 0x408 - pOut) - 1;
                else
                    bInvalid = true;
                break;
            }

            case 'S':
            case 's':
                if (fd.mModifier == 9) {
                    const wchar_t* pWide = va_arg(arguments, const wchar_t*);
                    if (!pWide)
                        pWide = L"(null)";
                    const wchar_t* pEnd = pWide;
                    if (fd.mnPrecision != 0x7fffffff) {
                        const wchar_t* pLimit = pWide + fd.mnPrecision;
                        while (*pEnd && pEnd < pLimit)
                            ++pEnd;
                    } else {
                        while (*pEnd)
                            ++pEnd;
                    }
                    nOut = (int)(pEnd - pWide);
                    if (nOut > 0) {
                        nOut = WideCharToMultiByte(0xfde9, 0, pWide, nOut, szBuffer, 0x408, 0, 0);
                        if (nOut < 0) {
                            bInvalid = true;
                            break;
                        }
                    }
                    pOut = szBuffer;
                } else {
                    pOut = va_arg(arguments, const char*);
                    if (!pOut)
                        pOut = "(null)";
                    const char* pEnd = pOut;
                    if (fd.mnPrecision != 0x7fffffff) {
                        const char* pLimit = pOut + fd.mnPrecision;
                        while (*pEnd && pEnd < pLimit)
                            ++pEnd;
                        nOut = (int)(pEnd - pOut);
                    } else {
                        while (*pEnd)
                            ++pEnd;
                        nOut = (int)(pEnd - pOut);
                    }
                }
                break;

            case 'n': {
                int* pn = va_arg(arguments, int*);
                switch (fd.mModifier) {
                    case kModifierChar: *(char*)pn = (char)nCount; break;
                    case kModifierShort: *(short*)pn = (short)nCount; break;
                    case kModifierInt: *pn = nCount; break;
                    case kModifierLongLong: *(long long*)pn = (long long)nCount; break;
                    default: *pn = nCount; break;
                }
                continue;
            }

            case 'C':
            case 'c':
                if (fd.mModifier == 9) {
                    szBuffer[0] = (char)va_arg(arguments, int);
                    nOut = 1;
                    pOut = szBuffer;
                } else {
                    szBuffer[0] = (char)va_arg(arguments, int);
                    nOut = 1;
                    pOut = szBuffer;
                }
                break;

            case '%':
                szBuffer[0] = '%';
                nOut = 1;
                pOut = szBuffer;
                break;

            default:
                bInvalid = true;
                break;
        }

        if (!bInvalid) {
            int nWidth = fd.mnWidth;
            int nTotal = nOut;
            if (fd.mAlignment != 0) {
                if (fd.mAlignment == 2) {
                    cFill = '0';
                    if (pOut) {
                        char c = *pOut;
                        if (c == '+' || c == '-' || c == ' ') {
                            if (pWriteFunction(pOut, 1, pContext) == -1)
                                return -1;
                            --nOut;
                            ++pOut;
                        }
                    }
                } else {
                    cFill = ' ';
                }
                while (nTotal < nWidth) {
                    if (pWriteFunction(&cFill, 1, pContext) == -1)
                        return -1;
                    ++nTotal;
                }
            }
            if (nOut) {
                if (pWriteFunction(pOut, nOut, pContext) == -1)
                    return -1;
            }
            if (fd.mAlignment == 0) {
                cFill = ' ';
                while (nTotal < nWidth) {
                    if (pWriteFunction(&cFill, 1, pContext) == -1)
                        return -1;
                    ++nTotal;
                }
            }
            nCount += nTotal;
        } else {
            int nLen = (int)(pCur - pSpec);
            nCount += nLen;
            if (nLen && pWriteFunction(pSpec, nLen, pContext) == -1)
                return -1;
        }
    }
    return nCount;
}

// @ 0x00938400
int Vsnprintf8(char * pDestination, unsigned int n, char const * pFormat, char * arguments)
{
    SnprintfContext8 context;
    context.mpDestination = pDestination;
    context.mnCount = 0;
    context.mnMaxCount = pDestination ? (int)n : 0;
    context.mbMaxCountReached = 0;
    int result = VprintfCore8(pFormat, StringWriter8, &context, arguments);
    if (pDestination && result >= 0) {
        if ((unsigned int)result < n)
            pDestination[result] = 0;
        else if (n > 0)
            pDestination[n - 1] = 0;
    }
    return result;
}

// @ 0x00938470
int Sprintf8(char* pDestination, const char* pFormat, ...)
{
    va_list arguments;
    va_start(arguments, pFormat);
    SnprintfContext8 context;
    context.mpDestination = pDestination;
    context.mnCount = 0;
    context.mnMaxCount = pDestination ? 0x7fffffff : 0;
    context.mbMaxCountReached = 0;
    int result = VprintfCore8(pFormat, StringWriter8, &context, arguments);
    if (pDestination && result >= 0) {
        if ((unsigned)result < 0x7fffffff)
            pDestination[result] = 0;
        else
            pDestination[0x7ffffffe] = 0;
    }
    return result;
}

// @ 0x009384e0
int Snprintf8(char* pDestination, unsigned int n, const char* pFormat, ...)
{
    va_list arguments;
    va_start(arguments, pFormat);
    return Vsnprintf8(pDestination, n, pFormat, arguments);
}

// @ 0x00938500
__declspec(noinline) static const wchar_t* ReadFormat16(const wchar_t* pFormat, va_list* pArguments, FormatData8* pData)
{
    return ReadFormatT(pArguments, pFormat, pData);
}

// @ 0x00938980
static short* WriteInteger16(FormatData8* pData, unsigned int nValue, short* pBufferEnd)
{
    short* p = pBufferEnd;
    int nSign = 0;
    int nDigits = 0;
    int nMinDigits = pData->mnPrecision;
    bool bNegative = false;
    int nBase;
    int nShift = 0;
    unsigned int nMask = 0;

    *--p = 0;

    if ((int)nValue <= 0 && pData->mnPrecision <= 0 && !pData->mbAlternativeForm)
        return p;

    switch (pData->mnType) {
        case 'b':
            nBase = 2;
            nShift = 1;
            nMask = 1;
            break;
        case 'o':
            nBase = 8;
            nShift = 3;
            nMask = 7;
            break;
        case 'u':
            nBase = 10;
            break;
        case 'X':
        case 'x':
            nBase = 16;
            nShift = 4;
            nMask = 15;
            break;
        default:
            nBase = 10;
            nSign = pData->mSign;
            if ((int)nValue < 0) {
                nValue = (unsigned int)-(int)nValue;
                bNegative = true;
            }
            break;
    }

    int nDigit;
    do {
        if (nBase == 10) {
            nDigit = nValue % nBase;
            nValue /= nBase;
        } else {
            nDigit = nValue & nMask;
            nValue >>= nShift;
        }
        if (nDigit < 10)
            nDigit += '0';
        else {
            nDigit -= 10;
            if (pData->mnType == 'x')
                nDigit += 'a';
            else
                nDigit += 'A';
        }
        *--p = (short)nDigit;
        ++nDigits;
    } while (nValue > 0);

    if (nBase == 8 && pData->mbAlternativeForm && (short)nDigit != '0') {
        *--p = '0';
        ++nDigits;
    }

    if (pData->mAlignment == 2) {
        if (bNegative || nSign != 0)
            nMinDigits = pData->mnWidth - 1;
        else if (pData->mbAlternativeForm && (nBase == 2 || nBase == 16))
            nMinDigits = pData->mnWidth - 2;
        else
            nMinDigits = pData->mnWidth;
    }
    for (int i = nDigits; i < nMinDigits; ++i)
        *--p = '0';

    if (nBase == 10) {
        if (pData->mnType == 'd' || pData->mnType == 'i') {
            if (bNegative)
                *--p = '-';
            else if (pData->mSign == 2)
                *--p = '+';
            else if (pData->mSign == 3)
                *--p = ' ';
        }
    } else if (pData->mbAlternativeForm && (nBase == 2 || nBase == 16)) {
        *--p = (short)pData->mnType;
        *--p = '0';
    }
    return p;
}

// @ 0x00938bc0
static short* WriteInteger64_16(FormatData16* fd, long long lValue, short* pBufferEnd)
{
    unsigned long long ulValue = (unsigned long long)lValue;
    unsigned int nBase;
    unsigned int nShift = 0;
    unsigned int nAnd = 0;
    int nSign = 0;
    short* pCurrent = pBufferEnd;
    int nDigitCount = 0;
    int nDigitCountSum = fd->mnPrecision;
    bool bNegative = false;

    *--pCurrent = 0;

    if ((lValue > 0) || (fd->mnPrecision > 0) || fd->mbAlternativeForm) {
        switch (fd->mnType) {
            case 'b': nBase = 2;  nShift = 1; nAnd = 1;   break;
            case 'o': nBase = 8;  nShift = 3; nAnd = 7;   break;
            case 'd': case 'i': default:
                nBase = 10;
                nSign = fd->mSign;
                if (lValue < 0) { ulValue = (unsigned long long)-lValue; bNegative = true; }
                break;
            case 'u': nBase = 10; break;
            case 'x': case 'X': nBase = 16; nShift = 4; nAnd = 0x0f; break;
        }

        do {
            int nDigit;
            if (nBase == 10) { nDigit = (int)(ulValue % nBase); ulValue /= nBase; }
            else { nDigit = (int)(ulValue & nAnd); ulValue >>= nShift; }
            if (nDigit < 10) nDigit = '0' + nDigit;
            else { nDigit -= 10; if (fd->mnType == 'x') nDigit = 'a' + nDigit; else nDigit = 'A' + nDigit; }
            *--pCurrent = (short)nDigit;
            ++nDigitCount;
        } while (ulValue > 0);

        if ((nBase == 8) && fd->mbAlternativeForm && (*pCurrent != '0')) { *--pCurrent = '0'; ++nDigitCount; }

        if (fd->mAlignment == 2) {
            if (bNegative || (nSign != 0)) nDigitCountSum = fd->mnWidth - 1;
            else if (fd->mbAlternativeForm && ((nBase == 2) || (nBase == 16))) nDigitCountSum = fd->mnWidth - 2;
            else nDigitCountSum = fd->mnWidth;
        }
        while (nDigitCount < nDigitCountSum) { *--pCurrent = '0'; ++nDigitCount; }

        if (nBase == 10) {
            if ((fd->mnType == 'd') || (fd->mnType == 'i')) {
                if (bNegative) *--pCurrent = '-';
                else if (fd->mSign == 2) *--pCurrent = '+';
                else if (fd->mSign == 3) *--pCurrent = ' ';
            }
        } else if (fd->mbAlternativeForm && ((nBase == 2) || (nBase == 16))) {
            *--pCurrent = (short)fd->mnType;
            *--pCurrent = '0';
        }
    }
    return pCurrent;
}

// @ 0x00938e60
static short* WriteDouble16(FormatData16* fd, double dValue, short* pBufferEnd)
{
    if (_isnan(dValue)) {
        *--pBufferEnd = 0;
        if (fd->mnType >= 'a') { *--pBufferEnd = 'n'; *--pBufferEnd = 'a'; *--pBufferEnd = 'n'; }
        else { *--pBufferEnd = 'N'; *--pBufferEnd = 'A'; *--pBufferEnd = 'N'; }
        if (IsNeg(dValue)) *--pBufferEnd = '-';
        return pBufferEnd;
    }
    if (!_finite(dValue)) {
        *--pBufferEnd = 0;
        if (fd->mnType >= 'a') { *--pBufferEnd = 'f'; *--pBufferEnd = 'n'; *--pBufferEnd = 'i'; }
        else { *--pBufferEnd = 'F'; *--pBufferEnd = 'N'; *--pBufferEnd = 'I'; }
        if (IsNeg(dValue)) *--pBufferEnd = '-';
        return pBufferEnd;
    }

    int nType = fd->mnType;
    int nPrecision = fd->mnPrecision;
    bool bStripTrailingZeroes = false;
    bool bStripPointlessDecimal = false;
    short* pResult = 0;

    *--pBufferEnd = 0;

    if (fd->mnPrecision <= 0x408) {
        int nDecimalPoint, nSign, nExponent;
        short pBufferCvt[350];
        int nBufferLength;
        short* pCurrent = pBufferEnd;
        bool bExponentForm = false;

        switch (fd->mnType) {
            case 'e':
            case 'E':
                EcvtW(dValue, nPrecision + 1, &nDecimalPoint, &nSign, pBufferCvt);
                nExponent = nDecimalPoint - 1;
                if (dValue == 0)
                    nExponent = 0;
                bExponentForm = true;
                break;
            case 'f':
            case 'F':
                break;
            case 'g':
            case 'G':
            default:
                EcvtW(dValue, nPrecision, &nDecimalPoint, &nSign, pBufferCvt);
                nExponent = nDecimalPoint - 1;
                if (!fd->mbAlternativeForm)
                    bStripTrailingZeroes = true;
                bStripPointlessDecimal = true;
                if (nExponent < -4 || nExponent >= nPrecision)
                    bExponentForm = true;
                else if (nExponent >= 0)
                    nPrecision -= nExponent + 1;
                break;
        }

        if (!bExponentForm) {
            FcvtW(dValue, nPrecision, &nDecimalPoint, &nSign, pBufferCvt);
            nBufferLength = (int)wcslen((const wchar_t*)pBufferCvt);
            if (fd->mbAlternativeForm && nDecimalPoint >= nBufferLength && !bStripPointlessDecimal)
                *--pCurrent = '.';
            const short* pDecimalPoint = pBufferCvt + nDecimalPoint - 1;
            const short* pCurrentSource = pBufferCvt + nBufferLength - 1;
            if (pCurrentSource - pDecimalPoint > nPrecision)
                pCurrentSource = pDecimalPoint + nPrecision;
            while (pCurrentSource > pDecimalPoint) {
                short c;
                if (pCurrentSource >= pBufferCvt && pCurrentSource <= pBufferCvt + nBufferLength)
                    c = *pCurrentSource;
                else
                    c = '0';
                if (c != '0')
                    bStripTrailingZeroes = false;
                if (c != '0' || !bStripTrailingZeroes)
                    *--pCurrent = c;
                --pCurrentSource;
            }
            if (*pCurrent || !bStripPointlessDecimal) {
                if (nDecimalPoint < nBufferLength)
                    *--pCurrent = '.';
            }
            if (nDecimalPoint > 0) {
                pCurrentSource = pBufferCvt + nDecimalPoint;
                while (pCurrentSource > pBufferCvt)
                    *--pCurrent = *--pCurrentSource;
            } else {
                *--pCurrent = '0';
            }
        } else {
            if (bStripPointlessDecimal)
                nType = (nType == 'g') ? 'e' : 'E';
            nBufferLength = (int)wcslen((const wchar_t*)pBufferCvt);
            int nExponentAbs = abs(nExponent);
            while (nExponentAbs > 0) {
                *--pCurrent = (short)('0' + (nExponentAbs % 10));
                nExponentAbs /= 10;
            }
            if (pCurrent >= pBufferEnd - 1)
                *--pCurrent = '0';
            if (pCurrent >= pBufferEnd - 1)
                *--pCurrent = '0';
            if (nExponent >= 0)
                *--pCurrent = '+';
            else
                *--pCurrent = '-';
            *--pCurrent = (short)nType;
            const short* pTemp = pBufferCvt + nBufferLength;
            while (pTemp > pBufferCvt + 1) {
                const short c = *--pTemp;
                if (c != '0')
                    bStripTrailingZeroes = false;
                if (c != '0' || !bStripTrailingZeroes)
                    *--pCurrent = c;
            }
            if (*pCurrent != (short)nType || !bStripPointlessDecimal) {
                if (nBufferLength > 1 || fd->mbAlternativeForm)
                    *--pCurrent = '.';
            }
            *--pCurrent = pBufferCvt[0];
        }

        if (nSign)
            *--pCurrent = '-';
        else if (fd->mSign == 2)
            *--pCurrent = '+';
        else if (fd->mSign == 3)
            *--pCurrent = ' ';

        if (fd->mAlignment == 1) {
            int nWidth = (int)(pBufferEnd - pCurrent);
            while (nWidth < fd->mnWidth) {
                *--pCurrent = ' ';
                ++nWidth;
            }
        }
        pResult = pCurrent;
    }
    return pResult;
}

// @ 0x00939320
static int VprintfCore16(const wchar_t* pFormat, WriteFunction16 pWriteFunction, void* pContext, va_list arguments)
{
    const wchar_t* pCur = pFormat;
    FormatData8 fd;
    fd.mAlignment = 1;
    fd.mSign = 1;
    fd.mbAlternativeForm = 0;
    fd.mnWidth = 0;
    fd.mnPrecision = 0x7fffffff;
    fd.mModifier = 0;
    fd.mnType = 0;

    int nCount = 0;
    int nValue = 0;            // signed 32-bit argument slot (kept between specs, as in retail)
    unsigned int uValue = 0;   // unsigned 32-bit argument slot
    short szBuffer[0x408];
    int nFill;

    while (*pCur) {
        const wchar_t* pSpec = pCur;
        while (*pSpec && *pSpec != '%')
            ++pSpec;
        int nRun = (int)(pSpec - pCur);
        if (nRun) {
            if (pWriteFunction(pCur, nRun, pContext) == -1)
                return -1;
            nCount += nRun;
            pCur = pSpec;
        }
        if (*pSpec == 0)
            continue;

        pCur = ReadFormat16(pSpec, &arguments, &fd);

        const short* pOut = 0;
        int nOut = 0;
        bool b64 = false;           // the argument is a 64-bit integer
        bool bInvalid = false;      // emit the spec text verbatim

        switch (fd.mnType) {
            case 'd':
            case 'i':
                if (fd.mModifier == 4) {
                    b64 = true;
                } else if (fd.mModifier == 3 || fd.mModifier == 8) {
                    nValue = va_arg(arguments, int);
                } else if (fd.mModifier == 0xd) {
                    fd.mModifier = 4;
                    b64 = true;
                } else if (fd.mModifier == 0xe) {
                    arguments += 16;
                } else {
                    nValue = va_arg(arguments, int);
                    if (fd.mModifier == 2 || fd.mModifier == 0xb)
                        nValue = (short)nValue;
                    else if (fd.mModifier == 1 || fd.mModifier == 0xa)
                        nValue = (signed char)nValue;
                }
                if (b64) {
                    long long nValue64 = va_arg(arguments, long long);
                    pOut = WriteInteger64_16(&fd, nValue64, szBuffer + 0x408);
                } else {
                    pOut = WriteInteger16(&fd, nValue, szBuffer + 0x408);
                }
                if (pOut)
                    nOut = (int)(szBuffer + 0x408 - pOut) - 1;
                else
                    bInvalid = true;
                break;

            case 'X': case 'b': case 'o': case 'u': case 'x': {
                long long nValue64;
                if (fd.mModifier == 3) {
                    uValue = va_arg(arguments, unsigned int);
                } else if (fd.mModifier == 4) {
                    b64 = true;
                    nValue64 = va_arg(arguments, long long);
                } else if (fd.mModifier == 0xd) {
                    fd.mModifier = 4;
                    b64 = true;
                    nValue64 = va_arg(arguments, long long);
                } else if (fd.mModifier == 0xe) {
                    // a 128-bit argument: both halves are read, the previous value is printed (as in retail)
                    nValue64 = va_arg(arguments, long long);
                    va_arg(arguments, long long);
                } else {
                    uValue = va_arg(arguments, unsigned int);
                    if (fd.mModifier == 2 || fd.mModifier == 0xb)
                        uValue = (unsigned short)uValue;
                    else if (fd.mModifier == 1 || fd.mModifier == 0xa)
                        uValue = (unsigned char)uValue;
                }
                if (b64)
                    pOut = WriteInteger64_16(&fd, nValue64, szBuffer + 0x408);
                else
                    pOut = WriteInteger16(&fd, uValue, szBuffer + 0x408);
                if (pOut)
                    nOut = (int)(szBuffer + 0x408 - pOut) - 1;
                else
                    bInvalid = true;
                break;
            }

            case 'A': case 'E': case 'F': case 'G': case 'a': case 'e': case 'f': case 'g': {
                double dValue = va_arg(arguments, double);
                pOut = WriteDouble16(&fd, dValue, szBuffer + 0x408);
                if (pOut)
                    nOut = (int)(szBuffer + 0x408 - pOut) - 1;
                else
                    bInvalid = true;
                break;
            }

            case 'S':
            case 's':
                if (fd.mModifier == 9) {
                    pOut = va_arg(arguments, const short*);
                    if (!pOut)
                        pOut = (const short*)L"(null)";
                    const short* pEnd = pOut;
                    if (fd.mnPrecision != 0x7fffffff) {
                        const short* pLimit = pOut + fd.mnPrecision;
                        while (*pEnd && pEnd < pLimit)
                            ++pEnd;
                        nOut = (int)(pEnd - pOut);
                    } else {
                        while (*pEnd)
                            ++pEnd;
                        nOut = (int)(pEnd - pOut);
                    }
                } else {
                    const char* pStr = va_arg(arguments, const char*);
                    if (!pStr)
                        pStr = "(null)";
                    const char* pEnd = pStr;
                    if (fd.mnPrecision != 0x7fffffff) {
                        const char* pLimit = pStr + fd.mnPrecision;
                        while (*pEnd && pEnd < pLimit)
                            ++pEnd;
                    } else {
                        while (*pEnd)
                            ++pEnd;
                    }
                    nOut = (int)(pEnd - pStr);
                    if (nOut > 0) {
                        nOut = MultiByteToWideChar(0xfde9, 0, pStr, nOut, (wchar_t*)szBuffer, 0x408);
                        if (nOut < 0) {
                            bInvalid = true;
                            break;
                        }
                    }
                    pOut = szBuffer;
                }
                break;

            case 'n': {
                int* pn = va_arg(arguments, int*);
                switch (fd.mModifier) {
                    case kModifierChar: *(short*)pn = (short)nCount; break;
                    case kModifierShort: *(short*)pn = (short)nCount; break;
                    case kModifierInt: *pn = nCount; break;
                    case kModifierLongLong: *(long long*)pn = (long long)nCount; break;
                    default: *pn = nCount; break;
                }
                continue;
            }

            case 'C':
            case 'c':
                pOut = szBuffer;
                nOut = 1;
                if (fd.mModifier == 9)
                    szBuffer[0] = (short)va_arg(arguments, int);
                else
                    szBuffer[0] = (unsigned char)va_arg(arguments, int);
                break;

            case '%':
                szBuffer[0] = '%';
                nOut = 1;
                pOut = szBuffer;
                break;

            default:
                bInvalid = true;
                break;
        }

        if (!bInvalid) {
            int nWidth = fd.mnWidth;
            int nTotal = nOut;
            if (fd.mAlignment != 0) {
                if (fd.mAlignment == 2) {
                    nFill = '0';
                    if (pOut) {
                        short c = *pOut;
                        if (c == '+' || c == '-' || c == ' ') {
                            if (pWriteFunction((const wchar_t*)pOut, 1, pContext) == -1)
                                return -1;
                            --nOut;
                            ++pOut;
                        }
                    }
                } else {
                    nFill = ' ';
                }
                while (nTotal < nWidth) {
                    if (pWriteFunction((const wchar_t*)&nFill, 1, pContext) == -1)
                        return -1;
                    ++nTotal;
                }
            }
            if (nOut) {
                if (pWriteFunction((const wchar_t*)pOut, nOut, pContext) == -1)
                    return -1;
            }
            if (fd.mAlignment == 0) {
                nFill = ' ';
                while (nTotal < nWidth) {
                    if (pWriteFunction((const wchar_t*)&nFill, 1, pContext) == -1)
                        return -1;
                    ++nTotal;
                }
            }
            nCount += nTotal;
        } else {
            int nLen = (int)(pCur - pSpec);
            nCount += nLen;
            if (nLen && pWriteFunction(pSpec, nLen, pContext) == -1)
                return -1;
        }
    }
    return nCount;
}

struct WCharBuffer {
    wchar_t* mpData;        // +0x00
    unsigned int mPos;      // +0x04
    unsigned int mEnd;      // +0x08
};

// @ 0x00939910
unsigned int __cdecl StringWriter16(const wchar_t* src, unsigned int count, WCharBuffer* buf)
{
    unsigned int room = buf->mEnd - buf->mPos;
    if (count > room) {
        count = room;
    }
    memcpy(buf->mpData + buf->mPos, src, count * 2);
    buf->mPos += count;
    return count;
}

// @ 0x00939950
int Vsnprintf16(short* pDestination, unsigned int n, const wchar_t* pFormat, va_list arguments)
{
    SnprintfContext16 context;
    context.mpDestination = pDestination;
    context.mnCount = 0;
    context.mnMaxCount = pDestination ? (int)n : 0;
    int result = VprintfCore16(pFormat, (WriteFunction16)StringWriter16, &context, arguments);
    if (pDestination && result >= 0) {
        if ((unsigned int)result < n)
            pDestination[result] = 0;
        else if (n > 0)
            pDestination[n - 1] = 0;
    }
    return result;
}

// @ 0x009399c0
extern "C" int Sprintf16(short* pDestination, const wchar_t* pFormat, ...) throw(...)
{
    va_list arguments;
    va_start(arguments, pFormat);
    SnprintfContext16 context;
    context.mpDestination = pDestination;
    context.mnCount = 0;
    context.mnMaxCount = pDestination ? 0x7fffffff : 0;
    int result = VprintfCore16(pFormat, (WriteFunction16)StringWriter16, &context, arguments);
    if (pDestination && result >= 0) {
        if ((unsigned int)result < 0x7fffffff)
            pDestination[result] = 0;
        else
            pDestination[0x7ffffffe] = 0;
    }
    return result;
}

// @ 0x00939a30
extern "C" int Snprintf16(short* pDestination, unsigned int n, const wchar_t* pFormat, ...) throw(...)
{
    va_list arguments;
    va_start(arguments, pFormat);
    return Vsnprintf16(pDestination, n, pFormat, arguments);
}

// @ 0x00939a60
namespace  {
int Vsscanf16(wchar_t const * pString, wchar_t const * pFormat, char * arguments)
{
    uint32_t args[20];
    int count = 0;
    const wchar_t* p = wcschr(pFormat, L'%');
    while (p != 0) {
        if (*p != L'%')
            break;
        if (count >= 20)
            break;
        switch (p[1]) {
        case L'%':
            ++p;
            break;
        case L' ':
        case L'#':
        case L'+':
        case L'-':
            if (p[2] == 0 || p[2] != L'*')
                ++count;
            break;
        case L'*':
            break;
        default:
            ++count;
            break;
        }
        p = wcschr(p + 1, L'%');
    }

    for (int i = 0; i < count; ++i)
        args[i] = va_arg(arguments, uint32_t);

    ScanfFn fn = gpScanfFn;
    switch (count) {
    case kScanfArgCount0:
        return fn(pString, pFormat);
    case kScanfArgCount1:
        return fn(pString, pFormat, args[0]);
    case kScanfArgCount2:
        return fn(pString, pFormat, args[0], args[1]);
    case kScanfArgCount3:
        return fn(pString, pFormat, args[0], args[1], args[2]);
    case kScanfArgCount4:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3]);
    case kScanfArgCount5:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3], args[4]);
    case kScanfArgCount6:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3], args[4], args[5]);
    case kScanfArgCount7:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3], args[4], args[5], args[6]);
    case kScanfArgCount8:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3], args[4], args[5], args[6], args[7]);
    case kScanfArgCount9:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3], args[4], args[5], args[6], args[7], args[8]);
    case kScanfArgCount10:
        return fn(pString, pFormat, args[0], args[1], args[2], args[3], args[4], args[5], args[6], args[7], args[8], args[9]);
    default:
        return 0;
    }
}
}  // namespace

