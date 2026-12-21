// src/game/UTFSpore_Win32/EACommandLine.cpp -- migrated from slice(s) s0092b840, s0092abb0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACommandLine.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/CommandLine.h"
#include "SP/EditorBaseHelpers.h"
#include <intrin.h>
#include <ctype.h>
extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);  // 0x0092c130 uses this
namespace eastl { class allocator; }
eastl::basic_string<wchar_t, eastl::allocator>* CopyWStrings(eastl::basic_string<wchar_t, eastl::allocator> const*, eastl::basic_string<wchar_t, eastl::allocator> const*, eastl::basic_string<wchar_t, eastl::allocator>*);  // 0x0084ab40
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};

// ---- items of slice s0092abb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HMODULE;
typedef void* FARPROC;
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;
typedef const char* LPCSTR;
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleW(LPCWSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);
void  FUN_004228e0(int a, int b);            // 0x4228e0
void  WStr_Append(void* s, const wchar_t* first, const wchar_t* last); // 0x429580
void  WStr_PushBack(void* s, wchar_t c);     // 0x4f6510
void* WStr_Find(const void* s, const wchar_t* sub, int start); // 0x608340
extern wchar_t gEmptyString[];          // 0x01667BAC empty string buffer
extern "C" wchar_t g_1667bae[];  // 0x01667BAE empty string + 2
struct WString {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void* mAlloc;        // +0xc
    void Reset() { mpBegin = mpEnd = (wchar_t*)0x1667bac; mpCapacity = (wchar_t*)0x1667bae; }
    WString() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(g_1667bae) {}
    void append(const wchar_t* first, const wchar_t* last) { WStr_Append(this, first, last); }
    void push_back(wchar_t c) { WStr_PushBack(this, c); }
    long find(const wchar_t* s, int start) { return (long)WStr_Find(this, s, start); }
    WString& Erase(unsigned pos, unsigned n);                        // 0x004228e0
};
extern "C" char g_143e404[] = " \t\n\rGetModuleFileNameW";
struct WStringVector {
    int pad0;
    WString* mpEnd;
    WString* mpCap;
    WString* Erase(WString* pos);
};

struct CommandLine {
    virtual ~CommandLine(); // +0 vtable slot 0
    WString* mpBegin;    // +4
    WString* mpEnd;      // +8
    WString* mpCapacity; // +0xc
    void* pad10;
    void* pad14;
    WString msCommandLine; // +0x18
    WString msOther;       // +0x28
    CommandLine() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    WString* at(unsigned i);                 // @ 0092b1b0
    unsigned FindArgument(const wchar_t* arg, bool exact, bool sub, WString* out, int start); // @ 0092b200
    unsigned FindSwitch(const wchar_t* sw, bool exact, eastl::basic_string<wchar_t,eastl::allocator>* out, unsigned start); // @ 0092b300
    void InsertArgument(const wchar_t* arg, unsigned index); // @ 0092b7b0
};

struct CommandLineB : CommandLine {
    virtual ~CommandLineB();
    CommandLineB();        // @ 0092b690
};

