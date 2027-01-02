// src/game/UTFSpore_Win32/HTTPClient.cpp -- EA::Internet::HTTPClient retail implementation
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Internet/HTTPClient.h"
#include "EA/Internet/HTTPMethod.h"
#include "EA/IO/IStream.h"
#include "EA/UTFWinControls/IWinGrid.h"
#include "EA/SSL/SSLManager.h"
#include "EA/Thread/Mutex.h"
#include <intrin.h>
#include <new>
#include <string.h>
namespace EA { namespace StdC { __int64 StrtoI64(char const *, char * *, int); }}
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13f2150[];                     // 0x013f2150 "EASTL"
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
void operator delete[](void*);  // 0x00f47380
typedef unsigned int u32;
struct BasicString;
namespace EA { namespace Internet {
struct URL_s0094_9cc0 {  // defined in UTFSpore_Win32/_at_00940000.cpp
    unsigned int GetPort();  // 0x0094a4a0
}; } }
struct URL_s0094_bb50 {  // defined in UTFSpore_Win32/URL.cpp
    bool FUN_0094bb50(char*, char*);  // 0x0094bb50
};
struct URL {  // defined in UTFSpore_Win32/URL.cpp: static member carrying 0x0094ba30
    static bool ConvertPathToEncodedForm(char const* path, BasicString& out, char const* safe);  // 0x0094b610
    int Fn94baa0();  // 0x0094baa0
    static bool IsURLRelative(const char* url);  // 0x0094ba30
};
namespace SP { namespace Pollen {
struct cURLParts {  // defined in SPEditors/SPCookie.cpp
    ~cURLParts();  // 0x0060a100
};
} }
namespace SP {  // AtomicRef defined in SPEditors/SPPollinator.cpp: destructor carries 0x0060d210
struct AtomicRef {
    void* mpObject;
    ~AtomicRef();  // 0x0060d210
};
}
extern "C" __int64 GetTime64();  // 0x00941bb0 (C linkage, defined in _at_00940000.cpp)
int Sprintf8(char*, char const*, ...);  // 0x00938470
bool Sockets_IPIsValid(char const*);  // 0x0094c190
unsigned int Sockets_ParseAddress(char*);  // 0x0094c130

#pragma intrinsic(strlen)

// Retail globals and external helpers (address in comment)
extern "C" char g_1667bad[];                                // 0x01667bad
extern "C" char gHTTPRequestVtbl[];                                 // 0x013fb19c (vtbl_UTFInternet::HTTPRequest)
extern "C" char g_143f258[];                                        // 0x0143f258
extern "C" char gHTTPResponseVtbl[];                                // 0x0143f238 (vtbl_UTFInternet::HTTPResponse)
extern "C" char gHTTPClientExVtbl[];                                // 0x0143f240
extern "C" char gHTTPClientExVtbl2[];                               // 0x0143f23c
extern "C" char gAllocatorFile[] = "EASTL";                                   // 0x013f2150

extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl isxdigit(int);
extern "C" __declspec(dllimport) long __cdecl atol(const char*);
extern "C" __declspec(dllimport) char* __cdecl _ultoa(unsigned long value, char* buf, int radix);

extern "C" void* SSLSetManager();                                   // 0x0094f0d0
extern "C" void* SocketsGetManager();                               // 0x0094cd40
extern "C" unsigned long __stdcall GetThreadTime(void);             // 0x0094d340
namespace EA { namespace Internet {
const char* HTTPMethodToString(HTTPMethod method);                   // 0x00941bc0 (C++ linkage, defined in HTTPBase.cpp)
} }
extern "C" const char* __cdecl GetURLString(void* url);             // 0x0097e850
extern "C" void __fastcall StrDtor(void* s);                          // 0x00530670

// Helpers shared with the s00943f60 slice (addresses are retail relocations).
extern "C" void __cdecl Mutex_ctor(EA::Thread::Mutex* m, const void* params, bool lock); // 0x009222a0
typedef void (__thiscall *ClientHelperThis)(void*);

extern "C" const char* __cdecl HeaderFieldToFieldString(int field) throw(...);

void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

unsigned kTimeoutForever = 0xffffffff;                                    // 0x0143f214 (-1)
extern const int kSleepTime;                                        // 0x0143f218
extern char gLogBuffer[];                                           // 0x0166a9d8
extern char kIID_SockQI[];                                          // 0x0164c507

static const char kEastlFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char kEastlName[] = "EASTL";

typedef EA::UTFWinControls::IWinGrid::CellData CellData;

static __forceinline const char* CharStrEnd(const char* p) {
    const char* e = p;
    while (*e) ++e;
    return e;
}

namespace SP { namespace Pollen {
struct FixedString8 { void set_capacity(unsigned int n); };          // 0x0061c280
struct String8 { String8* erase(unsigned int pos, unsigned int n); };  // 0x0061e200
}}
struct BasicString { BasicString* assign(char const* first, char const* last); };  // 0x00454cb0
struct cString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAlloc;
    void RangeInitialize(int n);   // 0x00475ab0
};
struct NameLookupResolve {
    NameLookupResolve();                  // 0x0094d230
    ~NameLookupResolve();                 // 0x0094cf40
    unsigned Resolve(const char* name);   // 0x0094d270
};
namespace EA { namespace Internet {
struct String_00944250 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    static unsigned int max_alt(unsigned int a, unsigned int b) { return Max(a, b); }
    static const unsigned int& Max(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
    static unsigned int GetNewCapacity(unsigned int capacity) { return capacity > 8 ? 2 * capacity : 8; }
    void reserve(unsigned int n)
    {
        n = Max(n, (unsigned int)(mpEnd - mpBegin));
        if (n + 1 > (unsigned int)(mpCapacity - mpBegin))
            reinterpret_cast<SP::Pollen::FixedString8*>(this)->set_capacity(n + 1);
    }
    __declspec(noinline) void push_back(char c);
};
}}
struct FixedString512 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mPad0c;
    char* mpSelf;
    char  mBuffer[0x200];
    FixedString512 &append(char const *first, char const *last);  // 0x0060a150
    FixedString512 &assign(char const *first, char const *last);  // 0x0060a2c0
    void DeallocateSelf();                             // 0x00919a40
};

namespace eastl {

struct String8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocPad;
    char* mpPool;

    void assign(const char* first, const char* last);               // 0x00454cb0
    __declspec(noinline) String8& assignRange(const char* first, const char* last);  // 0x00942e50
    void append(const char* first, const char* last);               // 0x00455d60
    void appendFixed(const char* first, const char* last);          // 0x0060a150

    char* Allocate(unsigned capacity) {
        return static_cast<char*>(operator new[](capacity, gAllocatorFile, 0, 0, g_13f2150, 0xd1));
    }
    void Deallocate() {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPool)
            operator delete[](mpBegin);
    }
    void Destroy() {
        if (static_cast<int>(mpCapacity - mpBegin) > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
    static char* CopyRange(const char* first, const char* last, char* dst) {
        memcpy(dst, first, static_cast<unsigned>(last - first));
        return dst + (last - first);
    }
    static unsigned GrowCapacity(unsigned capacity) {
        return capacity > 8 ? capacity * 2 : 8;
    }
    void RangeInitialize(unsigned n);                              // 0x00475ab0
    static const unsigned& MaxCapacity(const unsigned& a, const unsigned& b) {
        return a < b ? b : a;
    }
};

struct RawString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mAlloc;

    void Clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void assign(const char* s);                                     // 0x00943570
    __forceinline void assignRange(const char* first, const char* last) { ((String8*)this)->assignRange(first, last); }
    __forceinline void append(const char* first, const char* last) { ((::FixedString512*)this)->append(first, last); }
};

struct TempServerString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mAlloc;

    __forceinline TempServerString(const char* first, const char* last) {
        unsigned n = static_cast<unsigned>(last - first);
        unsigned n1 = n + 1;
        if (n1 > 1) {
            mpBegin = static_cast<char*>(operator new(n1, g_13f2150, 0, 0, gAllocatorFile, 0xd1));
            mpCapacity = n1 + mpBegin;
        } else {
            mpBegin = ((char*)gEmptyString16);
            mpCapacity = g_1667bad;
        }
        char* ptr = mpBegin;
        memcpy(ptr, first, n);
        mpEnd = ptr + (last - first);
        *mpEnd = 0;
    }
    __forceinline ~TempServerString() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

// the allocator part of a fixed string: it remembers the inline buffer
struct FixedStringPool {
    int   mnPad;
    char* mpSelf;

    FixedStringPool() {}
    explicit FixedStringPool(char* pBuffer) : mpSelf(pBuffer) {}
};
struct FixedStringBase {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    FixedStringPool mPool;

    FixedStringBase() {}
    explicit FixedStringBase(char* pBuffer) : mPool(pBuffer) {}
};

template <int N>
struct FixedString : FixedStringBase {
    char mBuffer[N];

    FixedString() {}                                                // (storage only)
    explicit FixedString(char* pBuffer) : FixedStringBase(pBuffer) {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + N;
        *mpBegin = 0;
    }
    FixedString(const FixedString& o) {
        mPool.mpSelf = mBuffer;
        char* buf = mBuffer;
        mpEnd = buf;
        mpBegin = buf;
        mpCapacity = buf + N;
        *buf = 0;
        assignRange(o.mpBegin, o.mpEnd);                            // 0x00942e50
    }
    FixedString& operator=(const FixedString& o) {
        if (this != &o) {
            if (mpBegin != mpEnd) {
                *mpBegin = 0;
                mpEnd = mpBegin;
            }
            assignRange(o.mpBegin, o.mpEnd);                        // 0x00942e50
        }
        return *this;
    }
    void Init() {
        mPool.mpSelf = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + N;
        *mBuffer = 0;
    }
    void Destroy() {
        char* b = mpBegin;
        if (static_cast<int>(mpCapacity - b) > 1 && b != 0 && b != mPool.mpSelf)
            operator delete[](b);
    }
    __forceinline void assign(const char* first, const char* last) { ((::FixedString512*)this)->assign(first, last); }
    __forceinline void append(const char* first, const char* last) { ((::FixedString512*)this)->append(first, last); }
    __forceinline void append(char c) { ((EA::Internet::String_00944250*)this)->push_back(c); }
    void Append(const char* s) { append(s, CharStrEnd(s)); }
    __forceinline void assignRange(const char* first, const char* last) { ((String8*)this)->assignRange(first, last); }
    __declspec(noinline) FixedString* assign(const char* s);        // 0x00943570
    __forceinline FixedString* assignInline(const char* s) {
        if (mpBegin != s) {
            if (mpBegin != mpEnd) {
                *mpBegin = 0;
                mpEnd = mpBegin;
            }
            assignRange(s, s + strlen(s));
        }
        return this;
    }
};

// Retail folded the identical out-of-line assign(char const*) instantiations into the one
// copy at 0x00943570, named for FixedString<64>.  This local keeps the retail 0x100-byte
// inline buffer (and so the retail stack footprint) while using that real base class.
struct RequestHostString : FixedString<0x40> {
    char mExtra[0x100 - 0x40];
    void Init() {
        mPool.mpSelf = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + 0x100;
        *mBuffer = 0;
    }
};

struct EmptyString8 : RawString8 {
    EmptyString8() {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = ((char*)gEmptyString16);
        mpCapacity = g_1667bad;
    }
    void Destroy() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

} // namespace eastl

struct RefCountedObj {
    virtual void Destroy(int flags);
    int mnRefCount;

    void AddRef() {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&mnRefCount));
    }
    int Release() {
        return _InterlockedDecrement(reinterpret_cast<volatile long*>(&mnRefCount));
    }
    __forceinline void ReleaseAndDestroy() {
        int rc = _InterlockedDecrement(reinterpret_cast<volatile long*>(&mnRefCount));
        if (rc == 0) {
            _InterlockedExchange(reinterpret_cast<volatile long*>(&mnRefCount), 1);
            if (this)
                Destroy(1);
        }
    }
};

inline void ReleaseRefCountedObj(RefCountedObj* p) {
    if (p) {
        int rc = _InterlockedDecrement(reinterpret_cast<volatile long*>(&p->mnRefCount));
        if (rc == 0) {
            _InterlockedExchange(reinterpret_cast<volatile long*>(&p->mnRefCount), 1);
            if (p)
                p->Destroy(1);
        }
    }
}

template <class T>
struct RetailAutoRefCount {
    T* mpObject;

    RetailAutoRefCount() : mpObject(0) {}
    RetailAutoRefCount(const RetailAutoRefCount& o) {
        mpObject = o.mpObject;
        if (mpObject)
            reinterpret_cast<RefCountedObj*>(mpObject)->AddRef();
    }
    __forceinline RetailAutoRefCount& operator=(const RetailAutoRefCount& o) {
        Assign(o.mpObject);
        return *this;
    }
    ~RetailAutoRefCount() {
        Release();
    }
    void Release() {
        RefCountedObj* p = reinterpret_cast<RefCountedObj*>(mpObject);
        if (p) {
            int rc = p->Release();
            if (rc == 0) {
                _InterlockedExchange(reinterpret_cast<volatile long*>(&p->mnRefCount), 1);
                p->Destroy(1);
            }
        }
    }
    void Assign(void* pVoid) {
        T* p = static_cast<T*>(pVoid);
        T* old = mpObject;
        if (p != old) {
            if (p)
                reinterpret_cast<RefCountedObj*>(p)->AddRef();
            mpObject = p;
            if (old) {
                int rc = reinterpret_cast<RefCountedObj*>(old)->Release();
                if (rc == 0) {
                    _InterlockedExchange(reinterpret_cast<volatile long*>(&reinterpret_cast<RefCountedObj*>(old)->mnRefCount), 1);
                    reinterpret_cast<RefCountedObj*>(old)->Destroy(1);
                }
            }
        }
    }
};

struct RetailHTTPRequest;
struct RetailHTTPResponse;

// Retail HTTPClient::Job is 0x40 bytes (differs from dev HTTPClient.h's 0x50-byte Job which has msOriginalSource).
struct RetailJob {
    unsigned int mId;                   // +0x00
    int mResult;                        // +0x04
    int mStartTimeSeconds;              // +0x08
    int mTimeoutTimeSeconds;            // +0x0c
    unsigned int mnTryCount;            // +0x10
    unsigned int mPercentComplete;      // +0x14
    unsigned int mnRedirectionCount;    // +0x18
    RetailAutoRefCount<RefCountedObj> mpRequest;  // +0x1c
    bool mCloseRequest;                 // +0x20
    RetailAutoRefCount<RefCountedObj> mpResponse; // +0x24
    void* mpCustomData;                 // +0x28
    unsigned __int64 mnDownloadBodySize;// +0x30
    unsigned __int64 mnUploadBodySize;  // +0x38

    RetailHTTPRequest* Request() const { return reinterpret_cast<RetailHTTPRequest*>(mpRequest.mpObject); }
    RetailHTTPResponse* Response() const { return reinterpret_cast<RetailHTTPResponse*>(mpResponse.mpObject); }
};

struct JobNode {
    JobNode* mpNext;                    // +0x00
    JobNode* mpPrev;                    // +0x04
    RetailJob mData;                    // +0x08

    void insertBeforeSelf(const RetailJob& src); // 0x00943600
};

struct JobList {
    JobNode* mpNode;                    // +0x00

    void insertAtNext(const RetailJob& src);     // 0x009435b0
};

static inline void InsertJobBefore(JobNode* at, const RetailJob& src) {
    JobNode* node = static_cast<JobNode*>(operator new(0x48, kEastlName, 0, 0, kEastlFile, 0xd1));
    new (&node->mData) RetailJob(src);
    node->mpNext = at;
    node->mpPrev = at->mpPrev;
    at->mpPrev->mpNext = node;
    at->mpPrev = node;
}

static __forceinline void EraseJobBefore(JobNode* pos) {
    JobNode* n = pos->mpPrev;
    n->mpPrev->mpNext = n->mpNext;
    n->mpNext->mpPrev = n->mpPrev;
    if (n->mData.mpResponse.mpObject)
        n->mData.mpResponse.mpObject->ReleaseAndDestroy();
    if (n->mData.mpRequest.mpObject)
        n->mData.mpRequest.mpObject->ReleaseAndDestroy();
    operator delete[](n);
}

struct Job {
    eastl::FixedString<0x40> first;     // +0x00
    eastl::FixedString<0x40> second;    // +0x54

