// src/game/UTFSpore_Win32/eatrace_imp.cpp -- migrated from slice(s) s00925770, s009245b0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eatrace_imp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_143e050[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EAMutexData.h"
#include "EA/Trace/ILogFilter.h"
#include "EA/Trace/ILogFormatter.h"
#include "EA/Trace/ILogReporter.h"
#include "EA/Trace/IServer.h"
#include "EA/Trace/LogFilterGroupLevels.h"
#include "EA/Trace/LogFormatterFancy.h"
#include "EA/Trace/LogFormatterSimple.h"
#include "EA/Trace/LogReporter.h"
#include "EA/Thread/Mutex.h"
#include "EA/Trace/Server.h"
#include "EA/Stopwatch.h"
#include "EA/Trace/TraceHelper.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned g_timeout_143dffc;  // 0x0143dffc
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <new>
#include <intrin.h>
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace eastl { extern void* gpEmptyBucketArray[]; }
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
void operator delete[](void*);  // 0x00f47380
void __cdecl operator delete(void* p);  // 0x00f47380
void* operator new[](unsigned int, unsigned int, unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473d0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// ---- items of slice s009245b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Thread {
struct MutexParameters;
struct Mutex_s0092_45b0 {  // member of the tables below: no constructor, destroyed as a Mutex
    unsigned __int64 mData[6];
    ~Mutex_s0092_45b0() { ((EA::Thread::Mutex*)this)->~Mutex(); }
};
class Mutex_s0092_15c0 {  // defined in UTFSpore_Win32/eathread_mutex.cpp
public:
    Mutex_s0092_15c0(const MutexParameters* p, bool bDefault) throw();   // 0x009222a0
};
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
struct EnabledValue { char pad[0x10]; unsigned field; };
}
}
namespace EA {
namespace Trace {
EnabledValue* g_01668ea0 = 0;
}
}
namespace EA {
namespace Trace {
struct IObj {                       // IRefCount-style: AddRef, Release, ?, Cast
    virtual void AddRef();          // +0x00
    virtual void Release();         // +0x04
    virtual void v2();              // +0x08
    virtual void* Cast(unsigned id); // +0x0c
};
}
}
namespace EA {
namespace Trace {
struct ITracer_s0092_45b0;
}
}
namespace EA {
namespace Trace {
struct TraceHelper_s0092_45b0 {
    bool mbActive, mbEnabled, mbDisabled;       // +0, +1, +2
    unsigned mType;                             // +4
    int mField8;                                // +8
    int mField0c;                               // +0xc
    const char* mName;                          // +0x10
    int mLoc[3];                                // +0x14
    ITracer_s0092_45b0* mTracer;                           // +0x20
    TraceHelper_s0092_45b0(unsigned type, const char* name, int level, const int* loc);
};
}
}
namespace EA {
namespace Trace {
struct TraceHelperTableBase {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual ~TraceHelperTableBase() {}                          // +0x08
    virtual void v3() = 0;
    virtual void UpdateTracerRaw(void* p) = 0;                      // +0x10
    virtual void v5() = 0;
    virtual void RegisterHelper(TraceHelper_s0092_45b0* h);                // +0x18
    virtual void ReleaseHelper(TraceHelper_s0092_45b0* h) = 0;                 // +0x1c
};
}
}
namespace EA {
namespace Trace {
struct HelperVec {
    char** mpBegin; char** mpEnd; char** mpCapacity;
    int pad[3];
    ~HelperVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
}
}
namespace EA {
namespace Trace {
class TraceHelperTable : public TraceHelperTableBase { public:
    void* mTracer;                                // +0x04
    HelperVec mHelpers;                           // +0x08
    EA::Thread::Mutex_s0092_45b0 mMutex;                     // +0x20
    volatile int mnRefCount;                      // +0x50
    TraceHelperTable();
    ~TraceHelperTable() {}
    void UpdateTracerV();                         // 0x009250B0
    void UpdateTracer(ITracer_s0092_45b0* pTracer);
    int  Release();
    TraceHelper_s0092_45b0* ReserveHelper(unsigned type, const char* name, int level, const int* loc);
};
}
}
namespace EA {
namespace Trace {
struct HelperTableHolder { char pad[0x10]; TraceHelperTable* field; };
}
}
namespace EA {
namespace Trace {
HelperTableHolder* g_01668e9c = 0;
}
}
namespace EA {
namespace Trace {
extern const char g_dialogTail_143e008[0x45];
}
}
namespace EA {
namespace Trace {
struct ILogManager : IObj {};
}
}
namespace EA {
namespace Trace {
ILogManager* GetLogManager();                 // 0x00697fa0
}
}
namespace EA {
namespace Trace {
struct TraceLogManagerRef {
    struct Pair_s00925540 { int f0, f4; Pair_s00925540() { f4 = 0; f0 = 0; } } mPair;
    int f8, fc;
    struct LogManagerPtr_s00925540 {
        ILogManager* mp;
        LogManagerPtr_s00925540() : mp(0) {}
        LogManagerPtr_s00925540& operator=(ILogManager* p) {
            if (p != mp) {
                ILogManager* const old = mp;
                if (p) p->AddRef();
                mp = p;
                if (old) old->Release();
            }
            return *this;
        }
    } mpLogManager;                           // +0x10
    TraceLogManagerRef();
};
}
}
namespace EA {
namespace Trace {
struct HNode { int key; int* pObj; HNode* mpNext; };
}
}
namespace EA {
namespace Trace {
struct TraceHashtable {
    int pad0;
    HNode** mpBucketArray;           // +4
    unsigned mnBucketCount;          // +8
    int pad0c, pad10, pad14, pad18;
    HNode* mpFreeList;               // +0x1c
    int pad20;
    char* mpPoolBegin;               // +0x24
    char* mpPoolEnd;                 // +0x28
    int pad2c;
    HNode** mpInlineBuckets;         // +0x30
    HNode** DoAllocateBuckets(unsigned n);   // 0x00925300
    void DoRehash(unsigned nNewBucketCount);
};
}
}
namespace EA {
namespace Trace {
struct TempHelper_s009255f0 {
    ~TempHelper_s009255f0();
};
struct TempNode { int a, b, c; TempHelper_s009255f0* mpHelper; TempNode* mpNext; };
struct TempIterator_s009255f0 {
    TempNode*  mpNode;
    TempNode** mpBucket;
    TempIterator_s009255f0(TempNode* pNode, TempNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit TempIterator_s009255f0(TempNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    TempIterator_s009255f0& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    TempNode* operator->() const { return mpNode; }
    bool operator!=(const TempIterator_s009255f0& x) const { return mpNode != x.mpNode; }
};
}
}
namespace EA {
namespace Trace {
struct TempTable_s009255f0 {
    int pad0;
    TempNode** mpBucketArray;            // +0x04
    unsigned mnBucketCount;              // +0x08
    unsigned mnElementCount;             // +0x0c
    void DoFreeNodes(TempNode** begin, unsigned count);  // 0x007611f0
    TempIterator_s009255f0 begin()
    {
        TempIterator_s009255f0 i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    TempIterator_s009255f0 end() { return TempIterator_s009255f0(mpBucketArray + mnBucketCount); }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
class TempTraceHelperMap { public:
    EA::Thread::Mutex_s0092_45b0 mMutex;                // +0
    TempTable_s009255f0 mTable;                         // +0x30
    char pad40[0x50 - 0x40];
    bool mbHelpersReserved;                  // +0x50
    void ReleaseHelpers();
};
inline TempHelper_s009255f0::~TempHelper_s009255f0()
{
    TraceHelperTable* const p = g_01668e9c->field;
    if (p)
        p->ReleaseHelper((TraceHelper_s0092_45b0*)this);
}
}
}
// ---- items of slice s009245b0 end

// ---- items of slice s00925770 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
struct Mutex {
    char d[0x30];
};
}
}
namespace EA {
namespace Trace {
struct TraceHelper_s0092_5770 {
    char pad0;
    bool mIsFiltered;
    bool mIsFilterEvaluated;
    char pad3[0x1d];
    void* mTracer;
};
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
struct HelperVec_s0092_5770 {
    TraceHelper_s0092_5770** mpBegin;
    TraceHelper_s0092_5770** mpEnd;
    TraceHelper_s0092_5770** mpCapacity;
    void DoInsertValue(TraceHelper_s0092_5770** pos, TraceHelper_s0092_5770* const* val);   // 0x009257e0
    __forceinline TraceHelper_s0092_5770** find(TraceHelper_s0092_5770* v) {
        TraceHelper_s0092_5770** last = mpEnd; TraceHelper_s0092_5770** first = mpBegin;
        while (first != last && *first != v) ++first;
        return first;
    }
    __forceinline void erase(TraceHelper_s0092_5770** it) {
        TraceHelper_s0092_5770** next = it + 1;
        if (next < mpEnd) ((TraceHelper_s0092_5770**)memcpy(it, (const void*)(next), (int)((char*)mpEnd - (char*)next)));
        --mpEnd;
    }
    __forceinline void Zero() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    void Reserve(int n);                                              // 0x009256a0
    inline void push_back(TraceHelper_s0092_5770* v) {
        if (mpEnd < mpCapacity) {
            TraceHelper_s0092_5770** e = mpEnd++;
            if (e) *e = v;
        } else {
            DoInsertValue(mpEnd, &v);
        }
    }
};
}
}
namespace EA {
namespace Trace {
struct TraceHelperTable_s0092_5770 {
    virtual void AddRef();  // 0x00925050 (EA::Trace::TraceHelperTable::AddRef)
    virtual void Release();  // 0x00925060 (EA::Trace::TraceHelperTable::Release)
    void* mTracer;
    HelperVec_s0092_5770 mVec;
    char pad14[0xc];
    Mutex mMutex;
    long mFlag;
    char pad54[4];
    void RegisterHelper(TraceHelper_s0092_5770* h);      // 0x00925b50
    void UnregisterHelper(TraceHelper_s0092_5770* h);    // 0x00925960
};
}
}
namespace EA {
namespace Trace {
TraceHelperTable_s0092_5770* CreateHelperTable();
struct TablePtr {
    TraceHelperTable_s0092_5770* mpTable;
    __forceinline void Init() {
        mpTable = 0;
        setTable(CreateHelperTable());
    }
    __forceinline void setTable(TraceHelperTable_s0092_5770* n) {
        TraceHelperTable_s0092_5770* old = mpTable;
        if (n != old) {
            if (n) n->AddRef();
            mpTable = n;
            if (old) old->Release();
        }
    }
};
struct HelperTablePtr {
    int w0, w4, w8, wc;
    TablePtr mTable;
    HelperTablePtr* Init();                   // 0x00925b00
};
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
extern const float g_01470f1c = 2.0f;
}
}
namespace EA {
namespace Trace {
struct TempMapHT {
    void* vt;
    void* mpBuckets;
    unsigned mBucketCount;
    unsigned mElementCount;
    float mMaxLoad;
    float mGrowth;
    volatile int mNextResize;
    int   w1c;
    char  mbEnable;
    void DoFreeNodes(void* buckets, unsigned n);   // 0x007611f0
    __forceinline void Clear() {
        DoFreeNodes(mpBuckets, mBucketCount);
        mElementCount = 0;
        if (mBucketCount > 1) operator delete[](mpBuckets);
    }
};
}
}
namespace EA {
namespace Trace {
struct TempTraceHelperMap_s0092_5770 {
    Mutex mMutex;
    TempMapHT ht;
    TempTraceHelperMap_s0092_5770* Init();                    // 0x009259d0
    void Destroy();                                // 0x009257a0 (~TempTraceHelperMap)
};
}
}
namespace EA {
namespace Trace {
extern const float g_013f0620 = 10000.0f;
}
}
namespace EA {
namespace Trace {
struct FixedPool {
    void* mpHead;
    int   w4;
    void* mBuf;
    void* mBufEnd;
    int   mNodeSize;
    void* mAlloc;
};
}
}
namespace EA {
namespace Trace {
}} struct PoolRehashPolicy {
    float mMaxLoad, mGrowth;
    int   mNextResize;
    int GetBucketCount(int n);       // 0x009213c0
}; namespace EA { namespace Trace { using ::PoolRehashPolicy;
}
}
namespace EA {
namespace Trace {
}
}
namespace EA {
namespace Trace {
struct TraceHashtable_s0092_5770 {
    int w0, w4;
    unsigned mBucketCount;
    unsigned mElementCount;
    PoolRehashPolicy mPolicy;
    char pad1c[0x18];
    char mNodes[1];
    TraceHashtable_s0092_5770* Init(unsigned a1, unsigned a2);
    void Init7(unsigned b, unsigned a1, const unsigned& r1, const unsigned& r2, unsigned v, const unsigned& r3, FixedPool* pool);  // 0x00925490
};
}
}
// ---- items of slice s00925770 end

// @ 0x00925000
namespace EA { namespace Trace {
int __stdcall MessageBoxThreadStart(unsigned* p)
{
    int r = MessageBoxA(0, (LPCSTR)p[0], (LPCSTR)p[1], 0x12132);
    switch (r) {
    case 3: p[2] = 1; return 0;
    case 5: p[2] = 2; return 0;
    default: p[2] = 0; return 0;
    }
}
}}  // namespace EA::Trace

// @ 0x00925060
namespace EA { namespace Trace {
int TraceHelperTable::Release()
{
    int n = _InterlockedDecrement((volatile long*)&mnRefCount);
    if (n == 0) {
        _InterlockedExchange((volatile long*)&mnRefCount, 1);
        if (this) delete this;
        return 0;
    }
    return n;
}
}}  // namespace EA::Trace

// @ 0x009250b0
namespace EA { namespace Trace {
void TraceHelperTable::UpdateTracerV()
{ UpdateTracerRaw(mTracer); }
}}  // namespace EA::Trace

// @ 0x009250c0
namespace EA {
namespace Trace {
void SetTraceDialogEnabled(bool b)
{ g_01668ea0->field = (unsigned)(b != 0); }
}
}  // namespace EA::Trace

// @ 0x00925100
namespace EA {
namespace Trace {
int DisplayTraceDialog(char const * title, char const * msg)
{
    if (g_01668ea0->field == 1) {
        char buf[0x200];
        strncpy(buf, msg, 0x200);
        buf[0x1ff] = 0;
        size_t len = strlen(buf);
        if (0x200 - len >= 0x45) memcpy(buf + len, g_dialogTail_143e008, 0x45);
        unsigned args[3];
        args[0] = (unsigned)buf;
        args[1] = (unsigned)title;
        args[2] = 0;
        HANDLE h = CreateThread(0, 0x10000, (LPTHREAD_START_ROUTINE)MessageBoxThreadStart, args, 0, 0);
        if (h) {
            WaitForSingleObject(h, (DWORD)-1);
            CloseHandle(h);
        }
        return args[2];
    }
    return 0;
}
}
}  // namespace EA::Trace

// @ 0x009251d0
namespace EA { namespace Trace {
void TraceHelperTable::UpdateTracer(ITracer_s0092_45b0* pTracer)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(&g_timeout_143dffc)));
    mTracer = pTracer;
    char** it = mHelpers.mpBegin;
    char** end = mHelpers.mpEnd;
    for (; it != end; ++it) {
        TraceHelper_s0092_45b0* h = (TraceHelper_s0092_45b0*)*it;
        h->mTracer = (ITracer_s0092_45b0*)mTracer;
        h->mbEnabled = true;
        h->mbDisabled = false;
    }
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
}
}}  // namespace EA::Trace