// ---- items of slice s0092b840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString[];          // 0x01667BAC empty string buffer
extern "C" wchar_t g_1667bae[];  // 0x01667BAE empty string + 2
struct WString_s0092_b840 {
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
    char mAllocator;        // +0x0c (empty allocator, padding)
    WString_s0092_b840() : mpBegin(gEmptyString), mpEnd(gEmptyString),
                mpCapacity(g_1667bae) {}
    void Construct(const WString_s0092_b840& other);                     // 0x0056E2D0 copy ctor (placement)
    void resize(unsigned count);                              // 0x00429520 resize
    void erase(unsigned pos, unsigned count);                 // 0x004228E0 erase(pos,count)
    void make_lower();                                        // 0x005E8E80 make_lower
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    wchar_t& operator[](unsigned i) { return mpBegin[i]; }
};
struct WStringVec {
    WString_s0092_b840* mpBegin;       // +0x00
    WString_s0092_b840* mpEnd;         // +0x04
    WString_s0092_b840* mpCapacity;    // +0x08
    int mAllocator;         // +0x0c
    WStringVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    WString_s0092_b840* erase(WString_s0092_b840* pos);                          // 0x0092B700
    void DoInsertValue(WString_s0092_b840* pos, const WString_s0092_b840& value); // 0x00554C30
};
struct SplitBase {
    WStringVec mArgs;       // +0x04
    int mUnknown14;         // +0x14
    WString_s0092_b840 mText;          // +0x18
    WString_s0092_b840 mEmpty;         // +0x28
    virtual ~SplitBase();
    void Set(const short* s);
    void Set(const char* s);
    void InsertArgument(const wchar_t* arg, int index);    // 0x0092B7B0
    __forceinline SplitBase(const char* s) { Set(s); }
    __forceinline SplitBase(const short* s) { Set(s); }
};
__declspec(noinline, nothrow) void FixCommandLine(SplitBase* cmdline, const wchar_t* arg);
struct Splitable3 : SplitBase {
    Splitable3(const char* s);
};
struct Splitable4 : SplitBase {
    Splitable4(const short* s);
};
// ---- items of slice s0092b840 end

extern "C" __declspec(dllimport) wchar_t* __cdecl wcsstr(const wchar_t*, const wchar_t*);
wchar_t* __cdecl StrIStrW(const wchar_t* s, const wchar_t* sub);   // 0x0092CC90
typedef wchar_t* (__cdecl *StrSearchFn)(const wchar_t*, const wchar_t*);

// @ 0x0092b300
unsigned CommandLine::FindSwitch(const wchar_t* sw, bool exact, eastl::basic_string<wchar_t,eastl::allocator>* out, unsigned start) {
    if (out != 0 && out->mpBegin != out->mpEnd) {
        *out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }
    if ((int)start < 0)
        start = 0;
    int k = 0;
    do {
        if (*sw == "-/"[k]) {
            ++sw;
            break;
        }
        ++k;
    } while (k < 2);
    const wchar_t* p = sw;
    const wchar_t* base = sw + 1;
    while (*p++) ;
    int len = (int)(p - base);
    unsigned count = (unsigned)(mpEnd - mpBegin);
    if (len != 0 && start < (unsigned)(mpEnd - mpBegin)) {
        StrSearchFn search;
        if (exact)
            search = (StrSearchFn)wcsstr;
        else
            search = StrIStrW;
        if (start < count) {
            unsigned i = start;
            int off = start << 4;
            do {
                WString* cur = (WString*)((char*)mpBegin + off);
                const wchar_t* s = cur->mpBegin;
                if ((unsigned)(cur->mpEnd - s) >= 2) {
                    int j = 0;
                    do {
                        if (*s == "-/"[j]) {
                            if (j > 1)
                                break;
                            wchar_t* hit = search(s + 1, sw);
                            if (hit != cur->mpBegin + 1)
                                break;
                            wchar_t* after = hit + len;
                            wchar_t c = *after;
                            if (c == 0) {
                                if (*after != L':')
                                    return i;
                            } else if (c != L':') {
                                break;
                            }
                            wchar_t* val = after + 1;
                            if (val != 0 && out != 0) {
                                wchar_t v0 = *val;
                                int n = (int)(cur->mpEnd - cur->mpBegin);
                                wchar_t* q = val;
                                if (v0 == L'"' && cur->mpBegin[n - 1] == v0) {
                                    out->assign(after + 2, after + (n - (int)(val - cur->mpBegin)));
                                    return i;
                                }
                                while (v0 != 0) {
                                    v0 = q[1];
                                    ++q;
                                }
                                out->assign(val, val + (q - val));
                            }
                            return i;
                        }
                        ++j;
                    } while (j < 2);
                }
                ++i;
                off += 0x10;
            } while (i < count);
        }
    }
    return 0xffffffff;
}

