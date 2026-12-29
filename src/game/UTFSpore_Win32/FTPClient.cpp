// src/game/UTFSpore_Win32/FTPClient.cpp -- EA::Internet::FTPClient retail implementation
#include "game/types.h"
#include "EA/IO/FileUtil.h"
#include "eastl/string.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/EditorBaseHelpers.h"
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last);  // 0x00429580
    __declspec(noalias) void AllocateSelf(unsigned int n);                             // 0x00429760
};
__declspec(nothrow) void operator delete[](void*);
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
    WString(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    WString(const WString& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~WString() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }   // 0x00933960
    WString& operator=(const WString& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __declspec(noalias) void RangeInitialize(const wchar_t* p);                          // 0x00579a90
    __declspec(noalias) WString& assign(const wchar_t* pBegin, const wchar_t* pEnd);     // 0x00423650
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        memcpy(mpBegin, pBegin, n * sizeof(wchar_t));
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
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

// The save area's folder, the first of the two paths both job functions build.
struct SaveArea_s00688fa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const wchar_t* GetLocation();              // +0x28
};

extern "C" const wchar_t kPathSuffix[];                // 0x01403204

namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void* p) throw(...); } }  // UTFSpore_Win32/ZoneObject.cpp

inline void EA::Allocator::ZoneObject::operator delete(void* p, const char*, int, int, const char*, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
struct DbInterface_s00688fa0 {
    virtual void AddRef(); virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetLocation(const wchar_t* pPath);    // +0x2c
};
struct ZoneAllocated_s00688fa0 {
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)   // 0x00926020
    { return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line); }
    static void operator delete(void* p, const char*, int, unsigned, const char*, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
};
struct SourceDatabase_0069fa60;
struct ObjectDatabase_0069fa60 : ZoneAllocated_s00688fa0 {   // SPEngine/SPObjectDatabase.cpp
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Open(int a, int b);                   // +0x3c
    DbInterface_s00688fa0 mInterface;                  // +0x04
    int mData[7];
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* pSource);   // 0x0069fa60
};
struct DbFileDatabase_s00688fa0 { virtual void v0(); };
struct DbFileCounted_s00688fa0 { virtual void AddRef(); virtual void Release(); };
struct DbFile_s00688fa0 : ZoneAllocated_s00688fa0, DbFileDatabase_s00688fa0, DbFileCounted_s00688fa0 {   // 0x388 bytes, second base at +4
    int mData[0x380 / 4];
    DbFile_s00688fa0(int a, int b);                    // 0x008d9f80
};
struct FileRef_s00688fa0 {                             // AutoRefCount; ~ is 0x00615bb0
    DbFile_s00688fa0* p;
    FileRef_s00688fa0(DbFile_s00688fa0* x) : p(x) { if (p) p->AddRef(); }
    ~FileRef_s00688fa0() { if (p) p->Release(); }
};

// @ 0x00688fa0
void* CommitJob(const wchar_t* path)
{
    WString name(path);
    WString folder(((SaveArea_s00688fa0*)SP_GetSaveArea(0x4729a47))->GetLocation());
    WString target(folder);
    EnsureDirectoryExists(target.mpBegin);
    target = target + name;
    EA::IO::File::Remove(target.mpBegin);

    FileRef_s00688fa0 file(new (g_13f09b4, 0, 0, 0, 0) DbFile_s00688fa0(0, 0));
    ObjectDatabase_0069fa60* const db = new (g_13f09b4, 0, 0, 0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file.p);
    db->mInterface.Release();
    db->mInterface.SetLocation(target.mpBegin);
    db->Open(0, 1);
    return db;
}

// @ 0x006891f0
void JobCommitFile(const wchar_t* a, const wchar_t* b)
{
    WString area(((SaveArea_s00688fa0*)SP_GetSaveArea(0x4729a47))->GetLocation());
    WString folder(area);
    EnsureDirectoryExists(folder.mpBegin);
    WString target(b);
    target = folder + target;
    WString source(a);
    source = folder + source;
    WString backup(target + WString(kPathSuffix));
    if (EA::IO::File::Exists(target.mpBegin))
        EA::IO::File::Move(target.mpBegin, backup.mpBegin, true);
    EA::IO::File::Move(source.mpBegin, target.mpBegin, true);
    if (EA::IO::File::Exists(backup.mpBegin))
        EA::IO::File::Remove(backup.mpBegin);
}

// @ 0x0120c7c0 __unwindfunclet$??Hport_00688f00@@YA?AUWString@0@ABU10@0@Z$0
// (the unwind funclet the compiler emits for the function at 0x00688f00)

// @ 0x0120c7f0 __unwindfunclet$?CommitJob@@YAPAXPB_W@Z$0
// (the unwind funclet the compiler emits for the function at 0x00688fa0)

// @ 0x0120c860 __unwindfunclet$?JobCommitFile@@YAXPB_W0@Z$0
// (the unwind funclet the compiler emits for the function at 0x006891f0)
