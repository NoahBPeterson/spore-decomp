// src/game/UTFSpore_Win32/EAGimexGlue.cpp -- migrated from slice(s) s0087bdc0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAGimexGlue.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

namespace EA { namespace Gimex { class Importer; } }
#include <string.h>
#include <wchar.h>
#include <stdlib.h>
void operator delete[](void*);  // 0x00f47380
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

// ---- items of slice s0087bdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__declspec(noinline) bool __stdcall gfree(void* p);
void* FUN_0087cd10(const char* name);               // 0x0087cd10
void* FUN_0087cd80(const char* name);               // 0x0087cd80
void* g_0165039c;   // 0x165039c  list of importer formats
void* g_01650398;   // 0x1650398  list of importer formats (B)

typedef unsigned char  u8;
bool  FUN_0087cc80(void* file, char* out, int n);   // 0x0087cc80
namespace EA {
namespace Text {
    int ConvertEncoding(const wchar_t* src, int count, int enc, char* dst, int* dstLen, int flags); // 0x93c950
}
}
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
extern void* g_01424e20[16];   // 0x1424e20  A vtable
extern void* g_01424e40[16];   // 0x1424e40  B vtable
// ---- items of slice s0087bdc0 end

// @ 0x0087cd10
void* FUN_0087cd10(const char* name)
{
    for (void** e = (void**)g_0165039c; e; e = (void**)*e) {
        int p = ((int(__stdcall*)())e[2])();
        if (p) {
            int i = 0;
            char* s = (char*)(p + 0x3c);
            while (i < 8) {
                const char* s2 = s;
                if (*s == '.') s2 = s + 1;
                if (_stricmp(name, s2) == 0) {
                    gfree((void*)p);
                    return e;
                }
                i++;
                s += 8;
            }
            gfree((void*)p);
        }
    }
    return 0;
}

// @ 0x0087cd80
void* FUN_0087cd80(const char* name)
{
    for (void** e = (void**)g_01650398; e; e = (void**)*e) {
        int p = ((int(__stdcall*)())e[2])();
        if (p) {
            int i = 0;
            char* s = (char*)(p + 0x3c);
            while (i < 8) {
                if (_stricmp(name, s) == 0) {
                    gfree((void*)p);
                    return e;
                }
                i++;
                s += 8;
            }
            gfree((void*)p);
        }
    }
    return 0;
}

// @ 0x0087cde0
extern "C" Stream* __fastcall Stream_CtorA(Stream* self) throw(...)
{
    self->vtbl = g_01424e20;
    self->file = 0;
    self->fmt = 0;
    self->handle = 0;
    self->open = 0;
    return self;
}

// @ 0x0087ce00
char Stream::AttachA(void* p)
{
    if (open) ((int(__thiscall*)(void*))vtbl[7])(this);
    char b = 0;
    if (p) {
        int r = ((int(__thiscall*)(void*))((void**)*(void**)p)[4])(p);
        b = (char)(r & 1);
        if (b) ((void(__thiscall*)(void*))((void**)*(void**)p)[1])(p);
        else p = 0;
    }
    if (file) ((void(__thiscall*)(void*))((void**)*(void**)file)[2])(file);
    file = p;
    return b;
}

// @ 0x0087ce60
char Stream::OpenA(int* pResult)
{
    int r;
    r = ((int(__stdcall*)(int*, void*, int, int))((FmtTable*)fmt)->f10)(&handle, file, 0, 1);
    *pResult = r;
    open = (handle != 0);
    return open;
}

// @ 0x0087ce90
bool Stream::CloseA()
{
    if (open) {
        if (handle && fmt) ((void(__stdcall*)(int))((FmtTable*)fmt)->f1c)(handle);
        handle = 0;
        open = 0;
        fmt = 0;
    }
    return false;
}

// @ 0x0087ced0
int Stream::CallA(int p)
{
    if (fmt) return ((int(__stdcall*)(int, int))((FmtTable*)fmt)->f14)(handle, p);
    return 0;
}

