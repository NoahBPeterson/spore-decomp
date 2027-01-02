// src/game/UTFSpore_Win32/ealog_imp.cpp -- migrated from slice(s) s00697c40, s006775f0, s009245b0, s009234f0, s00922500, s00696c80 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ealog_imp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/CommandLine.h"
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "EA/Trace/ILogFilter.h"
#include "EA/Trace/ILogFormatter.h"
#include "EA/Trace/ILogReporter.h"
#include "EA/Trace/IServer.h"
#include "EA/Trace/ITracer.h"
#include "EA/Trace/LogFilterGroupLevels.h"
#include "EA/Trace/LogFormatterFancy.h"
#include "EA/Trace/LogFormatterSimple.h"
#include "EA/Trace/LogRecord.h"
#include "EA/Trace/LogReporter.h"
#include "EA/Trace/Server.h"
#include "EA/Trace/TraceHelper.h"
#include "eastl/allocator.h"
#include "eastl/map.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <windows.h>
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
struct RBNode; RBNode* RBTreeIncrement(RBNode* n);
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const* first, char const* last);  // 0x00454cb0
};
struct FixedString512 {  // defined in SPEditors/SPCookie.cpp
    FixedString512& append(char const* first, char const* last);  // 0x0060a150
};
struct FixedString2048 {  // defined in UTFSpore_Win32/EATextBmpFont.cpp
    void reserve(unsigned int n);  // 0x00887090
};
struct CommandLine;
int Vsnprintf8(char *, unsigned int, char const *, char *);
namespace EA { namespace Trace { struct TempTraceHelperMap_s0092_5770; } }
struct SL71 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void v0a360(void*, void*);  // 0x00a0a360
};
namespace eastl {
struct String8 {  // defined in UTFSpore_Win32/HTTPClient.cpp
    eastl::String8& assignRange(char const*, char const*);  // 0x00942e50
}; }
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Trace {
struct TempTraceHelperMap_s0092_5770 {  // defined in UTFSpore_Win32/eatrace_imp.cpp
    void Destroy();  // 0x009257a0
    EA::Trace::TempTraceHelperMap_s0092_5770* Init();  // 0x009259d0
}; } }
struct VString {  // defined in UTFSpore_Win32/EAAddressRep.cpp
    VString* AppendVSprintf(char const*, void*);  // 0x0091a530
};
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
namespace EA { namespace Trace { int DisplayTraceDialog(char const*, char const*); } }  // 0x00925100
void* AppendSprintf(void*, char const*, ...);  // 0x00923dc0
extern CommandLine* gCommandLine;               // 0x015fd920
extern const unsigned int g_mutexInfiniteWait; // 0x1408228 (holds 0xffffffff)
void* operator new(size_t n, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f47380

using EA::Allocator::ICoreAllocator;
using EA::COM::IUnknown32;
using EA::Stopwatch;

unsigned g_timeoutP = 0xffffffff;  // 0x0143dc78
extern wchar_t gEmptyString16[];
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

namespace eastl {
struct WStringAllocator {
    void deallocate(void* p, unsigned n) { ::operator delete[](p); }
};
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    WStringAllocator mAllocator;

    WString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    void DoFree(wchar_t* p, unsigned n) { if (p) mAllocator.deallocate(p, n); }
    ~WString() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin)); }

};
inline size_t WStrlen(const wchar_t* p) {
    const wchar_t* q = p;
    while (*q) ++q;
    return (size_t)(q - p);
}
}  // namespace eastl

namespace EA {
namespace COM {
}  // namespace COM
namespace Trace {
inline ILogFilter::ILogFilter() {}
inline ILogFilter::~ILogFilter() {}
inline ILogFormatter::ILogFormatter() {}
inline ILogFormatter::~ILogFormatter() {}
inline ILogReporter::~ILogReporter() {}
inline IServer::IServer() {}
inline IServer::~IServer() {}
inline ITracer::ITracer() {}
inline ITracer::~ITracer() {}

extern "C" void* FUN_009250f0() throw(...);               // 0x009250f0
extern "C" void* FUN_009250e0() throw(...);     // 0x009250e0
extern "C" void* GetDefaultAllocatorX() throw(...);       // 0x00925cb0
void* GetServer();
void  UpdateLogFilters();
void  ServerRefreshAsserts(void* self);  // 0x697bb0
void  SetTraceDialogEnabled(bool b);    // 0x009250c0

extern char g_vtbl_LogFilterGroupLevels[];  // 0x0143dd9c
extern char g_vtbl_ReporterDebugger[];
extern char g_vtbl_ReporterDialog[];

struct ITraceHelperTable {
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void UpdateLogFilters();
};

struct FixedStringRange {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
};

struct FixedStringPool {
    void* mpAlloc;
    void* mpPool;
    explicit FixedStringPool(void* pool) : mpPool(pool) {}
};

struct FixedString512 : FixedStringRange, FixedStringPool {
    char buffer[512];
    FixedString512() : FixedStringPool(buffer) {
        mpBegin = mpEnd = buffer;
        mpCapacity = mpBegin + 0x200;
        *mpBegin = 0;
    }
    explicit FixedString512(const char* text) : FixedStringPool(buffer) {
        mpBegin = mpEnd = buffer;
        mpCapacity = mpBegin + 0x200;
        *mpBegin = 0;
        ((::FixedString512*)this)->append(text, text + strlen(text));
    }
};

struct FixedString2048 : FixedStringRange, FixedStringPool {
    char buffer[2048];
    void push_back(char c);                              // 0x00924c60
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    FixedString2048() : FixedStringPool(buffer) {
        mpBegin = mpEnd = buffer;
        mpCapacity = mpBegin + 0x800;
        *mpBegin = 0;
    }
    explicit FixedString2048(const char* text) : FixedStringPool(buffer) {
        mpBegin = mpEnd = buffer;
        mpCapacity = mpBegin + 0x800;
        *mpBegin = 0;
        reinterpret_cast<eastl::String8*>(this)->assignRange(text, text + strlen(text));
    }
};

struct VaString {
};


inline unsigned CharStrlen(const char* p) {
    const char* q = p;
    const char* b = p + 1;
    while (*q++) {}
    return (unsigned)(q - b);
}

inline const char* StrEnd(const char* p) {
    return p + strlen(p);
}

extern "C" void  RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int color) throw(...); // 0x9216a0

struct RBNode {
    RBNode* mpRight;
    RBNode* mpLeft;
    RBNode* mpParent;
    char mColor;
    const char* mpKey;
    int mnValue;
};

struct InsertTag { bool b; };
struct InsertResult {
    RBNode* first;
    bool second;
    InsertResult(RBNode* f, bool s) : first(f), second(s) {}
};

struct RBTreeMap {
    struct KeyLess {
        bool operator()(const char* a, const char* b) const { return _stricmp(a, b) < 0; }
    };
    KeyLess mCompare;
    eastl::rbtree_node_base mAnchor;
    int mnSize;
    ICoreAllocator* mpAllocator;
    int mnFlags;

