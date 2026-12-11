// src/game/UTFSpore_Win32/INetDateTime.cpp -- migrated from slice(s) s00946dc0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/INetDateTime.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Internet/HTTPMultipartFormDataPostBodyStream.h"
#include "tm.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl atoi(const char*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#ifndef S00946DC0_H
#endif
#include <intrin.h>
namespace EA { namespace Internet { unsigned int WeekdayStringToInteger(char const*, bool); } }  // 0x00947480

// ---- items of slice s00946dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl atoi(const char*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace eastl {
extern const char kEastlPathAddr[];              // 0x013ebb38
}
namespace eastl {
struct StrStub {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAlloc;

    StrStub() {}
    StrStub(const StrStub& other);               // 0x0057cb10
    StrStub(const char* first, const char* last) {
        unsigned n = (unsigned)(last - first);
        char* p;
        if (n + 1 < 2) {
            p = (char*)0x1667bac;
            mpCapacity = p + 1;
        } else {
            p = (char*)operator new(n + 1, "EASTL", 0, 0, (int)kEastlPathAddr, 0xd1);
            mpCapacity = p + n + 1;
        }
        memcpy(p, first, n);
        mpBegin = p;
        mpEnd = p + n;
        *mpEnd = 0;
    }

    void assign(const char* first, const char* last);     // 0x00454cb0
    void append(const char* first, const char* last);     // 0x00455d60
    void RangeInitialize(unsigned n);                      // 0x00475ab0
    unsigned find(char c, unsigned pos) const;             // 0x00607580
};
}
namespace eastl {
struct StrDtor {
    void Destroy();                              // 0x00530670
};
inline void StrStubRelease(StrStub* s) {
    if (s->mpCapacity - s->mpBegin > 1 && s->mpBegin)
        operator delete(s->mpBegin);
}
}
void  __cdecl operator delete(void*) throw();
extern const int kMonthDayOffset[13];            // 0x0143f578
int  GetDateTypeFromString(const eastl::StrStub* s);            // 0x00947540
int  MonthStringToInteger(const char* str);                     // 0x00947500
__int64 TimeToSeconds(int weekday, int day, int month, int year, int yday,
                      int hour, int minute, int second);        // 0x00947410
bool ParseDateTimeString(const eastl::StrStub* s, int* weekday, int* day, int* month,
                         int* year, int* yday, int* hour, int* min, int* sec);  // 0x00947700
int  TimeStringToSeconds(const eastl::StrStub* s);              // 0x00947cd0
static const char kLongWeekdays[7][10] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};  // 0x0143f4e8
static const char kShortWeekdays[7][4] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};  // 0x0143f530
static const char kShortMonths[12][4] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};  // 0x0143f54c
// ---- items of slice s00946dc0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) __int64 __cdecl _mktime64(struct tm*);

// @ 0x00947410
namespace EA {
namespace Internet {
unsigned int TimeToSeconds(unsigned int weekday, unsigned int day, unsigned int month, unsigned int year, unsigned int yday, unsigned int hour, unsigned int minute, unsigned int second)
{
    struct tm t = { second, minute, hour, day, month - 1, year - 1900,
                    weekday - 1, yday - 1, 1 };
    return _mktime64(&t);
}
}
}  // namespace EA::Internet

// @ 0x00947480
namespace EA {
namespace Internet {
unsigned int EA::Internet::WeekdayStringToInteger(char const * str, bool longNames)
{
    static const char kLongWeekdayNames[7][10] = {
        "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"
    };
    static const char kShortWeekdayNames[7][4] = {
        "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"
    };
    if (longNames) {
        for (unsigned i = 0; i < 7; ++i) {
            if (_stricmp(str, kLongWeekdayNames[i]) == 0)
                return i + 1;
        }
    } else {
        for (unsigned i = 0; i < 7; ++i) {
            if (_stricmp(str, kShortWeekdayNames[i]) == 0)
                return i + 1;
        }
    }
    return 0;
}
}
}  // namespace EA::Internet

// @ 0x00947500
int MonthStringToInteger(const char* str)
{
    unsigned i = 0;
    const char* p = kShortMonths[0];
    do {
        if (_stricmp(str, p) == 0)
            return i + 1;
        i++;
        p += 4;
    } while (i < 12);
    return 0;
}

