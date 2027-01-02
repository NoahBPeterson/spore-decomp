// src/game/UTFSpore_Win32/FileParser.cpp
// Object file: UTFSpore_Win32/FileParser.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Messaging/Server.h"
#include "game/types.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "EA/Stopwatch.h"
#include "EA/Thread/Thread.h"
#include <stddef.h>
#include <wchar.h>
#include <string.h>
#include "EA/ArgScript/cIParser.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct VectorSpecName;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
int * CopyBackwardSpecsRev(int *, int *, int *);
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
struct cResManager {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetCallback(int, int);  // 0x0092f5d0
};
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
void* __cdecl FPStrCopy(void* dst, const void* src, unsigned n); // 0x011e0744
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" unsigned __int64 __rdtsc(void);
extern wchar_t gEmptyString16[]; // 0x01667bac, the shared empty string
static __forceinline char* EmptyString8() { return (char*)gEmptyString16; }
void __cdecl operator delete[](void*) throw();

typedef unsigned int   uint32;
typedef unsigned short uint16;

static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";

void  __cdecl HashNodeAlloc(void* out, int nBuckets, int nElem, int flag); // 0x00921440
void* __cdecl MakeFileNotifyNode(int* key);                                // 0x0083fb40
void  __cdecl HashDoRehash(void* bucketArray, int n);                      // 0x0083f9b0
void  __cdecl HashFindFileNotify(void* self, void* out, void* key);        // 0x007e2ea0
extern "C" int*  __cdecl FUN_009fc390(int* first, int* last, int* dest) throw(...);         // 0x009fc390
void** __fastcall PairCtorRefPtr(void** self, int, void** src, int* val);  // 0x0083fa80
void** __fastcall InputFileSpecCopy(void** self, int, void** src);         // 0x0083fae0
void  __cdecl MakeCaseInsensitive2(const char* p, eastl::string8* s);      // 0x00840cc0
void  __cdecl IterateWatchersStub(void* map);
void  __cdecl HashResetNotifyStub(void* map);

union LARGE_INTEGER {
    long long QuadPart;
    struct { int LowPart; int HighPart; };
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* counter);

struct ParseFilesMessage {
    int   mnFailed;     // +0x00
    int   mnReserved04; // +0x04
    void* mpFileParser; // +0x08
    int   mnReserved0c; // +0x0c
    void* mpParser;     // +0x10
    int   mnReserved14; // +0x14
};

// Win32 / FileWatcher declarations
extern "C" unsigned FUN_00922930() throw(...);               // 0x00922930
void* g_pfnTable = 0;                // 0x01668f20, ReadDirectoryChangesW
extern void* g_pfnReadDirectory;     // 0x00fcc210
extern char  g_vtbl_143e540;         // primary vtable
extern char  g_vtbl_13fc474;         // base vtable
extern char  g_vtbl_141b838;
extern void __cdecl FileMessageCallback(void*, void*, void*, void*, void*); // 0x0083f580

typedef void* HANDLE;
typedef unsigned long DWORD;
typedef int BOOL;

struct OVERLAPPED_ {
    uint32_t Internal;
    uint32_t InternalHigh;
    uint32_t Offset;
    uint32_t OffsetHigh;
    void*    hEvent;
};

extern "C" __declspec(dllimport) HANDLE __stdcall CreateEventA(void*, BOOL, BOOL, const char*);
extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileW(const unsigned short*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
extern "C" __declspec(dllimport) BOOL   __stdcall CloseHandle(HANDLE);
extern "C" __declspec(dllimport) BOOL   __stdcall SetEvent(HANDLE);
extern "C" __declspec(dllimport) BOOL   __stdcall CancelIo(HANDLE);
extern "C" __declspec(dllimport) DWORD  __stdcall WaitForMultipleObjectsEx(DWORD, const HANDLE*, BOOL, DWORD, BOOL);
extern "C" __declspec(dllimport) DWORD  __stdcall WaitForMultipleObjects(DWORD, const HANDLE*, BOOL, DWORD);
extern "C" __declspec(dllimport) HANDLE __stdcall FindFirstChangeNotificationW(const unsigned short*, BOOL, DWORD);
extern "C" __declspec(dllimport) BOOL   __stdcall FindNextChangeNotification(HANDLE);
extern "C" __declspec(dllimport) BOOL   __stdcall FindCloseChangeNotification(HANDLE);
extern "C" __declspec(dllimport) DWORD  __stdcall GetLongPathNameW(const unsigned short*, unsigned short*, DWORD);
extern "C" int ConcatenatePathComponents(unsigned short* dst, const unsigned short* c1, const unsigned short* c2) throw(...);

int StripPathComponent(unsigned short* path, int component);  // 0x0092fee0, EAFilePath.cpp

struct FileNotifyRecord {        // Win32 FILE_NOTIFY_INFORMATION
    uint32_t       mNextOffset;  // +0x00  bytes to the next record, 0 in the last one
    uint32_t       mAction;      // +0x04  1 added, 2 removed, 3 modified, 4 renamed from, 5 renamed to
    uint32_t       mNameLength;  // +0x08  bytes
    unsigned short mName[1];     // +0x0c  not terminated
};
typedef BOOL(__stdcall* ReadDirectoryChangesProc)(HANDLE, void*, DWORD, BOOL, DWORD, DWORD*, OVERLAPPED_*, void*);

struct ThreadParameters_s00922500;
struct RetailThread {  // defined in UTFSpore_Win32/_at_00920000.cpp
    enum Status { kStatusNone = 0, kStatusRunning = 1, kStatusComplete = 2 };
    Status WaitForEnd(const unsigned int& timeout, int* status);                          // 0x00922940
    void* Start2(void*, void*, const ThreadParameters_s00922500*, void*);                 // 0x009231a0
};
void __fastcall FUN_00922e10(void** thread);                                              // 0x00922e10

struct ThreadRef {
    void* mpData;                                  // +0x00
    void  Init();                                  // 0x00743B50
    int   WaitStatus(void* out)                    // 0x00922A10
    {
        return ((const EA::Thread::Thread*)this)->GetStatus((int*)out);
    }
    void  Release() { FUN_00922e10(&mpData); }     // 0x00922E10
    void  Notify(const void* n, int status)        // 0x00922940
    {
        ((RetailThread*)this)->WaitForEnd(*(const unsigned int*)n, (int*)status);
    }
    void* StartThread(void* a, void* b, void* c, void* d)  // 0x009231A0
    {
        return ((RetailThread*)this)->Start2(a, b, (const ThreadParameters_s00922500*)c, d);
    }
};

struct ThreadParams {
    uint32_t f0, f1, f2, f3;
    unsigned char f4;
    void* f5;
    void InitParams(); // 0x00922900
};

struct FileWatcher;
typedef void(__cdecl* ChangeCallback)(FileWatcher*, const unsigned short* directory, const unsigned short* name, uint32_t change, void* data);
struct FileWatcher {
    void*          m_vtbl;         // +0x000
    bool           m_bActive;      // +0x004
    unsigned short m_path[0x101];  // +0x006
    uint32_t       m_flags;        // +0x208
    uint32_t       m_shareMode;    // +0x20c
    void*          m_callback;     // +0x210
    void*          m_callbackData; // +0x214
    HANDLE         m_hChange;      // +0x218
    HANDLE         m_hEvent;       // +0x21c
    ThreadRef      m_thread;       // +0x220
    HANDLE         m_hFile;        // +0x224
    OVERLAPPED_    m_ov;           // +0x228
    volatile bool  m_bRunning;     // +0x23c

    FileWatcher* Construct();                                    // 0x0092f960
    bool         SetFlags(uint32_t f);                           // 0x0092fa90
    bool         SetShareMode(uint32_t f);                       // 0x0092fac0
    bool         SetPath(const unsigned short* p);               // 0x0092fa50
    bool         Stop();                                         // 0x0092f5f0
    void         Worker(uint32_t filter);                        // 0x0092f650
    void         Watch(uint32_t mode, const unsigned short* path); // 0x0092f8b0
    __declspec(noinline) bool Close();                                      // 0x0092f9e0
    bool         Start();                                        // 0x0092faf0
    uint32_t     Arm(uint32_t);                                  // 0x0092fbe0
    void         Destroy();                                      // 0x0092fc50
    FileWatcher* DestroyScalar(unsigned char flags);             // 0x0092fc80
};

struct FileParserInterface { virtual ~FileParserInterface(); };
struct FileParserHandler {
    virtual ~FileParserHandler();
    virtual bool HandleMessage(unsigned message, void* data);
    virtual int  AddRef();
    virtual int  Release();
    int referenceCount;
};

struct FileParserRegistration : FileParserInterface, FileParserHandler {
    bool initialized; // +0xc; handler base at +4
    bool Init();      // 0x0083f630
};

struct FileParserMessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void RegisterHandler(FileParserHandler* handler, unsigned message); // slot 8 (+0x20)
};