    void     DeallocNode(RBNode* node);
    void     DoNukeSubtree(RBNode* node);
    RBNode** find(RBNode** out, const char** key);
    RBNode** erase(RBNode** outNext, RBNode* pos);
    struct NodeRef {
        RBNode* mpNode;
        NodeRef() {}
        NodeRef(RBNode* node) : mpNode(node) {}
    };
    NodeRef DoInsertValueImpl(RBNode* parent, const void* value, char hasParent);
    void     DoInsertValue(RBNode** out, const void* value);
    InsertResult DoInsertValue(const void* value, InsertTag);
};

// Clean layout structs for ctors/dtors whose canonical headers (IUnknown32.h,
// ILogFilter.h, ILogFormatter.h, ILogReporter.h, Stopwatch.h, eastl/vector.h)
// declare dev-only non-inline ~Dtor() or omit eastl::vector's default ctor.
struct InlineUnknownBase {
    virtual int AddRef() { return 0; }
    virtual int Release() { return 0; }
    virtual ~InlineUnknownBase() {}
    virtual void* AsInterface(unsigned int) { return 0; }
};

struct LogReporterDtor : public InlineUnknownBase {
    virtual void r2() {}
    virtual void r3() {}
    virtual void r4() {}
    virtual const char* GetName() { return 0; }
    EA::AutoRefCount<ILogFilter>    mFilter;
    EA::AutoRefCount<ILogFormatter> mFormatter;
    bool mIsEnabled;
    int  mnRefCount;
    eastl::string8 mName;
    ~LogReporterDtor();
};

struct LogFormatterSimple_s0092_34f0 : public InlineUnknownBase {
    virtual void f2() {}
    virtual void f3() {}
    virtual void f4() {}
    virtual void f5() {}
    virtual void f6() {}
    int mnRefCount;
    FixedString2048 mName;
    FixedString2048 mLine;
    LogFormatterSimple_s0092_34f0(const char* name);
};

struct LogFormatterSimpleDtor : public InlineUnknownBase {
    virtual void f2() {}
    virtual void f3() {}
    virtual void f4() {}
    virtual void f5() {}
    virtual void f6() {}
    int mnRefCount;
    FixedString2048 mName;
    FixedString2048 mLine;
    ~LogFormatterSimpleDtor();
    const char* FormatRecord(const LogRecord& r);
};


struct LogFormatterFancy_s0092_34f0 : public InlineUnknownBase {
    virtual void f2() {}
    virtual void f3() {}
    virtual void f4() {}
    virtual void f5() {}
    virtual void f6() {}
    int mnRefCount;
    FixedString512 mName;
    unsigned short mnFlags;
    int mnFileInfoLevel;
    EA::Stopwatch mTimer;
    FixedString2048 mLine;
    LogFormatterFancy_s0092_34f0(const char* name);
};

struct LogFormatterFancyDtor : public InlineUnknownBase {
    virtual void f2() {}
    virtual void f3() {}
    virtual void f4() {}
    virtual void f5() {}
    virtual void f6() {}
    int mnRefCount;
    FixedString512 mName;
    unsigned short mnFlags;
    int mnFileInfoLevel;
    int mTimerPad;
    char mTimer[0x18];
    FixedString2048 mLine;
    ~LogFormatterFancyDtor();
};

struct LogFilterGroupLevelsDtor : public InlineUnknownBase {
    virtual void f2() {}
    virtual void f3() {}
    virtual int  IsFiltered(void* rec) { (void)rec; return 0; }
    int mnRefCount;
    eastl::string8 mName;
    int mGlobalLevel;
    RBTreeMap mGroupLevelMap;
    bool RemoveGroupLevel(const char* name);
    ~LogFilterGroupLevelsDtor();
};

struct ServerCtor : public InlineUnknownBase, public ITracer {
    bool mbIsReporting;
    char* mpHeapBuffer;
    int mnHeapBufferSize;
    int mLogRecordCounter;
    struct ReporterVector {
        void* mpBegin;
        void* mpEnd;
        void* mpCapacity;
        int mAllocatorSlot[2];
        ReporterVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    } mLogReporters;
    EA::AutoRefCount<ILogFilter> mDefaultFilter;
    struct FormatterPtr {
        ILogFormatter* mpObject;
        FormatterPtr() : mpObject(0) {}
    } mDefaultFormatter;
    struct AtomicCount {
        int mValue;
        AtomicCount(int v) { _InterlockedExchange((volatile long*)&mValue, v); }
    } mnRefCount;
    EA::Thread::Mutex mMutex;
    ServerCtor();
};

struct LogReporterOps : public LogReporter {
    int  FilterEnabled(const TraceHelper* rec);          // @ 0x923700
    int  FilterEnabled2(const LogRecord* rec);           // @ 0x923740
    void ShowAlert(const LogRecord* rec);                // @ 0x923a60
    int  DebugPrint(const LogRecord* rec);               // @ 0x923aa0
    int  SkipFilter1(const TraceHelper* rec);            // @ 0x924270
    int  SkipFilter2(const LogRecord* rec);              // @ 0x9242b0
    int  SkipFilter3(const TraceHelper* rec);            // @ 0x924350
    int  SkipFilter4(const LogRecord* rec);              // @ 0x924390
};

class LogServerState {
 public:
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();
    char mState[0x90];
    bool mEnabled;                                           // +0x94
    int  ShouldLog(unsigned int category);                   // 0x697b80
};

class TempTraceHelperMap {
 public:
    char mData[0x58];
};

struct ILogManager;
class TraceServer : public Server {
 public:
    TraceServer();
    ~TraceServer();
    void RefreshAsserts();  // 0x697bb0
    void SetNames(const wchar_t* a, const wchar_t* b, const wchar_t* c);
    eastl::WString mName0;          // +0x68
    eastl::WString mName1;          // +0x78
    eastl::WString mName2;          // +0x88
    bool mbField98;                 // +0x98
    char mPad99[7];
    TempTraceHelperMap mHelperMap;  // +0xa0
};

// No generated header declares ServerDefaults; this stand-in has the retail slot
// layout (Init/UpdateLogFilters at +0x14/+0x18, GetReporter +0x2c, SetGroupLevel +0x30)
// and the two AutoRefCount fields the bootstrap touches.
struct ServerDefaults_s697c40 {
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
    virtual void GetReporter(const char* name, EA::AutoRefCount<ILogReporter>* out);   // +0x2c
    virtual void SetGroupLevel(const char* group, int a, int level);                   // +0x30
    unsigned pad04[10];
    EA::AutoRefCount<ILogFilter>    mDefaultFilter;     // +0x2c
    EA::AutoRefCount<ILogFormatter> mDefaultFormatter;  // +0x30

    void Init() { ((EA::Trace::Server*)this)->Server::Init(); }  // 0x00924790
    void InitDefaults();
};

// Stand-in for LogReporter's scalar deleting destructor (the header does not declare one).
struct LogReporterScalarDtor_s9242f0 : public LogReporter {
    void* ScalarDeletingDtor(char flags);
};

// The bootstrap calls SetFlags through an external declaration: with the body in sight cl drops an EH state.
struct LogFormatterFancyFlags_s697c40 {
    void SetFlags(unsigned short flags);  // 0x009233e0
};
struct LogNameSink6_s924010 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void SetName(const char* name); };
struct LogNameSink5_s924010 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void SetName(const char* name); };

}  // namespace Trace
}  // namespace EA

struct CopyImpl {
    static EA::AutoRefCount<IUnknown32>* do_copy(
        const EA::AutoRefCount<IUnknown32>* first,
        const EA::AutoRefCount<IUnknown32>* last,
        EA::AutoRefCount<IUnknown32>* dest);
};

__forceinline void eastl_copy_impl(void* first, void* last, void* dest)
{
    CopyImpl::do_copy((const EA::AutoRefCount<IUnknown32>*)first, (const EA::AutoRefCount<IUnknown32>*)last, (EA::AutoRefCount<IUnknown32>*)dest);
}

// @ 0x006782c0
__declspec(noinline) EA::AutoRefCount<IUnknown32>* CopyImpl::do_copy(
    const EA::AutoRefCount<IUnknown32>* first,
    const EA::AutoRefCount<IUnknown32>* last,
    EA::AutoRefCount<IUnknown32>* dest)
{
    if (first != last)
    {
        do
        {
            IUnknown32* src = first->mpObject;
            IUnknown32* old = dest->mpObject;
            if (src != old)
            {
                if (src)
                    src->AddRef();
                dest->mpObject = src;
                if (old)
                    old->Release();
            }
            ++first;
            ++dest;
        } while (first != last);
    }
    return dest;
}

