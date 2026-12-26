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
#include "SP/EastlStringStandIns.h"
namespace EA { namespace Internet { unsigned int WeekdayStringToInteger(char const*, bool); } }  // 0x00947480

// ---- items of slice s00946dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl atoi(const char*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
void* __cdecl operator new(unsigned int, const char*, int, int, int, int);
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
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    // The same search as find(c, 0), which cl inlines in GetDateTypeFromString only.
    unsigned find_first(char c) const
    {
        if (size() > 0) {
            const char* p = mpBegin;
            while (p != mpEnd && *p != c)
                ++p;
            if (p != mpEnd)
                return (unsigned)(p - mpBegin);
        }
        return (unsigned)-1;
    }
    unsigned find(char c, unsigned pos) const
    {
        return ((basic_string_s0060_87b0<char, allocator_s0060_87b0>*)this)->find(c, pos);
    }
};
}
struct EasyString8 : eastl::StrStub {
    EasyString8(const eastl::StrStub& other) : eastl::StrStub(other) {}
    ~EasyString8();                              // 0x00530670
};
namespace eastl {
struct StrDtor {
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
namespace EA { namespace Internet { unsigned int TimeToSeconds(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); } }  // 0x00947410
bool ParseDateTimeString(const eastl::StrStub* s, int* weekday, int* day, int* month,
                         int* year, int* yday, int* hour, int* min, int* sec);  // 0x00947700
int  TimeStringToSeconds(const eastl::StrStub* s);              // 0x00947cd0
static const char kLongWeekdays[7][10] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};  // 0x0143f4e8
static const char kShortWeekdays[7][4] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};  // 0x0143f530
static const char kShortMonths[12][4] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};  // 0x0143f54c
static const char kLongWeekdayTable[7][10] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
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
    char tokens[10][48];
    const unsigned int size = s->size();
    const unsigned int comma = s->find_first(',');

    if (size < 48) {
        if (comma >= size) {
            if (size == 24 &&   // asctime, "Sun Nov  6 08:49:37 1994"
                sscanf(s->mpBegin, "%s%s%s%s%s", tokens[0], tokens[1], tokens[2], tokens[3], tokens[4]) == 5)
                return 4;
        } else {
            if (comma == 3) {
                if (size == 29) {   // RFC 1123, "Sun, 06 Nov 1994 08:49:37 GMT"
                    if (sscanf(s->mpBegin, "%s%s%s%s%s%s", tokens[0], tokens[1], tokens[2], tokens[3], tokens[4], tokens[5]) == 6)
                        return 1;
                    EasyString8 temp(*s);   // the same with dashes, "Sun, 06-Nov-1994 08:49:37 GMT"
                    char* const text = temp.mpBegin;
                    text[11] = ' ';
                    text[7] = ' ';
                    if (sscanf(text, "%s%s%s%s%s%s", tokens[0], tokens[1], tokens[2], tokens[3], tokens[4], tokens[5]) == 6)
                        return 1;
                }
            } else if (size >= 30 && size <= 35) {   // RFC 850, "Sunday, 06-Nov-94 08:49:37 GMT"
                if (sscanf(s->mpBegin, "%s%s%s%s", tokens[0], tokens[1], tokens[2], tokens[3]) == 4) {
                    if (tokens[1][9] == 0)
                        return 2;
                    if (tokens[1][11] == 0)
                        return 3;
                }
            }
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
    do {
        if ((unsigned)(s->mpEnd - s->mpBegin) >= 0x30)
            break;
        if (type == 1) {
            tmp.mpBegin[3] = ' ';
            tmp.mpBegin[7] = ' ';
            tmp.mpBegin[0xb] = ' ';
            tmp.mpBegin[0x13] = ' ';
            tmp.mpBegin[0x16] = ' ';
            if (sscanf(tmp.mpBegin, "%s%s%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]) != 8)
                break;
            *weekday = EA::Internet::WeekdayStringToInteger(b[0], false);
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
                break;
            if (pos + 0x11 >= len)
                break;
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
                break;
            {
                int wd = 0;
                unsigned off = 0;
                const char* p = kLongWeekdayTable[0];
                int n = 0;
                do {
                    if (_stricmp(b[0], p) == 0) {
                        wd = n + 1;
                        break;
                    }
                    off += 10;
                    n++;
                    p += 10;
                } while (off < 0x46);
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
((EasyString8*)((eastl::StrDtor*)&tmp))->~EasyString8();
            return true;
        }
        if (type == 4) {
            unsigned pos = tmp.find(':', 0);
            unsigned len = (unsigned)(tmp.mpEnd - tmp.mpBegin);
            tmp.mpBegin[pos] = ' ';
            tmp.mpBegin[pos + 2] = ' ';
            if (pos >= len)
                break;
            if (pos + 2 >= len)
                break;
            if (sscanf(tmp.mpBegin, "%s%s%s%s%s%s%s", b[0], b[1], b[2], b[3], b[4], b[5], b[6]) != 7)
                break;
            *weekday = EA::Internet::WeekdayStringToInteger(b[0], false);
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
((EasyString8*)((eastl::StrDtor*)&tmp))->~EasyString8();
            return true;
        }
    } while (0);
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
        return (int)EA::Internet::TimeToSeconds(weekday, day, month, year, yday, hour, min, sec);
    return 0;
}
