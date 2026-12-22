// src/game/UTFSpore_Win32/EAClipboard.cpp -- migrated from slice(s) s0092abb0, s00929a70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAClipboard.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Thread.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned g_timeClip;                                // 0x143e3a0
#include <intrin.h>
#include <new>
void operator delete[](void*);  // 0x00f47380
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void reserve(unsigned int);  // 0x0042e610
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};

// ---- items of slice s00929a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
extern unsigned g_timeClip;                                // 0x143e3a0
namespace EA {
namespace Thread {
struct MutexParameters {
    unsigned pad[5];
    MutexParameters(bool intraProcess, const char* name);  // 0x921e00
};
}
}
namespace EA { namespace CallbackSystem { bool Init(); }}  // 0x0092a020 (defined below; used by a stub's inline body)
namespace EA {
namespace Thread {
struct Mutex_s0092_9a70 {
    unsigned __int64 data[6];
    Mutex_s0092_9a70() {}
    Mutex_s0092_9a70(const MutexParameters* p, bool bDefault);        // 0x9222a0
    ~Mutex_s0092_9a70();                                              // 0x922130
    bool Init(const MutexParameters* p);                   // 0x922150
};
}
}
namespace EA {
namespace Clipboard {
class IData { public:
    virtual void slot0() = 0;
    virtual int AddRef() = 0;
    virtual void Release() = 0;
};
}
}
namespace EA {
namespace Clipboard {
class DataBasic : public IData { public:
    unsigned mnType;       // +4
    unsigned mnRefCount;   // +8
    unsigned mnDataSize;   // +0xc
    DataBasic() : mnRefCount(0), mnDataSize(0) {}
};
class DataText16 : public DataBasic { public:
    unsigned char mData[2];// +0x10
    DataText16(const wchar_t* s, int len);                      // 0x92aae0
    virtual void slot0();
    virtual int AddRef();
    virtual void Release();
};
}
}
namespace EA {
namespace Clipboard {
struct SPMemPool {
    void* LockedAlloc(unsigned size, int a, int b, int c, int d, int e);   // 0x9289f0
};
}
}
namespace EA {
namespace Clipboard {
extern SPMemPool* g_pMemPool;     // 0x16c8b44
}
}
namespace EA {
namespace Clipboard {
struct DataInfo {
    unsigned mnType;
    IData* mpData;
};
}
}
namespace EA {
namespace Clipboard {
class Clipboard { public:
    bool mbInitialized;       // +0
    unsigned mnId;            // +4
    void* mpOSData;           // +8
    DataInfo mDataInfoArray[33];  // +0xc
    EA::Thread::Mutex_s0092_9a70 mMutex; // +0x118
    int mnMaxTypes;           // +0x148
    bool mbOSSync;            // +0x14c

    Clipboard();                                                // 0x92a880
    bool GetClipboardData(unsigned type, IData** out);          // 0x92a8d0
    int  Clear(unsigned type);                                  // 0x92a940
};
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) int   __stdcall OpenClipboard(void*);
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) int   __stdcall EmptyClipboard();
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) int   __stdcall CloseClipboard();
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) void* __stdcall SetClipboardData(unsigned fmt, void* h);
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned flags, size_t bytes);
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void* h);
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) int   __stdcall GlobalUnlock(void* h);
}
}
namespace EA {
namespace Clipboard {
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void* h);
}
}
namespace EA {
namespace Clipboard {
struct Win32Clipboard {
    bool mbEnabled;                 // +0
    int mnGettingText;              // +4
    int mnSettingText;              // +8
    bool WriteText(const wchar_t* text, int len);               // 0x92aa20
};
}
}
// ---- items of slice s00929a70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);