// @ 0x00697b80
namespace EA { namespace Trace {
int LogServerState::ShouldLog(unsigned int category)
{
    if (mEnabled) {
        // this is the server's ITracer part (+4)
        if (!((Server*)((char*)this - 4))->Server::IsFiltered(*(const TraceHelper*)category)) return 0;
    }
    return 1;
}
}}  // namespace EA::Trace

namespace EA { namespace Trace {
struct ServerLock {
    EA::Thread::Mutex* mpMutex;
    ServerLock(EA::Trace::Server* server) : mpMutex(&server->mMutex) { mpMutex->Lock(g_mutexInfiniteWait); }
    ~ServerLock() { mpMutex->Unlock(); }   // 0x00697b70
};
}}  // namespace EA::Trace

// @ 0x00697bb0
namespace EA { namespace Trace {
void TraceServer::RefreshAsserts()
{
    ServerLock lock((EA::Trace::Server*)this);
    if (gCommandLine != 0) {
        if (((EA::CommandLine*)gCommandLine)->FindSwitch(L"noAsserts", 0, 0, 0) != -1)
            SetTraceDialogEnabled(false);
    }
    ((EA::Trace::Server*)this)->UpdateLogFilters();
}
}}  // namespace EA::Trace

// @ 0x00697c40
namespace EA { namespace Trace {
void ServerDefaults_s697c40::InitDefaults()
{
    if (mDefaultFilter == 0)
        mDefaultFilter = new ("Debug/EATrace/Server/DefaultFilter/LogFilterGroupLevels", 0, 0, 0, 0)
            LogFilterGroupLevels("DefaultFilter");
    if (mDefaultFormatter == 0)
        mDefaultFormatter = new ("Debug/EATrace/Server/DefaultFormatter/LogFormatterSimple", 0, 0, 0, 0)
            LogFormatterFancy("DefaultFormatter");
    Init();
    SetGroupLevel(0, 0, 0xfb);
    SetGroupLevel("AppDebugger", 0, 0x19);
    SetGroupLevel("AppAlertDialog", 0, 0x32);
    EA::AutoRefCount<ILogReporter> reporter;
    GetReporter("AppDebugger", &reporter);
    {
        EA::AutoRefCount<ILogFormatter> formatter(reporter->GetFormatter());
        ((LogFormatterFancyFlags_s697c40*)formatter.mpObject)->SetFlags(0x15);
    }
}
}}  // namespace EA::Trace

// @ 0x00697e00
namespace EA { namespace Trace {
TraceServer::TraceServer()
{
    mbField98 = true;
    ((EA::Trace::TempTraceHelperMap_s0092_5770*)&mHelperMap)->Init();
}
}}  // namespace EA::Trace

// @ 0x00697ee0
namespace EA { namespace Trace {
TraceServer::~TraceServer()
{
    ((EA::Trace::TempTraceHelperMap_s0092_5770*)&mHelperMap)->Destroy();
}
}}  // namespace EA::Trace

// @ 0x00697fa0
namespace EA { namespace Trace {
ILogManager* GetLogManager()
{
    TraceServer* p = new ("Debug/EATrace/LogManager", 0, 0, 0, 0) TraceServer;
    p->Init();
    return (ILogManager*)p->AsTracer();
}
}}  // namespace EA::Trace

// @ 0x00698030
namespace EA { namespace Trace {
void TraceServer::SetNames(const wchar_t* a, const wchar_t* b, const wchar_t* c)
{
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mName0)->assign(a, a + eastl::WStrlen(a));
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mName1)->assign(b, b + eastl::WStrlen(b));
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mName2)->assign(c, c + eastl::WStrlen(c));
    RefreshAsserts();
}
}}  // namespace EA::Trace

// @ 0x009233e0
void EA::Trace::LogFormatterFancy::SetFlags(unsigned short flags)
{
    mnFlags = flags;
}

// @ 0x009233f0
bool EA::Trace::LogFilterGroupLevels::IsFiltered(const EA::Trace::LogRecord& record) const
{
    EA::Trace::TraceHelper* v = record.mTraceHelper;
    return (*(bool(__thiscall**)(const void*, const void*))((char*)*(void***)this + 0x14))(this, v);
}

// @ 0x00923440
int EA::Trace::LogFilterGroupLevels::Release()
{
    int n = mnRefCount;
    if (n > 1) {
        mnRefCount = n - 1;
        return n - 1;
    }
    (*(void(__thiscall**)(void*, int))((char*)*(void**)this + 8))(this, 1);
    return 0;
}

// @ 0x009234a0
int EA::Trace::LogReporter::Release()
{
    int n = mnRefCount;
    if (n > 1) {
        mnRefCount = n - 1;
        return n - 1;
    }
    (*(void(__thiscall**)(void*, int))((char*)*(void**)this + 8))(this, 1);
    return 0;
}

// @ 0x009234c0
void* EA::Trace::GetServer()
{
    EA::Trace::ITracer* p = (EA::Trace::ITracer*)EA::Trace::FUN_009250f0();
    if (p != 0)
        return p->AsInterface((EA::COM::InterfaceId)0x23ab34a1);
    return 0;
}

// @ 0x009234e0
void EA::Trace::UpdateLogFilters()
{
    EA::Trace::ITraceHelperTable* p = (EA::Trace::ITraceHelperTable*)EA::Trace::FUN_009250e0();
    p->UpdateLogFilters();
}

namespace {
// EA::Thread::AutoMutex: holds the mutex for the lifetime of the object.
struct AutoMutex {
    explicit AutoMutex(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(g_timeoutP); }
    ~AutoMutex() { mMutex.Unlock(); }
    EA::Thread::Mutex& mMutex;
};
}

// @ 0x009234f0
int EA::Trace::Server::TraceVaList(const EA::Trace::TraceHelper& sender, const char* fmt, char* ap)
{
    int heapResult = 0;
    if (!fmt)
        return 0;

    AutoMutex lock(mMutex);
    if (mbIsReporting)
        return 0;

    const int kStackBufferSize = 256;
    char stackBuffer[kStackBufferSize];
    int result;
    const void* traced;   // non-null once the message went out, then result holds the answer
    int length = Vsnprintf8(stackBuffer, kStackBufferSize, fmt, ap);
    stackBuffer[kStackBufferSize - 1] = 0;
    if (length >= -1) {
        if (length >= 0 && length < kStackBufferSize) {
            result = Trace(sender, stackBuffer);
            traced = stackBuffer;
        } else {
            if (length >= 0 && mnHeapBufferSize <= length) {
                while (mnHeapBufferSize < length)
                    mnHeapBufferSize *= 2;
                delete[] mpHeapBuffer;
                mpHeapBuffer = new ("EATrace/Server/HeapBuffer/char[]", 0, 0, 0, 0) char[mnHeapBufferSize];
            }
            length = Vsnprintf8(mpHeapBuffer, mnHeapBufferSize, fmt, ap);
            mpHeapBuffer[mnHeapBufferSize - 1] = 0;
            if (length >= -1) {
                heapResult = Trace(sender, mpHeapBuffer);
                result = heapResult;
                traced = &lock.mMutex;
            } else {
                traced = 0;
            }
        }
    } else {
        heapResult = 0;   // the format call failed
        traced = 0;
    }
    if (!traced)
        return heapResult;
    return result;
}

// @ 0x00923630
char const * EA::Trace::Server::GetLevelName(int level) const
{
    if (level <= 0xa)  return "Private";
    if (level <= 0x19) return "Debug";
    if (level <= 0x32) return "Info";
    if (level <= 0x64) return "Warn";
    if (level <= 0x96) return "Error";
    return "Fatal";
}