    Job(const Job& s);                  // inlined into its callers
    Job* CopyConstruct(const Job& s);   // 0x00943650, the out-of-line copy constructor
    Job& operator=(const Job& s);       // 0x009436b0
};

void __stdcall HeaderDestroyRange(Job* first, Job* last);           // 0x00943420

struct HeaderVector {
    typedef void (__thiscall* RangeFn)(HeaderVector*, Job*, Job*);
    Job* mpBegin;                       // +0x00
    Job* mpEnd;                         // +0x04
    Job* mpCapacity;                    // +0x08
    int mAlloc;                         // +0x0c
    Job* mpSelf;                        // +0x10
    int mAlign;                         // +0x14
    char mBuffer[0xa80];                // +0x18

    void Init() {
        mpSelf = reinterpret_cast<Job*>(mBuffer);
        mpEnd = reinterpret_cast<Job*>(mBuffer);
        mpBegin = reinterpret_cast<Job*>(mBuffer);
        mpCapacity = reinterpret_cast<Job*>(mBuffer + 0xa80);
    }
    void DestroyRange() {
        RangeFn destroy = reinterpret_cast<RangeFn>(HeaderDestroyRange);
        destroy(this, mpBegin, mpEnd);
        Job* b = mpBegin;
        if (b != 0 && b != mpSelf)
            operator delete[](b);
    }
    bool FindHeader(const char* name, void* out, int index);        // 0x00942050
    bool FindHeaderByField(int field, void* out, int index);        // 0x009420e0
    void AddHeaderPtr(int field, const void* v);                    // 0x00944d50
    void AddHeaderStr(int field, const char* v);                    // 0x00944db0, forwards below
    void SetHeaderId(const char* field, int id);                    // 0x00944a30
    void AddNode();                                                 // 0x00944af0
};

// Retail HTTPResponse is 0xf40 bytes (differs from dev HTTPResponse.h's 0x60-byte layout).
struct RetailHTTPResponse {
    void* mpVtbl;                                   // +0x000
    int mnRefCount;                                 // +0x004
    eastl::FixedString<0x200> msSource;             // +0x008
    eastl::FixedString<0x200> msOriginalSource;     // +0x21c
    unsigned int mnRedirectionCount;                // +0x430
    int mnMajorVersion;                             // +0x434
    int mnMinorVersion;                             // +0x438
    int mnStatusCode;                               // +0x43c
    eastl::FixedString<0x50> msStatusMessage;       // +0x440
    HeaderVector mResponseHeaders;                  // +0x4a4
    EA::IO::IStream* mpResponseBodyStream;          // +0xf3c

    RetailHTTPResponse();                           // 0x00943de0
    ~RetailHTTPResponse();                          // 0x00943ea0
    void Clear();                                   // 0x00944bd0
};

namespace EA { namespace Internet {
struct RetailURL {
    RetailURL();                                    // 0x0094a4c0, URL.cpp
    void SetURL(char const* url, bool force);       // 0x0094a6a0, URL.cpp
};
} }
// Retail URL is 0x2c4 bytes (differs from dev URL.h's 0xb0-byte layout).
struct RetailURL {
    char mData[0x90];
    char mPreUrl[0x20];
    eastl::FixedString<0x40> msURL;                                 // +0xb0 (HTTPRequest +0xe0)
    char mComponents[0x2c4 - 0xb0 - sizeof(eastl::FixedString<0x40>)];

    __forceinline void SetURL(char const *url, bool force) { reinterpret_cast<EA::Internet::RetailURL*>(this)->SetURL(url, force); }
    eastl::RawString8* GetPart(int which);                          // 0x0094baf0
    int GetScheme();                                                // 0x0094baa0
    void* GetAccessor();                                            // 0x0097e850
};

struct RetailHTTPRequestHeaderChecker {
    virtual void v0();
    virtual bool Check(RetailHTTPResponse* resp);                   // +0x04
};

// Retail HTTPRequest is 0xd98 bytes (differs from dev HTTPRequest.h's 0xec-byte layout).
struct RetailHTTPRequest {
    void* mpVtbl;                                   // +0x000
    int mnRefCount;                                 // +0x004
    eastl::FixedString<0x10> msMethod;              // +0x008
    int mMethod;                                    // +0x02c
    RetailURL mSource;                              // +0x030
    HeaderVector mRequestHeaders;                   // +0x2f4
    EA::IO::IStream* mpRequestBodyStream;           // +0xd8c
    EA::IO::IStream* mpResponseBodyStream;          // +0xd90
    RetailHTTPRequestHeaderChecker* mpResponseHeaderHandler; // +0xd94

    void* ctor();                                   // 0x009442e0
    void SetMethod(int method);                     // 0x009438c0
    __declspec(noinline) void SetURL(const char* url);  // 0x00942f70
    void SetResponseBodyStream(EA::IO::IStream* s); // 0x00615c10
    void SetRequestBodyStream(EA::IO::IStream* s);  // 0x00615bd0
    static bool CreateHTTPPostRequest(const char* url, void* body, EA::IO::IStream* outStream, RetailHTTPRequest** out); // 0x00945b20
};

struct SSLManagerProxy {
    __forceinline int GetScheme() { return reinterpret_cast<URL*>(this)->Fn94baa0(); }
};

struct SocketManagerProxy {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void* CreateSocket(int type);                           // +0x18
};

struct SocketOptionsProxy {
    virtual void o00();
    virtual void o04();
    virtual void o08();
    virtual void o0c();
    virtual bool IsOpened();                        // +0x10
    virtual void o14();
    virtual void o18();
    virtual void o1c();
    virtual bool IsStream();                        // +0x20
    virtual bool IsOpen();                          // +0x24
    virtual bool IsReady();                         // +0x28
    virtual void o2c();
    virtual void Shutdown(int how);                 // +0x30
    virtual void o34();
    virtual void o38();
    virtual void o3c();
    virtual void o40();
    virtual void o44();
    virtual void o48();
    virtual void o4c();
    virtual void o50();
    virtual void o54();
    virtual void o58();
    virtual void o5c();
    virtual void o60();
    virtual bool CanRead(int timeout);              // +0x64
    virtual bool CanWrite(int timeout);             // +0x68
    virtual void o6c();
    virtual void o70();
    virtual void o74();
    virtual void o78();
    virtual void o7c();
    virtual void o80();
    virtual void o84();
    virtual void o88();
    virtual void o8c();
    virtual void o90();
    virtual void o94();
    virtual void o98();
    virtual void o9c();
    virtual bool GetRecvBuf(unsigned* n);           // +0xa0
    virtual bool SetRecvBuf(unsigned n);            // +0xa4
    virtual bool GetSendBuf(unsigned* n);           // +0xa8
    virtual bool SetSendBuf(unsigned n);            // +0xac
    virtual void ob0();
    virtual void ob4();
    virtual void ob8();
    virtual void obc();
    virtual void oc0();
    virtual void SetSendTimeout(int ms);            // +0xc4
    virtual void oc8();
    virtual void SetRecvTimeout(int ms);            // +0xcc
};

struct SocketQIProxy {
    virtual void q00();
    virtual void q04();
    virtual void q08();
    virtual void AddRef();                          // +0x0c
    virtual void Release();                         // +0x10
    virtual void q14();
    virtual void q18();
    virtual void q1c();
    virtual void q20();
    virtual void q24();
    virtual void SetHost(const char* h);            // +0x28
};

struct StreamSocketProxy {
    virtual void s00();
    virtual void Release();                         // +0x04
    virtual void s08();
    virtual SocketQIProxy* QueryInterface(const void* iid); // +0x0c
    virtual SocketOptionsProxy* GetOptions();       // +0x10
    virtual void Close();                           // +0x14
    virtual void Shutdown(int how);                 // +0x18
    virtual void s1c();
    virtual void s20();
    virtual void Connect(void* addr, bool* ok, int flags); // +0x24
    virtual void s28();
    virtual int GetState();                         // +0x2c
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual int Read(void* buf, unsigned len, int flags);  // +0x44
    virtual int Write(const void* buf, unsigned len, int flags); // +0x48
};

struct LogStreamProxy {
    virtual void v0();
    virtual void v1();
    virtual void Close();                           // +0x08
    virtual void v3();
    virtual int GetState();                         // +0x10
    virtual void v5();
    virtual void Flush();                           // +0x18
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void WriteFlush();                      // +0x34
    virtual int Write(const void* buf, unsigned len); // +0x38
};

struct BodyStreamProxy {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void Close();                           // +0x18
    virtual void f7();
    virtual bool SetState(int s);                   // +0x20
    virtual void f10();
    virtual bool SetPos(int pos, int type);         // +0x28
    virtual int GetRemaining();                     // +0x2c
    virtual int Read(void* buf, int len);           // +0x30
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual bool GetContentType(eastl::RawString8* out); // +0x40
    virtual bool IsValid();                         // +0x44
};

struct SockAddrIn {
    unsigned short family;
    unsigned short port;
    unsigned addr;
    char pad[0x14];
};

struct CellPtrVec {
    CellData** mpBegin;
    CellData** mpEnd;
    CellData** mpCapacity;
    void DoInsertValue(CellData**, CellData* const&); // 0x00a80dd0
    CellData** begin() { return mpBegin; }
    CellData** end() { return mpEnd; }
    bool push_back(CellData* const& refVal, CellData* val) {
        if (mpEnd < mpCapacity) {
            ::new((void*)mpEnd++) CellData*(val);
            return false;
        }
        DoInsertValue(mpEnd, refVal);
        return true;
    }
};

struct CellHolder {
    char mReserved[0x150];
    CellPtrVec mVec;
    bool AddCell(CellData* p);                      // 0x00943d70
};

struct RetailWorkerThreadInfo;
struct ThreadParameters_s00922500;
void __fastcall FUN_00922e10(void** p);                 // 0x00922e10
struct RetailThread {
    void* mpData;
    RetailThread* Init();                           // 0x00743b50
    enum Status { kStatusNone = 0, kStatusRunning = 1, kStatusComplete = 2 };
    RetailThread* CopyFrom(void** o);               // 0x00922c20
    __forceinline void Release() { FUN_00922e10(&mpData); }
    Status WaitForEnd(const unsigned& timeout, int* status); // 0x00922940
    void* Start(void* fn, void* arg, const ThreadParameters_s00922500* params, void* prio); // 0x00922f30
};

unsigned int GetDefaultAffinity();                     // 0x00922920

struct RetailWorkerThreadInfo {
    EA::Internet::HTTPClient* mpOwner;              // +0x00
    bool mbCreated;                                 // +0x04
    bool mbShouldQuit;                              // +0x05
    bool mbCancelCurrent;                           // +0x06
    int mnShouldPauseCount;                         // +0x08
    eastl::EmptyString8 msCurrentServer;            // +0x0c
    unsigned short mnCurrentPort;                   // +0x1c
    StreamSocketProxy* mpSocket;                    // +0x20
    int mCurrentProtocol;                           // +0x24
    bool mbServerIsV11;                             // +0x28
    RetailJob* mpCurrentJob;                        // +0x2c
    RetailThread mThread;                           // +0x30

    RetailWorkerThreadInfo() : mpOwner(0), mpSocket(0) { mThread.Init(); }
    void AssignCurrentServer(const char* first, const char* last) {
        ((::BasicString*)&msCurrentServer)->assign(first, last);
    }
};

class HTTPClientImpl : public EA::Internet::HTTPClient {
public:
    typedef void (__cdecl *NotifyCallback)(void* ctx, void* client, unsigned msg, void* job, void* extra);

    EA::Thread::Mutex* MutexPtr() { return &mMutex; }
    RetailWorkerThreadInfo* WorkerInfo() { return reinterpret_cast<RetailWorkerThreadInfo*>(mpWorkerThreadInfo); }
    RetailWorkerThreadInfo*& WorkerInfoRef() { return *reinterpret_cast<RetailWorkerThreadInfo**>(&mpWorkerThreadInfo); }
    JobNode* JobListHead() { return reinterpret_cast<JobNode*>(&mJobList); }
    JobList* JobListPtr() { return reinterpret_cast<JobList*>(&mJobList); }
    NotifyCallback NotifyFn() { return reinterpret_cast<NotifyCallback>(mpNotificationTarget); }

    bool AllocBuffer();
    __declspec(noinline) int SendCallback(const char* data, int len);
    bool CheckTimeout(RetailJob* job, int* timeout);               // 0x00942010
    void Pump(StreamSocketProxy* stream);
    bool ReadRawBody(RetailWorkerThreadInfo* wti, char* pBuf);
    int ReadResponseLine(RetailWorkerThreadInfo* wti, char* pBuf, int nMax, char trim);
    __int64 ReadResponseData(RetailWorkerThreadInfo* wti, unsigned totalLo, unsigned totalHi, char notify);
    __int64 ReadChunkedResponseData(RetailWorkerThreadInfo* wti);
    bool ReadResponseBody(RetailWorkerThreadInfo* wti);
    bool ConnectToServer(RetailWorkerThreadInfo* wti);
    bool CancelJob(unsigned id);
    bool CancelAllJobs(bool bWait, unsigned timeout);
    bool ParseResponseStatus(RetailWorkerThreadInfo* wti);
    bool Shutdown();
    bool WriteRequestHeaders(RetailWorkerThreadInfo* wti);
    bool ReadResponseHeaders(RetailWorkerThreadInfo* wti);
    bool RedirectJob(RetailJob* job);
    int DoJobFinalization(RetailWorkerThreadInfo* wti);
    bool WriteRequestBody(RetailWorkerThreadInfo* wti);
    unsigned WorkerThreadFunction(RetailWorkerThreadInfo* info);
    static unsigned StaticWorkerThreadFunction(RetailWorkerThreadInfo* info);
    void CreateWorkerThreadIfNeeded();
    unsigned AddNewJob(RetailHTTPRequest* req, void* customData, bool closeRequest, int timeoutSeconds);

    bool RetryJob(RetailWorkerThreadInfo* info, bool flag);         // 0x00944e10
    bool AllocateSocket(RetailURL* url, StreamSocketProxy** out);   // 0x00941f90
};

// @ 0x00941f20
bool HTTPClientImpl::AllocBuffer()
{
    if (!mbInitialized) {
        mpReadBuffer = static_cast<char*>(
            operator new[](mnReadBufferSize, "UTFInternet/char8_t", 0, 0, 0, 0));
        mbInitialized = true;
    }
    return true;
}

// @ 0x00941f90
bool HTTPClientImpl::AllocateSocket(RetailURL* url, StreamSocketProxy** ppSocket)
{
    void** out = reinterpret_cast<void**>(ppSocket);
    *out = 0;
    if (reinterpret_cast<SSLManagerProxy*>(url)->GetScheme() == 3) {
        void* mgr = SSLSetManager();
        if (mgr != 0) {
            void* sock = reinterpret_cast<EA::SSL::SSLManager*>(mgr)->CreateStreamSSLSocket();
            if (sock != 0) {
                void* r = (*reinterpret_cast<void*(__thiscall**)(void*)>(
                    reinterpret_cast<char*>(*reinterpret_cast<void**>(sock)) + 4))(sock);
                *out = r;
                _ReadWriteBarrier();
                return *out != 0;
            }
        }
    } else {
        void* conn = SocketsGetManager();
        if (conn != 0) {
            void* r = (*reinterpret_cast<void*(__thiscall**)(void*, int)>(
                reinterpret_cast<char*>(*reinterpret_cast<void**>(conn)) + 0x18))(conn, 3);
            if (r != 0 && reinterpret_cast<char*>(r) + 8 != 0) {
                void* s = (*reinterpret_cast<void*(__thiscall**)(void*, unsigned)>(
                    reinterpret_cast<char*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(r) + 8)) + 0xc))(
                    reinterpret_cast<char*>(r) + 8, 0x23e12222);
                if (s != 0)
                    *out = s;
            }
        }
    }
    return *out != 0;
}

// @ 0x00942010
// Byte-exact member spelling; the lifted copy is match/slices/s00942010/s00942010.cpp.
extern "C" __int64 GetTime64() throw(...);  // 0x00941bb0 (low 32 bits used)
bool HTTPClientImpl::CheckTimeout(RetailJob* job, int* timeout)
{
    int t1001;
    int t1005;
    bool t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    t1001 = (int)((int)(job));
    if ((int)*(int*)((char*)(t1001) + 12) > (int)0) {
        t1005 = (int)GetTime64();
        if (t1005 > (int)*(int*)((char*)(t1001) + 12)) {
            t1006 = true;
            return (bool)(t1006);
        }
        t1008 = (int)((int)(timeout));
        if ((int)*(int*)((char*)(t1008)) > (int)0) {
            t1009 = (int)(*(int*)((char*)(t1001) + 8));
            t1010 = (int)(t1009 + t1005);
            *(int*)((char*)(t1001) + 12) = (int)(t1010);
            *(int*)((char*)(t1008)) = (int)((int)0);
        }
    }
    t1011 = false;
    return (bool)(t1011);
}

