// src/game/UTFSpore_Win32/EAString.cpp -- migrated from slice(s) s0093b9e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAString.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/SharedPointer.h"
#include "EA/EAString.h"

// unnamed retail callees and globals (address in the comment)
#include <intrin.h>
#include <new>
#include <string.h>
void operator delete[](void*);  // 0x00f47380

namespace EA { namespace Text { int ConvertEncoding(const void*, unsigned int, int, void*, int*, int); } }
namespace EA {
namespace Text {
}
}

struct cString8 { void RangeInitialize(int n); };                  // 0x00475ab0, SPGonzago/InteractionAgent.cpp
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };     // 0x00429760, SPGonzago/SPCinematicManager.cpp

// @ 0x0093c440
namespace EA {
eastl::string8* ConvertToString8(eastl::string8* pOut, const wchar_t* src, size_t count)
{
    if (count == 0xffffffff)
        count = wcslen(src);
    char buf[512];
    int len = 0x200;
    unsigned n = (unsigned)EA::Text::ConvertEncoding(src, count, 0x10, buf, &len, 8);
    if (n >= count) {
        char* bufEnd = buf + len;
        pOut->mpBegin = 0; pOut->mpEnd = 0; pOut->mpCapacity = 0;
        ((cString8*)pOut)->RangeInitialize((unsigned)(bufEnd - buf) + 1);
        char* data = pOut->mpBegin;
        memcpy(data, buf, (unsigned)(bufEnd - buf));
        pOut->mpEnd = data + (bufEnd - buf);
        *pOut->mpEnd = 0;
        return pOut;
    }
    len = count * 4;
    char* tmp = new char[len];
    EA::Text::ConvertEncoding(src, count, 0x10, tmp, &len, 8);
    char* tmpEnd = tmp + len;
    pOut->mpBegin = 0; pOut->mpEnd = 0; pOut->mpCapacity = 0;
    ((cString8*)pOut)->RangeInitialize((unsigned)(tmpEnd - tmp) + 1);
    char* data = pOut->mpBegin;
    memcpy(data, tmp, (unsigned)(tmpEnd - tmp));
    pOut->mpEnd = data + (tmpEnd - tmp);
    *pOut->mpEnd = 0;
    operator delete[](tmp);
    return pOut;
}
}  // namespace EA

// @ 0x0093c570
namespace EA {
eastl::string8* ConvertToString8(eastl::string8* pOut, const eastl::string16& s)
{
    ConvertToString8(pOut, s.mpBegin, s.length());
    return pOut;
}
}  // namespace EA

static __forceinline void AssignW(eastl::string16* o, const wchar_t* pBegin, const wchar_t* pEnd)
{
    o->mpBegin = 0; o->mpEnd = 0; o->mpCapacity = 0;
    ((WStr_s0042_92a0*)o)->AllocateSelf((unsigned)(pEnd - pBegin) + 1);
    wchar_t* data = o->mpBegin;
    memcpy(data, pBegin, (unsigned)(pEnd - pBegin) * 2);
    wchar_t* end = data + (pEnd - pBegin);
    o->mpEnd = end;
    *end = 0;
}

// @ 0x0093c5a0
namespace EA {
eastl::string16* ConvertToString16(eastl::string16* pOut, const char* src, size_t count)
{
    if (count == 0xffffffff)
        count = strlen(src);
    wchar_t buf[512];
    int len = 0x200;
    unsigned n = (unsigned)EA::Text::ConvertEncoding(src, count, 8, buf, &len, 0x10);
    if (n >= count) {
        AssignW(pOut, buf, buf + len);
        return pOut;
    }
    len = count;
    wchar_t* tmp = new wchar_t[count];
    EA::Text::ConvertEncoding(src, count, 8, tmp, &len, 0x10);
    AssignW(pOut, tmp, tmp + len);
    operator delete[](tmp);
    return pOut;
}
}  // namespace EA

// @ 0x0093c6d0
namespace EA {
eastl::string16* ConvertToString16(eastl::string16* pOut, const eastl::string8& s)
{
    ConvertToString16(pOut, s.mpBegin, s.length());
    return pOut;
}
}  // namespace EA