// @ 0x00947540
int GetDateTypeFromString(const eastl::StrStub* s)
{
    char b[8][44];
    const char* src = s->mpBegin;
    unsigned len = (unsigned)(s->mpEnd - s->mpBegin);
    int comma = -1;
    if (len != 0) {
        const char* p = src;
        while (p != s->mpEnd) {
            if (*p == ',')
                break;
            p++;
        }
        if (p != s->mpEnd)
            comma = (int)(p - src);
    }
    if (len < 0x30) {
        if ((unsigned)comma < len) {
            if (comma == 3) {
                if (len != 0x1d)
                    return 0;
                if (sscanf(src, "%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5]) != 6) {
                    eastl::StrStub tmp(*s);
                    tmp.mpBegin[0xb] = ' ';
                    tmp.mpBegin[7] = ' ';
                    if (sscanf(tmp.mpBegin, "%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5]) != 6) {
                        ((eastl::StrDtor*)&tmp)->Destroy();
                        return 0;
                    }
                    ((eastl::StrDtor*)&tmp)->Destroy();
                }
                return 1;
            }
            if (len - 0x1e <= 5) {
                if (sscanf(src, "%s%s%s%s", b[0], b[1], b[2], b[3]) == 4) {
                    if (b[1][1] == 0)
                        return 2;
                    if (b[1][3] == 0)
                        return 3;
                }
            }
            return 0;
        }
        if (len == 0x18) {
            if (sscanf(src, "%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4]) == 5)
                return 4;
        }
    }
    return 0;
}

// @ 0x00947700
bool ParseDateTimeString(const eastl::StrStub* s, int* weekday, int* day, int* month,
                         int* year, int* yday, int* hour, int* min, int* sec)
{
    eastl::StrStub tmp(s->mpBegin, s->mpEnd);
    char b[8][44];
    int type = GetDateTypeFromString(s);
    if ((unsigned)(s->mpEnd - s->mpBegin) >= 0x30)
        {
            eastl::StrStubRelease(&tmp);
            return false;
        }
    if (type == 1) {
        tmp.mpBegin[3] = ' ';
        tmp.mpBegin[7] = ' ';
        tmp.mpBegin[0xb] = ' ';
        tmp.mpBegin[0x13] = ' ';
        tmp.mpBegin[0x16] = ' ';
        if (sscanf(tmp.mpBegin, "%s%s%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]) != 8)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        {
            int wd = 0;
            unsigned i = 0;
            const char* p = kShortWeekdays[0];
            do {
                if (_stricmp(b[0], p) == 0) {
                    wd = i + 1;
                    break;
                }
                i++;
                p += 4;
            } while (i < 7);
            *weekday = wd;
        }
        *day = atoi(b[1]);
        *month = MonthStringToInteger(b[2]);
        {
            int y = atoi(b[3]);
            if ((unsigned)y < 0x32)
                y += 0x7d0;
            else if ((unsigned)y < 0x64)
                y += 0x76c;
            *year = y;
        }
        {
            int leap = 0;
            unsigned y = (unsigned)*year;
            if ((y & 3) == 0) {
                if (y % 100 != 0)
                    leap = 1;
                else if (y % 400 == 0)
                    leap = 1;
            }
            *yday = kMonthDayOffset[*month] + leap + 1 + *day;
        }
        *hour = atoi(b[4]);
        *min = atoi(b[5]);
        *sec = atoi(b[6]);
        eastl::StrStubRelease(&tmp);
        return true;
    }
    if (type == 2 || type == 3) {
        unsigned pos = tmp.find(',', 0);
        unsigned len = (unsigned)(tmp.mpEnd - tmp.mpBegin);
        if (pos >= len)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        if (pos + 0x11 >= len)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        tmp.mpBegin[pos] = ' ';
        tmp.mpBegin[pos + 4] = ' ';
        tmp.mpBegin[pos + 8] = ' ';
        if (type == 2) {
            tmp.mpBegin[pos + 0xe] = ' ';
            tmp.mpBegin[pos + 0x11] = ' ';
        } else {
            tmp.mpBegin[pos + 0x10] = ' ';
            tmp.mpBegin[pos + 0x13] = ' ';
        }
        if (sscanf(tmp.mpBegin, "%s%s%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]) != 8)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        *weekday = EA::Internet::WeekdayStringToInteger(b[0], true);
        *day = atoi(b[1]);
        *month = MonthStringToInteger(b[2]);
        {
            int y = atoi(b[3]);
            if ((unsigned)y < 0x32)
                y += 0x7d0;
            else if ((unsigned)y < 0x64)
                y += 0x76c;
            *year = y;
        }
        {
            int leap = 0;
            unsigned y = (unsigned)*year;
            if ((y & 3) == 0) {
                if (y % 100 != 0)
                    leap = 1;
                else if (y % 400 == 0)
                    leap = 1;
            }
            *yday = kMonthDayOffset[*month] + leap + 1 + *day;
        }
        *hour = atoi(b[4]);
        *min = atoi(b[5]);
        *sec = atoi(b[6]);
        ((eastl::StrDtor*)&tmp)->Destroy();
        return true;
    }
    if (type == 4) {
        unsigned pos = tmp.find(':', 0);
        unsigned len = (unsigned)(tmp.mpEnd - tmp.mpBegin);
        tmp.mpBegin[pos] = ' ';
        tmp.mpBegin[pos + 2] = ' ';
        if (pos >= len)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        if (pos + 2 >= len)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        if (sscanf(tmp.mpBegin, "%s%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5], b[6]) != 7)
            {
                eastl::StrStubRelease(&tmp);
                return false;
            }
        {
            int wd = 0;
            unsigned i = 0;
            const char* p = kShortWeekdays[0];
            do {
                if (_stricmp(b[0], p) == 0) {
                    wd = i + 1;
                    break;
                }
                i++;
                p += 4;
            } while (i < 7);
            *weekday = wd;
        }
        *month = MonthStringToInteger(b[1]);
        *day = atoi(b[2]);
        *hour = atoi(b[3]);
        *min = atoi(b[4]);
        *sec = atoi(b[5]);
        {
            int y = atoi(b[6]);
            if ((unsigned)y < 0x32)
                y += 0x7d0;
            else if ((unsigned)y < 0x64)
                y += 0x76c;
            *year = y;
        }
        {
            int leap = 0;
            unsigned y = (unsigned)*year;
            if ((y & 3) == 0) {
                if (y % 100 != 0)
                    leap = 1;
                else if (y % 400 == 0)
                    leap = 1;
            }
            *yday = kMonthDayOffset[*month] + leap + 1 + *day;
        }
        ((eastl::StrDtor*)&tmp)->Destroy();
        return true;
    }
    eastl::StrStubRelease(&tmp);
    return false;
}

// @ 0x00947cd0
int TimeStringToSeconds(const eastl::StrStub* s)
{
    int weekday;
    int day;
    int month;
    int year;
    int yday;
    int hour;
    int min;
    int sec;
    if (ParseDateTimeString(s, &weekday, &day, &month, &year, &yday, &hour, &min, &sec))
        return (int)TimeToSeconds(weekday, day, month, year, yday, hour, min, sec);
    return 0;
}