// ---- items of slice s0092abb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_143e3a0[];
extern "C" __declspec(dllimport) unsigned short __stdcall RegisterClassA(const void*);
extern wchar_t g_empty1600[1]; // 0x01667bac
void* g_ClipboardAutoPtr = 0;   // 0x1668f00
extern void* g_SPMemPool;          // 0x16c8b44  process mem-pool object (this of LockedAlloc)
typedef void* HWND;
typedef void* HANDLE;
typedef void* HMODULE;
typedef void* LPVOID;
typedef int BOOL;
typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef long LONG;
typedef const char* LPCSTR;
extern "C" __declspec(dllimport) BOOL __stdcall ChangeClipboardChain(HWND, HWND);
extern "C" __declspec(dllimport) BOOL __stdcall DestroyWindow(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall OpenClipboard_s0092_abb0(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall CloseClipboard_s0092_abb0();
extern "C" __declspec(dllimport) BOOL __stdcall IsClipboardFormatAvailable(UINT);
extern "C" __declspec(dllimport) HANDLE __stdcall GetClipboardData(UINT);
extern "C" __declspec(dllimport) LPVOID __stdcall GlobalLock_s0092_abb0(HANDLE);
extern "C" __declspec(dllimport) BOOL __stdcall GlobalUnlock_s0092_abb0(HANDLE);
extern "C" __declspec(dllimport) size_t __stdcall GlobalSize(HANDLE);
extern "C" __declspec(dllimport) HWND __stdcall SetClipboardViewer(HWND);
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongA(HWND, int, LONG);
extern "C" __declspec(dllimport) HWND __stdcall CreateWindowExA(DWORD, LPCSTR, LPCSTR, DWORD, int, int, int, int, HWND, void*, HMODULE, LPVOID);
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleA(LPCSTR);
extern "C" __declspec(dllimport) DWORD __stdcall GetVersion();
extern "C" void* FUN_006abeb0(unsigned n) throw(...);              // 0x6abeb0
struct PoolStub {
    void* LockedAlloc(int size, int a, int b, int c, int d, int e);   // 0x9289f0
};
struct DataTextStub {
    void* ctor(const wchar_t* text, int n);                           // 0x92aae0
};
struct WString {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void* mAlloc;        // +0xc
    WString() : mpBegin(g_empty1600), mpEnd(g_empty1600), mpCapacity(g_empty1600 + 1) {}
    void assign(const wchar_t* first, const wchar_t* last);   // 0x423650
    void append(const wchar_t* first, const wchar_t* last);   // 0x429580
    unsigned find(const wchar_t* s, unsigned start);          // 0x608340
    void erase(unsigned start, unsigned end);                 // 0x4228e0
};
struct DataInfo_s0092_abb0 { unsigned mnType; void* mpData; };
struct IData_s0092_abb0 {
    virtual void i0();
    virtual void i1();                 // +0x04
    virtual void i2();
    virtual unsigned i3();             // +0x0c
    virtual const wchar_t* i4();       // +0x10
    virtual unsigned i5();             // +0x14
};
struct Win32Clipboard_s0092_abb0;
struct Clipboard_s0092_abb0 {
    bool mbInitialized;             // +0
    char pad01[3];
    int mnId;                       // +4
    Win32Clipboard_s0092_abb0* mpOSData;       // +8
    DataInfo_s0092_abb0 mDataInfoArray[0x20];  // +0xc
    char pad10c[0xc];               // +0x10c .. 0x117
    EA::Thread::Mutex mMutex;       // +0x118 (size 0x30)
    char pad148[4];                 // +0x148 .. 0x14b
    bool mbFlag;                    // +0x14c
    char pad14d[3];
    void Clear(unsigned type);                    // 0x92a940 (other slice)
    bool SetClipboardData(IData_s0092_abb0* pData, bool b);  // @ 0092abb0 0x0092abb0
    bool DestroyPlatform();                       // @ 0092ad10 0x0092ad10
    bool Clipboard_EnablePlatform();              // @ 0092b0b0 0x0092b0b0
    void FUN_0092b0f0(int v);                     // @ 0092b0f0
    bool FUN_0092b140();                          // @ 0092b140
};
struct Win32Clipboard_s0092_abb0 {
    bool mbEnabled;      // +0
    char pad01[3];
    int mnGettingText;   // +4
    int mnSettingText;   // +8
    Clipboard_s0092_abb0* mpPrimary; // +0xc
    HWND mHWND;          // +0x10
    HWND mNextHWND;      // +0x14
    DWORD mnLocale;      // +0x18
    Win32Clipboard_s0092_abb0(Clipboard_s0092_abb0* owner);   // @ 0092afb0 0x0092afb0
    bool WindowProcedure(WString* text); // @ 0092adb0 0x0092adb0
};
bool SetClipboardText(Clipboard_s0092_abb0* clipboard, const wchar_t* s, int len);
// ---- items of slice s0092abb0 end

// @ 0x0092a880
namespace EA { namespace Clipboard {
Clipboard::Clipboard()
: mbInitialized(false), mnId(0), mpOSData(0), mMutex(0, true), mnMaxTypes(1000), mbOSSync(true)
{
    memset(mDataInfoArray, 0, 0x108);
    mDataInfoArray[32].mnType = 0;
    mDataInfoArray[32].mpData = 0;
}
}}  // namespace EA::Clipboard

// @ 0x0092a8d0
namespace EA { namespace Clipboard {
bool Clipboard::GetClipboardData(unsigned type, IData** out)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(&g_timeClip)));
    for (int i = 0; mDataInfoArray[i].mnType != 0; ++i) {
        if (mDataInfoArray[i].mnType == type) {
            if (out) {
                IData* d = mDataInfoArray[i].mpData;
                *out = d;
                d->AddRef();
            }
            ((EA::Thread::Mutex*)&mMutex)->Unlock();
            return true;
        }
    }
    if (out) {
        *out = 0;
    }
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return false;
}
}}  // namespace EA::Clipboard