struct FileChangeNotificationRef {
    virtual ~FileChangeNotificationRef();
    char         mNotificationData[0x23c];
    volatile int mRefCount; // +0x240

    int Release()
    {
        int count = --mRefCount;
        if (count == 0) {
            mRefCount = 1;
            delete this;
        }
        return count;
    }
};

struct FileNotifyRefPtr {
    FileChangeNotificationRef* p;
    FileNotifyRefPtr() : p(0) {}
    __forceinline ~FileNotifyRefPtr()
    {
        if (p) p->Release();
    }
};

struct FileNotifyKeyBuf {
    int mBegin, mEnd, mCap;
    __forceinline ~FileNotifyKeyBuf()
    {
        if ((mCap - mBegin) > 1 && mBegin)
            operator delete[]((void*)mBegin);
    }
};

struct FileNotifyHashNode {
    FileNotifyKeyBuf mKey;       // +0x00
    int              mReserved;  // +0x0c
    FileNotifyRefPtr mValue;     // +0x10
    FileNotifyHashNode(const void* key, FileNotifyRefPtr* val);   // 0x0083fa80 thiscall, ret 8
    __declspec(noinline) ~FileNotifyHashNode();
};



struct FPRefMember {
    EA::ArgScript::cIParser* mp;
    FPRefMember() : mp(0) {}
    ~FPRefMember() { if (mp) mp->Release(); }
};

struct FPInputFileSpec {
    eastl::string8 mPath;
    unsigned short mFlags;
    unsigned short mReserved12;
};

struct FPSpecVec {
    FPInputFileSpec* mpBegin;
    FPInputFileSpec* mpEnd;
    FPInputFileSpec* mpCapEnd;
    unsigned char    mAllocator[8]; // eastl::sp_vector_allocator, not outer padding
    FPSpecVec() : mpBegin(0), mpEnd(0), mpCapEnd(0) {}
    void DestroyRange(FPInputFileSpec* first, FPInputFileSpec* last) throw();
    ~FPSpecVec()
    {
        DestroyRange(mpBegin, mpEnd);
        FPInputFileSpec* b = mpBegin;
        if (b && ((unsigned*)b)[-1])
            delete[] (char*)b;
    }
};

struct FPWatcherMap {
    void*    mpAllocator;
    void**   mpBuckets;
    unsigned mnBuckets;
    unsigned mnElements;
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    FPWatcherMap()
    {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor = 2.0f;
        mnBuckets = 1;
        mpBuckets = eastl::gpEmptyBucketArray;
        mnElements = 0;
        mnNextResize = 0;
    }
    __declspec(noinline) void FreeNodes(void** buckets, unsigned count);  // 0x0083fee0
    ~FPWatcherMap()
    {
        FreeNodes(mpBuckets, mnBuckets);
        unsigned n = mnBuckets;
        mnElements = 0;
        void** b = mpBuckets;
        if (n > 1)
            delete[] (char*)b;
    }
};

// The generated messaging headers omit pure-virtual markers. These lifetime
// views preserve the actual IHandlerRC -> IHandler chain and abstract tables:
// constructor phase 0x013eb384; final IHandler phase 0x013eb394.
struct FileParserHandlerView {
    virtual ~FileParserHandlerView() {}
    virtual bool HandleMessage(unsigned message, void* data) = 0;
};

struct FileParserHandlerRCView : FileParserHandlerView {
    virtual ~FileParserHandlerRCView() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

// The canonical cIFileParser header still has unnamed, void-typed slots. This
// view records the native twelve-slot contract without changing its consumers.
struct FileParserInterfaceView {
    virtual int  AddRef() = 0;
    virtual int  Release();
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void SetParser(EA::ArgScript::cIParser* parser) = 0;
    virtual EA::ArgScript::cIParser* Parser() = 0;
    virtual void ClearFilePaths() = 0;
    virtual void AddFilePath(const char* path, unsigned flags) = 0;
    virtual bool ParseFiles() = 0;
    virtual void SetFilesModified() = 0;
    virtual bool FilesModified() const = 0;
    virtual void SetAutoParseEnabled(bool enabled) = 0;
};

struct cFileParser : FileParserInterfaceView, FileParserHandlerRCView {
    int           mRefCount;          // +0x08
    bool          mActive;            // +0x0c
    FPRefMember   mParser;            // +0x10
    FPSpecVec     mSpecs;             // +0x14
    unsigned char mFilesModified;     // +0x28
    unsigned char mAutoParseEnabled;  // +0x29
    FPWatcherMap  mWatchers;          // +0x2c
    uint32_t      mWatcherState[2];   // +0x48..+0x4f
    EA::Stopwatch mTimer;             // +0x50

