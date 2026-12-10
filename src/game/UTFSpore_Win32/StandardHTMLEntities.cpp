// src/game/UTFSpore_Win32/StandardHTMLEntities.cpp -- migrated from slice(s) s008e5320 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/StandardHTMLEntities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stddef.h>
#include <string.h>
#include <wchar.h>

// ---- items of slice s008e5320 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short wchar16;
// ---- items of slice s008e5320 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" char gEntityTable[];    // 0x0154c740
extern "C" char gEntityNumbers[];  // 0x0154cf28

// @ 0x008e53a0
char* Fn8e53a0(char* begin, char* end, const void* key)
{    int count = (int)(end - begin) >> 3;
    if (count <= 0) return begin;
    const wchar16* k = *(const wchar16**)key;
    do {
        int mid = count >> 1;
        const wchar16* s = *(const wchar16**)(begin + mid * 8);
        wchar16 a = *s;
        const wchar16* kk = k;
        while (a != 0 && a == *kk) {
            s++;
            kk++;
            a = *s;
        }
        if (*s < *kk) {
            begin += mid * 8 + 8;
            count -= mid + 1;
        } else {
            count = mid;
        }
    } while (count > 0);
    return begin;}

struct Ent8e5410 { const wchar16* name; wchar16 val; };

// @ 0x008e5410
char* Fn8e5410(char* begin, char* end, const void* key)
{
    Ent8e5410* first = (Ent8e5410*)begin;
    Ent8e5410* last = (Ent8e5410*)end;
    int d = (int)(last - first);
    while (d > 0) {
        int d2 = d >> 1;
        Ent8e5410* i = first + d2;
        const wchar16* kk = *(const wchar16**)key;
        const wchar16* s = i->name;
        wchar16 a = *kk;
        while (a != 0 && a == *s) {
            kk++;
            s++;
            a = *kk;
        }
        if (!(*kk < *s)) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return (char*)first;
}

// @ 0x008e5480
__declspec(noinline) void* Fn8e5480(void* result, const void* first, const void* last, const void* value) // __cdecl
{
    // std::equal_range over the 8-byte {name, value} entity table, ordered by the name's wide characters
    int count = (int)((const char*)last - (const char*)first) >> 3;
    if (count > 0) {
        const wchar16* key = *(const wchar16* const*)value;
        do {
            int half = count >> 1;
            const char* mid = (const char*)first + half * 8;
            const wchar16* name = *(const wchar16* const*)mid;
            // entry < key
            const wchar16* n = name;
            const wchar16* k = key;
            wchar16 a = *n;
            while (a != 0 && a == *k) {
                ++n;
                ++k;
                a = *n;
            }
            if (*n < *k) {
                first = mid + 8;
                count -= half + 1;
                continue;
            }
            // key < entry
            k = key;
            n = name;
            a = *k;
            while (a != 0 && a == *n) {
                ++k;
                ++n;
                a = *k;
            }
            if (*k < *n) {
                count = half;
                last = mid;
                continue;
            }
            const char* upper = Fn8e5410((char*)mid + 8, (char*)last, value);
            const char* lower = Fn8e53a0((char*)first, (char*)mid, value);
            ((const char**)result)[0] = lower;
            ((const char**)result)[1] = upper;
            return result;
        } while (count > 0);
    }
    ((const void**)result)[0] = first;
    ((const void**)result)[1] = first;
    return result;
}

struct EntityDef_8e5580 { const wchar_t* mpName; wchar_t mValue; };
struct EntityRange_8e5580 {
    EntityDef_8e5580* first;
    EntityDef_8e5580* second;
    EntityRange_8e5580() {}
    EntityRange_8e5580(const EntityRange_8e5580& o) : first(o.first), second(o.second) {}
};
extern EntityRange_8e5580 __cdecl EqualRange_8e5480(const void* first, const void* last, const wchar_t* const& value);

// @ 0x008e5580
namespace EA {
namespace XHTML {
namespace DOM {
wchar_t LookupStandardHTMLEntity(wchar_t const * entity)
{
    union { int i; wchar_t w; } zero;
    zero.i = 0;
    const wchar_t* key = entity;
    EntityRange_8e5580 result = EqualRange_8e5480(gEntityTable, gEntityNumbers, key);
    const wchar_t* p = (result.first + 1 == result.second) ? &result.first->mValue : &zero.w;
    return *p;
}
}
}
}