// @ 0x00925220
namespace EA { namespace Trace {
TraceHelper_s0092_45b0::TraceHelper_s0092_45b0(unsigned type, const char* name, int level, const int* loc)
{
    mbActive = true; mbEnabled = true; mbDisabled = false;
    mType = type;
    mField8 = 0;
    mField0c = level;
    mName = name;
    mLoc[0] = loc[0]; mLoc[1] = loc[1]; mLoc[2] = loc[2];
    mTracer = 0;
    switch (type) {
    case 0:
        mField8 = 3;
        if (level == 0) mField0c = 0x96;
        break;
    case 1:
        mField8 = 3;
        if (level == 0) mField0c = 0x96;
        break;
    case 2:
        mField8 = 1;
        if (level == 0) mField0c = 0x19;
        break;
    case 3:
        mField8 = 3;
        mField0c = 0x96;
        break;
    default:
        mField8 = 1;
        break;
    }
    if (name == 0) mName = "Assert";
    TraceHelperTable* t = g_01668e9c->field;
    if (t) {
        t->RegisterHelper(this);
    } else {
        mbActive = false;
        mbDisabled = true;
    }
}
}}  // namespace EA::Trace

// @ 0x00925370
namespace EA { namespace Trace {
__declspec(noinline) void TraceHashtable::DoRehash(unsigned nNewBucketCount)
{
    HNode** pNewBucketArray = DoAllocateBuckets(nNewBucketCount);
    for (unsigned i = 0; i < mnBucketCount; ++i) {
        HNode* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            int k2 = pNode->pObj ? *pNode->pObj : 0;
            unsigned nNewBucketIndex = (unsigned)(pNode->key + k2) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    HNode** pOldBucketArray = mpBucketArray;
    if (mnBucketCount > 1 && pOldBucketArray != mpInlineBuckets) {
        if ((char*)pOldBucketArray >= mpPoolBegin && (char*)pOldBucketArray < mpPoolEnd) {
            *(HNode**)pOldBucketArray = mpFreeList;
            mpFreeList = (HNode*)pOldBucketArray;
            _ReadWriteBarrier();
        } else {
            operator delete[](pOldBucketArray);
        }
    }
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pNewBucketArray;
}
}}  // namespace EA::Trace

// @ 0x00925420
namespace EA { namespace Trace {
TraceHelper_s0092_45b0* TraceHelperTable::ReserveHelper(unsigned type, const char* name, int level, const int* loc)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(&g_timeout_143dffc)));
    void* m = operator new[](0x24, "EATrace/TraceHelper", 0, 0, 0, 0);
    TraceHelper_s0092_45b0* h = m ? new (m) TraceHelper_s0092_45b0(type, name, level, loc) : 0;
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return h;
}
}}  // namespace EA::Trace