// @ 0x0087cf00
bool Stream::ReadA(int a, int b, int c)
{
    if (!open || !fmt) return false;
    int r = ((int(__stdcall*)(int, int, int, int))((FmtTable*)fmt)->f18)(handle, a, b, c);
    return r != 0;
}

// @ 0x0087cf40
Stream* __fastcall Stream_CtorB(Stream* self)
{
    self->vtbl = g_01424e40;
    self->file = 0;
    self->fmt = 0;
    self->handle = 0;
    self->open = 0;
    return self;
}

// @ 0x0087cf60
char Stream::AttachB(void* p)
{
    if (open) ((int(__thiscall*)(void*))vtbl[5])(this);
    char b = 0;
    if (p) {
        unsigned r = ((unsigned(__thiscall*)(void*))((void**)*(void**)p)[4])(p);
        b = (char)((r >> 1) & 1);
        if (b) ((void(__thiscall*)(void*))((void**)*(void**)p)[1])(p);
        else p = 0;
    }
    if (file) ((void(__thiscall*)(void*))((void**)*(void**)file)[2])(file);
    file = p;
    return b;
}

// @ 0x0087cfc0
char Stream::OpenB(int arg)
{
    if (fmt) {
        int r = ((int(__stdcall*)(int*, void*, int, int))((FmtTable*)fmt)->f0c)(&handle, file, 0, arg);
        open = (r != 0);
    }
    return open;
}

// @ 0x0087cff0
bool Stream::CloseB()
{
    bool r = false;
    if (open) {
        if (handle && fmt)
            r = ((int(__thiscall*)(void*, int))((FmtTable*)fmt)->f14)((void*)handle, handle) != 0;
        fmt = 0;
        handle = 0;
        open = 0;
    }
    return r;
}

// @ 0x0087d030
bool Stream::ReadB(int a, int b, int c)
{
    if (open && fmt) {
        int r = ((int(__stdcall*)(int, int, int, int))((FmtTable*)fmt)->f10)(handle, a, b, c);
        return r != 0;
    }
    return false;
}

// @ 0x0087d070
void Stream::DestroyA()
{
    vtbl = g_01424e20;
    if (file) {
        if (open) ((int(__thiscall*)(void*))vtbl[7])(this);
        if (file) ((void(__thiscall*)(void*))((void**)*(void**)file)[2])(file);
        file = 0;
    }
}

// @ 0x0087d0b0
bool Stream::OpenByIdA(int type, int* pResult)
{
    if (open || !file) return false;
    if (type != 0x34 && type != 0x32 && type != 0x33) {
        for (void** e = (void**)g_0165039c; e; e = (void**)*e)
            if (e[1] == (void*)type) fmt = e;
    } else {
        void* found = 0;
        int best;
        if ((type == 0x33 || type == 0x34)) {
            u8 tmp[8];
            if (FUN_0087cc80(file, (char*)tmp, 8))
                found = FUN_0087cd10((char*)tmp);
        }
        if (!found && (type == 0x32 || type == 0x34)) {
            best = 0;
            for (void** e = (void**)g_0165039c; e; e = (void**)*e) {
                int r = ((int(__stdcall*)(void*))e[3])(file);
                if (r > best) { best = r; found = e; }
            }
        }
        if (found)
            fmt = found;
    }
    if (!fmt)
        return false;
    int r = ((int(__stdcall*)(int*, void*, int, int))((FmtTable*)fmt)->f10)(&handle, file, 0, 1);
    *pResult = r;
    bool opened = (handle != 0);
    open = opened;
    return opened;
}

// @ 0x0087d1c0
char Stream::OpenByNameA(const wchar_t* name, int* pResult)
{
    if (open || !file) return 0;
    if (*name == L'.') name++;
    int n = 0x104;
    int len = (int)wcslen(name);
    char buf[0x104];
    EA::Text::ConvertEncoding(name, len, 0x10, buf, &n, 4);
    void* f = FUN_0087cd10(buf);
    if (!f) return 0;
    fmt = f;
    return OpenA(pResult);
}

