// RenderWare 4 core (rw::core::stdc): integer-to-string helpers, migrated from match/slices/s011ecf70 and s011ecfa0.
// Rows in rwstringconvert/manifest.txt carry their own compiler flags (most are /vc71, VC .NET 2003).

typedef unsigned char  byte;
typedef unsigned int   uint;

namespace rw { namespace core { namespace stdc {

char* ConvertU32ToA(char* buf, int value);                         // 0x011ecf70
char* ConvertU32ToBase(char* buf, uint value, uint base);         // 0x011ecff0
char* ConvertU64ToBase(char* buf, unsigned long long value, uint base, uint a5); // 0x011ed020
char* ConvertU32ToHexUpper(char* buf, uint value);                // 0x011ed070
char* ConvertU32ToHexLower(char* buf, uint value);                // 0x011ed0b0
char* ConvertIToA(uint value, char* buf, int base);               // 0x011ed0f0
char* ConvertI64ToA(long long value, char* buf, int base, int a5); // 0x011ed190
char* ConvertU32ToStr(uint value, char* buf, int asHex);          // 0x011ed230

} } }

int   StringCopyBounded(char* dst, const char* src);              // 0x011e8b20

// @ 0x011ecf70
char* rw::core::stdc::ConvertU32ToA(char* buf, int value)
{
    if (value > 0) {
        int q = value / 10;
        int r = value % 10;
        char* p = ConvertU32ToA(buf, q);
        *p = (char)r + '0';
        return p + 1;
    }
    return buf;
}

// @ 0x011ecfa0
extern "C" char* __cdecl FUN_011ecfa0(char* p, __int64 v)
{
    if (v > 0) {
        p = FUN_011ecfa0(p, v / 10);
        *p++ = (char)('0' + v % 10);
    }
    return p;
}

// ---------------------------------------------------------------------------
// 0x011ecff0: rw::core::stdc::ConvertU32ToBase
// ---------------------------------------------------------------------------
// @ 0x011ecff0
char* rw::core::stdc::ConvertU32ToBase(char* buf, uint value, uint base)
{
    if (value > 0) {
        char* p = ConvertU32ToBase(buf, value / base, base);
        *p = (char)(value % base) + '0';
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed020: rw::core::stdc::ConvertU64ToBase
// ---------------------------------------------------------------------------
// @ 0x011ed020
char* rw::core::stdc::ConvertU64ToBase(char* buf, unsigned long long value, uint base, uint a5)
{
    if (value > 0)
    {
        uint digit = (uint)(value % base);
        buf = ConvertU64ToBase(buf, value / base, base, a5);
        *buf++ = (char)digit + '0';
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed070: rw::core::stdc::ConvertU32ToHexUpper
// ---------------------------------------------------------------------------
// @ 0x011ed070
char* rw::core::stdc::ConvertU32ToHexUpper(char* buf, uint value)
{
    if (value > 0) {
        char* p = ConvertU32ToHexUpper(buf, value >> 4);
        if ((value & 0xf) < 10) {
            *p = (byte)(value & 0xf) + 0x30;
            return p + 1;
        }
        *p = (byte)(value & 0xf) + 0x37;
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed0b0: rw::core::stdc::ConvertU32ToHexLower
// ---------------------------------------------------------------------------
// @ 0x011ed0b0
char* rw::core::stdc::ConvertU32ToHexLower(char* buf, uint value)
{
    if (value > 0) {
        char* p = ConvertU32ToHexLower(buf, value >> 4);
        if ((value & 0xf) < 10) {
            *p = (byte)(value & 0xf) + 0x30;
            return p + 1;
        }
        *p = (byte)(value & 0xf) + 0x57;
        return p + 1;
    }
    return buf;
}

// ---------------------------------------------------------------------------
// 0x011ed0f0: rw::core::stdc::ConvertIToA
// ---------------------------------------------------------------------------
// @ 0x011ed0f0
char* rw::core::stdc::ConvertIToA(uint value, char* buf, int base)
{
    char* start = buf;
    int v = (int)value;
    if (v < 0 && base == 10) {
        if (value == 0x80000000u) {
            StringCopyBounded(buf, "-2147483648");
            return buf;
        }
        *buf++ = '-';
        v = -v;
    }
    if (v == 0) {
        *buf = '0';
        ++buf;
        *buf = 0;
        return start;
    }
    if (base == 10) {
        if (v > 0) {
            buf = ConvertU32ToA(buf, v / base);
            *buf = (char)(v % base) + '0';
            ++buf;
        }
    } else {
        if ((uint)v > 0) {
            buf = ConvertU32ToBase(buf, (uint)v / base, base);
            *buf = (char)((uint)v % base) + '0';
            ++buf;
        }
    }
    *buf = 0;
    return start;
}

// ---------------------------------------------------------------------------
// 0x011ed190: rw::core::stdc::ConvertI64ToA
// ---------------------------------------------------------------------------
// @ 0x011ed190
char* rw::core::stdc::ConvertI64ToA(long long value, char* buf, int base, int a5)
{
    char* const start = buf;
    if (value < 0 && base == 10 && a5 == 0) {
        if (value == (long long)0x8000000000000000) {
            StringCopyBounded(buf, "-9223372036854775808");
            return start;
        }
        *buf++ = '-';
        value = -value;
    }
    if (value == 0) {
        *buf = '0';
        ++buf;
        *buf = 0;
        return start;
    }
    if (base == 10 && a5 == 0)
        buf = FUN_011ecfa0(buf, value);
    else
        buf = ConvertU64ToBase(buf, value, base, a5);
    *buf = 0;
    return start;
}

// ---------------------------------------------------------------------------
// 0x011ed230: rw::core::stdc::ConvertU32ToStr
// ---------------------------------------------------------------------------
// @ 0x011ed230
char* rw::core::stdc::ConvertU32ToStr(uint value, char* buf, int asHex)
{
    char* const start = buf;
    if (value == 0) {
        *buf = '0';
        buf[1] = 0;
        return start;
    }
    if (asHex == 0)
        buf = ConvertU32ToHexUpper(buf, value);
    else
        buf = ConvertU32ToHexLower(buf, value);
    *buf = 0;
    return start;
}
