// Functions near 0x00943f60 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#include <string.h>
#include <new>

#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedDecrement)

void __cdecl operator_delete__(void*) throw();   // 0x00f47380

typedef void (__thiscall *VF0)(void*);
typedef int  (__thiscall *VFI0)(void*);
#define VSLOT(p, byteoff) ((*(void***)(p))[(byteoff) / 4])
#define VCALL0(p, off)    ((VF0)VSLOT(p, off))(p)
#define VCALLI0(p, off)   ((VFI0)VSLOT(p, off))(p)

namespace EA { namespace Thread {
class Mutex { public:
    void Init(const void* params, bool lock);   // 0x009222a0
    void Lock(const void* timeout);   // 0x009221b0
    void Unlock();                    // 0x00922270
};
}}

namespace EA { namespace Internet {

extern const int kLockTimeout;        // 0x0143F214

typedef void (__cdecl *NotifyFn)(void* ctx, void* client, unsigned msg, void* data, int zero);

struct RefObj {
    virtual void Destroy(int flags);
    int mnRefCount;
};

struct WorkerThreadInfo {
    int   pad0;
    char  bCreated;                   // +4
    char  pad1[0x20 - 5];
    void* mpSocket;                   // +0x20
};

class HTTPClient {
public:
    char pad0[0xc];
    bool mbInitialized;               // +0xc
    char pad1[0x24 - 0xd];
    NotifyFn mpNotify;                // +0x24
    void* mpNotifyCtx;                // +0x28
    char pad2[0x54 - 0x2c];
    void* mpLogB;                     // +0x54
    void* mpLogA;                     // +0x58
    char pad3[0x60 - 0x5c];
    EA::Thread::Mutex mMutex;         // +0x60
    char pad4[0x90 - 0x61];
    WorkerThreadInfo* mpWorkerThreadInfo;   // +0x90
    char pad5[0x140 - 0x94];
    char* mpReadBuffer;               // +0x140
    char pad7[0x148 - 0x144];
    char* mpWriteBuffer;              // +0x148 (freed when non-null)
    char pad6[0x150 - 0x14c];
    RefObj** mpFiltersBegin;          // +0x150
    RefObj** mpFiltersEnd;            // +0x154

    void SetTimeout(int a, int ms);   // 0x00943a30
    void Pump(void* socket);          // 0x009421b0
    bool Shutdown();
};

// @ 0x009440e0  

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;

namespace eastl {

template <class T>
struct basic_string {
    T*  mpBegin;                 // +0x00
    T*  mpEnd;                   // +0x04
    T*  mpCapacity;              // +0x08
    int mAllocator;              // +0x0c

    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void RangeInitialize(u32 n);                       // 0x00475ab0
    void push_back(char c);                            // 0x00944250
    void grow(u32 n);                                  // 0x0061c280 (ret 4)
    u32 find(char c, u32 pos) const;                   // 0x00607580 (ret 8)
    void Destroy() {
        if ((int)(mpCapacity - mpBegin) > 1 && mpBegin != 0)
            operator_delete__(mpBegin);
    }
    void Erase(u32 pos, u32 n);                        // 0x0061e200
};

template <int N>
struct sso_string {
    char* mpBegin;                 // +0x00
    char* mpEnd;                   // +0x04
    char* mpCapacity;              // +0x08
    int   mPad0c;                  // +0x0c
    char* mpSelf;                  // +0x10
    char  mBuffer[N];              // +0x14

