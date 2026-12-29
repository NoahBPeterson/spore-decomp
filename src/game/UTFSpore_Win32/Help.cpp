// src/game/UTFSpore_Win32/Help.cpp -- migrated from slice(s) s00840250 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Help.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int   __cdecl _stricmp(const char* a, const char* b);
extern "C" __declspec(dllimport) int   __cdecl tolower(int);
extern "C" int   __cdecl Vsnprintf8(char* buf, unsigned n, const char* fmt, void* args);   // 0x00938400
extern "C" unsigned int __cdecl strlen(const char*);
extern char gEmptyString[];
extern char gSprintfBuf[];      // 0x0164f780
extern char gSprintfAppendBuf[];  // 0x0164fb80
#include "eastl/allocator.h"
#include "EA/ArgScript/cError.h"
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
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
    void append(const char* first, const char* last);
    void resize(unsigned n, char c);
    void append_sprintf_va_list(const char* fmt, void* args);
    ~string8_s0084_0250();
};
}
extern char gSprintfBuf[];      // 0x0164f780
extern char gSprintfAppendBuf[];  // 0x0164fb80
// ---- items of slice s00840250 end
extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) void* __cdecl memchr(const void*, int, unsigned);
char* find_first_of_chars(char* first1, char* last1, const char* first2, const char* last2);        // 0x00609d50
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
#pragma function(memcpy)
void* operator new[](unsigned, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" void __cdecl EASTL_allocator_deallocate(void* p) throw();                              // 0x00f47380
static const char kArgScriptAllocName[] = "ArgScript";
static const char kEastlAllocatorSource[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

static inline char* CopyChars(const char* first, const char* last, char* out)
{
    memcpy(out, first, (unsigned)(last - first));
    return out + (last - first);
}

// eastl::string8 with the members NextToken expands inline
struct TokenString : eastl::string8 {
    TokenString(const eastl::string8& x) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(x.mpBegin, x.mpEnd); }
    TokenString(const TokenString& x) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(x.mpBegin, x.mpEnd); }
    ~TokenString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kArgScriptAllocName, 0, 0, kEastlAllocatorSource, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    void RangeInitialize(const char* first, const char* last)
    {
        const unsigned n = (unsigned)(last - first);
        AllocateSelf(n + 1);
        mpEnd = CopyChars(first, last, mpBegin);
        *mpEnd = 0;
    }
    __declspec(noinline) int find_first_of(const char* p, unsigned position) const
    {
        const unsigned n = strlen(p);
        if (position < (unsigned)(mpEnd - mpBegin)) {
            char* const result = find_first_of_chars(mpBegin + position, mpEnd, p, p + n);
            if (result != mpEnd)
                return (int)(result - mpBegin);
        }
        return -1;
    }
    __declspec(noinline) TokenString& erase(unsigned position, unsigned n)
    {
        const unsigned remaining = (unsigned)(mpEnd - mpBegin) - position;
        char* const last = mpBegin + position + (n < remaining ? n : remaining);
        char* const first = mpBegin + position;
        if (first != last) {
            memmove(first, last, (unsigned)(mpEnd - last) + 1);
            mpEnd += first - last;
        }
        return *this;
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};

// @ 0x008409b0
extern "C" void __cdecl MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250* s) throw(...)
{
    unsigned i = 0;
    char* p = s->mpBegin;
    for (; i < (unsigned)(s->mpEnd - p); ++i) {
        p[i] = (char)tolower(p[i]);
        p = s->mpBegin;
    }
}

// @ 0x008409f0
// EA::ArgScript::NextToken: takes the characters of `text` before the first one in `delimiters` (all of them when
// there is none) and removes them, and the delimiter, from `text`.
extern "C" TokenString __cdecl StringConvert(eastl::string8& text, const char* delimiters) throw(...)
{
    TokenString token(text);
    if (delimiters && strlen(delimiters)) {
        const int position = token.find_first_of(delimiters, 0);
        if (position == -1) {
            static_cast<TokenString&>(text).clear();
            return token;
        }
        static_cast<TokenString&>(text).erase(0, position + 1);
        token.erase(position, (unsigned)-1);
        return token;
    }
    return token;
}

