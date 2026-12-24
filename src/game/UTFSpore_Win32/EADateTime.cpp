// src/game/UTFSpore_Win32/EADateTime.cpp -- migrated from slice(s) s0092e3d0, s0092d3e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EADateTime.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Allocator/ICoreAllocator.h"
#include <time.h>
#include <string.h>
#include <new>
#include <windows.h>

// unnamed retail callees and globals (address in the comment)
extern "C" int64_t  __stdcall _alldiv(int, int, int, int);          // lib_crt::alldiv
extern "C" int64_t  __stdcall _allrem(int, int, int, int);          // lib_crt::allrem
extern "C" int64_t  __stdcall _allmul(int, int, int, int);          // lib_crt::allmul

// ---- items of slice s0092d3e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int64_t  __stdcall _alldiv(int, int, int, int);          // lib_crt::alldiv
extern "C" int64_t  __stdcall _allrem(int, int, int, int);          // lib_crt::allrem
extern "C" int64_t  __stdcall _allmul(int, int, int, int);          // lib_crt::allmul
extern "C" const int g_143e494[43] = { 0, 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365, 0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335, 366, 793138261, 1766211909, 1766090092, 1952671090, 796488303, 1920233029, 1852393081, 1952531556, 97, -1, 1684104530, 1701996868, 1919906915, 1634222969, 1936025454, 87 };   // 0x0143E494: [2][13] cumulative month days, and from +8 (0x0143E49C) the month-end days
#define kCumMonthDays (g_143e494)       // [2][13]
static const int* const kCumMonthDaysPlain = (const int*)0x0143E494;   // [2][13], as the other functions here spell it
#define kMonthDays    (g_143e494 + 2)   // 0x0143E49C [2][13]
class DateTime {
public:
    int64_t mnSeconds;   // +0x00

    __declspec(noinline) int GetParameter(int which);                 // 0x92df80
    __declspec(noinline) unsigned SetDate(unsigned int year, unsigned int month, int day, int hour,
                     int minute, unsigned int second);                // 0x92e200
};
static inline int Hi(int64_t v) { return *((const int*)&v + 1); }
int __cdecl FUN_0092df40(unsigned int year);  // 0x0092df40 (defined below; used by a stub's inline body)
static inline int Lo(int64_t v);  // 0x0092df80 (defined below; used by a stub's inline body)
#if _M_IX86_FP == 1  // 0x92df80 is compiled with /arch:SSE; other rows of this file are not
__declspec(noinline) int DateTime::GetParameter(int which)
{
    switch (which) {
    case 1: {
        int64_t days  = mnSeconds / 86400;
        days += (days / 365 - 1) / 100 - (days / 365 - 1) / 400 - (days / 365 - 1) / 4;
        return (int)((days - 1) / 365) + 1;
    }
    case 2: {
        const unsigned int year      = (unsigned int)GetParameter(1);
        const unsigned int dayOfYear = (unsigned int)GetParameter(5);
        const unsigned char leap     = (unsigned char)FUN_0092df40(year);
        for (int i = 1; i <= 12; ++i) {
            if (dayOfYear <= (unsigned int)kMonthDays[leap * 0xd + i - 1])
                return i;
        }
        /* falls through */
    }
    case 5: {
        const unsigned int year = (unsigned int)GetParameter(1);
        const int64_t days = mnSeconds / 86400;
        return (int)((unsigned int)days - (year - 1) / 400 - (year - 1) * 365 - (year - 1) / 4 + (year - 1) / 100);
    }
    case 6: {
        const unsigned int year  = (unsigned int)GetParameter(1);
        const int month = GetParameter(2);
        const int doy   = GetParameter(5);
        const unsigned char leap = (unsigned char)FUN_0092df40(year);
        return doy - kCumMonthDays[leap * 0xd + month];
    }
    case 7:
        return (int)((mnSeconds / 86400) % 7) + 1;
    case 8:
        return (int)((mnSeconds / 3600) % 24);
    case 9:
        return (int)((mnSeconds / 60) % 60);
    case 10:
        return (int)(mnSeconds % 60);
    case 3:
        return (GetParameter(5) - 1U) / 7 + 1;
    case 4:
        return (GetParameter(6) - 1U) / 7 + 1;
    default:
        return 0;
    }
}
#endif
// ---- items of slice s0092d3e0 end

// ---- items of slice s0092e3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct DateTime_s0092_e3d0 {
    int64_t mnSeconds;
    void Set(int utc);  // 0x0092e3d0 (DateTime::Set)
    void Add(int unit, int amount);  // 0x0092e470 (DateTime::Add)
};
// ---- items of slice s0092e3d0 end

