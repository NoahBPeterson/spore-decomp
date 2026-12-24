// src/game/UTFSpore_Win32/DatabaseUtil.cpp -- migrated from slice(s) s008dd0d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DatabaseUtil.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include "EA/ResourceMan/Key.h"
#include "eastl/allocator.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Database.h"
#include "EA/SharedLibrary.h"
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
void operator delete[](void*);  // 0x00f47380
struct WStr;
extern "C" void* FUN_006309e0(void*, short const*, WStr const*) throw(...);  // 0x006309e0

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" long _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedIncrement)

extern "C" __declspec(dllimport) int __cdecl towlower(int c);
extern "C" __declspec(dllimport) int __cdecl iswctype(unsigned short c, unsigned short t);

// name-from-key hooks (address in the name)
extern void* g_pfn_154c464;
extern void* g_pfn_154c468;

// ---- items of slice s008dd0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Str { void append(const wchar_t* s); };
// ---- items of slice s008dd0d0 end

// @ 0x008dd7d0
extern "C" unsigned FUN_008dd7d0(const unsigned short* s, int count)
{
    unsigned h = 0x811c9dc5;
    while (count-- != 0) {
        h = h * 0x1000193 ^ (unsigned short)towlower(*s++);
    }
    return h;
}

// @ 0x008dd820
extern "C" unsigned short* FUN_008dd820(unsigned short* start, unsigned short* end, bool a3, bool a4)
{
    if (a3) {
        for (unsigned short* p = start; p != end; ++p)
            if (*p == 0x5f)
                start = p + 1;
    }
    if ((end - start) < 8)
        return 0;
    if (*start == 0x30 && (start[1] == 0x78 || start[1] == 0x58))
        start += 2;
    else if (!iswctype(*start, 4))
        return 0;
    int n = 0;
    unsigned short* q = start;
    while (q != end) {
        if (!iswctype(*q, 0x80))
            return 0;
        ++q;
        ++n;
    }
    if (n == 8)
        return start;
    if (n == 0x10 && a4)
        return start;
    return 0;
}



// @ 0x008dd8d0
extern "C" void FUN_008dd8d0(void* a, void* b)
{
    g_pfn_154c464 = a;
    g_pfn_154c468 = b;
}

extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" void* __cdecl QueryByHolder(int* holder) throw(...);                 // 0x00422950 QueryByHolder
namespace EA { namespace ResourceMan { Manager* GetManager(); }}     // 0x008de1a0

// eastl CharTypeFind-style counted search: the first c in [p, p + n), or null.
static inline const wchar_t* FindChar_008dd8f0(const wchar_t* p, unsigned int n, wchar_t c)
{
    if (n != 0) {
        do {
            if (*p == c)
                return p;
            ++p;
        } while (--n != 0);
    }
    return 0;
}

// @ 0x008dd8f0
extern "C" bool FUN_008dd8f0(EA::ResourceMan::Key* key, const wchar_t* name, unsigned int type, unsigned int group,
                             void* manager, int* holder)
{
    if (name == 0 || name[0] == 0)
        return false;
    key->mType = type;
    const wchar_t* instanceBegin = name;
    const wchar_t* typeName = 0;
    const wchar_t* nameEnd = wcschr(name, L'.');
    if (nameEnd != 0)
        typeName = nameEnd + 1;
    else
        nameEnd = name + wcslen(name);

    // Split [name, nameEnd) at the first '!' into group (before) and instance (after).
    const wchar_t* groupEnd;
    const wchar_t* bang = FindChar_008dd8f0(name, (unsigned int)(nameEnd - name), L'!');
    if (bang != 0) {
        groupEnd = bang;
        instanceBegin = bang + 1;
        key->mGroup = 0xffffffff;
    } else {
        groupEnd = name;
        key->mGroup = group;
    }

    if (instanceBegin == nameEnd) {
        key->mInstance = 0xffffffff;
    } else {
        const wchar_t* hex = (const wchar_t*)FUN_008dd820((unsigned short*)instanceBegin, (unsigned short*)nameEnd, 1, 1);
        if (hex != 0)
            key->mInstance = wcstoul(hex, 0, 0x10);
        else
            key->mInstance = FUN_008dd7d0((const unsigned short*)instanceBegin, (int)(nameEnd - instanceBegin));
    }

    if (name != groupEnd) {
        const wchar_t* hex = (const wchar_t*)FUN_008dd820((unsigned short*)name, (unsigned short*)groupEnd, 1, 0);
        if (hex != 0)
            key->mGroup = wcstoul(hex, 0, 0x10);
        else
            key->mGroup = FUN_008dd7d0((const unsigned short*)name, (int)(groupEnd - name));
    }

    if (key->mType == 0) {
        key->mType = 0xffffffff;
        if (typeName != 0 && typeName[0] != 0) {
            const wchar_t* typeEnd = typeName + wcslen(typeName);
            const wchar_t* hex = (const wchar_t*)FUN_008dd820((unsigned short*)typeName, (unsigned short*)typeEnd, 0, 0);
            if (hex != 0) {
                key->mType = wcstoul(hex, 0, 0x10);
            } else {
                unsigned int v;
                void* byHolder;
                void* mgr;
                if (holder != 0 && (byHolder = QueryByHolder(holder)) != 0 &&
                    (v = ((unsigned int (__thiscall*)(void*, const wchar_t*))
                          (((void**)*(void**)byHolder)[0x5c / 4]))(byHolder, typeName)) != 0xffffffff) {
                } else if ((mgr = manager != 0 ? manager : (void*)EA::ResourceMan::GetManager()) != 0 &&
                           (v = ((unsigned int (__thiscall*)(void*, const wchar_t*))
                                 (((void**)*(void**)mgr)[0x88 / 4]))(mgr, typeName)) != 0xffffffff) {
                } else {
                    v = FUN_008dd7d0((const unsigned short*)typeName, (int)(typeEnd - typeName));
                }
                key->mType = v;
            }
        }
    }
    return true;
}

