// src/game/UTFSpore_Win32/HTTPHandler.cpp -- migrated from slice(s) s008fd6c0, s008fc670 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/HTTPHandler.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/FileStream.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned __cdecl strlen(const char* s);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
static const char kUserAgent[] = "EA UTF XHTML browser with HTTP";   // 0x01439e20
extern const float kDefLMRatio;     // 0x013ec480
extern "C" int __cdecl strcmp(const char*, const char*);
#include <intrin.h>
#include "EA/Internet/INetFileCache.h"
#include "EA/Internet/HTTPClient.h"
#include "EA/Internet/HTTPRequest.h"
#include "EA/Messaging/Server.h"
#include "eastl/string.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
struct RefObj;
struct ResourceRequest_s0083_6480 {  // defined in Spui/SmallFunctions.cpp
    void SetStream(RefObj*);  // 0x00836480
};
struct S_0093c3e0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int f();  // 0x0093c3e0
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cStarRecord {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetStarterWorldID() const;  // 0x00989360
}; }
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct IStream;
namespace EA { namespace IO { struct IStreamV; } }
struct ParticleSelectEntry;
struct ResourceRequest;
struct RetailHTTPRequest;
namespace EA { namespace Internet {
struct INetFileCache_s0094_7d50 {  // defined in UTFSpore_Win32/INetFileCache.cpp
    bool CreateNewCachedDataStream(EA::IO::IStreamV**);  // 0x009484e0
    bool IsEntryValid(char const*);  // 0x00948860
};
struct INetFileCache_s0094_8de0 {  // defined in UTFSpore_Win32/INetFileCache.cpp
    bool RemoveCachedData(char const*);  // 0x00949530
    bool CommitNewCachedDataStream(IStream*, char const*, unsigned int, bool, char const*, unsigned int);  // 0x00949620
    bool GetCachedDataStream(char const*, IStream**, char const**);  // 0x009498c0
}; } }
namespace EA { namespace Internet {
struct HTTPClientEx { void Destroy(); };  // 0x00944570, UTFSpore_Win32/HTTPClient.cpp
} }
struct ResourceProvider {  // defined in UTFSpore_Win32/ResourceProvider.cpp
    void FinishRequest(ResourceRequest*, int);  // 0x008ffb40
    void* FindRequest(unsigned int);  // 0x008ff320
};
struct HTTPClientImpl {  // defined in UTFSpore_Win32/HTTPClient.cpp
    bool CancelJob(unsigned int);  // 0x00943910
    unsigned int AddNewJob(RetailHTTPRequest*, void*, bool, int);  // 0x00946680
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
namespace EA { namespace IO {
struct MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetResize(int, float);  // 0x0093bb40
}; } }
struct HeaderVector {  // defined in UTFSpore_Win32/HTTPClient.cpp
    bool FindHeaderByField(int, void*, int);  // 0x009420e0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
unsigned char* StrIStr(unsigned char*, unsigned char*);  // 0x0092cc00
namespace eastl { struct StrStub; }
int TimeStringToSeconds(eastl::StrStub const*);  // 0x00947cd0
namespace EA { namespace XHTML { namespace Resource { unsigned int EncodingFromName(char const*); } } }  // 0x008fd0a0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
#pragma function(memcpy)
#pragma intrinsic(strcmp)

// ---- items of slice s008fc670 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __cdecl strlen(const char* s);
struct RCObj {
    virtual void v0(int);
    int rc;
};
inline void RCAddRef(RCObj* p)
{
    if (p)
        _InterlockedIncrement((volatile long*)((char*)p + 4));
}
inline void RCRelease(RCObj* p)
{
    if (p) {
        if (_InterlockedDecrement((volatile long*)((char*)p + 4)) == 0) {
            _InterlockedExchange((volatile long*)((char*)p + 4), 1);
            if (p)
                p->v0(1);
        }
    }
}
struct AutoRef {
    RCObj* mp;
    AutoRef* operator=(RCObj* p);
};
struct EStr {
    char* mpBegin;      // +0
    char* mpEnd;        // +4
};
struct HTTPy {
    char pad0[0x17c];
    EStr mEnc;          // +0x17c
    void SetAcceptEncoding(const char* s);
};
struct BaseA2 { virtual void a() = 0; ~BaseA2() {} };
struct BaseB2 {
    virtual void b() = 0;
    int m4;
    BaseB2() { m4 = 0; }
    ~BaseB2() {}
};
struct D290 : BaseA2, BaseB2 {
    int m0c, m10, m14, m18;
    uint8_t m1c;
    __declspec(noinline) D290(int x);
};
struct LogFilter {
};
struct LogFilterPtr {        // eastl/EA AutoRefCount<LogFilter>
    LogFilter* mp;
    LogFilterPtr& operator=(LogFilter* p) {
        if (p != mp) {
            LogFilter* old = mp;
            if (p)
                ((S_0093c3e0*)p)->f();
            mp = p;
            if (old)
                ((EA::Internet::INetFileCache*)old)->Release();
        }
        return *this;
    }
};
struct HTTPz {
    char pad0[0x1cc];
    int m1cc;               // +0x1cc
    char pad1d0[0x1d8 - 0x1d0];
    LogFilterPtr m1d8;      // +0x1d8
    void SetFilter(LogFilter* p, unsigned mask);
};
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct MsgObj { virtual void v0(int); virtual void v1(); virtual void v2(); };
extern wchar_t gEmptyString16[];            // 0x01667bac, the shared empty string
static __forceinline char* EmptyStr8() { return (char*)gEmptyString16; }
struct cString8 {
    char* b; char* e; char* c; int al;
    void RangeInitialize(int n);                                    // 0x00475ab0
    cString8()
    {
        b = EmptyStr8();
        e = EmptyStr8();
        c = EmptyStr8() + 1;
    }
    cString8(const char* p, unsigned n)
    {
        b = 0;
        e = 0;
        c = 0;
        RangeInitialize(n + 1);
        char* d = b;
        memcpy(d, p, n);
        e = d + n;
        *e = 0;
    }
};
struct HClientV {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void c5();
};
struct HClient {
    unsigned raw[0x168 / 4];
    HClientV* v() { return (HClientV*)this; }
    HClient();      // 0x00943f60
};
struct HMsg {
    int pad0; int f4; char pad1[0x14]; RCObj* f1c; char pad2[4]; RCObj* f24; MsgObj* f28;
};
struct IProtocolHandler {
    int rc;             // +4
    int prov;           // +8
    IProtocolHandler() : rc(0), prov(0) {}
    virtual ~IProtocolHandler() {}
    virtual void ph1() = 0;
};
struct IMsgHandler {
    IMsgHandler() {}
    virtual ~IMsgHandler() {}
    virtual void mh1() = 0;
};
struct HttpHandler : IProtocolHandler, IMsgHandler {
    HClient client;     // +0x10
    bool inited;        // +0x178
    cString8 ua;          // +0x17c
    cString8 accept;      // +0x18c
    cString8 charset;     // +0x19c
    cString8 enc;         // +0x1ac
    cString8 lang;        // +0x1bc
    int m1cc;           // +0x1cc
    uint8_t mb1d0;      // +0x1d0
    float mf1d4;        // +0x1d4
    EA::Internet::INetFileCache* cache;     // +0x1d8
    RCObj* auth;        // +0x1dc
    void* m1e0;         // +0x1e0
    int m1e4, m1e8;
    HttpHandler();
    virtual ~HttpHandler();
};
inline void RelNA(RCObj* p)
{
    if (p) {
        int n = (*(volatile int*)&p->rc += -1);
        if (n == 0) {
            *(volatile int*)&p->rc = 1;
            _ReadWriteBarrier();
            p->v0(1);
        }
    }
}
inline void StrFree(cString8& s)
{
    if (s.c - s.b > 1 && s.b)
        operator delete[](s.b);
}
extern const float kDefLMRatio;     // 0x013ec480
// ---- items of slice s008fc670 end

// ---- items of slice s008fd6c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) char* __cdecl strstr(const char* s, const char* sub);
extern "C" __declspec(dllimport) char* __cdecl strpbrk(const char*, const char*);
extern "C" __declspec(dllimport) long __cdecl strtol(const char*, char**, int);
#pragma intrinsic(strlen)
struct HTTPlang {
    char pad0[0x1bc];
    EStr mLang;             // +0x1bc
    void SetAcceptLanguage(const char* s);
};
struct ReqListener {
    virtual void l0();
    virtual void Report(unsigned code, const wchar_t* url, int a, int b, const wchar_t* msg);   // +4
};
struct IStreamLike;
struct ResourceRequest {
    char pad0[8];
    ReqListener* mpListener;    // +8
    const wchar_t* mUrl;        // +0xc
    EStr mType;                 // +0x10
    char pad18[0x2c - 0x18];
    bool mb2c;                  // +0x2c
    char pad2d[0x38 - 0x2d];
    unsigned mKey;              // +0x38
    bool SetEncoding(int, int);   // 0x9002f0
};
inline void* operator new(unsigned size, const char* name, int a, int b, int c, int d)
{
    return operator new[](size, name, a, b, (char const*)c, d);
}
struct IUnk {
    virtual void d0(int);
    virtual void AddRef();          // +4
    virtual void Release();         // +8
};
struct UnkRef {                     // intrusive_ptr-style holder
    IUnk* p;
    UnkRef() : p(0) {}
    ~UnkRef() { if (p) p->Release(); }
};
struct HeaderSet {
    void SetHeader(int field, const void* str);                            // 0x944d50
};
struct BasicString8;
BasicString8* StrSprintf(BasicString8* s, char const* fmt, ...);   // 0x00472fe0
struct NStrBase { char* b; char* e; char* c; int al; };
struct NStrI : NStrBase {                       // fully inline
    __forceinline NStrI(const char* pBegin)
    {
        b = 0;
        e = 0;
        c = 0;
        const char* pEnd = pBegin + strlen(pBegin);
        unsigned n = (unsigned)(pEnd - pBegin);
        unsigned cap = n + 1;
        char* d;
        if (cap > 1) {
            d = (char*)operator new[](cap, "EASTL", 0, 0,
                (char const*)("c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"), 0xd1);
            c = d + cap;
        } else {
            d = EmptyStr8();
            c = EmptyStr8() + 1;
        }
        b = d;
        e = d;
        memcpy(d, pBegin, n);
        e = (char*)((d - pBegin) + pEnd);
        *e = 0;
    }
    ~NStrI()
    {
        if (c - b > 1 && b)
            operator delete[](b);
    }
};
struct NStrD : NStrBase {                       // inline ctor, out-of-line dtor
    __forceinline NStrD(const char* pBegin)
    {
        b = 0;
        e = 0;
        c = 0;
        const char* pEnd = pBegin + strlen(pBegin);
        unsigned n = (unsigned)(pEnd - pBegin);
        unsigned cap = n + 1;
        char* d;
        if (cap > 1) {
            d = (char*)operator new[](cap, "EASTL", 0, 0,
                (char const*)("c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"), 0xd1);
            c = d + cap;
        } else {
            d = EmptyStr8();
            c = EmptyStr8() + 1;
        }
        b = d;
        e = d;
        memcpy(d, pBegin, n);
        e = (char*)((d - pBegin) + pEnd);
        *e = 0;
    }
    ~NStrD();                                   // 0x530670
};
struct NStrAlloc { char c; };
struct NStrX : NStrBase {                       // ctor and dtor both out of line
    NStrX(const char* p, const NStrAlloc& a);   // 0x57ed80
    ~NStrX();                                   // 0x530670
};
struct CtorSprintf { char c; CtorSprintf() { c = 0; } };
struct NStrS : NStrBase {                       // sprintf constructed
    NStrS(CtorSprintf, const char* fmt, ...);   // 0x472f50
    ~NStrS()
    {
        if (c - b > 1 && b)
            operator delete[](b);
    }
};
struct NStrE : NStrBase {                       // default constructed + member sprintf
    NStrE()
    {
        b = EmptyStr8();
        e = EmptyStr8();
        c = EmptyStr8() + 1;
    }
    ~NStrE()
    {
        if (c - b > 1 && b)
            operator delete[](b);
    }
};
struct WStrE {
    wchar_t* b; wchar_t* e; wchar_t* c; int al;
    WStrE()
    {
        b = gEmptyString16;
        e = gEmptyString16;
        c = gEmptyString16 + 2;
    }
    ~WStrE() { ((WideStr*)this)->DeallocateSelf(); }
};
struct FileCache {
    __forceinline bool Exists(const char* name) { return ((EA::Internet::INetFileCache_s0094_7d50*)this)->IsEntryValid(name); }
    __forceinline bool CreateNewCachedDataStream(IUnk** out) { return ((EA::Internet::INetFileCache_s0094_7d50*)this)->CreateNewCachedDataStream((EA::IO::IStreamV**)out); }
};
struct JobPair { unsigned first; unsigned second; };
JobPair* __cdecl LowerBoundJob(JobPair* first, JobPair* last, const unsigned* key, bool flag);   // 0x5701b0
__forceinline JobPair* CopyJobs(JobPair* first, JobPair* last, JobPair* result)
{
    for (; first != last; ++first, ++result) {
        *result = *first;
    }
    return result;
}
struct JobRange {
    JobPair* first;
    JobPair* second;
    JobRange(JobPair* a, JobPair* b) : first(a), second(b) {}
};
struct JobMap {
    JobPair* mpBegin;
    JobPair* mpEnd;
    JobPair* mpCapacity;
    int pad[2];
    bool mbFlag;                // +0x14
    char pad2[3];
    unsigned erase(const unsigned& key);            // 0x8fdca0
    void clear() { ((ScriptQueueVec*)this)->erase((ParticleSelectEntry*)mpBegin, (ParticleSelectEntry*)mpEnd); }
    JobPair* find(const unsigned& key)
    {
        JobPair* e = mpEnd;
        JobPair* it = LowerBoundJob(mpBegin, e, &key, mbFlag);
        if (it != e && !(key < it->first)) {
            JobPair* it2 = it + 1;
            return (it != it2) ? it : e;
        }
        return e;
    }
    JobPair* LowerBound(JobPair* end, unsigned key) { return LowerBoundJob(mpBegin, end, &key, mbFlag); }
    JobRange EqualRange(JobPair* end, unsigned key)
    {
        JobPair* it = LowerBound(end, key);
        if (it != end && !(key < it->first))
            return JobRange(it, it + 1);
        return JobRange(it, it);
    }
    JobPair* Find(unsigned key)
    {
        JobPair* end = mpEnd;
        const JobRange range = EqualRange(end, key);
        return (range.first != range.second) ? range.first : end;
    }
    JobPair* Erase(JobPair* position)
    {
        if (position + 1 < mpEnd)
            CopyJobs(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
    unsigned& operator[](const unsigned& key);      // 0x564a10
};
struct HttpResp {
    char pad0[0x21c];
    unsigned size;              // +0x21c
    char pad1[0x43c - 0x220];
    int code;                   // +0x43c
    const char* message;        // +0x440
    char pad2[0x4a4 - 0x444];
    HeaderSet hdrs;             // +0x4a4
    char pad3[0xf3c - 0x4a4 - 1];
    IUnk* stream;               // +0xf3c
};
struct JobSub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void Reset(int a, int b);                   // +0x20 slot index 8 is below
};
struct JobHolder {
    char pad[0xd8c];
    IUnk* sub1;                 // +0xd8c
    IUnk* sub2;                 // +0xd90
};
struct JobMsg {
    virtual void d0(int);
    virtual void AddRef();      // +4
    virtual void Release();     // +8
    int pad4;
    int pad8;
    int reqId;                  // +0xc
    int event;                  // +0x10
    JobHolder* job;             // +0x14
    HttpResp* resp;             // +0x18
    bool retried;               // +0x1c
};
struct HClientV2 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void c5();
};
struct HClient2 {
    unsigned raw[0x168 / 4];
    HClientV2* v() { return (HClientV2*)this; }
    EA::Internet::HTTPClient* hc() { return (EA::Internet::HTTPClient*)this; }
};
struct EStr16b { char* b; char* e; char* c; int al; };
struct RCAtomic { void* vt; int rc; };
struct AutoRefAtomic {
    RCAtomic* mp;
    ~AutoRefAtomic();                               // 0x60d210
};
struct HMsg;
void __cdecl HandlerMsgCb(unsigned a, unsigned b, int id, HMsg* m);
void __cdecl HandlerMsgCb(void*, EA::Internet::HTTPClient*, unsigned id, EA::Internet::HTTPClient::Job* job, EA::Internet::HTTPClient::JobUpdate*)
{
    void (__cdecl * orig)(unsigned, unsigned, int, HMsg*) = HandlerMsgCb;
    orig(0, 0, id, (HMsg*)job);
}
struct ReqProvider {
};
struct AuthSvc {
    virtual void a0();
    virtual bool Authenticate(HttpResp* resp, void* job);           // +4
};
struct cJob {
    char data[0x20];                                // sizeof 0x20 (operator new size)
    cJob(unsigned key);                             // 0x8fd290
};
struct MemStream {
    virtual void d0(int);
    virtual void AddRef();                          // +4
    virtual void Release();                         // +8
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void Open(int a, int b);                // +0x28
    char data[0x24 - 4];                            // sizeof 0x24 (operator new size)
    MemStream(const char* name);                    // 0x93bd50
};
struct HttpRequestObj {
    char pad[0x2f4];
    HeaderSet hdrs;                                 // +0x2f4
};
struct RetailHTTPRequest : HttpRequestObj {
};
namespace EA { namespace Internet {
bool __cdecl CreateHTTPGetRequest(const char* url, void* stream, RetailHTTPRequest** out);  // 0x944450
} }
struct HttpHandler2 {
    void* vt0;                  // +0
    int rc;                     // +4
    ReqProvider* mpProvider;    // +8
    void* vt1;                  // +0xc
    HClient2 client;            // +0x10
    bool inited;                // +0x178
    EStr16b ua;                 // +0x17c
    EStr16b accept;             // +0x18c  (header id 8)
    EStr16b charset;            // +0x19c  (9)
    EStr16b enc;                // +0x1ac  (0xa)
    EStr16b lang;               // +0x1bc  (0xb)
    int m1cc;                   // +0x1cc  (cache commit location)
    bool mbUseLM;               // +0x1d0
    float mfLMRatio;            // +0x1d4
    FileCache* cache;           // +0x1d8
    AuthSvc* auth;              // +0x1dc
    JobMap jobs;                // +0x1e0