// @ 0x0092b4d0
void FUN_0092b4d0(WString* cmdline, WString* args)
{
    cmdline->Erase(0, 0xffffffff);
    unsigned count = (unsigned)((char*)args->mpEnd - (char*)args->mpBegin) >> 4;
    for (unsigned i = 0; i < count; ++i) {
        WString* cur = (WString*)((char*)args->mpBegin + (i << 4));
        unsigned len = (unsigned)((char*)cur->mpEnd - (char*)cur->mpBegin) >> 1;
        bool quote = false;
        bool plain = false;
        for (unsigned j = 0; j < len; ++j) {
            if (quote)
                break;
            if (plain)
                break;
            wchar_t c = cur->mpBegin[j];
            bool found = false;
            for (int k = 0; k < 4; ++k) {
                if ((int)c == (int)g_143e404[k]) {
                    found = true;
                    break;
                }
            }
            if (found)
                quote = true;
            else
                plain = true;
        }
        if (plain) {
            if (quote)
                ((wstring*)cmdline)->push_back(L'"');
            ((WStr_s0042_92a0*)cmdline)->Append((unsigned short const*)cur->mpBegin, (unsigned short const*)cur->mpEnd);
            if (quote)
                ((wstring*)cmdline)->push_back(L'"');
            if (i + 1 < count)
                ((wstring*)cmdline)->push_back(L' ');
        }
    }
}

// @ 0x0092b5f0
int GetCurrentAppPath(eastl::basic_string<wchar_t,eastl::allocator>* out)
{
    static FARPROC s_pGetModuleFileNameW = 0;
    static char s_init = 0;
    if (!s_init) {
        HMODULE h = GetModuleHandleW(L"Kernel32.dll");
        if (h != 0)
            s_pGetModuleFileNameW = GetProcAddress(h, "GetModuleFileNameW");
        s_init = 1;
    }
    if (s_pGetModuleFileNameW != 0) {
        wchar_t path[0x104];
        if (((DWORD(__stdcall*)(HMODULE, wchar_t*, DWORD))s_pGetModuleFileNameW)(0, path, 0x104) != 0) {
            wchar_t* p = path;
            if (*p != 0) {
                while (*++p) ;
            }
            out->assign(path, p);
        }
    }
    return (int)((char*)out->mpEnd - (char*)out->mpBegin) >> 1;
}

// @ 0x0092b690
CommandLineB::CommandLineB()
{
}

struct WStringHolder {
    int mPad0;
    int m4;             // +0x04
    char pad[0x10];
    WString mStr;       // +0x18
    WString* Get();
};

// @ 0x0092b6c0
WString* WStringHolder::Get()
{
    WString* s = &mStr;
    if (s->mpBegin == s->mpEnd) {
        FUN_0092b4d0((WString*)&m4, s);
    }
    return s;
}

// ---- items of slice s0092abb0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleW(LPCWSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);

// @ 0x0092b700
WString* WStringVector::Erase(WString* pos)
{
    char* v = (char*)this;
    if ((char*)pos + 0x10 < *(char**)(v + 4))
        CopyWStrings((eastl::basic_string<wchar_t, eastl::allocator> const*)((char*)pos + 0x10), (eastl::basic_string<wchar_t, eastl::allocator> const*)(*(void**)(v + 4)), (eastl::basic_string<wchar_t, eastl::allocator>*)pos);
    *(int*)(v + 4) -= 0x10;
    WString* last = *(WString**)(v + 4);
    int spare = (int)((char*)last->mpCapacity - (char*)last->mpBegin) & 0xfffffffe;   // signed, as the original's jle
    if (spare > 2 && last->mpBegin)
        operator delete[](last->mpBegin);
    return pos;
}