struct Stream_s008ddb00 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual unsigned GetSize();                              // +0x1c
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual unsigned Read(int buf, unsigned n);              // +0x30
};
struct Record_s008ddb00 {
    virtual void f00(); virtual void f04();
    virtual void Release();                                  // +0x08
    virtual void f0c(); virtual void f10(); virtual void f14();
    virtual Stream_s008ddb00* GetStream();                   // +0x18
    virtual void f1c(); virtual void f20();
    virtual void Close();                                    // +0x24
};
struct Db_s008ddb00 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30();
    virtual bool OpenRecord(int key, Record_s008ddb00** out, int mode, int flags, int a5, int a6);   // +0x34
};
// @ 0x008ddb00
extern "C" unsigned FUN_008ddb00(Db_s008ddb00* self, int a2, int a3, unsigned a4, int a5, int a6)
{
    unsigned result = 0;
    Record_s008ddb00* io = 0;
    if (self->OpenRecord(a2, &io, 1, 3, a5, a6)) {
        Stream_s008ddb00* s = io->GetStream();
        if (s != 0) {
            unsigned avail = s->GetSize();
            if (avail > a4)
                avail = a4;
            result = s->Read(a3, avail);
            io->Close();
        }
    }
    if (io != 0)
        io->Release();
    return result;
}

struct IStrm_8ddb90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual char Read(int a, int b);                 // +0x38
};
struct IRec_8ddb90 {
    virtual void v00(); virtual void v04();
    virtual void Release();                          // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual IStrm_8ddb90* GetStream();               // +0x18
    virtual void v1c(); virtual void v20();
    virtual void Close();                            // +0x24
};
struct IDb_8ddb90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual char OpenRecord(int key, IRec_8ddb90** out, int a, int b, int c, int d);   // +0x34
};
// @ 0x008ddb90
extern "C" char FUN_008ddb90(void* self, int a2, int a3, int a4, int a5)
{
    char result = 0;
    IRec_8ddb90* io = 0;
    if (((IDb_8ddb90*)self)->OpenRecord(a2, &io, 2, 2, a5, 0)) {
        IStrm_8ddb90* s = io->GetStream();
        if (s != 0)
            result = s->Read(a3, a4);
        io->Close();
    }
    if (io != 0)
        io->Release();
    return result;
}

struct il2c_vc0_s008ddc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc1_s008ddc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual int s25(int, int);
};
struct C_005c3d90_s008ddc10 { int FUN_005c3d90(unsigned int); };