// @ 0x00925540
namespace EA { namespace Trace {
__declspec(noinline) TraceLogManagerRef::TraceLogManagerRef()
{
    mpLogManager = GetLogManager();
    g_01668e9c->field->UpdateTracerRaw(mpLogManager.mp);
}
}}  // namespace EA::Trace

// @ 0x009255a0
namespace EA { namespace Trace {
TraceHelperTable::TraceHelperTable()
{}
}}  // namespace EA::Trace

// @ 0x009255f0
namespace EA { namespace Trace {
__declspec(noinline) void TempTraceHelperMap::ReleaseHelpers()
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(&g_timeout_143dffc)));
    for (TempIterator_s009255f0 it = mTable.begin(), itEnd = mTable.end(); it != itEnd; ++it)
        delete it->mpHelper;
    mTable.clear();
    mbHelpersReserved = false;
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
}
}}  // namespace EA::Trace

// @ 0x00925730
namespace EA { namespace Trace {
void* CreateEnabledValue()
{
    int* p = (int*)operator new[](0x14, 4, 0, "OSGlobal", 0, 0, 0, 0);
    if (p) { p[1] = 0; p[0] = 0; p[4] = 1; return p; }
    return 0;
}
}}  // namespace EA::Trace

// @ 0x00925770
namespace EA { namespace Trace {
void* CreateTracerPtr()
{
    int* p = (int*)operator new[](0x14, 4, 0, "OSGlobal", 0, 0, 0, 0);
    if (p) return new (p) TraceLogManagerRef();
    return 0;
}
}}  // namespace EA::Trace
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x009257a0
namespace EA { namespace Trace {
void TempTraceHelperMap_s0092_5770::Destroy()
{
    ((TempTraceHelperMap*)this)->ReleaseHelpers();
    ht.Clear();
    ((EA::Thread::Mutex*)&mMutex)->~Mutex();
}
}}  // namespace EA::Trace

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_0143e000[];
struct il2c_m1_009257e0 {
    __forceinline void f_s009257e0() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x009257e0
namespace EA { namespace Trace {
void HelperVec_s0092_5770::DoInsertValue(TraceHelper_s0092_5770** pos, TraceHelper_s0092_5770* const* val)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)val;
        if ((unsigned int)val >= (unsigned int)pos) {
            if ((unsigned int)val < t1004) {
                t1008 = (int)((int)val + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_0143e000, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)(char*)val)));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_009257e0*)t1003)->f_s009257e0();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}
}}  // namespace EA::Trace

