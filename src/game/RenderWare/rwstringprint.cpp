// RenderWare 4 core (rw::core::stdc): printf engine and its number/string writers, migrated from
// match/slices/s011e8640, s011e94f0 and s011ea070. Rows in rwstringprint/manifest.txt carry their own flags.
#include <string.h>
#include "types.h"
#include <new>
namespace rw { namespace core { namespace stdc { unsigned short * CopyAtoW(unsigned short *, char const *); }}}
namespace rw { namespace core { namespace stdc { char * ConvertIToA(unsigned int, char *, int); }}}
void ConvertfToALow(char *, double, unsigned int);
void ConvertfToAHigh(char *, double, unsigned int);
namespace rw { namespace core { namespace stdc { char * ConvertU32ToStr(unsigned int, char *, int); }}}

typedef unsigned int        u32;
typedef signed   int        i32;
typedef unsigned __int64    u64;
typedef unsigned short      u16;
typedef unsigned char       u8;
typedef unsigned short wchar_t_;

// ---- out-of-slice callees (real addresses) ---------------------------------
__declspec(noinline) int  StringLength(const char* s);                    // 0x011e8c40
void ConvertDtoA(double value, double* mantissa, int* exp10);          // 0x011e8c90
int  ConvertfToA(char* out, double value, unsigned int decimals);      // 0x011e8f10
void ConvertfToALow(char* out, double value, unsigned int decimals);  // 0x011e9090
void ConvertfToAHigh(char* out, double value, unsigned int decimals); // 0x011e9100
void ConvertGtoA(char* out, double value, int width, char upper);     // 0x011e91a0

// ---------------------------------------------------------------------------
// double / float to ASCII
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// double / float to ASCII
// ---------------------------------------------------------------------------
// True for infinities and NaNs (both exponent patterns the library tests for).
static __forceinline bool IsNotFinite(double value)
{
    const unsigned __int64 bits = *(const unsigned __int64*)&value;
    return (bits & 0xffe0000000000000ui64) == 0xffe0000000000000ui64 || (bits & 0x7fe0000000000000ui64) == 0x7fe0000000000000ui64;
}
// @ 0x011e8c90
void ConvertDtoA(double value, double* mantissa, int* exp10)
{
    *exp10 = 0;
    if (value == 0.0)
    {
        *mantissa = 0.0;
        return;
    }
    bool negative = false;
    if (value < 0.0)
    {
        value *= -1.0;
        negative = true;
    }
    if (!IsNotFinite(value))
    {
        if (value >= 1.0)
        {
            while (value >= 10000000000.0)
            {
                value *= 1e-10;
                *exp10 += 10;
            }
            while (value >= 10.0)
            {
                value *= 0.1;
                ++*exp10;
            }
        }
        else
        {
            while (value <= 1e-10)
            {
                value *= 10000000000.0;
                *exp10 -= 10;
            }
            while (value < 1.0)
            {
                value *= 10.0;
                --*exp10;
            }
        }
        if (*exp10 != -312)
        {
            if (negative)
                value *= -1.0;
            *mantissa = value;
            return;
        }
    }
    *mantissa = 0.0;
    *exp10 = 999;
}

// @ 0x011e8e00
// recursive digit emitter used by ConvertfToA
static int EmitInt(char*& out, double value, unsigned int roundDigit, int decimals, int* exp10)
{
    --decimals;
    if (++*exp10 > 0x2d)
        return (int)(size_t)out;
    __int64 digit;
    if (value > 9.223372036854776e18 || value < -9.223372036854776e18)
        digit = 0;
    else
    {
        __int64 v = (__int64)value;
        if (v < 0)
            v = 0;
        digit = v % 10;
    }
    if (roundDigit != 0)
    {
        digit += (int)roundDigit;
        if (digit != 10)
            roundDigit = 0;
        else
            digit = 0;
    }
    if (value >= 10.0 || decimals >= 0)
        EmitInt(out, value * 0.1, roundDigit, decimals, exp10);
    else if (digit == 0 && roundDigit == 1)
        *out++ = '1';
    if (decimals == 0)
        *out++ = '.';
    *out++ = (char)(digit + '0');
    return (int)(size_t)out;
}