// @ 0x0092b7b0
void EA::CommandLine::InsertArgument(wchar_t const * arg, int index)
{
    unsigned n = (unsigned)((char*)mStringArray.mpEnd - (char*)mStringArray.mpBegin) >> 4;
    if (index > n)
        index = n;
    cWString tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    tmp.RangeInitialize(arg);
    void* at = (char*)mStringArray.mpBegin + (index << 4);
    void* ins = 0;
    (void)at;
    (void)ins;
    if (msCommandLine.mpBegin != msCommandLine.mpEnd) {
        *msCommandLine.mpBegin = 0;
        msCommandLine.mpEnd = msCommandLine.mpBegin;
    }
    if ((((char*)tmp.mpCapacity - (char*)tmp.mpBegin) & 0xfffffffe) > 2 && tmp.mpBegin)
        operator delete[](tmp.mpBegin);
}

namespace mig_0092b840 {

struct WString_s0092b840 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; char mAllocator;
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void assign(const wchar_t*, const wchar_t*);
    void resize(unsigned);
};
struct WStringVec_s0092b840 {
    WString_s0092b840* mpBegin; WString_s0092b840* mpEnd;
    WString_s0092b840* mpCapacity; int mAllocator;
};
struct SplitBase_s0092b840 {
    WStringVec_s0092b840 mArgs;
    int mUnknown14;
    WString_s0092b840 mText;
    WString_s0092b840 mEmpty;
    virtual ~SplitBase_s0092b840();
    void Set(const short*);
    void Set(const char*);
};

// @ 0x0092b840
__declspec(noinline, nothrow) void Split_s0092b840(WString_s0092b840* text, WStringVec_s0092b840* args)
{
    args->mpEnd = args->mpBegin;
    const wchar_t* p = text->mpBegin;
    const wchar_t* end = text->mpEnd;
    while (p < end) {
        while (p < end && (*p == L' ' || *p == L'\t' || *p == L'\r' || *p == L'\n'))
            ++p;
        if (p >= end)
            break;
        const wchar_t* start = p;
        wchar_t quote = 0;
        while (p < end) {
            wchar_t c = *p;
            if (quote != 0) {
                if (c == quote) quote = 0;
            } else if (c == L'"' || c == L'\'') {
                quote = c;
            } else if (c == L' ' || c == L'\t' || c == L'\r' || c == L'\n') {
                break;
            }
            ++p;
        }
        const wchar_t* b = start;
        const wchar_t* e = p;
        if (e - b >= 2 && ((*b == L'"' && e[-1] == L'"') || (*b == L'\'' && e[-1] == L'\''))) {
            ++b;
            --e;
        }
        WString_s0092b840* dst = args->mpEnd++;
        dst->mpBegin = 0;
        dst->mpEnd = 0;
        dst->mpCapacity = 0;
        dst->assign(b, e);
    }
}

} // namespace mig_0092b840

// helpers FixCommandLine (0x0092bbe0) uses; the slice keeps them in an anonymous namespace
const wchar_t* FindLastOf(const wchar_t* end, const wchar_t* begin,
                          const wchar_t* patBegin, const wchar_t* patEnd); // 0x005728F0
extern "C" int Locale_MakeLocaleAvailable(const void* a, const void* b) throw(...);               // 0x0087D9A0
int GetCurrentAppPath(WString_s0092_b840* out);                      // 0x0092B5F0

static unsigned WStrLen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (unsigned)(p - s);
}

// Index of the last occurrence of any character of `pat` in `s`, or -1.
static int LastIndexOf(const WString_s0092_b840& s, const wchar_t* pat) {
    const wchar_t* end = s.mpBegin + s.size();
    const wchar_t* p = FindLastOf(end, s.mpBegin, pat, pat + 1);
    return (int)(p - s.mpBegin) - 1;
}

