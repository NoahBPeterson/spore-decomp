// src/game/UTFSpore_Win32/Help.cpp -- migrated from slice(s) s00840250 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Help.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int   __cdecl _stricmp(const char* a, const char* b);
extern "C" __declspec(dllimport) int   __cdecl tolower(int);
extern "C" __declspec(dllimport) int   __cdecl isspace(int);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl memchr(const void* s, int c, unsigned n);
extern "C" int   __cdecl Vsnprintf8(char* buf, unsigned n, const char* fmt, void* args);   // 0x00938400
extern "C" unsigned int __cdecl strlen(const char*);
extern char gEmptyString[];
extern char gSprintfBuf[];      // 0x0164f780
extern char gSprintfAppendBuf[];  // 0x0164fb80
#include "eastl/allocator.h"
#include "EA/ArgScript/cError.h"
using EA::ArgScript::cError;

// ---- items of slice s00840250 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
extern "C" __declspec(dllimport) int   __cdecl _stricmp(const char* a, const char* b);
extern "C" __declspec(dllimport) int   __cdecl tolower(int);
extern "C" int   __cdecl Vsnprintf8(char* buf, unsigned n, const char* fmt, void* args);   // 0x00938400
extern char gEmptyString[];
namespace eastl {
struct allocator_s0084_0250 { unsigned char pad[4]; };
}
namespace eastl {
struct string8_s0084_0250 {
    char* mpBegin; char* mpEnd; char* mpCapacity; allocator_s0084_0250 mAllocator;
    string8_s0084_0250() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void assign(const char* first, const char* last);
    void append(const char* first, const char* last);
    void resize(unsigned n, char c);
    void append_sprintf_va_list(const char* fmt, void* args);
    ~string8_s0084_0250();
};
}
extern char gSprintfBuf[];      // 0x0164f780
extern char gSprintfAppendBuf[];  // 0x0164fb80
// ---- items of slice s00840250 end
// @ 0x008409b0
void __cdecl MakeCaseInsensitive(eastl::string8_s0084_0250* s)
{
    unsigned i = 0;
    char* p = s->mpBegin;
    for (; i < (unsigned)(s->mpEnd - p); ++i) {
        p[i] = (char)tolower(p[i]);
        p = s->mpBegin;
    }
}

extern "C" void* __cdecl EASTL_allocator_allocate(unsigned n, const char* name, int, int, const char* file, int line); // 0x00f473a0
extern "C" void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
extern "C" void* __cdecl FPStrCopy(void* dst, const void* src, unsigned n); // 0x011e0744
extern char gEmptyStringCap[];  // 0x01667bad (gEmptyString + 1)
static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";

// ArgScript's eastl::string8 as StringConvert sees it (out-of-line members, address in the comment).
struct ArgString_8409f0 {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    unsigned mAllocator;
    void CopyInit(const ArgString_8409f0& x);                 // 0x0057cb10, ret 4 (copy constructor)
    ArgString_8409f0& erase(unsigned pos, unsigned n);        // 0x0061e200, ret 8
    int  Find(const char* p, unsigned pos) const;             // 0x00838a60, ret 8
    void RangeInitialize(unsigned n);                         // 0x00475ab0, ret 4
};

#pragma intrinsic(strlen)

// Local temporary with the retail inline construction and destruction.
struct StringConvertTemp {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mAllocator;
    ~StringConvertTemp()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};

// @ 0x008409f0
ArgString_8409f0* __cdecl StringConvert(ArgString_8409f0* out, ArgString_8409f0* in, const char* name)
{
    const char* srcBegin = in->mpBegin;
    unsigned len = (unsigned)(in->mpEnd - srcBegin);
    unsigned allocSize = len + 1;
    StringConvertTemp temp;
    temp.mpBegin = 0;
    char* buffer;
    if (allocSize > 1) {
        buffer = (char*)EASTL_allocator_allocate(allocSize, g_allocName, 0, 0, g_allocFile, 0xd1);
        temp.mpCapacity = buffer + allocSize;
    } else {
        buffer = gEmptyString;
        temp.mpCapacity = gEmptyStringCap;
    }
    FPStrCopy(buffer, srcBegin, len);
    temp.mpBegin = buffer;
    temp.mpEnd = buffer + len;
    *temp.mpEnd = 0;

    if (name && strlen(name)) {
        int index = ((ArgString_8409f0*)&temp)->Find(name, 0);
        if (index == -1) {
            if (in->mpBegin != in->mpEnd) {
                *in->mpBegin = 0;
                in->mpEnd = in->mpBegin;
            }
            out->CopyInit(*(ArgString_8409f0*)&temp);
        } else {
            in->erase(0, (unsigned)index + 1);
            ((ArgString_8409f0*)&temp)->erase((unsigned)index, 0xffffffffu);
            out->CopyInit(*(ArgString_8409f0*)&temp);
        }
    } else {
        out->mpBegin = 0;
        out->mpEnd = 0;
        out->mpCapacity = 0;
        out->RangeInitialize(allocSize);
        FPStrCopy(out->mpBegin, buffer, len);
        out->mpEnd = out->mpBegin + len;
        *out->mpEnd = 0;
    }
    return out;
}

// @ 0x00840bb0
int __cdecl ParseEnum(const char* name, int* table)
{
    while (*table) {
        if (_stricmp(name, (const char*)*table) == 0)
            return table[1];
        table += 2;
    }
    throw cError("Unknown enum '%s'", name);
}

// @ 0x00840c20
void __cdecl Sprintf(eastl::string8_s0084_0250* out, const char* fmt, ...)
{    char* args = (char*)&fmt + 4;
    Vsnprintf8(gSprintfBuf, 0x400, fmt, args);
    out->assign(gSprintfBuf, gSprintfBuf + strlen(gSprintfBuf));
}

