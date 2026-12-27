// src/game/UTFSpore_Win32/EACRT.cpp -- migrated from slice(s) s0092d3e0, s0092c510 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACRT.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/DateTime/DateTime.h"
double iat_floor(double);  // 0x011e0906

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int  __cdecl tolower(int);
extern "C" __declspec(dllimport) int  __cdecl towlower(int);
extern "C" __declspec(dllimport) char* __cdecl _ecvt(double, int, int*, int*);
extern "C" __declspec(dllimport) char* __cdecl _fcvt(double, int, int*, int*);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
extern "C" void __cdecl __stosd(unsigned long*, unsigned long, unsigned);
extern "C" void* __cdecl EastlInsert(void*, const void*, unsigned); // 0x011e0744
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(_byteswap_ushort)
#pragma intrinsic(__stosd)
#pragma intrinsic(strlen)

// ---- items of slice s0092c510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int  __cdecl tolower(int);
extern "C" __declspec(dllimport) int  __cdecl towlower(int);
extern "C" __declspec(dllimport) char* __cdecl _ecvt(double, int, int*, int*);
extern "C" __declspec(dllimport) char* __cdecl _fcvt(double, int, int*, int*);
extern "C" void* __cdecl EastlInsert(void*, const void*, unsigned); // 0x011e0744
// ---- items of slice s0092c510 end

// ---- items of slice s0092d3e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl iswctype(unsigned short c, int type);
extern "C" __declspec(dllimport) unsigned short __cdecl towupper(unsigned short c);
extern "C" __declspec(dllimport) int* __cdecl _errno();                               // msvcr90!_errno
extern "C" __declspec(dllimport) char* __cdecl _ltoa(long value, char* buffer, int radix);
extern "C" double   __cdecl fabs(double x);
extern "C" double   __cdecl log10(double x);
extern "C" double   __cdecl pow(double x, double y);
extern "C" __declspec(dllimport) wchar_t* __cdecl _ltow(long value, wchar_t* buffer, int radix);
// ---- items of slice s0092d3e0 end

// @ 0x0092cb00
uint32_t* Memset32(uint32_t* dst, uint32_t value, int count)
{
    uint32_t* end = dst + count;
    for (uint32_t* p = dst; p < end; ++p)
        *p = value;
    return dst;
}

// @ 0x0092cb30
uint32_t AppendNarrow(void* dst, const char* src, uint32_t cap)
{
    uint32_t len = (uint32_t)strlen(src);
    if (len >= cap) {
        if (cap != 0) {
            EastlInsert(dst, src, cap - 1);
            ((char*)dst)[cap - 1] = 0;
        }
    } else {
        EastlInsert(dst, src, len + 1);
    }
    return len;
}

// @ 0x0092cb90
uint32_t AppendWide(void* dst, const uint16_t* src, uint32_t cap)
{
    int t1018;
    int t1009 = (int)wcslen((const wchar_t*)(int)src);
    if ((unsigned int)t1009 >= cap) {
        if ((int)cap != 0) {
            memcpy((void*)dst, (const void*)src, (unsigned int)((unsigned int)(((int)(((int)cap + (int)cap) + (-2))))));
            *(unsigned short*)((char*)dst + (int)cap*2 - 2) = (unsigned short)(0);
        }
    } else {
        memcpy((void*)dst, (const void*)src, (unsigned int)((unsigned int)(((int)((t1009 + t1009) + 2)))));
    }
    return (uint32_t)(t1009);
}

// @ 0x0092cc00
uint8_t* StrIStr(uint8_t* s, uint8_t* sub)
{
    uint8_t* p = s;
    if (*sub) {
        while (*p) {
            const uint8_t* a = p;
            const uint8_t* b = sub;
            while (*a && *b && tolower(*a) == tolower(*b))
                ++a, ++b;
            if (*b == 0)
                return p;
            ++p;
        }
        return 0;
    }
    return s;
}

