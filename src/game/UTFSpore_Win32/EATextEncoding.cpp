// src/game/UTFSpore_Win32/EATextEncoding.cpp -- migrated from slice(s) s0093c950, s0093b9e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextEncoding.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/SharedPointer.h"
#include "encoding.h"

// unnamed retail callees and globals (address in the comment)
#include <intrin.h>
#include <new>
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

// ---- items of slice s0093b9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Text {
int ConvertEncoding(const void* src, size_t srcCount, int srcEnc, void* dst, int* dstLen, int dstEnc); // 0x0093c950
}
}
// ---- items of slice s0093b9e0 end

// ---- items of slice s0093c950 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned long __stdcall GetACP(void);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(
    unsigned int codePage, unsigned long flags, const char* multi, int multiCount,
    wchar_t* wide, int wideCount);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int codePage, unsigned long flags, const wchar_t* wide, int wideCount,
    char* multi, int multiCount, const char* defaultChar, int* usedDefault);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
void* __cdecl operator new[](unsigned int size, const char* name, int a, unsigned int b,
                             const char* file, int line);
namespace EA {
namespace Text {
struct WStr {
    wchar_t* mpBegin;     // +0
    wchar_t* mpEnd;       // +4
    wchar_t* mpCapacity;  // +8
    void AllocateSelf(unsigned int nCount);
    void Append(const wchar_t* pFirst, const wchar_t* pLast);
};
}
}
namespace EA {
namespace Text {
unsigned int g_defaultCodePage = 0;
}
}
namespace EA {
namespace Text {
int ConvertEncoding_via_UTF16(const void* src, int srcLen, int srcEnc, void* dst, int* dstLen, int dstEnc); // 0x0093c850
}
}
// ---- items of slice s0093c950 end

// @ 0x0093c710
namespace EA { namespace Text {
__declspec(noinline) int Strlen32(const int* p)
{
    int n = -1;
    do {
        n++;
    } while (*p++ != 0);
    return n;
}
}}  // namespace EA::Text

// @ 0x0093c730
namespace EA { namespace Text {
// Both callers in retail push two more arguments, which this function does not read.
int DetectEncoding(const unsigned char* p, unsigned count, int, int)
{
    int result = 8;
    if (count > 1) {
        if (p[0] == 0xfe && p[1] == 0xff)
            return 0x4b1;
        if (p[0] == 0xff && p[1] == 0xfe)
            return 0x4b0;
        if (count > 2 && p[0] == 0xef && p[1] == 0xbb && p[2] == 0xbf)
            return 8;
        unsigned zeroEven = 0, zeroOdd = 0, ascii = 0, lead = 0, cont = 0;
        for (unsigned i = 0; i < count; ++i) {
            unsigned char c = p[i];
            if (c == 0) {
                if ((i & 1) == 0) cont++; else lead++;
            } else if (c < 0x80) {
                ascii++;
            } else if (c > 0xc1 && c < 0xf0) {
                zeroEven++;
            }
        }
        if (ascii == count)
            return 8;
        if (count >> 2 < lead) {
            if ((count >> 3 < cont) && (count >> 3 < zeroEven))
                return (p[0] == 0) + 0x4b2;
            return (zeroEven < cont) + 0x4b0;
        }
        if (zeroEven < count >> 2)
            result = 0x4b0;
    }
    return result;
}
}}  // namespace EA::Text

// @ 0x0093c850
namespace EA { namespace Text {
__declspec(noinline) int ConvertEncoding_via_UTF16(const void* src, int srcLen, int srcEnc, void* dst, int* dstLen, int dstEnc)
{
    unsigned len = (unsigned)srcLen * 2 + 4;
    unsigned char stackBuf[0x200];
    unsigned char* buf;
    unsigned char* heap;
    if (len <= 0x200) {
        heap = 0;
        buf = stackBuf;
    } else {
        heap = (unsigned char*)operator new[](len, "EATextEncoding/LargeStringBuffer/char[]", 0, 0, 0, 0);
        buf = heap;
    }
    int n = EA::Text::ConvertEncoding(src, srcLen, srcEnc, buf, (int*)&len, 0x10);
    if (n == srcLen) {
        int r = EA::Text::ConvertEncoding(buf, len, 0x10, dst, dstLen, dstEnc);
        if ((unsigned)r == len) {
            operator delete[](heap);
            return srcLen;
        }
    }
    operator delete[](heap);
    *dstLen = 0;
    return 0;
}
}}  // namespace EA::Text

