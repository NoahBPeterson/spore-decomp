// src/game/UTFSpore_Win32/EADateTime_GetParameter.cpp -- EA::DateTime::DateTime::GetParameter, apart from EADateTime.cpp because
// it alone is compiled with /arch:SSE /fp:fast.

#include "game/types.h"
#include "EA/DateTime/DateTime.h"

extern "C" const int g_143e494[43];      // 0x0143e494, in EADateTime.cpp: [2][13] cumulative month days, and from +8 the month-end days
#define kCumMonthDays (g_143e494)       // [2][13]
#define kMonthDays    (g_143e494 + 2)   // 0x0143e49c [2][13]
int __cdecl FUN_0092df40(unsigned int year);  // 0x0092df40: is it a leap year

// @ 0x0092df80
__declspec(noinline) unsigned int EA::DateTime::DateTime::GetParameter(EA::DateTime::Parameter which) const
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
