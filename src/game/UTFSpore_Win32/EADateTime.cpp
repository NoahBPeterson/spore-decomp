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
#define kMonthDays    (g_143e494 + 2)   // 0x0143e49c [2][13]
class DateTime {
public:
    int64_t mnSeconds;   // +0x00

    int GetParameter(int which) const { return ((const EA::DateTime::DateTime*)this)->GetParameter((EA::DateTime::Parameter)which); }   // 0x0092df80
    __declspec(noinline) unsigned SetDate(unsigned int year, unsigned int month, int day, int hour,
                     int minute, unsigned int second);                // 0x92e200
    // EA::DateTime::DateTime::SetParameter: sets one field and keeps the others.
    void SetParameter(int which, unsigned int value)
    {
        switch (which) {
        case 1:  SetDate(value, -1, -1, -1, -1, -1); break;
        case 2:  SetDate(-1, value, -1, -1, -1, -1); break;
        case 6:  SetDate(-1, -1, value, -1, -1, -1); break;
        case 8:  SetDate(-1, -1, -1, value, -1, -1); break;
        case 9:  SetDate(-1, -1, -1, -1, value, -1); break;
        case 10: SetDate(-1, -1, -1, -1, -1, value); break;
        }
    }
};
int __cdecl FUN_0092df40(unsigned int year);  // 0x0092df40 (defined below; used by a stub's inline body)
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
unsigned int EA::DateTime::DateTime::GetParameter(EA::DateTime::Parameter which) const
{
    switch ((int)which) {
    case 1: {
        int64_t days  = mnSeconds / 86400;
        days += (days / 365 - 1) / 100 - (days / 365 - 1) / 400 - (days / 365 - 1) / 4;
        return (int)((days - 1) / 365) + 1;
    }
    case 2: {
        const unsigned int year      = (unsigned int)GetParameter((Parameter)1);
        const unsigned int dayOfYear = (unsigned int)GetParameter((Parameter)5);
        const unsigned char leap     = (unsigned char)FUN_0092df40(year);
        for (int i = 1; i <= 12; ++i) {
            if (dayOfYear <= (unsigned int)kMonthDays[leap * 0xd + i - 1])
                return i;
        }
        /* falls through */
    }
    case 5: {
        const unsigned int year = (unsigned int)GetParameter((Parameter)1);
        const int64_t days = mnSeconds / 86400;
        return (int)((unsigned int)days - (year - 1) / 400 - (year - 1) * 365 - (year - 1) / 4 + (year - 1) / 100);
    }
    case 6: {
        const unsigned int year  = (unsigned int)GetParameter((Parameter)1);
        const int month = GetParameter((Parameter)2);
        const int doy   = GetParameter((Parameter)5);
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
        return (GetParameter((Parameter)5) - 1U) / 7 + 1;
    case 4:
        return (GetParameter((Parameter)6) - 1U) / 7 + 1;
    default:
        return 0;
    }
}

// @ 0x0092e200
unsigned DateTime::SetDate(unsigned int year, unsigned int month, int day, int hour, int minute, unsigned int second)
{
    const unsigned int kValueIgnore = 0xffffffff;

    if (year == kValueIgnore || year == 0)
        year = GetParameter(1);
    if (month == kValueIgnore || month == 0)
        month = GetParameter(2);
    if (day == (int)kValueIgnore || day == 0) {
        day = GetParameter(6);
    }
    if (hour == (int)kValueIgnore)
        hour = GetParameter(8);
    if (minute == (int)kValueIgnore)
        minute = GetParameter(9);
    if (second == kValueIgnore)
        second = GetParameter(10);

    if (month > 12)
        year += (month - 1) / 12;
    month = (month - 1) % 12 + 1;

    const unsigned int y = year - 1;
    const int64_t days = y * 365 + y / 4 - y / 100 + y / 400;
    const unsigned char leap = (unsigned char)FUN_0092df40(year);

    mnSeconds = (days + (unsigned int)(kCumMonthDays[leap * 13 + month] + day)) * 86400;
    mnSeconds += (unsigned int)hour * 3600;
    mnSeconds += (unsigned int)minute * 60;
    mnSeconds += second;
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
        self->SetParameter(1, self->GetParameter(1) + amount);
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
    // one frame slot group: the local date, then the time
    struct { DateTime date; time_t t; } locals;
    locals.t = _time64(0);
    tm* p = _localtime64(&locals.t);
    if (p)
        locals.date.SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
    int64_t localHours = locals.date.mnSeconds / 3600;
    locals.t = _time64(0);
    p = _gmtime64(&locals.t);
    if (p)
        locals.date.SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
    int64_t gmHours = locals.date.mnSeconds / 3600;
    return (localHours - gmHours) * 3600;
}