    long CalculateCacheTimeout(HeaderSet* hdrs);    // 0x8fd790
    bool NotificationTargetTest(const char* name);  // 0x8fdaf0
    bool CheckInit();                               // 0x8fdb70
    bool RemoveJobFor(ResourceRequest* r);          // 0x8fdc00
    bool ProcessRequest(ResourceRequest* req, bool bForce);     // 0x8fdd10
};
struct IMsgSub {    // the IMsgHandler subobject at HttpHandler+0xc
    bool HandleMessage(unsigned id, JobMsg* msg);               // 0x8fe0c0
};
// ---- items of slice s008fd6c0 end

// @ 0x008fd080
const wchar_t* __stdcall GetProtocolName(int i)
{
    if (i == 0)
        return L"http";
    return i == 1 ? L"https" : 0;
}

// @ 0x008fd0a0
namespace EA {
namespace XHTML {
namespace Resource {
unsigned int EA::XHTML::Resource::EncodingFromName(char const * name)
{
    uint32_t h = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    switch (h) {
    case 0x510d43c2: return 0x3b6;
    case 0x209b0a7:  return 8;
    case 0x3730c93e: return 0x3a8;
    case 0x4d26e71c: return 0x3a4;
    case 0xe6d6d713: return 0x6fb5;
    case 0xe6d6d710: return 0x6fb2;
    case 0x7ba4d6c2: return 0x4e3;
    case 0xd3fa6683: return 0x4b0;
    case 0xd3fa6685: return 0x4b0;
    case 0xe6d6d711: return 0x6fb3;
    case 0xe6d6d712: return 0x6fb4;
    case 0xe6d6d715: return 0x6faf;
    case 0xe6d6d716: return 0x6fb0;
    case 0xe6d6d717: return 0x6fb1;
    case 0xe6d6d71c: return 0x6fb6;
    case 0xe6d6d71d: return 0x6fb7;
    }
    return 0;
}
}
}
}  // namespace EA::XHTML::Resource

// @ 0x008fd1a0
void HTTPz::SetFilter(LogFilter* p, unsigned mask)
{
    m1d8 = p;
    if (p) {
        unsigned u = ((SP::cStarRecord*)p)->GetStarterWorldID();
        if ((u & mask) != 0) {
            m1cc = (int)(u & mask);
            return;
        }
        if ((u & 1) != 0) {
            m1cc = 1;
            return;
        }
        if ((u & 2) != 0) {
            m1cc = 2;
            return;
        }
        m1cc = 0;
        m1d8 = 0;
    }
}

// @ 0x008fd240
AutoRef* AutoRef::operator=(RCObj* p)
{
    if (p == mp)
        return this;
    RCObj* old = mp;
    RCAddRef(p);
    mp = p;
    if (old) {
        volatile long* cnt = (volatile long*)((char*)old + 4);
        long n = _InterlockedDecrement(cnt);
        if (n != 0)
            return this;
        _InterlockedExchange(cnt, 1);
        old->v0(1);
    }
    return this;
}

// @ 0x008fd290
D290::D290(int x)
: BaseB2()
{
    m0c = x;
    m10 = 1;
    m14 = 0;
    m18 = 0;
    m1c = 0;
}

struct RCObj_s008fd2e0 {
    virtual ~RCObj_s008fd2e0();
    int rc;
    void Release()
    {
        long n = _InterlockedDecrement((volatile long*)&rc);
        if (n == 0) {
            _InterlockedExchange((volatile long*)&rc, 1);
            delete this;
        }
    }
};
struct AutoRefD {
    RCObj_s008fd2e0* mp;
    ~AutoRefD() { if (mp) mp->Release(); }
};
struct D2e0 : BaseA2, BaseB2 {
    char pad[0x14 - 0xc];
    AutoRefD m14;   // +0x14
    AutoRefD m18;   // +0x18
};

// @ 0x008fd2e0
void DestroyD2e0(D2e0* p)
{
    delete p;
}

// @ 0x008fd350
void __cdecl HandlerMsgCb(unsigned a, unsigned b, int id, HMsg* m)
{
    if (id == 0x700af301) {
        EA::Messaging::Server* srv = EA::Messaging::GetServer();
        MsgObj* o = m->f28;
        if (o)
            o->v1();
        o->v2();
        ((int*)o)[4] = m->f4;
        ((AutoRef*)((char*)o + 0x14))->operator=(m->f1c);
        ((AutoRef*)((char*)o + 0x18))->operator=(m->f24);
        srv->MessagePost(0x338cd0e, (EA::Messaging::IMessageRC *)o, 0, 0);
        o->v2();
    }
}

// @ 0x008fd3d0
HttpHandler::~HttpHandler()
{
    if (inited) {
        client.v()->c5();
        EA::Messaging::Server* srv = EA::Messaging::GetServer();
        if (srv) {
            srv->RemoveHandler((EA::Messaging::IHandler *)((IMsgHandler*)this), 0x338cd0e, -9999);
            inited = true;
        }
    }
    if (m1e0)
        operator delete[](m1e0);
    RelNA(auth);
    if (cache)
        cache->Release();
    StrFree(lang);
    StrFree(enc);
    StrFree(charset);
    StrFree(accept);
    StrFree(ua);
    reinterpret_cast<EA::Internet::HTTPClientEx*>(&client)->Destroy();
}

// @ 0x008fd540
HttpHandler::HttpHandler()
: inited(false), ua(kUserAgent, 0x1e)
{
    m1cc = 0;
    mb1d0 = 0;
    mf1d4 = 0.2f;     // kDefLMRatio's value; the literal lets cl hoist the load as retail does
    cache = 0;
    auth = 0;
    m1e0 = 0;
    m1e4 = 0;
    m1e8 = 0;
    client.v()->c0();
}

// @ 0x008fd670
void HTTPy::SetAcceptEncoding(const char* s)
{
    if (s) {
        ((BasicString*)&mEnc)->assign(s, s + strlen(s));
    } else if (mEnc.mpBegin != mEnc.mpEnd) {
        *mEnc.mpBegin = 0;
        mEnc.mpEnd = mEnc.mpBegin;
    }
}

// @ 0x008fd6c0
void HTTPlang::SetAcceptLanguage(const char* s)
{
    if (s) {
        ((BasicString*)&mLang)->assign(s, s + strlen(s));
    } else if (mLang.mpBegin != mLang.mpEnd) {
        *mLang.mpBegin = 0;
        mLang.mpEnd = mLang.mpBegin;
    }
}

// @ 0x008fd710
void SetRequestTypeInfo(ResourceRequest* r, const char* s)
{
    char* semi = strstr(s, ";");
    if (semi != 0) {
        ((BasicString*)&r->mType)->assign(s, semi);
        char* cs = strstr(s, "charset");
        if (cs != 0) {
            unsigned enc = EA::XHTML::Resource::EncodingFromName(cs + 8);
            if (enc != 0)
                r->SetEncoding(enc, 0);
        }
    } else {
        ((BasicString*)&r->mType)->assign(s, s + strlen(s));
    }
}

// @ 0x008fd790
long HttpHandler2::CalculateCacheTimeout(HeaderSet* hdrs)
{
    int idx = 0;
    long maxAge = 0;
    bool found = false;
    const char* hdr;
    if (((HeaderVector*)hdrs)->FindHeaderByField(1, &hdr, 0)) {
        do {
            ++idx;
            if (hdr == (const char*)StrIStr((unsigned char*)hdr, (unsigned char*)("no-cache")))
                return 0;
            if (hdr == (const char*)StrIStr((unsigned char*)hdr, (unsigned char*)("no-store")))
                return 0;
            if (hdr == (const char*)StrIStr((unsigned char*)hdr, (unsigned char*)("max-age"))) {
                const char* p = strpbrk(hdr, "123456789");
                if (p) {
                    maxAge = strtol(p, 0, 10);
                    if (((HeaderVector*)hdrs)->FindHeaderByField(0x19, &hdr, 0))
                        maxAge -= strtol(hdr, 0, 10);
                    found = true;
                }
            }
        } while (((HeaderVector*)hdrs)->FindHeaderByField(1, &hdr, idx));
        if (found)
            return maxAge;
    }
    if (((HeaderVector*)hdrs)->FindHeaderByField(0x2c, &hdr, 0)) {
        unsigned t1;
        {
            NStrI s1(hdr);
            t1 = TimeStringToSeconds((eastl::StrStub const*)&s1);
        }
        if (((HeaderVector*)hdrs)->FindHeaderByField(3, &hdr, 0)) {
            unsigned t2;
            {
                NStrD s2(hdr);
                t2 = TimeStringToSeconds((eastl::StrStub const*)&s2);
            }
            if (t1 > t2)
                return 0;
            return (long)(t1 - t2);
        }
    }
    if (mbUseLM && ((HeaderVector*)hdrs)->FindHeaderByField(0x2d, &hdr, 0)) {
        NStrAlloc al;
        unsigned lastMod;
        {
            NStrX s(hdr, al);
            lastMod = TimeStringToSeconds((eastl::StrStub const*)&s);
        }
        if (((HeaderVector*)hdrs)->FindHeaderByField(3, &hdr, 0)) {
            unsigned date;
            {
                NStrX s(hdr, al);
                date = TimeStringToSeconds((eastl::StrStub const*)&s);
            }
            unsigned d = date - lastMod;
            return (long)((float)d * mfLMRatio);
        }
    }
    return 0;
}

// @ 0x008fdaf0
bool HttpHandler2::NotificationTargetTest(const char* name)
{
    if (cache != 0) {
        NStrS s(CtorSprintf(), "%ls", name);
        return cache->Exists(s.b);
    }
    return false;
}

struct HandlerFirst_008fdb70 { char pad[0xc]; };
struct IHandlerBase_008fdb70 { int x; };
struct HandlerDerived_008fdb70 : HandlerFirst_008fdb70, IHandlerBase_008fdb70 {};
// @ 0x008fdb70
bool HttpHandler2::CheckInit()
{
    if (!inited) {
        jobs.clear();
        client.v()->c4();
        client.hc()->SetNotificationTarget(HandlerMsgCb, 0);
        client.hc()->SetUserAgent(ua.b);
        EA::Messaging::Server* srv = EA::Messaging::GetServer();
        if (srv) {
            srv->AddHandler((EA::Messaging::IHandler *)(static_cast<IHandlerBase_008fdb70*>((HandlerDerived_008fdb70*)this)), 0x338cd0e);
            inited = true;
        } else
            client.v()->c5();
    }
    return inited;
}

// @ 0x008fdc00
bool HttpHandler2::RemoveJobFor(ResourceRequest* r)
{
    bool cancelled = false;
    unsigned key = r->mKey;
    JobPair* it = jobs.Find(key);
    if (it != jobs.mpEnd) {
        cancelled = ((HTTPClientImpl*)client.v())->CancelJob(it->second);
        jobs.Erase(it);
    }
    return cancelled;
}

// @ 0x008fdca0
unsigned JobMap::erase(const unsigned& key)
{
    JobPair* e = mpEnd;
    JobPair* it = find(key);
    if (it != e) {
        if (it + 1 < e)
            CopyJobs(it + 1, e, it);
        --mpEnd;
        return 1;
    }
    return 0;
}

// @ 0x008fdd10
bool HttpHandler2::ProcessRequest(ResourceRequest* req, bool bForce)
{
    struct RelObj {
        virtual ~RelObj() {}
        int rc;
        __forceinline void Rel()
        {
            long r = _InterlockedDecrement((volatile long*)&rc);
            if (r == 0) {
                _InterlockedExchange((volatile long*)&rc, 1);
                delete this;
            }
        }
    };
    if (CheckInit()) {
    UnkRef stream;      // released after url is freed, on every return path
    NStrE url;
    StrSprintf((BasicString8*)&url, "%ls", req->mUrl);
    if (cache == 0) {
        MemStream* ms = new("XHTML/Resource/HTTPHandler/MemoryStream", 0, 0, 0, 0)
            MemStream("XHTML/Resource/HTTPHandler/MemoryStream");
        if (ms)
            ms->AddRef();
        ((EA::IO::MemoryStreamOps*)ms)->SetResize(1, 1.0f);
        ((EA::IO::MemoryStreamOps*)ms)->SetResize(2, 2.0f);
        ms->Open(0, 0);
        if ((IUnk*)ms != stream.p) {
            IUnk* old = stream.p;
            ms->AddRef();
            stream.p = (IUnk*)ms;
            if (old)
                old->Release();
        }
        ms->Release();
    } else {
        if (bForce)
            ((EA::Internet::INetFileCache_s0094_8de0*)cache)->RemoveCachedData(url.b);
        if (cache->Exists(url.b)) {
            const char* mime = 0;
            IStreamLike* cached = 0;
            EA::Internet::INetFileCache_s0094_8de0* c = (EA::Internet::INetFileCache_s0094_8de0*)cache;
            if (c->GetCachedDataStream(url.b, (IStream**)&cached, &mime)) {
                SetRequestTypeInfo(req, mime);
                ((ResourceRequest_s0083_6480*)req)->SetStream((RefObj*)cached);
                ((ResourceProvider*)mpProvider)->FinishRequest(req, 2);
                return true;
            }
        }
        if (stream.p) {
            IUnk* old = stream.p;
            stream.p = 0;
            old->Release();
        }
        if (!cache->CreateNewCachedDataStream(&stream.p)) {
            ReqListener* lis = req->mpListener;
            if (lis)
                lis->Report(0x2420001, req->mUrl, -1, -1, L"Failed to create cache file.\n");
            ((ResourceProvider*)mpProvider)->FinishRequest(req, 3);
            return false;
        }
    }
    RetailHTTPRequest* hreq = 0;
    if (EA::Internet::CreateHTTPGetRequest(url.b, stream.p, &hreq)) {
        HeaderSet* h = &hreq->hdrs;
        EStr16b* pa = &accept;
        if (pa->b != pa->e)
            h->SetHeader(8, pa);
        EStr16b* pc = &charset;
        if (pc->b != pc->e)
            h->SetHeader(9, pc);
        EStr16b* pe = &enc;
        if (pe->b != pe->e)
            h->SetHeader(0xa, pe);
        EStr16b* pl = &lang;
        if (pl->b != pl->e)
            h->SetHeader(0xb, pl);
        unsigned k0;
        cJob* job = new("XHTML/Resource/HTTPHandler/cJob", 0, 0, 0, 0) cJob(k0 = req->mKey);
        ((IUnk*)job)->AddRef();
        int handle = ((HTTPClientImpl*)client.v())->AddNewJob(hreq, job, 0, 0);
        if (handle != 0) {
            unsigned key = req->mKey;
            jobs[key] = handle;
            ((AutoRefAtomic*)&hreq)->~AutoRefAtomic();
            return true;
        }
        ((AutoRefAtomic*)&hreq)->~AutoRefAtomic();
    } else {
        if (hreq)
            ((RelObj*)hreq)->Rel();
    }
    }
    return false;
}

// @ 0x008fe0c0
bool IMsgSub::HandleMessage(unsigned id, JobMsg* msg)
{
    if (((HttpHandler2*)((char*)this - 0xc))->inited && id == 0x338cd0e) {
        if (msg)
            msg->AddRef();
        ResourceRequest* req = ((ResourceRequest*)((ResourceProvider*)((HttpHandler2*)((char*)this - 0xc))->mpProvider)->FindRequest(msg->reqId));
        if (req == 0) {
            msg->Release();
            return true;
        }
        HttpResp* resp = msg->resp;
        unsigned key;
        if (msg->event == 0) {
            const char* hdr;
            if (((HeaderVector*)&resp->hdrs)->FindHeaderByField(0x2a, &hdr, 0))
                SetRequestTypeInfo(req, hdr);
            IUnk* stream = resp->stream;
            if (((HttpHandler2*)((char*)this - 0xc))->cache) {
                long timeout = ((HttpHandler2*)((char*)this - 0xc))->CalculateCacheTimeout(&resp->hdrs);
                if (timeout > 0) {
                    ((EA::Internet::INetFileCache_s0094_8de0*)((HttpHandler2*)((char*)this - 0xc))->cache)->CommitNewCachedDataStream((IStream*)stream, (char const*)resp->size, ((HttpHandler2*)((char*)this - 0xc))->m1cc, 1, (char const*)hdr, (int)timeout);
                } else {
                    ((EA::Internet::INetFileCache_s0094_8de0*)((HttpHandler2*)((char*)this - 0xc))->cache)->CommitNewCachedDataStream((IStream*)stream, (char const*)resp->size, 0, 1, 0, -1);
                    req->mb2c = false;
                }
            } else {
                ((MemStream*)stream)->Open(0, 0);
            }
            ((ResourceRequest_s0083_6480*)req)->SetStream((RefObj*)((IStreamLike*)resp->stream));
            ((ResourceProvider*)((HttpHandler2*)((char*)this - 0xc))->mpProvider)->FinishRequest(req, 2);
            key = req->mKey;
        } else {
            if (msg->event == 10 && ((HttpHandler2*)((char*)this - 0xc))->auth && !msg->retried && ((HttpHandler2*)((char*)this - 0xc))->auth->Authenticate(resp, msg->job)) {
                if (msg->job->sub1)
                    ((MemStream*)msg->job->sub1)->Open(0, 0);
                if (msg->job->sub2) {
                    ((MemStream*)msg->job->sub2)->Open(0, 0);
                    ((JobSub*)msg->job->sub2)->Reset(0, 0);
                }
                int handle = ((HTTPClientImpl*)((HttpHandler2*)((char*)this - 0xc))->client.v())->AddNewJob((RetailHTTPRequest*)msg->job, msg, 0, 0);
                if (handle != 0) {
                    msg->AddRef();
                    msg->retried = true;
                    key = req->mKey;
                    ((HttpHandler2*)((char*)this - 0xc))->jobs[key] = handle;
                    msg->Release();
                    return true;
                }
            }
            if (((HttpHandler2*)((char*)this - 0xc))->cache)
                ((EA::Internet::INetFileCache_s0094_8de0*)((HttpHandler2*)((char*)this - 0xc))->cache)->CommitNewCachedDataStream((IStream*)resp->stream, (char const*)resp->size, 0, 0, 0, -1);
            if (req->mpListener) {
                WStrE ws;
                ((eastl::basic_string<wchar_t>*)&ws)->sprintf(L"Server Message: \"%hs\"", resp->message);
                req->mpListener->Report(resp->code + 0x2420000, req->mUrl, -1, -1, ws.b);
            }
            ((ResourceProvider*)((HttpHandler2*)((char*)this - 0xc))->mpProvider)->FinishRequest(req, 3);
            key = req->mKey;
        }
        ((HttpHandler2*)((char*)this - 0xc))->jobs.erase(key);
        msg->Release();
    }
    return true;
}
