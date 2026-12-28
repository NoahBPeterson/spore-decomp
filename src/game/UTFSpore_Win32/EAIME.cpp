// src/game/UTFSpore_Win32/EAIME.cpp -- migrated from slice(s) s0084af40, s00849f70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAIME.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/string.h"
#include "SP/EastlStringStandIns.h"
#include <new>
#include "EA/Messaging/IHandler.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
struct V_00999fb0 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void FUN_00999fb0(unsigned int);  // 0x00999fb0
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
void operator delete[](void*);  // 0x00f47380
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
using EA::Messaging::IHandler;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00849f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HWND;
typedef void* HIMC;
typedef int BOOL;
typedef unsigned long DWORD;
typedef void* LPVOID;
typedef long LONG;
extern "C" HIMC __stdcall ImmGetContext(HWND);
extern "C" BOOL __stdcall ImmReleaseContext(HWND, HIMC);
extern "C" BOOL __stdcall ImmNotifyIME(HIMC, DWORD, DWORD, DWORD);
extern "C" LONG __stdcall ImmGetCompositionStringW(HIMC, DWORD, LPVOID, DWORD);
struct VecU8 {  // defined in SPEngine/_at_00680000.cpp
    void AssignFill(unsigned n, const void* value);            // 0x0068e8a0
};
extern wchar_t gEmptyString16[];   // 0x01667bac
// eastl::basic_string<wchar_t>: mpBegin/mpEnd/mpCapacity/mAllocator at +0/+4/+8/+c come from the header.
// resize(unsigned) (0x00429520) is the real class's method, so resize() calls resolve to
// eastl::basic_string<wchar_t>::resize instead of a stand-in declaration in this file.
struct WString_s00849f70 : public eastl::basic_string<wchar_t> {
    WString_s00849f70() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    WString_s00849f70(unsigned n, wchar_t c, const void* alloc = 0);  // @ 0084a780
    WString_s00849f70(const WString_s00849f70& o);        // @ 0084a7e0
    WString_s00849f70(wchar_t c);               // @ 0084aa60
    void AllocateSelf(unsigned n);    // 0x00429760, forwards to the string stand-in below
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd);
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t* data() const { return mpBegin; }
    wchar_t& operator[](unsigned i) { return *(mpBegin + i); }
};
inline void FreeWString(WString_s00849f70& s) {
    int n = (int)((char*)s.mpCapacity - (char*)s.mpBegin);
    if ((n & ~1) > 2) {
        if (s.mpBegin)
            operator delete[](s.mpBegin);
    }
}
struct ByteVector {      // eastl::vector<unsigned char>
    uint8_t* mpBegin; uint8_t* mpEnd; uint8_t* mpCapacity;
    ByteVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    void clear();
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    uint8_t* data() { return mpBegin; }
    uint8_t& operator[](unsigned i) { return *(mpBegin + i); }
    void resize(unsigned n) { ((D_004c0410*)this)->FUN_004c0410(n); }
    void resize(unsigned n, const uint8_t& value) { ((VecU8*)this)->AssignFill(n, &value); }
};
static __forceinline uint8_t* ByteVector_erase(ByteVector* v, uint8_t* first, uint8_t* last) {
    memcpy(first, last, (size_t)((unsigned)(v->mpEnd - last)));
    v->mpEnd -= (last - first);
    return first;
}
#define erase_(a, b) ByteVector_erase(this, a, b)
inline void ByteVector::clear() {
    erase_(mpBegin, mpEnd);
}
struct WStringVector {   // eastl::vector<WString_s00849f70>
    WString_s00849f70* mpBegin; WString_s00849f70* mpEnd; WString_s00849f70* mpCapacity;
    ~WStringVector() {
        DestroyValues(mpBegin, mpEnd);
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            operator delete[](mpBegin);
    }
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);   // @ 0084aad0
};
struct PtrVector {       // eastl::vector<wchar_t*>
    void* mpBegin; void* mpEnd; void* mpCapacity;
    ~PtrVector() {
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            operator delete[](mpBegin);
    }
};
struct IMECompositionStringDataEx {
    wchar_t* mpStringData;          // +0x00
    uint8_t* mpTextAttributeData;   // +0x04
    uint32_t mnDataLength;          // +0x08
    uint32_t mnCaretPosition;       // +0x0c
    wchar_t  mLocale[12];           // +0x10
    WString_s00849f70  mStringData;           // +0x28
    WString_s00849f70  mResultStringData;     // +0x38
    ByteVector mTextAttributeData;  // +0x48
    uint32_t mPad54;                // +0x54
    uint32_t mPad58;                // +0x58
    bool mbCompositionStarted;      // +0x5c
    bool mbResultSuccess;           // +0x5d
    char  mPad5e[2];
    __declspec(noinline) IMECompositionStringDataEx();   // @ 0084a700
    ~IMECompositionStringDataEx();  // @ 0084a6a0
    void Reset();                   // @ 0084ac50
};
struct IMEWindow {
virtual void w00();
virtual void w01();
virtual void w02();
virtual void w03();
virtual void w04();
virtual void w05();
virtual void w06();
virtual void w07();
virtual void w08();
virtual void w09();
virtual void w10();
virtual void w11();
    virtual void w12(void* form);
};
struct CanvasStub {
virtual void c00();
virtual void c01();
virtual void c02();
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
virtual void c08();
virtual void c09();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
virtual void c19();
virtual void c20();
virtual void c21();
virtual void c22();
virtual void c23();
virtual void c24();
    virtual void* c25();
virtual void c26();
virtual void c27();
virtual void c28();
virtual void c29();
virtual void c30();
virtual void c31();
virtual void c32();
virtual void c33();
virtual void c34();
virtual void c35();
    virtual void c36();
    virtual void* c37();
};
inline IHandler::~IHandler() {}
class IMEServer {
public:
virtual void v00() = 0;
virtual void v01() = 0;
virtual void v02() = 0;
virtual void v03() = 0;
virtual void v04() = 0;
    virtual void v05(int) = 0;              // +0x14
virtual void v06() = 0;
virtual void v07() = 0;
virtual void v08() = 0;
    virtual bool v09() = 0;                 // +0x24
virtual void v10() = 0;
virtual void v11() = 0;
virtual void v12() = 0;
    virtual bool v13() = 0;                 // +0x34
    virtual ~IMEServer();               // declared last so the slots above keep their offsets