// @ 0x00840c70
void __cdecl SprintfAppend(eastl::string8_s0084_0250* out, const char* fmt, ...)
{    char* args = (char*)&fmt + 4;
    Vsnprintf8(gSprintfAppendBuf, 0x400, fmt, args);
    out->append(gSprintfAppendBuf, gSprintfAppendBuf + strlen(gSprintfAppendBuf));
}

// @ 0x00840cc0
void __cdecl MakeCaseInsensitiveChars(char* p, int* s)
{
    eastl::string8_s0084_0250* str = (eastl::string8_s0084_0250*)s;
    unsigned len = (unsigned)strlen(p);

    char* last = str->mpEnd;
    unsigned current = (unsigned)(last - str->mpBegin);
    if (len < current) {
        char* newEnd = str->mpBegin + len;
        if (newEnd != last) {
            memmove(newEnd, last, (unsigned)(str->mpEnd - last) + 1);
            str->mpEnd += newEnd - last;
        }
    } else if (len > current) {
        str->resize(len - current, 0);
    }

    for (unsigned i = 0; i < (unsigned)(str->mpEnd - str->mpBegin); ++i, ++p) {
        int c = *p;
        char* dst = str->mpBegin + i;
        *dst = (char)tolower(c);
    }
}

// @ 0x00840d50
struct FArgs_s00840d50 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5c();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6c();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7c();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8c();
    virtual void f90();
    virtual void f94();
    virtual float GetFloat(int index);   // +0x98
};
float __cdecl ParseRangedFloat(FArgs_s00840d50* args, int index, float lo, float hi)
{
    float v = args->GetFloat(index);
    if (lo > v || v > hi)
        throw cError("argument out of range: expecting [%g..%g], got %g", (double)lo, (double)hi, (double)v);
    return v;
}

// @ 0x00840dc0
struct Args_s00840dc0 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5c();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6c();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7c();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8c();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual int GetInt(int index);       // +0x9c
};
int __cdecl ParseRangedInt(Args_s00840dc0* args, int index, int lo, int hi)
{
    int v = args->GetInt(index);
    if (v >= lo && v <= hi)
        return v;
    throw cError("argument out of range: expecting [%d..%d], got %d", lo, hi, v);
}

// @ 0x00840e10
float* __cdecl ParseRangedVector3(float* out, int* expr, int arg, float lo, float hi)
{
    ((void(__thiscall*)(int*, float*, int))(*(void***)expr)[0xa8 / 4])(expr, out, arg);
    float x = out[0];
    if (x < lo || x > hi || out[1] < lo || out[1] > hi || out[2] < lo || out[2] > hi)
        throw cError("argument out of range: expecting components (%g..%g), got (%g, %g, %g)",
                     (double)lo, (double)hi, (double)x, (double)out[1], (double)out[2]);
    return out;
}

// @ 0x00840ec0
bool __cdecl StripCommentsAndWhiteSpace(unsigned char* text, int* outArg, int* depth)
{
    eastl::string8_s0084_0250* out = (eastl::string8_s0084_0250*)outArg;
    if (out->mpBegin != out->mpEnd) {
        *out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }

    const char* p = (const char*)text;
    const char* end = p + strlen(p);

    if (!depth || *depth == 0) {
        while (p < end) {
            if (!isspace(*(const unsigned char*)p))
                break;
            ++p;
        }
        while (end > p && isspace(*(const unsigned char*)(end - 1)))
            --end;
    }

    const char* search = p;
    for (;;) {
        const char* found = (const char*)memchr(search, '#', (unsigned)(end - search));
        if (!found)
            break;
        const char* marker = found + 1;
        if (marker == end) {
            end = found;
            break;
        }
        char kind = *marker;
        if (kind == '<') {
            if ((!depth || *depth == 0) && found > p)
                out->append(p, found);
            if (depth)
                ++*depth;
            search = marker;
            continue;
        }
        if (kind != '>') {
            end = found;
            break;
        }
        if (depth) {
            if (*depth == 0)
                throw cError("'#>' without matching '#<'");
            --*depth;
            if (*depth == 0)
                p = marker + 1;
        }
        search = marker;
    }

    if ((!depth || *depth == 0) && end != p)
        out->append(p, end);

    return out->mpBegin != out->mpEnd;
}

// retail's inline string destructor is all Output needs of a temporary message string
struct OutputMessage_841000 {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    unsigned mAllocator;
    void append_sprintf_va_list(const char* fmt, void* args);   // 0x00475930
    ~OutputMessage_841000()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};
extern char gOutputBuf[];  // 0x0164ff80

// @ 0x00841000
void __cdecl Output(int* expr, const char* fmt, ...)
{
    if (!expr)
        return;

    void* sink = ((void*(__thiscall*)(int*))(*(void***)expr)[0xc4 / 4])(expr);
    if (!sink)
        return;

    char* args = (char*)&fmt + 4;
    int written = Vsnprintf8(gOutputBuf, 0x400, fmt, args);

    if ((unsigned)written < 0x400u) {
        unsigned len = (unsigned)strlen(gOutputBuf);
        ((void(__thiscall*)(void*, const char*, unsigned))(*(void***)sink)[0x38 / 4])(sink, gOutputBuf, len);
    } else {
        OutputMessage_841000 message;
        message.mpBegin = gEmptyString;
        message.mpCapacity = gEmptyStringCap;
        message.mpEnd = gEmptyString;
        message.append_sprintf_va_list(fmt, args);
        ((void(__thiscall*)(void*, const char*, unsigned))(*(void***)sink)[0x38 / 4])(
            sink, message.mpBegin, (unsigned)(message.mpEnd - message.mpBegin));
    }
}