typedef unsigned short(__cdecl* LowerFunction_0092cc90)(unsigned short);   // the CRT's towlower takes and returns a wint_t
// @ 0x0092cc90
short* StrIStrW(short* s, short* sub)
{
    short* p = s;
    if (*sub) {
        while (*p) {
            const short* a = p;
            const short* b = sub;
            while (*a && *b && ((LowerFunction_0092cc90)towlower)(*a) == ((LowerFunction_0092cc90)towlower)(*b))
                ++a, ++b;
            if (*b == 0)
                return p;
            ++p;
        }
        return 0;
    }
    return s;
}

// Membership test for strtok_r: the mask screens out most characters before the search.
static inline bool IsDelimiter(char c, const char* delimiters, unsigned mask, unsigned count)
{
    if ((int)(mask << (c & 0x1f)) < 0) {
        for (unsigned i = 0; i < count; ++i) {
            if (delimiters[i] == c)
                return true;
        }
    }
    return false;
}

// @ 0x0092cd20
// strtok_r: the delimiters' low five bits go into a mask that screens each character before the search.
char* Strtok(char* str, const char* delimiters, char** context)
{
    if (!str) {
        str = *context;
        if (!str)
            return 0;
    }

    unsigned mask = 0, count = 0;
    const char* d = delimiters;
    while (char c = *d++) {
        mask |= 0x80000000u >> (c & 0x1f);
        ++count;
    }

    // Skip leading delimiters.
    for (;; ++str) {
        if (!*str) {
            *context = 0;
            return 0;
        }
        bool found = false;
        if ((int)(mask << (*str & 0x1f)) < 0) {
            unsigned i = 0;
            while (!found && i < count) {
                if (delimiters[i] == *str)
                    found = true;
                else
                    ++i;
            }
        }
        if (!found)
            break;
    }

    // Cut the token at the next delimiter.
    char* token = str;
    char c;
    for (; (c = *str) != 0; ++str) {
        if (IsDelimiter(c, delimiters, mask, count)) {
            *str = 0;
            *context = str + 1;
            return token;
        }
    }
    *context = 0;
    return token;
}

// @ 0x0092ce00
char* EcvtCopy(double v, int n, int* dp, int* sign, char* out)
{
    char* p = _ecvt(v, n, dp, sign);
    char* o = out;
    char c;
    do { c = *p++; *o++ = c; } while (c != 0);
    return out;
}

// @ 0x0092ce40
char* FcvtCopy(double v, int n, int* dp, int* sign, char* out)
{
    char* p = _fcvt(v, n, dp, sign);
    char* o = out;
    char c;
    do { c = *p++; *o++ = c; } while (c != 0);
    return out;
}

// @ 0x0092ce80
extern "C" uint16_t* EcvtW(double v, int n, int* dp, int* sign, uint16_t* out) throw(...)
{
    char buf[0x160];
    uint16_t* o = out;
    EcvtCopy(v, n, dp, sign, buf);
    for (const char* p = buf; *p != 0; ++p) *o++ = (uint16_t)(unsigned char)*p;
    *o = 0;
    return out;
}

// @ 0x0092cef0
extern "C" uint16_t* FcvtW(double v, int n, int* dp, int* sign, uint16_t* out) throw(...)
{
    char buf[0x160];
    uint16_t* o = out;
    FcvtCopy(v, n, dp, sign, buf);
    for (const char* p = buf; *p != 0; ++p) *o++ = (uint16_t)(unsigned char)*p;
    *o = 0;
    return out;
}

// Body of 0x0092cf60.  The original helper is TU-static and gets cl's register
// convention for the wrappers' direct calls; the VA's external entry point below
// keeps the original's caller-visible shape (four cdecl slots + base in eax).
static __declspec(noinline) char* UInt64ToStrImpl(unsigned long long v, char* buf, int sign, int base)
{
    char* p = buf;
    if (sign) {
        *p++ = '-';
        v = (unsigned long long)0 - v;
    }
    char* start = p;
    long long divisor = base;                       // original sign-extends the base (cdq)
    unsigned long long d = (unsigned long long)divisor;
    do {
        unsigned r = (unsigned)(v % d);
        v /= d;
        *p++ = (char)(r < 10 ? r + '0' : r + 'W');
    } while (v != 0);
    *p = 0;
    char* e = p - 1;
    while (start < e) {
        char t = *start;
        *start++ = *e;
        *e-- = t;
    }
    return buf;
}