    bool mbInitialized;        // +0x04
    bool mbEnabled;            // +0x05
    char mPad06[2];
    void* mpMessageServer;     // +0x08
    IMECompositionStringDataEx mCompData;  // +0x0c (0x60 bytes)
    char mPad6c[0x24];                     // +0x6c .. +0x8f
    WStringVector mStringArray;            // +0x90
    char mPad9c[8];                        // +0x9c .. +0xa3
    PtrVector mDataPointers;               // +0xa4
    char mPadB0[0x0c];                     // +0xb0 .. +0xbb (0xbc = derived IHandler)

    bool EnsureInitialized();                      // @ 0084a590
    bool Shutdown();                               // @ 0084a5d0
    void WriteCompositionString(HWND hwnd, int uMsg, int wParam, unsigned lParam); // @ 0084ad40
};
class IMEServerWin32 : public IMEServer, public IHandler {
public:
    IMEServerWin32();          // image ctor 0x0084b2e0 (only defined to emit the class vtable)
    HWND  mhWnd;               // +0xc0
    unsigned mC4;              // +0xc4
    unsigned mC8;              // +0xc8
    CanvasStub* mpCanvas;      // +0xcc
    void* mD0;                 // +0xd0

    void SetEnabled(bool b);                       // @ 0084a230
    bool IsOpen();                                 // @ 0084a360
    bool SetOpenEnabled(bool b);                   // @ 0084a3a0
    bool NotifyClosed(bool b);                     // @ 0084a470
    bool SetConversion(bool b);                    // @ 0084a4d0
    void SetCompositionWindow(unsigned short a, unsigned short b, int c); // @ 0084a540
    void SetFlag(bool b);                          // @ 0084a600
    bool SetCandidateSelection(unsigned idx);      // @ 0084a640
    // Scalar deleting dtor (??_G, image 0x0084acf0). The image ctor emits the vtable, so the
    // inline body lands in ??_G together with the IMEServer base-dtor call and the delete.
    virtual ~IMEServerWin32() {
        if (mbInitialized) {
            mbInitialized = false;
            mpMessageServer = 0;
            SetEnabled(false);                     // derived slot-5 target (0x0084a230)
        }
    }
    bool AssignComposition(const wchar_t* s, int len);   // @ 0084aab0
    bool SetCompositionData(const wchar_t* s, int len);  // @ 0084ab80
    void* Destroy(unsigned flags);                       // @ 0084acf0
};
inline IMEServerWin32::IMEServerWin32() {
}
// ---- items of slice s00849f70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" HIMC __stdcall ImmGetContext(HWND);
extern "C" BOOL __stdcall ImmReleaseContext(HWND, HIMC);
extern "C" BOOL __stdcall ImmNotifyIME(HIMC, DWORD, DWORD, DWORD);
extern "C" LONG __stdcall ImmGetCompositionStringW(HIMC, DWORD, LPVOID, DWORD);

// ---- items of slice s0084af40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);   // 0x011e0744
extern "C" void* __cdecl memset(void*, int, unsigned int);           // 0x011e073e
extern "C" unsigned __stdcall ImmGetCandidateListW(void* hIMC, unsigned nIndex, void* pBuf, unsigned nBufLen); // 0x01209528
extern "C" int __stdcall ImmSetOpenStatus(void* hIMC, int bOpen);                // 0x0120950a
extern "C" int __stdcall ImmGetConversionStatus(void* hIMC, unsigned long* pConversion, unsigned long* pSentence);  // 0x012094ec
extern "C" int __stdcall ImmDisableTextFrameService(unsigned dwThreadId);        // 0x01209522
extern "C" char g_141cb28[];   // IMEServer vtable
extern "C" char g_141cb78[];   // IMEServerWin32 vtable
extern "C" char g_141cb6c[];   // IMEServerWin32 IHandler vtable
extern "C" void* g_13eb394[];
extern "C" __declspec(dllimport) long  __stdcall DefWindowProcA(void* hWnd, unsigned uMsg, unsigned wParam, long lParam);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, unsigned);
typedef unsigned int   uint32;
struct WStr_s0042_92a0 {
    wchar_t* mpBegin;    // +0x00
    wchar_t* mpEnd;      // +0x04
    wchar_t* mpCapacity; // +0x08
    unsigned mAllocator; // +0x0c (empty eastl::allocator padding; element stride 0x10)