    void init() {
        char* b = mBuffer;
        mpSelf = b;
        mpEnd = b;
        mpBegin = b;
        mpCapacity = b + N;
        *b = 0;
    }
    void Destroy() {
        char* b = mpBegin;
        if ((int)(mpCapacity - b) > 1 && b != 0 && b != mpSelf)
            operator_delete__(b);
    }
    void append(const char* first, const char* last);  // 0x0060a150
    void reserve(u32 n);                               // 0x0047c600 (ret 4)
    void grow(u32 n);                                  // 0x0061c280 (ret 4)
    void assign(const char* first, const char* last);  // 0x0060a2c0
    void push_back(char c) {
        if (mpEnd + 1 == mpCapacity) {
            u32 size   = (u32)(mpCapacity - mpBegin);
            u32 newLen = (u32)(mpEnd - mpBegin) + 1;
            u32 cap    = size - 1;
            if (cap < 9)
                cap = 8;
            else
                cap = cap * 2;
            u32 want = (newLen <= cap) ? cap : newLen;
            u32 cur  = (u32)(mpEnd - mpBegin);
            u32 low  = (cur <= want) ? cur : want;
            if (size < low + 1)
                grow(low + 1);
        }
        *mpEnd = c;
        ++mpEnd;
        *mpEnd = 0;
    }
    void Erase(u32 pos, u32 n);                        // 0x0061e200
    void DeallocateSelf();                             // 0x00919a40
};

struct StrStub {
    char* mpBegin;                 // +0x00
    char* mpEnd;                   // +0x04
    char* mpCapacity;              // +0x08
    int   mPad0c;                  // +0x0c
    char* mpSelf;                  // +0x10
    char  mBuffer[0x40];           // +0x14 (total 0x54)

    void init() {
        char* b = mBuffer;
        mpSelf = b;
        mpEnd = b;
        mpBegin = b;
        mpCapacity = b + 0x40;
        *b = 0;
    }
    void Destroy() {
        char* b = mpBegin;
        if ((int)(mpCapacity - b) > 1 && b != 0 && b != mpSelf)
            operator_delete__(b);
    }
    StrStub* assign(const char* s);   // 0x00943570
};

}  // namespace eastl

typedef eastl::basic_string<char>         HeapString;
typedef eastl::sso_string<0x200>          SsoString200;
typedef eastl::sso_string<0x10>           SsoString10;
typedef eastl::StrStub                    HeaderString;

extern "C" void* __cdecl eastl_allocate(u32 size, const char* name, int a, int b,
                                        const char* file, int line);   // 0x00f473a0
void* __cdecl operator_new(u32 size, const char* name, int a, int b,
                           const char* file, int line);                // 0x00f473a0
extern "C" const char* __cdecl HeaderFieldToFieldString(int field);    // 0x00941c40
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);

static const char kEastlFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char kEastlName[] = "EASTL";

static char* const kVtblEmpty8  = (char*)0x01667bac;
static char* const kVtblEmpty8b = (char*)0x01667bad;
static char* const kVtblEmpty16 = (char*)0x01667bae;

struct URLClass {
    char mPad[0xb0];                                   // +0x000 .. +0x0af  (total 0xb0)

    void Construct();                                  // 0x0094a4c0
    void SetURL(const char* psz, bool strict);         // 0x0094a6a0
    void Destroy();                                    // 0x0060a100
    HeapString* GetString();                           // 0x0097e850 (returns the URL text)
};

extern "C" bool __cdecl URL_ConvertPathToEncodedForm(const char* path, void* out, int mode); // 0x0094b610

struct HeaderPair {
    HeaderString first;                                // +0x00
    HeaderString second;                               // +0x54
    HeaderPair() {}                                    // (storage only; not emitted)
    HeaderPair(const HeaderPair& o);                   // 0x00943650
    HeaderPair& operator=(const HeaderPair& o);        // 0x009436b0
};                                                     // 0xa8

typedef HeaderPair Job;   // same record type as the cookie vector element

struct Cookie40 {
    int   m00;                                         // +0x00
    char  mPad04[0x1c - 4];
    void* mp1c;                                        // +0x1c
    int   m20;                                         // +0x20
    void* mp24;                                        // +0x24
    char  mPad28[0x40 - 0x28];
    Cookie40(const Cookie40& o);                       // 0x00942ce0
};

struct CookieNode {
    CookieNode* mpNext;                                // +0x00
    CookieNode* mpPrev;                                // +0x04
    Cookie40    mData;                                 // +0x08
};

struct CookieList {
    CookieNode* mpNode;                                // +0x00
    void insertAtNext(const Cookie40& src);            // 0x009435b0
};

struct HeaderVec {
    HeaderPair* mpBegin;                               // +0x00
    HeaderPair* mpEnd;                                 // +0x04
    HeaderPair* mpCapacity;                            // +0x08
    int         m0c;                                   // +0x0c
    HeaderPair* mpSelf;                                // +0x10
    int         m14;                                   // +0x14
    char        mBuffer[0xa80];                        // +0x18

