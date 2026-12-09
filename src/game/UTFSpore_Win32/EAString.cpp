// src/game/UTFSpore_Win32/EAString.cpp -- migrated from slice(s) s0093b9e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAString.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/SharedPointer.h"
#include "EA/EAString.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* MemCpyThunk(void* dst, const void* src, size_t n);          // 0x011e0744
extern "C" void  EASTL_deallocate(void* p);                                  // 0x00f47380
extern "C" void* EASTL_allocate(size_t n, const char*, int, int, int, int);  // 0x00f473a0
#include <intrin.h>
#include <new>

namespace EA {
namespace Text {
int ConvertEncoding(const void* src, size_t srcCount, int srcEnc, void* dst, int* dstLen, int dstEnc); // 0x0093c950
}
}

// @ 0x0093c440
namespace EA {
eastl::string8* ConvertToString8(eastl::string8* pOut, const wchar_t* src, size_t count)
{
    eastl::string8& out = *pOut;
    if (count == 0xffffffff) {
        const wchar_t* p = src;
        while (*p) p++;
        count = (unsigned)(p - src);
    }
    char buf[512];
    int len = 0x200;
    unsigned n = (unsigned)EA::Text::ConvertEncoding(src, count, 0x10, buf, &len, 8);
    if (count > n) {
        // did not fit: redo with an exact-size buffer
        char* heap = (char*)EASTL_allocate(count * 4, 0, 0, 0, 0, 0);
        len = count * 4;
        EA::Text::ConvertEncoding(src, count, 0x10, heap, &len, 8);
        out.mpBegin = 0; out.mpEnd = 0; out.mpCapacity = 0;
        char* data = (char*)EASTL_allocate((size_t)len + 1, 0, 0, 0, 0, 0);
        MemCpyThunk(data, heap, len);
        data[len] = 0;
        out.mpBegin = data; out.mpEnd = data + len; out.mpCapacity = data + len + 1;
        EASTL_deallocate(heap);
        return pOut;
    }
    out.mpBegin = 0; out.mpEnd = 0; out.mpCapacity = 0;
    char* data = (char*)EASTL_allocate((size_t)len + 1, 0, 0, 0, 0, 0);
    MemCpyThunk(data, buf, len);
    data[len] = 0;
    out.mpBegin = data; out.mpEnd = data + len; out.mpCapacity = data + len + 1;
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

// @ 0x0093c5a0
namespace EA {
eastl::string16* ConvertToString16(eastl::string16* pOut, const char* src, size_t count)
{
    eastl::string16& out = *pOut;
    if (count == 0xffffffff) {
        const char* p = src;
        while (*p) p++;
        count = (unsigned)(p - src);
    }
    wchar_t buf[512];
    int len = 0x200;
    unsigned n = (unsigned)EA::Text::ConvertEncoding(src, count, 8, buf, &len, 0x10);
    if (count <= n) {
        out.mpBegin = 0; out.mpEnd = 0; out.mpCapacity = 0;
        wchar_t* data = (wchar_t*)EASTL_allocate(((size_t)len + 1) * 2, 0, 0, 0, 0, 0);
        MemCpyThunk(data, buf, (size_t)len * 2);
        data[len] = 0;
        out.mpBegin = data; out.mpEnd = data + len; out.mpCapacity = data + len + 1;
        return pOut;
    }
    wchar_t* heap = (wchar_t*)EASTL_allocate(((size_t)count * 2), 0, 0, 0, 0, 0);
    len = count * 2;
    EA::Text::ConvertEncoding(src, count, 8, heap, &len, 0x10);
    out.mpBegin = 0; out.mpEnd = 0; out.mpCapacity = 0;
    wchar_t* data = (wchar_t*)EASTL_allocate(((size_t)len + 1) * 2, 0, 0, 0, 0, 0);
    MemCpyThunk(data, heap, (size_t)len * 2);
    data[len] = 0;
    out.mpBegin = data; out.mpEnd = data + len; out.mpCapacity = data + len + 1;
    EASTL_deallocate(heap);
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