// @ 0x0092a940
namespace EA { namespace Clipboard {
int Clipboard::Clear(unsigned type)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(&g_timeClip)));
    int n = 0;
    if (type == (unsigned)-1) {
        if (mDataInfoArray[0].mnType != 0) {
            DataInfo* p = mDataInfoArray;
            do {
                IData* d = p->mpData;
                p->mnType = 0;
                d->Release();
                ++n;
                p->mpData = 0;
                p = &mDataInfoArray[n];
            } while (p->mnType != 0);
        }
        ((EA::Thread::Mutex*)&mMutex)->Unlock();
        return n;
    }
    for (int i = 0; mDataInfoArray[i].mnType != 0; ++i) {
        if (mDataInfoArray[i].mnType == type) {
            mDataInfoArray[i].mpData->Release();
            ++i;
            n = 1;
            if (mDataInfoArray[i - 1].mnType != 0) {
                do {
                    mDataInfoArray[i - 1].mnType = mDataInfoArray[i].mnType;
                    mDataInfoArray[i - 1].mpData = mDataInfoArray[i].mpData;
                    ++i;
                } while (mDataInfoArray[i - 1].mnType != 0);
            }
            ((EA::Thread::Mutex*)&mMutex)->Unlock();
            return n;
        }
    }
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return n;
}
}}  // namespace EA::Clipboard

// @ 0x0092aa20
namespace EA { namespace Clipboard {
bool Win32Clipboard::WriteText(const wchar_t* text, int len)
{
    bool ok = false;
    if (mbEnabled && mnGettingText == 0) {
        ++mnSettingText;
        if (OpenClipboard(0)) {
            EmptyClipboard();
            int bytes = len * 2;
            void* h = GlobalAlloc(2, bytes + 2);
            if (h) {
                char* p = (char*)GlobalLock(h);
                if (p) {
                    memcpy(p, text, bytes);
                    *(unsigned short*)(p + bytes) = 0;
                    GlobalUnlock(h);
                    if (SetClipboardData(13, h))
                        ok = true;
                    else
                        GlobalFree(h);
                }
            }
            CloseClipboard();
        }
        --mnSettingText;
    }
    return ok;
}
}}  // namespace EA::Clipboard