// @ 0x011e8f10
int ConvertfToA(char* out, double value, unsigned int decimals)
{
    unsigned int udec = decimals;
    char* p = out;
    unsigned int hi = *(unsigned int*)((char*)&value + 4);
    if (((hi & 0xffe00000) == 0xffe00000 || (hi & 0x7fe00000) == 0x7fe00000)
        && (*(unsigned int*)&value != 0 || (hi != 0xfff00000 && hi != 0x7ff00000)))
    {
        p[0] = '#';
        p[1] = 'N';
        p[2] = 'A';
        p[3] = 'N';
        p[4] = 0;
        return (int)(size_t)(p + 4);
    }
    if (value < 0.0)
    {
        *p++ = '-';
        value = -value;
    }
    char* start = p;
    double scale = 1.0;
    unsigned int i = udec;
    while (i != 0)
    {
        scale *= 10.0;
        --i;
    }
    // The original's remainder is an unsigned 64-bit modulo (it calls aullrem,
    // not allrem) but the rounding test compares the low word signed.
    unsigned long long rem = (unsigned long long)(scale * value * 10.0) % 10u;
    int roundDigit = (int)rem > 4 ? 1 : 0;
    int ex = 0;
    char* end = (char*)(size_t)EmitInt(p, scale * value, roundDigit, (int)udec, &ex);
    if (ex > 0x2d)
    {
        *start = '?';
        if ((int)udec > 0)
        {
            start[1] = '.';
            char* q = start + 2;
            unsigned int n = udec;
            while (n != 0) { *q++ = '?'; --n; }
            start[udec + 2] = 0;
            *end = 0;
            return (int)(size_t)end;
        }
        start[1] = 0;
    }
    *end = 0;
    return (int)(size_t)end;
}

// @ 0x011e9090
void ConvertfToALow(char* out, double value, unsigned int decimals)
{
    int exp10;
    double mantissa;
    ConvertDtoA(value, &mantissa, &exp10);
    char* p = (char*)(size_t)ConvertfToA(out, mantissa, decimals);
    *p = 'e';
    ++p;
    if (exp10 == 999)
    {
        *p = '?';
        ++p;
        *p = '?';
        p[1] = 0;
        return;
    }
    rw::core::stdc::ConvertIToA(exp10, p, 10);
}

// @ 0x011e9100
void ConvertfToAHigh(char* out, double value, unsigned int decimals)
{
    int exp10;
    double mantissa;
    ConvertDtoA(value, &mantissa, &exp10);
    char* p = (char*)(size_t)ConvertfToA(out, mantissa, decimals);
    *p = 'E';
    ++p;
    if (exp10 == 999)
    {
        *p = '?';
        ++p;
        *p = '?';
        p[1] = 0;
        return;
    }
    rw::core::stdc::ConvertIToA(exp10, p, 10);
}

// @ 0x011e9170
static __declspec(noinline) char* TrimZeros(char* p)
{
    while (p[-1] == '0')
    {
        --p;
        *p = 0;
    }
    if (p[-1] == '.')
    {
        --p;
        *p = 0;
    }
    return p;
}

// The same trimming as TrimZeros; the original expands this call inline and keeps the other one.
static __forceinline char* TrimZerosInline(char* p)
{
    while (p[-1] == '0')
    {
        --p;
        *p = 0;
    }
    if (p[-1] == '.')
    {
        --p;
        *p = 0;
    }
    return p;
}
// @ 0x011e91a0
void ConvertGtoA(char* out, double value, int width, char upper)
{
    int exp10;
    double mantissa;
    ConvertDtoA(value, &mantissa, &exp10);
    if (exp10 >= -4 && exp10 < width)
    {
        TrimZeros((char*)(size_t)ConvertfToA(out, value, width));
        return;
    }
    char* p = TrimZerosInline((char*)(size_t)ConvertfToA(out, mantissa, width));
    if (upper)
        *p++ = 'E';
    else
        *p++ = 'e';
    if (exp10 == 999)
    {
        *p = '?';
        ++p;
        *p = '?';
        p[1] = 0;
        return;
    }
    rw::core::stdc::ConvertIToA(exp10, p, 10);
}