// @ 0x009258f0
namespace EA { namespace Trace {
TraceHelperTable_s0092_5770* CreateHelperTable()
{
    TraceHelperTable_s0092_5770* t = (TraceHelperTable_s0092_5770*)operator new[](0x58, "EATrace/TraceHelperTable", 0, 0, 0, 0);
    if (t) {
        *(void**)t = (void*)g_143e050;
        t->mTracer = 0;
        t->mVec.Zero();
        ((EA::Thread::Mutex_s0092_15c0*)&t->mMutex)->Mutex_s0092_15c0::Mutex_s0092_15c0(0, true);
        _InterlockedExchange(&t->mFlag, 0);
        t->mVec.Reserve(0x1000);
        return t;
    }
    return 0;
}
}}  // namespace EA::Trace

// @ 0x00925960
namespace EA { namespace Trace {
void TraceHelperTable_s0092_5770::UnregisterHelper(TraceHelper_s0092_5770* h)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)((const void*)&g_timeout_143dffc)));
    h->mTracer = 0;
    h->mIsFiltered = true;
    h->mIsFilterEvaluated = false;
    TraceHelper_s0092_5770** it = mVec.find(h);
    if (it != mVec.mpEnd) mVec.erase(it);
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
}
}}  // namespace EA::Trace