// @ 0x0092aae0
namespace EA { namespace Clipboard {
DataText16::DataText16(const wchar_t* s, int len)
{
    mnType = 3;
    if (s) {
        if (len == -1) {
            const wchar_t* p = s;
            int n = -1;
            do {
                ++n;
            } while (*p++ != 0);
            len = n;
        }
        memcpy(mData, s, len * 2);
    } else {
        len = 0;
    }
    mData[len * 2] = 0;
    mnDataSize = len * 2 + 2;
}
}}  // namespace EA::Clipboard

// @ 0x0092ab60
namespace EA { namespace Clipboard {
extern "C" DataText16* CreateTextData(const wchar_t* s, int len) throw(...)
{
    void* m = g_pMemPool->LockedAlloc(len * 2 + 0x1a, 0, 0, 0, 0, 0);
    DataText16* d = m ? new (m) DataText16(s, len) : 0;
    if (d)
        d->AddRef();
    return d;
}
}}  // namespace EA::Clipboard

// @ 0x0092abb0
bool Clipboard_s0092_abb0::SetClipboardData(IData_s0092_abb0* pData, bool b)
{
    mMutex.Lock(*(unsigned int const*)g_143e3a0);
    if (b)
        Clear(0xffffffff);
    if (pData != 0) {
        pData->i1();
        unsigned type = pData->i3();
        Clear(type);
        unsigned i = 0;
        for (; i < 0x20; ++i) {
            if (mDataInfoArray[i].mnType == 0) {
                mDataInfoArray[i].mnType = type;
                mDataInfoArray[i].mpData = pData;
                break;
            }
        }
        if (i == 0x20) {
            Clear(mDataInfoArray[0].mnType);
            mDataInfoArray[0x1f].mnType = type;
            mDataInfoArray[0x1f].mpData = pData;
        }
        if (mnId == 1 && type == 3 && mpOSData != 0) {
            mMutex.Unlock();
            Win32Clipboard_s0092_abb0* os = mpOSData;
            int len = (int)(pData->i5() >> 1) - 1;
            ((EA::Clipboard::Win32Clipboard*)os)->WriteText(pData->i4(), len);
            mMutex.Lock(*(unsigned int const*)g_143e3a0);
        }
    }
    mMutex.Unlock();
    return true;
}

// @ 0x0092ac90
void* FUN_0092ac90(void* v)
{
    char* g = (char*)g_ClipboardAutoPtr;
    void* old = *(void**)(g + 0x10);
    *(void**)(g + 0x10) = v;
    return old;
}

// @ 0x0092acb0
bool SetClipboardText(Clipboard_s0092_abb0* clipboard, const wchar_t* s, int len)
{
    bool result = false;
    void* mem = ((PoolStub*)g_SPMemPool)->LockedAlloc(len * 2 + 0x1a, 0, 0, 0, 0, 0);
    if (mem != 0) {
        IData_s0092_abb0* obj = (IData_s0092_abb0*)((DataTextStub*)mem)->ctor(s, len);
        if (obj != 0) {
            obj->i1();
            result = clipboard->SetClipboardData(obj, true);
            obj->i2();
        }
    }
    return result;
}

// @ 0x0092ad10
bool Clipboard_s0092_abb0::DestroyPlatform()
{
    Win32Clipboard_s0092_abb0* os = mpOSData;
    if (os != 0) {
        if (os->mHWND != 0) {
            ChangeClipboardChain(os->mHWND, os->mNextHWND);
            DestroyWindow(os->mHWND);
        }
        operator delete[](os);
        mpOSData = 0;
    }
    return true;
}