    void init() { mpSelf = (HeaderPair*)mBuffer; mpEnd = mpSelf; mpBegin = mpSelf; mpCapacity = mpSelf + (0xa80 / 0xa8); }

    void        JobDestroyRange(HeaderPair* first, HeaderPair* last);   // 0x00943420
    HeaderPair* erase(HeaderPair* pos);                // 0x00944850
    void        insert(HeaderPair* pos, const HeaderPair& v);  // 0x009448c0
    void        push_back_empty();                     // 0x00944af0
};

struct HTTPHeaders {
    HeaderVec mHeaders;                                // +0x00

    bool RemoveHeaderEntryWorker(const char* pField, int nWhich);   // 0x00944a30
    bool RemoveHeaderEntry(int field, int nWhich);                  // 0x00944ac0
    bool AddHeaderEntry(const char* pValue, const char** ppValue);  // 0x00944cb0
    bool AddHeaderEntryV(const char* pValue, const char* pV2);      // 0x00944d00
    bool AddHeaderEntryField(int field, const char** ppValue);      // 0x00944d50
    bool AddHeaderEntryFieldV(int field, const char* pV2);          // 0x00944db0
};

struct HTTPResponse {
    char mPad000[0x008];
    SsoString200 mStr08;                               // +0x008
    SsoString200 mStr21c;                              // +0x21c
    int  m430;                                         // +0x430
    int  m434;                                         // +0x434
    int  m438;                                         // +0x438
    int  m43c;                                         // +0x43c
    eastl::sso_string<0x50> mStr440;                   // +0x440 (0x64)
    HeaderVec mHeaderArray;                            // +0x4a4
    int  mF3c;                                         // +0xf3c

    void Clear();                                      // 0x00944bd0
};

struct CookieJob {
    char  mPad00[0x0c];
    HeapString mStr0c;                                 // +0x0c (heap string, 0x10)
    u16   m1c;                                         // +0x1c
    int   m20;                                         // +0x20
    char  mPad24[0x28 - 0x24];
    char  b28;                                         // +0x28
    void* mp2c;                                        // +0x2c
};

class HTTPClient;

struct UTFHTTPRequest {
    void*       mpVtbl;                                // +0x000
    int         mnRefCount;                            // +0x004
    SsoString10 mMethod;                               // +0x008 (0x24)
    int         m2c;                                   // +0x02c
    URLClass    mURL;                                  // +0x030
    SsoString200 mStr0e0;                              // +0x0e0
    HeaderVec   mVec2f4;                               // +0x2f4 (job vector, 0xa98)
    void*       mpD8c;                                 // +0xd8c
    void*       mpD90;                                 // +0xd90
    void*       mpD94;                                 // +0xd94