// @ 0x00942050
bool HeaderVector::FindHeader(const char* name, void* out, int index)
{
    int found = 0;
    unsigned i = 0;
    unsigned count = static_cast<unsigned>(mpEnd - mpBegin);
    for (; i < count; i++) {
        const char* s = mpBegin[i].first.mpBegin;
        if (_stricmp(name, s) == 0) {
            if (found == index) {
                if (out != 0)
                    *static_cast<char**>(out) = mpBegin[i].second.mpBegin;
                return true;
            }
            found++;
        }
    }
    return false;
}

// @ 0x009420e0
bool HeaderVector::FindHeaderByField(int field, void* out, int index)
{
    const char* name = HeaderFieldToFieldString(field);
    return FindHeader(name, out, index);
}

// @ 0x00942110
int HTTPClientImpl::SendCallback(const char* data, int len)
{
    if (len == -1) {
        len = static_cast<int>(strlen(data));
    }
    if (mnLoggingEnabled > 0) {
        LogStreamProxy* log = reinterpret_cast<LogStreamProxy*>(mpWriteLogStream.mpObject);
        return log->Write(data, len);
    }
    return len;
}

// @ 0x00942150
void EA::Internet::HTTPClient::SetNotificationTarget(
    void (__cdecl *target)(void *, EA::Internet::HTTPClient *, unsigned int, EA::Internet::HTTPClient::Job *, EA::Internet::HTTPClient::JobUpdate *),
    void * ctx)
{
    void (*old)() = mpNotificationTarget;
    if (old != reinterpret_cast<void (*)()>(target)) {
        if (old != 0) {
            typedef void (__cdecl* Fn)(void*, EA::Internet::HTTPClient*, unsigned, int, int);
            reinterpret_cast<Fn>(old)(mpNotificationTargetContext, this, 0x700af201, 0, 0);
        }
        mpNotificationTarget = reinterpret_cast<void (*)()>(target);
        mpNotificationTargetContext = ctx;
        if (target != 0) {
            typedef void (__cdecl* Fn)(void*, EA::Internet::HTTPClient*, unsigned, int, int);
            reinterpret_cast<Fn>(target)(ctx, this, 0x700af200, 0, 0);
        }
        return;
    }
    mpNotificationTargetContext = ctx;
}

// @ 0x009421b0
void HTTPClientImpl::Pump(StreamSocketProxy* stream)
{
    if (stream == 0)
        return;
    SocketOptionsProxy* sub = stream->GetOptions();
    if (!sub->IsStream())
        return;
    stream->Shutdown(1);
    if (stream->GetState() == 2) {
        do {
            sub = stream->GetOptions();
            if (!sub->CanRead(0))
                break;
            int n = stream->Read(mpReadBuffer, mnReadBufferSize, 0);
            if (n <= 0)
                break;
            const char* buf = mpReadBuffer;
            int m = n;
            if (n == -1)
                m = static_cast<int>(strlen(buf));
            if (mnLoggingEnabled > 0) {
                LogStreamProxy* log = reinterpret_cast<LogStreamProxy*>(mpReadLogStream.mpObject);
                log->Write(buf, m);
            }
            mnBytesReceived += static_cast<unsigned>(n);
        } while (stream->GetState() == 2);
    }
    stream->Close();
}

// @ 0x00942290
bool HTTPClientImpl::ReadRawBody(RetailWorkerThreadInfo* wti, char* pBuf)
{
    int remaining = static_cast<int>(strlen(pBuf));
    int offset = 0;
    int written = 0;
    while (remaining != 0 && !wti->mbCancelCurrent && !wti->mbShouldQuit) {
        RetailJob* job = wti->mpCurrentJob;
        if (job->mTimeoutTimeSeconds > 0) {
            const int now = GetTime64();
            if (now > job->mTimeoutTimeSeconds) {
                wti->mpCurrentJob->mResult = 6;
                return false;
            }
            if (written > 0) {
                job->mTimeoutTimeSeconds = job->mStartTimeSeconds + now;
                written = 0;
            }
        }
        if (wti->mpSocket->GetOptions()->CanWrite(1000) || wti->mpSocket->GetState() != 2) {
            StreamSocketProxy* const sock = wti->mpSocket;
            char* const dst = pBuf + offset;
            written = sock->Write(dst, remaining, 0);
            if (written < 0) {
                wti->mpCurrentJob->mResult = 7;
                return false;
            }
            int length = written;
            if (written == -1)
                length = static_cast<int>(strlen(dst));
            if (mnLoggingEnabled > 0) {
                LogStreamProxy* log = reinterpret_cast<LogStreamProxy*>(mpWriteLogStream.mpObject);
                log->Write(dst, length);
            }
            offset += written;
            remaining -= written;
            mnBytesSent += written;
        }
    }
    return true;
}

// @ 0x009423d0
int HTTPClientImpl::ReadResponseLine(RetailWorkerThreadInfo* wti, char* pBuf, int nMax, char trim)
{
    if (pBuf != 0 && nMax > 0) {
        int received = 0;
        int length = 0;
        char* p = pBuf;
        do {
            RetailJob* const job = wti->mpCurrentJob;
            if (job->mTimeoutTimeSeconds > 0) {
                const int now = GetTime64();
                if (now > job->mTimeoutTimeSeconds) {
                    wti->mpCurrentJob->mResult = 6;
                    return -1;
                }
                if (received > 0) {
                    job->mTimeoutTimeSeconds = job->mStartTimeSeconds + now;
                    received = 0;
                }
            }
            if (wti->mCurrentProtocol == 2 || wti->mpSocket->GetOptions()->CanRead(1000)) {
                received = wti->mpSocket->Read(p, 1, 0);
                if (received > 0) {
                    if (mnLoggingEnabled > 0) {
                        LogStreamProxy* log = reinterpret_cast<LogStreamProxy*>(mpReadLogStream.mpObject);
                        log->Write(p, 1);
                    }
                    mnBytesReceived += 1;
                    if (*p == '\n') {
                        if (trim) {
                            if (length > 0 && pBuf[length - 1] == '\r')
                                pBuf[--length] = 0;
                            else
                                pBuf[length] = 0;
                        } else {
                            ++length;
                        }
                        break;
                    }
                    ++length;
                    ++p;
                } else {
                    wti->mpCurrentJob->mResult = 7;
                    return received;
                }
            }
        } while (length < nMax);
        return length;
    }
    wti->mpCurrentJob->mResult = 3;
    return -1;
}

static const __int64 kUnknownLength = 0x7fffffffffffffffi64;

// Tells the owner how far a transfer is, once per 10 percent. Small bodies are not reported; a body of unknown length counts as half done.
// @ 0x00942530
bool EA::Internet::HTTPClient::DoJobUpdate(Job& job, __int64 bytesTransferred, __int64 bytesTotal, __int64& lastPercentage)
{
    typedef void (__cdecl *JobUpdateCallback)(void* context, HTTPClient* client, unsigned message, Job* job, JobUpdate* update);

    const JobUpdateCallback notify = reinterpret_cast<JobUpdateCallback>(mpNotificationTarget);
    if (notify && bytesTotal > 0x800) {
        JobUpdate update;
        update.mBytesTransferred = bytesTransferred;
        if (bytesTotal == kUnknownLength)
            update.mBytesTotal = 0;
        else
            update.mBytesTotal = bytesTotal;

        if (update.mBytesTotal != 0)
            update.mPercentage = update.mBytesTransferred * 100 / update.mBytesTotal;
        else
            update.mPercentage = 50;
        if (update.mPercentage > 100)
            update.mPercentage = 100;

        if (update.mPercentage - lastPercentage >= 10) {
            notify(mpNotificationTargetContext, this, 0x700af300, &job, &update);
            lastPercentage = update.mPercentage;
            return true;
        }
    }
    return false;
}

struct Cookie40 {
    int m00, m04, m08, m0c, m10, m14, m18;
    RetailAutoRefCount<RefCountedObj> mp1c;
    bool m20;
    RetailAutoRefCount<RefCountedObj> mp24;
    int m28;
    unsigned __int64 m30;
    unsigned __int64 m38;
    ~Cookie40();
    void ReleaseRefs();      // 0x00942630
};
#pragma auto_inline(off)
Cookie40::~Cookie40() {}

struct il2c_vc0_s00942630 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s00942630();
};
struct il2c_vc1_s00942630 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc1_s00942630();
};

// @ 0x00942630
void Cookie40::ReleaseRefs()
{
    int t1002;
    int t1003;
    int t1018;
    t1002 = (int)this;
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1003 != (int)0) {
        ((il2c_vc0_s00942630*)(*(int*)((char*)(t1002) + 36)))->il2c_release4();
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1018 != (int)0) {
        ((il2c_vc1_s00942630*)(*(int*)((char*)(t1002) + 28)))->il2c_release4();
    }
}

void rwForceEmit_Cookie40_dtor(Cookie40* p)
{
    p->~Cookie40();
}
#pragma auto_inline(on)

// a body length, read and set by halves
union ContentLength_s0094_2b40 {
    __int64 value;
    struct { unsigned low; unsigned high; } part;
};

// @ 0x00942690
__int64 HTTPClientImpl::ReadResponseData(RetailWorkerThreadInfo* wti, unsigned totalLo, unsigned totalHi, char notify)
{
    int received = 0;
    __int64 downloaded = 0;
    __int64 progress = 0;
    ContentLength_s0094_2b40 total;
    total.part.low = totalLo;
    total.part.high = totalHi;
    __int64 remaining = total.value;
    if (0 != remaining) {
        do {
            if (wti->mbCancelCurrent || wti->mbShouldQuit)
                break;
            RetailJob* const job = wti->mpCurrentJob;
            if (job->mTimeoutTimeSeconds > 0) {
                const int now = GetTime64();
                if (now > job->mTimeoutTimeSeconds) {
                    wti->mpCurrentJob->mResult = 6;
                    downloaded = -1;
                    break;
                }
                if (received > 0) {
                    job->mTimeoutTimeSeconds = job->mStartTimeSeconds + now;
                    received = 0;
                }
            }
            if (wti->mCurrentProtocol == 2 || wti->mpSocket->GetOptions()->CanRead(1000)) {
                const unsigned size = static_cast<__int64>(mnReadBufferSize) < remaining
                    ? mnReadBufferSize : static_cast<unsigned>(remaining);
                received = wti->mpSocket->Read(mpReadBuffer, size, 0);
                if (received > 0) {
                    mnBytesReceived += static_cast<unsigned>(received);
                    const char* const data = mpReadBuffer;
                    int length = received;
                    if (length == -1)
                        length = static_cast<int>(strlen(data));
                    if (mnLoggingEnabled > 0)
                        reinterpret_cast<LogStreamProxy*>(mpReadLogStream.mpObject)->Write(data, length);
                    if (wti->mpCurrentJob->Response()->mpResponseBodyStream->Write(mpReadBuffer, received)) {
                        downloaded += received;
                        remaining -= received;
                        if (notify)
                            DoJobUpdate(*reinterpret_cast<EA::Internet::HTTPClient::Job*>(wti->mpCurrentJob), downloaded, total.value, progress);
                    } else {
                        wti->mpCurrentJob->mResult = 0xb;
                        downloaded = -1;
                        break;
                    }
                } else {
                    if (totalLo != 0xffffffff || totalHi != 0x7fffffff) {   // a length was given: the body is cut short
                        wti->mpCurrentJob->mResult = 2;
                        downloaded = received;
                    }
                    break;
                }
            } else if (wti->mpSocket->GetState() != 2) {
                wti->mpCurrentJob->mResult = 7;
                downloaded = -1;
                break;
            }
        } while (0 != remaining);
    }
    wti->mpCurrentJob->mnDownloadBodySize = downloaded;
    return downloaded;
}

// @ 0x009428b0
__int64 HTTPClientImpl::ReadChunkedResponseData(RetailWorkerThreadInfo* wti)
{
    __int64 total = 0;
    do {
        // the chunk's size line: hexadecimal digits, then an extension or the line's end
        const __int64 length = ReadResponseLine(wti, mpReadBuffer, mnReadBufferSize, 0);
        if (length < 0) {
            total = length;
            break;
        }
        __int64 i = 0;
        while (i < length && isxdigit(mpReadBuffer[i]))
            ++i;
        if (i <= 0 || i == length) {
            wti->mpCurrentJob->mResult = 0xd;
            total = -1;
            break;
        }
        mpReadBuffer[i] = 0;
        const __int64 chunk = EA::StdC::StrtoI64(mpReadBuffer, 0, 16);
        if (length == static_cast<int>(mnReadBufferSize)) {   // the line is longer than the buffer: skip its rest
            __int64 rest = length;
            while (rest == static_cast<int>(mnReadBufferSize) && mpReadBuffer[mnReadBufferSize - 1] != '\n') {
                rest = ReadResponseLine(wti, mpReadBuffer, mnReadBufferSize, 0);
                if (rest < 0) {
                    total = rest;
                    break;
                }
            }
        }

        const __int64 received = ReadResponseData(wti, static_cast<unsigned>(chunk),
                                                  static_cast<unsigned>(static_cast<unsigned __int64>(chunk) >> 32), 0);
        if (received < chunk) {
            total = received;
            break;
        }
        total += received;
        if (0 == chunk) {   // the last chunk: read the trailing header lines
            __int64 trailer;
            bool isFull;
            do {
                trailer = ReadResponseLine(wti, mpReadBuffer, mnReadBufferSize, 1);
                if (trailer < 0) {
                    total = trailer;
                    break;
                }
                isFull = trailer == static_cast<int>(mnReadBufferSize);
            } while (trailer != 0 && !isFull);
            break;
        }

        // the line end after the chunk's data
        const __int64 lineEnd = ReadResponseLine(wti, mpReadBuffer, mnReadBufferSize, 0);
        if (lineEnd < 1 || lineEnd > 2) {
            if (lineEnd < 0) {
                total = lineEnd;
            } else {
                wti->mpCurrentJob->mResult = 0xd;
                total = -1;
            }
            break;
        }
    } while (!wti->mbCancelCurrent && !wti->mbShouldQuit);
    wti->mpCurrentJob->mnDownloadBodySize = total;
    return total;
}

// @ 0x00942b40
bool HTTPClientImpl::ReadResponseBody(RetailWorkerThreadInfo* wti)
{
    if (reinterpret_cast<RetailHTTPRequest*>(wti->mpCurrentJob->mpRequest.mpObject)->mMethod == 3)   // HEAD
        return true;
    RetailHTTPResponse* const response = reinterpret_cast<RetailHTTPResponse*>(wti->mpCurrentJob->mpResponse.mpObject);
    if (response->mpResponseBodyStream == 0) {
        wti->mpCurrentJob->mResult = 0xb;
        return false;
    }

    ContentLength_s0094_2b40 length;
    length.value = 0;
    bool chunked = false;
    HeaderVector& headers = response->mResponseHeaders;
    const char* value;
    if (headers.FindHeaderByField(0x26, &value, 0)) {   // Content-Length
        const unsigned __int64 parsed = EA::StdC::StrtoI64(value, 0, 10);
        length.part.high = static_cast<unsigned>(parsed >> 32);
        length.part.low = static_cast<unsigned>(parsed);
        if (0 == length.value)
            return true;
    }
    if (headers.FindHeaderByField(5, &value, 0) && strcmp(value, "chunked") == 0)   // Transfer-Encoding
        chunked = true;
    if (length.value == 0 && !chunked) {
        const int& method = reinterpret_cast<RetailHTTPRequest*>(wti->mpCurrentJob->mpRequest.mpObject)->mMethod;
        const int statusCode = reinterpret_cast<RetailHTTPResponse*>(wti->mpCurrentJob->mpResponse.mpObject)->mnStatusCode;
        int notClose = 0;
        if (headers.FindHeaderByField(2, &value, 0))   // Connection
            notClose = strncmp(value, "close", 5);
        if (notClose != 0)
            return true;
        if (method != 2 && method != 4)
            return true;
        if (statusCode < 200 || statusCode > 299)
            return true;
        length.part.high = 0x7fffffff;   // read until the server closes the connection
        length.part.low = 0xffffffff;
    }

    wti->mpCurrentJob->mnDownloadBodySize = 0;
    const __int64 size = chunked ? ReadChunkedResponseData(wti) : ReadResponseData(wti, length.part.low, length.part.high, 1);
    if (!wti->mbCancelCurrent && !wti->mbShouldQuit) {
        if (size >= 0)
            return true;
        return false;
    }
    return true;
}