// @ 0x0093c920
namespace EA {
namespace Text {
unsigned int GetCharacterSize(int encoding)
{
    switch (encoding) {
        case 0x10:
        case 0x4b0:
        case 0x4b1:
            return 2;
        case 0x20:
            return 4;
        default:
            return 1;
    }
}
}
}  // namespace EA::Text

namespace EA { namespace Text {
enum {
    kEncodingPlatform = 1,        // the platform's own text, here UTF-16
    kEncodingSystemCodePage = 2,  // the code page of GetACP
    kEncodingASCII = 4,
    kEncodingUTF8 = 8,
    kEncodingUTF16 = 0x10
    // every other value is a Windows code page
};

// The code page that kEncodingSystemCodePage stands for, asked for once.
inline unsigned int GetSystemCodePage()
{
    if (g_defaultCodePage == 0)
        g_defaultCodePage = GetACP();
    return g_defaultCodePage;
}

// The six payload bits of a UTF-8 continuation byte; any other byte gives 0x40 or more.
inline unsigned char TrailBits(unsigned char c)
{
    return (unsigned char)(c ^ 0x80);
}

inline bool IsASCII(const unsigned char* pText, unsigned int nLength)
{
    for (unsigned int i = 0; i < nLength; ++i) {
        if (pText[i] > 0x7f)
            return false;
    }
    return true;
}
}}  // namespace EA::Text

