// src/game/UTFSpore_Win32/FTPClient.cpp -- EA::Internet::FTPClient retail implementation
#include "game/types.h"
#include "EA/IO/FileUtil.h"
#include "eastl/string.h"
#include "SP/EditorBaseHelpers.h"
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last);  // 0x00429580
    void AllocateSelf(unsigned int n);                                                 // 0x00429760
};
void operator delete[](void*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char g_13f09b4[];
void * SP_GetSaveArea(unsigned int);
bool EnsureDirectoryExists(wchar_t const *);

// ---------------------------------------------------------------------------
// @ 0x00688f00: wide-string concatenation operator+ (retail 0x00688f00).
// The eastl::basic_string<wchar_t> instantiation used here is the same layout
// (begin/end/capacity + allocator) as the rest of the game.
// ---------------------------------------------------------------------------
namespace port_00688f00 {
struct Allocator { Allocator() {} };
struct CtorDoNotInitialize {};
// eastl::basic_string
} using namespace ::port_00688f00; struct WString {
    wchar_t*  mpBegin;
    wchar_t*  mpEnd;
    wchar_t*  mpCapacity;
    Allocator mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    WString(CtorDoNotInitialize, unsigned n)
        : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        AllocateSelf(n + 1);
        *mpEnd = 0;
    }
    ~WString();                                                     // 0x00423720
    void AllocateSelf(unsigned n);                                  // 0x00429760
}; namespace port_00688f00 { using ::WString;

// @ 0x00688f00
WString __cdecl operator+(const WString& a, const WString& b)
{
    WString result(CtorDoNotInitialize(), a.size() + b.size());
    ((::WStr_s0042_92a0*)&result)->Append((const unsigned short*)a.mpBegin, (const unsigned short*)a.mpEnd);
    ((::WStr_s0042_92a0*)&result)->Append((const unsigned short*)b.mpBegin, (const unsigned short*)b.mpEnd);
    return result;
}
}  // namespace port_00688f00

// ---------------------------------------------------------------------------
// Wide-string helpers shared by the FTP job functions below.  These are the
// eastl::basic_string<wchar_t,eastl::allocator> library instantiations whose
// addresses are retail relocations (see comments on each declaration).
// ---------------------------------------------------------------------------