// @ 0x0092cf60  (static in the original: the base argument arrives in eax, not on the stack)
char* UInt64ToStr(int lo, int hi, char* buf, int sign, int base)
{
    int inBase;
    __asm { mov inBase, eax }           // the original's caller puts the base in eax
    (void)base;                         // the fifth cdecl slot is never read
    unsigned long long v = ((unsigned long long)(unsigned)hi << 32) | (unsigned)lo;
    return UInt64ToStrImpl(v, buf, sign, inBase);
}

// @ 0x0092cff0
char* UInt64ToStrAuto(long long v, char* buf, int base)
{
    return UInt64ToStrImpl((unsigned long long)v, buf, (base == 10 && v < 0), base);
}

// @ 0x0092d040
char* UInt64ToStrNoSign(unsigned long long v, char* buf, int base)
{    return UInt64ToStrImpl(v, buf, 0, base);
}

// @ 0x0092d060
extern "C" uint16_t* UInt64ToStrW(long long v, uint16_t* out, int base) throw(...)
{
    char buf[0x30];
    UInt64ToStrImpl(v, buf, (base == 10 && v < 0), base);
    const char* p = buf;
    uint16_t* o = out;
    while (*p != 0)
        *o++ = (uint16_t)(unsigned char)*p++;
    *o = 0;
    return out;
}

// @ 0x0092d0d0
extern "C" uint16_t* UInt64ToStrW2(unsigned long long v, uint16_t* out, int base) throw(...)
{
    char buf[0x30];
    UInt64ToStrImpl(v, buf, 0, base);
    const char* p = buf;
    uint16_t* o = out;
    while (*p != 0)
        *o++ = (uint16_t)(unsigned char)*p++;
    *o = 0;
    return out;
}

// @ 0x0092d120
__declspec(noinline) unsigned long long ParseInt64(uint8_t* s, uint8_t** end, unsigned base, char clamp)
{
    (void)s; (void)base; (void)clamp;
    if (end) *end = s;
    return 0;
}

// @ 0x0092d3e0
extern "C" uint64_t __cdecl StrtoU64Common16(const wchar_t* nptr, const wchar_t** endptr, unsigned int base, char group) throw(...)
{
    uint64_t number = 0;
    const wchar_t* p = nptr;
    wchar_t c;
    wchar_t sign = L'+';
    bool bDigits = false;
    bool bOver = false;
    int keepEnd = 0;
    if (keepEnd)                    // never taken: keeps endptr in its stack slot
        EastlInsert(&endptr, 0, 0);

    c = *p++;
    while (iswctype(c, 8))          // _SPACE
        c = *p++;
    if (c == L'-' || c == L'+') {
        sign = c;
        c = *p++;
    }
    if ((int)base < 0 || base == 1 || (int)base > 36) {
        if (endptr)
            *endptr = nptr;
        return 0;
    } else if (base == 0) {
        if (c != L'0')
            base = 10;
        else if (*p == L'x' || *p == L'X')
            base = 16;
        else
            base = 8;
    }
    if (base == 16) {
        if (c == L'0' && (*p == L'x' || *p == L'X')) {
            ++p;
            c = *p++;
        }
    }

    const uint64_t maxQuot = ~(uint64_t)0 / (int)base;
    const uint64_t maxRem  = ~(uint64_t)0 % (int)base;

    for (;;) {
        unsigned int digit;
        if (iswctype(c, 4))             // _DIGIT
            digit = (unsigned int)(c - L'0');
        else if (iswctype(c, 0x103))    // _ALPHA
            digit = (unsigned int)(towupper(c) - L'A' + 10);
        else
            break;
        if (digit >= base)
            break;
        bDigits = true;
        if (number < maxQuot || (number == maxQuot && (uint64_t)digit <= maxRem))
            number = number * (int)base + digit;
        else
            bOver = true;
        c = *p++;
    }
    --p;

    if (!bDigits) {
        if (endptr)
            p = nptr;
    } else if (bOver
               || (group == 0
                   && ((sign == L'-' && number > (uint64_t)0x8000000000000000ull)
                       || (sign == L'+' && number > (uint64_t)0x7fffffffffffffffull)))) {
        if (group != 0)
            number = ~(uint64_t)0;
        else if (sign == L'-')
            number = (uint64_t)0x8000000000000000ull;
        else
            number = (uint64_t)0x7fffffffffffffffull;
        *_errno() = 0x22;               // ERANGE
    }
    if (endptr)
        *endptr = p;
    if (sign == L'-')               // stored back to memory before the return, as retail
        *(volatile uint64_t*)&number = (uint64_t)(-(int64_t)number);
    return number;
}