// @ 0x00923680
void * EA::Trace::Server::AsInterface(EA::COM::InterfaceId id)
{
    Server* self = this;
    if (id == 0x23ab34a1)
        return self;
    if (id != 0x6c7ca8e4)
        return (id == (int)0xee3f516e) ? self : 0;
    if (self)
        return static_cast<EA::Trace::ITracer*>(self);
    return 0;
}

// @ 0x009236d0
int EA::Trace::Server::Release()
{
    int n = _InterlockedDecrement((volatile long*)&mnRefCount.mValue);
    if (n == 0) {
        _InterlockedExchange((volatile long*)&mnRefCount.mValue, 1);
        if (this)
            ((void(__thiscall*)(void*, int))(*(void***)this)[2])(this, 1);
        return 0;
    }
    return n;
}

// @ 0x00923700
int EA::Trace::LogReporterOps::FilterEnabled(const EA::Trace::TraceHelper* rec)
{
    if (mIsEnabled) {
        EA::Trace::ILogFilter* filter = mFilter.mpObject;
        if (filter != 0 && mFormatter.mpObject != 0) {
            if (!filter->IsFiltered(*rec))
                return 0;
        }
    }
    return 1;
}

// @ 0x00923740
int EA::Trace::LogReporterOps::FilterEnabled2(const EA::Trace::LogRecord* rec)
{
    if (mIsEnabled) {
        EA::Trace::ILogFilter* filter = mFilter.mpObject;
        if (filter != 0 && mFormatter.mpObject != 0) {
            if (!filter->IsFiltered(*rec))
                return 0;
        }
    }
    return 1;
}

// @ 0x009237c0
bool EA::Trace::Server::GetLogReporter(char const * name, EA::Trace::ILogReporter ** out) const
{
    const_cast<EA::Thread::Mutex&>(mMutex).Lock(g_timeoutP);
    *out = 0;
    EA::AutoRefCount<EA::Trace::ILogReporter>* it = mLogReporters.mpBegin;
    EA::AutoRefCount<EA::Trace::ILogReporter>* end = mLogReporters.mpEnd;
    const char* pName = name;
    for (; it != end; ++it) {
        EA::Trace::ILogReporter* p = it->mpObject;
        if (_stricmp(p->GetName(), pName) == 0) {
            p->AddRef();
            *out = p;
            break;
        }
    }
    bool r = *out != 0;
    const_cast<EA::Thread::Mutex&>(mMutex).Unlock();
    return r;
}

// @ 0x00923840
unsigned int EA::Trace::Server::EnumerateLogReporters(EA::Trace::ILogReporter **const out, unsigned int max)
{
    mMutex.Lock(g_timeoutP);
    unsigned n = 0;
    if (out != 0) {
        EA::AutoRefCount<EA::Trace::ILogReporter>* it = mLogReporters.mpBegin;
        EA::AutoRefCount<EA::Trace::ILogReporter>* end = mLogReporters.mpEnd;
        while (it != end) {
            if (n >= max)
                break;
            EA::Trace::ILogReporter* p = it->mpObject;
            p->AddRef();
            out[n] = p;
            ++it;
            ++n;
        }
    }
    mMutex.Unlock();
    return n;
}

// @ 0x00923930
__declspec(noinline) bool EA::Trace::Server::IsFiltered(const EA::Trace::TraceHelper& rec) const
{
    const_cast<EA::Thread::Mutex&>(mMutex).Lock(g_timeoutP);
    EA::AutoRefCount<EA::Trace::ILogReporter>* it = mLogReporters.mpBegin;
    EA::AutoRefCount<EA::Trace::ILogReporter>* end = mLogReporters.mpEnd;
    while (it != end) {
        if (!it->mpObject->IsFiltered(rec)) {
            const_cast<EA::Thread::Mutex&>(mMutex).Unlock();
            return false;
        }
        ++it;
    }
    const_cast<EA::Thread::Mutex&>(mMutex).Unlock();
    return true;
}

inline EA::Trace::LogRecord::LogRecord() : mnRefCount(0) {}
inline void EA::Trace::LogRecord::SetTraceHelper(const EA::Trace::TraceHelper& helper) { mTraceHelper = const_cast<EA::Trace::TraceHelper*>(&helper); }
inline void EA::Trace::LogRecord::SetRecordInfo(int recordNumber, const char* levelName, const char* messageText)
{
    mRecordNumber = recordNumber;
    mMessageTextAlias = const_cast<char*>(messageText);
    mLevelNameAlias = const_cast<char*>(levelName);
}
inline EA::Trace::LogRecord::~LogRecord() {}

// @ 0x00923990
int EA::Trace::Server::Trace(const EA::Trace::TraceHelper& sender, const char* msg)
{
    unsigned flags = 0;
    if (msg != 0) {
        mMutex.Lock(g_timeoutP);
        if (!mbIsReporting) {
            mbIsReporting = true;
            EA::Trace::LogRecord rec;
            rec.SetTraceHelper(sender);
            rec.SetRecordInfo(mLogRecordCounter++, GetLevelName(sender.mLevel), msg);
            EA::AutoRefCount<EA::Trace::ILogReporter>* p = mLogReporters.mpBegin;
            EA::AutoRefCount<EA::Trace::ILogReporter>* end = mLogReporters.mpEnd;
            for (; p != end; ++p) {
                EA::Trace::ILogReporter* rep = p->mpObject;
                if (!rep->IsFiltered(rec)) {
                    flags |= rep->Report(rec);
                }
            }
            mbIsReporting = false;
        }
        mMutex.Unlock();
    }
    return flags;
}

// @ 0x00923a60
void EA::Trace::LogReporterOps::ShowAlert(const EA::Trace::LogRecord* rec)
{
    const char* fmt = mFormatter->FormatRecord(*rec);
    const char* name = rec->GetLevelName();
    if (name == 0)
        name = "Alert";
    EA::Trace::DisplayTraceDialog(name, fmt);
}

// @ 0x00923aa0
int EA::Trace::LogReporterOps::DebugPrint(const EA::Trace::LogRecord* rec)
{
    const char* s = mFormatter->FormatRecord(*rec);
    OutputDebugStringA(s);
    return 0;
}

// @ 0x00923ac0
EA::Trace::RBNode** EA::Trace::RBTreeMap::find(EA::Trace::RBNode** out, const char** key)
{
    EA::Trace::RBNode* pCurrent = (EA::Trace::RBNode*)mAnchor.mpNodeParent;
    EA::Trace::RBNode* pRangeEnd = (EA::Trace::RBNode*)&mAnchor;
    while (pCurrent) {
        if (!mCompare(pCurrent->mpKey, *key)) {
            pRangeEnd = pCurrent;
            pCurrent = (EA::Trace::RBNode*)pCurrent->mpLeft;
        }
        else {
            pCurrent = (EA::Trace::RBNode*)pCurrent->mpRight;
        }
    }
    if (pRangeEnd != (EA::Trace::RBNode*)&mAnchor && !mCompare(*key, pRangeEnd->mpKey)) {
        *out = pRangeEnd;
        return out;
    }
    *out = (EA::Trace::RBNode*)&mAnchor;
    return out;
}

// @ 0x00923b40
__declspec(noinline) void EA::Trace::RBTreeMap::DoNukeSubtree(EA::Trace::RBNode* node)
{
    while (node) {
        DoNukeSubtree(node->mpRight);
        EA::Trace::RBNode* next = node->mpLeft;
        mpAllocator->Free(node, 0x18);
        node = next;
    }
}

// @ 0x00923b80
EA::Trace::RBNode** EA::Trace::RBTreeMap::erase(EA::Trace::RBNode** outNext, EA::Trace::RBNode* pos)
{
    mnSize--;
    EA::Trace::RBNode* next = (EA::Trace::RBNode*)((void* (*)(void* node))&RBTreeIncrement)(pos);
    ((void (*)(void* z, void* anchor))&eastl::RBTreeErase)(pos, &mAnchor);
    mpAllocator->Free(pos, 0x18);
    *outNext = next;
    return outNext;
}