// @ 0x0093c950
namespace EA { namespace Text {
int ConvertEncoding(const void* pSource, unsigned int nSourceLength, int sourceEncoding, void* pDest, int* pDestLength, int destEncoding)
{
    if (nSourceLength == 0) {
        *pDestLength = 0;
        return 0;
    }

    if (nSourceLength == 0xffffffff) {  // the text is zero terminated
        const unsigned int nCharacterSize = GetCharacterSize(sourceEncoding);
        if (nCharacterSize == 1)
            nSourceLength = strlen((const char*)pSource);
        else if (nCharacterSize == 2)
            nSourceLength = wcslen((const wchar_t*)pSource);
        else
            nSourceLength = Strlen32((const int*)pSource);
    }

    if (sourceEncoding == kEncodingPlatform)
        sourceEncoding = kEncodingUTF16;
    else if (sourceEncoding == kEncodingSystemCodePage)
        sourceEncoding = GetSystemCodePage();

    if (destEncoding == kEncodingPlatform)
        destEncoding = kEncodingUTF16;
    else if (destEncoding == kEncodingSystemCodePage)
        destEncoding = GetSystemCodePage();

    // Pure 7-bit data is treated as ASCII.
    if (sourceEncoding != kEncodingUTF16 && IsASCII((const unsigned char*)pSource, nSourceLength))
        sourceEncoding = kEncodingASCII;

    if (sourceEncoding == destEncoding || (sourceEncoding == kEncodingASCII && destEncoding != kEncodingUTF16) || (sourceEncoding != kEncodingUTF16 && destEncoding == kEncodingASCII)) {
        // Same representation: plain copy.
        if (pSource != pDest) {
            if (nSourceLength >= (unsigned int)*pDestLength)
                nSourceLength = *pDestLength;
            if (pDest) {
                if (destEncoding == kEncodingUTF16)
                    memcpy(pDest, pSource, nSourceLength * 2);
                else
                    memcpy(pDest, pSource, nSourceLength);
            }
        }
        *pDestLength = nSourceLength;
        return nSourceLength;
    }

    if (sourceEncoding == kEncodingUTF16 && destEncoding == kEncodingASCII) {
        // UTF-16 -> ASCII (truncating)
        if (nSourceLength >= (unsigned int)*pDestLength)
            nSourceLength = *pDestLength;
        if (pDest) {
            const wchar_t* pSourceCurrent = (const wchar_t*)pSource;
            const wchar_t* const pSourceEnd = pSourceCurrent + nSourceLength;
            char* pDestCurrent = (char*)pDest;
            while (pSourceCurrent < pSourceEnd)
                *pDestCurrent++ = (char)*pSourceCurrent++;
        }
        *pDestLength = nSourceLength;
        return nSourceLength;
    }

    if (pSource == pDest)
        return 0;

    if (sourceEncoding == kEncodingUTF8 && destEncoding == kEncodingUTF16) {
        // UTF-8 -> UTF-16
        const unsigned char* pSourceCurrent = (const unsigned char*)pSource;
        wchar_t* pDestCurrent = (wchar_t*)pDest;
        const unsigned char* const pSourceEnd = pSourceCurrent + nSourceLength;
        wchar_t* const pDestEnd = pDestCurrent + *pDestLength;

        while (pSourceCurrent < pSourceEnd && pDestCurrent < pDestEnd) {
            const unsigned char c = *pSourceCurrent;
            wchar_t character;

            if (c < 0x80) {
                character = c;
                ++pSourceCurrent;
            } else if (c < 0xc2) {
                break;
            } else if (c < 0xe0) {
                if (pSourceEnd - pSourceCurrent < 2 || TrailBits(pSourceCurrent[1]) >= 0x40)
                    break;
                character = (wchar_t)(((wchar_t)(c & 0x1f) << 6) | (wchar_t)TrailBits(pSourceCurrent[1]));
                pSourceCurrent += 2;
            } else if (c < 0xf0) {
                if (pSourceEnd - pSourceCurrent < 3 || TrailBits(pSourceCurrent[1]) >= 0x40 || TrailBits(pSourceCurrent[2]) >= 0x40 ||
                    (c < 0xe1 && pSourceCurrent[1] < 0xa0))
                    break;
                character = (wchar_t)(((((wchar_t)c << 6) | (wchar_t)TrailBits(pSourceCurrent[1])) << 6) | (wchar_t)TrailBits(pSourceCurrent[2]));
                pSourceCurrent += 3;
            } else if (c < 0xf8) {
                if (pSourceEnd - pSourceCurrent < 4 || TrailBits(pSourceCurrent[1]) >= 0x40 || TrailBits(pSourceCurrent[2]) >= 0x40 ||
                    TrailBits(pSourceCurrent[3]) >= 0x40 || (c < 0xf1 && pSourceCurrent[1] < 0x90))
                    break;
                // Retail builds the character from the second byte on, without the lead byte.
                character = (wchar_t)(((((wchar_t)pSourceCurrent[1] << 6) | (wchar_t)TrailBits(pSourceCurrent[2])) << 6) | (wchar_t)TrailBits(pSourceCurrent[3]));
                pSourceCurrent += 4;
            } else {
                break;
            }

            if (pDest)
                *pDestCurrent++ = character;
            else
                ++pDestCurrent;
        }

        *pDestLength = (int)(pDestCurrent - (wchar_t*)pDest);
        return (int)(pSourceCurrent - (const unsigned char*)pSource);
    }

    if (sourceEncoding == kEncodingUTF16 && destEncoding == kEncodingUTF8) {
        // UTF-16 -> UTF-8
        const wchar_t* pSourceCurrent = (const wchar_t*)pSource;
        const wchar_t* const pSourceEnd = pSourceCurrent + nSourceLength;
        unsigned char* pDestCurrent = (unsigned char*)pDest;
        unsigned char* const pDestEnd = pDestCurrent + *pDestLength;

        while (pSourceCurrent < pSourceEnd) {
            unsigned int c = *pSourceCurrent++;
            unsigned int nSize;

            if (c < 0x80)
                nSize = 1;
            else if (c < 0x800)
                nSize = 2;
            else if (c < 0x10000)
                nSize = 3;
            else if (c < 0x200000)
                nSize = 4;
            else if (c < 0x4000000)
                nSize = 5;
            else if (c <= 0x7fffffff)
                nSize = 6;
            else
                break;

            if (pDestCurrent + nSize > pDestEnd)
                break;

            if (pDest) {
                switch (nSize) {  // every case continues with the next lower byte
                    case 6:
                        pDestCurrent[5] = (unsigned char)((c & 0x3f) | 0x80);
                        c = (c >> 6) | 0x4000000;
                    case 5:
                        pDestCurrent[4] = (unsigned char)((c & 0x3f) | 0x80);
                        c = (c >> 6) | 0x200000;
                    case 4:
                        pDestCurrent[3] = (unsigned char)((c & 0x3f) | 0x80);
                        c = (c >> 6) | 0x10000;
                    case 3:
                        pDestCurrent[2] = (unsigned char)((c & 0x3f) | 0x80);
                        c = (c >> 6) | 0x800;
                    case 2:
                        pDestCurrent[1] = (unsigned char)((c & 0x3f) | 0x80);
                        c = (c >> 6) | 0xc0;
                    case 1:
                        pDestCurrent[0] = (unsigned char)c;
                }
            }
            pDestCurrent += nSize;
        }

        *pDestLength = (int)(pDestCurrent - (unsigned char*)pDest);
        return (int)(pSourceCurrent - (const wchar_t*)pSource);
    }

    if (sourceEncoding == kEncodingASCII && destEncoding == kEncodingUTF16) {
        // ASCII -> UTF-16 (zero extend)
        wchar_t* pDestCurrent = (wchar_t*)pDest;

        if (nSourceLength >= (unsigned int)*pDestLength)
            nSourceLength = *pDestLength;
        if (pDestCurrent) {
            for (unsigned int i = 0; i < nSourceLength; ++i)
                *pDestCurrent++ = ((const unsigned char*)pSource)[i];
        }
        *pDestLength = nSourceLength;
        return nSourceLength;
    }

    if (destEncoding == kEncodingUTF8)
        return ConvertEncoding_via_UTF16(pSource, nSourceLength, sourceEncoding, pDest, pDestLength, destEncoding);
    if (sourceEncoding == kEncodingUTF8 && destEncoding != kEncodingUTF16)
        return ConvertEncoding_via_UTF16(pSource, nSourceLength, sourceEncoding, pDest, pDestLength, destEncoding);

    if (sourceEncoding != kEncodingUTF16 && destEncoding == kEncodingUTF16) {
        // code page -> UTF-16
        if (!pDest)
            return 0;
        const int nResult = MultiByteToWideChar(sourceEncoding, 0, (const char*)pSource, nSourceLength, (wchar_t*)pDest, *pDestLength);
        if (nResult) {
            *pDestLength = nResult;
        } else {
            nSourceLength = 0;
            *pDestLength = 0;
        }
        return nSourceLength;
    }

    if (sourceEncoding == kEncodingUTF16 && destEncoding != kEncodingUTF16) {
        // UTF-16 -> code page
        const char cDefault = ' ';
        int bUsedDefault = 0;
        if (!pDest)
            return 0;
        const int nResult = WideCharToMultiByte(destEncoding, 0, (const wchar_t*)pSource, nSourceLength, (char*)pDest, *pDestLength, &cDefault, &bUsedDefault);
        if (nResult) {
            *pDestLength = nResult;
        } else {
            nSourceLength = 0;
            *pDestLength = 0;
        }
        return nSourceLength;
    }

    *pDestLength = 0;
    return 0;
}
}}  // namespace EA::Text

