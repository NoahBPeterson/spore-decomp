// Slice s0092abb0: EA::Clipboard (SetClipboardData, Win32 clipboard window) and
// EA::CommandLine (argument/switch lookup, insert, current app path).

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_143e3a0[];

#include "types.h"
#include <intrin.h>

typedef unsigned int size_t;

typedef void* HWND;
typedef void* HANDLE;
typedef void* HMODULE;
typedef void* HLOCAL;
typedef void* FARPROC;
typedef const void* LPCVOID;
typedef void* LPVOID;
typedef int BOOL;
typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef long LONG;
typedef const wchar_t* LPCWSTR;
typedef wchar_t* LPWSTR;
typedef const char* LPCSTR;

extern "C" __declspec(dllimport) BOOL __stdcall ChangeClipboardChain(HWND, HWND);
extern "C" __declspec(dllimport) BOOL __stdcall DestroyWindow(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall OpenClipboard(HWND);
extern "C" __declspec(dllimport) BOOL __stdcall CloseClipboard();
extern "C" __declspec(dllimport) BOOL __stdcall IsClipboardFormatAvailable(UINT);
extern "C" __declspec(dllimport) HANDLE __stdcall GetClipboardData(UINT);
extern "C" __declspec(dllimport) LPVOID __stdcall GlobalLock(HANDLE);
extern "C" __declspec(dllimport) BOOL __stdcall GlobalUnlock(HANDLE);
extern "C" __declspec(dllimport) size_t __stdcall GlobalSize(HANDLE);
extern "C" __declspec(dllimport) HWND __stdcall SetClipboardViewer(HWND);
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongA(HWND, int, LONG);
extern "C" __declspec(dllimport) LONG __stdcall GetWindowLongA(HWND, int);
extern "C" __declspec(dllimport) HWND __stdcall CreateWindowExA(DWORD, LPCSTR, LPCSTR, DWORD, int, int, int, int, HWND, void*, HMODULE, LPVOID);
extern "C" __declspec(dllimport) unsigned short __stdcall RegisterClassA(const void*);
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleA(LPCSTR);
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleW(LPCWSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);
extern "C" __declspec(dllimport) DWORD __stdcall GetVersion();
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(HWND, UINT, unsigned, long);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(HWND, UINT, unsigned, long);
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsstr(const wchar_t*, const wchar_t*);

void* operator_new(uint32_t n, const char* name, int a, int b, int c, int d); // 0x00f473a0
void  operator_delete__(void* p);            // 0x00f47380
inline void* operator new(unsigned int, void* p) { return p; }
void* EASTL_allocator_allocate(uint32_t n, const char* name, int flags, unsigned dbg,
                               const char* file, int line);   // 0x00f473a0
void  DoInsertValue(void* dst, const void* src, unsigned n);
void* CopyWStrings(const void* first, const void* last, void* dst);  // 0x84ab40
void* FUN_006abeb0(unsigned n);              // 0x6abeb0
bool  FUN_006ab760(void* p, const wchar_t* s); // 0x6ab760
int   Stristr16_real(const wchar_t* s, const wchar_t* sub); // 0x92cc90

void  Clipboard_Clear(void* c, unsigned type); // 0x92a940
void  Win32Clipboard_WriteText(void* w, const wchar_t* t, int n); // 0x92aa20  (unused free form)
// SP::cSPMemPool::LockedAlloc(this = *g_SPMemPool) and the Clipboard::DataText16 ctor (this = raw
// storage): member stubs so cl emits a __thiscall call, bound to their address by the annotation
struct PoolStub {
    void* LockedAlloc(int size, int a, int b, int c, int d, int e);   // 0x9289f0
};
struct DataTextStub {
    void* ctor(const wchar_t* text, int n);                           // 0x92aae0
};
void* FUN_0092aa20;                          // unused

typedef long LRESULT_DEF;

extern wchar_t g_empty1600[1]; // 0x01667bac
// ---------------------------------------------------------------- strings
// EA::eastl::basic_string<wchar_t> - 0x10 bytes.  All its methods are __thiscall
// members, so they are declared (not defined) here and resolved by address.
struct WString {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void* mAlloc;        // +0xc
    WString() : mpBegin(g_empty1600), mpEnd(g_empty1600), mpCapacity(g_empty1600 + 1) {}
    void assign(const wchar_t* first, const wchar_t* last);   // 0x423650
    void append(const wchar_t* first, const wchar_t* last);   // 0x429580
    void push_back(wchar_t c);                                // 0x4f6510
    unsigned find(const wchar_t* s, unsigned start);          // 0x608340
    void reserve(unsigned n);                                 // 0x42e610
    void erase(unsigned start, unsigned end);                 // 0x4228e0
};

// Same layout as WString but with no constructor, for locals the original
// zero-initialises by hand.
struct WStringRaw {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void* mAlloc;        // +0xc
    void RangeInitialize(const wchar_t* p);  // 0x579a90
};

struct WStringVector {
    WString* mpBegin;    // +0
    WString* mpEnd;      // +4
    WString* mpCapacity; // +8
    unsigned mAllocator[2]; // +0xc, sp_vector_allocator storage
    WStringVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    WString* Erase(WString* pos);                     // 0x92b700
    WString* insert(WString* pos, const WString& v);  // 0x92b750
};

// ---------------------------------------------------------------- Clipboard
// EA::Thread::Mutex: members declared (this in ecx) and bound to their addresses by the annotations
struct MutexStub {
    void Lock(void* name);       // 0x9221b0
    void Unlock();               // 0x922270
};
struct Mutex : MutexStub { char pad[0x14]; };
struct DataInfo { unsigned mnType; void* mpData; };
struct IData {
    virtual void i0();
    virtual void i1();                 // +0x04
    virtual void i2();
    virtual unsigned i3();             // +0x0c
    virtual const wchar_t* i4();       // +0x10
    virtual unsigned i5();             // +0x14
};

struct Win32Clipboard;

struct Clipboard {
    bool mbInitialized;             // +0
    char pad01[3];
    int mnId;                       // +4
    Win32Clipboard* mpOSData;       // +8
    DataInfo mDataInfoArray[0x20];  // +0xc
    char pad10c[0xc];               // +0x10c .. 0x117
    Mutex mMutex;                   // +0x118
    char pad12c[0x20];              // +0x12c .. 0x14b
    bool mbFlag;                    // +0x14c
    char pad14d[3];
    void Clear(unsigned type);                    // 0x92a940 (other slice)
    bool SetClipboardData(IData* pData, bool b);  // @ 0092abb0
    bool DestroyPlatform();                       // @ 0092ad10
    bool Clipboard_EnablePlatform();              // @ 0092b0b0
    void FUN_0092b0f0(int v);                     // @ 0092b0f0
    bool FUN_0092b140();                          // @ 0092b140
};

struct Win32Clipboard {
    bool mbEnabled;      // +0
    char pad01[3];
    int mnGettingText;   // +4
    int mnSettingText;   // +8
    Clipboard* mpPrimary; // +0xc
    HWND mHWND;          // +0x10
    HWND mNextHWND;      // +0x14
    DWORD mnLocale;      // +0x18
    Win32Clipboard(Clipboard* owner);   // @ 0092afb0
    bool WindowProcedure(WString* text); // @ 0092adb0
    bool WriteText(const wchar_t* t, int n);   // 0x92aa20
};

// global AutoOSGlobalPtr-like object with the Clipboard at +0x10
extern void* g_ClipboardAutoPtr;   // 0x1668f00
extern void* g_SPMemPool;          // 0x16c8b44  process mem-pool object (this of LockedAlloc)

// ---------------------------------------------------------------- CommandLine
struct CommandLine {
    virtual ~CommandLine(); // slot 0; destructor body at 0x005d7450
    WStringVector mStringArray; // +4, 0x14 bytes including allocator
    WString msCommandLine; // +0x18
    WString msOther;       // +0x28
    CommandLine();         // @ 0092b1d0
    WString* at(unsigned i);                 // @ 0092b1b0
    unsigned FindArgument(const wchar_t* arg, bool exact, bool sub, WString* out, int start); // @ 0092b200
    unsigned FindSwitch(const wchar_t* sw, bool exact, WString* out, unsigned start); // @ 0092b300
    void InsertArgument(const wchar_t* arg, unsigned index); // @ 0092b7b0
};

struct CommandLineB : CommandLine {
    CommandLineB();        // @ 0092b690
};

// ---------------------------------------------------------------- bodies
// @ 0x0092ac90  publish the process-global Clipboard pointer, returning the old one
void* FUN_0092ac90(void* v) {
    char* g = (char*)g_ClipboardAutoPtr;
    void* old = *(void**)(g + 0x10);
    *(void**)(g + 0x10) = v;
    return old;
}

// @ 0x0092ad10
bool Clipboard::DestroyPlatform() {
    Win32Clipboard* os = mpOSData;
    if (os != 0) {
        if (os->mHWND != 0) {
            ChangeClipboardChain(os->mHWND, os->mNextHWND);
            DestroyWindow(os->mHWND);
        }
        operator_delete__(os);
        mpOSData = 0;
    }
    return true;
}

// @ 0x0092ad50
void* FUN_0092ad50(bool create) {
    char* g = (char*)g_ClipboardAutoPtr;
    if (*(void**)(g + 0x10) == 0 && create) {
        void* mem = operator_new(0x150, "Clipboard", 0, 0, 0, 0);
        if (mem != 0) {
            void* obj = 0;
            (void)obj;
        }
    }
    return *(void**)(g + 0x10);
}

// @ 0x0092afb0
Win32Clipboard::Win32Clipboard(Clipboard* owner) {
    mbEnabled = true;
    mnGettingText = 0;
    mnSettingText = 0;
    mpPrimary = owner;
    mHWND = 0;
    mNextHWND = 0;
    mnLocale = 0x409;
    GetVersion();
    if (mbEnabled != false) {
        char wc[0x28];
        *(void**)(wc + 0x0) = 0;
        *(void**)(wc + 0x4) = 0;
        *(void**)(wc + 0x8) = 0;
        *(void**)(wc + 0xc) = 0;
        *(void**)(wc + 0x10) = (void*)0x92ae80;
        *(void**)(wc + 0x14) = 0;
        *(void**)(wc + 0x18) = 0;
        *(void**)(wc + 0x1c) = (void*)4;
        *(void**)(wc + 0x20) = 0;
        *(void**)(wc + 0x24) = 0;
        RegisterClassA(wc);
        mHWND = CreateWindowExA(0, "EAClipboardClass", "EAClipboard", 0,
                                (int)0x80000000, (int)0x80000000, (int)0x80000000, (int)0x80000000,
                                0, 0, GetModuleHandleA(0), 0);
        if (mHWND != 0) {
            SetWindowLongA(mHWND, -0x15, (LONG)this);
            mNextHWND = SetClipboardViewer(mHWND);
        }
    }
}

// @ 0x0092adb0
bool Win32Clipboard::WindowProcedure(WString* text) {
    bool got = false;
    if (text->mpBegin != text->mpEnd) {
        *text->mpBegin = 0;
        text->mpEnd = text->mpBegin;
    }
    if (mbEnabled && mnSettingText == 0) {
        ++mnGettingText;
        if (OpenClipboard(0)) {
            if (IsClipboardFormatAvailable(0xd)) {
                HANDLE h = GetClipboardData(0xd);
                if (h != 0) {
                    wchar_t* p = (wchar_t*)GlobalLock(h);
                    if (p != 0) {
                        size_t n = GlobalSize(h) >> 1;
                        text->reserve((unsigned)n);
                        wchar_t* end = p + n;
                        while (p < end && *p != 0) {
                            text->push_back(*p);
                            ++p;
                        }
                        GlobalUnlock(h);
                        got = true;
                    }
                }
            }
            CloseClipboard();
        }
        --mnGettingText;
    }
    return got;
}

// @ 0x0092ae80  Win32 clipboard window procedure (local helper inside the 0x92adb0 chunk)
bool SetClipboardText(Clipboard* clipboard, const wchar_t* s, int len);

long __stdcall FUN_0092ae80(HWND hwnd, UINT msg, unsigned wp, long lp) {
    Win32Clipboard* w = (Win32Clipboard*)GetWindowLongA(hwnd, -0x15);
    if (w != 0 && w->mbEnabled) {
        if (msg == 0x30d) {  // WM_CHANGECBCHAIN
            HWND next = w->mNextHWND;
            if ((HWND)(size_t)wp == next) {
                w->mNextHWND = (HWND)(size_t)lp;
                return 0;
            }
            if (next != 0)
                SendMessageA(next, 0x30d, wp, lp);
            return 0;
        }
        if (msg == 0x308) {  // WM_DRAWCLIPBOARD
            WString local;
            if (w->mpPrimary != 0) {
                if (w->WindowProcedure(&local)) {
                    ++w->mnGettingText;
                    int len = (int)(local.mpEnd - local.mpBegin);
                    typedef bool (__cdecl *SetClipboardText4)(Clipboard*, const wchar_t*, int, bool);
                    ((SetClipboardText4)SetClipboardText)(w->mpPrimary, local.mpBegin, len, true);
                    --w->mnGettingText;
                }
            }
            if (w->mNextHWND != 0)
                SendMessageA(w->mNextHWND, 0x308, wp, lp);
            if (((int)((char*)local.mpCapacity - (char*)local.mpBegin) & -2) > 2 && local.mpBegin)
                operator_delete__(local.mpBegin);
            return 0;
        }
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

// @ 0x0092abb0
bool Clipboard::SetClipboardData(IData* pData, bool b) {
    mMutex.Lock((void*)g_143e3a0);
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
            Win32Clipboard* os = mpOSData;
            int len = (int)(pData->i5() >> 1) - 1;
            os->WriteText(pData->i4(), len);
            mMutex.Lock((void*)g_143e3a0);
        }
    }
    mMutex.Unlock();
    return true;
}

// @ 0x0092acb0
bool SetClipboardText(Clipboard* clipboard, const wchar_t* s, int len) {
    bool result = false;
    void* mem = ((PoolStub*)g_SPMemPool)->LockedAlloc(len * 2 + 0x1a, 0, 0, 0, 0, 0);
    if (mem != 0) {
        IData* obj = (IData*)((DataTextStub*)mem)->ctor(s, len);
        if (obj != 0) {
            obj->i1();
            result = clipboard->SetClipboardData(obj, true);
            obj->i2();
        }
    }
    return result;
}

// @ 0x0092b0b0
bool Clipboard::Clipboard_EnablePlatform() {
    if (mbFlag && mpOSData == 0 && mnId == 1) {
        void* mem = FUN_006abeb0(sizeof(Win32Clipboard));
        mpOSData = mem ? new (mem) Win32Clipboard(this) : 0;
    }
    return true;
}

// @ 0x0092b0f0
void Clipboard::FUN_0092b0f0(int v) {
    mMutex.Lock((void*)g_143e3a0);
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
bool Clipboard::FUN_0092b140() {
    mMutex.Lock((void*)g_143e3a0);
    if (!mbInitialized) {
        mbInitialized = true;
        if (mbFlag && mpOSData == 0 && mnId == 1) {
            void* mem = FUN_006abeb0(sizeof(Win32Clipboard));
            mpOSData = mem ? new (mem) Win32Clipboard(this) : 0;
        }
    }
    mMutex.Unlock();
    return true;
}

// @ 0x0092b1b0
WString* CommandLine::at(unsigned i) {
    // Retail folds the count into edx (`mov edx,[ecx+8]; sub edx,[ecx+4]; sar edx,4`) and takes
    // the size from a parameter, so the index's register can be reused for the base reload.
    // Retail fetches `end` first (`mov edx,[ecx+8]; sub edx,[ecx+4]; sar edx,4`) and reloads the
    // base for the element address: keep the array pointers plain member reads.
    int n = (int)(mStringArray.mpEnd - mStringArray.mpBegin);
    if (i < (unsigned)n)
        return (WString*)((char*)mStringArray.mpBegin + (i << 4));
    return (WString*)((char*)this + 0x28);
}

// @ 0x0092b1d0
CommandLine::CommandLine() : mStringArray() {}

// @ 0x0092b690
CommandLineB::CommandLineB() {
    mStringArray.mpBegin = 0;
    mStringArray.mpEnd = 0;
    mStringArray.mpCapacity = 0;
    msCommandLine.mpBegin = g_empty1600;
    msCommandLine.mpEnd = g_empty1600;
    msCommandLine.mpCapacity = g_empty1600 + 1;
    msOther.mpBegin = g_empty1600;
    msOther.mpEnd = g_empty1600;
    msOther.mpCapacity = g_empty1600 + 1;
}

// @ 0x0092b700
WString* WStringVector::Erase(WString* pos) {
    char* v = (char*)this;
    if ((char*)pos + 0x10 < *(char**)(v + 4))
        CopyWStrings((char*)pos + 0x10, *(void**)(v + 4), pos);
    *(int*)(v + 4) -= 0x10;
    WString* last = *(WString**)(v + 4);
    int spare = (int)((char*)last->mpCapacity - (char*)last->mpBegin) & 0xfffffffe;   // signed, as the original's jle
    if (spare > 2 && last->mpBegin)
        operator_delete__(last->mpBegin);
    return pos;
}

// @ 0x0092b5f0
int GetCurrentAppPath(WString* out) {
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

wchar_t* __cdecl StrIStrW(const wchar_t* s, const wchar_t* sub);   // 0x0092CC90
typedef wchar_t* (__cdecl *StrSearchFn)(const wchar_t*, const wchar_t*);

// @ 0x0092b200
unsigned CommandLine::FindArgument(const wchar_t* arg, bool exact, bool sub, WString* out, int start) {
    unsigned result = 0xffffffff;
    if (start < 0)
        start = 0;
    unsigned count = (unsigned)((char*)mStringArray.mpEnd - (char*)mStringArray.mpBegin) >> 4;
    if ((unsigned)start < count) {
        for (; (unsigned)start < count; ++start) {
            WString* cur = (WString*)((char*)mStringArray.mpBegin + (start << 4));
            if (sub) {
                if (exact) {
                    if (FUN_006ab760(cur, arg)) {
                        result = (unsigned)start;
                        break;
                    }
                } else if (cur->find(arg, 0) != (unsigned)-1) {
                    result = (unsigned)start;
                    break;
                }
            } else {
                if (exact) {
                    if (_wcsicmp(cur->mpBegin, arg) == 0) {
                        result = (unsigned)start;
                        break;
                    }
                } else if (StrIStrW(cur->mpBegin, arg) != 0) {
                    result = (unsigned)start;
                    break;
                }
            }
        }
    }
    if (out != 0) {
        if (result == 0xffffffff) {
            if (out->mpBegin != out->mpEnd) {
                *out->mpBegin = 0;
                out->mpEnd = out->mpBegin;
            }
        } else {
            WString* src = (WString*)((char*)mStringArray.mpBegin + (result << 4));
            out->assign(src->mpBegin, src->mpEnd);
        }
    }
    return result;
}

// @ 0x0092b300  find a switch (starting with '-' or '/') in the argument vector
unsigned CommandLine::FindSwitch(const wchar_t* sw, bool exact, WString* out, unsigned start) {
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
    unsigned count = (unsigned)(mStringArray.mpEnd - mStringArray.mpBegin);
    if (len != 0 && start < (unsigned)(mStringArray.mpEnd - mStringArray.mpBegin)) {
        StrSearchFn search;
        if (exact)
            search = (StrSearchFn)wcsstr;
        else
            search = StrIStrW;
        if (start < count) {
            unsigned i = start;
            int off = start << 4;
            do {
                WString* cur = (WString*)((char*)mStringArray.mpBegin + off);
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

// ---------------------------------------------------------------------------
// 0x0092b7b0: the same code as 0x0092b7b0, for the type used here.
// ---------------------------------------------------------------------------
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
namespace port_0092b7b0 {
// eastl::basic_string<wchar_t>
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    WString(const wchar_t* pText) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(pText); }
    ~WString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    void RangeInitialize(const wchar_t* pText);                     // 0x00579a90
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
// eastl::vector<wstring>
struct WStringVector {
    WString* mpBegin;
    WString* mpEnd;
    WString* mpCapacity;
    int      mnData0c[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    WString* begin() { return mpBegin; }
    WString* insert(WString* position, const WString& value);       // 0x0092b750
};
template <class T> static inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
struct CommandLine {
    virtual void v00();
    WStringVector mArguments;       // +0x04
    WString       mCommandLine;     // +0x18
    void InsertArgument(const wchar_t* pText, unsigned nIndex);
};

// @ 0x0092b7b0
void CommandLine::InsertArgument(const wchar_t* pText, unsigned nIndex)
{
    const unsigned nCount = mArguments.size();
    if (nIndex > nCount)
        nIndex = nCount;
    const WString text(pText);
    mArguments.insert(mArguments.begin() + nIndex, text);
    mCommandLine.clear();
}
}  // namespace port_0092b7b0

// @ 0x0092b4d0  rebuild the command line, quoting arguments that contain whitespace
void FUN_0092b4d0(WString* args, WString* cmdline) {
    cmdline->erase(0, 0xffffffff);
    unsigned count = (unsigned)((char*)args->mpEnd - (char*)args->mpBegin) >> 4;
    if (count == 0)
        return;
    unsigned i = 0;
    unsigned off = 0;
    do {
        WString* cur = (WString*)((char*)args->mpBegin + off);
        unsigned len = (unsigned)((char*)cur->mpEnd - (char*)cur->mpBegin) >> 1;
        bool space = false;
        bool nonSpace = false;
        if (len != 0) {
            unsigned j = 0;
            for (;;) {
                if (space)
                    break;
                if (nonSpace)
                    goto doAppend;
                wchar_t ch = cur->mpBegin[j];
                for (int k = 0; k < 4; ++k) {
                    if (ch == L" \t\n\r"[k]) {
                        space = true;
                        goto nextChar;
                    }
                }
                nonSpace = true;
            nextChar:
                if (++j >= len)
                    break;
            }
            if (!nonSpace)
                goto nextArg;
            if (space)
                cmdline->push_back(L'"');
        doAppend:
            cmdline->append(cur->mpBegin, cur->mpEnd);
            if (space)
                cmdline->push_back(L'"');
            if (i + 1 < count)
                cmdline->push_back(L' ');
        }
    nextArg:
        ++i;
        off += 0x10;
    } while (i < count);
}
// --- equivalence checker address annotations
    void operator_new(...); // 0x00f473a0

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