// stand-in for eastl::basic_string<wchar_t,eastl::allocator> (file-local)
struct WStr_s00688fa0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;

    // mpCapacity is owned by the library routines (AllocateSelf/Assign/AssignCStr) that initialise every
    // instance below; retail never writes it in these two functions, so do not materialise a +8 store here.
    WStr_s00688fa0() : mpBegin(0), mpEnd(0) {}
    ~WStr_s00688fa0()
    {
        if (mpEnd - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void AllocateSelf(unsigned n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }
    void Append(const wchar_t* b, const wchar_t* e)
    {
        ((WStr_s0042_92a0*)this)->Append((const unsigned short*)b, (const unsigned short*)e);
    }
    void AssignCStr(const wchar_t* s) { ((cWString*)this)->RangeInitialize(s); }
    void Assign(const wchar_t* b, const wchar_t* e) { ((eastl::basic_string<wchar_t>*)this)->assign(b, e); }
};

WStr_s00688fa0* ConcatW_s00688f00(WStr_s00688fa0* out, const WStr_s00688fa0* a, const WStr_s00688fa0* b)
{
    out->mpBegin = 0;
    out->mpEnd = 0;
    // AllocateSelf (0x00429760) sets mpCapacity; retail does not write the +8 field in these callers.
    unsigned n = ((unsigned)((char*)a->mpEnd - (char*)a->mpBegin) >> 1) +
                 ((unsigned)((char*)b->mpEnd - (char*)b->mpBegin) >> 1) + 1;
    out->AllocateSelf(n);
    *(wchar_t*)out->mpEnd = 0;
    out->Append(a->mpBegin, a->mpEnd);
    out->Append(b->mpBegin, b->mpEnd);
    return out;
}

// Localized save-area text provider returned by SP::GetSaveArea (0x006b1f90).
struct TextSource_s00688fa0 { void* vtbl; };

// Allocation-site tag ("EASTL") and the constant path suffix.
extern "C" const wchar_t kPathSuffix[];      // 0x01403204

void* operator new(unsigned size, const char* area, int a, int b, int c, int d);  // 0x00f473a0
void operator delete(void* p, const char* area, int a, int b, int c, int d);

struct DbFile_s00688fa0 {                    // 0x008d9f80 ctor, 0x388 bytes, second base at +4
    void* vtbl0;
    void* vtbl4;
    DbFile_s00688fa0(int a, int b);
};
struct DbObj_s00688fa0 {                     // 0x0069fa60 ctor, 0x24 bytes
    void* vtbl0;
    void* vtbl4;
    DbObj_s00688fa0(void* owner);
};

// @ 0x00688fa0
void* CommitJob(const wchar_t* path)
{
    WStr_s00688fa0 s1;
    s1.AssignCStr(path);
    WStr_s00688fa0 s2;
    TextSource_s00688fa0* ts = (TextSource_s00688fa0 *)(SP_GetSaveArea(0x4729a47));
    s2.AssignCStr(((const wchar_t*(__thiscall*)(void*))(*(void***)ts)[0x28 / 4])(ts));

    WStr_s00688fa0 s3;
    unsigned n = (unsigned)(s2.mpEnd - s2.mpBegin);
    s3.AllocateSelf(n + 1);
    memcpy(s3.mpBegin, s2.mpBegin, n * 2);
    s3.mpEnd = s3.mpBegin + n;
    *s3.mpEnd = 0;
    (void)EnsureDirectoryExists(s3.mpBegin);

    {
        WStr_s00688fa0 tmp;
        WStr_s00688fa0* r = ConcatW_s00688f00(&tmp, &s3, &s1);
        if (r != &s3)
            s3.Assign(r->mpBegin, r->mpEnd);
    }
    (void)EA::IO::File::Remove(s3.mpBegin);

    DbFile_s00688fa0* file = new(((const char*)g_13f09b4), 0, 0, 0, 0) DbFile_s00688fa0(0, 0);
    if (file != 0)
        ((void(__thiscall*)(void*))(*(void***)((char*)file + 4))[0])((char*)file + 4);
    DbObj_s00688fa0* db = new(((const char*)g_13f09b4), 0, 0, 0, 0) DbObj_s00688fa0(file);
    ((void(__thiscall*)(void*))(*(void***)((char*)db + 4))[1])((char*)db + 4);
    ((void(__thiscall*)(void*, const wchar_t*))(*(void***)((char*)db + 4))[0x2c / 4])
        ((char*)db + 4, s3.mpBegin);
    ((void(__thiscall*)(void*, int, int))(*(void***)db)[0x3c / 4])(db, 0, 1);
    if (file != 0)
        ((void(__thiscall*)(void*))(*(void***)((char*)file + 4))[1])((char*)file + 4);
    return db;
}

// @ 0x006891f0
void JobCommitFile(const wchar_t* a, const wchar_t* b)
{
    (void)a;
    WStr_s00688fa0 locale;
    TextSource_s00688fa0* ts = (TextSource_s00688fa0 *)(SP_GetSaveArea(0x4729a47));
    locale.AssignCStr(((const wchar_t*(__thiscall*)(void*))(*(void***)ts)[0x28 / 4])(ts));

    WStr_s00688fa0 cache;
    unsigned n = (unsigned)(locale.mpEnd - locale.mpBegin);
    cache.AllocateSelf(n + 1);
    memcpy(cache.mpBegin, locale.mpBegin, n * 2);
    cache.mpEnd = cache.mpBegin + n;
    *cache.mpEnd = 0;
    (void)EnsureDirectoryExists(cache.mpBegin);

    WStr_s00688fa0 ext;
    ext.AssignCStr(b);

    WStr_s00688fa0 out;
    {
        WStr_s00688fa0 tmp;
        WStr_s00688fa0* r = ConcatW_s00688f00(&tmp, &cache, &ext);
        if (r != &ext)
            ext.Assign(r->mpBegin, r->mpEnd);
    }
    {
        WStr_s00688fa0 suffix;
        suffix.AssignCStr(kPathSuffix);
        WStr_s00688fa0 name;
        ConcatW_s00688f00(&name, &ext, &suffix);
        if (EA::IO::File::Exists(ext.mpBegin))
            EA::IO::File::Move(ext.mpBegin, name.mpBegin, 1);
        EA::IO::File::Move(out.mpBegin, ext.mpBegin, 1);
        if (EA::IO::File::Exists(name.mpBegin))
            (void)EA::IO::File::Remove(name.mpBegin);
    }
}

// @ 0x0120c7c0 __unwindfunclet$??Hport_00688f00@@YA?AUWString@0@ABU10@0@Z$0
// (the unwind funclet the compiler emits for the function at 0x00688f00)