// @ 0x0092ad50
extern "C" void* FUN_0092ad50(bool create) throw(...)
{
    char* g = (char*)g_ClipboardAutoPtr;
    if (*(void**)(g + 0x10) == 0 && create) {
        void* mem = operator new[](0x150, "Clipboard", 0, 0, 0, 0);
        return FUN_0092ac90(mem ? new (mem) EA::Clipboard::Clipboard() : 0);
    }
    return *((void**)((char*)g_ClipboardAutoPtr + 0x10));
}

// @ 0x0092adb0
bool Win32Clipboard_s0092_abb0::WindowProcedure(WString* text)
{
    bool got = false;
    if (text->mpBegin != text->mpEnd) {
        *text->mpBegin = 0;
        text->mpEnd = text->mpBegin;
    }
    if (mbEnabled && mnSettingText == 0) {
        ++mnGettingText;
        if (OpenClipboard_s0092_abb0(0)) {
            if (IsClipboardFormatAvailable(0xd)) {
                HANDLE h = GetClipboardData(0xd);
                if (h != 0) {
                    wchar_t* p = (wchar_t*)GlobalLock_s0092_abb0(h);
                    if (p != 0) {
                        size_t n = GlobalSize(h) >> 1;
                        ((WString_s0042_dee0*)text)->reserve((unsigned)n);
                        wchar_t* end = p + n;
                        while (p < end && *p != 0) {
                            ((wstring*)text)->push_back(*p);
                            ++p;
                        }
                        GlobalUnlock_s0092_abb0(h);
                        got = true;
                    }
                }
            }
            CloseClipboard_s0092_abb0();
        }
        --mnGettingText;
    }
    return got;
}

namespace mig_0092abb0 {

typedef void* HWND_s0092abb0;
typedef unsigned int UINT_s0092abb0;

extern "C" __declspec(dllimport) long __stdcall GetWindowLongA_s0092abb0(void*, int);
extern "C" __declspec(dllimport) long __stdcall SendMessageA_s0092abb0(void*, unsigned, unsigned, long);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA_s0092abb0(void*, unsigned, unsigned, long);
void operator_delete___s0092abb0(void*);
extern wchar_t g_empty1600_s0092abb0[];

struct WString_s0092abb0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAlloc;
    WString_s0092abb0() : mpBegin(g_empty1600_s0092abb0), mpEnd(g_empty1600_s0092abb0),
                          mpCapacity(g_empty1600_s0092abb0 + 1) {}
    void assign(const wchar_t*, const wchar_t*);
    unsigned find(const wchar_t*, unsigned);
};
struct Win32Clipboard_s0092abb0 {
    bool mbEnabled;
    char pad01[3];
    int  mnGettingText;
    int  mnSettingText;
    void* mpPrimary;
    void* mHWND;
    void* mNextHWND;
    unsigned mnLocale;
    bool WindowProcedure(WString_s0092abb0*);
};
extern bool SetClipboardText_s0092abb0(void*, const wchar_t*, int);
typedef bool (__cdecl* SetClipboardText4_s0092abb0)(void*, const wchar_t*, int, bool);

// @ 0x0092ae80
long __stdcall FUN_0092ae80_s0092abb0(HWND_s0092abb0 hwnd, UINT_s0092abb0 msg, unsigned wp, long lp)
{
    Win32Clipboard_s0092abb0* w = (Win32Clipboard_s0092abb0*)GetWindowLongA_s0092abb0(hwnd, -0x15);
    if (w != 0 && w->mbEnabled) {
        if (msg == 0x30d) {
            void* next = w->mNextHWND;
            if ((void*)wp == next) {
                w->mNextHWND = (void*)lp;
                return 0;
            }
            if (next != 0)
                SendMessageA_s0092abb0(next, 0x30d, wp, lp);
            return 0;
        }
        if (msg == 0x308) {
            WString_s0092abb0 local;
            if (w->mpPrimary != 0) {
                if (w->WindowProcedure(&local)) {
                    ++w->mnGettingText;
                    int len = (int)(local.mpEnd - local.mpBegin);
                    ((SetClipboardText4_s0092abb0)SetClipboardText_s0092abb0)(w->mpPrimary, local.mpBegin, len, true);
                    --w->mnGettingText;
                }
            }
            if (w->mNextHWND != 0)
                SendMessageA_s0092abb0(w->mNextHWND, 0x308, wp, lp);
            if (((int)((char*)local.mpCapacity - (char*)local.mpBegin) & -2) > 2 && local.mpBegin)
                operator_delete___s0092abb0(local.mpBegin);
            return 0;
        }
    }
    return DefWindowProcA_s0092abb0(hwnd, msg, wp, lp);
}

} // namespace mig_0092abb0