// @ 0x00923bc0
bool EA::Trace::LogFilterGroupLevels::RemoveGroupLevel(char const * name)
{
    if (name && *name) {
        EA::Trace::RBNode* found;
        ((EA::Trace::RBTreeMap*)&mGroupLevelMap)->find(&found, &name);
        if (found != (EA::Trace::RBNode*)&((EA::Trace::RBTreeMap*)&mGroupLevelMap)->mAnchor) {
            operator delete((void*)found->mpKey);
            EA::Trace::RBNode* next = found;
            ((EA::Trace::RBTreeMap*)&mGroupLevelMap)->erase(&next, found);
            return true;
        }
    }
    else {
        eastl::rbtree_node_base* end = &mGroupLevelMap.mAnchor;
        for (EA::Trace::RBNode* n = (EA::Trace::RBNode*)end->mpNodeLeft, *itEnd = (EA::Trace::RBNode*)end;
             n != itEnd;
             n = (EA::Trace::RBNode*)((void* (*)(void* node))&RBTreeIncrement)(n))
            operator delete((void*)n->mpKey);
        eastl::rbtree_node_base* root = mGroupLevelMap.mAnchor.mpNodeParent;
        EA::Trace::RBTreeMap* tree = (EA::Trace::RBTreeMap*)&mGroupLevelMap;
        while (root) {
            tree->DoNukeSubtree((EA::Trace::RBNode*)((EA::Trace::RBNode*)root)->mpRight);
            eastl::rbtree_node_base* next = root->mpNodeLeft;
            tree->mpAllocator->Free(root, 0x18);
            root = next;
        }
        tree->mAnchor.mpNodeRight = end;
        tree->mAnchor.mpNodeLeft = end;
        tree->mAnchor.mpNodeParent = 0;
        end->mColor = 0;
        tree->mnSize = 0;
    }
    return false;
}

// @ 0x00923c90
bool EA::Trace::LogFilterGroupLevels::IsFiltered(EA::Trace::TraceHelper const & rec) const
{
    struct Helper {
        const EA::Trace::LogFilterGroupLevels* self;
        __forceinline int GetGroupLevel(const char* name) const {
            if (name != 0 && *name != 0) {
                EA::Trace::RBNode* it;
                EA::Trace::RBNode* found = *((EA::Trace::RBTreeMap*)&self->mGroupLevelMap)->find(&it, &name);
                if (found != (EA::Trace::RBNode*)&((EA::Trace::RBTreeMap*)&self->mGroupLevelMap)->mAnchor)
                    return found->mnValue;
            }
            return self->mGlobalLevel;
        }
    };
    Helper h = { this };
    const char* name = rec.mGroupName;
    return rec.mLevel < h.GetGroupLevel(name);
}

// @ 0x00923cf0
EA::Trace::LogReporterDtor::~LogReporterDtor()
{
    _ReadWriteBarrier();
    if ((mName.mpCapacity - mName.mpBegin) > 1 && mName.mpBegin != 0)
        operator delete[](mName.mpBegin);
}

// @ 0x00923d40
EA::Trace::ServerCtor::ServerCtor()
    : mbIsReporting(0),
      mpHeapBuffer((char*)operator new[](0x1000, "EATrace/Server/HeapBuffer/char[]", 0, 0, 0, 0)),
      mnHeapBufferSize(0x1000),
      mLogRecordCounter(0),
      mLogReporters(),
      mDefaultFilter(),
      mDefaultFormatter(),
      mnRefCount(0),
      mMutex(0, 1)
{
}

// @ 0x00923dc0
void* AppendSprintf(void* out, const char* fmt, ...)
{
    char* ap = (char*)&fmt + sizeof(fmt);
    ((VString*)out)->AppendVSprintf(fmt, ap);
    return out;
}

// @ 0x00923de0
EA::Trace::RBTreeMap::NodeRef EA::Trace::RBTreeMap::DoInsertValueImpl(EA::Trace::RBNode* parent, const void* value, char hasParent)
{
    int color;
    do {
        if (!hasParent && parent != (EA::Trace::RBNode*)&mAnchor) {
            const char* parentKey = parent->mpKey;
            const char* key = *(const char**)value;
            if (_stricmp(key, parentKey) >= 0) {
                color = 1;
                break;
            }
        }
        color = 0;
    } while (0);
    EA::Trace::RBNode* node = (EA::Trace::RBNode*)mpAllocator->Alloc(0x18, 0, (unsigned int)mnFlags);
    const char** pKey = &node->mpKey;
    if (pKey) {
        pKey[0] = *(const char**)value;
        *(int*)(pKey + 1) = *(int*)((char*)value + 4);
    }
    RBTreeInsert_009216a0(node, parent, &mAnchor, color);
    mnSize++;
    return NodeRef(node);
}

// @ 0x00923e70
EA::Trace::LogFormatterSimpleDtor::~LogFormatterSimpleDtor()
{
    EA::Trace::FixedString2048* line = &mLine;
    if ((line->mpCapacity - line->mpBegin) > 1 && line->mpBegin != 0 && line->mpBegin != line->mpPool)
        operator delete[](line->mpBegin);
    EA::Trace::FixedString2048* nm = &mName;
    if ((nm->mpCapacity - nm->mpBegin) > 1 && nm->mpBegin != 0 && nm->mpBegin != nm->mpPool)
        operator delete[](nm->mpBegin);
}

// @ 0x00923ed0
EA::Trace::LogFormatterFancyDtor::~LogFormatterFancyDtor()
{
    EA::Trace::FixedString2048* line = &mLine;
    if ((line->mpCapacity - line->mpBegin) > 1 && line->mpBegin != 0 && line->mpBegin != line->mpPool)
        operator delete[](line->mpBegin);
    EA::Trace::FixedString512* nm = &mName;
    if ((nm->mpCapacity - nm->mpBegin) > 1 && nm->mpBegin != 0 && nm->mpBegin != nm->mpPool)
        operator delete[](nm->mpBegin);
}

// @ 0x00923f30
EA::Trace::LogFilterGroupLevels::LogFilterGroupLevels(char const * cfg)
{
    mnRefCount = 0;
    eastl::basic_string<char>* name = &mName;
    name->mpBegin = 0;
    name->mpEnd = 0;
    name->mpCapacity = 0;
    name->assign(cfg);
    mGlobalLevel = 1;
    ICoreAllocator* alloc = (ICoreAllocator*)GetDefaultAllocatorX();
    EA::Trace::RBTreeMap* tree = (EA::Trace::RBTreeMap*)&mGroupLevelMap;
    eastl::rbtree_node_base* anchor = &tree->mAnchor;
    // the original zeroes anchor dwords +4..+0xc (color and its padding as one dword) first
    struct Zero3 { int a, b, c; };
    *(Zero3*)((int*)anchor + 1) = Zero3();
    tree->mpAllocator = alloc;
    tree->mnFlags = 0;
    tree->mAnchor.mpNodeParent = 0;
    tree->mAnchor.mColor = 0;
    tree->mnSize = 0;
    tree->mAnchor.mpNodeLeft = anchor;
    anchor->mpNodeRight = anchor;
}

// @ 0x00923f90
EA::Trace::LogFilterGroupLevelsDtor::~LogFilterGroupLevelsDtor()
{
    mGlobalLevel = 1;
    char dummy = 0;
    ((EA::Trace::LogFilterGroupLevels*)this)->RemoveGroupLevel(&dummy);
    EA::Trace::RBTreeMap* groupLevels = &mGroupLevelMap;
    groupLevels->DoNukeSubtree((EA::Trace::RBNode*)groupLevels->mAnchor.mpNodeParent);
    if ((mName.mpCapacity - mName.mpBegin) > 1 && mName.mpBegin != 0)
        operator delete[](mName.mpBegin);
}