    __declspec(noinline) cFileParser();
    virtual int  AddRef() = 0;
    virtual int  Release();
    virtual bool Init() = 0;
    virtual bool Shutdown();
    virtual void SetParser(EA::ArgScript::cIParser* parser) = 0;
    virtual EA::ArgScript::cIParser* Parser() = 0;
    virtual void ClearFilePaths() = 0;
    virtual void AddFilePath(const char* path, unsigned flags) = 0;
    virtual bool ParseFiles() = 0;
    virtual void SetFilesModified() = 0;
    virtual bool FilesModified() const = 0;
    virtual void SetAutoParseEnabled(bool enabled) = 0;
    virtual bool HandleMessage(unsigned message, void* data) = 0;
    __declspec(noinline) virtual ~cFileParser();
};

typedef char FPInputFileSpecSize[(sizeof(FPInputFileSpec) == 0x14) ? 1 : -1];
typedef char FPSpecVecSize[(sizeof(FPSpecVec) == 0x14) ? 1 : -1];
typedef char FPWatcherMapSize[(sizeof(FPWatcherMap) == 0x1c) ? 1 : -1];
typedef char FPPrimaryInterfaceSize[(sizeof(FileParserInterfaceView) == 4) ? 1 : -1];
typedef char FPHandlerInterfaceSize[(sizeof(FileParserHandlerRCView) == 4) ? 1 : -1];
typedef char FPViewSize[(sizeof(cFileParser) == 0x68) ? 1 : -1];
typedef char FPHandlerEnd[(offsetof(cFileParser, mRefCount) == 8) ? 1 : -1];
typedef char FPParserOffset[(offsetof(cFileParser, mParser) == 0x10) ? 1 : -1];
typedef char FPSpecsOffset[(offsetof(cFileParser, mSpecs) == 0x14) ? 1 : -1];
typedef char FPModifiedOffset[(offsetof(cFileParser, mFilesModified) == 0x28) ? 1 : -1];
typedef char FPAutoParseOffset[(offsetof(cFileParser, mAutoParseEnabled) == 0x29) ? 1 : -1];
typedef char FPWatchersOffset[(offsetof(cFileParser, mWatchers) == 0x2c) ? 1 : -1];
typedef char FPTimerOffset[(offsetof(cFileParser, mTimer) == 0x50) ? 1 : -1];



// @ 0x0083f5e0
int __fastcall FileParser_Release(int* self)
{
    int* rc = self + 2; // mRefCount at +0x8
    *rc = *rc - 1;
    int r = *rc;
    if (r == 0) {
        ((void(__thiscall*)(int*, int))(*(void***)((char*)self + 4))[0])((int*)((char*)self + 4), 1);
        r = 0;
    }
    return r;
}

// @ 0x0083f600
unsigned char __fastcall FileParser_HandleMessage(int* self, int, int msg, int)
{
    if (msg != 0x6f41f272)
        return 0;
    *((unsigned char*)self + 0x24) = 1; // mFilesModified
    if (*((unsigned char*)self + 0x25)) // mAutoParseEnabled
        ((void(__thiscall*)(int*))(*(void***)((char*)self - 4))[8])((int*)((char*)self - 4));
    return 1;
}

// @ 0x0083f630
bool FileParserRegistration::Init()
{
    if (!initialized) {
        initialized = true;
        FileParserMessageServer* server = (FileParserMessageServer*)EA::Messaging::GetServer();
        if (server)
            server->RegisterHandler(this, 0x6f41f272);
        return true;
    }
    return false;
}

struct il2c_vc0 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

namespace EA { namespace Messaging { class Server; Server* GetServer(); } }

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }

// @ 0x0083f680
bool cFileParser::Shutdown()
{
    char* self = (char*)this;
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1013;
    int t1019;
    int t1027;
    bool t1031;
    bool t1034;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 12) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((int)0);
        t1003 = (int)EA::Messaging::GetServer();
        if (t1003 != (int)0) {
            t1007 = (int)(t1002 + (int)4);
            t1008 = (int)(t1003);
            ((il2c_vc0*)(t1008))->s11((int)(hs_bind(t1007)), (int)((int)1866592882), (int)((int)(-9999)));
        }
        t1013 = (int)(*(int*)((char*)(t1002) + 16));
        if (t1013 != (int)0) {
            ((il2c_vc1*)(t1013))->s3();
            t1019 = (int)(*(int*)((char*)(t1002) + 16));
            if (t1019 != (int)0) {
                *(int*)((char*)(t1002) + 16) = (int)((int)0);
                ((il2c_vc2*)(t1019))->s1();
            }
        }
        t1027 = (int)(t1002);
        ((il2c_vc3*)(t1027))->s6();
        t1031 = true;
        return (bool)(t1031);
    }
    t1034 = false;
    return (bool)(t1034);
}

// @ 0x0083f6f0
void __fastcall FileParser_SetParser(int* self, int, EA::ArgScript::cIParser* p)
{
    EA::ArgScript::cIParser* old = (EA::ArgScript::cIParser*)self[4];
    if (old)
        old->Shutdown();
    old = (EA::ArgScript::cIParser*)self[4];
    if (p != old) {
        if (p)
            p->AddRef();
        self[4] = (int)p;
        if (old)
            old->Release();
    }
    old = (EA::ArgScript::cIParser*)self[4];
    if (old)
        old->Init();
}

// @ 0x0083f740
EA::ArgScript::cIParser* __fastcall FileParser_Parser(int* self)
{
    if (self[4] == 0) {
        EA::ArgScript::cIParser* p = ((EA::ArgScript::cIParser*)EA::ArgScript::CreateParser());
        EA::ArgScript::cIParser* old = (EA::ArgScript::cIParser*)self[4];
        if (p != old) {
            if (p)
                p->AddRef();
            self[4] = (int)p;
            if (old)
                old->Release();
        }
        ((EA::ArgScript::cIParser*)self[4])->Init();
    }
    return (EA::ArgScript::cIParser*)self[4];
}

// Stopwatch's inline members as this file uses them.
__forceinline float ElapsedTimeFloat(const EA::Stopwatch& timer)
{
    return (float)timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
}

__forceinline void ResetStopwatch(EA::Stopwatch& timer)
{
    timer.mnStartTime = 0;
    timer.mnTotalElapsedTime = 0;
}

__forceinline const char* PathCStr(const eastl::string8& path)
{
    return path.mpBegin;
}

// @ 0x0083f790
bool __fastcall FileParser_ParseFiles(cFileParser* self)
{
    bool failed = false;
    if (self->mParser.mp != 0) {
        self->mParser.mp->ParseBegin();
        float total = 0.0f;
        for (unsigned i = 0; i < (unsigned)(self->mSpecs.mpEnd - self->mSpecs.mpBegin); ++i) {
            if (self->mTimer.mnStartTime == 0) {
                if (self->mTimer.mnUnits == 1) {
                    self->mTimer.mnStartTime = __rdtsc();
                } else {
                    LARGE_INTEGER counter;
                    QueryPerformanceCounter(&counter);
                    self->mTimer.mnStartTime = (unsigned __int64)counter.QuadPart;
                }
            }
            FPInputFileSpec* spec = &self->mSpecs.mpBegin[i];
            try {
                self->mParser.mp->ParseFile(PathCStr(spec->mPath));
            } catch (...) {
                if (spec->mFlags & 1)
                    failed = true;
            }
            total += ElapsedTimeFloat(self->mTimer);
            ResetStopwatch(self->mTimer);
        }
        EA::Messaging::Server* server = (EA::Messaging::Server*)EA::Messaging::GetServer();
        if (server) {
            ParseFilesMessage msg;
            msg.mpFileParser = self;
            msg.mnFailed = failed != 0;
            msg.mpParser = self->mParser.mp;
            server->MessageSend(0x4b3bc676, &msg, 0);
        }
    }
    self->mFilesModified = 0;
    return !failed;
}

