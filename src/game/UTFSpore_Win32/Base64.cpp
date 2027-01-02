// src/game/UTFSpore_Win32/Base64.cpp -- migrated from slice(s) s009413d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Base64.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
bool DecodeBase64Core(unsigned char const *, int, char *, int *);
namespace EA { namespace Internet { bool EncodeBase64(char const *, unsigned int, char *, unsigned int &); }}
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" const unsigned char g_base64DecodeTable[128];   // 0x143EE70

// ---- items of slice s009413d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
static const char kBase64Chars[] =
    "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
struct EAString {
    char* begin;                                                  // +0x00
    char* end;                                                    // +0x04
    void FUN_005306C0(char c);                                    // 0x005306C0 push_back
    void FUN_00455D60(const char* first, const char* last);       // 0x00455D60 append
};
extern "C" const unsigned char g_base64DecodeTable[128];   // 0x143EE70
// ---- items of slice s009413d0 end

// @ 0x009415f0
namespace EA {
namespace Internet {
bool EncodeBase64(char const * data, unsigned int size, char * text, unsigned int & outSize)
{
    const uint8_t* const source = (const uint8_t*)data;
    char* const out = text;
    int column = 0;
    int from = 0;
    int to = 0;
    for (uint32_t i = 0; i < size / 3; ++i) {
        const int a = source[from++];
        const int b = source[from++];
        const int c = source[from++];
        out[to++] = kBase64Chars[(a >> 2) & 0x3f];
        out[to++] = kBase64Chars[((a & 3) << 4) | ((b >> 4) & 0xf)];
        out[to++] = kBase64Chars[((b & 0xf) << 2) | ((c >> 6) & 3)];
        out[to++] = kBase64Chars[c & 0x3f];
        column += 4;
        if (column >= 73) {
            out[to++] = '\n';
            column = 0;
        }
    }
    switch (size - size / 3 * 3) {
    case 2: {
        const int a = source[from++];
        const int b = source[from++];
        out[to++] = kBase64Chars[(a >> 2) & 0x3f];
        out[to++] = kBase64Chars[((a & 3) << 4) | ((b >> 4) & 0xf)];
        out[to++] = kBase64Chars[(b & 0xf) << 2];
        out[to++] = '=';
        break;
    }
    case 1: {
        const int a = source[from++];
        out[to++] = kBase64Chars[(a >> 2) & 0x3f];
        out[to++] = kBase64Chars[(a & 3) << 4];
        out[to++] = '=';
        out[to++] = '=';
        break;
    }
    }
    outSize = to;
    return true;
}
}
}  // namespace EA::Internet

// Whether a source character is one of the 64 of the alphabet. The table covers ASCII only; 0xff marks the rest.
static __forceinline bool IsBase64Char(uint32_t c)
{
    return c < 0x80 && g_base64DecodeTable[c] != 0xff;
}

// Reads groups of four characters and writes the one to three bytes of each. '=' pads the last group; line breaks,
// blanks and tabs are skipped, any other character makes the result false but does not stop the decoding.
// @ 0x00941790
bool DecodeBase64Core(const uint8_t* src, int len, char* dst, int* outLen)
{
    const uint32_t size = len;
    if ((uint32_t)*outLen < (size + 3) / 4 * 3)
        return false;

    bool invalid = false;
    bool padding = false;
    uint32_t in = 0;
    uint32_t out = 0;
    while (in < size) {
        uint32_t group[4];
        group[0] = group[1] = group[2] = group[3] = 0;
        for (int i = 0; i < 4; ++i) {
            while (in < size) {
                group[i] = src[in++];
                const uint32_t c = group[i];
                if (IsBase64Char(c))
                    break;
                if (c == '=') {
                    padding = true;
                    break;
                }
                if (c != '\r' && c != '\n' && c != ' ' && c != '\t')
                    invalid = true;
            }
        }

        if (IsBase64Char(group[0]) && IsBase64Char(group[1]) && IsBase64Char(group[2]) && IsBase64Char(group[3])) {
            int sextet[4];
            sextet[0] = sextet[1] = sextet[2] = sextet[3] = 0;
            sextet[0] = g_base64DecodeTable[group[0]];
            sextet[1] = g_base64DecodeTable[group[1]];
            sextet[2] = g_base64DecodeTable[group[2]];
            sextet[3] = g_base64DecodeTable[group[3]];
            int octet[3];
            octet[0] = ((sextet[0] & 0x3f) << 2) | ((sextet[1] >> 4) & 3);
            octet[1] = ((sextet[1] & 0xf) << 4) | ((sextet[2] >> 2) & 0xf);
            octet[2] = ((sextet[2] & 3) << 6) | (sextet[3] & 0x3f);
            dst[out++] = (char)octet[0];
            dst[out++] = (char)octet[1];
            dst[out++] = (char)octet[2];
            if (padding)
                break;
        } else if (IsBase64Char(group[0]) && IsBase64Char(group[1]) && IsBase64Char(group[2]) && group[3] == '=') {
            int sextet[3];
            sextet[0] = sextet[1] = sextet[2] = 0;
            sextet[0] = g_base64DecodeTable[group[0]];
            sextet[1] = g_base64DecodeTable[group[1]];
            sextet[2] = g_base64DecodeTable[group[2]];
            int octet[2];
            octet[0] = ((sextet[0] & 0x3f) << 2) | ((sextet[1] >> 4) & 3);
            octet[1] = ((sextet[1] & 0xf) << 4) | ((sextet[2] >> 2) & 0xf);
            dst[out++] = (char)octet[0];
            dst[out++] = (char)octet[1];
            break;
        } else if (IsBase64Char(group[0]) && IsBase64Char(group[1]) && group[2] == '=' && group[3] == '=') {
            int sextet[2];
            sextet[0] = sextet[1] = 0;
            sextet[0] = g_base64DecodeTable[group[0]];
            sextet[1] = g_base64DecodeTable[group[1]];
            dst[out++] = (char)(((sextet[0] & 0x3f) << 2) | ((sextet[1] >> 4) & 3));
            break;
        } else {
            break;
        }
    }
    *outLen = out;
    return !invalid;
}