// @ 0x00923fe0
void EA::Trace::LogFilterGroupLevels::SetName(char const * name)
{
    mName.assign(name, name + strlen(name));
}

// @ 0x00924060
EA::Trace::InsertResult EA::Trace::RBTreeMap::DoInsertValue(const void* value, EA::Trace::InsertTag)
{
    EA::Trace::RBNode* node = (EA::Trace::RBNode*)mAnchor.mpNodeParent;
    EA::Trace::RBNode* spot = (EA::Trace::RBNode*)&mAnchor;
    bool less = true;
    while (node) {
        less = _stricmp(*(const char**)value, node->mpKey) < 0;
        spot = node;
        node = less ? node->mpLeft : node->mpRight;
    }
    EA::Trace::RBNode* parent = spot;
    bool atBegin = false;
    if (less) {
        if (spot == (EA::Trace::RBNode*)mAnchor.mpNodeLeft)
            atBegin = true;
        else
            spot = (EA::Trace::RBNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)spot);
    }
    bool doInsert = true;
    EA::Trace::RBNode* out;
    // the callee returns its node through a hidden first argument; called with that pointer spelled out
    typedef RBNode** (EA::Trace::RBTreeMap::*InsertImpl)(RBNode** out, RBNode* parent, const void* value, char hasParent);
    InsertImpl insert = reinterpret_cast<InsertImpl>(&RBTreeMap::DoInsertValueImpl);
    if (!atBegin) {
        const char* key = *(const char**)value;
        const char* spotKey = spot->mpKey;
        if (_stricmp(spotKey, key) < 0)
            (this->*insert)(&out, parent, value, 0);
        else {
            out = 0;
            doInsert = false;
        }
    } else {
        (this->*insert)(&out, spot, value, 0);
    }
    if (doInsert)
        return EA::Trace::InsertResult(out, true);
    return EA::Trace::InsertResult(spot, false);
}
// The dev-only base constructor the header declares is empty; the original's LogReporter ctor does not call it.
namespace EA { namespace Trace { ILogReporter::ILogReporter() {} } }

// @ 0x00924010
void EA::Trace::LogReporter::SetName(const char* name)
{
    ((::BasicString*)&mName)->assign(name, name + strlen(name));
    if (LogNameSink6_s924010* f = (LogNameSink6_s924010*)mFilter.mpObject)
        f->SetName(name);
    if (LogNameSink5_s924010* f = (LogNameSink5_s924010*)mFormatter.mpObject)
        f->SetName(name);
}

// @ 0x00924170
EA::Trace::LogReporter::LogReporter(char const * name)
{
    mIsEnabled = true;
    mnRefCount = 0;
    eastl::basic_string<char>* s = &mName;
    s->mpBegin = &(*(char*)&gEmptyString16);
    s->mpEnd = &(*(char*)&gEmptyString16);
    s->mpCapacity = &(*(char*)&gEmptyString16) + 1;
    mName.assign(name, name + strlen(name));
    if (mFilter.mpObject)
        mFilter.mpObject->SetName(name);
    if (mFormatter.mpObject)
        mFormatter.mpObject->SetName(name);
}

// @ 0x009241f0
bool EA::Trace::Server::RemoveLogReporter(EA::Trace::ILogReporter * p)
{
    mMutex.Lock(g_timeoutP);
    eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>& vec = mLogReporters;
    for (void** it = (void**)vec.mpBegin; it != (void**)vec.mpEnd; ++it) {
        if (*it == p) {
            if ((char*)it + 4 < (char*)mLogReporters.mpEnd) {
                eastl_copy_impl((char*)it + 4, mLogReporters.mpEnd, it);
            }
            mLogReporters.mpEnd = (EA::AutoRefCount<EA::Trace::ILogReporter>*)((char*)mLogReporters.mpEnd - 4);
            EA::Trace::ILogReporter* last = mLogReporters.mpEnd->mpObject;
            if (last)
                last->Release();
            mMutex.Unlock();
            return true;
        }
    }
    mMutex.Unlock();
    return false;
}

// @ 0x00924270
int EA::Trace::LogReporterOps::SkipFilter1(const EA::Trace::TraceHelper* rec)
{
    if ((rec->mOutputType & 1) != 0)
        return FilterEnabled(rec);
    return 1;
}

// @ 0x009242b0
int EA::Trace::LogReporterOps::SkipFilter2(const EA::Trace::LogRecord* rec)
{
    if ((rec->mTraceHelper->mOutputType & 1) != 0)
        return FilterEnabled2(rec);
    return 1;
}

