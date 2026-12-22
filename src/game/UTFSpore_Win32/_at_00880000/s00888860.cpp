// Byte-exact DestroyStringSpan from slice s008884b0, in its own translation unit:
// the vendored EASTL headers do not coexist with _at_00880000.cpp's EAText includes.
#include "types.h"

#define WIN32 1
#define NDEBUG 1
#define _SECURE_SCL 0
#define UTF_USE_EAASSERT 1
#define ENABLE_NON_RAM_STREAM 1
#define EATEXT_USE_FREETYPE 1
#define EATEXT_BITMAP_USE_EAGIMEX 0
#define _WIN32_WINNT 0x0501
#define WINVER 0x0501
#define _WIN32_IE 0x0501

#include <coreallocator/icoreallocator_interface.h>
#include <EASTL/core_allocator_adapter.h>
#include <EASTL/string.h>

typedef EA::Allocator::EASTLICoreAllocator RTAlloc;
typedef eastl::basic_string<wchar_t, RTAlloc> RTString;

template class eastl::basic_string<wchar_t, RTAlloc>;

namespace RT
{
    // @ 0x00888860
    RTString* DestroyStringSpan(RTString* first, RTString* last, RTString* dest)
    {
        for(; first != last; ++first, ++dest)
            first->~RTString();
        return dest;
    }
}