// @ 0x0083f8f0
void __fastcall RefRelease(int** p)
{
    FileChangeNotificationRef* object = (FileChangeNotificationRef*)*p;
    if (object) object->Release();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s0083f940 {
    virtual void s0(int);
};
// @ 0x0083f940
int** __fastcall RefAssign(int** self, int, int** other)
{
    int t1001 = *(int*)(char*)other;
    int t1004 = (int)self;
    int t1005 = *(int*)t1004;
    if (t1001 != t1005) {
        if (t1001 != 0) {
            *(int*)((char*)t1001 + 576) += 1;
        }
        *(int*)t1004 = t1001;
        if (t1005 != 0) {
            int t1007 = *(int*)((char*)t1005 + 576);
            *(int*)((char*)t1005 + 576) = (int)(t1007 + (-1));
            if (t1007 + (-1) == 0) {
                *(int*)((char*)t1005 + 576) = 1;
                _ReadWriteBarrier();
                ((il2c_vc0_s0083f940*)t1005)->s0(1);
            }
        }
    }
    return (int**)t1004;
}

// cInputFileSpec: an eastl::string (begin, end, capacity, allocator) and a 16-bit tag at +0x10
struct cString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            char* const p = (char*)operator new[](n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpBegin = p;
            mpEnd = p;
            mpCapacity = p + n;
        } else {
            mpBegin = EmptyString8();
            mpEnd = EmptyString8();
            mpCapacity = EmptyString8() + 1;
        }
    }
    static char* UninitCopy(const char* pSource, const char* pSourceEnd, char* pDest)
    {
        memcpy(pDest, pSource, (unsigned)(pSourceEnd - pSource));
        return pDest + (pSourceEnd - pSource);
    }
    void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = UninitCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(int n); // 0x00475ab0
    cString8& assign(const char* pBegin, const char* pEnd); // 0x00454cb0
    __forceinline cString8(const cString8& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    cString8& operator=(const cString8& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    ~cString8();
};

// @ 0x0083f990
void** __fastcall PairCtorRef(void** self, int, void** src)
{
    self[0] = 0; self[1] = 0; self[2] = 0;
    cString8* d = (cString8*)self;
    const cString8* s = (const cString8*)src;
    const char* last = s->mpEnd;
    const char* first = s->mpBegin;
    d->RangeInitialize((int)(last - first) + 1);
    char* dst = d->mpBegin;
    memcpy(dst, first, (unsigned)(last - first));
    d->mpEnd = dst + (last - first);
    *d->mpEnd = 0;
    int* o = (int*)src[4];
    self[4] = o;
    if (o)
        ++*(int*)((char*)o + 0x240);
    return self;
}

// @ 0x0083fa00
FileNotifyHashNode::~FileNotifyHashNode()
{
}

struct InputSpec {
    cString8 mName;   // +0x00
    uint16 mTag;               // +0x10
    __forceinline InputSpec(const InputSpec& x) : mName(x.mName), mTag(x.mTag) {}
    ~InputSpec();
};
inline void* operator new(unsigned int, InputSpec* p) { return p; }
inline void operator delete(void*, InputSpec*) {}

// @ 0x0083fa80
void** __fastcall PairCtorRefPtr(void** self, int, void** src, int* val)
{
    self[0] = 0; self[1] = 0; self[2] = 0;
    cString8* d = (cString8*)self;
    cString8* s = (cString8*)src;
    const char* last = s->mpEnd;
    const char* first = s->mpBegin;
    d->RangeInitialize((int)(last - first) + 1);
    char* dst = d->mpBegin;
    memcpy(dst, first, (unsigned)(last - first));
    d->mpEnd = dst + (last - first);
    *d->mpEnd = 0;
    int* o = *(int**)val;
    self[4] = o;
    if (o)
        (*(int*)((char*)o + 0x240))++;
    return self;
}

// @ 0x0083fae0
void** __fastcall InputFileSpecCopy(void** self, int, void** src)
{
    cString8* d = (cString8*)self;
    const cString8* s = (const cString8*)src;
    self[0] = 0; self[1] = 0; self[2] = 0;
    const char* last = s->mpEnd;
    const char* first = s->mpBegin;
    d->RangeInitialize((int)(last - first) + 1);
    char* dst = d->mpBegin;
    memcpy(dst, first, (unsigned)(last - first));
    d->mpEnd = dst + (last - first);
    *d->mpEnd = 0;
    *(uint16*)(self + 4) = *(uint16*)(src + 4);
    return self;
}

// @ 0x0083fbc0
int* __cdecl UninitCopySpecs(int* first, int* last, int* dst)
{
    for (; first != last; first += 5, dst += 5)
        ::new ((InputSpec*)dst) InputSpec(*(const InputSpec*)first);
    return dst;
}

// @ 0x0083fcd0
int* __cdecl CopyBackwardSpecs(int* first, int* last, int* dst)
{
    while (first != last) {
        if (first != dst) {
            eastl::string8* f = (eastl::string8*)first;
            ((eastl::string8*)dst)->assign(f->mpBegin, f->mpEnd);
        }
        *(uint16*)(dst + 4) = *(uint16*)(first + 4);
        first += 5;
        dst += 5;
    }
    return dst;
}

// @ 0x0083fd20
int* __cdecl CopyBackwardSpecsRev(int* first, int* last, int* dst)
{
    while (last != first) {
        last -= 5;
        dst -= 5;
        if (last != dst) {
            eastl::string8* f = (eastl::string8*)last;
            ((eastl::string8*)dst)->assign(f->mpBegin, f->mpEnd);
        }
        *(uint16*)(dst + 4) = *(uint16*)(last + 4);
    }
    return dst;
}

struct FileNotifyMapTag { bool b; FileNotifyMapTag() : b(false) {} };
struct FileNotifyMapKey { const char* mpBegin; const char* mpEnd; const char* mpCapacity; unsigned mAllocator; };
struct FileNotifyMapNode {
    FileNotifyMapKey mFirst;  // +0x00
    int mSecond;  // +0x10
    FileNotifyMapNode* mpNext;  // +0x14
};
struct FileNotifyMapInsertResult {
    FileNotifyMapNode* mpNode;
    FileNotifyMapNode** mpBucket;
    bool mbInserted;
    FileNotifyMapInsertResult(FileNotifyMapNode* n, FileNotifyMapNode** b, bool r) { mpNode = n; mpBucket = b; mbInserted = r; }
};
struct FileNotifyMapRehashRequest { bool first; unsigned second; };
struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    __declspec(noalias) void GetRehashRequired(unsigned char* out, int buckets, int elems, int add);  // 0x00921440
};
struct FileNotifyMapRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    FileNotifyMapRehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd)
    {
        FileNotifyMapRehashRequest result;
        ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&result, nBucketCount, nElementCount, nElementAdd);
        return result;
    }
};
struct FileNotifyMapTable {
    unsigned mFunctors;  // +0x00
    FileNotifyMapNode** mpBucketArray;  // +0x04
    unsigned mnBucketCount;  // +0x08
    unsigned mnElementCount;  // +0x0c
    FileNotifyMapRehashPolicy mRehashPolicy;  // +0x10
    FileNotifyMapNode* DoAllocateNode(const FileNotifyMapKey& value);  // 0x0083fb40
    void DoRehash(unsigned nBucketCount);  // 0x0083cf50
    FileNotifyMapInsertResult insert(const FileNotifyMapKey& value, FileNotifyMapTag);  // 0x0083fde0
    static unsigned bucket_index(const FileNotifyMapKey& k, unsigned c, unsigned n) { (void)k; return c % n; }
};
bool __cdecl FileNotifyMapKeysEqual(const FileNotifyMapKey& a, const FileNotifyMapKey& b);  // 0x00554fb0