    void SetMethod(int method);                        // 0x009438c0
    UTFHTTPRequest* Construct();                       // 0x009442e0
    void Destroy();                                    // 0x00944380
    void SetURL(const char* pURL);                     // 0x00942f70
    bool AddRequestParameter(const char* pName, const char* pValue);   // 0x00944660
    bool AddRequestParameterStr(const HeapString& name, const HeapString& value);  // 0x00944a10 (thunk)
};

struct RefObj90 {
    void* mpVtbl;                                      // +0x00
    int   mnRefCount;                                  // +0x04
};

extern "C" {
void __cdecl JobDestroyRange(HeaderPair* first, HeaderPair* last);      // 0x00943420
HeaderPair* __cdecl CopyJob(HeaderPair* first, HeaderPair* last, HeaderPair* dst);   // 0x009437a0
HeaderPair* __cdecl UninitializedCopyJob(HeaderPair* first, HeaderPair* last, HeaderPair* dst);  // 0x00943710
HeaderPair* __cdecl JobDestroyRangeDst(HeaderPair* first, HeaderPair* last, HeaderPair* dst);    // 0x00943500
HeaderPair* __cdecl CopyBackwardJob(HeaderPair* first, HeaderPair* last, HeaderPair* dst);       // 0x00943830
extern "C" void __cdecl ListDestroy(void* p);                            // 0x00943480
typedef void (__thiscall *ListDestroyThis)(CookieList*);
void __cdecl FUN_0094d230();
extern "C" void __cdecl FUN_0094cf40(void* p);                           // 0x0094cf40
typedef void (__thiscall *FUN_0094cf40This)(void*);
void __cdecl FUN_0060a100(HeapString* s);
void __cdecl FUN_0060a150(void* s, const char* first, const char* last);
void __cdecl FUN_00919a40(HeapString* s);
void __cdecl FUN_00530670(HeapString* s);
void __cdecl FUN_00943a30();
void __cdecl FUN_009421b0();
void __cdecl FUN_0091c280();
}

extern "C" void __cdecl Mutex_ctor(EA::Thread::Mutex* m, const void* params, bool lock); // 0x009222a0
extern "C" void __cdecl Mutex_dtor(EA::Thread::Mutex* m);                                 // 0x00922130
typedef void (__thiscall *Mutex_dtorThis)(EA::Thread::Mutex*);
extern "C" void __cdecl Mutex_LockPtr(EA::Thread::Mutex* m, const void* t);               // 0x009221b0
extern "C" void __cdecl Mutex_UnlockPtr(EA::Thread::Mutex* m);                            // 0x00922270

extern "C" void __cdecl RangeInitialize(HeapString* s, u32 n);       // 0x00475ab0

extern "C" void __cdecl HTTPRequestBase_SetMethod(void* req, int method);   // 0x009438c0
extern "C" void __cdecl UrlHolder_SetURL(void* holder, const char* url);    // 0x00942f70

class HTTPClientCtor {
public:
    HTTPClientCtor* ctor();
};

struct String_00944250 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    static unsigned int max_alt(unsigned int a, unsigned int b) { return Max(a, b); }
    static const unsigned int& Max(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
    static unsigned int GetNewCapacity(unsigned int capacity) { return capacity > 8 ? 2 * capacity : 8; }
    void set_capacity(unsigned int n);   // 0x0061c280
    void reserve(unsigned int n)
    {
        n = Max(n, (unsigned int)(mpEnd - mpBegin));
        if (n + 1 > (unsigned int)(mpCapacity - mpBegin))
            set_capacity(n + 1);
    }
    void push_back(char c);
};
// @ 0x00944250
void String_00944250::push_back(char c)
{
    if (mpEnd + 1 == mpCapacity)
        reserve(Max(GetNewCapacity((unsigned int)(mpCapacity - mpBegin) - 1), (unsigned int)(mpEnd - mpBegin) + 1));
    *mpEnd++ = c;
    *mpEnd = 0;
}

// @ 0x009442e0  

// @ 0x00944380  

struct FilterPtr_944450 {
    void* mpObject;
    void Assign(void* pFilter) {
        void* old = mpObject;
        if (pFilter != old) {
            if (pFilter != 0)
                ((void(__thiscall*)(void*))((*(void***)pFilter)[1]))(pFilter);
            mpObject = pFilter;
            if (old != 0)
                ((void(__thiscall*)(void*))((*(void***)old)[2]))(old);
        }
    }
};

bool __cdecl CreateHTTPGetRequest(const char* pURL, void* pFilter, UTFHTTPRequest** ppOut);

struct WideString {
    wchar_t* mpBegin;                                  // +0x00
    wchar_t* mpEnd;                                    // +0x04
    wchar_t* mpCapacity;                               // +0x08
    int      mAllocator;                               // +0x0c
    void Destroy() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin != 0)
            operator_delete__(mpBegin);
    }
};

typedef struct HTTPClientEx HTTPClientEx;
struct HTTPClientEx {
    void*       mpVtbl;                                // +0x000
    void*       mpVtbl2;                               // +0x004
    char        mPad008[0x0c - 0x08];
    bool        mbInitialized;                         // +0x00c
    u32         m10;                                   // +0x010
    HeapString  mAgent;                                // +0x014 (agent string)
    HeapString  m24;                                   // +0x024
    WideString  m34;                                   // +0x034 (wide)
    WideString  m44;                                   // +0x044 (wide)
    RefObj90*   mp54;                                  // +0x054
    RefObj90*   mp58;                                  // +0x058
    char        mPad05c[0x060 - 0x05c];
    EA::Thread::Mutex mMutex;                          // +0x060
    char        mPad090[0x090 - 0x061];
    void*       mpWorkerInfo;                          // +0x090
    CookieList  mCookieList;                           // +0x094
    char        mCListA0[0x114 - 0x098];               // +0x098 (opaque list)
    HeapString  m114;                                  // +0x114
    char        mPad124[0x150 - (0x114 + 0x10)];       // +0x124
    void*       mp150;                                 // +0x150