// @ 0x0092df40
int __cdecl FUN_0092df40(unsigned int year)
{
    if ((((year & 3) != 0) || (year % 100) == 0) && (year % 400) != 0)
        return 0;
    return 1;
}

// @ 0x0092df80
static inline int Lo(int64_t v)
{ return *(const int*)&v; }

// @ 0x0092e200
unsigned DateTime::SetDate(unsigned int year, unsigned int month, int day, int hour, int minute, unsigned int second)
{
    if (year == 0xffffffff || year == 0)
        year = (unsigned int)GetParameter(1);
    if (month == 0xffffffff || month == 0)
        month = (unsigned int)GetParameter(2);
    if (day == -1 || day == 0) {
        int y = GetParameter(1);
        unsigned int leap = (unsigned int)FUN_0092df40((unsigned int)y);
        int m = GetParameter(2);
        int doy = GetParameter(5);
        day = doy - kCumMonthDaysPlain[(leap & 0xff) * 0xd + m];
    }
    if (hour == -1) {
        int64_t h = _alldiv(Lo(mnSeconds), Hi(mnSeconds), 0xe10, 0);
        hour = (int)_allrem(Lo(h), Hi(h), 0x18, 0);
    }
    if (minute == -1) {
        int64_t m = _alldiv(Lo(mnSeconds), Hi(mnSeconds), 0x3c, 0);
        minute = (int)_allrem(Lo(m), Hi(m), 0x3c, 0);
    }
    if (second == 0xffffffff)
        second = (unsigned int)_allrem(Lo(mnSeconds), Hi(mnSeconds), 0x3c, 0);

    if (0xc < month)
        year += (month - 1) / 0xc;

    unsigned int y = year - 1;
    unsigned int days = (y / 400 - y / 100) + y * 0x16d + (y >> 2);
    unsigned int leap = (unsigned int)FUN_0092df40(year);
    int md = kCumMonthDaysPlain[(int)(leap & 0xff) * 0xd + (month - 1) % 0xc + 1];

    uint32_t mdpls = (uint32_t)(md + day);
    uint32_t carry = (mdpls + days < mdpls) ? 1u : 0u;
    uint64_t secs = (uint64_t)_allmul((int)(mdpls + days), (int)carry, 0x15180, 0);
    mnSeconds = (int64_t)secs;
    mnSeconds += (int64_t)(uint32_t)(hour * 0xe10);
    mnSeconds += (int64_t)(uint32_t)(minute * 0x3c);
    mnSeconds += (int64_t)second;
    return second;
}

// @ 0x0092e3d0
void EA::DateTime::DateTime::Set(EA::DateTime::TimeFrame utc)
{
    time_t t = _time64(0);
    tm* p;
    if (utc == 1)
        p = _gmtime64(&t);
    else
        p = _localtime64(&t);
    if (p)
        ((::DateTime*)this)->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
}

// @ 0x0092e440
void SetDateFromTm(const tm* p, DateTime_s0092_e3d0* d)
{
    ((DateTime*)d)->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
}

// @ 0x0092e470
void DateTime_s0092_e3d0::Add(int unit, int amount)
{
    DateTime* self = (DateTime*)this;
    switch (unit) {
    case 1: {
        int y = self->GetParameter(1) + amount;
        self->SetDate(y, -1, -1, -1, -1, -1);
        break;
    }
    case 2: {
        int years = amount / 12;
        int y = self->GetParameter(1) + years;
        amount += self->GetParameter(2) - years * 12;
        if (amount < 1) {
            y--;
            amount += 12;
        } else if (amount > 12) {
            y++;
            amount -= 12;
        }
        self->SetDate(y, amount, -1, -1, -1, -1);
        break;
    }
    case 5:
    case 6:
    case 7:
        mnSeconds += (int64_t)(amount * 86400);
        break;
    case 8:
        mnSeconds += (int64_t)(amount * 3600);
        break;
    case 9:
        mnSeconds += (int64_t)(amount * 60);
        break;
    case 10:
        mnSeconds += (int64_t)amount;
        break;
    case 3:
    case 4:
        mnSeconds += (int64_t)(amount * 604800);
        break;
    }
}

// @ 0x0092e5a0
int64_t GetLocalTimeBias()
{
    time_t t = _time64(0);
    tm* p = _localtime64(&t);
    if (p)
        ((DateTime*)(p->tm_mon + 1))->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
    int64_t localHours = _alldiv((int)t, (int)(t >> 32), 3600, 0);
    t = _time64(0);
    p = _gmtime64(&t);
    if (p)
        ((DateTime*)(p->tm_mon + 1))->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
    int64_t gmHours = _alldiv((int)t, (int)(t >> 32), 3600, 0);
    return _allmul((int)(localHours - gmHours), (int)((localHours - gmHours) >> 32), 3600, 0);
}