// @ 0x0083fde0  eastl::hash_map insert
FileNotifyMapInsertResult FileNotifyMapTable::insert(const FileNotifyMapKey& value, FileNotifyMapTag)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(value.mpBegin);
    unsigned c = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        c = c * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned n = bucket_index(value, c, nBucketCount);
    FileNotifyMapNode*  pNode   = mpBucketArray[n];
    FileNotifyMapNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (FileNotifyMapKeysEqual(value, pNode->mFirst))
            break;
    }
    if (pNode == 0) {
        unsigned elemCount = mnElementCount;
        _ReadWriteBarrier();
        FileNotifyMapRehashRequest bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, elemCount, 1);
        FileNotifyMapNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = bucket_index(value, c, bRehash.second);
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return FileNotifyMapInsertResult(pNodeNew, mpBucketArray + n, true);
    }
    return FileNotifyMapInsertResult(pNode, pBucket, false);
}

// @ 0x0083fee0
void FPWatcherMap::FreeNodes(void** bucketArray, unsigned bucketCount)
{
    for (unsigned i = 0; i < bucketCount; ++i) {
        char* node = *(char**)((char*)bucketArray + i * 4);
        while (node) {
            char* cur = node;
            node = *(char**)(node + 0x14);
            ((FileNotifyHashNode*)cur)->~FileNotifyHashNode();
            operator delete[](cur);
        }
        *(char**)((char*)bucketArray + i * 4) = 0;
    }
}

struct HT_007e2ea0 {
    struct iterator {
        int node;
        int bucket;
        iterator() {}
        iterator(int n, int b) : node(n), bucket(b) {}
    };
    int  mPad0;       // +0x00
    int* mpBuckets;   // +0x04
    int  mnBuckets;   // +0x08
    iterator find(char const *const &key);                                   // 0x007e2ea0 thiscall, ret 8
    iterator end() {
        int* b = mpBuckets + mnBuckets;
        return iterator(*b, (int)b);
    }
    FileNotifyMapInsertResult insert(const FileNotifyHashNode& value) {      // 0x0083fde0
        return ((FileNotifyMapTable*)this)->insert(reinterpret_cast<const FileNotifyMapKey&>(value), FileNotifyMapTag());
    }
};

// @ 0x0083ff30
int __fastcall HashmapFileNotifyLookup(int* self, int, int key)
{
    HT_007e2ea0* m = (HT_007e2ea0*)self;
    {
        HT_007e2ea0::iterator it = m->find(*(const char *const*)((const void*)key));
        if (it.node != m->end().node)
            return it.node + 0x10;
    }
    FileNotifyRefPtr zero;
    const int value = (int)m->insert(FileNotifyHashNode((const void*)key, &zero)).mpNode + 0x10;
    zero.p = 0;   // still empty, so there is nothing to release
    return value;
}