// @ 0x0093cf10
namespace EA { namespace Text {
int StrncpyUTF8ToUTF16(char* pDest, unsigned int nDestLength, const wchar_t* pSource, int nSourceLength)
{
    int nSrc = nSourceLength;
    if (nSourceLength == -1)
        nSrc = (int)wcslen(pSource) + 1;       // includes the terminator
    ConvertEncoding(pSource, (unsigned int)nSrc, 0x10, pDest, (int*)&nDestLength, 8);
    if (nDestLength > 0)
        return (int)nDestLength - 1;
    return 0;
}
}}  // namespace EA::Text

// @ 0x0093cf60
namespace EA { namespace Text {
extern "C" unsigned int GetCharacterAsUTF16(wchar_t* pDest, unsigned int nDestLength, const char* pSource, int nSourceLength) throw(...)
{
    int nSrc = nSourceLength;
    const char* pSrc = pSource;
    unsigned int nCap = nDestLength;
    if (nSrc == -1)
        nSrc = (int)strlen(pSrc);
    ConvertEncoding(pSrc, (unsigned int)nSrc, 8, pDest, (int*)&nDestLength, 0x10);
    if (nCap > nDestLength)
        pDest[nDestLength] = 0;
    return nDestLength;
}
}}  // namespace EA::Text

// @ 0x0093cfb0
namespace EA { namespace Text {
unsigned int ConvertEncoding(const wchar_t* pSource, unsigned int nSourceLength, unsigned int sourceEncoding, WStr* pDest)
{
    if (sourceEncoding == 1)
        goto Direct;
    if (sourceEncoding == 2) {
        if (g_defaultCodePage == 0)
            g_defaultCodePage = GetACP();
        sourceEncoding = g_defaultCodePage;
    }
    if (sourceEncoding == 0x10) {
    Direct:
        pDest->Append(pSource, pSource + nSourceLength);
        return nSourceLength;
    }
    {
        unsigned int nLength = nSourceLength;
        wchar_t localBuffer[0x180];
        wchar_t* pHeap;
        wchar_t* pBuffer;
        if (nSourceLength < 0x180) {
            pHeap = 0;
        } else {
            pHeap = new ("EATextEncoding/HeapData/char16[]", 0, 0, 0, 0) wchar_t[nSourceLength];
            pBuffer = pHeap;
            if (pHeap)
                goto Ready;
        }
        pBuffer = localBuffer;
    Ready:
        unsigned int nResult = ConvertEncoding(pSource, nSourceLength, sourceEncoding, pBuffer,
                                               (int*)&nLength, 0x10);
        pDest->Append(pBuffer, pBuffer + nLength);
        operator delete[](pHeap);
        return nResult;
    }
}
}}  // namespace EA::Text