    void Destroy();                                    // 0x00944570
    bool AddCookie(CookieJob* pJob, char bKeep);       // 0x00944e10
};

extern "C" char gEmptyString_00944660[];   // 0x01667bac
struct ParamString_00944660 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mPad0c;
    char* mpSelf;
    char  mBuffer[0x200];
    void push_back(char c);                            // 0x00944250
    void append(const char* first, const char* last);  // 0x0060a150
    void assign(const char* first, const char* last);  // 0x0060a2c0
    void DeallocateSelf();                             // 0x00919a40
};
struct EncodedString_00944660 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    void reserve(u32 n);                        // 0x0047c600
    void Dtor();                                       // 0x00530670
};
// @ 0x00944660  append name=encoded-value to the request URL, before any #fragment
bool UTFHTTPRequest::AddRequestParameter(const char* pName, const char* pValue)
{
    HeapString* const url = mURL.GetString();
    if (url->mpBegin == url->mpEnd || !pName || !*pName)
        return false;
    ParamString_00944660 s;
    char* const buf = s.mBuffer;
    s.mpSelf = buf;
    s.mpEnd = buf;
    s.mpBegin = buf;
    s.mpCapacity = buf + 0x200;
    *buf = 0;
    const u32 hash = url->find('#', 0);
    if (hash != (u32)-1)
        s.assign(url->mpBegin, url->mpBegin + hash);
    else
        s.assign(url->mpBegin, url->mpEnd);
    s.push_back(url->find('?', 0) != (u32)-1 ? '&' : '?');
    s.append(pName, pName + strlen(pName));
    s.push_back('=');
    if (pValue && *pValue) {
        EncodedString_00944660 encoded;
        encoded.mpBegin = gEmptyString_00944660;
        encoded.mpEnd = gEmptyString_00944660;
        encoded.mpCapacity = gEmptyString_00944660 + 1;
        encoded.reserve(strlen(pValue) * 3);
        if (!URL_ConvertPathToEncodedForm(pValue, &encoded, 0)) {
            encoded.Dtor();
            s.DeallocateSelf();
            return false;
        }
        s.append(encoded.mpBegin, encoded.mpEnd);
        encoded.Dtor();
    }
    if (hash != (u32)-1)
        s.append(url->mpBegin + hash, url->mpEnd);
    SetURL(s.mpBegin);
    char* const b = s.mpBegin;
    if ((int)(s.mpCapacity - b) > 1 && b != 0 && b != s.mpSelf)
        operator_delete__(b);
    return true;
}

// @ 0x00944850  

// @ 0x009448c0  

// @ 0x00944a10  UTFInternet::HTTPRequest::AddRequestParameterStr (thunk)
bool UTFHTTPRequest::AddRequestParameterStr(const HeapString& name, const HeapString& value) {
    const char* v = value.mpBegin;
    const char* n = name.mpBegin;
    return AddRequestParameter(n, v);
}

// @ 0x00944a30  

// @ 0x00944ac0  EA::Internet::HTTPHeaders::RemoveHeaderEntry (ret 8)
bool HTTPHeaders::RemoveHeaderEntry(int field, int nWhich) {
    const char* name = (const char*)HeaderFieldToFieldString(field);
    return RemoveHeaderEntryWorker(name, nWhich);
}

// @ 0x00944af0  

// @ 0x00944bd0  

// @ 0x00944cb0  

// @ 0x00944d00  

// @ 0x00944d50  

// @ 0x00944db0  

extern "C" void __cdecl FUN_0061e200(SsoString10* s, u32 pos, u32 n);   // erase
extern "C" void __cdecl FUN_009421b0_1(void* p);                        // Pump

struct CookieWorker {
    int   m00;                                         // +0x00
    int   m04;                                         // +0x04
    char  mPad08[0x10 - 0x08];
    u32   m10;                                         // +0x10
    int   m14;                                         // +0x14
    char  mPad18[0x1c - 0x18];
    void* mp1c;                                        // +0x1c (the request)
    void* mp20;                                        // +0x20
    void* mp24;                                        // +0x24 (the HTTPResponse)
};

}}