// @ 0x00942ce0
#pragma auto_inline(off)
void rwForceEmit_Cookie40_copy(const Cookie40& s)
{
    Cookie40 c(s);
}
#pragma auto_inline(on)

// @ 0x00942d70
#pragma auto_inline(off)
void rwForceEmit_Cookie40_assign(Cookie40& d, const Cookie40& s)
{
    d = s;
}
#pragma auto_inline(on)

// @ 0x00942e50
eastl::String8& eastl::String8::assignRange(const char* first, const char* last)
{
    if (first != last) {
        const unsigned size = static_cast<unsigned>(mpEnd - mpBegin);
        const unsigned len = static_cast<unsigned>(last - first);
        const unsigned capacity = static_cast<unsigned>((mpCapacity - mpBegin) - 1);
        if (size + len > capacity) {
            const unsigned newLength = MaxCapacity(GrowCapacity(capacity), size + len) + 1;
            char* const newBegin = Allocate(newLength);
            char* newEnd = CopyRange(mpBegin, mpEnd, newBegin);
            newEnd = CopyRange(first, last, newEnd);
            *newEnd = 0;
            Deallocate();
            mpBegin = newBegin;
            mpEnd = newEnd;
            mpCapacity = newBegin + newLength;
        } else {
            const char* const next = first + 1;
            CopyRange(next, last, mpEnd + 1);
            mpEnd[len] = 0;
            *mpEnd = *first;
            mpEnd += len;
        }
    }
    return *this;
}

// @ 0x00942f70
void RetailHTTPRequest::SetURL(const char* url)
{
    mSource.SetURL(url, 1);
    eastl::RawString8* p1 = static_cast<eastl::RawString8*>(mSource.GetAccessor());
    const char* end = p1->mpEnd;
    eastl::RawString8* p2 = static_cast<eastl::RawString8*>(mSource.GetAccessor());
    const char* begin = p2->mpBegin;
    mSource.msURL.assign(begin, end);
}

// @ 0x00942fb0
void EA::Internet::HTTPClient::SetUserAgent(char const * p)
{
    if (p) {
        const char* end = p + strlen(p);
        msUserAgent.assign(p, end);
    } else {
        if (msUserAgent.mpBegin != msUserAgent.mpEnd) {
            *msUserAgent.mpBegin = 0;
            msUserAgent.mpEnd = msUserAgent.mpBegin;
        }
    }
}

static inline void AssignServer(eastl::RawString8& d, const eastl::TempServerString& s) {
    if (reinterpret_cast<const eastl::RawString8*>(&s) != &d)
        ((::BasicString*)&d)->assign(s.mpBegin, s.mpEnd);
}

// @ 0x00942ff0
bool HTTPClientImpl::ConnectToServer(RetailWorkerThreadInfo* wti)
{
    RetailJob* job = wti->mpCurrentJob;
#define REQ reinterpret_cast<RetailHTTPRequest*>(job->mpRequest.mpObject)
    SockAddrIn sa;
    sa.family = 2;
    sa.addr = 0;
    sa.port = 0;

    eastl::RawString8* part = job->Request()->mSource.GetPart(3);
    eastl::TempServerString host(part->mpBegin, part->mpEnd);
    unsigned short port = static_cast<unsigned short>(((EA::Internet::URL_s0094_9cc0*)&job->Request()->mSource)->GetPort());
    RetailURL* u2 = &job->Request()->mSource;
    int proto;
    if (u2->GetScheme() == 3)
        proto = 2;
    else if (u2->GetScheme() == 2 || ((EA::Internet::URL_s0094_9cc0*)u2)->GetPort() != 0x1bb)
        proto = 1;
    else
        proto = 2;

    bool reuse = false;
    if (wti->mbServerIsV11 && wti->mpSocket) {
        if (wti->mpSocket->GetOptions()->IsStream()
            && wti->mpSocket->GetState() == 2
            && wti->mCurrentProtocol == proto
            && port == wti->mnCurrentPort
            && _stricmp(host.mpBegin, wti->msCurrentServer.mpBegin) == 0) {
            reuse = true;
        }
    }

    if (!reuse) {
        StreamSocketProxy** pSock = &wti->mpSocket;
        Pump(*pSock);
        bool allocOk = true;
        if (!wti->mpSocket || wti->mCurrentProtocol != proto) {
            StreamSocketProxy* old = *pSock;
            if (old) {
                *pSock = 0;
                old->Release();
            }
            if (!AllocateSocket(&REQ->mSource, pSock)) {
                job->mResult = 2;
                allocOk = false;
            }
        }

        if (allocOk) {
            unsigned ip;
            bool resolved = true;
            if (Sockets_IPIsValid(host.mpBegin)) {
                ip = Sockets_ParseAddress(host.mpBegin);
            } else {
                ip = reinterpret_cast<NameLookupResolve*>(&mNameLookup)->Resolve(host.mpBegin);
                if (!ip)
                    resolved = false;
            }

            if (resolved) {
                sa.addr = ip;
                AssignServer(wti->msCurrentServer, host);
                wti->mnCurrentPort = port;
                wti->mCurrentProtocol = proto;
                unsigned sp = port ? static_cast<unsigned short>((port << 8) | (port >> 8)) : ((proto == 2) ? 0xbb01u : 0x5000u);
                sa.port = static_cast<unsigned short>(sp);

                SocketQIProxy* qi = (*pSock)->QueryInterface(kIID_SockQI);
                if (qi) {
                    qi->AddRef();
                    reinterpret_cast<void (__thiscall**)(void*, const char*)>(*reinterpret_cast<void** volatile*>(qi))[10](qi, *const_cast<char* volatile*>(&host.mpBegin));
                }

                {
                    bool ok = false;
                    if ((*pSock)->GetOptions()->IsOpen()) {
                        unsigned cur = 0x4000;
                        unsigned want = 0x20000;
                        if (!(*pSock)->GetOptions()->GetRecvBuf(&cur))
                            cur = want;
                        if (cur <= want) {
                            do {
                                if ((*pSock)->GetOptions()->SetRecvBuf(want))
                                    break;
                                want >>= 1;
                            } while (want >= cur);
                        }
                        cur = 0x4000;
                        want = 0x8000;
                        if (!(*pSock)->GetOptions()->GetSendBuf(&cur))
                            cur = want;
                        if (cur <= want) {
                            do {
                                if ((*pSock)->GetOptions()->SetSendBuf(want))
                                    break;
                                want >>= 1;
                            } while (want >= cur);
                        }
                        if (mnTimeoutSeconds != -1) {
                            (*pSock)->GetOptions()->SetRecvTimeout(mnTimeoutSeconds * 1000);
                            (*pSock)->GetOptions()->SetSendTimeout(mnTimeoutSeconds * 1000);
                        }
                        if ((*pSock)->GetOptions()->IsReady())
                            (*pSock)->Connect(&sa, &ok, 0);
                    }

                    if (ok) {
                        if (qi)
                            qi->Release();
                        return true;
                    }
                }

                job->mResult = 5;
                if (qi)
                    qi->Release();
            } else {
                job->mResult = 4;
            }
        }
        return false;
    }
    return true;
}
#undef REQ

// @ 0x00943420
void __stdcall HeaderDestroyRange(Job* first, Job* last)
{
    for (; first < last; ++first) {
        char* b = first->second.mpBegin;
        if (static_cast<int>(first->second.mpCapacity - b) > 1 && b != 0 && b != first->second.mPool.mpSelf)
            operator delete[](b);
        char* a = first->first.mpBegin;
        if (static_cast<int>(first->first.mpCapacity - a) > 1 && a != 0 && a != first->first.mPool.mpSelf)
            operator delete[](a);
    }
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s00943480 {
    __forceinline int il2c_release4_s00943480() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s00943480();
};
struct il2c_vc1_s00943480 {
    __forceinline int il2c_release4_s00943480() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc1_s00943480();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
// @ 0x00943480
void __fastcall ListDestroy(JobNode* head)
{
    int t1004 = *(int*)&head->mpNext;
    if (t1004 != (int)head) {
        do {
            int t1007 = t1004;
            t1004 = *(int*)t1004;
            if (((int)(*(int*)((char*)t1007 + 44))) != 0) {
                ((il2c_vc0_s00943480*)(((int)(*(int*)((char*)t1007 + 44)))))->il2c_release4_s00943480();
            }
            if (((int)(*(int*)((char*)t1007 + 36))) != 0) {
                ((il2c_vc1_s00943480*)(*(int*)((char*)t1007 + 36)))->il2c_release4_s00943480();
            }
            operator delete[]((void *)t1007);
        } while (t1004 != (int)head);
    }
}

// @ 0x00943500
Job* HeaderDestroyRangeDst(Job* first, Job* last, Job* dst)
{
    if (first != last) {
        do {
            char* b = first->second.mpBegin;
            if (static_cast<int>(first->second.mpCapacity - b) > 1 && b != 0 && b != first->second.mPool.mpSelf)
                operator delete[](b);
            char* a = first->first.mpBegin;
            if (static_cast<int>(first->first.mpCapacity - a) > 1 && a != 0 && a != first->first.mPool.mpSelf)
                operator delete[](a);
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x00943570
template <>
eastl::FixedString<0x40>* eastl::FixedString<0x40>::assign(const char* s)
{
    if (mpBegin != s) {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
        assignRange(s, s + strlen(s));
    }
    return this;
}

// @ 0x009435b0
void JobList::insertAtNext(const RetailJob& src)
{
    InsertJobBefore(mpNode, src);
}

// @ 0x00943600
void JobNode::insertBeforeSelf(const RetailJob& src)
{
    InsertJobBefore(this, src);
}

Job::Job(const Job& s)
: first(s.first), second(s.second) {}

// @ 0x00943650
Job* Job::CopyConstruct(const Job& s)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    int a4 = (int)&s;
    t1002 = (int)this;
    t1003 = (int)(t1002 + (int)20);
    int* hs_p1 = (int*)((char*)(t1002) + 16);
    *hs_p1 = (int)(t1003);
    t1004 = (int)(t1003 + (int)64);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    *(int*)((char*)(t1002)) = (int)(t1003);
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((int)0);
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    t1009 = (int)(t1002);
    ((eastl::String8*)(t1009))->assignRange((const char*)t1008, (const char*)t1007);
    t1013 = (int)(t1002 + (int)84);
    t1014 = (int)(t1013 + (int)20);
    *(int*)((char*)(t1013) + 16) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1014 + (int)64);
    *(int*)((char*)(t1013) + 4) = (int)(t1014);
    *(int*)((char*)(t1013)) = (int)(t1014);
    *(int*)((char*)(t1013) + 8) = (int)(t1015);
    *(unsigned char*)((char*)(t1014)) = (unsigned char)((int)0);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 88));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 84));
    ((eastl::String8*)(t1013))->assignRange((const char*)t1017, (const char*)t1016);
    t1022 = (int)(t1002);
    return this;
}

// @ 0x009436b0
Job& Job::operator=(const Job& s)
{
    first = s.first;
    second = s.second;
    return *this;
}