// @ 0x009259d0
namespace EA { namespace Trace {
TempTraceHelperMap_s0092_5770* TempTraceHelperMap_s0092_5770::Init()
{
    ((EA::Thread::Mutex_s0092_15c0*)&mMutex)->Mutex_s0092_15c0::Mutex_s0092_15c0(0, true);
    ht.mMaxLoad = 1.0f;
    ht.mGrowth = g_01470f1c;
    ht.mNextResize = 0;
    ht.mBucketCount = 1;
    ht.mpBuckets = (void*)((char*)::eastl::gpEmptyBucketArray);
    ht.mElementCount = 0;
    ht.mNextResize = 0;
    ht.mbEnable = 1;
    return this;
}
}}  // namespace EA::Trace

// @ 0x00925a30
namespace EA { namespace Trace {
TraceHashtable_s0092_5770* TraceHashtable_s0092_5770::Init(unsigned a1, unsigned a2)
{
    {
        FixedPool pool;
        pool.mpHead = 0;
        char* nodes = (char*)this + 0x138;
        ((::FixedPool*)&pool)->init((unsigned char*)nodes, 0x2f4, 0xc, 4, 0);
        pool.mBuf = nodes;
        nodes += 0x2f4;
        pool.mBufEnd = nodes;
        pool.mNodeSize = 0xc;
        pool.mAlloc = mNodes;
        unsigned nb = FixedHash::GetPrevBucketCount(0x40);
        // &(&a1)[1] is a2's address again; spelled this way the compiler re-forms it as retail does
        Init7(nb, a1, a2, (&a1)[1], a2, a2, &pool);
    }
    {
        PoolRehashPolicy policy;
        policy.mMaxLoad = g_013f0620;
        policy.mGrowth = g_01470f1c;
        policy.mNextResize = 0;
        mPolicy = policy;
        unsigned n = policy.GetBucketCount(mElementCount);
        if (n > mBucketCount) ((TraceHashtable*)this)->DoRehash(n);
    }
    return this;
}
}}  // namespace EA::Trace

// @ 0x00925b00
namespace EA { namespace Trace {
HelperTablePtr* HelperTablePtr::Init()
{
    w4 = 0;
    w0 = 0;
    mTable.Init();
    return this;
}
}}  // namespace EA::Trace

// @ 0x00925b50
namespace EA { namespace Trace {
void TraceHelperTable_s0092_5770::RegisterHelper(TraceHelper_s0092_5770* h)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)((const void*)&g_timeout_143dffc)));
    h->mTracer = mTracer;
    h->mIsFiltered = true;
    h->mIsFilterEvaluated = false;
    mVec.push_back(h);
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
}
}}  // namespace EA::Trace
extern "C" unsigned g_timeout_143dffc = 0xffffffffu;  // 0x0143dffc