extern "C" void __stdcall FUN_0092ae80();   // 0x0092ae80 window procedure

// @ 0x0092afb0
Win32Clipboard_s0092_abb0::Win32Clipboard_s0092_abb0(Clipboard_s0092_abb0* owner)
{
    mbEnabled = true;
    mnGettingText = 0;
    mnSettingText = 0;
    mpPrimary = owner;
    mHWND = 0;
    mNextHWND = 0;
    mnLocale = 0x409;
    GetVersion();
    if (mbEnabled != false) {
        struct WndClassA {
            unsigned int style;
            void* lpfnWndProc;
            int cbClsExtra;
            int cbWndExtra;
            HMODULE hInstance;
            void* hIcon;
            void* hCursor;
            void* hbrBackground;
            const char* lpszMenuName;
            const char* lpszClassName;
        } wc;
        memset(&wc, 0, sizeof(wc));
        wc.style = 0;
        wc.lpfnWndProc = (void*)FUN_0092ae80;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 4;
        wc.hInstance = GetModuleHandleA(0);
        wc.hIcon = 0;
        wc.hCursor = 0;
        wc.hbrBackground = 0;
        wc.lpszMenuName = 0;
        wc.lpszClassName = "EAClipboardClass";
        RegisterClassA(&wc);
        mHWND = CreateWindowExA(0, "EAClipboardClass", "EAClipboard", 0,
                                (int)0x80000000, (int)0x80000000, (int)0x80000000, (int)0x80000000,
                                0, 0, GetModuleHandleA(0), 0);
        if (mHWND != 0) {
            SetWindowLongA(mHWND, -0x15, (LONG)this);
            mNextHWND = SetClipboardViewer(mHWND);
        }
    }
}

// @ 0x0092b0b0
bool Clipboard_s0092_abb0::Clipboard_EnablePlatform()
{
    if (mbFlag && mpOSData == 0 && mnId == 1) {
        void* mem = FUN_006abeb0(sizeof(Win32Clipboard_s0092_abb0));
        mpOSData = mem ? new (mem) Win32Clipboard_s0092_abb0(this) : 0;
    }
    return true;
}

// @ 0x0092b0f0
void Clipboard_s0092_abb0::FUN_0092b0f0(int v)
{
    mMutex.Lock(*(unsigned int const*)g_143e3a0);
    mnId = v;
    if (mbInitialized) {
        if (v == 1)
            Clipboard_EnablePlatform();
        else
            DestroyPlatform();
    }
    mMutex.Unlock();
}

// @ 0x0092b140
bool Clipboard_s0092_abb0::FUN_0092b140()
{
    mMutex.Lock(*(unsigned int const*)g_143e3a0);
    if (!mbInitialized) {
        mbInitialized = true;
        if (mbFlag && mpOSData == 0 && mnId == 1) {
            void* mem = FUN_006abeb0(sizeof(Win32Clipboard_s0092_abb0));
            mpOSData = mem ? new (mem) Win32Clipboard_s0092_abb0(this) : 0;
        }
    }
    mMutex.Unlock();
    return true;
}
extern "C" unsigned g_timeClip = 0xffffffffu;  // 0x0143e3a0