// @ 0x0092bbe0
void FixCommandLine(SplitBase* cmdline, const wchar_t* arg) {
    const bool hasArgs = (cmdline->mArgs.mpEnd != cmdline->mArgs.mpBegin);

    WString_s0092_b840 firstArg;
    if (hasArgs) {
        WString_s0092_b840* src = (cmdline->mArgs.mpEnd == cmdline->mArgs.mpBegin)
                           ? &cmdline->mEmpty
                           : cmdline->mArgs.mpBegin;
        if (src != &firstArg)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&firstArg)->assign(src->mpBegin, src->mpEnd);
    }

    wchar_t buffer[512];
    buffer[0] = 0;
    for (int k = 1; k < 512; ++k)
        buffer[k] = 0;

    WString_s0092_b840 appPath;
    if (arg != 0) {
        wchar_t* d = buffer;
        const wchar_t* s = arg;
        wchar_t c;
        do { c = *s++; *d++ = c; } while (c);
    } else {
        GetCurrentAppPath(&appPath);
        wchar_t* d = buffer;
        const wchar_t* s = appPath.mpBegin;
        wchar_t c;
        do { c = *s++; *d++ = c; } while (c);
    }

    if (hasArgs) {
        if (appPath.size() == 0)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&appPath)->assign(buffer, buffer + WStrLen(buffer));

        // Directory portion of the application path, made lower case.
        WString_s0092_b840 exeDir;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&exeDir)->assign(appPath.mpBegin, appPath.mpEnd);
        int slash = LastIndexOf(exeDir, L"/");
        if (slash >= 0)
            exeDir.erase(0, (unsigned)slash + 1);
        slash = LastIndexOf(exeDir, L"\\");
        if (slash >= 0)
            exeDir.erase((unsigned)slash, (unsigned)-1);
        exeDir.make_lower();

        // Directory portion of the first argument, made lower case.
        WString_s0092_b840 argDir;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&argDir)->assign(firstArg.mpBegin, firstArg.mpEnd);
        slash = LastIndexOf(argDir, L"/");
        if (slash >= 0 &&
            ((isalpha((unsigned char)argDir[0]) && argDir[1] == L':') ||
             argDir[0] == L'\\' || argDir[0] == L'/'))
            argDir.erase(0, (unsigned)slash + 1);
        slash = LastIndexOf(argDir, L"\\");
        if (slash >= 0)
            argDir.erase((unsigned)slash, (unsigned)-1);
        argDir.make_lower();

        if (Locale_MakeLocaleAvailable(&exeDir, &argDir)) {
            if (cmdline->mArgs.mpEnd != cmdline->mArgs.mpBegin) {
                cmdline->mArgs.erase(cmdline->mArgs.mpBegin);
                if (cmdline->mText.mpBegin != cmdline->mText.mpEnd) {
                    *cmdline->mText.mpBegin = 0;
                    cmdline->mText.mpEnd = cmdline->mText.mpBegin;
                }
            }
            cmdline->InsertArgument(appPath.mpBegin, 0);
        } else {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&appPath)->assign(buffer, buffer + WStrLen(buffer));
            if (appPath.size() != 0)
                cmdline->InsertArgument(appPath.mpBegin, 0);
        }
    } else {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&appPath)->assign(buffer, buffer + WStrLen(buffer));
        if (appPath.size() != 0)
            cmdline->InsertArgument(appPath.mpBegin, 0);
    }
}

namespace mig_0092b840 {

// @ 0x0092c0c0
void SplitBase_s0092b840::Set(const short* s)
{
    if (s != 0) {
        const short* p = s;
        while (*p) ++p;
        mText.assign((const wchar_t*)s, (const wchar_t*)s + (p - s));
    } else {
        mText.clear();
    }
    Split_s0092b840(&mText, &mArgs);
}

// @ 0x0092c130
void SplitBase_s0092b840::Set(const char* s)
{
    if (s != 0) {
        unsigned len = (unsigned)strlen(s);
        mText.resize(len);
        for (unsigned i = 0; i < len; ++i)
            mText.mpBegin[i] = (unsigned char)s[i];
    } else {
        mText.clear();
    }
    Split_s0092b840(&mText, &mArgs);
}

} // namespace mig_0092b840

// @ 0x0092c1b0
__declspec(noinline) Splitable3::Splitable3(const char* s)
: SplitBase(s) {
    FixCommandLine(this, 0);
}

// @ 0x0092c210
__declspec(noinline) Splitable4::Splitable4(const short* s)
: SplitBase(s) {
    FixCommandLine(this, 0);
}