// @ 0x009242f0
void* EA::Trace::LogReporterScalarDtor_s9242f0::ScalarDeletingDtor(char flags)
{
    if ((mName.mpCapacity - mName.mpBegin) > 1 && mName.mpBegin != 0)
        operator delete[](mName.mpBegin);
    if (mFormatter.mpObject)
        mFormatter.mpObject->Release();
    if (mFilter.mpObject)
        mFilter.mpObject->Release();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00924350
int EA::Trace::LogReporterOps::SkipFilter3(const EA::Trace::TraceHelper* rec)
{
    if ((rec->mOutputType & 2) != 0)
        return FilterEnabled(rec);
    return 1;
}

// @ 0x00924390
int EA::Trace::LogReporterOps::SkipFilter4(const EA::Trace::LogRecord* rec)
{
    if ((rec->mTraceHelper->mOutputType & 2) != 0)
        return FilterEnabled2(rec);
    return 1;
}

// @ 0x009243d0
EA::Trace::LogFormatterSimple_s0092_34f0::LogFormatterSimple_s0092_34f0(const char* name)
    : mnRefCount(0),
      mName(name),
      mLine()
{
}

// @ 0x00924450
void EA::Trace::LogFormatterSimple::SetName(char const * name)
{
    EA::Trace::FixedString2048* s = (EA::Trace::FixedString2048*)mName;
    char* p = s->mpBegin;
    if (p != name) {
        if (p != s->mpEnd) {
            *p = 0;
            s->mpEnd = s->mpBegin;
        }
        ((eastl::String8*)s)->assignRange(name, name + strlen(name));
    }
}

// @ 0x00924490
EA::Trace::ILogFormatter * EA::Trace::LogFormatterSimple::Clone()
{
    EA::Trace::LogFormatterSimple* p = (EA::Trace::LogFormatterSimple*)operator new[](0x1030, "EATrace/LogFormatterSimple/LogFormatterSimple", 0, 0, 0, 0);
    if (p != 0) {
        EA::Trace::FixedString2048* nm = (EA::Trace::FixedString2048*)mName;
        return new (p) EA::Trace::LogFormatterSimple(nm->mpBegin);
    }
    return 0;
}

// @ 0x009244d0
EA::Trace::LogFormatterFancy_s0092_34f0::LogFormatterFancy_s0092_34f0(const char* name)
    : mnRefCount(0),
      mName(name),
      mnFlags(0),
      mnFileInfoLevel(100),
      mTimer(4, true),
      mLine()
{
}

// @ 0x00924570
void EA::Trace::LogFormatterFancy::SetName(char const * name)
{
    EA::Trace::FixedString512* s = (EA::Trace::FixedString512*)mName;
    char* p = s->mpBegin;
    if (p != name) {
        if (p != s->mpEnd) {
            *p = 0;
            s->mpEnd = s->mpBegin;
        }
        ((::FixedString512*)s)->append(name, name + strlen(name));
    }
}

// @ 0x009245b0
EA::Trace::ILogFormatter * EA::Trace::LogFormatterFancy::Clone()
{
    void* m = operator new[](0xa58, "EATrace/LogFormatterFancy/LogFormatterFancy", 0, 0, 0, 0);
    LogFormatterFancy* r;
    if (m) {
        const char* name = ((EA::Trace::FixedString512*)mName)->mpBegin;
        r = new (m) LogFormatterFancy(name);
    } else {
        r = 0;
    }
    r->mnFlags = mnFlags;
    r->mnFileInfoLevel = mnFileInfoLevel;
    return r;
}

// @ 0x00924600
void EA::Trace::LogFilterGroupLevels::AddGroupLevel(char const * group, int level)
{
    if (group && *group) {
        EA::Trace::RBNode* it;
        ((EA::Trace::RBTreeMap*)&mGroupLevelMap)->find(&it, &group);
        if (it == (EA::Trace::RBNode*)&mGroupLevelMap.mAnchor) {
            size_t n = strlen(group) + 1;
            char* copy = (char*)operator new[]((unsigned)n, "EATrace/LogFilterGroupLevels/GroupContainer/char[]", 0, 0, 0, 0);
            strcpy(copy, group);
            struct { const char* k; int v; } val = { copy, level };
            EA::Trace::InsertTag tag;
            tag.b = false;
            ((EA::Trace::RBTreeMap*)&mGroupLevelMap)->DoInsertValue(&val, tag);
        } else {
            it->mnValue = level;
        }
    } else {
        mGlobalLevel = level;
    }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s009246c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_gm1_s009246c0 { void m(unsigned int); };
typedef void (il2c_gm1_s009246c0::*il2c_gp1_s009246c0)(unsigned int);
extern "C" unsigned char g_0143dd9c[];
extern "C" unsigned char g_0143dec8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
// @ 0x009246c0
EA::Trace::ILogFilter * EA::Trace::LogFilterGroupLevels::Clone()
{
    char v_l1;
    int t1005 = 0;
    int t1010 = (int)operator new[](60, (char const *)g_0143dec8, (int)t1005, (unsigned int)t1005, (char const *)t1005, (int)t1005);
    if (t1010 != t1005) {
        *(int*)t1010 = (int)g_0143dd9c;
        *(int*)((char*)t1010 + 4) = t1005;
        _ReadWriteBarrier();
        char* op1 = (char*)t1010 + 8;
        *(int*)op1 = (int)g_01667bac;
        *(int*)(op1 + 4) = (int)g_01667bac;
        *(int*)(op1 + 8) = (int)g_01667bad;
        *(int*)((char*)t1010 + 24) = 1;
        int t1012 = (int)GetDefaultAllocatorX();
        int t1015 = t1010 + 32;
        memset((void*)t1015, 0, 16);
        *(int*)((char*)t1010 + 52) = t1012;
        *(int*)((char*)t1010 + 56) = t1005;
        *(int*)t1015 = t1015;
        *(int*)((char*)t1010 + 36) = t1015;
        *(int*)((char*)t1010 + 40) = t1005;
        *(unsigned char*)((char*)t1010 + 44) = (unsigned char)((unsigned char)t1005);
        *(int*)((char*)t1010 + 48) = t1005;
    } else {
        t1010 = 0;
    }
    int t1021 = (int)(*(int*)t1010 + 24); int& ax1 = t1021;
    (((il2c_gm1_s009246c0*)t1010)->*(*(il2c_gp1_s009246c0*)&(*(int*)ax1)))((unsigned int)(((int)((il2c_vc0_s009246c0*)this)->s7())));
    *(unsigned char*)&(v_l1) = (unsigned char)((unsigned char)t1005);
    ((EA::Trace::LogFilterGroupLevels*)t1010)->AddGroupLevel((char const *)((unsigned int)&v_l1), (int)mGlobalLevel);
    int t1036 = *(int*)((char*)this + 36);
    int t1037 = (int)this + 32;
    if (t1036 != t1037) {
        do {
            ((EA::Trace::LogFilterGroupLevels*)t1010)->AddGroupLevel((char const *)((unsigned int)*(int*)((char*)t1036 + 16)), (int)((unsigned int)*(int*)((char*)t1036 + 20)));
            t1036 = (int)::RBTreeIncrement((::RBNode*)t1036);
        } while (t1036 != t1037);
    }
    return (EA::Trace::ILogFilter *)(t1010);
}

// Workaround for shared header EA/Trace/IServer.h having unnamed slot_0..slot_14,
// which causes Server's virtual methods to be placed at slots +15..+29 instead of +0..+14.
struct IServerDispatch {
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void UpdateLogFilters();                              // +0x18
    virtual bool AddLogReporter(EA::Trace::ILogReporter* r);               // +0x1c
    virtual bool RemoveLogReporter(EA::Trace::ILogReporter* r);            // +0x20
    virtual void slot_9();
    virtual void slot_10();
    virtual bool GetLogReporter(const char* name, EA::Trace::ILogReporter** out); // +0x2c
};

// @ 0x00924790
void EA::Trace::Server::Init()
{
    mMutex.Lock(g_timeoutP);
    if (!mDefaultFilter.mpObject) {
        void* m = operator new[](0x3c, "EATrace/Server/DefaultFilter/LogFilterGroupLevels", 0, 0, 0, 0);
        ILogFilter* f = m ? new (m) LogFilterGroupLevels("DefaultFilter") : 0;
        ILogFilter* old = mDefaultFilter.mpObject;
        if (f != old) {
            if (f) f->AddRef();
            mDefaultFilter.mpObject = f;
            if (old) old->Release();
        }
    }
    if (!mDefaultFormatter.mpObject) {
        void* m = operator new[](0x1030, "EATrace/Server/DefaultFormatter/LogFormatterSimple", 0, 0, 0, 0);
        ILogFormatter* f = m ? new (m) LogFormatterSimple("DefaultFormatter") : 0;
        ILogFormatter* old = mDefaultFormatter.mpObject;
        if (f != old) {
            if (f) f->AddRef();
            mDefaultFormatter.mpObject = f;
            if (old) old->Release();
        }
    }
    IServerDispatch* self = (IServerDispatch*)this;
    if (mLogReporters.mpBegin == mLogReporters.mpEnd) {
        ILogReporter* r;
        void* m = operator new[](0x24, "EATrace/Server/LogReporterDebugger", 0, 0, 0, 0);
        if (m) { new (m) LogReporter("AppDebugger"); *(void**)m = g_vtbl_ReporterDebugger; r = (ILogReporter*)m; } else r = 0;
        self->AddLogReporter(r);
        m = operator new[](0x24, "EATrace/Server/LogReporterDialog", 0, 0, 0, 0);
        if (m) { new (m) LogReporter("AppAlertDialog"); *(void**)m = g_vtbl_ReporterDialog; r = (ILogReporter*)m; } else r = 0;
        self->AddLogReporter(r);
    }
    self->UpdateLogFilters();
    mMutex.Unlock();
}

namespace EA { namespace Trace {
struct ReporterVecInsert {
};
} }

// @ 0x009248f0
bool EA::Trace::Server::AddLogReporter(EA::Trace::ILogReporter * rep)
{
    EA::Thread::Mutex* m = &mMutex;
    m->Lock(g_timeoutP);
    ILogReporter* existing = 0;
    if (GetLogReporter(rep->GetName(), &existing)) {
        if (existing == rep) {
            if (existing) existing->Release();
            m->Unlock();
            return true;
        }
        RemoveLogReporter(existing);
        if (existing) { ILogReporter* e = existing; existing = 0; e->Release(); }
    }
    if (!rep->GetFormatter()) {
        ILogFormatter* df = mDefaultFormatter.mpObject;
        if (df) {
            ILogFormatter* __restrict f = df->Clone();
            f->SetName(rep->GetName());
            rep->SetFormatter(f);
        }
    }
    if (!rep->GetFilter()) {
        ILogFilter* df = mDefaultFilter.mpObject;
        if (df) {
            ILogFilter* f = df->Clone();
            f->SetName(rep->GetName());
            rep->SetFilter(f);
        }
    }
    {
        ILogReporter* tmp = rep;
        rep->AddRef();
        ILogReporter* rel;
        eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>,eastl::sp_vector_allocator>* v = &mLogReporters;
        if (v->mpEnd < v->mpCapacity) {
            ILogReporter** p = (ILogReporter**)v->mpEnd;
            v->mpEnd = (EA::AutoRefCount<ILogReporter>*)(p + 1);
            if (p) { *p = rep; rep->AddRef(); }
            rel = rep;
        } else {
            ((SL71*)v)->v0a360(v->mpEnd, (EA::AutoRefCount<ILogReporter>*)&tmp);
            rel = tmp;
        }
        if (rel) rel->Release();
    }
    if (existing) existing->Release();
    m->Unlock();
    return true;
}

// @ 0x00924a50
void EA::Trace::Server::RemoveAllLogReporters()
{
    mMutex.Lock(g_timeoutP);
    mLogReporters.erase(mLogReporters.mpBegin, mLogReporters.mpEnd);
    mMutex.Unlock();
}

// @ 0x00924a80
bool EA::Trace::Server::SetOutputLevel(char const * name, char const * group, int level)
{
    mMutex.Lock(g_timeoutP);
    bool ok = true;
    if (name) {
        ILogReporter* rep = 0;
        if (((IServerDispatch*)this)->GetLogReporter(name, &rep)) {
            ILogFilter* f = rep->GetFilter();
            if (f) {
                LogFilterGroupLevels* lg = (LogFilterGroupLevels*)f->AsInterface((EA::COM::InterfaceId)0x2e9e25fe);
                if (lg) {
                    if (level == 0) lg->RemoveGroupLevel(group);
                    else lg->AddGroupLevel(group, level);
                }
            }
        } else {
            ok = false;
        }
        if (rep) rep->Release();
    } else {
        ILogFilter* df = mDefaultFilter.mpObject;
        if (df) {
            LogFilterGroupLevels* lg = (LogFilterGroupLevels*)df->AsInterface((EA::COM::InterfaceId)0x2e9e25fe);
            if (lg) {
                if (level == 0) lg->RemoveGroupLevel(group);
                else lg->AddGroupLevel(group, level);
            }
        }
        EA::AutoRefCount<ILogReporter>* it = mLogReporters.mpBegin;
        EA::AutoRefCount<ILogReporter>* end = mLogReporters.mpEnd;
        for (; it != end; ++it) {
            ILogFilter* f = (*it)->GetFilter();
            if (f) {
                LogFilterGroupLevels* lg = (LogFilterGroupLevels*)f->AsInterface((EA::COM::InterfaceId)0x2e9e25fe);
                if (lg) {
                    if (level == 0) lg->RemoveGroupLevel(group);
                    else lg->AddGroupLevel(group, level);
                }
            }
        }
    }
    mMutex.Unlock();
    return ok;
}

// @ 0x00924bd0
__declspec(noinline) EA::Trace::Server::~Server()
{
    operator delete[](mpHeapBuffer);
    mMutex.Lock(g_timeoutP);
    mLogReporters.erase(mLogReporters.mpBegin, mLogReporters.mpEnd);
    mMutex.Unlock();
}

// @ 0x00924c60
void EA::Trace::FixedString2048::push_back(char c)
{
    if (mpEnd + 1 == mpCapacity) {
        unsigned nSize = mpEnd - mpBegin;
        unsigned nCap = mpCapacity - mpBegin;
        unsigned a = (nCap - 1 > 8) ? (nCap - 1) * 2 : 8;
        unsigned b = nSize + 1;
        const unsigned& m1 = (a < b) ? b : a;
        a = m1;
        unsigned s2 = nSize;
        const unsigned& m2 = (s2 < a) ? a : s2;
        unsigned want = m2 + 1;
        if (want > nCap) ((::FixedString2048*)this)->reserve(want);
    }
    *mpEnd = c;
    ++mpEnd;
    *mpEnd = 0;
}

// @ 0x00924d10
const char* EA::Trace::LogFormatterSimpleDtor::FormatRecord(const EA::Trace::LogRecord& r)
{
    const char* text = r.GetMessageText();
    ((eastl::String8*)&mLine)->assignRange(text, text + strlen(text));
    unsigned n = mLine.size();
    if (n == 0 || mLine.mpBegin[n - 1] != '\n') mLine.push_back('\n');
    const EA::Trace::TraceHelper* info = r.mTraceHelper;
    if (info->mLevel >= 100)
        AppendSprintf(&mLine, "%s(%d): %s\n", info->mReportingLocation.mFile, info->mReportingLocation.mLine, info->mReportingLocation.mFunction);
    return mLine.mpBegin;
}

// @ 0x00924d90
char const * EA::Trace::LogFormatterFancy::FormatRecord(EA::Trace::LogRecord const & r)
{
    const EA::Trace::TraceHelper* info = r.mTraceHelper;
    const char* text = r.GetMessageText();
    if (mnFlags != 0 || info->mLevel >= mnFileInfoLevel) {
        EA::Trace::FixedString2048* line = (EA::Trace::FixedString2048*)mLine;
        if (line->mpBegin != line->mpEnd) { *line->mpBegin = 0; line->mpEnd = line->mpBegin; }
        if (mnFlags & (kFlagTimeStamp | kFlagDeltaTimeStamp)) {
            unsigned __int64 t = mTimer.GetElapsedTime();
            __time64_t secs = (__time64_t)(t / 1000);
            unsigned __int64 ms = t % 1000;
            struct tm* tmv = _gmtime64(&secs);
            char buf[32];
            if (mnFlags & kFlagIncludeMs) {
                size_t n = strftime(buf, sizeof(buf), "%H:%M:%S", tmv);
                char* fraction = buf + n;
                sprintf(fraction, ":%03d ", ms);  // retail's format prints the low half of the 64-bit value
            } else {
                strftime(buf, 32, "%H:%M:%S ", tmv);
            }
            ((eastl::String8*)line)->assignRange(buf, StrEnd(buf));
            if (mnFlags & kFlagDeltaTimeStamp) mTimer.Restart();
        }
        if (mnFlags & kFlagDate) {
            __time64_t now = _time64(0);
            struct tm* tmv = _localtime64(&now);
            char buf[32];
            strftime(buf, 32, "%b %d %H:%M:%S ", tmv);
            ((eastl::String8*)line)->assignRange(buf, StrEnd(buf));
        }
        if (mnFlags & kFlagGroup) {
            const char* g = info->mGroupName;
            ((eastl::String8*)line)->assignRange(g, StrEnd(g));
            line->push_back(' ');
        }
        if (mnFlags & kFlagLevel) {
            const char* g = r.GetLevelName();
            ((eastl::String8*)line)->assignRange(g, StrEnd(g));
            line->push_back(' ');
        }
        ((eastl::String8*)line)->assignRange(text, StrEnd(text));
        unsigned n = ((EA::Trace::FixedString2048*)mLine)->size();
        if (n == 0 || line->mpBegin[n - 1] != '\n') line->push_back('\n');
        if (info->mLevel >= mnFileInfoLevel)
            AppendSprintf(line, "%s(%d): %s\n", info->mReportingLocation.mFile, info->mReportingLocation.mLine, info->mReportingLocation.mFunction);
        text = line->mpBegin;
    }
    return text;
}

// @ 0x0120d2f0 __unwindfunclet$?InitDefaults@ServerDefaults_s697c40@Trace@EA@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x00697c40)

// Globals this file owns
const unsigned int g_mutexInfiniteWait = 0xffffffffu;   // 0x01408228