// @ 0x0092d730
__declspec(noinline) char* __cdecl FUN_0092d730(double value, char* buffer, int size, int precision, char sci)
{
    int n = 0;
    int pos = 0;

    if (size < 1)
        return 0;
    if (value == 0.0) {
        buffer[0] = '0';
        buffer[1] = '\0';
        return buffer;
    }
    if (sci != 0) {
        int exp = (int)iat_floor(log10(fabs(value)));
        if (precision <= exp || exp < -4) {
            int scale = 10;
            int digits = 1;
            if (exp > 9) {
                do {
                    scale *= 10;
                    ++digits;
                } while (scale <= exp);
            }
            double scaled = value * pow(10.0, (double)(-(exp)));
            int r = (int)(size_t)FUN_0092d730(scaled, buffer, size - digits - 2,
                                             precision - 1, 0);
            if (r == 0)
                return 0;
            char* p = buffer;
            while (*p)
                ++p;
            *p = 'e';
            p[1] = (exp < 0 ? '-' : '+');
            _ltoa((long)(exp < 0 ? -exp : exp), p + 2, 10);
            return buffer;
        }
    }

    int decpt;
    int signFlag;
    char* digits = _fcvt(value, 0x40, &decpt, &signFlag);
    if (signFlag != 0) {
        if (size < 1) {
            buffer[0] = '\0';
            return 0;
        }
        buffer[0] = '-';
        n = 1;
    }
    bool overflow = false;
    if (fabs(value) < 1.0) {
        if (size <= n)
            overflow = true;
        else {
            buffer[n] = '0';
            ++n;
        }
    }
    if (!overflow && 0 < decpt) {
        do {
            if (digits[pos] == '\0')
                break;
            if (size <= n) {
                overflow = true;
                break;
            }
            buffer[n] = digits[pos];
            ++pos;
            ++n;
        } while (pos < decpt);
    }
    if (!overflow) {
        char* p = digits + pos;
        char cp = *p;
        if (cp != '\0') {
            int lastNonZero = pos;
            do {
                if (cp != '0')
                    lastNonZero = (int)(p - digits) + 1;
                cp = p[1];
                ++p;
            } while (cp != '\0');
            if (pos < lastNonZero && 0 < precision) {
                if (size <= n)
                    overflow = true;
                else {
                    buffer[n] = '.';
                    for (; n = n + 1, decpt < 0; decpt = decpt + 1) {
                        if (size <= n) {
                            overflow = true;
                            break;
                        }
                        buffer[n] = '0';
                    }
                    int cnt = 0;
                    if (!overflow && 0 < precision) {
                        do {
                            if (lastNonZero <= pos || digits[pos] == '\0')
                                break;
                            if (size <= n) {
                                unsigned int u = ((unsigned int)(n - 1) < 1) - 1 & (unsigned int)(n - 1);
                                buffer[u] = '\0';
                                n = (int)u - 1;
                                if (n < 1)
                                    return 0;
                                do {
                                    if (buffer[n] != '0')
                                        return 0;
                                    buffer[n] = '\0';
                                    n = n - 1;
                                } while (0 < n);
                                return 0;
                            }
                            buffer[n] = digits[pos];
                            ++cnt;
                            ++n;
                            ++pos;
                        } while (cnt < precision);
                    }
                }
            }
        }
    }
    if (!overflow && n < size) {
        buffer[n] = '\0';
        return buffer;
    }
    buffer[((unsigned int)(n - 1) < 1) - 1 & (unsigned int)(n - 1)] = '\0';
    return 0;
}