// @ 0x008ddc10
extern "C" bool __cdecl FUN_008ddc10(int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t1007;
    int t1009;
    int t1011;
    int v_l520[130];
    int t1012;
    int t1015;
    int t1016;
    bool t1020;
    bool t1022;
    t1001 = (int)((int)(a12));
    if (t1001 != (int)0) {
        t1004 = (int)(t1001);
        t1007 = (int)((il2c_vc0_s008ddc10*)(t1004))->s3();
        if (t1007 == (int)879920274) {
            t1009 = (int)((int)(a4));
            t1011 = (int)((int)&v_l520);
            t1012 = (int)(t1001);
            t1007 = (int)((il2c_vc1_s008ddc10*)(t1012))->s25((int)(t1009), (int)(t1011));
            if ((unsigned char)(t1007) != (unsigned char)0) {
                t1015 = (int)((int)&v_l520);
                t1016 = (int)((int)(a8));
                ((C_005c3d90_s008ddc10*)(t1016))->FUN_005c3d90((unsigned int)(t1015));
                t1020 = true;
                return (bool)(t1020);
            }
        }
    }
    t1022 = false;
    return (bool)(t1022);
}

// eastl::basic_string<wchar_t, eastl::allocator> as retail lays it out, with its out-of-line members.
struct WStr16 {
    wchar_t* mpBegin;    // +0x00
    wchar_t* mpEnd;      // +0x04
    wchar_t* mpEndCap;   // +0x08
    void*    mpAllocName;// +0x0c (left uninitialised by the stack-string constructor)
};
extern wchar_t gEmptyString16[];
extern const wchar_t g_14369d8[] = L"0x%08x!0x%08x.%ls";                 // 0x014369d8 L"0x%08x!0x%08x.%ls"
extern const wchar_t g_14369ac[] = L"0x%08x!0x%08x.0x%08x";                 // 0x014369ac L"0x%08x!0x%08x.0x%08x"
extern "C" const wchar_t g_13fe614[];                 // 0x013fe614 L"_"
// 0x0041e050 is eastl::basic_string<wchar_t, eastl::allocator>::sprintf(const wchar_t*, ...), declared in eastl/string.h

// @ 0x008ddc80
namespace EA {
namespace ResourceMan {
void DefaultCreateNameFromKey(Key const & key, eastl::basic_string<wchar_t, eastl::allocator> & out, Manager const * manager, Database const * database, wchar_t const * prefix)
{
    unsigned int typeName = 0;
    if (database != 0 && database->GetDatabaseType() == 0x34728492) {
        typeName = ((unsigned int (__thiscall*)(const void*, unsigned int))
                    (((void**)*(void**)database)[0x60 / 4]))(database, key.mType);
    } else {
        const void* typeSource = manager;
        if (typeSource == 0)
            typeSource = (const void*)EA::ResourceMan::GetManager();
        if (typeSource != 0)
            typeName = ((unsigned int (__thiscall*)(const void*, unsigned int))
                        (((void**)*(void**)typeSource)[0x8c / 4]))(typeSource, key.mType);
    }

    WStr16 text;
    text.mpBegin = gEmptyString16;
    text.mpEnd = gEmptyString16;
    text.mpEndCap = gEmptyString16 + 1;
    if (typeName != 0)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->sprintf(g_14369d8, key.mGroup, key.mInstance, typeName);
    else
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->sprintf(g_14369ac, key.mGroup, key.mInstance, key.mType);

    WStr16* result = reinterpret_cast<WStr16*>(&out);
    if (prefix != 0) {
        const wchar_t* prefixScan = prefix;
        while (*prefixScan)
            ++prefixScan;
        const wchar_t* prefixEnd = prefix + (prefixScan - prefix);
        ((eastl::basic_string<wchar_t, eastl::allocator>*)result)->assign(prefix, prefixEnd);
        WStr16 joined;
        WStr16* appended = (WStr16*)FUN_006309e0(&joined, (short const*)g_13fe614, (WStr const*)&text);
        ((WStr_s0042_92a0*)result)->Append((unsigned short const*)appended->mpBegin, (unsigned short const*)appended->mpEnd);
        if ((((char*)joined.mpEndCap - (char*)joined.mpBegin) & ~1) > 2 && joined.mpBegin != 0)
            operator delete[](joined.mpBegin);
    } else {
        if (&text != result)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)result)->assign(text.mpBegin, text.mpEnd);
    }
    if ((((char*)text.mpEndCap - (char*)text.mpBegin) & ~1) > 2 && text.mpBegin != 0)
        operator delete[](text.mpBegin);
}
}
}  // namespace EA::ResourceMan

// The two name/key converters, replaceable at run time through FUN_008dd8d0.
void* g_pfn_154c464 = &FUN_008dd8f0;                               // 0x0154c464
void* g_pfn_154c468 = &EA::ResourceMan::DefaultCreateNameFromKey;  // 0x0154c468
