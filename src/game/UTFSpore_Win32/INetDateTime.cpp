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
extern wchar_t gEmptyString16[];                  // 0x01667bac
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
void  __cdecl operator delete(void*) throw();
extern const int kMonthDayOffset[13];            // 0x0143f578
int  GetDateTypeFromString(const eastl::StrStub* s);            // 0x00947540
int  MonthStringToInteger(const char* str);                     // 0x00947500
namespace EA { namespace Internet { unsigned int TimeToSeconds(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); } }  // 0x00947410
bool ParseDateTimeString(const eastl::StrStub* s, unsigned* weekday, unsigned* day, unsigned* month,
                         unsigned* year, unsigned* yday, unsigned* hour, unsigned* min, unsigned* sec);  // 0x00947700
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

namespace s00947700 {
// eastl's string. find and the out-of-line destructor are template instances this file has as well: with their bodies
// in view the compiler keeps the string's pointers in registers over the calls.
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;

    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new(n, "EASTL", 0, 0, (int)eastl::kEastlPathAddr, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpCapacity = mpBegin + 1;
        }
    }
    static __forceinline char* CopyCharacters(const char* first, const char* last, char* dest)
    {
        memcpy(dest, first, (unsigned)(last - first));
        return dest + (last - first);
    }
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        const unsigned n = (unsigned)(last - first);
        AllocateSelf(n + 1);
        mpEnd = CopyCharacters(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline void Release()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete(mpBegin);
    }
    __declspec(noinline) void Destroy() { Release(); }                              // 0x00530670
    __declspec(noinline) unsigned find(char c, unsigned position) const             // 0x00607580
    {
        if (position < (unsigned)(mpEnd - mpBegin)) {
            const char* p = mpBegin + position;
            while (p != mpEnd && *p != c)
                ++p;
            if (p != mpEnd)
                return (unsigned)(p - mpBegin);
        }
        return 0xffffffff;
    }
};

__forceinline unsigned ShortWeekday(const char* s)
{
    for (unsigned i = 0; i < 7; ++i) {
        if (_stricmp(s, kShortWeekdays[i]) == 0)
            return i + 1;
    }
    return 0;
}
// The periods are variables: retail divides by them with div.
__forceinline bool IsLeapYear(unsigned year)
{
    unsigned leap = 4;
    unsigned century = 100;
    unsigned cycle = 400;
    const bool isLeap = ((year % leap) == 0 && (year % century) != 0) || (year % cycle) == 0;
    return isLeap;
}
__forceinline void CompleteYear(unsigned& year)
{
    if (year < 50)
        year += 2000;
    else if (year < 100)
        year += 1900;
}
__forceinline unsigned DayOfYear(unsigned day, unsigned month, unsigned year)
{
    return kMonthDayOffset[month] + day + (IsLeapYear(year) ? 1 : 0) + 1;
}
}

// Reads the three date formats of HTTP and asctime's: the separators become spaces and the words are read one by one.
// @ 0x00947700
bool ParseDateTimeString(const eastl::StrStub* s, unsigned* weekday, unsigned* day, unsigned* month,
                         unsigned* year, unsigned* yday, unsigned* hour, unsigned* min, unsigned* sec)
{
    using namespace s00947700;
    String text;
    text.RangeInitialize(s->mpBegin, s->mpEnd);
    unsigned pos = 0;
    char words[10][48];
    const int type = GetDateTypeFromString(s);

    if ((unsigned)(s->mpEnd - s->mpBegin) < 48) {
        if (type == 1) {                                 // "Sun, 06-Nov-1994 08:49:37 GMT"
            text.mpBegin[3] = ' ';
            text.mpBegin[7] = ' ';
            text.mpBegin[11] = ' ';
            text.mpBegin[19] = ' ';
            text.mpBegin[22] = ' ';
            if (sscanf(text.mpBegin, "%s%s%s%s%s%s%s%s", words[0], words[1], words[2], words[3], words[4], words[5],
                       words[6], words[7]) == 8) {
                *weekday = ShortWeekday(words[0]);
                *day = atoi(words[1]);
                *month = MonthStringToInteger(words[2]);
                *year = atoi(words[3]);
                CompleteYear(*year);
                *yday = DayOfYear(*day, *month, *year);
                *hour = atoi(words[4]);
                *min = atoi(words[5]);
                *sec = atoi(words[6]);
                text.Release();
                return true;
            }
        } else if (type == 2 || type == 3) {             // "Sunday, 06-Nov-94 08:49:37 GMT", or with a long year
            pos = text.find(',', 0);
            const unsigned size = (unsigned)(text.mpEnd - text.mpBegin);
            if (pos < size && pos + 17 < size) {
                text.mpBegin[pos] = ' ';
                text.mpBegin[pos + 4] = ' ';
                text.mpBegin[pos + 8] = ' ';
                if (type == 2) {
                    text.mpBegin[pos + 14] = ' ';
                    text.mpBegin[pos + 17] = ' ';
                } else {
                    text.mpBegin[pos + 16] = ' ';
                    text.mpBegin[pos + 19] = ' ';
                }
                if (sscanf(text.mpBegin, "%s%s%s%s%s%s%s%s", words[0], words[1], words[2], words[3], words[4],
                           words[5], words[6], words[7]) == 8) {
                    *weekday = EA::Internet::WeekdayStringToInteger(words[0], true);
                    *day = atoi(words[1]);
                    *month = MonthStringToInteger(words[2]);
                    *year = atoi(words[3]);
                    CompleteYear(*year);
                    *yday = DayOfYear(*day, *month, *year);
                    *hour = atoi(words[4]);
                    *min = atoi(words[5]);
                    *sec = atoi(words[6]);
                    text.Destroy();
                    return true;
                }
            }
        } else if (type == 4) {                          // "Sun Nov  6 08:49:37 1994"
            pos = text.find(':', 0);
            const unsigned size = (unsigned)(text.mpEnd - text.mpBegin);
            text.mpBegin[pos] = ' ';
            text.mpBegin[pos + 2] = ' ';
            if (pos < size && pos + 2 < size) {
                if (sscanf(text.mpBegin, "%s%s%s%s%s%s%s", words[0], words[1], words[2], words[3], words[4], words[5],
                           words[6]) == 7) {
                    *weekday = ShortWeekday(words[0]);
                    *month = MonthStringToInteger(words[1]);
                    *day = atoi(words[2]);
                    *hour = atoi(words[3]);
                    *min = atoi(words[4]);
                    *sec = atoi(words[5]);
                    *year = atoi(words[6]);
                    CompleteYear(*year);
                    *yday = DayOfYear(*day, *month, *year);
                    text.Destroy();
                    return true;
                }
            }
        }
    }
    text.Release();
    return false;
}

// @ 0x00947cd0
int TimeStringToSeconds(const eastl::StrStub* s)
{
    unsigned weekday;
    unsigned day;
    unsigned month;
    unsigned year;
    unsigned yday;
    unsigned hour;
    unsigned min;
    unsigned sec;
    if (ParseDateTimeString(s, &weekday, &day, &month, &year, &yday, &hour, &min, &sec))
        return (int)EA::Internet::TimeToSeconds(weekday, day, month, year, yday, hour, min, sec);
    return 0;
}