// ---------------------------------------------------------------------------
// scanf-style conversion helpers and the printf %s / %ls emitters
// ---------------------------------------------------------------------------
// @ 0x011e9270
char* SkipSign(char* s, char* zeroFlag, char* negFlag)
{
    *negFlag = 0;
    *zeroFlag = 1;
    switch (*s)
    {
    case '-':
        *zeroFlag = 0;
        return s + 1;
    case '0':
        *negFlag = 1;
        return s + 1;
    case ' ':
    case '#':
    case '+':
        return s + 1;
    default:
        return s;
    }
}

// @ 0x011e92c0
static char* ParseWidth(char* s, int* width)
{
    *width = 0;
    while (*s >= '0' && *s <= '9')
    {
        *width *= 10;
        *width += *s - '0';
        ++s;
    }
    return s;
}

// @ 0x011e9300
static char* ParsePrecision(char* s, int* prec)
{
    *prec = 6;
    if (*s == '.')
    {
        ++s;
        *prec = 0;
        while (*s >= '0' && *s <= '9')
        {
            *prec *= 10;
            *prec += *s - '0';
            ++s;
        }
        if (*prec > 10)
            *prec = 10;
    }
    return s;
}

// Stand-in caller: the printf and scanf parsers (0x011e9a10, 0x011ea070) that call the two helpers above are in other
// slices. A caller in this file keeps them and gives them cl's register arguments.
char* ParseWidthAndPrecision(char* s, int* width, int* prec)
{
    s = ParseWidth(s, width);
    return ParsePrecision(s, prec);
}

// @ 0x011e9350
char* EmitStr(char* dst, const void* src, unsigned int* limit, int* width, char wide)
{
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = rw::core::stdc::CopyAtoW(wideNull, nullText);
        if (src == 0)
            src = converted;
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            if (*limit > 0)
            {
                *dst++ = *(const char*)text;
                --*limit;
            }
            ++text;
            ++*width;
        }
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        char c = *(const char*)src;
        while (c != 0)
        {
            if (*limit > 0)
            {
                *dst++ = c;
                --*limit;
            }
            ++*width;
            src = (const char*)src + 1;
            c = *(const char*)src;
        }
    }
    return dst;
}

static __forceinline int WideLength_s011e9400(const unsigned short* text)
{
    int length = 0;
    while (*text != 0)
    {
        ++text;
        ++length;
    }
    return length;
}
// @ 0x011e9400
char* EmitStrPadded(char* dst, const void* src, int pad, unsigned int* limit, int* width, char wide)
{
    int length = 0;
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = rw::core::stdc::CopyAtoW(wideNull, nullText);
        if (src == 0)
            src = converted;
        length = WideLength_s011e9400((const unsigned short*)src);
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            if (*limit > 0)
            {
                *dst++ = *(const char*)text;
                --*limit;
            }
            ++text;
            ++*width;
        }
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        char c = *(const char*)src;
        while (c != 0)
        {
            if (*limit > 0)
            {
                *dst++ = c;
                --*limit;
            }
            ++*width;
            src = (const char*)src + 1;
            ++length;
            c = *(const char*)src;
        }
    }
    for (int fill = pad - length; fill > 0; --fill)
    {
        if (*limit > 0)
        {
            *dst++ = ' ';
            --*limit;
        }
        ++*width;
    }
    return dst;
}

// ===========================================================================
// printf engine tail (match/slices/s011e94f0)
// ===========================================================================

// ---- out-of-slice callees (real addresses) ---------------------------------
int  __cdecl StringLength(const char* s);              // 0x011e8c40  rw::core::stdc::StringLength

// The RenderWare stdc numeric writers are real named functions at fixed addresses; declaring
// them in their true namespace lets the equivalence resolver bind the call to the original.
namespace rw { namespace core { namespace stdc {

void __cdecl ConvertI64ToA(u32 lo, u32 hi, char* out, int base, int caps); // 0x011ed190
void __cdecl ConvertfToA(char* out, double value, int prec);             // 0x011e8f10
void __cdecl ConvertDtoA(char* out, double value, int prec);             // 0x011e8c90 (split helper)

} } }

// The %e/%E/%g/%G writers and the raw 64-bit stream formatter are unnamed in the image; they
// are addressed by the hex forms the resolver recognises.
void __cdecl f_011e91a0(char* out, double value, int mode);   // 0x011e91a0  %g/%G

// The "(null)" literal the reference writers substitute for a null source
// (three dwords loaded from 0x0149c914).
static const char kNullStr[] = "(null)";