// @ 0x0087d260
void Stream::DestroyB()
{
    vtbl = g_01424e40;
    if (file) {
        if (open) ((int(__thiscall*)(void*))vtbl[5])(this);
        if (file) ((void(__thiscall*)(void*))((void**)*(void**)file)[2])(file);
        file = 0;
    }
}

// @ 0x0087d2a0
char Stream::OpenByIdB(int type, int arg)
{
    if (open || !file) return false;
    if (type == 0x34 || type == 0x32 || type == 0x33) {
        if (type == 0x33 || type == 0x34) {
            u8 tmp[8];
            if (FUN_0087cc80(file, (char*)tmp, 8))
                fmt = FUN_0087cd80((char*)tmp);
        }
        if (fmt == 0) return false;
    } else {
        for (void** e = (void**)g_01650398; e; e = (void**)*e)
            if (e[1] == (void*)type) fmt = e;
    }
    if (fmt != 0) {
        int r = ((int(__stdcall*)(int*, void*, int, int))((FmtTable*)fmt)->f0c)(&handle, file, 0, arg);
        open = (r != 0);
    }
    return open;
}

// @ 0x0087d360
char Stream::OpenByNameB(const wchar_t* name, int arg)
{
    if (open || !file) return 0;
    if (*name == L'.') name++;
    int n = 0x104;
    int len = (int)wcslen(name);
    char buf[0x104];
    EA::Text::ConvertEncoding(name, len, 0x10, buf, &n, 4);
    void* f = FUN_0087cd80(buf);
    if (!f) return 0;
    fmt = f;
    return OpenB(arg);
}

// @ 0x0087d400
void* Stream::ScalarDeleteA(unsigned flags)
{
    vtbl = g_01424e20;
    if (file) {
        if (open) ((int(__thiscall*)(void*))vtbl[7])(this);
        if (file) ((void(__thiscall*)(void*))((void**)*(void**)file)[2])(file);
        file = 0;
    }
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x0087d450
void* Stream::ScalarDeleteB(unsigned flags)
{
    vtbl = g_01424e40;
    if (file) {
        if (open) ((int(__thiscall*)(void*))vtbl[5])(this);
        if (file) ((void(__thiscall*)(void*))((void**)*(void**)file)[2])(file);
        file = 0;
    }
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x0087d4a0
void* __stdcall galloc(int size)
{
    return operator new[](size, "UTF/Gimex", 0, 0, 0, 0);
}

// @ 0x0087d4c0
bool __stdcall gfree(void* p)
{
    operator delete[](p);
    return true;
}

// @ 0x0087d4e0
int __stdcall gread(void* f, void* buf, int len)
{
    if (len < 0) return 0;
    return ((int(__thiscall*)(void*, void*, int))((void**)*(void**)f)[12])(f, buf, len);
}

// @ 0x0087d510
unsigned __stdcall gwrite(void* f, void* buf, unsigned len)
{
    if ((int)len < 0) return 0;
    unsigned char r = (unsigned char)((int(__thiscall*)(void*, void*, unsigned))((void**)*(void**)f)[14])(f, buf, len);
    return (r != 0) ? len : 0;
}

// @ 0x0087d540
void __stdcall gseek(void* f, int offset, int origin)
{
    (void)origin;
    ((void(__thiscall*)(void*, int, int))((void**)*(void**)f)[10])(f, offset, 0);
}

// @ 0x0087d560
extern "C" unsigned long long __stdcall glen_0087d560(void* f) throw(...)
{
    unsigned int r = ((unsigned int(__thiscall*)(void*))((void**)*(void**)f)[7])(f);
    return r;
}

// @ 0x0087d570
long long __stdcall gtell(void* f)
{
    return ((int(__thiscall*)(void*, int))((void**)*(void**)f)[9])(f, 0);
}

// @ 0x0087d590
namespace EA {
namespace Gimex {
void AddImportFormat(Importer * p)
{
    *(void**)p = (EA::Gimex::Importer *)g_0165039c;
    g_0165039c = p;
}
}
}  // namespace EA::Gimex