    WStr_s0042_92a0() {}                                                 // trivial
    __forceinline WStr_s0042_92a0(const wchar_t* p, const wchar_t* pLast)
    {
        unsigned nAlloc = (pLast - p) + 1;
        unsigned n = pLast - p;
        if (nAlloc > 1) {
            mpBegin = (wchar_t*)operator new[](nAlloc * 2, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
            mpCapacity = mpBegin + nAlloc;
        } else {
            mpBegin = gEmptyString16;
            mpCapacity = gEmptyString16 + 1;
        }
        memcpy(mpBegin, p, n * 2);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    void assign(const wchar_t* first, const wchar_t* last)               // 0x00423650
    {
        ((eastl::basic_string<wchar_t>*)this)->assign(first, last);
    }
    void AllocateSelf(unsigned n);                                       // 0x00429760
    WStr_s0042_92a0& operator=(const WStr_s0042_92a0& o)
    {
        if (this != &o)
            assign(o.mpBegin, o.mpEnd);
        return *this;
    }
};
__forceinline void WString_s00849f70::AllocateSelf(unsigned n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }
struct WString {   // defined in _at_00840000.cpp
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocPad;
    WString(wchar_t c);                                                  // 0x0084aa60
};
struct WStringVec {
    WStr_s0042_92a0* mpBegin;    // +0x00
    WStr_s0042_92a0* mpEnd;      // +0x04
    WStr_s0042_92a0* mpCapacity; // +0x08
};
struct CharPtrVec {
    wchar_t** mpBegin;   // +0x00
    wchar_t** mpEnd;     // +0x04
    wchar_t** mpCapacity;// +0x08
};
struct IMECompositionStringDataEx_s0084_af40 {
    // The candidate vector lives at +0x90 absolute, i.e. at +0x24 of this object.  The two vector
    // helpers (ResizeCandidates / InsertCandidates) are given the vector itself as `this`, so this
    // alias names the vector's three pointers when the object is viewed from its start.
    union {
        struct {
            wchar_t**  mpStringDataArray;       // +0x00
            unsigned   mnStringDataArrayLength; // +0x04
            unsigned   mnSelectionPosition;     // +0x08
        };
        WStringVec mVectorAtZero;  // +0x00 (view used by ResizeCandidates/InsertCandidates)
    };
    wchar_t    mLocale[12];    // +0x0c
    WStringVec mCandidates;    // +0x24 (wstring vector that FUN_0084af40 rebuilds)
    int        mPad30;
    int        mPad34;
    CharPtrVec mPtrs;          // +0x38 (pointer vector the candidate list feeds)
    char       mPad44[0x08];
    char       mFlag4c;        // +0x4c

    void RebuildCandidates();                                       // 0x0084af40
    IMECompositionStringDataEx_s0084_af40* Reset();                 // 0x0084b1a0
    void Clear();                                                   // 0x0084b1f0
    void ResizeCandidates(unsigned nCount);                         // 0x0084b260
};
struct CANDIDATELIST {
    unsigned dwSize;       // +0x00
    unsigned dwStyle;      // +0x04
    unsigned dwCount;      // +0x08
    unsigned dwSelection;  // +0x0c
    unsigned dwPageStart;  // +0x10
    unsigned dwPageSize;   // +0x14
    unsigned dwOffset[1];  // +0x18
};
typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> IMEString;   // its copy constructor is 0x0056e2d0
extern "C" bool Locale_MakeLocaleAvailable(const void* a, const void* b) throw(...);          // 0x0087d9a0  are two strings equal?
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
// The message an IME event carries to its listeners.
struct IMEMessageData {
    void* mpData;             // +0x08
    int   mPad0c;
    int   mnValue;            // +0x10
    int   mPad14[3];
    unsigned mnID;            // +0x20
    int   mPad24;
    IMEMessageData(unsigned id) : mnID(id) {}
};
struct IMEMessageBase {                      // vtable 0x013eb90c
    virtual ~IMEMessageBase();
    virtual int AddRef();
    virtual int Release();
    long  mnRefCount;         // +0x04
    IMEMessageBase() { _InterlockedExchange(&mnRefCount, 0); }
};
struct IMEMessage : IMEMessageData, IMEMessageBase {   // vtable 0x01452a38
    virtual ~IMEMessage();
    IMEMessage(unsigned id) : IMEMessageData(id) {}
};
struct IMEMessageServer {                    // EA::Messaging::IServer
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void SendMessage(unsigned id, IMEMessage* message, int flags);                       // +0x14
    virtual void PostMessage(unsigned id, IMEMessage* message, int flags, void* handler);        // +0x18
};
struct IMEServerWin32_s0084_af40 {
    void*   mpVtbl0;          // +0x00
    char    mByte04;          // +0x04
    char    mByte05;          // +0x05
    short   mPad06;           // +0x06
    IMEMessageServer* mpMessageServer;   // +0x08
    IMECompositionStringDataEx mCompData;  // +0x0c .. +0x6b
    IMECompositionStringDataEx_s0084_af40 mCandidateData;  // +0x6c .. +0xbb
    void*   mpHandlerVtbl;    // +0xbc
    HWND    mhWnd;            // +0xc0
    unsigned long mConversion;   // +0xc4
    unsigned long mSentence;     // +0xc8
    int     mIntCc;           // +0xcc
    int     mIntD0;           // +0xd0
    bool    mbCancelPending;  // +0xd4  close the composition when it next changes

    void SetIMECandidateListData(void* hWnd, unsigned uMsg, unsigned nFlags, unsigned lParam); // 0x0084b390
    __forceinline void Post(IMEMessage* message) { mpMessageServer->PostMessage(message->mnID, message, 0, 0); }
    long WinProc(void* hWnd, unsigned uMsg, unsigned wParam, long lParam, bool* pbHandled);   // 0x0084b600
};
void  __cdecl eastl_VectorResize(void* pVec, unsigned nCount);            // 0x00999fb0
void  __cdecl WStringPushBack(WStr_s0042_92a0* pStr, wchar_t ch);                 // 0x004f6510
eastl::basic_string<wchar_t>* CopyWStrings(const eastl::basic_string<wchar_t>* first, const eastl::basic_string<wchar_t>* last,
                                           eastl::basic_string<wchar_t>* dst);  // 0x0084ab40
void  __cdecl IMECompositionStringDataExCtor(void* pThis);                // 0x0084a700
// ---- items of slice s0084af40 end

// @ 0x0084a540
void IMEServerWin32::SetCompositionWindow(unsigned short a, unsigned short b, int c)
{
    if (mD0 != 0) {
        struct Form {
            int f0; int f1; int f2; int f3;
            unsigned char f4; unsigned char pad11; unsigned short f5;
            uint32_t pad[3];
        };
        Form form;
        form.f1 = 0;
        form.f3 = a;
        form.f4 = 0;
        form.f5 = b;
        form.f0 = 4;
        form.f2 = 2;
        ((IMEWindow*)mD0)->w12(&form);
    }
}

// @ 0x0084a590
bool IMEServer::EnsureInitialized()
{
    if (!mbInitialized) {
        mbInitialized = true;
        if (mpMessageServer == 0)
            mpMessageServer = EA::Messaging::GetServer();
        if (mbEnabled) {
            mbEnabled = false;
            v05(1);
        }
    }
    return true;
}

// @ 0x0084a5d0
bool IMEServer::Shutdown()
{
    if (mbInitialized) {
        mbInitialized = false;
        mpMessageServer = 0;
        v05(0);
    }
    return true;
}

// @ 0x0084a600
void IMEServerWin32::SetFlag(bool b)
{
    if (mbEnabled != b)
        mbEnabled = b;
}

// @ 0x0084a640
bool IMEServerWin32::SetCandidateSelection(unsigned idx)
{
    if (idx < (unsigned)(mStringArray.mpEnd - mStringArray.mpBegin)) {
        HIMC h = ImmGetContext(mhWnd);
        if (h != 0) {
            BOOL r = ImmNotifyIME(h, 0x12, 0, idx);
            ImmReleaseContext(mhWnd, h);
            return r != 0;
        }
    }
    return false;
}

// @ 0x0084a6a0
IMECompositionStringDataEx::~IMECompositionStringDataEx()
{
    if (mTextAttributeData.mpBegin && *(int*)((char*)mTextAttributeData.mpBegin - 4))
        operator delete[](mTextAttributeData.mpBegin);
    FreeWString(mResultStringData);
    FreeWString(mStringData);
}

static wchar_t* WSData(WString_s00849f70& s) { return s.mpBegin; }
static bool WSEmpty(WString_s00849f70& s) { return s.mpBegin == s.mpEnd; }
static unsigned WSSize(WString_s00849f70& s) { return (unsigned)(s.mpEnd - s.mpBegin); }
// @ 0x0084a700
IMECompositionStringDataEx::IMECompositionStringDataEx()
{
    mbCompositionStarted = false;
    mbResultSuccess = false;
    const wchar_t* pSrc = L"en-us";
    wchar_t* pDst = mLocale;
    while ((*pDst++ = *pSrc++) != 0) {}
    mnCaretPosition = 0;
    if (WSEmpty(mStringData)) {
        mpStringData = 0; mpTextAttributeData = 0; mnDataLength = 0;
    } else {
        mpStringData = WSData(mStringData);
        mpTextAttributeData = mTextAttributeData.mpBegin;
        mnDataLength = WSSize(mStringData);
    }
}

inline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
    memcpy(pDestination, pSource, (size_t)((unsigned)(pSourceEnd - pSource) * 2));
    return pDestination + (pSourceEnd - pSource);
}

inline void WString_s00849f70::RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
    const unsigned n = (unsigned)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
}