// @ 0x00943710
Job* UninitializedCopyHeaders(Job* first, Job* last, Job* dst)
{
    if (first != last) {
        do {
            new (dst) Job(*first);
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x009437a0
Job* CopyHeaders(Job* first, Job* last, Job* dst)
{
    for (; first != last; ++dst, ++first)
        *dst = *first;
    return dst;
}

// @ 0x00943830
Job* CopyBackwardHeaders(Job* first, Job* last, Job* dst)
{
    while (last != first) {
        --last;
        --dst;
        *dst = *last;
    }
    return dst;
}

// @ 0x009438c0
void RetailHTTPRequest::SetMethod(int method)
{
    mMethod = method;
    msMethod.assignInline(HTTPMethodToString(static_cast<EA::Internet::HTTPMethod>(method)));
}

// @ 0x00943910
bool HTTPClientImpl::CancelJob(unsigned id)
{
    EA::Thread::Mutex* mutex = MutexPtr();
    mutex->Lock(kTimeoutForever);
    JobNode* head = JobListHead();
    for (JobNode* n = head->mpNext; n != head; n = n->mpNext) {
        RetailJob* job = &n->mData;
        if (job->mId == id) {
            job->mResult = 8;
            if (mpNotificationTarget) {
                NotifyFn()(mpNotificationTargetContext, this, 0x700af301, job, 0);
                n = n->mpNext;
            } else {
                n = n->mpNext;
            }
            EraseJobBefore(n);
            mutex->Unlock();
            return true;
        }
    }
    RetailWorkerThreadInfo* w = WorkerInfo();
    if (w && w->mpCurrentJob && w->mpCurrentJob->mId == id) {
        w->mbCancelCurrent = true;
        mutex->Unlock();
        return true;
    }
    mutex->Unlock();
    return false;
}

// @ 0x00943a30
bool HTTPClientImpl::CancelAllJobs(bool bWait, unsigned timeout)
{
    RetailThread thread;
    thread.Init();
    bool haveThread = false;
    EA::Thread::Mutex* mutex = MutexPtr();
    mutex->Lock(kTimeoutForever);
    if (bWait && mpWorkerThreadInfo) {
        thread.CopyFrom(&WorkerInfo()->mThread.mpData);
        haveThread = true;
    }
    JobNode* head = JobListHead();
    JobNode* n = head->mpNext;
    if (n != head) {
        do {
            RetailJob* job = &n->mData;
            job->mResult = 8;
            if (mpNotificationTarget)
                NotifyFn()(mpNotificationTargetContext, this, 0x700af301, job, 0);
            JobNode* next = n->mpNext;
            EraseJobBefore(next);
            n = next;
        } while (n != head);
    }
    ListDestroy(head);
    head->mpNext = head;
    head->mpPrev = head;
    mutex->Lock(kTimeoutForever);
    RetailWorkerThreadInfo* wti = WorkerInfo();
    if (wti) {
        wti->mbCancelCurrent = true;
        mutex->Unlock();
    } else {
        mutex->Unlock();
    }
    mutex->Unlock();
    if (haveThread) {
        if (timeout) {
            unsigned deadline = GetThreadTime() + timeout;
            bool ok = thread.WaitForEnd(deadline, 0) == RetailThread::kStatusComplete;
            thread.Release();
            return ok;
        }
        bool ok = thread.WaitForEnd(kTimeoutForever, 0) == RetailThread::kStatusComplete;
        thread.Release();
        return ok;
    }
    thread.Release();
    return true;
}

// @ 0x00943bd0
bool HTTPClientImpl::ParseResponseStatus(RetailWorkerThreadInfo* wti)
{
    RetailHTTPResponse* const response = wti->mpCurrentJob->Response();
    response->mnStatusCode = 0;
    const int length = ReadResponseLine(wti, mpReadBuffer, mnReadBufferSize, 1);
    if (length < 14) {
        if (length >= 0)
            wti->mpCurrentJob->mResult = 13;
        return false;
    }
    if (strncmp(mpReadBuffer, "HTTP/", 5) != 0 || mpReadBuffer[6] != '.') {
        wti->mpCurrentJob->mResult = 13;
        return false;
    }
    response->mnMajorVersion = mpReadBuffer[5] - '0';
    response->mnMinorVersion = mpReadBuffer[7] - '0';
    if (static_cast<unsigned>(response->mnMajorVersion) > 9 || static_cast<unsigned>(response->mnMinorVersion) > 9) {
        wti->mpCurrentJob->mResult = 13;
        return false;
    }
    if (mpReadBuffer[8] != ' ' || mpReadBuffer[12] != ' ') {
        wti->mpCurrentJob->mResult = 13;
        return false;
    }
    mpReadBuffer[12] = 0;
    response->mnStatusCode = atol(mpReadBuffer + 9);
    if (response->mnStatusCode < 100 || response->mnStatusCode > 599) {
        response->mnStatusCode = 0;
        wti->mpCurrentJob->mResult = 13;
        return false;
    }
    if (mnReadBufferSize <= static_cast<unsigned>(length))
        mpReadBuffer[mnReadBufferSize - 1] = 0;
    else
        mpReadBuffer[length] = 0;
    reinterpret_cast<eastl::FixedString<0x40>&>(response->msStatusMessage).assign(mpReadBuffer + 13);
    if (mnReadBufferSize == static_cast<unsigned>(length)) {
        int n;
        do {
            n = ReadResponseLine(wti, mpReadBuffer, mnReadBufferSize, 1);
            if (n < 0)
                return false;
        } while (mnReadBufferSize == static_cast<unsigned>(n));
    }
    return true;
}

static inline CellData** FindCell_00943d70(CellData** first, CellData** last, CellData* val)
{
    while ((first != last) && !(*first == val))
        ++first;
    return first;
}

// @ 0x00943d70
bool CellHolder::AddCell(CellData* p)
{
    CellData* q = p;
    if (q != 0) {
        if (mVec.end() == FindCell_00943d70(mVec.begin(), mVec.end(), q)) {
            if (mVec.push_back(p, q))
                q = p;
            reinterpret_cast<RefCountedObj*>(q)->AddRef();
            return true;
        }
    }
    return false;
}

// @ 0x00943de0
template<class HsT> __forceinline HsT& hs_bind_response(HsT& x) { HsT& r = x; return r; }

RetailHTTPResponse::RetailHTTPResponse()
{
    int t1001;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1001 = (int)((int)(this));
    *(int*)((char*)(hs_bind_response(t1001))) = (int)((int)gHTTPRequestVtbl);
    t1003 = (int)((int)0);
    t1004 = (int)(t1001 + (int)4);
    _InterlockedExchange((long volatile*)(t1004), (long)(t1003));
    *(int*)((char*)(t1001)) = (int)((int)gHTTPResponseVtbl);
    t1006 = (int)(t1001 + (int)28);
    *(int*)((char*)(t1001) + 24) = (int)(t1006);
    *(int*)((char*)(t1001) + 12) = (int)(t1006);
    *(int*)((char*)(t1001) + 8) = (int)(t1006);
    t1007 = (int)(t1006 + (int)512);
    *(int*)((char*)(t1001) + 16) = (int)(t1007);
    t1008 = (int)((int)0);
    *(unsigned char*)((char*)(t1006)) = (unsigned char)((unsigned char)(t1008));
    t1009 = (int)(t1001 + (int)560);
    *(int*)((char*)(t1001) + 556) = (int)(t1009);
    *(int*)((char*)(t1001) + 544) = (int)(t1009);
    *(int*)((char*)(t1001) + 540) = (int)(t1009);
    t1010 = (int)(t1009 + (int)512);
    *(int*)((char*)(t1001) + 548) = (int)(t1010);
    *(unsigned char*)((char*)(t1009)) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1001) + 1072) = (int)(t1008);
    t1011 = (int)(t1009 | (int)(-1));
    *(int*)((char*)(t1001) + 1076) = (int)(t1011);
    *(int*)((char*)(t1001) + 1080) = (int)(t1011);
    *(int*)((char*)(t1001) + 1084) = (int)(t1008);
    t1012 = (int)(t1001 + (int)1108);
    *(int*)((char*)(t1001) + 1104) = (int)(t1012);
    *(int*)((char*)(t1001) + 1092) = (int)(t1012);
    *(int*)((char*)(t1001) + 1088) = (int)(t1012);
    t1013 = (int)(t1012 + (int)80);
    *(int*)((char*)(t1001) + 1096) = (int)(t1013);
    *(unsigned char*)((char*)(t1012)) = (unsigned char)((unsigned char)(t1008));
    t1014 = (int)(t1001 + (int)1212);
    *(int*)((char*)(t1001) + 1204) = (int)(t1014);
    *(int*)((char*)(t1001) + 1192) = (int)(t1014);
    *(int*)((char*)(t1001) + 1188) = (int)(t1014);
    t1015 = (int)(t1014 + (int)2688);
    *(int*)((char*)(t1001) + 1196) = (int)(t1015);
    *(int*)((char*)(t1001) + 3900) = (int)(t1008);
}

// @ 0x00943ea0
RetailHTTPResponse::~RetailHTTPResponse()
{
    if (mpResponseBodyStream != 0)
        mpResponseBodyStream->Release();
    mResponseHeaders.DestroyRange();
    msStatusMessage.Destroy();
    msOriginalSource.Destroy();
    msSource.Destroy();
    mpVtbl = gHTTPRequestVtbl;
}

// @ 0x009440e0
bool HTTPClientImpl::Shutdown()
{
    if (mbInitialized) {
        EA::Thread::Mutex* mutex = &mMutex;
        mutex->Lock(kTimeoutForever);
        if (mpNotificationTarget) {
            reinterpret_cast<NotifyCallback>(mpNotificationTarget)(
                mpNotificationTargetContext, this, 0x700af201, 0, 0);
            mpNotificationTarget = 0;
            mpNotificationTargetContext = 0;
        } else {
            mpNotificationTargetContext = 0;
        }
#define RLOG reinterpret_cast<LogStreamProxy*>(mpReadLogStream.mpObject)
#define WLOG reinterpret_cast<LogStreamProxy*>(mpWriteLogStream.mpObject)
        if (RLOG) {
            if (RLOG->GetState()) {
                RLOG->WriteFlush();
                RLOG->Flush();
            }
            RLOG->Close();
        }
        if (WLOG) {
            if (WLOG->GetState()) {
                RLOG->WriteFlush();
                RLOG->Flush();
            }
            WLOG->Close();
        }
#undef RLOG
#undef WLOG
        if (WorkerInfo() && WorkerInfo()->mbCreated) {
            WorkerInfo()->mpSocket->s00();
            CancelAllJobs(false, 0);
            Pump(WorkerInfo()->mpSocket);
            WorkerInfo()->mpSocket->Release();
        }
        operator delete[](mpReadBuffer);
        if (mpWriteBuffer)
            operator delete[](mpWriteBuffer);
        mbInitialized = false;
        mutex->Unlock();
    }
    while (mFilters.mpBegin != mFilters.mpEnd) {
        EA::Internet::IRequestResponseFilter* filter = mFilters.mpEnd[-1];
        _ReadWriteBarrier();
        --mFilters.mpEnd;
        reinterpret_cast<RefCountedObj*>(filter)->ReleaseAndDestroy();
    }
    return true;
}

void eastl::String8::RangeInitialize(unsigned n)
{
    unsigned cap = n - 1;
    if (cap < 8)
        cap = 8;
    mpBegin = static_cast<char*>(operator new(cap + 1, g_13f2150, 0, 0, gAllocatorFile, 0xd1));
    mpEnd = mpBegin;
    mpCapacity = mpBegin + cap;
}

// Declarations the functions below use (from _at_00943f60_b.cpp).
namespace EA {
namespace Internet {
}}

namespace EA {
namespace Internet {
// @ 0x00944250
void String_00944250::push_back(char c)
{
    if (mpEnd + 1 == mpCapacity)
        reserve(Max(GetNewCapacity((unsigned int)(mpCapacity - mpBegin) - 1), (unsigned int)(mpEnd - mpBegin) + 1));
    *mpEnd++ = c;
    *mpEnd = 0;
}
}}

namespace EA { namespace Thread {
struct MutexParameters;
class Mutex_s0092_15c0 {  // defined in UTFSpore_Win32/eathread_mutex.cpp
public:
    int mData[12];
    Mutex_s0092_15c0(const MutexParameters* pParameters, bool bDefault) throw();  // 0x009222a0
};
}}

// Stand-ins carried over from the s00943f60 slice; these are not header-defined classes.
namespace EA { namespace Internet {

}}

namespace EA { namespace Internet {

// Constructor view of EA::Internet::HTTPClient: names and offsets are those of EA/Internet/HTTPClient.h, whose string, list
// and address members have no constructors to inline.
struct UnknownBase_s00943f60 {
    UnknownBase_s00943f60() {}
    virtual void AddRef();
};
struct RefCountBase_s00943f60 {
    volatile long mnRefCount;
    RefCountBase_s00943f60() { _InterlockedExchange(&mnRefCount, 0); }
    virtual void DestroyThis();
};
struct AgentString_s00943f60 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    static __forceinline char* UninitializedCopy(const char* pBegin, const char* pEnd, char* pDest)
    {
        memcpy(pDest, pBegin, pEnd - pBegin);
        return pDest + (pEnd - pBegin);
    }
    __forceinline AgentString_s00943f60(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const unsigned int n = strlen(p);
        reinterpret_cast<cString8*>(this)->RangeInitialize(n + 1);
        mpEnd = UninitializedCopy(p, p + n, mpBegin);
        *mpEnd = 0;
    }
};
template <class T>
struct EmptyString_s00943f60 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    EmptyString_s00943f60() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = reinterpret_cast<T*>(gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
struct InterfacePtr_s00943f60 {
    void* mpObject;
    InterfacePtr_s00943f60() : mpObject(0) {}
};
struct ListNode_s00943f60 {
    ListNode_s00943f60* mpNext;
    ListNode_s00943f60* mpPrev;
    ListNode_s00943f60() { mpNext = this; mpPrev = this; }
};
struct NameLookupStorage_s00943f60 {
    char mData[0x58];
    __forceinline NameLookupStorage_s00943f60() { reinterpret_cast<NameLookupResolve*>(this)->NameLookupResolve::NameLookupResolve(); }
};
struct SocketAddress_s00943f60 {
    unsigned short mnFamily;
    unsigned short mnPort;
    unsigned int mnAddress;
    char mPad[0x14];
    SocketAddress_s00943f60() : mnFamily(2), mnPort(0), mnAddress(0) {}
};
class HTTPClientCtor_s00943f60 : public UnknownBase_s00943f60, public RefCountBase_s00943f60 {
public:
    HTTPClientCtor_s00943f60();
    virtual void AddRef();
    virtual void DestroyThis();
    bool mbInitialized;                                    // +0x00c
    void* mpCustomData;                                    // +0x010
    AgentString_s00943f60 msUserAgent;                     // +0x014
    void (*mpNotificationTarget)();                        // +0x024
    void* mpNotificationTargetContext;                     // +0x028
    unsigned int mnLastJobId;                              // +0x02c
    int mnLoggingEnabled;                                  // +0x030
    EmptyString_s00943f60<wchar_t> msReadLogPath;          // +0x034
    EmptyString_s00943f60<wchar_t> msWriteLogPath;         // +0x044
    InterfacePtr_s00943f60 mpReadLogStream;                // +0x054
    InterfacePtr_s00943f60 mpWriteLogStream;               // +0x058
    int mPad5c;
    EA::Thread::Mutex_s0092_15c0 mMutex;                   // +0x060
    void* mpWorkerThreadInfo;                              // +0x090
    ListNode_s00943f60 mJobList;                           // +0x094
    int mPad9c;
    NameLookupStorage_s00943f60 mNameLookup;                      // +0x0a0
    SocketAddress_s00943f60 mProxyServerAddress;           // +0x0f8
    EmptyString_s00943f60<char> msProxyServerAddress;      // +0x114
    unsigned short mnProxyServerPort;                      // +0x124
    int mnTimeoutSeconds;                                  // +0x128
    unsigned __int64 mnBytesSent;                          // +0x130
    unsigned __int64 mnBytesReceived;                      // +0x138
    char* mpReadBuffer;                                    // +0x140
    unsigned int mnReadBufferSize;                         // +0x144
    char* mpWriteBuffer;                                   // +0x148
    unsigned int mnWriteBufferSize;                        // +0x14c
    void* mpFiltersBegin;                                  // +0x150
    void* mpFiltersEnd;                                    // +0x154
    void* mpFiltersCapacity;                               // +0x158
};

// @ 0x00943f60  EA::Internet::HTTPClient::HTTPClient
HTTPClientCtor_s00943f60::HTTPClientCtor_s00943f60()
    : mbInitialized(false),
      mpCustomData(0),
      msUserAgent("EA/2.0 (compatible)"),
      mpNotificationTarget(0),
      mpNotificationTargetContext(0),
      mnLastJobId(0),
      mnLoggingEnabled(0),
      mMutex(0, true),
      mpWorkerThreadInfo(0),
      mnProxyServerPort(0),
      mnTimeoutSeconds(15),
      mnBytesSent(0),
      mnBytesReceived(0),
      mpReadBuffer(0),
      mnReadBufferSize(1024),
      mpWriteBuffer(0),
      mnWriteBufferSize(1024),
      mpFiltersBegin(0),
      mpFiltersEnd(0),
      mpFiltersCapacity(0)
{
}

struct FilterPtr_s00944450 {
    void* mpObject;
    void Assign(void* pFilter) {
        void* old = mpObject;
        if (pFilter != old) {
            if (pFilter != 0)
                reinterpret_cast<ClientHelperThis>((*reinterpret_cast<void***>(pFilter))[1])(pFilter);
            mpObject = pFilter;
            if (old != 0)
                reinterpret_cast<ClientHelperThis>((*reinterpret_cast<void***>(old))[2])(old);
        }
    }
};

// @ 0x00944450  EA::Internet::HTTPRequest::CreateHTTPGetRequest
bool __cdecl CreateHTTPGetRequest(const char* pURL, void* pFilter, RetailHTTPRequest** ppOut)
{
    if (ppOut == 0)
        return false;
    void* p = operator new(0xd98, "UTFInternet/HTTPRequest", 0, 0, 0, 0);
    RetailHTTPRequest* req = (p != 0) ? static_cast<RetailHTTPRequest*>(reinterpret_cast<RetailHTTPRequest*>(p)->ctor()) : 0;
    if (req != 0)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&req->mnRefCount));
    int* pRefCount = &req->mnRefCount;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(pRefCount));
    req->SetMethod(2);
    req->mSource.SetURL(pURL, true);
    eastl::RawString8* pStr = static_cast<eastl::RawString8*>(req->mSource.GetAccessor());
    const char* last = pStr->mpEnd;
    eastl::RawString8* pStr2 = static_cast<eastl::RawString8*>(req->mSource.GetAccessor());
    const char* first = pStr2->mpBegin;
    req->mSource.msURL.assign(first, last);
    reinterpret_cast<FilterPtr_s00944450*>(&req->mpResponseBodyStream)->Assign(pFilter);
    *ppOut = req;
    if (req != 0) {
        long r = _InterlockedDecrement(reinterpret_cast<volatile long*>(pRefCount));
        if (r == 0) {
            _InterlockedExchange(reinterpret_cast<volatile long*>(pRefCount), 1);
            reinterpret_cast<void(__thiscall*)(void*, int)>((*reinterpret_cast<void***>(req))[0])(req, 1);
        }
    }
    return true;
}

struct HeapString_s00944570 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    __forceinline void Erase(unsigned int pos, unsigned int n) { reinterpret_cast<SP::Pollen::String8*>(this)->erase(pos, n); }
    void Destroy() {
        if (static_cast<int>(mpCapacity - mpBegin) > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};

struct WideString_s00944570 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    void Destroy() {
        if (((static_cast<int>(reinterpret_cast<char*>(mpCapacity) - reinterpret_cast<char*>(mpBegin)) & ~1) > 2) && mpBegin != 0)
            operator delete[](mpBegin);
    }
};

struct CookieJob_s00944e10;

struct RefObj90_s00944570 {
    void* mpVtbl;
    int mnRefCount;
};

struct CookieList_s00944570 {
    void* mpNode;
    void insertAtNext(const Cookie40& src);   // 0x009435b0
};

struct HTTPClientEx {
    void* mpVtbl;
    void* mpVtbl2;
    char mPad008[0x0c - 0x08];
    bool mbInitialized;
    unsigned int m10;
    HeapString_s00944570 mAgent;
    HeapString_s00944570 m24;
    WideString_s00944570 m34;
    WideString_s00944570 m44;
    RefObj90_s00944570* mp54;
    RefObj90_s00944570* mp58;
    char mPad05c[0x060 - 0x05c];
    EA::Thread::Mutex mMutex;
    void* mpWorkerInfo;
    CookieList_s00944570 mCookieList;
    char mCListA0[0x114 - 0x098];
    HeapString_s00944570 m114;
    char mPad124[0x150 - (0x114 + 0x10)];
    void* mp150;

    void Destroy();
    bool AddCookie(CookieJob_s00944e10* pJob, char bKeep);
};