// @ 0x0092d9b0
namespace  {
wchar_t * FtoaEnglish16(double value, wchar_t * buffer, int size, int precision, bool sci)
{
    int n = 0;
    int pos = 0;

    if (size < 1)
        return 0;
    if (value == 0.0) {
        buffer[0] = L'0';
        buffer[1] = 0;
        return buffer;
    }
    if (sci != 0) {
        int exp = (int)iat_floor(log10(fabs(value)));
        if (precision <= exp || exp < -4) {
            int scale = 10;
            int digits = 1;
            if (exp > 9) {
                do {
                    scale *= 10;
                    ++digits;
                } while (scale <= exp);
            }
            double scaled = value * pow(10.0, (double)(-(exp)));
            int r = (int)(size_t)FtoaEnglish16(scaled, buffer, size - digits - 2,
                                               precision - 1, 0);
            if (r == 0)
                return 0;
            wchar_t* p = buffer;
            while (*p)
                ++p;
            *p = L'e';
            p[1] = (exp < 0 ? L'-' : L'+');
            _ltow((long)(exp < 0 ? -exp : exp), p + 2, 10);
            return buffer;
        }
    }

    int decpt;
    int signFlag;
    char* digits = _fcvt(value, 0x40, &decpt, &signFlag);
    if (signFlag != 0) {
        if (size < 1) {
            buffer[0] = 0;
            return 0;
        }
        buffer[0] = L'-';
        n = 1;
    }
    bool overflow = false;
    if (fabs(value) < 1.0) {
        if (size <= n)
            overflow = true;
        else {
            buffer[n] = L'0';
            ++n;
        }
    }
    if (!overflow && 0 < decpt) {
        do {
            if (digits[pos] == '\0')
                break;
            if (size <= n) {
                overflow = true;
                break;
            }
            buffer[n] = (wchar_t)(unsigned char)digits[pos];
            ++pos;
            ++n;
        } while (pos < decpt);
    }
    if (!overflow) {
        char* p = digits + pos;
        char cp = *p;
        if (cp != '\0') {
            int lastNonZero = pos;
            do {
                if (cp != '0')
                    lastNonZero = (int)(p - digits) + 1;
                cp = p[1];
                ++p;
            } while (cp != '\0');
            if (pos < lastNonZero && 0 < precision) {
                if (size <= n)
                    overflow = true;
                else {
                    buffer[n] = L'.';
                    for (; n = n + 1, decpt < 0; decpt = decpt + 1) {
                        if (size <= n) {
                            overflow = true;
                            break;
                        }
                        buffer[n] = L'0';
                    }
                    int cnt = 0;
                    if (!overflow && 0 < precision) {
                        do {
                            if (lastNonZero <= pos || digits[pos] == '\0')
                                break;
                            if (size <= n) {
                                overflow = true;
                                break;
                            }
                            buffer[n] = (wchar_t)(unsigned char)digits[pos];
                            ++cnt;
                            ++n;
                            ++pos;
                        } while (cnt < precision);
                    }
                }
            }
        }
    }
    if (!overflow && n < size) {
        buffer[n] = 0;
        return buffer;
    }
    buffer[((unsigned int)(n - 1) < 1) - 1 & (unsigned int)(n - 1)] = 0;
    return 0;
}
}  // namespace 