// Declarations the functions below use (from s009413d0.cpp).
// ---------------------------------------------------------------------------
// 0x00941af0: the same code as 0x00941af0, for the type used here.
// ---------------------------------------------------------------------------
extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);

namespace port_00941af0 {
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    const char* data() const { return mpBegin; }
    char* begin() { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    String& append(unsigned n, char c);                             // 0x0047bf30
    char* erase(char* pBegin, char* pEnd)
    {
        if (pBegin != pEnd) {
            memmove(pBegin, pEnd, (unsigned)(mpEnd - pEnd) + 1);
            mpEnd -= (pEnd - pBegin);
        }
        return pBegin;
    }
    void resize(unsigned n, char c)
    {
        const unsigned s = (unsigned)(mpEnd - mpBegin);
        if (n < s)
            erase(mpBegin + n, mpEnd);
        else if (n > s)
            append(n - s, c);
    }
    void resize(unsigned n) { resize(n, 0); }
};
}

// ---------------------------------------------------------------------------
// 0x00941a10: the same code as 0x00941a10, for the type used here.
// ---------------------------------------------------------------------------
extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);

namespace port_00941a10 {
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    const char* data() const { return mpBegin; }
    char* begin() { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    String& append(unsigned n, char c);                             // 0x0047bf30
    char* erase(char* pBegin, char* pEnd)
    {
        if (pBegin != pEnd) {
            memmove(pBegin, pEnd, (unsigned)(mpEnd - pEnd) + 1);
            mpEnd -= (pEnd - pBegin);
        }
        return pBegin;
    }
    void resize(unsigned n, char c)
    {
        const unsigned s = (unsigned)(mpEnd - mpBegin);
        if (n < s)
            erase(mpBegin + n, mpEnd);
        else if (n > s)
            append(n - s, c);
    }
    void resize(unsigned n) { resize(n, 0); }
};
}

namespace port_00941a10 {
}

namespace port_00941a10 {
// @ 0x00941a10
bool __cdecl Base64EncodeString(const String& source, String& dest)
{
    const char* const pSource = source.data();
    const unsigned nSize = source.size();
    unsigned nDestSize = (nSize + 2) / 3 * 4;
    nDestSize += nDestSize / 72 + 66;
    dest.resize(nDestSize);
    EA::Internet::EncodeBase64(pSource, nSize, dest.begin(), *(unsigned int*)&nDestSize);
    dest.resize(nDestSize);
    return true;
}
}

// Declarations the functions below use (from s009413d0.cpp).
namespace port_00941af0 {
}

namespace port_00941af0 {
// @ 0x00941af0
bool __cdecl Base64DecodeString(const String& source, String& dest)
{
    const char* const pSource = source.data();
    const unsigned nSize = source.size();
    unsigned nDestSize = ((nSize + 3) / 4) * 3;
    dest.resize(nDestSize);
    DecodeBase64Core((const unsigned char *)pSource, nSize, dest.begin(), (int *)&nDestSize);
    dest.resize(nDestSize);
    return true;
}
}