// @ 0x00840bb0
extern "C" int __cdecl ParseEnum(const char* name, int* table) throw(...)
{
    while (*table) {
        if (_stricmp(name, (const char*)*table) == 0)
            return table[1];
        table += 2;
    }
    throw cError("Unknown enum '%s'", name);
}

// @ 0x00840c20
extern "C" void __cdecl Sprintf(eastl::string8_s0084_0250* out, const char* fmt, ...) throw(...)
{    char* args = (char*)&fmt + 4;
    Vsnprintf8(gSprintfBuf, 0x400, fmt, args);
    ((BasicString*)out)->assign(gSprintfBuf, gSprintfBuf + strlen(gSprintfBuf));
}

// @ 0x00840c70
extern "C" void __cdecl SprintfAppend(eastl::string8_s0084_0250* out, const char* fmt, ...) throw(...)
{    char* args = (char*)&fmt + 4;
    Vsnprintf8(gSprintfAppendBuf, 0x400, fmt, args);
    out->append(gSprintfAppendBuf, gSprintfAppendBuf + strlen(gSprintfAppendBuf));
}

// @ 0x00840cc0
extern "C" void __cdecl MakeCaseInsensitiveChars(char* p, int* s) throw(...)
{ (void)p; (void)s; }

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
extern "C" float __cdecl ParseRangedFloat(FArgs_s00840d50* args, int index, float lo, float hi) throw(...)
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
extern "C" int __cdecl ParseRangedInt(Args_s00840dc0* args, int index, int lo, int hi) throw(...)
{
    int v = args->GetInt(index);
    if (v >= lo && v <= hi)
        return v;
    throw cError("argument out of range: expecting [%d..%d], got %d", lo, hi, v);
}

// @ 0x00840e10
extern "C" float* __cdecl ParseRangedVector3(float* out, int* expr, int arg, float lo, float hi) throw(...)
{
    ((void(__thiscall*)(int*, float*, int))(*(void***)expr)[0xa8 / 4])(expr, out, arg);
    float x = out[0];
    if (x < lo || x > hi || out[1] < lo || out[1] > hi || out[2] < lo || out[2] > hi)
        throw cError("argument out of range: expecting components (%g..%g), got (%g, %g, %g)",
                     (double)lo, (double)hi, (double)x, (double)out[1], (double)out[2]);
    return out;
}

// @ 0x00840ec0
// Copies one line to `out` without its comments: `#` starts a line comment, `#<` ... `#>` is a block comment, whose
// nesting depth `blockDepth` carries from line to line.  Returns whether anything is left.
extern "C" bool __cdecl StripCommentsAndWhiteSpace(const char* text, eastl::string8* out, int* blockDepth) throw(...)
{
    if (out->mpBegin != out->mpEnd) {
        *out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }

    const char* begin = text;
    const char* end = text + strlen(text);
    if (!blockDepth || *blockDepth == 0) {
        while (begin < end && isspace((unsigned char)*begin))
            ++begin;
        while (end > begin && isspace((unsigned char)end[-1]))
            --end;
    }

    const char* comment = (const char*)memchr(begin, '#', end - begin);
    while (comment) {
        const char* marker = comment + 1;
        if (marker == end || (*marker != '<' && *marker != '>')) {
            end = comment;
            break;
        }
        if (*marker == '<') {
            if ((!blockDepth || *blockDepth == 0) && comment > begin)
                out->append(begin, comment);
            if (blockDepth)
                ++*blockDepth;
        } else if (blockDepth) {
            if (*blockDepth == 0)
                throw cError("'#>' without matching '#<'");
            if (--*blockDepth == 0)
                begin = marker + 1;
        }
        comment = (const char*)memchr(marker, '#', end - marker);
    }

    if ((!blockDepth || *blockDepth == 0) && end != begin)
        out->append(begin, end);
    return !out->empty();
}

// @ 0x00841000
extern "C" void __cdecl Output_00841000(int* expr, const char* fmt, ...) throw(...)
{ (void)expr; (void)fmt; }

// globals this file uses, with the values the game starts with
char gSprintfBuf[1024];  // 0x0164f780
char gSprintfAppendBuf[4096];  // 0x0164fb80