// @ 0x0084a780
WString_s00849f70::WString_s00849f70(unsigned n, wchar_t c, const void*) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    AllocateSelf(n + 1);
    wchar_t* d = mpBegin;
    wchar_t* e = mpBegin + n;
    if (d < e) {
        for (; d < e; ++d)
            *d = c;
    }
    mpEnd = e;
    *e = 0;
}

// @ 0x0084a7e0
WString_s00849f70::WString_s00849f70(const WString_s00849f70& o) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    RangeInitialize(o.mpBegin, o.mpEnd);
}

// eastl::basic_string<wchar_t> as uninitialized_copy copy-constructs it
struct WStrAlloc_0084a830 { int a; WStrAlloc_0084a830(const WStrAlloc_0084a830&) {} };
struct WStrV_0084a830 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    WStrAlloc_0084a830 mAllocator;
    static wchar_t* DoAllocate(unsigned n)
    {
        return (wchar_t*)operator new[](n * sizeof(wchar_t), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        const unsigned n = (unsigned)(pSourceEnd - pSource);
        memcpy(pDestination, pSource, (size_t)(n * sizeof(wchar_t)));
        return pDestination + n;
    }
    void AllocateSelf()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else
            AllocateSelf();
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    WStrV_0084a830(const WStrV_0084a830& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
};

template <class T> struct WStrIter_0084a830 {
    T* mIterator;
    __forceinline WStrIter_0084a830(const WStrIter_0084a830& x) : mIterator(x.mIterator) {}
    __forceinline WStrIter_0084a830& operator++() { ++mIterator; return *this; }
    __forceinline bool operator!=(const WStrIter_0084a830& x) const { return mIterator != x.mIterator; }
    __forceinline T& operator*() const { return *mIterator; }
};

// @ 0x0084a830 ?UninitCopyStrings_0084a830@@YA?AU?$WStrIter_0084a830@UWStrV_0084a830@@@@U?$WStrIter_0084a830@$$CBUWStrV_0084a830@@@@0U1@@Z
WStrIter_0084a830<WStrV_0084a830> __cdecl UninitCopyStrings_0084a830(WStrIter_0084a830<const WStrV_0084a830> first, WStrIter_0084a830<const WStrV_0084a830> last, WStrIter_0084a830<WStrV_0084a830> dest)
{
    WStrIter_0084a830<WStrV_0084a830> current(dest);
    for (; first != last; ++first, ++current)
        ::new ((void*)&*current) WStrV_0084a830(*first);
    return current;
}

// @ 0x0084a8f0
void ConstructWStringsN(WString_s00849f70* dst, unsigned count, const WString_s00849f70* src)
{
    WStrV_0084a830* current = (WStrV_0084a830*)dst;
    for (; count > 0; --count, ++current)
        ::new ((void*)current) WStrV_0084a830(*(const WStrV_0084a830*)src);
}

// eastl::basic_string<wchar_t> as uninitialized_copy_ptr copy-constructs it.
struct WStrAlloc_84a9a0 { int a; WStrAlloc_84a9a0(const WStrAlloc_84a9a0&) {} };
struct WStrV_84a9a0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    WStrAlloc_84a9a0 mAllocator;
    static wchar_t* DoAllocate(unsigned n)
    {
        return (wchar_t*)operator new[](n * sizeof(wchar_t), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        const unsigned n = (unsigned)(pSourceEnd - pSource);
        memcpy(pDestination, pSource, (size_t)(n * sizeof(wchar_t)));
        return pDestination + n;
    }
    void AllocateSelf()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else
            AllocateSelf();
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    WStrV_84a9a0(const WStrV_84a9a0& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
};
inline void* operator new(unsigned int, WStrV_84a9a0* p) { return p; }

// @ 0x0084a9a0
WString_s00849f70* UninitializedCopyWStrings(const WString_s00849f70* first, const WString_s00849f70* last, WString_s00849f70* dst)
{
    for (; first != last; ++first, ++dst)
        ::new ((WStrV_84a9a0*)dst) WStrV_84a9a0(*(const WStrV_84a9a0*)first);
    return dst;
}

// @ 0x0084abd0
IMEServer::~IMEServer()
{
    // The retail dtor body is Shutdown() inlined (identical test/clear/v05(0) sequence): v05 is
    // resolved through the freshly stored IMEServer vtable slot 5 (0x141cb28+0x14), not devirtualized.
    Shutdown();
    // mDataPointers, mStringArray and mCompData are destroyed by the compiler
}

// @ 0x0084ac50
void IMECompositionStringDataEx::Reset()
{
    if (mStringData.mpBegin != mStringData.mpEnd) {
        *mStringData.mpBegin = 0;
        mStringData.mpEnd = mStringData.mpBegin;
    }
    mTextAttributeData.clear();
    mbCompositionStarted = false;
    if (WSEmpty(mStringData)) {
        mpStringData = 0; mpTextAttributeData = 0; mnDataLength = 0;
    } else {
        mpStringData = WSData(mStringData);
        mpTextAttributeData = mTextAttributeData.mpBegin;
        mnDataLength = WSSize(mStringData);
    }
}

// @ 0x0084acf0
void* IMEServerWin32::Destroy(unsigned flags)
{
    // Explicit vtable views: the scalar deleting dtor re-installs both interface
    // tables before running the derived teardown and the base destructor.
    struct IMEServerVTable_s0084acf0 {
        void* methods[5];
        void (__stdcall *SetEnabled)(bool);   // +0x14
    };
    struct IHandlerVTable_s0084acf0 { void* methods[2]; };
    *(void**)this = (void*)g_141cb78;
    *(void**)((char*)this + 0xbc) = (void*)g_141cb6c;
    if (mbInitialized) {
        mbInitialized = false;
        mpMessageServer = 0;
        ((IMEServerVTable_s0084acf0*)g_141cb78)->SetEnabled(false);
    }
    *(void**)((char*)this + 0xbc) = (void*)(char*)g_13eb394;
    IMEServer::~IMEServer();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0084ad40
void IMEServer::WriteCompositionString(HWND hwnd, int uMsg, int wParam, unsigned lParam)
{
    enum {   // imm.h
        GCS_COMPSTR = 0x0008, GCS_COMPATTR = 0x0010, GCS_CURSORPOS = 0x0080, GCS_RESULTSTR = 0x0800,
        ATTR_INPUT = 0, ATTR_TARGET_CONVERTED, ATTR_CONVERTED, ATTR_TARGET_NOTCONVERTED, ATTR_INPUT_ERROR,
        ATTR_FIXEDCONVERTED
    };
    HIMC hIMC = ImmGetContext(hwnd);
    if (hIMC) {
        if (lParam & GCS_COMPATTR) {
            const LONG nBytes = ImmGetCompositionStringW(hIMC, GCS_COMPATTR, 0, 0);
            mCompData.mTextAttributeData.resize((unsigned)nBytes);
            if (nBytes > 0)
                ImmGetCompositionStringW(hIMC, GCS_COMPATTR, &mCompData.mTextAttributeData[0], mCompData.mTextAttributeData.size());
            for (unsigned i = 0, count = mCompData.mTextAttributeData.size(); i < count; ++i) {
                switch (mCompData.mTextAttributeData[i]) {
                case ATTR_INPUT:               mCompData.mTextAttributeData[i] = 1; break;
                case ATTR_TARGET_CONVERTED:    mCompData.mTextAttributeData[i] = 2; break;
                case ATTR_INPUT_ERROR:         mCompData.mTextAttributeData[i] = 3; break;
                case ATTR_CONVERTED:           mCompData.mTextAttributeData[i] = 0; break;
                case ATTR_TARGET_NOTCONVERTED: mCompData.mTextAttributeData[i] = 0; break;
                case ATTR_FIXEDCONVERTED:      mCompData.mTextAttributeData[i] = 0; break;
                default:                       mCompData.mTextAttributeData[i] = 0; break;
                }
            }
        }
        if (lParam & GCS_COMPSTR) {
            const LONG nBytes = ImmGetCompositionStringW(hIMC, GCS_COMPSTR, 0, 0);
            mCompData.mStringData.resize((unsigned)nBytes / sizeof(wchar_t));
            if (nBytes > 0)
                ImmGetCompositionStringW(hIMC, GCS_COMPSTR, &mCompData.mStringData[0], mCompData.mStringData.size() * sizeof(wchar_t));
            if (mCompData.mTextAttributeData.size() < mCompData.mStringData.size())
                mCompData.mTextAttributeData.resize(mCompData.mStringData.size(), 0);
        }
        if (lParam & GCS_RESULTSTR) {
            const LONG nBytes = ImmGetCompositionStringW(hIMC, GCS_RESULTSTR, 0, 0);
            mCompData.mResultStringData.resize((unsigned)nBytes / sizeof(wchar_t));
            if (nBytes > 0)
                ImmGetCompositionStringW(hIMC, GCS_RESULTSTR, &mCompData.mResultStringData[0], mCompData.mResultStringData.size() * sizeof(wchar_t));
            if (mCompData.mTextAttributeData.size() < mCompData.mResultStringData.size())
                mCompData.mTextAttributeData.resize(mCompData.mResultStringData.size(), 0);
            mCompData.mbCompositionStarted = true;
        }
        if (lParam & GCS_CURSORPOS) {
            mCompData.mnCaretPosition = (unsigned)ImmGetCompositionStringW(hIMC, GCS_CURSORPOS, 0, 0);
            if (mCompData.mnCaretPosition > mCompData.mStringData.size())
                mCompData.mnCaretPosition = mCompData.mStringData.size();
        }
        if (mCompData.mStringData.empty()) {
            mCompData.mpStringData = 0;
            mCompData.mpTextAttributeData = 0;
            mCompData.mnDataLength = 0;
        } else {
            mCompData.mpStringData = (wchar_t*)mCompData.mStringData.data();
            mCompData.mpTextAttributeData = mCompData.mTextAttributeData.data();
            mCompData.mnDataLength = mCompData.mStringData.size();
        }
        ImmReleaseContext(hwnd, hIMC);
    }
}
eastl::basic_string<wchar_t, eastl::allocator> * CopyWStrings(eastl::basic_string<wchar_t, eastl::allocator> const *, eastl::basic_string<wchar_t, eastl::allocator> const *, eastl::basic_string<wchar_t, eastl::allocator> *);

struct C_00999fb0_s0084af40 { void FUN_00999fb0(unsigned int); };
// @ 0x0084af40
void IMECompositionStringDataEx_s0084_af40::RebuildCandidates()
{
    int t1009, t1021, t1022;
    int t1002 = (int)this;
    if (*(int*)((char*)t1002 + 36) == *(int*)((char*)t1002 + 40)) {
        *(int*)t1002 = 0;
        *(int*)((char*)t1002 + 4) = 0;
        return;
    }
    int t1008 = (((int)(*(volatile int*)((char*)t1002 + 40))) - *(int*)((char*)t1002 + 36)) >> 4;
    C_00999fb0_s0084af40* __restrict er1 = (C_00999fb0_s0084af40*)(t1002 + 56);
    *(int*)((char*)t1002 + 4) = t1008;
    er1->FUN_00999fb0(t1008);
    int t1013 = 0;
    if ((unsigned int)*(int*)((char*)t1002 + 4) > t1013) {
        int t1016 = 0;
        do {
            int t1020 = *(int*)((char*)t1002 + 36) + t1016;
            if (((int)(*(int*)t1020)) == ((int)(*(int*)((char*)t1020 + 4))) || (t1021 = (int)(((int)(*(int*)((char*)t1020 + 4))) - ((int)(*(int*)t1020))), t1022 = (int)(t1021 >> 1), *(unsigned short*)((char*)(((int)(*(int*)t1020))) + t1022*2) != 0)) {
                ((wstring*)t1020)->push_back((wchar_t)0);
            }
            *(int*)((char*)(((int)(*(int*)((char*)t1002 + 56)))) + t1013*4) = (int)(((int)(*(int*)t1020)));
            t1013 = t1013 + 1;
            t1016 = t1016 + 16;
        } while ((unsigned int)t1013 < (unsigned int)*(int*)((char*)t1002 + 4));
    }
    *(int*)t1002 = (int)(((int)(*(int*)((char*)t1002 + 56))));
}

// Declarations the functions below use (from s0084af40.cpp).
namespace port_0084afc0 {
__forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{
    return operator new[](size, name, flags, debugFlags, file, line);
}
}

namespace port_0084afc0 {
__forceinline void Deallocate(void* p) { operator delete[](p); }
}

namespace port_0084afc0 {
extern const char kAllocatorName[] = "EASTL";
}

namespace port_0084afc0 {
extern const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
}

namespace port_0084afc0 {
// eastl::string16
struct Element {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    Element(const Element& x);
    ~Element()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
};
}

namespace port_0084afc0 {
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
}

namespace port_0084afc0 {
struct NotTrivial {};
}

namespace port_0084afc0 {
__declspec(noinline) ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
}

namespace port_0084afc0 {
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
}

namespace port_0084afc0 {
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
}

namespace port_0084afc0 {
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
}

namespace port_0084afc0 {
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
}

namespace port_0084afc0 {
void Fill(Element* first, Element* last, const Element* value);
}

namespace port_0084afc0 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

namespace port_0084afc0 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
}

namespace port_0084afc0 {
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
}

namespace port_0084afc0 {
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    __declspec(noinline) void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_0084afc0 {
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_0084afc0 {
// @ 0x0084afc0
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// @ 0x0084b1a0 ?Reset@IMECompositionStringDataEx_s0084_af40@@QAEPAU1@XZ
IMECompositionStringDataEx_s0084_af40* IMECompositionStringDataEx_s0084_af40::Reset()
{
    mCandidates.mpBegin = 0;
    mCandidates.mpEnd = 0;
    mCandidates.mpCapacity = 0;
    _ReadWriteBarrier();

    const wchar_t* pSrc = L"en-us";
    wchar_t* pDst = mLocale;

    mPtrs.mpBegin = 0;
    mPtrs.mpEnd = 0;
    mPtrs.mpCapacity = 0;
    mFlag4c = 0;

    while ((*pDst++ = *pSrc++) != 0) {}

    mnSelectionPosition = 0;
    RebuildCandidates();
    return this;
}

struct il2c_m1_0084b1f0 {
    __forceinline void f_s0084b1f0() {
        int t1006;
        int t1007;
        int t1009;
        int t1012;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        t1006 = (int)(*(int*)((char*)this));
        t1007 = (int)(*(int*)((char*)this + 4));
        t1009 = (int)CopyWStrings((eastl::basic_string<wchar_t, eastl::allocator> const *)t1007, (eastl::basic_string<wchar_t, eastl::allocator> const *)t1007, (eastl::basic_string<wchar_t, eastl::allocator> *)t1006);
        t1012 = (int)(*(int*)((char*)((int)this) + 4));
        ((WStringVector*)((int)this))->DestroyValues((WString_s00849f70 *)t1009, (WString_s00849f70 *)t1012);
        t1017 = (int)(t1007 - t1006);
        t1018 = (int)(t1017 >> (int)4);
        t1019 = (int)(-t1018);
        t1020 = (int)(t1019 * (int)16);
        *(int*)((char*)((int)this) + 4) += t1020;
    }
};
// @ 0x0084b1f0
void IMECompositionStringDataEx_s0084_af40::Clear()
{
    char* il2c_e0;
    ((il2c_m1_0084b1f0*)((int)((int)this + 36)))->f_s0084b1f0();
    il2c_e0 = (char*)this + 56;
    int t1021 = *(int*)(il2c_e0 + 4);
    int t1022 = *(int*)il2c_e0;
    memcpy((void*)t1022, (const void*)t1021, (unsigned int)(*(int*)((char*)this + 60) - t1021));
    int t1030 = -((t1021 - t1022) >> 2);
    int t1031 = t1030 + t1030;
    *(int*)((char*)this + 60) += (t1031 + t1031);
    ((IMECompositionStringDataEx_s0084_af40*)this)->RebuildCandidates();
}

// 0x0084b260: not byte-exact; the byte-exact version is the lifted one in match/slices/s0084b260/s0084b260.cpp
void IMECompositionStringDataEx_s0084_af40::ResizeCandidates(unsigned nCount)
{
    unsigned nHave = (unsigned)(mVectorAtZero.mpEnd - mVectorAtZero.mpBegin);
    if (nCount > nHave) {
        WStr_s0042_92a0 empty;
        empty.mpBegin = (wchar_t*)0x01667bac;
        empty.mpEnd = (wchar_t*)0x01667bac;
        empty.mpCapacity = (wchar_t*)0x01667bae;
        ((port_0084afc0::ElementVector*)this)->InsertValues((port_0084afc0::Element*)mVectorAtZero.mpEnd, nCount - nHave,
            *(const port_0084afc0::Element*)&empty);
    } else {
        WStr_s0042_92a0* pPos = mVectorAtZero.mpBegin + nCount;
        WStr_s0042_92a0* pNewEnd = (WStr_s0042_92a0*)CopyWStrings((const eastl::basic_string<wchar_t>*)mVectorAtZero.mpBegin,
            (const eastl::basic_string<wchar_t>*)mVectorAtZero.mpEnd, (eastl::basic_string<wchar_t>*)pPos);
        ((WStringVector*)&mVectorAtZero)->DestroyValues((WString_s00849f70*)pNewEnd, (WString_s00849f70*)mVectorAtZero.mpEnd);
        mVectorAtZero.mpEnd = mVectorAtZero.mpEnd - (mVectorAtZero.mpEnd - pNewEnd);
    }
}

// Byte-exact lifted version of 0x0084b260 (the hand-written ResizeCandidates above stays for its callers).
extern "C" unsigned char g_01667bae[];   // 0x01667bae (its terminating nul)

// @ 0x0084b260
extern "C" void __fastcall FUN_0084b260(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int v_l16[4];
    int t1011;
    int t1012;
    int t1013;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - t1006);
    t1009 = (int)(t1008 >> (int)4);
    if ((unsigned int)(t1000) > (unsigned int)(t1009)) {
        t1010 = (int)((int)(unsigned char*)gEmptyString16);
        (*(int*)&v_l16[0]) = (int)(t1010);
        (*(int*)&v_l16[1]) = (int)(t1010);
        t1011 = (int)((int)&v_l16);
        t1012 = (int)(t1000 - t1009);
        t1013 = (int)(t1004);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        ((port_0084afc0::ElementVector*)(t1013))->InsertValues((port_0084afc0::Element*)t1005, t1012, *(const port_0084afc0::Element*)t1011);
        return;
    }
    t1019 = (int)(t1000 << (int)4);
    t1021 = (int)(t1019 + t1006);
    t1022 = (int)(t1021);
    t1023 = (int)CopyWStrings((const eastl::basic_string<wchar_t>*)t1005, (const eastl::basic_string<wchar_t>*)t1005, (eastl::basic_string<wchar_t>*)t1022);
    t1026 = (int)(*(int*)((char*)(t1004) + 4));
    t1027 = (int)(t1004);
    ((WStringVector*)t1027)->DestroyValues((WString_s00849f70*)t1023, (WString_s00849f70*)t1026);
    t1031 = (int)(t1005 - t1022);
    t1032 = (int)(t1031 >> (int)4);
    t1033 = (int)(-t1032);
    t1034 = (int)(t1033 << (int)4);
    *(int*)((char*)(t1004) + 4) += t1034;
    return;
}

// @ 0x0084b2e0
void* __fastcall IMEServerWin32Ctor(void* pThis)
{
    char* p = (char*)pThis;
    *(void**)p = (void*)g_141cb28;
    p[4] = 0;
    p[5] = 1;
    *(int*)(p + 8) = 0;
    ((IMECompositionStringDataEx*)(p + 0xc))->IMECompositionStringDataEx::IMECompositionStringDataEx();
    ((IMECompositionStringDataEx_s0084_af40*)(p + 0x6c))->Reset();
    *(void**)(p + 0xbc) = (void*)(char*)g_13eb394;
    _ReadWriteBarrier();
    *(int*)(p + 0xc0) = 0;
    *(int*)(p + 0xc4) = 0;
    *(int*)(p + 0xc8) = 0;
    *(int*)(p + 0xcc) = 0;
    *(int*)(p + 0xd0) = 0;
    p[0xd4] = 0;
    *(void**)p = (void*)g_141cb78;
    *(void**)(p + 0xbc) = (void*)g_141cb6c;
    wchar_t* s1 = (wchar_t*)(p + 0x1c);
    wcsncpy(s1, L"en-us", 12);
    s1[11] = 0;
    wchar_t* s2 = (wchar_t*)(p + 0x78);
    wcsncpy(s2, L"en-us", 12);
    s2[11] = 0;
    ImmDisableTextFrameService(0xffffffff);
    return p;
}

// @ 0x0084b390
void IMEServerWin32_s0084_af40::SetIMECandidateListData(void* hWnd, unsigned uMsg, unsigned nFlags, unsigned lParam)
{
    (void)nFlags;
    (void)uMsg;

    void* hIMC = ImmGetContext(hWnd);
    if (hIMC != 0) {
        for (unsigned i = 0; i < 0x20; ++i) {
            if ((lParam & (1u << i)) == 0)
                continue;

            unsigned nSize = ImmGetCandidateListW(hIMC, i, 0, 0);
            if (nSize <= 0)
                continue;

            CANDIDATELIST* pList = (CANDIDATELIST*)operator new[](nSize, "EAApp/IME/pCandidateListData", 0, 0, 0, 0);
            memset(pList, 0, nSize);
            ImmGetCandidateListW(hIMC, i, pList, nSize);

            if (pList->dwSelection < pList->dwPageStart ||
                pList->dwSelection >= pList->dwCount + pList->dwPageStart) {
                if (pList->dwCount != 0)
                    pList->dwPageStart = (pList->dwSelection / pList->dwCount) * pList->dwCount;
                else
                    pList->dwPageStart = 0;
            }

            if (pList->dwStyle == 2 && pList->dwCount == 1) {
                ((IMECompositionStringDataEx_s0084_af40*)&mCandidateData.mCandidates)->ResizeCandidates(1);

                WString string((wchar_t)pList->dwOffset[0]);
                WStr_s0042_92a0* pDst = mCandidateData.mCandidates.mpBegin;
                wchar_t* pBeg = string.mpBegin;
                if ((WStr_s0042_92a0*)&string != pDst)
                    pDst->assign(pBeg, string.mpEnd);

                int nSpare = (int)((char*)string.mpCapacity - (char*)pBeg) & 0xfffffffe;
                if (nSpare > 2 && pBeg != 0)
                    operator delete[](pBeg);
            } else {
                ((IMECompositionStringDataEx_s0084_af40*)&mCandidateData.mCandidates)->ResizeCandidates(pList->dwCount);

                for (unsigned j = 0; j < pList->dwCount; ++j) {
                    const wchar_t* pSrc = (const wchar_t*)((const char*)pList + pList->dwOffset[j]);
                    const wchar_t* pEnd = pSrc;
                    while (*pEnd != 0)
                        ++pEnd;

                    unsigned len = pEnd - pSrc;
                    WStr_s0042_92a0 string(pSrc, pSrc + len);
                    WStr_s0042_92a0* pDst = &mCandidateData.mCandidates.mpBegin[j];
                    if (&string != pDst)
                        pDst->assign(string.mpBegin, string.mpEnd);

                    int nSpare = (int)((char*)string.mpCapacity - (char*)string.mpBegin) & 0xfffffffe;
                    if (nSpare > 2 && string.mpBegin != 0)
                        operator delete[](string.mpBegin);
                }
            }

            mCandidateData.mnSelectionPosition = pList->dwSelection;
            operator delete[](pList);
        }
        ImmReleaseContext(hWnd, hIMC);
    }

    mCandidateData.RebuildCandidates();
}

static __forceinline IMEMessage* NewIMEMessage(unsigned id) { return new("EAApp/IME/MsgData", 0, 0, 0, 0) IMEMessage(id); }

// @ 0x0084b600
long IMEServerWin32_s0084_af40::WinProc(void* hWnd, unsigned uMsg, unsigned wParam, long lParam, bool* pbHandled)
{
    *pbHandled = false;
    switch (uMsg) {
    case 0x10d:   // WM_IME_STARTCOMPOSITION
        if (!mCompData.mbResultSuccess) {
            mCompData.Reset();
            mCompData.mbResultSuccess = true;
            int answer = 1;
            IMEMessage* const message = NewIMEMessage(0x2ac44c0e);
            message->mpData = &mCompData;
            message->mnValue = (int)&answer;
            mpMessageServer->SendMessage(message->mnID, message, 0);
            if (answer != 1) {
                HIMC const context = ImmGetContext(hWnd);
                if (context) {
                    if (answer == 0)
                        ImmSetOpenStatus(context, 0);
                    else if (answer == 2)
                        mbCancelPending = true;
                    ImmReleaseContext(hWnd, context);
                }
            }
        }
        *pbHandled = true;
        return 1;

    case 0x10e: { // WM_IME_ENDCOMPOSITION
        IMEMessage* const message = NewIMEMessage(0x2ac44c11);
        message->mpData = &mCompData;
        message->mnValue = mCompData.mbCompositionStarted ? 1 : 0;
        Post(message);
        mCompData.mbResultSuccess = false;
        *pbHandled = true;
        mbCancelPending = false;
        return 1;
    }
    case 0x10f: { // WM_IME_COMPOSITION
        const unsigned caret = mCompData.mnCaretPosition;
        const IMEString previous((const IMEString&)mCompData.mStringData);
        ((IMEServer*)this)->WriteCompositionString(hWnd, 0x10f, wParam, lParam);
        if (!Locale_MakeLocaleAvailable(&previous, &mCompData.mStringData)) {
            IMEMessage* const message = NewIMEMessage(0x2ac44c14);
            message->mpData = &mCompData;
            Post(message);
        }
        if (caret != mCompData.mnCaretPosition) {
            IMEMessage* const message = NewIMEMessage(0x2ac44c1a);
            message->mpData = &mCompData;
            Post(message);
        }
        if (mCompData.mbCompositionStarted) {
            for (unsigned i = 0, length = (unsigned)(mCompData.mResultStringData.mpEnd - mCompData.mResultStringData.mpBegin); i < length; ++i)
                ((IMEServerWin32*)this)->SetCompositionWindow(mCompData.mResultStringData.mpBegin[i], 0, 0);
            IMEMessage* const message = NewIMEMessage(0x2ac44c1b);
            message->mpData = &mCompData;
            Post(message);
            mCompData.mbCompositionStarted = false;
        } else if (mbCancelPending) {
            HIMC const context = ImmGetContext(hWnd);
            if (context) {
                ImmNotifyIME(context, 0x15, 1, 0);   // NI_COMPOSITIONSTR, CPS_COMPLETE
                ImmReleaseContext(hWnd, context);
            }
        }
        *pbHandled = true;
        return 1;
    }
    case 0x281: { // WM_IME_SETCONTEXT
        HIMC const context = ImmGetContext(mhWnd);
        if (context)
            ImmReleaseContext(mhWnd, context);
        *pbHandled = true;
        return DefWindowProcA(hWnd, 0x281, wParam, 0);
    }
    case 0x282:   // WM_IME_NOTIFY
        *pbHandled = true;
        switch (wParam) {
        case 5: { // IMN_OPENCANDIDATE
            SetIMECandidateListData(hWnd, 0x282, wParam, lParam);
            Post(NewIMEMessage(0x2ac44ed1));
            IMEMessage* const message = NewIMEMessage(0x2ac44ed8);
            message->mpData = &mCandidateData;
            Post(message);
            break;
        }
        case 4: { // IMN_CLOSECANDIDATE
            IMEMessage* const message = NewIMEMessage(0x2ac44ed4);
            message->mpData = &mCandidateData;
            Post(message);
            mCandidateData.Clear();
            break;
        }
        case 3: { // IMN_CHANGECANDIDATE
            SetIMECandidateListData(hWnd, 0x282, wParam, lParam);
            IMEMessage* const message = NewIMEMessage(0x2ac44ed8);
            message->mpData = &mCandidateData;
            Post(message);
            break;
        }
        case 8: { // IMN_SETOPENSTATUS
            HIMC const context = ImmGetContext(mhWnd);
            if (context)
                ImmReleaseContext(mhWnd, context);
            *pbHandled = false;
            return 0;
        }
        case 6: { // IMN_SETCONVERSIONMODE
            HIMC const context = ImmGetContext(mhWnd);
            if (context) {
                ImmGetConversionStatus(context, &mConversion, &mSentence);
                ImmReleaseContext(mhWnd, context);
            }
            *pbHandled = false;
            return 0;
        }
        case 1:   // IMN_CLOSESTATUSWINDOW
        case 2:   // IMN_OPENSTATUSWINDOW
        case 7:   // IMN_SETSENTENCEMODE
            *pbHandled = false;
            return 0;
        }
        return 1;

    case 0x284:   // WM_IME_COMPOSITIONFULL
    case 0x286:   // WM_IME_CHAR
        *pbHandled = true;
        return 1;
    }
    return 0;
}

// Globals this file owns
extern "C" unsigned char g_01667bae[18] = {0};   // 0x01667bae
