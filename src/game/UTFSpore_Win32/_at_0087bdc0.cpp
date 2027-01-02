// Functions near 0x0087bdc0 whose own source file is not known yet.
#include <string.h>
#include <wchar.h>
#include <stdlib.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

bool  FUN_0087cc80(void* file, char* out, int n);   // 0x0087cc80
void* FUN_0087cd10(const char* name);               // 0x0087cd10
void* FUN_0087cd80(const char* name);               // 0x0087cd80
namespace EA { namespace Text {
    int ConvertEncoding(const wchar_t* src, int count, int enc, char* dst, int* dstLen, int flags); // 0x93c950
} }

extern void* g_0165039c;   // 0x165039c  list of importer formats
extern void* g_01650398;   // 0x1650398  list of importer formats (B)

struct FmtDesc;

extern void* g_01424e20[16];   // 0x1424e20  A vtable
extern void* g_01424e40[16];   // 0x1424e40  B vtable

bool FUN_0087cc80(void* file, char* out, int n);

void* FUN_0087cd10(const char* name);

void* FUN_0087cd80(const char* name);

// @ 0x0087d5d0
extern "C" int FUN_0087d5d0(wchar_t* dst, int n, const wchar_t* src, const wchar_t* srcEnd) throw(...) {
    wchar_t* end = dst + n - 1;
    const wchar_t* s = src;
    if (s < srcEnd) {
        do {
            if (dst < end) {
                *dst = *s;
                dst++;
            }
            s++;
        } while (s < srcEnd);
    }
    *dst = 0;
    return (int)(srcEnd - src);
}

namespace EA { namespace Locale { int GetFieldAsString(int limit, const wchar_t* str, wchar_t* dst, int cap, wchar_t sep); } }