// @ 0x00944570  EA::Internet::HTTPClientEx::~HTTPClientEx
void HTTPClientEx::Destroy()
{
    mpVtbl = gHTTPClientExVtbl;
    mpVtbl2 = gHTTPClientExVtbl2;
    reinterpret_cast<HTTPClientImpl*>(this)->HTTPClientImpl::Shutdown();
    if (mp150 != 0) {
        if (*reinterpret_cast<int*>(reinterpret_cast<char*>(mp150) - 4) != 0)
            operator delete[](mp150);
    }
    m114.Destroy();
    reinterpret_cast<NameLookupResolve*>(mCListA0 + 8)->~NameLookupResolve();  // +0xa0
    reinterpret_cast<ClientHelperThis>(ListDestroy)(&mCookieList);
    mMutex.~Mutex();
    if (mp58 != 0)
        reinterpret_cast<ClientHelperThis>((*reinterpret_cast<void***>(mp58))[2])(mp58);
    if (mp54 != 0)
        reinterpret_cast<ClientHelperThis>((*reinterpret_cast<void***>(mp54))[2])(mp54);
    m44.Destroy();
    m34.Destroy();
    mAgent.Destroy();
    mpVtbl2 = gHTTPRequestVtbl;
    mpVtbl = vtbl_cEditorResource;
}

struct CookieJob_s00944e10 {
    char mPad00[0x0c];
    HeapString_s00944570 mStr0c;
    unsigned short m1c;
    int m20;
    char mPad24[0x28 - 0x24];
    char b28;
    void* mp2c;
};


struct CookieWorker_s00944e10 {
    int m00;
    int m04;
    char mPad08[0x10 - 0x08];
    unsigned int m10;
    int m14;
    char mPad18[0x1c - 0x18];
    void* mp1c;
    void* mp20;
    void* mp24;
};

// Declarations shared by 0x00944660 and 0x00944a10.  The EASTL string is a local stand-in
// (the generated eastl::basic_string has a different template signature); the rest are the
// retail stand-ins this object uses.
namespace eastl {

template <class T>
struct basic_string_s00944660 {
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
            operator delete[](mpBegin);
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
            operator delete[](b);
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

}  // namespace eastl

typedef eastl::basic_string_s00944660<char> HeapString;
typedef eastl::sso_string<0x200>          SsoString200;
typedef eastl::sso_string<0x10>           SsoString10;
struct HeaderString : ::eastl::FixedString<0x40> {
    HeaderString() : ::eastl::FixedString<0x40>(mBuffer) {}
    ~HeaderString() { Destroy(); }
};


struct URLClass {
    char mPad[0xb0];                                   // +0x000 .. +0x0af  (total 0xb0)

    void Construct();                                  // 0x0094a4c0
    void SetURL(const char* psz, bool strict);         // 0x0094a6a0
    void Destroy();                                    // 0x0060a100
    HeapString* GetString();                           // 0x0097e850 (returns the URL text)
};

struct HeaderPair {
    HeaderString first;                                // +0x00
    HeaderString second;                               // +0x54
    HeaderPair() {}
    HeaderPair(const HeaderPair& o);                   // 0x00943650
    HeaderPair& operator=(const HeaderPair& o);        // 0x009436b0
};                                                     // 0xa8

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

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct il2c_m1_009448c0 {
    __forceinline void f() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if (t1063 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1063);
            }
        }
    }
};

// @ 0x009448c0
void HeaderVec::insert(HeaderPair* pos, const HeaderPair& v)
{
    int a4 = (int)pos;
    int a8 = (int)&v;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1032;
    int t1068;
    int t1034;
    int t1069;
    int t1041;
    int t1042;
    int t1046;
    int t1051;
    int t1055;
    int t1056;
    int t1071;
    int t1070;
    int t1072;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)168);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-168));
            ((Job*)(t1004))->Job::Job(*(const Job*)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-168));
        CopyBackwardHeaders((Job*)a4, (Job*)t1014, (Job*)t1013);
        t1018 = (int)((int)(a4));
        *(Job*)(t1018) = *(const Job*)(t1008);
        *(int*)((char*)(t1003) + 4) += (int)168;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)168);
    if (t1032 != (int)0) {
        t1068 = (int)(t1032 + t1032);
    } else {
        t1068 = (int)((int)1);
    }
    if (t1068 != (int)0) {
        t1034 = (int)(t1068 * (int)168);
        t1069 = (int)operator new[]((size_t)t1034, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
    } else {
        t1069 = (int)((int)0);
    }
    t1041 = (int)(*(int*)((char*)(t1003)));
    t1042 = (int)UninitializedCopyHeaders((Job*)(t1041), (Job*)((int)(a4)), (Job*)t1069);
    t1046 = (int)(t1042);
    HeaderDestroyRangeDst((Job*)(t1041), (Job*)((int)(a4)), (Job*)t1069);
    if (t1046 != (int)0) {
        t1051 = (int)(t1046);
        ((Job*)(t1051))->Job::Job(*(const Job*)((int)(a8)));
    }
    t1056 = (int)(t1046 + (int)168);
    t1055 = (int)(*(int*)((char*)(t1003) + 4));
    t1071 = (int)UninitializedCopyHeaders((Job*)((int)(a4)), (Job*)(t1055), (Job*)t1056);
    HeaderDestroyRangeDst((Job*)((int)(a4)), (Job*)(t1055), (Job*)t1056);
    ((il2c_m1_009448c0*)(t1003))->f();
    t1070 = (int)(t1068 * (int)168);
    t1072 = (int)(t1070 + t1069);
    *(int*)((char*)(t1003)) = (int)(t1069);
    *(int*)((char*)(t1003) + 4) = (int)(t1071);
    *(int*)((char*)(t1003) + 8) = (int)(t1072);
    return;
}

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
    __forceinline void SetURL(const char* pURL) { reinterpret_cast<::RetailHTTPRequest*>(this)->SetURL(pURL); }
    bool AddRequestParameter(const char* pName, const char* pValue);   // 0x00944660
    bool AddRequestParameterStr(const HeapString& name, const HeapString& value);  // 0x00944a10 (thunk)
};

}}  namespace EA { namespace Internet { using ::FixedString512;
}} struct MapStr {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    void reserve(u32 n);                        // 0x0047c600
    void Dtor();                                       // 0x00530670
}; namespace EA { namespace Internet { using ::MapStr;
// @ 0x00944a10  UTFInternet::HTTPRequest::AddRequestParameterStr (thunk)
bool UTFHTTPRequest::AddRequestParameterStr(const HeapString& name, const HeapString& value) {
    const char* v = value.mpBegin;
    const char* n = name.mpBegin;
    return AddRequestParameter(n, v);
}

struct HeaderMap {
    HeaderVec mHeaders;                                // +0x00

    bool RemoveHeaderEntryWorker(const char* pField, int nWhich);   // 0x00944a30
    bool RemoveHeaderEntry(int field, int nWhich);                  // 0x00944ac0
    bool AddHeaderEntry(const char* pValue, const char** ppValue);  // 0x00944cb0
    bool AddHeaderEntryV(const char* pValue, const char* pV2);      // 0x00944d00
    bool AddHeaderEntryField(int field, const char** ppValue);      // 0x00944d50
    __declspec(noinline) bool AddHeaderEntryFieldV(int field, const char* pV2);  // 0x00944db0
};
// @ 0x00944850  eastl::vector<pair<string, string>>::erase
HeaderPair* HeaderVec::erase(HeaderPair* pos) {
    if (pos + 1 < mpEnd)
        CopyHeaders(reinterpret_cast< ::Job*>(pos + 1), reinterpret_cast< ::Job*>(mpEnd), reinterpret_cast< ::Job*>(pos));
    --mpEnd;
    HeaderPair* last = mpEnd;
    last->second.Destroy();
    last->first.Destroy();
    return pos;
}

// @ 0x00944a30  EA::Internet::HTTPHeaders::RemoveHeaderEntryWorker
bool HeaderMap::RemoveHeaderEntryWorker(const char* pField, int nWhich) {
    int count = 0;
    if (pField != 0) {
        if ((int)strlen(pField) != 0) {
            HeaderPair* it = mHeaders.mpBegin;
            if (it != mHeaders.mpEnd) {
                do {
                    const char* headerField = it->first.mpBegin;
                    if (_stricmp(headerField, pField) == 0) {
                        if (count == nWhich) {
                            mHeaders.erase(it);
                            return true;
                        }
                        ++count;
                    }
                    ++it;
                } while (it != mHeaders.mpEnd);
            }
            return false;
        }
    }
    return false;
}

// @ 0x00944cb0  EA::Internet::HTTPHeaders::AddHeaderEntry
bool HeaderMap::AddHeaderEntry(const char* pValue, const char** ppValue) {
    if (pValue == 0 || *pValue == 0)
        return false;
    mHeaders.push_back_empty();
    mHeaders.mpEnd[-1].first.assign(pValue);
    mHeaders.mpEnd[-1].second.assign(*ppValue);
    return true;
}

// @ 0x00944d00  EA::Internet::HTTPHeaders::AddHeaderEntryV (nullable value)
bool HeaderMap::AddHeaderEntryV(const char* pValue, const char* pV2) {
    if (pValue == 0 || *pValue == 0)
        return false;
    mHeaders.push_back_empty();
    mHeaders.mpEnd[-1].first.assign(pValue);
    if (pV2 != 0)
        mHeaders.mpEnd[-1].second.assign(pV2);
    return true;
}

// @ 0x00944380  EA::Internet::HTTPRequest::~HTTPRequest
void UTFHTTPRequest::Destroy() {
    if (mpD90 != 0)
        static_cast<EA::IO::IStream*>(mpD90)->Release();
    if (mpD8c != 0)
        static_cast<EA::IO::IStream*>(mpD8c)->Release();
    HeaderVec* v = &mVec2f4;
    reinterpret_cast<HeaderVector::RangeFn>(HeaderDestroyRange)(reinterpret_cast<HeaderVector*>(v),
        reinterpret_cast< ::Job*>(v->mpBegin), reinterpret_cast< ::Job*>(v->mpEnd));
    if (v->mpBegin != 0 && v->mpBegin != v->mpSelf)
        operator delete[](v->mpBegin);
    mStr0e0.Destroy();
    reinterpret_cast<SP::Pollen::cURLParts*>(&mURL)->~cURLParts();
    mMethod.Destroy();
    mpVtbl = gHTTPRequestVtbl;
}

// @ 0x00944ac0  EA::Internet::HTTPHeaders::RemoveHeaderEntry (ret 8)
bool HeaderMap::RemoveHeaderEntry(int field, int nWhich) {
    const char* name = (const char*)HeaderFieldToFieldString(field);
    return RemoveHeaderEntryWorker(name, nWhich);
}

// @ 0x00944af0  eastl::vector<pair<string, string>>::push_back() (an empty header)
void HeaderVec::push_back_empty() {
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) HeaderPair;
    else
        insert(mpEnd, HeaderPair());
}

// @ 0x00944d50  EA::Internet::HTTPHeaders::AddHeaderEntryField (by field id, ret 8)
bool HeaderMap::AddHeaderEntryField(int field, const char** ppValue) {
    const char* name = HeaderFieldToFieldString(field);
    bool added;
    if (name == 0 || *name == 0) {
        added = false;
    } else {
        mHeaders.push_back_empty();
        mHeaders.mpEnd[-1].first.assign(name);
        mHeaders.mpEnd[-1].second.assign(*ppValue);
        added = true;
    }
    return added;
}

// @ 0x00944db0  EA::Internet::HTTPHeaders::AddHeaderEntryFieldV (by id, nullable, ret 8)
bool HeaderMap::AddHeaderEntryFieldV(int field, const char* pV2) {
    const char* name = HeaderFieldToFieldString(field);
    if (name == 0 || *name == 0)
        return false;
    mHeaders.push_back_empty();
    ((HeaderPair*)((char*)mHeaders.mpEnd - 0xa8))->first.assign(name);
    if (pV2 != 0)
        ((HeaderString*)((char*)mHeaders.mpEnd - 0x54))->assign(pV2);
    return true;
}

}}
__forceinline void HeaderVector::AddHeaderStr(int field, const char* v) {
    reinterpret_cast<EA::Internet::HeaderMap*>(this)->AddHeaderEntryFieldV(field, v);
}

// @ 0x009442e0  EA::Internet::HTTPRequest::HTTPRequest
void* RetailHTTPRequest::ctor() {
    EA::Internet::UTFHTTPRequest* self = reinterpret_cast<EA::Internet::UTFHTTPRequest*>(this);
    self->mpVtbl = gHTTPRequestVtbl;
    _InterlockedExchange(reinterpret_cast<volatile long*>(&self->mnRefCount), 0);
    self->mpVtbl = g_143f258;
    self->mMethod.mpSelf = self->mMethod.mBuffer;
    _ReadWriteBarrier();
    self->mMethod.mpEnd = self->mMethod.mBuffer;
    self->mMethod.mpBegin = self->mMethod.mBuffer;
    self->mMethod.mpCapacity = self->mMethod.mpBegin + 0x10;
    char* b = self->mMethod.mpBegin;
    _ReadWriteBarrier();
    b[0] = 0;
    self->m2c = 0;
    reinterpret_cast<EA::Internet::RetailURL*>(&self->mURL)->RetailURL::RetailURL();
    self->mStr0e0.mpSelf = self->mStr0e0.mBuffer;
    self->mStr0e0.mpEnd = self->mStr0e0.mBuffer;
    self->mStr0e0.mpBegin = self->mStr0e0.mBuffer;
    self->mStr0e0.mpCapacity = self->mStr0e0.mpBegin + 0x200;
    self->mStr0e0.mpBegin[0] = 0;
    self->mVec2f4.init();
    self->mpD8c = 0;
    self->mpD90 = 0;
    self->mpD94 = 0;
    return this;
}