// The insertion element mirrors the slice's `Element`: a name string and a 16-bit tag,
// with an out-of-line copy constructor and destructor.  That makes each placement-new
// site a potentially-throwing construction whose cleanup the compiler must unwind, so
// it emits the same C++ EH scope (scopetable and funclets) the retail compiler emitted.
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);
};
struct VectorSpecName {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    VectorSpecName *assign(char const *pBegin, char const *pEnd)  // 0x00454cb0
    {
        return (VectorSpecName*)((BasicString*)this)->assign(pBegin, pEnd);
    }
    VectorSpecName& operator=(const VectorSpecName& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
struct VectorSpecElem {
    VectorSpecName mName;    // +0x00
    unsigned short mTag;     // +0x10
    VectorSpecElem(const VectorSpecElem& x);
    ~VectorSpecElem();
};
static __forceinline VectorSpecElem* VectorMoveStart(VectorSpecElem* first, VectorSpecElem* last, VectorSpecElem* dest)  // 0x0083fbc0
{
    return (VectorSpecElem*)UninitCopySpecs((int*)first, (int*)last, (int*)dest);
}
static __forceinline VectorSpecElem* VectorMoveCommit(VectorSpecElem* first, VectorSpecElem* last, VectorSpecElem* dest)
{
    return (VectorSpecElem*)FUN_009fc390((int*)first, (int*)last, (int*)dest);
}
static __forceinline VectorSpecElem* VectorMove(VectorSpecElem* first, VectorSpecElem* last, VectorSpecElem* dest)
{
    VectorSpecElem* const result = VectorMoveStart(first, last, dest);
    VectorMoveCommit(first, last, dest);
    return result;
}
struct VectorSpecVec {
    VectorSpecElem* mpBegin;     // +0x00
    VectorSpecElem* mpEnd;       // +0x04
    VectorSpecElem* mpCapacity;  // +0x08
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// @ 0x0083fff0
#pragma warning(disable: 4530)
void* __fastcall VectorSpecInsert(int* self, int, void* pos, void* val)
{
    VectorSpecVec* const v = (VectorSpecVec*)self;
    VectorSpecElem* const position = (VectorSpecElem*)pos;
    const VectorSpecElem& value = *(const VectorSpecElem*)val;
    if (v->mpEnd != v->mpCapacity) {
        const VectorSpecElem* pValue = &value;
        if (pValue >= position && pValue < v->mpEnd)
            ++pValue;
        ::new ((void*)v->mpEnd) VectorSpecElem(*(v->mpEnd - 1));
        CopyBackwardSpecsRev((int *)position, (int *)(v->mpEnd - 1), (int *)v->mpEnd);
        *position = *pValue;
        ++v->mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        VectorSpecElem* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(VectorSpecElem);
            pNewData = (VectorSpecElem*)operator new[](nBytes, g_allocName, 0, 0, g_allocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        VectorSpecElem* pNewEnd = VectorMove(v->mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) VectorSpecElem(value);
        pNewEnd = VectorMove(position, v->mpEnd, pNewEnd + 1);
        if (v->mpBegin && ((int*)v->mpBegin)[-1])
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
    return pos;
}

// @ 0x00840250
cFileParser::~cFileParser()
{
    if (mActive)
        Shutdown();
}

struct FileWatcherIter_840340 {
    char** mpBucket;
    char*  mpNode;
    FileWatcherIter_840340(char** bucket)
    {
        mpNode = *bucket;
        mpBucket = bucket;
        if (!mpNode) {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    void Next()
    {
        mpNode = *(char**)(mpNode + 0x14);
        if (!mpNode) {
            do {
                mpNode = *++mpBucket;
            } while (!mpNode);
        }
    }
};

struct FileWatcherMap_840340 {
    int       mPad0;       // +0x00
    char**    mpBuckets;   // +0x04
    unsigned  mnBuckets;   // +0x08
    int       mnSize;      // +0x0c
    char* end() { return mpBuckets[mnBuckets]; }
    void FreeNodes(char** buckets, unsigned count)   // 0x0083fee0 thiscall, ret 8
    {
        ((FPWatcherMap*)this)->FreeNodes((void**)buckets, count);
    }
};

// An input file spec (0x14 bytes): a path string (begin, end, capacity, allocator) and a flags word.
struct FileSpec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    int   mFlags;
};

static __forceinline void DestructSpecs(FileSpec* first, FileSpec* last)
{
    for (; first < last; ++first) {
        if (first->mpCapacity - first->mpBegin > 1 && first->mpBegin)
            operator delete[](first->mpBegin);
    }
}

// The begin/end pair of the parser's spec vector, with eastl::vector's inline erase/clear.
struct FileSpecVector {
    FileSpec* mpBegin;
    FileSpec* mpEnd;

    __forceinline FileSpec* erase(FileSpec* first, FileSpec* last)
    {
        FileSpec* const newEnd = (FileSpec*)CopyBackwardSpecs((int*)last, (int*)mpEnd, (int*)first);
        DestructSpecs(newEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};

struct FileParserLayout_840340 {
    char                         mPad0[0x14];
    FileSpecVector            mSpecs;       // +0x14
    char                         mPad1c[0x2c - 0x1c];
    FileWatcherMap_840340        mWatchers;    // +0x2c
};

// @ 0x00840340
void __fastcall FileParser_ClearFilePaths(int* self)
{
    FileParserLayout_840340* fp = (FileParserLayout_840340*)self;
    for (FileWatcherIter_840340 it(fp->mWatchers.mpBuckets); it.mpNode != fp->mWatchers.end(); it.Next())
        ((FileWatcher*)*(void**)(it.mpNode + 0x10))->Close();
    FileWatcherMap_840340* map = &fp->mWatchers;
    map->FreeNodes(map->mpBuckets, map->mnBuckets);
    map->mnSize = 0;
    // Destroy and drop the input file specs.
    fp->mSpecs.clear();
}

// Local string types with the retail inline constructor / destructor (eastl/string.h has none).
extern "C" unsigned __cdecl strlen(const char*);
#pragma intrinsic(strlen)
struct FPStr8 : eastl::string8 {
    FPStr8() { mpBegin = EmptyString8(); mpEnd = EmptyString8(); mpCapacity = EmptyString8() + 1; }
    __forceinline FPStr8(const char* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        char* b = 0;
        const char* last = p + strlen(p);
        unsigned len = (unsigned)(last - p);
        unsigned n = len + 1;
        char* b2;
        if (n > 1) {
            b = (char*)operator new[](n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = (char*)(n + (unsigned)b);
            b2 = b;
            mpBegin = b;
            mpEnd = b;
        } else {
            b = EmptyString8();
            mpCapacity = EmptyString8() + 1;
            b2 = EmptyString8();
            mpBegin = b;
            mpEnd = b;
        }
        FPStrCopy(b, p, len);
        mpEnd = (char*)(b2 - p + last);
        *mpEnd = 0;
    }
    __forceinline FPStr8(const char* p, const char* last)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        unsigned n = (unsigned)(last - p) + 1;
        char* b;
        if (n > 1)
            b = (char*)operator new[](n, g_allocName, 0, 0, g_allocFile, 0xd1);
        else
            b = EmptyString8();
        mpBegin = b;
        mpEnd = b;
        mpCapacity = b + n;
        memcpy(b, p, n - 1);
        mpEnd = (char*)(b - p + last);
        *mpEnd = 0;
    }
    ~FPStr8()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct FPWStr16 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    unsigned        mAllocator;
    const unsigned short* c_str() const { return mpBegin; }
    ~FPWStr16()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
FPWStr16 __cdecl FP_ConvertToString16(FPStr8* src); // 0x0093c6d0

struct FPSpecStr {
    FPStr8         mPath;
    unsigned short mFlags;
    unsigned short mReserved12;
};

struct FPWatcherObj {
    void*        mpVtbl;       // +0x00
    char         mData[0x23c];
    int          mRefCount;    // +0x240
    FPWatcherObj() { ((FileWatcher*)this)->Construct(); mpVtbl = &g_vtbl_141b838; mRefCount = 0; }
    static void* operator new(unsigned n, const char* name, int a, int b, const char* file, int line)
    {
        return operator new[](n, name, a, b, file, line);
    }
    static void operator delete(void* p, const char*, int, int, const char*, int)
    {
        operator delete[](p);
    }
    void Setup();                          // 0x008de220
};

struct FPWatcherPtr {
    FPWatcherObj* p;
    FPWatcherPtr(FPWatcherObj* o) : p(o) { if (p) ++p->mRefCount; }
    ~FPWatcherPtr()
    {
        if (p) {
            int rc = p->mRefCount;
            _ReadWriteBarrier();
            int n = rc - 1;
            p->mRefCount = n;
            if (n == 0) {
                p->mRefCount = 1;
                ((void(__thiscall*)(FPWatcherObj*, int))(*(void***)p)[0])(p, 1);
            }
        }
    }
    __declspec(noalias) __declspec(noinline) void Assign(const FPWatcherPtr& other)
    {
        FPWatcherObj* n = other.p;
        FPWatcherObj* o = p;
        if (n != o) {
            if (n) ++n->mRefCount;
            p = n;
            if (o && --o->mRefCount == 0) {
                o->mRefCount = 1;
                ((void(__thiscall*)(FPWatcherObj*, int))(*(void***)o)[0])(o, 1);
            }
        }
    }
};

struct FPWatcherMapOps : HT_007e2ea0 {
    __declspec(noinline) iterator FindNoalias(const void* key) // 0x007e2ea0
    {
        const FPStr8* k = (const FPStr8*)key;
        unsigned h = 0x811c9dc5u;
        for (const char* p = k->mpBegin; p != k->mpEnd; ++p)
            h = (h * 0x01000193u) ^ (unsigned char)*p;
        int* slot = mpBuckets + (h % mnBuckets);
        for (int* n = (int*)*slot; n; n = (int*)n[5]) {
            const FPStr8* nk = (const FPStr8*)n;
            unsigned len = (unsigned)(k->mpEnd - k->mpBegin);
            if ((unsigned)(nk->mpEnd - nk->mpBegin) == len) {
                unsigned i = 0;
                while (i < len && nk->mpBegin[i] == k->mpBegin[i]) ++i;
                if (i == len)
                    return iterator((int)n, (int)slot);
            }
        }
        return end();
    }
    struct RehashRes_840420 { unsigned char need; unsigned char pad[3]; unsigned newCount; };
    static __forceinline void* SlotAlloc(unsigned n, const char* name, int a, int b, const char* file, int line)  // 0x00f473a0
    {
        return operator new[](n, name, a, b, file, line);
    }
    static __forceinline void SlotFree(void* p) { operator delete[](p); }  // 0x00f47380
    __declspec(noinline) static unsigned KeyLen_840420(const void* key)
    {
        const FPStr8* k = (const FPStr8*)key;
        return (unsigned)(k->mpEnd - k->mpBegin);
    }
    __declspec(noinline) static unsigned KeyHash_840420(const void* key, unsigned len)
    {
        const FPStr8* k = (const FPStr8*)key;
        unsigned h = 0x811c9dc5u;
        for (unsigned i = 0; i < len; ++i)
            h = (h * 0x01000193u) ^ (unsigned char)k->mpBegin[i];
        return h;
    }
    __declspec(noinline) static char KeyChar_840420(const void* key, unsigned i)
    {
        return ((const FPStr8*)key)->mpBegin[i];
    }
    __declspec(noalias) __declspec(noinline) FPWatcherPtr* Slot(const void* key) // 0x0083ff30
    {
        iterator it = FindNoalias(key);
        if (it.node != end().node)
            return (FPWatcherPtr*)(it.node + 0x10);
        unsigned len = KeyLen_840420(key);
        char* b = len ? (char*)SlotAlloc(len + 1, g_allocName, 0, 0, g_allocFile, 0xd1) : EmptyString8();
        unsigned h = KeyHash_840420(key, len);
        if (len) {
            for (unsigned i = 0; i < len; ++i) b[i] = KeyChar_840420(key, i);
            b[len] = 0;
        }
        RehashRes_840420 rr;
        unsigned* mapU = (unsigned*)this;
        ((PoolRehashPolicy*)((char*)this + 0x10))->GetRehashRequired((unsigned char *)&rr, (unsigned)mnBuckets, mapU[3], 1);
        int* node = (int*)SlotAlloc(0x18, g_allocName, 0, 0, g_allocFile, 0xd1);
        node[0] = (int)b;
        node[1] = (int)(b + len);
        node[2] = (int)(b + len + 1);
        node[3] = 0;
        node[4] = 0;
        node[5] = 0;
        if (rr.need) {
            int** newB = (int**)SlotAlloc((rr.newCount + 1) * 4, g_allocName, 0, 0, g_allocFile, 0xd1);
            for (unsigned i = 0; i < rr.newCount; ++i) newB[i] = 0;
            newB[rr.newCount] = (int*)newB;
            for (unsigned i = 0; i < (unsigned)mnBuckets; ++i) {
                int* cur = (int*)mpBuckets[i];
                while (cur) {
                    int* nxt = (int*)cur[5];
                    const char* cs = (const char*)cur[0];
                    const char* ce = (const char*)cur[1];
                    unsigned ch = 0x811c9dc5u;
                    for (const char* p = cs; p != ce; ++p)
                        ch = (ch * 0x01000193u) ^ (unsigned char)*p;
                    unsigned bi = ch % rr.newCount;
                    cur[5] = (int)newB[bi];
                    newB[bi] = cur;
                    cur = nxt;
                }
            }
            if ((unsigned)mnBuckets > 1)
                SlotFree(mpBuckets);
            mpBuckets = (int*)newB;
            mnBuckets = (int)rr.newCount;
        }
        unsigned bi = h % (unsigned)mnBuckets;
        node[5] = mpBuckets[bi];
        mpBuckets[bi] = (int)node;
        ++mapU[3];
        return (FPWatcherPtr*)(node + 4);
    }
};

struct FPSpecVecOps : FPSpecVec {
    void PushBack(const FPSpecStr* spec);    // 0x008401a0
};

namespace eastl { struct cString8; }
__declspec(noalias) void FindParentDir(const char* fullPath, eastl::cString8* out) throw();  // 0x008428b0, in Parser.cpp

// @ 0x00840420
void __fastcall FileParser_AddFilePath(int* self, int, char* path, int flags)
{
    cFileParser* fp = (cFileParser*)self;
    FPSpecStr spec;
    spec.mPath.assign(path, path + strlen(path));
    spec.mFlags = (unsigned short)flags;
    ((FPSpecVecOps*)&fp->mSpecs)->PushBack(&spec);
    flags &= 0xfffb;
    if ((flags & 6) != 0) {
        FPStr8 dir;
        FindParentDir(spec.mPath.mpBegin, (eastl::cString8*)&dir);
        FPWatcherMapOps* m = (FPWatcherMapOps*)&fp->mWatchers;
        const char* dn = dir.mpBegin;
        if (m->FindNoalias(&dir).node == m->end().node) {
            const FPWatcherPtr w(new (g_allocName, 0, 0, 0, 0) FPWatcherObj);
            if (w.p) {
                w.p->Setup();
                ((::cResManager*)w.p)->SetCallback((int)((void*)&FileMessageCallback), (int)(fp));
                FPStr8 tmp(dn);
                ((FileWatcher*)w.p)->SetPath(FP_ConvertToString16(&tmp).c_str());
                ((FileWatcher*)w.p)->SetFlags(8);
                ((FileWatcher*)w.p)->SetShareMode(5);
                ((FileWatcher*)w.p)->Start();
                m->Slot(&dir)->Assign(w);
            }
        }
    }
    fp->mFilesModified = 1;
}

// @ 0x00840700
cFileParser::cFileParser()
    : mRefCount(0), mActive(false), mFilesModified(0), mAutoParseEnabled(0),
      mTimer(EA::Stopwatch::kUnitsSeconds, false)
{
}

namespace mig_0092f220 {

extern "C" char g_threadName_s0092f220[];

struct ISearchObject {
    short* Reset0();
};

} // namespace mig_0092f220

// @ 0x0092f5f0
bool FileWatcher::Stop()
{
    bool result = false;
    if (m_thread.WaitStatus(0) == 1) {
        m_bRunning = false;
        SetEvent(m_hEvent);
        m_thread.Notify(mig_0092f220::g_threadName_s0092f220, 0);
        CloseHandle(m_hEvent);
        m_hEvent = 0;
        result = true;
    }
    return result;
}

// The body of the watcher thread: waits for changes in the directory and passes each changed file to the callback, until
// Stop signals the second event.  `filter` is the set of FILE_NOTIFY_CHANGE_ bits.
// @ 0x0092f650
void FileWatcher::Worker(uint32_t filter)
{
    const BOOL watchSubtree = m_shareMode & 1;
    char changes[0x2000] = { 0 };

    m_hChange = CreateEventA(0, 0, 0, 0);
    if (m_hChange != 0) {
        m_ov.hEvent = m_hChange;
        while (m_bRunning) {
            DWORD bytesReturned = 0;
            if (!((ReadDirectoryChangesProc)g_pfnTable)(m_hFile, changes, sizeof(changes), watchSubtree, filter,
                                                        &bytesReturned, &m_ov, 0))
                break;
            if (WaitForMultipleObjectsEx(2, &m_hChange, 0, 0xffffffff, 0) != 0)
                break;
            if (!m_bRunning)
                continue;

            const FileNotifyRecord* record = (const FileNotifyRecord*)changes;
            for (;;) {
                unsigned short path[0x100];
                unsigned short name[0x100];
                memcpy(name, record->mName, record->mNameLength);
                name[record->mNameLength / 2] = 0;
                ConcatenatePathComponents(path, m_path, name);
                GetLongPathNameW(path, path, 0x100);

                if ((m_flags & 4) != 0 || !EA::IO::Directory::Exists((const wchar_t*)path)) {
                    // Split the full path into the directory, which stays in `path`, and the file name.
                    wcscpy((wchar_t*)name, (const wchar_t*)path);
                    const unsigned length = wcslen((const wchar_t*)path);
                    const int directoryLength = StripPathComponent(path, 8);
                    memmove(name, name + directoryLength, (length + 1) * sizeof(unsigned short));

                    uint32_t change = 8;
                    if ((m_flags & 0x20) != 0)
                        change = 0x28;
                    if (record->mAction == 1 || record->mAction == 5)
                        change = 2;
                    else if (record->mAction == 2 || record->mAction == 4)
                        change = 1;
                    if (m_callback != 0)
                        ((ChangeCallback)m_callback)(this, path, name, change, m_callbackData);
                }
                if (record->mNextOffset == 0)
                    break;
                record = (const FileNotifyRecord*)((const char*)record + record->mNextOffset);
            }
        }
        CancelIo(m_hFile);
        CloseHandle(m_hChange);
        m_hChange = 0;
    }
}

// @ 0x0092f8b0
void FileWatcher::Watch(uint32_t mode, const unsigned short* path)
{
    uint32_t share = m_shareMode;
    bool once = (share >> 1) & 1;
    m_hChange = FindFirstChangeNotificationW(path, share & 1, mode);
    if (m_hChange == (HANDLE)-1) return;
    while (m_bRunning) {
        DWORD r = WaitForMultipleObjects(2, &m_hChange, 0, 0xffffffff);
        if (!m_bRunning || r != 0) break;
        if (m_callback) {
            ((void(__cdecl*)(FileWatcher*, const unsigned short*, int, uint32_t, void*))m_callback)
                (this, m_path, 0, m_flags, m_callbackData);
        }
        if (once) break;
        if (!FindNextChangeNotification(m_hChange)) break;
    }
    FindCloseChangeNotification(m_hChange);
}

// @ 0x0092f960
FileWatcher* FileWatcher::Construct()
{
    m_vtbl = &g_vtbl_143e540;
    m_bActive = false;
    m_flags = 0;
    m_shareMode = 4;
    m_callback = 0;
    m_callbackData = 0;
    m_thread.Init();
    m_hFile = 0;
    _ReadWriteBarrier();
    m_bRunning = false;
    m_path[0] = 0;
    memset(&m_ov, 0, sizeof(m_ov));
    m_hChange = 0;
    m_hEvent = 0;
    return this;
}

// @ 0x0092f9e0
bool FileWatcher::Close()
{
    if (m_bActive) {
        m_bActive = false;
        if (m_thread.WaitStatus(0) == 1) Stop();
        if (m_hFile) { CloseHandle(m_hFile); m_hFile = 0; }
        CloseHandle(m_hChange);
        m_hChange = 0;
        CloseHandle(m_hEvent);
        m_hEvent = 0;
        return true;
    }
    return false;
}

// @ 0x0092fa50
bool FileWatcher::SetPath(const unsigned short* p)
{
    bool result = false;
    if (m_thread.WaitStatus(0) != 1) {
        const unsigned short* __restrict s = p;
        unsigned short* __restrict d = m_path;
        while ((*d++ = *s++) != 0) {}
        result = true;
    }
    return result;
}

// @ 0x0092fa90
bool FileWatcher::SetFlags(uint32_t f)
{
    bool result = false;
    if (m_thread.WaitStatus(0) != 1) {
        m_flags = f;
        result = true;
    }
    return result;
}

// @ 0x0092fac0
bool FileWatcher::SetShareMode(uint32_t f)
{
    bool result = false;
    if (m_thread.WaitStatus(0) != 1) {
        m_shareMode = f;
        result = true;
    }
    return result;
}

extern "C" void __cdecl FUN_00fcc210(...);
extern "C" unsigned char g_013cc140[];
extern "C" unsigned char g_013cc218[];
extern "C" unsigned char g_0143e548[];
extern "C" unsigned char g_01668f20[];
struct C_00922900_s0092faf0 { void FUN_00922900(); };
// @ 0x0092faf0
bool FileWatcher::Start()
{
    int t1019;
    bool t1038;
    int t1005 = (int)this + 544;
    bool t1007 = false;
    if (((int)((EA::Thread::Thread*)t1005)->GetStatus((int *)0)) != 1) {
        if ((int)m_flags != 0) {
            int t1011 = (int)this + 6;
            if (*(unsigned short*)t1011 != 0) {
                if ((int)(*(int*)g_01668f20) != 0) {
                    if (((int)((int)&FUN_00fcc210)) != 0) {
                        if ((int)m_hFile == 0) {
                            int t1013 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc218))(t1011, 1, 7, 0, 3, 1107296256, 0);
                            *(int*)&m_hFile = t1013;
                        }
                    }
                }
                int t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc140))(0, 0, 0, 0);
                *(int*)&m_hEvent = t1016;
                if ((int)(*(int*)g_01668f20) == 0 || (t1019 = (int)((int)&FUN_00fcc210), !(t1019 != 0 && (int)m_hFile == 0))) {
                    int v_l24[6];
                    m_bRunning = 1;
                    ((C_00922900_s0092faf0*)&v_l24)->FUN_00922900();
                    (v_l24[5]) = (int)g_0143e548;
                    int t1024 = (int)((int(__cdecl*)(...))&FUN_00922930)();
                    ((RetailThread*)t1005)->Start2((void *)this, (void *)(((int)((int)&v_l24))), (ThreadParameters_s00922500 const *)0, (void *)t1024);
                    t1007 = true;
                }
            }
        }
    }
    return t1007;
}

// @ 0x0092fbe0
uint32_t FileWatcher::Arm(uint32_t)
{
    void ReadDirectoryChangesW_Ptr(); // 0x00fcc210
    const unsigned short* path = m_path;
    uint32_t f = m_flags;
    uint32_t mode = 0;
    if (f & 3)  mode = 1;
    if (f & 4)  mode |= 2;
    if (f & 8)  mode |= 0x10;
    if (f & 0x10) mode |= 4;
    if (f & 0x20) mode |= 8;
    if (f != 0) {
        if (g_pfnTable != 0 && ReadDirectoryChangesW_Ptr != 0) {
            Worker(mode);
            return 0;
        }
        if (path != 0 && path[0] != 0) {
            Watch(mode, path);
        }
    }
    return 0;
}

// @ 0x0092fc50
void FileWatcher::Destroy()
{
    m_vtbl = &g_vtbl_143e540;
    Close();
    m_thread.Release();
    m_vtbl = &g_vtbl_13fc474;
}

// @ 0x0092fc80
FileWatcher* FileWatcher::DestroyScalar(unsigned char flags)
{
    m_vtbl = &g_vtbl_143e540;
    Close();
    m_thread.Release();
    m_vtbl = &g_vtbl_13fc474;
    if (flags & 1) operator delete(this);
    return this;
}

// @ 0x01217570 __unwindfunclet$?FileParser_AddFilePath@@YIXPAHHPADH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00840420)
