#include "EA/Allocator/GlobalOperators.h"
#include <stddef.h>
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
// src/game/UTFSpore_Win32/_at_00870000.cpp -- migrated from slice(s) s0087bdc0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00870000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
#include <string.h>
#include <wchar.h>
#include <stdlib.h>
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s0087bdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
bool  FUN_0087cc80(void* file, char* out, int n);   // 0x0087cc80
void* FUN_0087cd10(const char* name);               // 0x0087cd10
void* FUN_0087cd80(const char* name);               // 0x0087cd80
namespace EA {
namespace Text {
    int ConvertEncoding(const wchar_t* src, int count, int enc, char* dst, int* dstLen, int flags); // 0x93c950
}
}
extern void* g_0165039c;   // 0x165039c  list of importer formats
extern void* g_01650398;   // 0x1650398  list of importer formats (B)
struct FmtTable {
    void* f00; void* f04; void* f08;
    void* f0c; void* f10; void* f14; void* f18; void* f1c;
};
struct Stream {
    void** vtbl;   // +0
    void*  file;   // +4
    void*  fmt;    // +8
    int    handle; // +0xc
    u8     open;   // +0x10

    char AttachA(void* p);                        // ce00
    char OpenA(int* pResult);                     // ce60
    bool CloseA();                                // ce90
    int  CallA(int p);                            // ced0
    bool ReadA(int a, int b, int c);              // cf00
    char AttachB(void* p);                        // cf60
    char OpenB(int arg);                          // cfc0
    bool CloseB();                                // cff0
    bool ReadB(int a, int b, int c);              // d030
    bool OpenByIdA(int type, int* pResult);       // d0b0
    char OpenByNameA(const wchar_t* name, int* pResult); // d1c0
    char OpenByIdB(int type, int arg);            // d2a0
    char OpenByNameB(const wchar_t* name, int arg);// d360
    void DestroyA();                              // d070
    void DestroyB();                              // d260
    void* ScalarDeleteA(unsigned flags);          // d400
    void* ScalarDeleteB(unsigned flags);          // d450
};
void* g_01424e20[16];   // 0x1424e20  A vtable
void* g_01424e40[16];   // 0x1424e40  B vtable
// ---- items of slice s0087bdc0 end

// @ 0x0087cc80
bool FUN_0087cc80(void* file, char* out, int n)
{
    if (file) {
        if (((int(__thiscall*)(void*))((void**)*(void**)file)[3])(file) == 0x34722300) {
            char buf[0x104];
            if (((int(__thiscall*)(void*, char*, int))((void**)*(void**)file)[18])(file, buf, 0x104)) {
                char* dot = strrchr(buf, '.');
                if (dot) {
                    strncpy(out, dot + 1, n);
                    out[n - 1] = 0;
                    return out[0] != 0;
                }
            }
        }
    }
    return false;
}

// @ 0x0087d5b0
void FUN_0087d5b0(void* p)
{
    *(void**)p = g_01650398;
    g_01650398 = p;
}