// @ 0x00944bd0  EA::Internet::HTTPResponse::Clear
void RetailHTTPResponse::Clear() {
    if (msSource.mpBegin != msSource.mpEnd) {
        *msSource.mpBegin = 0;
        msSource.mpEnd = msSource.mpBegin;
    }
    if (msOriginalSource.mpBegin != msOriginalSource.mpEnd) {
        *msOriginalSource.mpBegin = 0;
        msOriginalSource.mpEnd = msOriginalSource.mpBegin;
    }
    mnRedirectionCount = 0;
    mnMajorVersion = -1;
    mnMinorVersion = -1;
    mnStatusCode = 0;
    _ReadWriteBarrier();
    if (msStatusMessage.mpBegin != msStatusMessage.mpEnd) {
        *msStatusMessage.mpBegin = 0;
        msStatusMessage.mpEnd = msStatusMessage.mpBegin;
    }
    HeaderVector* v = &mResponseHeaders;
    Job* b = v->mpBegin;
    Job* e = v->mpEnd;
    Job* res = CopyHeaders(e, e, b);
    reinterpret_cast<HeaderVector::RangeFn>(HeaderDestroyRange)(v, res, v->mpEnd);
    v->mpEnd -= (e - b);
    if (mpResponseBodyStream != 0) {
        EA::IO::IStream* p = mpResponseBodyStream;
        mpResponseBodyStream = 0;
        p->Release();
    }
}
namespace EA { namespace Internet {
struct il2c_vc0_s00944e10 {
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
    virtual signed char s10(int, int);
};
struct il2c_vc1_s00944e10 {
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
    virtual signed char s10(int, int);
};
struct il2c_vc2_s00944e10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual signed char s8(int);
};


// @ 0x00944e10
bool HTTPClientEx::AddCookie(CookieJob_s00944e10* pJob, char bKeep)
{
    int t1005;
    int a4 = (int)pJob;
    char a8 = bKeep;
    char* self = (char*)this;
    int t90000;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    signed char t1013;
    int t1016;
    int t1017;
    int t1018;
    signed char t1021;
    int t1024;
    int t1025;
    int t1026;
    signed char t1029;
    int t1032;
    int t1033;
    int t1038;
    int t1044;
    int t1053;
    if ((int)(a4) != (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 44));
        if (t1005 != (int)0) {
            if ((unsigned int)*(int*)((char*)(t1005) + 16) <= (unsigned int)2) {
                if ((int)*(int*)((char*)(t1005) + 4) == (int)5) {
                    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 40) != (unsigned char)0) {
                        t90000 = (int)&*(int*)((char*)(t1005) + 16);
                        *(int*)((char*)(t90000)) += (int)1;
                        t1006 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        *(int*)((char*)(t1006) + 20) = (int)((int)0);
                        t1007 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        *(int*)((char*)(t1007) + 4) = (int)((int)1);
                        t1008 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        t1009 = (int)(*(int*)((char*)(t1008) + 28));
                        t1010 = (int)(*(int*)((char*)(t1009) + 3468));
                        if (t1010 != (int)0) {
                            t1013 = (signed char)((il2c_vc0_s00944e10*)(t1010))->s10((int)((int)0), (int)((int)0));
                            if ((unsigned char)(t1013) == (unsigned char)0) {
                                return false;
                            }
                        }
                        t1016 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        t1017 = (int)(*(int*)((char*)(t1016) + 28));
                        t1018 = (int)(*(int*)((char*)(t1017) + 3472));
                        if (t1018 != (int)0) {
                            t1021 = (signed char)((il2c_vc1_s00944e10*)(t1018))->s10((int)((int)0), (int)((int)0));
                            if ((unsigned char)(t1021) == (unsigned char)0) {
                                return false;
                            }
                            t1024 = (int)(*(int*)((char*)((int)(a4)) + 44));
                            t1025 = (int)(*(int*)((char*)(t1024) + 28));
                            t1026 = (int)(*(int*)((char*)(t1025) + 3472));
                            t1029 = (signed char)((il2c_vc2_s00944e10*)(t1026))->s8((int)((int)0));
                            if ((unsigned char)(t1029) == (unsigned char)0) {
                                return false;
                            }
                        }
                        t1032 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        t1033 = (int)(*(int*)((char*)(t1032) + 36));
                        if (t1033 != (int)0) {
                            ((RetailHTTPResponse*)(t1033))->Clear();
                        }
                        t1038 = (int)&*(int*)((char*)((int)(self)) + 96);
                        ((EA::Thread::Mutex*)(t1038))->Lock(*(const unsigned int*)&kTimeoutForever);
                        t1044 = (int)&*(int*)((char*)((int)(self)) + 148);
                        ((CookieList_s00944570*)(t1044))->insertAtNext(*(const Cookie40*)(*(int*)((char*)((int)(a4)) + 44)));
                        ((EA::Thread::Mutex*)(t1038))->Unlock();
                        if ((unsigned char)(a8) != (unsigned char)0) {
                            t1053 = (int)&*(int*)((char*)((int)(a4)) + 12);
                            ((SP::Pollen::String8*)(t1053))->erase(0, 0xffffffff);
                            *(unsigned short*)((char*)((int)(a4)) + 28) = (unsigned short)((unsigned short)0);
                            ((HTTPClientImpl*)self)->Pump((StreamSocketProxy*)*(int*)((char*)((int)(a4)) + 32));
                        }
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

} } // namespace EA::Internet

// Declarations the functions below use (from _at_00943f60_b.cpp).
namespace EA {
namespace Internet {
typedef unsigned int   u32;
}}

namespace EA {
namespace Internet {
}}

namespace EA {
namespace Internet {
// @ 0x00944660  append name=encoded-value to the request URL, before any #fragment
bool UTFHTTPRequest::AddRequestParameter(const char* pName, const char* pValue)
{
    HeapString* const url = mURL.GetString();
    if (url->mpBegin == url->mpEnd || !pName || !*pName)
        return false;
    FixedString512 s;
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
    ((EA::Internet::String_00944250*)&s)->push_back(url->find('?', 0) != (u32)-1 ? '&' : '?');
    s.append(pName, pName + strlen(pName));
    ((EA::Internet::String_00944250*)&s)->push_back('=');
    if (pValue && *pValue) {
        MapStr encoded;
        encoded.mpBegin = ((char*)gEmptyString16);
        encoded.mpEnd = ((char*)gEmptyString16);
        encoded.mpCapacity = ((char*)gEmptyString16) + 1;
        encoded.reserve(strlen(pValue) * 3);
        if (!::URL::ConvertPathToEncodedForm(pValue, reinterpret_cast<BasicString&>(encoded), 0)) {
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
        operator delete[](b);
    return true;
}
}}

static __forceinline const char* StrEnd(const char* p) { return p + strlen(p); }

// @ 0x00944f40
bool HTTPClientImpl::WriteRequestHeaders(RetailWorkerThreadInfo* wti)
{
    RetailJob* job = wti->mpCurrentJob;
    RetailHTTPRequest* req = reinterpret_cast<RetailHTTPRequest*>(job->mpRequest.mpObject);
#define hdr (&req->mRequestHeaders)

    const char* userAgentField = HeaderFieldToFieldString(0x18);
    if (!hdr->FindHeader(userAgentField, 0, 0)) {
        if (!msUserAgent.empty())
            hdr->AddHeaderPtr(0x18, &msUserAgent);
    }

    eastl::FixedString<0x200> s;
    s.Init();
    if (s.mpBegin != req->msMethod.mpBegin) {
        if (s.mpBegin != s.mpEnd) {
            *s.mpBegin = 0;
            s.mpEnd = s.mpBegin;
        }
        s.append(req->msMethod.mpBegin, StrEnd(req->msMethod.mpBegin));
    }
    s.append(' ');

    if ((msProxyServerAddress.mpEnd - msProxyServerAddress.mpBegin) != 0) {
        const char* proxyId = HeaderFieldToFieldString(0xe);
        reinterpret_cast<EA::Internet::HeaderMap*>(hdr)->RemoveHeaderEntryWorker(proxyId, 0);
        s.append("http://", "http://" + 7);
        eastl::RawString8* part = req->mSource.GetPart(3);
        s.append(part->mpBegin, StrEnd(part->mpBegin));
        if (((EA::Internet::URL_s0094_9cc0*)&req->mSource)->GetPort() != 0) {
            char buf[20];
            _ultoa(((EA::Internet::URL_s0094_9cc0*)&req->mSource)->GetPort(), buf, 10);
            s.append(':');
            s.append(buf, StrEnd(buf));
        }
    } else {
        const char* proxyField = HeaderFieldToFieldString(0xe);
        if (!hdr->FindHeader(proxyField, 0, 0)) {
            eastl::RawString8* part = req->mSource.GetPart(4);
            if (part->mpBegin == part->mpEnd) {
                hdr->AddHeaderPtr(0xe, req->mSource.GetPart(3));
            } else {
                eastl::RequestHostString tmp;
                tmp.Init();
                tmp.assign(req->mSource.GetPart(3)->mpBegin);
                tmp.assignRange(":", ":" + 1);
                tmp.assignRange(part->mpBegin, StrEnd(part->mpBegin));
                hdr->AddHeaderStr(0xe, tmp.mpBegin);
                tmp.Destroy();
            }
        }
        if (req->mMethod == 1)
            s.append('*');
    }

    if (req->mMethod != 1) {
        eastl::RawString8* p;
        p = req->mSource.GetPart(5);
        s.append(p->mpBegin, StrEnd(p->mpBegin));
        p = req->mSource.GetPart(6);
        s.append(p->mpBegin, StrEnd(p->mpBegin));
        p = req->mSource.GetPart(7);
        s.append(p->mpBegin, StrEnd(p->mpBegin));
        p = req->mSource.GetPart(8);
        s.append(p->mpBegin, StrEnd(p->mpBegin));
    }
    s.append(" HTTP/1.1\r\n", " HTTP/1.1\r\n" + 11);

    if (!ReadRawBody(wti, s.mpBegin)) {
        s.Destroy();
        return false;
    }

    ::Job* node = hdr->mpBegin;
    ::Job* end = hdr->mpEnd;
    for (; node != end; ++node) {
        if (wti->mbCancelCurrent || wti->mbShouldQuit) {
            s.Destroy();
            return true;
        }
        const char* name = node->first.mpBegin;
        if (s.mpBegin != name) {
            if (s.mpBegin != s.mpEnd) {
                *s.mpBegin = 0;
                s.mpEnd = s.mpBegin;
            }
            s.append(name, StrEnd(name));
        }
        s.append(": ", ": " + 2);
        s.append(node->second.mpBegin, StrEnd(node->second.mpBegin));
        s.append("\r\n", "\r\n" + 2);
        if (!ReadRawBody(wti, s.mpBegin)) {
            s.Destroy();
            return false;
        }
    }

    if (!ReadRawBody(wti, "\r\n")) {
        s.Destroy();
        return false;
    }
    s.Destroy();
    return true;
}
#undef hdr

// A header field while its lines come in: eastl::fixed_string<char, 64>.
struct HeaderText : eastl::FixedString<0x40> {
    HeaderText() : eastl::FixedString<0x40>(mBuffer) {}
    ~HeaderText() { Destroy(); }
    void AppendN(const char* p, unsigned n) { assignRange(p, p + n); }
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return static_cast<unsigned>(mpEnd - mpBegin); }
    static const unsigned& MinSize(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
    char* erase(char* pFirst, char* pLast) {
        if (pFirst != pLast) {
            memmove(pFirst, pLast, static_cast<unsigned>(mpEnd - pLast) + 1);
            mpEnd -= (pLast - pFirst);
        }
        return pFirst;
    }
    void erase(unsigned position, unsigned n) {
        erase(mpBegin + position, mpBegin + position + MinSize(n, size() - position));
    }
};
static __forceinline void AddHeader(HeaderVector& headers, const char* pName, const char* pValue)
{
    if (pName && *pName) {
        headers.AddNode();
        (headers.mpEnd - 1)->first.assign(pName);
        if (pValue)
            (headers.mpEnd - 1)->second.assign(pValue);
    }
}

static __forceinline void AddHeaderInline(HeaderVector& headers, const char* pName, const char* pValue)
{
    if (pName && *pName) {
        headers.AddNode();
        (headers.mpEnd - 1)->first.assignInline(pName);
        if (pValue)
            (headers.mpEnd - 1)->second.assignInline(pValue);
    }
}

// @ 0x009453f0
bool HTTPClientImpl::ReadResponseHeaders(RetailWorkerThreadInfo* wti)
{
    RetailHTTPResponse* const response = reinterpret_cast<RetailHTTPResponse*>(wti->mpCurrentJob->mpResponse.mpObject);
    if (!ParseResponseStatus(wti))
        return false;

    bool lineEnded = false;         // this read ended a line
    int extra = 0;                  // bytes already read of the next line
    HeaderText name;
    HeaderText value;
    bool atLineStart = true;        // the last read ended a line
    bool readingName = true;
    int length;
    do {
        if (extra) {
            mpReadBuffer[0] = mpReadBuffer[mnReadBufferSize - 2];
            mpReadBuffer[1] = mpReadBuffer[mnReadBufferSize - 1];
        }
        length = ReadResponseLine(wti, mpReadBuffer + extra, mnReadBufferSize - extra - 2, 0);
        if (length < 0)
            return false;
        length += extra;
        extra = 0;
        if (length == static_cast<int>(mnReadBufferSize - 2)) {
            char* const end = mpReadBuffer + length;
            if (end[-1] != '\n') {
                extra = ReadResponseLine(wti, end, 2, 0);
                if (extra < 0)
                    return false;
            }
        }

        lineEnded = false;
        for (int i = length + extra - 1; i >= length - 1; --i) {
            if (mpReadBuffer[i] == '\n') {
                extra = extra + (length - i) - 1;
                length = i;
                if (length > 0 && mpReadBuffer[length - 1] == '\r')
                    --length;
                lineEnded = true;
                break;
            }
        }

        if (length) {
            int i = 0;
            if (atLineStart && mpReadBuffer[0] != ' ' && mpReadBuffer[0] != '\t') {
                readingName = true;
                if (!name.empty()) {
                    AddHeader(response->mResponseHeaders, name.mpBegin, value.mpBegin);
                    name.erase(0, 0xffffffff);
                    value.erase(0, 0xffffffff);
                }
            }
            if (readingName) {
                while (i < length) {
                    if (mpReadBuffer[i++] == ':') {
                        name.AppendN(mpReadBuffer, i - 1);
                        readingName = false;
                        break;
                    }
                }
                if (readingName)
                    name.assignRange(mpReadBuffer, mpReadBuffer + i);
            }
            if (!readingName) {
                if (value.empty() || atLineStart) {
                    while (i < length && (mpReadBuffer[i] == ' ' || mpReadBuffer[i] == '\t'))
                        ++i;
                }
                value.AppendN(mpReadBuffer + i, length - i);
            }
        } else {
            if (!name.empty())   // retail inlines the two assignments here and calls them above
                AddHeaderInline(response->mResponseHeaders, name.mpBegin, value.mpBegin);
        }
        atLineStart = lineEnded;
    } while (length && !wti->mbCancelCurrent && !wti->mbShouldQuit);
    return true;
}

struct RedirURLString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mAlloc;
    RedirURLString(const RedirURLString& x) throw();                      // 0x0057cb10
};

// @ 0x009458c0
bool HTTPClientImpl::RedirectJob(RetailJob* job)
{
    EA::Thread::Mutex* mutex = MutexPtr();
    RetailHTTPResponse* resp = job->Response();
    if (resp != 0 && job->mnRedirectionCount < 5) {
        const char* field = HeaderFieldToFieldString(0x1a);
        const char* loc;
        if (resp->mResponseHeaders.FindHeader(field, &loc, 0)) {
            ++job->mnRedirectionCount;
            if (URL::IsURLRelative(loc)) {
                RedirURLString s(*static_cast<const RedirURLString*>(job->Request()->mSource.GetAccessor()));
                char* b = s.mpBegin;
                ((URL_s0094_bb50*)&job->Request()->mSource)->FUN_0094bb50((char*)loc, b);
                if ((s.mpCapacity - b) > 1 && b)
                    operator delete[](b);
            } else {
                job->Request()->mSource.SetURL(loc, 1);
            }

            BodyStreamProxy* reqStream = reinterpret_cast<BodyStreamProxy*>(job->Request()->mpRequestBodyStream);
            if (reqStream == 0 || reqStream->SetPos(0, 0)) {
                if (job->Request()->mpResponseBodyStream == 0 ||
                    (reinterpret_cast<BodyStreamProxy*>(job->Request()->mpResponseBodyStream)->SetPos(0, 0) &&
                     reinterpret_cast<BodyStreamProxy*>(job->Request()->mpResponseBodyStream)->SetState(0))) {
                    if (job->Response() != 0)
                        job->Response()->Clear();
                    job->mnTryCount = 1;
                    job->mPercentComplete = 0;
                    job->mResult = 1;
                    mutex->Lock(kTimeoutForever);
                    JobListPtr()->insertAtNext(*job);
                    mutex->Unlock();
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00945a10
int HTTPClientImpl::DoJobFinalization(RetailWorkerThreadInfo* wti)
{
    RetailJob* job = wti->mpCurrentJob;
    RetailHTTPRequest* req = job->Request();
    RetailHTTPResponse* resp = job->Response();
    int code = resp->mnStatusCode;
    int& method = req->mMethod;
    if (method == 1 || method == 6 || method == 7)
        job->mResult = ((unsigned)(code - 200) > 99) ? 9 : 0;
    else if (method == 2 || method == 3) {
        if ((unsigned)(code - 200) <= 99)
            job->mResult = 0;
        else if ((unsigned)(code - 300) <= 99) {
            if (code <= 0x12f && RedirectJob(job))
                return 1;
            job->mResult = 9;
        } else
            job->mResult = (code == 0x191) ? 10 : 9;
    } else if (method == 4 || method == 5) {
        if ((unsigned)(code - 200) <= 99)
            job->mResult = 0;
        else if ((unsigned)(code - 300) <= 99 && method == 4) {
            if (code <= 0x12f && RedirectJob(job))
                return 1;
            job->mResult = 9;
        } else
            job->mResult = (code == 0x191) ? 10 : 9;
    } else
        job->mResult = ((unsigned)(code - 200) > 99) ? 9 : 0;
    return 0;
}

// @ 0x00945b20
bool RetailHTTPRequest::CreateHTTPPostRequest(const char* url, void* body, EA::IO::IStream* outStream, RetailHTTPRequest** out)
{
    if (out == 0 || body == 0)
        return false;
    BodyStreamProxy* bodyStream = static_cast<BodyStreamProxy*>(body);
    if (!bodyStream->IsValid())
        return false;

    RetailHTTPRequest* req = static_cast<RetailHTTPRequest*>(
        operator new(0xd98, "UTFInternet/HTTPRequest", 0, 0, 0, 0));
    if (req)
        req = static_cast<RetailHTTPRequest*>(req->ctor());
    else
        req = 0;
    RetailHTTPRequest* ref = req;
    if (req)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&req->mnRefCount));
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&req->mnRefCount));

    req->SetMethod(4);
    req->SetURL(url);
    req->SetResponseBodyStream(outStream);
    req->SetRequestBodyStream(static_cast<EA::IO::IStream*>(body));

    int n = bodyStream->GetRemaining();
    if (n == -1) {
        reinterpret_cast<SP::AtomicRef*>(&ref)->~AtomicRef();
        return false;
    }

    char buf[64];
    Sprintf8(buf, "%d", n);
    req->mRequestHeaders.AddHeaderStr(0x26, buf);

    eastl::RawString8 s;
    s.mpBegin = ((char*)gEmptyString16);
    s.mpEnd = ((char*)gEmptyString16);
    s.mpCapacity = g_1667bad;

    if (bodyStream->GetContentType(&s)) {
        req->mRequestHeaders.AddHeaderPtr(0x2a, &s);
        *out = req;
        StrDtor(&s);
        reinterpret_cast<SP::AtomicRef*>(&ref)->~AtomicRef();
        return true;
    }
    StrDtor(&s);
    reinterpret_cast<SP::AtomicRef*>(&ref)->~AtomicRef();
    return false;
}

// @ 0x00945c80
bool HTTPClientImpl::WriteRequestBody(RetailWorkerThreadInfo* wti)
{
    RetailJob* job = wti->mpCurrentJob;

    if (mpWriteBuffer == 0)
        mpWriteBuffer = static_cast<char*>(operator new(mnWriteBufferSize, "UTFInternet/char8_t", 0, 0, 0, 0));

    RetailHTTPRequest* req = job->Request();
    int method = req->mMethod;
    if (method == 2 || method == 3 || method == 1 || method == 6 || method == 7 || method == 9 || method == 10) {
        job->mResult = 3;
        return false;
    }

    job->mnUploadBodySize = 0;

    int chunk = 0;
    int nWritten = 0;
    unsigned __int64 offset = 0;
    while (reinterpret_cast<BodyStreamProxy*>(job->Request()->mpRequestBodyStream)->GetRemaining() != 0) {
        if (wti->mbCancelCurrent || wti->mbShouldQuit)
            return true;
        if (CheckTimeout(job, &nWritten)) {
            job->mResult = 6;
            return false;
        }

        if (wti->mpSocket->GetOptions()->CanRead(0)) {
            if (!ReadResponseHeaders(wti))
                return false;
            int status = job->Response()->mnStatusCode;
            if (status <= 100)
                return true;
            if (status >= 199)
                return true;
            job->Response()->Clear();
        }

        if (wti->mpSocket->GetOptions()->CanWrite(1000) || wti->mpSocket->GetState() != 2) {
            if (chunk == 0) {
                offset = 0;
                chunk = reinterpret_cast<BodyStreamProxy*>(job->Request()->mpRequestBodyStream)->Read(mpWriteBuffer, static_cast<int>(mnWriteBufferSize));
                if (chunk <= 0) {
                    job->mResult = 0xc;
                    return false;
                }
            }

            nWritten = wti->mpSocket->Write(mpWriteBuffer + offset, chunk, 0);
            if (nWritten < 0) {
                job->mResult = 7;
                return false;
            }
            SendCallback(mpWriteBuffer + offset, nWritten);
            offset += static_cast<unsigned>(nWritten);
            chunk -= nWritten;
            job->mnUploadBodySize += static_cast<unsigned>(nWritten);
            mnBytesSent += static_cast<unsigned>(nWritten);
        }
    }
    return true;
}

#pragma auto_inline(off)
// @ 0x00945ed0
unsigned HTTPClientImpl::WorkerThreadFunction(RetailWorkerThreadInfo* info)
{
    Cookie40 cjob;
    RetailJob& job = reinterpret_cast<RetailJob&>(cjob);
    unsigned sz;
    unsigned* pmin;
    info->mbServerIsV11 = true;
    EA::Thread::Mutex* pMutex = &mMutex;
    pMutex->Lock(kTimeoutForever);

    while (!info->mbShouldQuit) {
        pMutex->Unlock();
        if (info->mnShouldPauseCount > 0) {
            EA::Thread::ThreadSleep(*(const unsigned int*)&kSleepTime);
        } else {
        pMutex->Lock(kTimeoutForever);
        JobNode* head = reinterpret_cast<JobNode*>(&mJobList);
        if (head->mpNext == head)
            break;
        _ReadWriteBarrier();

        bool bOk = true;
        bool bClose = false;
        cjob = reinterpret_cast<Cookie40&>(head->mpNext->mData);
        {
            JobNode* node = head->mpNext;
            node->mpPrev->mpNext = node->mpNext;
            node->mpNext->mpPrev = node->mpPrev;
            if (node->mData.mpResponse.mpObject)
                node->mData.mpResponse.mpObject->ReleaseAndDestroy();
            if (node->mData.mpRequest.mpObject)
                node->mData.mpRequest.mpObject->ReleaseAndDestroy();
            operator delete[](node);
        }
        info->mpCurrentJob = &job;

        if (mnLoggingEnabled > 0) {
            Sprintf8(gLogBuffer, "\r\n--- New Job ( %d ) ------------------------------------------------------\r\n", job.mId);
            unsigned n1 = static_cast<unsigned>(strlen(gLogBuffer));
            if (mnLoggingEnabled > 0)
                reinterpret_cast<LogStreamProxy*>(mpWriteLogStream.mpObject)->Write(gLogBuffer, n1);
            unsigned n2 = static_cast<unsigned>(strlen(gLogBuffer));
            if (mnLoggingEnabled > 0)
                reinterpret_cast<LogStreamProxy*>(mpReadLogStream.mpObject)->Write(gLogBuffer, n2);
        }

        {
            int now = GetTime64();
            int t = job.mStartTimeSeconds;
            if (t == 0) {
                t = mnTimeoutSeconds;
                job.mStartTimeSeconds = t;
            }
            if (t > 0)
                t += now;
            job.mTimeoutTimeSeconds = t;
        }
        pMutex->Unlock();

        for (EA::Internet::IRequestResponseFilter** f = mFilters.begin(); f != mFilters.end(); ++f) {
            if (!(*f)->Filter(*reinterpret_cast<EA::Internet::HTTPRequest*>(job.Request()))) {
                bOk = false;
                break;
            }
        }

        {
            const char* url = *reinterpret_cast<const char**>(job.Request()->mSource.GetAccessor());
            eastl::FixedString<0x200>& body = job.Response()->msSource;
            if (body.mpBegin != url) {
                if (body.mpBegin != body.mpEnd) {
                    *body.mpBegin = 0;
                    body.mpEnd = body.mpBegin;
                }
                body.append(url, url + strlen(url));
            }
        }
        {
            eastl::FixedString<0x40>* src = &job.Request()->mSource.msURL;
            eastl::FixedString<0x200>* dst = &job.Response()->msOriginalSource;
            if (reinterpret_cast<void*>(dst) != src) {
                if (dst->mpBegin != dst->mpEnd) {
                    *dst->mpBegin = 0;
                    dst->mpEnd = dst->mpBegin;
                }
                dst->append(src->mpBegin, src->mpEnd);
            }
        }
        {
            EA::IO::IStream* newp = job.Request()->mpResponseBodyStream;
            EA::IO::IStream* oldp = job.Response()->mpResponseBodyStream;
            EA::IO::IStream** slot = &job.Response()->mpResponseBodyStream;
            if (newp != oldp) {
                if (newp)
                    newp->AddRef();
                *slot = newp;
                if (oldp)
                    oldp->Release();
            }
        }

        bool bRelockOnly = false;
        do {
            if (!ConnectToServer(info)) {
                bOk = false;
                break;
            }
            if (!bOk)
                break;
            if (!WriteRequestHeaders(info)) {
                if (RetryJob(info, true))
                    bRelockOnly = true;
                else
                    bOk = false;
                break;
            }
            if (info->mbCancelCurrent || info->mbShouldQuit) {
                bOk = false;
                break;
            }
            if (job.Request()->mpRequestBodyStream != 0) {
                if (!WriteRequestBody(info)) {
                    if (RetryJob(info, true))
                        bRelockOnly = true;
                    else
                        bOk = false;
                    break;
                }
                if (info->mbCancelCurrent || info->mbShouldQuit) {
                    bOk = false;
                    break;
                }
            }
            if (job.Response()->mnStatusCode == 0 && !ReadResponseHeaders(info)) {
                if (RetryJob(info, true))
                    bRelockOnly = true;
                else
                    bOk = false;
                break;
            }
            if (info->mbCancelCurrent || info->mbShouldQuit)
                bOk = false;

            {
                RetailHTTPResponse* r = job.Response();
                info->mbServerIsV11 = static_cast<unsigned>(r->mnMajorVersion) > 1 ||
                    (static_cast<unsigned>(r->mnMajorVersion) >= 1 && static_cast<unsigned>(r->mnMinorVersion) >= 1);
            }

            const char* val;
            if (job.Response()->mResponseHeaders.FindHeaderByField(2, &val, 0)) {
                if (strncmp(val, "close", 5) == 0)
                    bClose = true;
            }

            if (!bOk)
                break;
            RetailHTTPRequestHeaderChecker* chk = job.Request()->mpResponseHeaderHandler;
            if (chk && !chk->Check(job.Response())) {
                job.mResult = 0xe;
                bOk = false;
                break;
            }
            if (!ReadResponseBody(info)) {
                if (RetryJob(info, true))
                    bRelockOnly = true;
                else
                    bOk = false;
                break;
            }
            if (info->mbCancelCurrent || info->mbShouldQuit)
                bOk = false;
        } while (0);

        if (!bRelockOnly) {

        bool filterFailed = false;
        for (EA::Internet::IRequestResponseFilter** f = mFilters.begin(); f != mFilters.end(); ++f) {
            if (!(*f)->Filter(*reinterpret_cast<EA::Internet::HTTPResponse*>(job.Response()))) {
                bOk = false;
                filterFailed = true;
                break;
            }
        }

        if (!filterFailed && bOk && DoJobFinalization(info) == 1) {
            char* b = info->msCurrentServer.mpBegin;
            sz = static_cast<unsigned>(info->msCurrentServer.mpEnd - b);
            unsigned npos = 0xffffffff;
            pmin = sz < npos ? &sz : &npos;
            char* last = b + *pmin;
            if (b != last) {
                memmove(b, last, (info->msCurrentServer.mpEnd - last) + 1);
                info->msCurrentServer.mpEnd = b + (info->msCurrentServer.mpEnd - last);
            }
            info->mnCurrentPort = 0;
            Pump(info->mpSocket);
        } else {

        bool needCompact = false;
        switch ((int)(info->mbCancelCurrent || info->mbShouldQuit)) {
        case 0:
            if (!bOk)
                needCompact = true;
            else if (bClose)
                Pump(info->mpSocket);
            break;
        default:
            info->mbCancelCurrent = false;
            job.mResult = 8;
            needCompact = true;
            break;
        }

        if (needCompact) {
            char* b = info->msCurrentServer.mpBegin;
            sz = static_cast<unsigned>(info->msCurrentServer.mpEnd - b);
            unsigned npos = 0xffffffff;
            pmin = sz < npos ? &sz : &npos;
            char* last = b + *pmin;
            if (b != last) {
                memmove(b, last, (info->msCurrentServer.mpEnd - last) + 1);
                info->msCurrentServer.mpEnd = b + (info->msCurrentServer.mpEnd - last);
            }
            info->mnCurrentPort = 0;
            Pump(info->mpSocket);
        }

        if (!info->mbShouldQuit) {
            job.mPercentComplete = 100;
            job.Response()->mnRedirectionCount = job.mnRedirectionCount;
            if (mpNotificationTarget) {
                reinterpret_cast<NotifyCallback>(mpNotificationTarget)(
                    mpNotificationTargetContext, this, 0x700af301, &job, 0);
            }
        }
        if (job.Request()->mpRequestBodyStream && job.mCloseRequest)
            reinterpret_cast<BodyStreamProxy*>(job.Request()->mpRequestBodyStream)->Close();
        info->mpCurrentJob = 0;
        if (mnLoggingEnabled > 0) {
            reinterpret_cast<LogStreamProxy*>(mpWriteLogStream.mpObject)->Write(
                "\r\n--- End Job ------------------------------------------------------\r\n", 0x46);
            if (mnLoggingEnabled > 0)
                reinterpret_cast<LogStreamProxy*>(mpReadLogStream.mpObject)->Write(
                    "\r\n--- End Job ------------------------------------------------------\r\n", 0x46);
        }
        }
        }
        }
        pMutex->Lock(kTimeoutForever);
    }

    mpWorkerThreadInfo = 0;
    if (info->mpSocket) {
        Pump(info->mpSocket);
        info->mpSocket->GetOptions()->Shutdown(2);
    }
    info->mThread.Release();
    if (info->mpSocket)
        info->mpSocket->Release();
    info->msCurrentServer.Destroy();
    if (info->mpOwner)
        info->mpOwner->Release();
    operator delete[](info);
    pMutex->Unlock();
    return 0;
}

#pragma auto_inline(on)

// @ 0x00946520
unsigned HTTPClientImpl::StaticWorkerThreadFunction(RetailWorkerThreadInfo* info)
{
    HTTPClientImpl* c = static_cast<HTTPClientImpl*>(info->mpOwner);
    unsigned r = c->WorkerThreadFunction(info);
    c->Release();
    return r;
}

// @ 0x00946540
void HTTPClientImpl::CreateWorkerThreadIfNeeded()
{
    EA::Thread::Mutex* mutex = MutexPtr();
    mutex->Lock(kTimeoutForever);
    if (mpWorkerThreadInfo == 0) {
        RetailWorkerThreadInfo* p = new("UTFInternet/WorkerThreadInfo", 0, 0, 0, 0) RetailWorkerThreadInfo;
        WorkerInfoRef() = p;
        EA::Internet::HTTPClient* old = p->mpOwner;
        if (this != old) {
            AddRef();
            p->mpOwner = this;
            if (old)
                old->Release();
        }
        WorkerInfo()->mbCreated = false;
        WorkerInfo()->mbShouldQuit = false;
        WorkerInfo()->mbCancelCurrent = false;
        WorkerInfo()->mnShouldPauseCount = 0;
        StreamSocketProxy** slot = &WorkerInfo()->mpSocket;
        StreamSocketProxy* sock = *slot;
        if (sock) {
            *slot = 0;
            sock->Release();
        }
        WorkerInfo()->mCurrentProtocol = 0;
        WorkerInfo()->mpCurrentJob = 0;
        WorkerInfo()->mbServerIsV11 = true;
        WorkerInfo()->mnCurrentPort = 0;
    }
    WorkerInfo()->mbShouldQuit = false;
    if (!WorkerInfo()->mbCreated) {
        WorkerInfo()->mbCreated = true;
        AddRef();
        RetailWorkerThreadInfo* info = WorkerInfo();
        info->mThread.Start((void*)StaticWorkerThreadFunction, info, 0, (void*)GetDefaultAffinity());
    }
    mutex->Unlock();
}

// @ 0x00946680
unsigned HTTPClientImpl::AddNewJob(RetailHTTPRequest* req, void* customData, bool closeRequest, int timeoutSeconds)
{
    if (!mbInitialized)
        return 0;
    if (req == 0 || !(req->msMethod.mpEnd - req->msMethod.mpBegin))
        return 0;
    eastl::RawString8* host = static_cast<eastl::RawString8*>(req->mSource.GetAccessor());
    if (host->mpBegin == host->mpEnd)
        return 0;
    RetailJob job;
    job.mResult = 1;
    job.mStartTimeSeconds = timeoutSeconds;
    job.mTimeoutTimeSeconds = 0;
    job.mnTryCount = 1;
    job.mnRedirectionCount = 0;
    job.mPercentComplete = 0;
    job.mpRequest.Assign(req);
    job.mCloseRequest = closeRequest;
    job.mpResponse.Assign(new("UTFInternet/WorkerThreadInfo", 0, 0, 0, 0) RetailHTTPResponse);
    job.mpCustomData = customData;
    job.mnDownloadBodySize = 0;
    job.mnUploadBodySize = 0;
    EA::Thread::Mutex* mutex = MutexPtr();
    mutex->Lock(kTimeoutForever);
    ++mnLastJobId;
    unsigned id = mnLastJobId;
    job.mId = id;
    JobListHead()->insertBeforeSelf(job);
    mutex->Unlock();
    CreateWorkerThreadIfNeeded();
    return id;
}

// globals this file uses, with the values the game starts with
char kIID_SockQI[145];  // 0x0164c507
char gLogBuffer[176];  // 0x0166a9d8