// ---------------------------------------------------------------------------
// 011e94f0  EmitStrPadded
//
//   dst      destination cursor (register ebp)
//   src      source string: narrow bytes, or wide (u16) when bWide (register esi / ecx)
//   width    minimum field width for padding (register eax)
//   pWidth   in/out: remaining field budget; the padding loop stops when it hits 0 (edi)
//   pCount   in/out: running count of characters produced (stack, later re-read)
//   bWide    source is a wide (u16) string
//   zeroPad  pad byte is '0' when set, ' ' otherwise
//
// Returns the advanced destination cursor.
// ---------------------------------------------------------------------------
static __forceinline int WideLength_s011e94f0(const unsigned short* text)
{
    int length = 0;
    while (*text != 0)
    {
        ++text;
        ++length;
    }
    return length;
}
int StringLength(const char* text);   // 0x011e8c40
// @ 0x011e94f0
char* EmitStrPadded(char* dst, const void* src, int pad, unsigned int* limit, int* width, char wide, char zeroPad)
{
    int length;
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = rw::core::stdc::CopyAtoW(wideNull, nullText);
        if (src == 0)
            src = converted;
        length = WideLength_s011e94f0((const unsigned short*)src);
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        length = StringLength((const char*)src);
    }
    for (int fill = pad - length; fill > 0; --fill)
    {
        if (*limit > 0)
        {
            --*limit;
            if (zeroPad)
                *dst++ = '0';
            else
                *dst++ = ' ';
        }
        ++*width;
    }
    if (wide)
    {
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            if (*limit > 0)
            {
                *dst++ = *(const char*)text;
                --*limit;
            }
            ++text;
            ++*width;
        }
    }
    else
    {
        char c = *(const char*)src;
        while (c != 0)
        {
            if (*limit > 0)
            {
                *dst++ = c;
                --*limit;
            }
            ++*width;
            src = (const char*)src + 1;
            c = *(const char*)src;
        }
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 011e9630  EmitStr  --  write a string with no width/padding handling.
//   dst = dest cursor, src = string, pCount = running count.  Returns dest cursor.
// ---------------------------------------------------------------------------
// @ 0x011e9630
char* EmitStr(char* dst, const void* src, int* width, char wide)
{
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = rw::core::stdc::CopyAtoW(wideNull, nullText);
        if (src == 0)
            src = converted;
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            *dst++ = *(const char*)text;
            ++text;
            ++*width;
        }
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        char c = *(const char*)src;
        while (c != 0)
        {
            *dst++ = c;
            src = (const char*)src + 1;
            ++*width;
            c = *(const char*)src;
        }
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 011e96d0  EmitStrPadRight  --  write a string, then pad on the right with spaces to width.
//   width = field width, dst/src/pCount as EmitStr.  Returns dest cursor.
// ---------------------------------------------------------------------------
static __forceinline int WideLength_s011e96d0(const unsigned short* text)
{
    int length = 0;
    while (*text != 0)
    {
        ++text;
        ++length;
    }
    return length;
}
int StringLength(const char* text);   // 0x011e8c40
// @ 0x011e96d0
char* EmitStrPadRight(char* dst, const void* src, int pad, int* width, char wide)
{
    int length = 0;
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = rw::core::stdc::CopyAtoW(wideNull, nullText);
        if (src == 0)
            src = converted;
        length = WideLength_s011e96d0((const unsigned short*)src);
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            *dst++ = *(const char*)text;
            ++text;
            ++*width;
        }
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        length = StringLength((const char*)src);
        char c = *(const char*)src;
        while (c != 0)
        {
            *dst++ = c;
            src = (const char*)src + 1;
            ++*width;
            c = *(const char*)src;
        }
    }
    for (int fill = pad - length; fill > 0; --fill)
    {
        *dst++ = ' ';
        ++*width;
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 011e97a0  EmitStrZeroPad  --  as EmitStrPadded but the caller selects the fill byte via
//   zeroPad and the padding honours *pWidth.  (Signature mirrors EmitStrPadded; the
//   difference is only in which register carries each value on entry.)
// ---------------------------------------------------------------------------
static __forceinline int WideLength_s011e97a0(const unsigned short* text)
{
    int length = 0;
    while (*text != 0)
    {
        ++text;
        ++length;
    }
    return length;
}
int StringLength(const char* text);   // 0x011e8c40
// @ 0x011e97a0
char* EmitStrZeroPad(char* dst, const void* src, int pad, int* width, char wide, char zeroPad)
{
    int length;
    if (wide)
    {
        char nullText[] = "(null)";
        unsigned short wideNull[7];
        const void* const converted = rw::core::stdc::CopyAtoW(wideNull, nullText);
        if (src == 0)
            src = converted;
        length = WideLength_s011e97a0((const unsigned short*)src);
    }
    else
    {
        char nullText[] = "(null)";
        if (src == 0)
            src = nullText;
        length = StringLength((const char*)src);
    }
    for (int fill = pad - length; fill > 0; --fill)
    {
        if (zeroPad)
            *dst++ = '0';
        else
            *dst++ = ' ';
        ++*width;
    }
    if (wide)
    {
        const unsigned short* text = (const unsigned short*)src;
        while (*text != 0)
        {
            *dst++ = *(const char*)text;
            ++text;
            ++*width;
        }
    }
    else
    {
        char c = *(const char*)src;
        while (c != 0)
        {
            *dst++ = c;
            src = (const char*)src + 1;
            ++*width;
            c = *(const char*)src;
        }
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 011e98b0  UIntToADigits  --  recursive base-10 digit emitter.
//   Emits the digits of (hi:lo) most-significant first; returns the advanced cursor.
// ---------------------------------------------------------------------------
// @ 0x011e98b0
static char* __cdecl UIntToADigits(char* dst, u64 value)
{
    if (value > 0) {
        u64 quot = value / 10;
        value %= 10;   // one _aulldvrm; the remainder goes back into the argument slot
        dst = UIntToADigits(dst, quot);
        *dst++ = (char)value + '0';
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 011e9900  UInt64ToA  --  write (hi:lo) as a decimal string, NUL terminated.
//   Returns dst.
// ---------------------------------------------------------------------------
// @ 0x011e9900
char* UInt64ToA(char* dst, unsigned __int64 value)
{
    if (value == 0)
    {
        dst[0] = '0';
        dst[1] = 0;
        return dst;
    }
    char* const end = UIntToADigits(dst, value);
    *end = 0;
    return dst;
}

// ---------------------------------------------------------------------------
// 011e9950  UInt64ToHexUp  --  write (hi:lo) as uppercase hex, no NUL terminator.
//   Returns the advanced cursor.
// ---------------------------------------------------------------------------
// @ 0x011e9950
char* __cdecl UInt64ToHexUp(char* dst, u64 value)
{
    if (value > 0) {
        dst = UInt64ToHexUp(dst, value >> 4);
        if ((value & 0xf) < 10)
            *dst++ = (char)(value & 0xf) + '0';
        else
            *dst++ = (char)(value & 0xf) + 'A' - 10;
    }
    return dst;
}

// ---------------------------------------------------------------------------
// 011e99b0  UInt64ToHexLow  --  as UInt64ToHexUp but lowercase (a-f).
// ---------------------------------------------------------------------------
// @ 0x011e99b0
char* __cdecl UInt64ToHexLow(char* dst, u64 value)
{
    if (value > 0) {
        dst = UInt64ToHexLow(dst, value >> 4);
        if ((value & 0xf) < 10)
            *dst++ = (char)(value & 0xf) + '0';
        else
            *dst++ = (char)(value & 0xf) + 'a' - 10;
    }
    return dst;
}

// ===========================================================================
// 011e9a10  VsnprintfCore
//
// The %-format interpreter.  Walks the format string, gathers the argv stream
// from the caller's raw stack frame (fp), writes into dst and returns the
// number of characters produced.  Supported conversions: %c %d %i %u %o %x %X
// %s %S %e %E %f %g %G %p %n %% and the "I64" length modifier.
//
// The argument walker (`fpargs`) is the pointer to the raw slot stream; the
// reference advances it by 4 bytes for a 32-bit argument and 8 for a 64-bit
// one, with the %S / %(wide) cases stepping the character-argument cursor.
// ===========================================================================
// @ 0x011e9a10
int __cdecl VsnprintfCore(char* dst, const char* fmt, u32* fpargs)
{
    // Argument-stream cursors: `slots` is the 32/64-bit value stream, `cslot`
    // is the parallel character-cursor stream the wide (%S) cases advance.
    u8*   cslot = (u8*)fpargs - 4;
    u32*  slots = fpargs;

    int   count      = 0;              // characters emitted so far
    int   fieldWidth = 0;              // parsed numeric field width
    char  leftAdj    = 1;              // not '-'  (1 = pad on the left)
    char  zeroPad    = 0;              // '0' flag
    char  is64       = 0;              // "I64" modifier seen
    char  isWide     = 0;              // source string is wide (%S / %ls)
    char  emit       = 1;              // whether the trailing width/pad pass runs
    char  haveField  = 1;              // a numeric field width was specified
    char  spaceFlag  = 0;              // ' ' flag
    char  plusFlag   = 0;              // '+' flag
    char  altFlag    = 0;              // '#' flag

    if (fmt == 0) {
        *dst = 0;
        return 0;
    }

    for (;;) {
        char c = *fmt;

        // ---- literal run -------------------------------------------------
        if (c != '%') {
            if (c == 0) {
                *dst = 0;
                return count;
            }
            *dst++ = c;
            fmt++;
            count++;
            continue;
        }

        // ---- '%' : parse flags / width / length / conversion --------------
        const char* p = fmt + 1;
        leftAdj   = 1;
        zeroPad   = 0;
        fieldWidth = 0;

        switch (*p) {
        case '-': leftAdj = 0; p++; break;
        case '0': zeroPad = 1; p++; break;
        case ' ': spaceFlag = 1; p++; break;
        case '+': plusFlag = 1; p++; break;
        case '#': altFlag = 1; p++; break;
        default: break;
        }

        while (*p >= '0' && *p <= '9')
            fieldWidth = fieldWidth * 10 + (*p++ - '0');

        // length modifier "I64"
        is64 = 0;
        if (p[0] == 'I' && p[1] == '6' && p[2] == '4') {
            p += 3;
            is64 = 1;
        }

        char conv = *p;
        isWide = 0;
        haveField = 0;
        int padWidth = fieldWidth;

        switch (conv) {
        case '%':
            *dst++ = '%';
            count++;
            emit = 0;
            break;

        case 'c':
            *dst = (char)*(u8*)(cslot + 4);
            dst[1] = 0;
            cslot += 4;
            slots += 1;
            break;

        case 's':
            isWide = zeroPad;
            emit = 1;
            cslot += 4;
            slots += 1;
            break;

        case 'S':
            isWide = 1;
            emit = 1;
            cslot += 4;
            slots += 1;
            break;

        case 'd':
        case 'i': {
            char* numbuf = dst;
            if (is64) {
                i32 lo = (i32)slots[0];
                i32 hi = (i32)slots[1];
                if (zeroPad && leftAdj && padWidth > 0 && hi < 0) {
                    lo = -lo;
                    hi = -(hi + (lo == 0));
                    *dst++ = '-';
                    count++;
                    padWidth--;
                }
                rw::core::stdc::ConvertI64ToA((u32)lo, (u32)hi, numbuf, 10, 0);
                cslot += 8;
                slots += 2;
            } else {
                i32 v = (i32)slots[0];
                if (zeroPad && leftAdj && padWidth > 0 && v < 0) {
                    v = -v;
                    *dst++ = '-';
                    count++;
                    padWidth--;
                }
                rw::core::stdc::ConvertIToA(v, numbuf, 10);
                cslot += 4;
                slots += 1;
            }
            break;
        }

        case 'u': {
            char* numbuf = dst;
            if (is64) {
                u32 lo = slots[0];
                u32 hi = slots[1];
                numbuf = UInt64ToA(numbuf, ((u64)hi << 32) | lo);
                cslot += 8;
                slots += 2;
            } else {
                rw::core::stdc::ConvertI64ToA(slots[0], 0, numbuf, 10, 0);
                cslot += 4;
                slots += 1;
            }
            break;
        }

        case 'o': {
            rw::core::stdc::ConvertIToA((i32)slots[0], dst, 8);
            cslot += 4;
            slots += 1;
            break;
        }

        case 'x': {
            char* numbuf = dst;
            if (is64) {
                if (slots[0] == 0 && slots[1] == 0) {
                    numbuf[0] = '0';
                    numbuf[1] = 0;
                } else {
                    char* e = UInt64ToHexLow(numbuf, *(u64*)slots);
                    *e = 0;
                }
                cslot += 8;
                slots += 2;
            } else {
                rw::core::stdc::ConvertU32ToStr(slots[0], numbuf, 16);
                cslot += 4;
                slots += 1;
            }
            break;
        }

        case 'X': {
            char* numbuf = dst;
            if (is64) {
                if (slots[0] == 0 && slots[1] == 0) {
                    numbuf[0] = '0';
                    numbuf[1] = 0;
                } else {
                    char* e = UInt64ToHexUp(numbuf, *(u64*)slots);
                    *e = 0;
                }
                cslot += 8;
                slots += 2;
            } else {
                rw::core::stdc::ConvertU32ToStr(slots[0], numbuf, 16);
                cslot += 4;
                slots += 1;
            }
            break;
        }

        case 'f': {
            double v = *(double*)(slots);
            rw::core::stdc::ConvertfToA(dst, v, haveField ? padWidth : 0);
            cslot += 8;
            slots += 2;
            break;
        }

        case 'e': {
            ConvertfToALow(dst, *(double*)(slots), haveField ? padWidth : 0);
            cslot += 8;
            slots += 2;
            break;
        }

        case 'E': {
            ConvertfToAHigh(dst, *(double*)(slots), haveField ? padWidth : 0);
            cslot += 8;
            slots += 2;
            break;
        }

        case 'g':
        case 'G': {
            f_011e91a0(dst, *(double*)(slots), conv == 'G');
            cslot += 8;
            slots += 2;
            break;
        }

        case 'p': {
            char* numbuf = dst;
            rw::core::stdc::ConvertU32ToStr((u32)slots[0], numbuf, 16);
            int n = StringLength(numbuf);
            cslot += 4;
            slots += 1;
            if (n < 8) {
                int zeros = 8 - n;
                for (int k = n; k >= 0; k--)
                    numbuf[k + zeros] = numbuf[k];
                for (int k = 0; k < zeros; k++)
                    numbuf[k] = '0';
            }
            break;
        }

        case 'n': {
            *(i32*)(*(u32*)slots) = count;
            emit = 0;
            cslot += 4;
            slots += 1;
            break;
        }

        default:
            emit = 0;                  // unknown conversion letter: skipped below, nothing emitted
            break;
        }

        if (*p)
            p++;

        // ---- trailing width / padding pass -------------------------------
        if (emit) {
            if (padWidth == 0) {
                if (isWide || conv == 'S')
                    dst = EmitStr(dst, (const void*)(*(u32*)(cslot - 4)), &count, isWide);
                else
                    dst = EmitStr(dst, (const void*)(*(u32*)(cslot - 4)), &count, 0);
            } else if (leftAdj) {
                dst = EmitStrZeroPad(dst, (const void*)(*(u32*)(cslot - 4)), padWidth, &count, isWide, zeroPad);
            } else {
                dst = EmitStrPadRight(dst, (const void*)(*(u32*)(cslot - 4)), padWidth, &count, isWide);
            }
        }

        fmt = p;
        if (*fmt == 0) {
            *dst = 0;
            return count;
        }
    }
}

// ===========================================================================
// printf entry points (match/slices/s011ea070): built with the 2008 compiler (rows without /vc71)
// ===========================================================================
#include <stdarg.h>
extern "C" int  Engine3(char* dst, unsigned remain, char* ap);          // 0x011e9a10
extern "C" int  Vsnprintf(char* dst, unsigned remain, const char* fmt, char* ap); // 0x011ea070


// ---------------------------------------------------------------------------
// 0x011ea770 -- variadic trampoline into the engine at 011e9a10
// ---------------------------------------------------------------------------
// @ 0x011ea770
int Wrapper770(char* dst, unsigned remain, ...) {
  va_list ap;
  va_start(ap, remain);
  int r = Engine3(dst, remain, ap);
  va_end(ap);
  return r;
}

// ---------------------------------------------------------------------------
// 0x011ea790 -- _vsnprintf-style trampoline; -1 becomes remain-1
// ---------------------------------------------------------------------------
// @ 0x011ea790
int Wrapper790(char* dst, unsigned remain, const char* fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  int r = Vsnprintf(dst, remain, fmt, ap);
  va_end(ap);
  if (r == -1)
    r = (int)remain - 1;
  return r;
}
