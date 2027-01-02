#ifdef SP_AUDIO_COMMAND_UNWIND
#pragma optimize("gt", on)
#endif
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// src/game/SPAudio/AudioSystem.cpp -- migrated from slice(s) s00e22860, s00a2f660, s00a2bfa0, s00a2af30, s00a290b0, s00a28120, s00a25c40, s00a17690, s00a26e10, s00a21130, s00a0f350, s00a32f20, s00a31f20, s00a31170, s00a30460, s00a2e650, s00a2d790, s00a2c6c0, s00a2a020, s00a24e10, s00a23360, s00a22220, s00a20060, s00432830 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1452970[];

#include "sse_helpers.h"
#include "fixed_hash_map.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Hash/HashString.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cIReleaseCallback.h"
#include "SP/cResourceBase.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Audio/AudioSampleDataKeyFilter.h"
#include "EA/Audio/SubmixKeyFilter.h"
#include "EA/Thread/Mutex.h"
#include "EA/Audio/Playlist.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "EA/Audio/IMixable.h"
#include "EA/IO/FileStream.h"
#include "EA/Audio/ResourceDeviceDriver.h"
#include "EA/Audio/ResourceVoiceTemplate.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Audio/Subscription.h"
#include <intrin.h>
#include "EA/Audio/ISystem.h"
#include "EA/Stopwatch.h"
#include "EA/LimitStopwatch.h"
#include "EA/Audio/System.h"
#include "EA/Audio/VoiceContainer.h"
#include <math.h>
#include "EA/Thread/Condition.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/Thread/Thread.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "EA/Audio/Submix.h"
#include <string.h>
#include "EA/Audio/Command.h"
#include <stdlib.h>
#include "EA/Allocator/ICoreAllocator.h"
#include "rw/audio/core/StreamPool.h"
#include "rw/audio/core/System.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/AutoRefCount.h"
#include "rw/core/debug/Channel.h"
#include "EA/Audio/Allocator.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Audio/Allocator2.h"
#include <stddef.h>
#include "SP/cSPCreatureAnimManager.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Audio/FactoryVoiceTemplate.h"
#include <stdarg.h>
#include "EA/Audio/ResourceConfiguration.h"
#include "EA/Variant.h"
#include <stdio.h>
#include <float.h>
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
using EA::Audio::ISystem;
using EA::Audio::VoiceContainer;
#include "rw/core/filesys/DeviceDriver.h"
using rw::core::filesys::DeviceDriver;
using EA::Messaging::IHandlerRC;
using EA::Audio::Submix;
#include "EA/IO/IStream.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
namespace EA { namespace Text { bool GetToken(char*, char*, char, char**, char**, char**); } }  // 0x0093d110
bool FUN_006ab760(void*, wchar_t const*);  // 0x006ab760
using EA::IO::IStream;

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* target, long value);
extern "C" long __cdecl _InterlockedIncrement(long volatile* target);
extern "C" long __cdecl _InterlockedDecrement(long volatile* target);
#pragma intrinsic(_InterlockedExchange, _InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

// Definitions elsewhere in src/game that this file's stand-in declarations forward to.
struct CmdQueue;
struct BasicString8;
namespace EA { namespace Thread { void* GetThreadId(); void ThreadSleep(unsigned int const& milliseconds); } namespace Messaging { class Server; Server* GetServer(); } }
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...);
namespace EA { namespace Audio { class Command_s00a0_f350; class IConfiguration; } }
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(rbtree_node_base const* pNode); }
struct CmdQueue {
    void FinishCommand();
    bool ReadNext();
    EA::Audio::Command_s00a0_f350* BeginRead();
    void RewindRead();
    void Clear();
    void Swap(CmdQueue* other);
    bool Reset(unsigned int capacity);     // 0x00a102a0
    void AddUint32(unsigned int tag, unsigned int value);
};
struct Serializer { void BeginTree(unsigned int tag); void WriteFloat(int id, float value); };
struct S_00a0f990 { int get() const; };
struct PoolRehashPolicy {
    void GetRehashRequired(unsigned char* pResult, int nBucketCount, int nElementCount, int nElementAdd);
    int  GetBucketCount(int nElementCount);
};
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int nBucketCountHint); }
struct FixedPool { void init(unsigned char* pMemory, unsigned int memorySize, unsigned int nodeSize, unsigned int alignment, unsigned int alignmentOffset); };
extern "C" void ZoneObject_delete(void* p) throw(...);

// ---- items of slice s00432830 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Queryable {
    void* Cast(unsigned id);           // 0x00432AD0
};
// ---- items of slice s00432830 end

// ---- items of slice s00a20060 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned g_tid2 = 0;                                        // 0x0166d9fc
extern void* gEapdDebug;                                    // 0x0166d9f4
unsigned g_tid1 = 0;                                        // 0x0166d9f8
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
typedef unsigned char u8;
typedef unsigned int  u32;
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);   // 0xf473a0
struct Mutex {
    void Unlock();          // 0x922270 (EA::Thread::Mutex::Unlock)
    int  GetLocation();
};
struct ScopedLock3 { Mutex* m; ScopedLock3(Mutex* mm, void* tag) : m(mm) { ((EA::Thread::Mutex*)m)->Lock(*(const unsigned int*)tag); } ~ScopedLock3() { ((EA::Thread::Mutex*)m)->Unlock(); } };
struct Sub264 {
    __forceinline void F(void* msg) { ((CmdQueue*)this)->Swap((CmdQueue*)msg); }
};
struct Sub20 {
    void F(void*, int);                   // 0x922940
};
struct SubRel { virtual void r0(); virtual void r1(); virtual void r2(); virtual void Rel(); };
static __forceinline void ThreadSleep(const int* ms) { EA::Thread::ThreadSleep(*(const unsigned int*)ms); }
struct DPF {
    int GetLocation();
};
struct Sub214 {
    __forceinline void Release() { ((CmdQueue*)this)->Clear(); }
    __forceinline int Get() { return (int)((CmdQueue*)this)->BeginRead(); }
    __forceinline void Reset() { ((CmdQueue*)this)->FinishCommand(); }
    __forceinline void Add(void* id, float v) { ((Serializer*)this)->WriteFloat((int)id, v); }
};
struct Node {
    virtual void n0(int flags);   // scalar deleting destructor slot
};
struct Obj_s00a1_b3f0 { int Check(); };
struct Obj_s00a1_ad70 { int Span(); };
struct Obj {
    __forceinline int Check() { return ((Obj_s00a1_b3f0*)this)->Check(); }
    __forceinline int Span() { return ((Obj_s00a1_ad70*)this)->Span(); }
};
namespace EA { namespace Allocator { struct StringPool { void* Intern(const char* pString); }; } }
struct X119 {
    __forceinline void m(void* b) { ((EA::Allocator::StringPool*)this)->Intern((const char*)b); }
    void m2();         // 00926300
};
unsigned long long __stdcall GetZero(int);  // 0x00a20690 (defined below; used by a stub's inline body)
struct V3 { u32 a, b, c; };
struct Big9 { u32 v[9]; };
struct Sys {
    void** mpVtbl;                                // +0x00
    u8     pad04[0x14];
    int    mRefCount;                             // +0x18
    u8     pad1c[4];
    Sub20  mSub20;                                // +0x20
    u8     pad21[0x67];
    char   mbDraining;                            // +0x88
    u8     pad89[0xb];
    char   mbRunning;                             // +0x94
    u8     pad95[0x23];
    Mutex  mMutex;                                // +0xb8
    u8     padb9[0x214 - 0xb9];
    Sub214 mSub214;                               // +0x214
    u8     pad215[0x264 - 0x215];
    Sub214 mSub264;                               // +0x264
    u8     pad265[0x304 - 0x265];
    Sub214 mSub304;                               // +0x304
    u8     pad305[0x354 - 0x305];
    Sub214 mSub354;                               // +0x354
    u8     pad355[0x3f4 - 0x355];
    volatile unsigned char mbFlushPending;        // +0x3f4
    u8     pad3f5[3];
    volatile int mFlushSeq;                       // +0x3f8
    u8     pad3fc[0x119ba0 - 0x3fc];
    X119*  mpTick119;                             // +0x119ba0
    u8     pad119ba4[0x15b6c0 - 0x119ba4];
    V3     mSlotA[2];                             // +0x15b6c0
    V3     mSlotB[2];                             // +0x15b6d8
    Big9   mSlotC[2];                             // +0x15b6f0
    u8     pad15b738[0x200000 - 0x15b738];

    long long GetZero(int);                       // 00a20690

    int   ReleaseSub();                           // 00a207a0
    bool  Shutdown();                             // 00a207d0
    bool  Route1(u32 id, int a, int b, float c, int d); // 00a20910
    bool  Route2(u32 id, float value);            // 00a20950
    bool  Route3(u32 id, float a, float b, float c); // 00a20990
    bool  Route4(u32 id, void* a, void* b, void* c); // 00a20a00
    void  SetSlot(int idx, void* a, void* b);     // 00a20a40
    void  GetSlot(int idx, void* out, void* big); // 00a20ac0
    void  Add214(void* a, float b);               // 00a20b20
    void  Commit214();                            // 00a20ba0
    void  Flush();                                // 00a20be0
    void  LockB8();                               // 00a210d0
    bool  HasLocation();                          // 00a21100
    bool  WithinRange(void* a, int b);            // 00a21080
    void* SlotA(int idx);                         // 00a20d20
    void* SlotB(int idx);                         // 00a20d40
    void* Field119();                             // 00a20cf0? no
    void  Tick119(int a, int b);                  // 00a20cf0
    void  Tick119b();                             // 00a20d10
};
struct Sound2 {                           // Audio::Sound, 0x1e10 bytes
    Sound2();                             // 0xa1fbb0
    unsigned char Is3DFlag();             // 0x00a1af50
    virtual void s0();
    virtual void s1();
    char data[0x1e10 - 4];
};
struct PropSet {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
    virtual void GetFloat(u32 key, float* out);   // +0x10
};
struct SoundOrd_s00a1_af70 { float Key1(); };
struct SoundOrd {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual bool Flag(int which, int z);          // +0x20
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual float Dist();                         // +0x60
    PropSet props;                                // +4 (embedded subobject with its own vptr)
    __forceinline bool Has() { return ((Sound2*)this)->Is3DFlag() != 0; }
    __forceinline float Key1() { return ((SoundOrd_s00a1_af70*)this)->Key1(); }
    float Key2();       // 00a1adb0
    u32 Flags() { return *(u32*)((char*)this + 0xce4); }
};
struct OrdInfo {
    u8 present;
    u8 pad[0xb];
    float dist;
    float key;
};
    void* operator new(unsigned int, char*, int, int, int, int); // 0x00f473a0
// ---- items of slice s00a20060 end

namespace rw { namespace audio { namespace core {
class DecoderRegistry_s0112_ce20;
struct System_s0112_ce20 { DecoderRegistry_s0112_ce20* GetDecoderRegistry(); };
class DecoderRegistry_s0112_dca0;
void __fastcall RegisterBuiltInDecoders(DecoderRegistry_s0112_dca0* registry);
}}}
struct Node;
struct NodeList { Node* insert(Node* n); };
struct VoiceList { void* GetVoiceList(); };
struct AttributeSet;
namespace EA { namespace Audio {
struct VoiceContainer_s00a2_6e10 { AttributeSet* FindPlugin(unsigned int id); bool Disconnect(); void Destroy(); void DtorTail(); bool Create(unsigned char mode); bool Connect(); void MaskPluginBindings(unsigned int const* a, int b); bool SetProperty(unsigned int id, float v); bool ConnectToSubmix(unsigned int id, AttributeSet* a); };
}}
using EA::Audio::VoiceContainer_s00a2_6e10;
namespace EA { namespace Audio { struct VoiceContainer_s00a2_af30 { void CommitBoundProperties(); }; } }   // 0x00a33dc0
struct Mapped_00a2e420 {
    int mData[7];
    Mapped_00a2e420(const Mapped_00a2e420& other);   // 0x00a26fa0
};
namespace s0112be40 { struct System { void Lock(); void Unlock(); }; }
struct RWSystem_s0112_c870 { void SetCallback(int fn); };
void* filesys_create(void* params);
void filesys_destroy();
void __fastcall StreamImpl_resetLock(void* p);

// ---- items of slice s00a22220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
#pragma warning(disable:4035)
struct HNode28 { u32 key; u32 pad; HNode28* next; };   // next at +8
struct HNode20 { u32 key; HNode20* next; };            // next at +4
// The table's fixed pool of bucket arrays: freed blocks from its own range go back on the free list.
struct BucketPool28 {
    struct Link { Link* mpNext; };
    Link* mpHead;
    u32   pad04;
    Link* mpPoolBegin;
    Link* mpPoolEnd;
    void deallocate(void* p) {
        if ((Link*)p >= mpPoolBegin && (Link*)p < mpPoolEnd) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = (Link*)p;
        } else {
            operator delete[](p);
        }
    }
};
struct HTable28 {
    u32       pad0;
    HNode28** buckets;     // +4
    u32       bucketCount; // +8
    u32       pad0c[4];
    BucketPool28 pool;     // +0x1c
    u32       pad2c;
    void*     inlineBuckets; // +0x30
    HNode28** AllocBuckets(u32 n);      // the table's DoAllocateBuckets, 00a221b0
    void FreeBuckets(HNode28** p, u32 n) {
        if (n > 1 && (void*)p != inlineBuckets)
            pool.deallocate(p);
    }
    __declspec(noinline) void Rehash(u32 n);
};
struct HTable20 {
    u32       pad0;
    HNode20** buckets;     // +4
    u32       bucketCount; // +8
    u32       pad0c[4];
    void*     freeList;    // +0x1c
    u32       pad20;
    void*     poolBegin;   // +0x24
    void*     poolEnd;     // +0x28
    u32       pad2c;
    void*     inlineBuckets; // +0x30
    HNode20** AllocBuckets(u32 n);      // the table's DoAllocateBuckets, 00a22300
    __declspec(noinline) void Rehash(u32 n);
};
struct PoolList {
    void*  head;        // +0  (circular, this is the anchor)
    u32    pad4;
    void*  freeList;    // +8
    u32    padc;
    void*  poolBegin;   // +0x10
    void*  poolEnd;     // +0x14
    void   FreeNodes(); // 00a222c0
};
struct Snd;
struct SNode { SNode* next; SNode* prev; };
struct Snd {
    void** vt;
    u32    pad04[3];
    SNode  node;       // +0x10
    static Snd* FromNode(SNode* n) { return n ? (Snd*)((char*)n - 0x10) : 0; }
    bool Check();                                   // 0x00ef6410
};
struct SIter { Snd* p; SIter() {} SIter(Snd* q) : p(q) {} };
struct SList {
    SNode anchor;
    void  merge(SList& x, bool (__cdecl* compare)(Snd*, Snd*));   // 00a22410
    void  splice(SIter pos, SList& x, SIter first, SIter last);    // 00a212b0
};
struct IRef {
    virtual void AddRef();
    virtual void Release();
};
inline void* operator new(unsigned, void* p) { return p; }
inline void  operator delete(void*, void*) {}
struct ARef {
    IRef* p;
    ARef() : p(0) {}
    ARef(const ARef& o) : p(o.p) { if (p) p->AddRef(); }
    ARef& operator=(const ARef& o)
    {
        IRef* np = o.p;
        IRef* old = p;
        if (np != old) {
            if (np) np->AddRef();
            p = np;
            if (old) old->Release();
        }
        return *this;
    }
};
struct AR {
    u32  a, b, c, d;
    ARef r;

    AR() {}
    AR(const AR& o) : a(o.a), b(o.b), c(o.c), d(o.d), r(o.r) {}
    AR& operator=(const AR& o)
    {
        a = o.a;
        b = o.b;
        c = o.c;
        d = o.d;
        r = o.r;
        return *this;
    }
};
// @ 0x00a22580  AR::operator= (out of line instance emitted by taking its address)
AR& (AR::*g_arAssign)(const AR&) = &AR::operator=;
// The last destructor restores the shared base vtable at 0x013eb918.
struct BaseA2 { virtual ~BaseA2() {} };
struct RefBaseA22 : BaseA2 {
    virtual ~RefBaseA22() {}
    volatile long rc;
    RefBaseA22() { _InterlockedExchange(&rc, 0); }
};
struct DrvArgA22 {          // non-polymorphic base, laid out after RefBaseA22 (+8)
    union Value { u32 mValue; unsigned __int64 mValue64; };
    Value mValues[15];     // +8 .. +0x80
    void* mArg;            // +0x80
    DrvArgA22(void* arg) : mArg(arg) {}
};
// EA::Audio::tMessage: up to fifteen values, eight bytes apart, and at +0x88 the flags saying which are set.
struct DrvBA22 : DrvArgA22, RefBaseA22 {
    u32   mZero;           // +0x88, bit n: mValues[n] is set
    DrvBA22(void* arg);
    virtual ~DrvBA22() {}
    void SetValue(int n, u32 value) { mZero |= 1 << n; mValues[n].mValue = value; }
};
struct RCSub {                              // refcounted base at +4 of a shared block
    virtual void Del(int);
    volatile long rc;
    void Release()
    {
        long n = _InterlockedDecrement(&rc);
        if (n == 0) {
            _InterlockedExchange(&rc, 1);
            if (this)
                this->Del(1);
        }
    }
};
struct MutexObj { __forceinline ~MutexObj() { ((EA::Thread::Mutex*)this)->~Mutex(); } };
struct RecVec { ~RecVec(); };
struct DDBase { virtual ~DDBase() {} };
struct ResourceDeviceDriver : DDBase {
    u32      pad[4];
    RecVec   mRecordContainer;     // +0x14
    u32      pad18[4];
    MutexObj mMutex;               // +0x28
    ResourceDeviceDriver() {}
};
struct SharedBlock {                       // pointer p: sub-object at +4, refcount at +8
    u32   pad0;
    RCSub sub;
};
struct AsyncReq_006ae2a0;
struct SharedRef {
    SharedBlock* p;
    SharedRef& Assign(AsyncReq_006ae2a0* np);                   // 006ae2a0
    __forceinline void Assign(void* np) { Assign((AsyncReq_006ae2a0*)np); }
    ~SharedRef()
    {
        if (p)
            p->sub.Release();
    }
};
struct Builder {
    __forceinline void Begin(u32 key) { ((Serializer*)this)->BeginTree(key); }
    void  AddInt(u32 key, u32 value);          // 00a103b0
    __forceinline void AddFloat(u32 key, float value) { ((Serializer*)this)->WriteFloat((int)key, value); }
    __forceinline void Commit() { ((CmdQueue*)this)->FinishCommand(); }
};
struct IMix {
    virtual void m0();
    virtual void m1();
    virtual int  GetId();                       // +8
    virtual void m3();
    virtual bool Query(u32 key, float* out);    // +0x10
};
struct RBNode {
    RBNode* right;
    RBNode* left;
    RBNode* parent;
    u32     color;
    u32     key;     // +0x10
    u32     value;   // +0x14
};
RBNode* RBTreeIncrement(RBNode* n);           // 00921580
struct Subscription {
    IMix*  mpMixable;       // +0
    u32    pad4;
    RBNode anchor;          // +8 (anchor.left is begin at +0xc)
    void   UpdateOutput(Builder* b);
};
namespace EA { namespace Thread { void* GetThreadId(); } }
__forceinline u32 GetThreadId_() { return (u32)EA::Thread::GetThreadId(); }   // 00921cc0
struct Stopwatch {
    unsigned __int64 mnStartTime;
    unsigned __int64 mnTotalElapsedTime;
    int   mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
    __forceinline Stopwatch(int units, int start) { ((EA::Stopwatch*)this)->EA::Stopwatch::Stopwatch(units, start != 0); }
    void Restart();                                         // 00571e80
    void RestartInline()
    {
        if (mnUnits == 1) {
            unsigned __int64 t = __rdtsc();
            ((u32*)&mnStartTime)[1] = (u32)(t >> 32);
            ((u32*)&mnStartTime)[0] = (u32)t;
        } else {
            __int64 t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
        mnTotalElapsedTime = 0;
    }
};
struct WorkerCtx {
    u32  pad[0x18];
    u8   stop;                // +0x60
    u8   pad61[3];
    u32  mode;                // +0x64
    void Init(int);           // 00922050
};
#define VCALL(T, p, off) ((T)((*(void***)(p))[(off) / 4]))
struct IStream_ {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void* Next();         // +0x18
};
struct IProvider {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual u32 GetType();        // +0xc
    virtual void p4(); virtual void p5(); virtual void p6();
    virtual int GetSize();        // +0x1c
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual int Read(int buf, int size);   // +0x30
};
struct IAlloc {
    virtual void a0(); virtual void a1();
    virtual int Alloc(int size, const char* name, int flags);   // +8
};
struct SharedPtr {
    u32 pad[6];
    SharedPtr(int data, int own, IAlloc* a);                    // 0093bc40
    __forceinline static void* operator new(unsigned size, const char* name, int a, int b, int c, int d) { return EA::Allocator::ZoneObject::operator new(size, name, a, b, (const char*)c, d); }
    __forceinline static void operator delete(void* p, const char*, int, int, int, int);
};
struct Item {
    u32       pad0[5];
    int       data;       // +0x14
    int       size;       // +0x18
    u32       pad1c[3];
    SharedRef mShared;    // +0x28
};
extern "C" IAlloc* GetDefaultAllocatorX() throw(...);
static __forceinline IAlloc* GetDefaultAllocator() { return GetDefaultAllocatorX(); }
struct Query {
    int a;
    u32 key;
    int c;
};
// ---- items of slice s00a22220 end

// ---- items of slice s00a23360 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned int);
extern "C" float DAT_01485720;  // 0x01485720
struct AudioCoreSystem_s00a2_1220 {   // rw::audio::core::System
    char pad0[8];
    double mTime;                      // +8
};
extern const char g_lockName[];   // 0x01452970
#define EA_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* operator new(unsigned int, const char*, int, int, const char*, int);
static __forceinline void operator_delete__(void* p) { operator delete[](p); }
template<class R> static inline R vc(void* o, int off)
{ return ((R (__thiscall*)(void*))(*(void***)o)[off / 4])(o); }
template<class R, class A1> static inline R vc(void* o, int off, A1 a1)
{ return ((R (__thiscall*)(void*, A1))(*(void***)o)[off / 4])(o, a1); }
template<class R, class A1, class A2> static inline R vc(void* o, int off, A1 a1, A2 a2)
{ return ((R (__thiscall*)(void*, A1, A2))(*(void***)o)[off / 4])(o, a1, a2); }
template<class R, class A1, class A2, class A3> static inline R vc(void* o, int off, A1 a1, A2 a2, A3 a3)
{ return ((R (__thiscall*)(void*, A1, A2, A3))(*(void***)o)[off / 4])(o, a1, a2, a3); }
template<class R, class A1, class A2, class A3, class A4>
static inline R vc(void* o, int off, A1 a1, A2 a2, A3 a3, A4 a4)
{ return ((R (__thiscall*)(void*, A1, A2, A3, A4))(*(void***)o)[off / 4])(o, a1, a2, a3, a4); }
struct System : ISystem {
    u8       pad_04[4];                // +0x04
    void*    mAutoMsg;                 // +0x08 (IHandlerRC subobject)
    u8       pad_0c[0x9a - 0x0c];
    u8       mbMuted;                  // +0x9a
    u8       pad_9b[0x400 - 0x9b];
    float    s400;                     // +0x400
    u8       pad_404[0x157438 - 0x404];
    void*    listNext;                 // +0x157438
    void*    listPrev;                 // +0x15743c
    u8       pad_157440[0x15bbe4 - 0x157440];
    float    pos[3];                   // +0x15bbe4
    u8       b15bbf0;                  // +0x15bbf0

    float GetPosDist(float* p);        // 0x00a23360
    void  MuteAll(bool bMute, bool bParam); // 0x00a233b0
    void shutdown();  // 0x0112c880
    void Lock();
    void Unlock();
};
void __cdecl sub_112c600();                     // 0x0112c600
void __cdecl sub_112c620();                     // 0x0112c620
void __stdcall sub_112ccc0(int a, void* b);     // 0x0112ccc0
struct MuteParams { double d0; float fParam; float fMute; float f3; };
struct PluginIface { void Call112ccc0(int a, void* b); };    // 0x0112ccc0 (thiscall)
struct EHNode { int key; void* value; EHNode* next; };
struct EInsertRes;
struct ERehashInfo { int bNeed; u32 nNew; };
struct AllocStub { __forceinline void RehashRequired(ERehashInfo* out, u32 nBuckets, u32 nElems, int extra) { ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)out, nBuckets, nElems, extra); } };
struct EInsertRes { EHNode* node; EHNode** bucket; bool inserted; u8 pad[3]; };
struct EHTable {
    void*    allocatorTag;   // +0
    EHNode** mpBuckets;      // +4
    u32      mnBucketCount;  // +8
    u32      mnElementCount; // +0x0c
    AllocStub* mAllocator;   // +0x10
    void     DoRehash(u32 n);                      // 0x00902000
    EInsertRes* DoInsertKey(EInsertRes* out, const int* pkey, u32 unused); // 0x00a23830
};
struct RefCounted { virtual void v00(); virtual void Release(); };
// a vector of reference-counted pointers: the base frees the storage (when it is a heap block), the vector releases
// each element first
struct RefVecStorage {
    RefCounted** mpBegin;   // +0
    RefCounted** mpEnd;     // +4
    ~RefVecStorage();
};
struct RefVec : RefVecStorage {
    ~RefVec();              // 0x00a23920
};
struct PHNode { int key; PHNode* next; };
struct PHIter_a23db0 {
    PHNode* mpNode; PHNode** mpBucket;
    __forceinline void increment() { mpNode = mpNode->next; while (mpNode == 0) mpNode = *++mpBucket; }
};
struct PoolLink_a23db0 { PoolLink_a23db0* mpNext; };
struct Pool_a23db0 {
    PoolLink_a23db0* mpHead;
    __forceinline void deallocate(void* p) { ((PoolLink_a23db0*)p)->mpNext = mpHead; mpHead = (PoolLink_a23db0*)p; }
};
struct PHTable {
    u32       pad0;
    PHNode**  mpBuckets;    // +4
    u32       mnBucketCount;// +8
    u32       mnElementCount;// +0xc
    u32       pad10[3];
    PHNode*   mpFreeList;   // +0x1c
    u32       pad20;
    void*     mpPoolBegin;  // +0x24
    void*     mpPoolEnd;    // +0x28
    u32       pad2c;
    void*     mpInline;     // +0x30

    int  Erase(const int* pkey);                   // 0x00a23d20
    PHNode** EraseNode(PHNode** out, PHNode* n, PHNode** pb); // 0x00a23db0
    PHIter_a23db0 DoErase(PHIter_a23db0 i);   // 0x00a23db0 (eastl erase(iterator))
    PHIter_a23db0 find(const u32& key);       // 0x00a23ef0
    PHNode* EndNode() { return mpBuckets[mnBucketCount]; }
    __declspec(noinline) void FreeBuckets(PHNode** buckets, u32 count); // 0x00a24480
};
struct RBNode_s00a2_3360 {
    RBNode_s00a2_3360* left;    // +0
    RBNode_s00a2_3360* right;   // +4
    RBNode_s00a2_3360* parent;  // +8
    u8      color;   // +0xc
    u8      pad0d[3];
    u32     key0;    // +0x10
    u32     key1;    // +0x14
};
struct SndHead_s00a2_3360 { u8 mPad00[0x10]; };   // payload (not inspected by the sort)
struct Snd_s00a2_3360 : SndHead_s00a2_3360, SNode {   // the list links sit at +0x10
    static Snd_s00a2_3360* FromNode(SNode* n) { return static_cast<Snd_s00a2_3360*>(n); }
    static SNode* ToNode(Snd_s00a2_3360* p) { return p; }
};
typedef bool (__cdecl* CompareFn)(Snd_s00a2_3360*, Snd_s00a2_3360*);
struct SndIter_s00a2_3360 {   // the list's iterator: passed by value as a class, not as a bare pointer
    Snd_s00a2_3360* mpNode;
    explicit SndIter_s00a2_3360(SNode* p) : mpNode(static_cast<Snd_s00a2_3360*>(p)) {}
    SndIter_s00a2_3360(const SndIter_s00a2_3360& o) : mpNode(o.mpNode) {}
    SndIter_s00a2_3360& operator++() { mpNode = static_cast<Snd_s00a2_3360*>(mpNode->next); return *this; }
    SndIter_s00a2_3360& operator--() { mpNode = static_cast<Snd_s00a2_3360*>(mpNode->prev); return *this; }
    bool operator!=(const SndIter_s00a2_3360& o) const { return mpNode != o.mpNode; }
};
struct ElemList {
    SNode anchor;                                               // +0x00 { next, prev }
    ElemList();                                                 // self-links the anchor
    ~ElemList();                                                // unlinks what is left
    void Assign(void* pCompare);                                // 0x00a24210 (merge sort)
    SndIter_s00a2_3360 begin() { return SndIter_s00a2_3360(anchor.next); }
    SndIter_s00a2_3360 end()   { return SndIter_s00a2_3360(&anchor); }
    // Out-of-slice intrusive-list helpers (the original passes the list in ecx).
    void splice(SndIter_s00a2_3360 position, ElemList& x, SndIter_s00a2_3360 first, SndIter_s00a2_3360 last);  // 0x00a212b0
    void spliceAll(SndIter_s00a2_3360 position, ElemList& x);              // 0x00a21310
    __forceinline void merge(ElemList& x, CompareFn pCompare) { ((SList*)this)->merge(*(SList*)&x, (bool (__cdecl*)(Snd*, Snd*))pCompare); }
};
struct RBTree {
    u8      pad00[0x1c];
    void*   mpFreeList;                 // +0x1c
    u8      pad20[0x2c - 0x20];
    u32     mAllocator;                 // +0x2c
    void*  AllocNode2(const void* src);         // 0x00a243e0
    void   DoNukeSubtree(RBNode* node);         // 0x006ae600
    RBNode_s00a2_3360* CloneNode(RBNode_s00a2_3360* src, RBNode_s00a2_3360* parent);   // 0x00a24530
    RBNode_s00a2_3360* RB_AllocNode(const RBNode_s00a2_3360* src, RBNode_s00a2_3360* parent);  // 0x00a245e0 (does not read this)
};
inline ElemList::ElemList()
{
    anchor.next = anchor.prev = &anchor;
}
__forceinline void SList::splice(SIter pos, SList& x, SIter first, SIter last)
{
    ((ElemList*)this)->splice(*(SndIter_s00a2_3360*)&pos, *(ElemList*)&x, *(SndIter_s00a2_3360*)&first, *(SndIter_s00a2_3360*)&last);
}
__forceinline ElemList::~ElemList()
{
    SNode* n = anchor.next;
    while (n != &anchor) {
        SNode* next = n->next;
        n->prev = 0;
        n->next = 0;
        n = next;
    }
    anchor.prev = 0;
    anchor.next = 0;
}
struct Elem20 { u32 d0, d1, d2, d3; void* ref; };
namespace EA { namespace Thread { struct MutexParameters; struct Mutex_s0092_15c0 { Mutex_s0092_15c0(const MutexParameters* pParameters, bool bDefaultParameters); }; } }
struct Mutex_s00a2_3360 {
    u32 a;
    __forceinline void ctor(int a, int b) { ((EA::Thread::Mutex_s0092_15c0*)this)->EA::Thread::Mutex_s0092_15c0::Mutex_s0092_15c0((const EA::Thread::MutexParameters*)a, b != 0); }
    int  Unlock();                     // 0x00922270
};
struct MutexGuard_s00a2_3360 {
    Mutex_s00a2_3360* m;
    MutexGuard_s00a2_3360(Mutex_s00a2_3360* mm, const char* n) : m(mm) { ((EA::Thread::Mutex*)m)->Lock(*(const unsigned int*)n); }
    ~MutexGuard_s00a2_3360() { ((EA::Thread::Mutex*)m)->Unlock(); }
};
struct Stopwatch_s00a2_3360 {
    long long mnStartTime;         // +0
    long long mnTotalElapsedTime;  // +8
    int       mnUnits;             // +0x10
    float     mfCyclesToUnitsCoefficient; // +0x14
    __forceinline void ctor(int units, int b) { ((EA::Stopwatch*)this)->EA::Stopwatch::Stopwatch(units, b != 0); }
};
struct ProfileTimer {
    Stopwatch_s00a2_3360 sw;                  // +0
    void*     mpAccumulator;       // +0x18
    ProfileTimer(void* acc);       // 0x00a248a0
    void Accumulate();             // 0x00a24900
};
struct ScopedTimer {
    Stopwatch_s00a2_3360 sw;                  // +0
    float*    acc;                 // +0x18
    __forceinline ScopedTimer(float* a) { ((ProfileTimer*)this)->ProfileTimer::ProfileTimer(a); }
    ~ScopedTimer()
    {
        *acc = (float)((EA::Stopwatch*)&sw)->GetElapsedTimeCycles() * sw.mfCyclesToUnitsCoefficient + *acc;
    }
};
struct RDD {
    void*   vftable;               // +0
    u8      pad04[0x14 - 4];
    void**  mpBegin;               // +0x14
    void**  mpEnd;                 // +0x18
    void**  mpCapacity;            // +0x1c
    u8      pad20[0x28 - 0x20];
    Mutex_s00a2_3360   mMutex;                // +0x28
    u8      pad2c[0x58 - 0x2c];
    float   mfAccum;               // +0x58
    ProfileTimer mTimer;           // +0x5c

    void    Construct();           // 0x00a247f0
    void*   FindById(void* id);                              // 0x00a24970
    void*   FindAndCall1(void* id, void* a, void* b, void* c, void* d); // 0x00a24a90
    int     FindAndCall2(void* id, void* a, void* b, void* c, void* d); // 0x00a24b40
    long long FindAndCall3(void* id, long long ab, void* c, void* d, void* e); // 0x00a24bf0
    unsigned long long FindAndCall4(void* id);  // 0x00a24cb0
    long long FindAndCall5(void* id); // 0x00a24d60

    bool    Tick3(void* a, void* b, void* c);   // 0x00a24930
};
// ---- items of slice s00a23360 end
// Construction view of RDD (0x00a247f0): the driver base and the vector have destructors; the mutex is built last.
struct RDDDriverBase {
    RDDDriverBase(const char* name);  // 0x011e5d80
    virtual ~RDDDriverBase();
    u8 pad04[0x14 - 4];
};
struct RDDPtrVec {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    RDDPtrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RDDPtrVec();
};
struct RDDMutex : Mutex_s00a2_3360 {
    RDDMutex() { ctor(0, 1); }
    ~RDDMutex();
};
struct RDDCtorView : RDDDriverBase {
    RDDPtrVec mVec;               // +0x14
    u8        pad20[0x28 - 0x20];
    RDDMutex  mMutex;             // +0x28
    RDDCtorView();
};

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)

// ---- items of slice s00a24e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned g_msgIds[7];   // 0x01452b6c
extern unsigned g_keyA;    // 0x01552da0
void* operator new(unsigned size, const char* name, int a, int b, int c, int d);
void  operator delete(void* p, const char* name, int a, int b, int c, int d);
struct Obj_s00a2_4e10 {
    virtual void AddRef();
    virtual void Release();
    virtual void Free();
};
struct TObj {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};
struct ARC {
    Obj_s00a2_4e10* p;
    ARC() : p(0) {}
    ARC(Obj_s00a2_4e10* o) : p(o) { if (p) p->AddRef(); }
    ARC& assign(Obj_s00a2_4e10* o);        // 0x00b5f950 (out of line)
    ~ARC() { if (p) p->Release(); }
};
struct Stopwatch_s00a2_4e10 {
    char  pad[0x14];
    float coeff;
};
struct ScopedTimer_s00a2_4e10 {
    Stopwatch_s00a2_4e10 sw;
    float*    acc;
    int       pad;
    __forceinline ScopedTimer_s00a2_4e10(float* a) { ((ProfileTimer*)this)->ProfileTimer::ProfileTimer(a); }
    ~ScopedTimer_s00a2_4e10()
    {
        *acc = (float)((EA::Stopwatch*)&sw)->GetElapsedTimeCycles() * sw.coeff + *acc;
    }
};
struct Mutex_s00a2_4e10 {
};
struct MutexGuard {
    Mutex_s00a2_4e10* m;
    MutexGuard(Mutex_s00a2_4e10* mm, const char* n) : m(mm) { ((EA::Thread::Mutex*)m)->Lock(*(const unsigned int*)n); }
    ~MutexGuard() { ((EA::Thread::Mutex*)m)->Unlock(); }
};
struct Prim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Update(int a, float b, int c);   // slot 3
};
struct PNode { unsigned key; Prim* val; PNode* next; };
struct PIter { PNode* node; PNode** bucket; PIter() {} PIter(const PIter& o) { node = o.node; bucket = o.bucket; } };
struct PIt {
    PNode*  node;
    PNode** bucket;
    PIt(PNode* n, PNode** b) : node(n), bucket(b) {}
    void IncrBucket() { ++bucket; while (*bucket == 0) ++bucket; node = *bucket; }
    void Incr() { node = node->next; while (node == 0) { ++bucket; node = *bucket; } }
};
struct PHT {
    int      pad;
    PNode**  mBuckets;
    unsigned mBucketCount;
    PIter    find(const unsigned& key);   // 0x00645ed0
    PNode*   end() { return mBuckets[mBucketCount]; }
    PNode*   begin(PNode*** bucketOut)
    {
        PNode** b = mBuckets;
        PNode* n = *b;
        if (n == 0) {
            ++b;
            while (*b == 0) ++b;
            n = *b;
        }
        *bucketOut = b;
        return n;
    }
};
__forceinline void Zero(int* p) { _InterlockedExchange((volatile long*)p, 0); }
struct PropBase : Obj_s00a2_4e10 {
    int rc;
    int f8, fc, f10;
    __forceinline PropBase() { volatile long* q = (volatile long*)&rc; long z = 0; _InterlockedExchange(q, z); f8 = 0; fc = 0; f10 = 0; }
};
struct PropList : PropBase {
    int  f14;
    int* mpData;
    int  f1c, f20;
    __forceinline PropList() { f14 = -1; mpData = 0; f1c = 0; f20 = 0; }
    virtual void AddRef();
    virtual void Release();
};
struct Str16 {
    wchar_t* b; wchar_t* e; wchar_t* cap; int alloc;
    const wchar_t* c_str() const { return b; }
    ~Str16() { if ((int)(((char*)cap - (char*)b) & ~1) > 2 && b) operator_delete__(b); }
};
Str16 ConvertToString16(const char* s, int n);   // 0x0093c5a0
struct StrOut { int a, b, c; };
typedef void (__cdecl* StringFn)(StrOut*, int, int, int, int, int);
extern StringFn g_pfnString;                     // 0x0154c464
struct RbIter { int* n; RbIter() {} RbIter(const RbIter& o) { n = o.n; } };
struct RbAnchor { RbAnchor* mpRight; RbAnchor* mpLeft; RbAnchor* mpParent; int mColor; };
struct RbTree {
    unsigned mCompare;   // +0x00
    RbAnchor mAnchor;    // +0x04
    int  size;           // +0x14 (tree object at owner+4: size at owner+0x18)
    void find(int** out, const unsigned& key);    // 0x00e5c780, body below
    inline void erase(int* node);
};

void RBTreeErase(void* n, void* anchor);       // 0x00921880
struct Obj30 {
    Obj_s00a2_4e10* Init();                       // 0x00a22cf0
};
struct Obj30b {
    Obj_s00a2_4e10* Init();                       // 0x00a22cf0 (identical code folded)
};
struct Tracker {
    char   pad0[0x14];
    TObj**  mBegin;      // +0x14
    TObj**  mEnd;        // +0x18
    char   pad1[0x28 - 0x1c];
    Mutex_s00a2_4e10  mMutex;      // +0x28
    char   pad2[0x58 - 0x28 - 4];
    float  mElapsed;    // +0x58
    // ScopedTimer anchor value lives at +0x5c (arg to timer ctor)
    char   pad3[4];

    void  Remove(TObj* o);               // 00a24e10
    void  Process(TObj* o);              // 00a24f50
    __forceinline TObj* Find(TObj* o) { return (TObj*)((RDD*)this)->FindById(o); }
};
struct RcMap {
    char   pad[4];
    RbTree mTree;      // +4
    __declspec(noinline) void Release(unsigned key);         // 00a25000
};
struct Factory {
virtual void f00();
virtual void f01();
virtual void f02();
virtual void f03();
virtual void f04();
virtual void f05();
virtual void f06();
virtual void f07();
    virtual void f08();
    virtual bool Create(const char* a, Obj_s00a2_4e10* o, int c, int d);   // +0x24
    bool MakeProps(const char* a, Obj_s00a2_4e10** out, int c, int d);     // 00a25090
    bool MakeAudio(const char* a, ARC* out, int c, int id);     // 00a25190
};
struct Namer {
virtual void n00();
virtual void n01();
virtual void n02();
virtual void n03();
virtual void n04();
virtual void n05();
virtual void n06();
virtual void n07();
virtual void n08();
virtual void n09();
virtual void n0a();
virtual void n0b();
virtual void n0c();
virtual void n0d();
virtual void n0e();
virtual void n0f();
virtual void n10();
virtual void n11();
virtual void n12();
virtual void n13();
virtual void n14();
virtual void n15();
virtual void n16();
virtual void n17();
virtual void n18();
virtual void n19();
virtual void n1a();
virtual void n1b();
virtual void n1c();
virtual void n1d();
virtual void n1e();
virtual void n1f();
virtual void n20();
virtual void n21();
    virtual void Dispatch(wchar_t* name, int a, int b, double c);   // +0x88
    void Convert(const char* s, int a, int b, double c);            // 00a25980
};
struct Subscription_s00a2_4e10 {
    void UpdateOutput(void* outputs);   // 0x00a22820
};
struct FNode { unsigned key; float val; FNode* next; };
struct GIter { void* node; void** bucket; GIter() {} GIter(const GIter& o) { node = o.node; bucket = o.bucket; } };
struct FHT {
    int      pad;
    FNode**  mBuckets;
    unsigned mBucketCount;
    GIter*   find(GIter* out, const unsigned& key);   // 0x00645ed0 (pair<uint,float>)
    FNode*   end() { return mBuckets[mBucketCount]; }
};
struct NNode { unsigned key; FHT inner; };
struct NHT {
    int      pad;
    NNode**  mBuckets;
    unsigned mBucketCount;
    GIter*   find(GIter* out, const unsigned& key);   // 0x00a23b00
    NNode*   end() { return mBuckets[mBucketCount]; }
};
struct SubNode { unsigned key; char val[0x20]; SubNode* next; };
struct SubHT {
    int       pad;
    SubNode** mBuckets;
    unsigned  mBucketCount;
    SubNode*  end() { return mBuckets[mBucketCount]; }
};
struct SubIt {
    SubNode*  node;
    SubNode** bucket;
    SubIt(SubNode* n, SubNode** b) : node(n), bucket(b) {}
    void IncrBucket() { ++bucket; while (*bucket == 0) ++bucket; node = *bucket; }
    void Incr() { node = node->next; while (node == 0) { ++bucket; node = *bucket; } }
};
struct AudioSys {
    char pad0[0x3a4];
    char mOutputs[0x60];
    PHT  mPrims;                  // +0x404 (buckets +0x408, count +0x40c)
    char pad2[0x11b3c8 - 0x404 - sizeof(PHT)];
    NHT  mNested;                 // +0x11b3c8
    char pad3[0x1277b4 - 0x11b3c8 - sizeof(NHT)];
    SubHT mSubs;                  // +0x1277b4 (buckets +0x1277b8, count +0x1277bc)

    bool CallPrim(unsigned id, int a, float b, int c);       // 00a25a40
    void CallAll(int a, float b, int c);                     // 00a25aa0
    bool HasPrim(unsigned id);                               // 00a25b20
    void UpdateOutput();                                     // 00a25b60
    bool GetFloat(unsigned k1, unsigned k2, float* out);     // 00a25bd0
};
struct ISystem0 {
    virtual void i0();
};
struct Config {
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
virtual void c0a();
    virtual void Get(unsigned key, int* out);                 // +0x2c
};
struct DbgObj {
    __forceinline static void* operator new(unsigned size, const char* n, int a, int b, int c, int d);   // 0x00926020
    __forceinline static void operator delete(void* p, const char* n, int a, int b, int c, int d) { ZoneObject_delete(p); }
    DbgObj();                                                                               // 0x00a19d60
    char pad[0x70];
};
struct ErrIf {
virtual void e0();
virtual void e1();
virtual void e2();
    virtual bool Query(const void* iid, ARC* out, int a, int b, int c, int d);   // +0xc
virtual void e4();
virtual void e5();
virtual void e6();
virtual void e7();
virtual void e8();
virtual void e9();
virtual void e10();
virtual void e11();
virtual void e12();
virtual void e13();
virtual void e14();
virtual void e15();
    virtual void e16();
    virtual void Set(int a, DbgObj* o, int b);                                   // +0x44
};
static __forceinline ErrIf* GetObjectError() { return (ErrIf*)EA::ResourceMan::GetManager(); }
struct CharMap {
    CharMap(int a, int b, int c, int d, int e);                  // 0x00926350
    char pad[0x50];
};
struct Queue {
    void Init(int n);                                            // 0x00a102a0
    char pad[0x50];
};
struct ThreadParams {
    int  pad0[2];
    int  priority;
    int  pad1[2];
    const char* name;
    ThreadParams();                                              // 0x00922900
};
unsigned GetDefaultAffinity();                                   // 0x00922920
struct Cond {
    char pad[0x60];
};
struct Thread {
    char pad[8];
    void Begin(void* proc, void* arg, ThreadParams* p, unsigned aff);   // 0x00922f30
};
static __forceinline unsigned GetThreadId() { return (unsigned)EA::Thread::GetThreadId(); }
int __cdecl WorkerThread(WorkerCtx* self);
struct Ring {
    unsigned* cBegin;
    unsigned* cEnd;
    char      pad[0xfbc - 8];
    unsigned* mBegin;
    unsigned* mEnd;
    int       mSize;

    __forceinline void Push(unsigned v)
    {
        *mEnd = v;
        mEnd += 1;
        if (mEnd == cEnd) mEnd = cBegin;
        if (mEnd == mBegin) {
            mBegin += 1;
            if (mBegin == cEnd) mBegin = cBegin;
        } else {
            mSize += 1;
        }
    }
};
// The object that ErrIf::Query returns: its second base (+0x14) is the configuration.
struct QueryObjBase : Obj_s00a2_4e10 {
    char pad04[0x14 - 0x04];
};
struct QueryObj : QueryObjBase, Config {
};
// The shared header only declares it; retail has it inline in each caller.
inline void EA::Messaging::AutoHandler::AddHandler(Server* server, IHandler* handler, const unsigned int* ids, unsigned int count)
{
    mpServer = server;
    mpHandler = handler;
    mpIdArray = const_cast<unsigned int*>(ids);
    mnIdArrayCount = count;
    mnPriority = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}
struct System_s00a2_4e10;
static System_s00a2_4e10* g_pSystem;     // 0x0166d9f4: set and cleared by this file only
struct System_s00a2_4e10 : ISystem0, IHandlerRC {
    EA::Messaging::AutoHandler mAutoHandler;                             // +0x08
    char      pad1c[0x20 - 0x1c];
    Thread    mTickThread;                 // +0x20
    Cond      mCondInit;                   // +0x28 (+0x28 .. +0x88)
    bool      mbExitThread;                // +0x88
    char      pad89[0x8c - 0x89];
    int       mStarted;                    // +0x8c
    char      pad90[0x94 - 0x90];
    bool      mbInitialized;               // +0x94
    char      pad95[0xb8 - 0x95];
    Mutex_s00a2_4e10     mMutex;                      // +0xb8
    char      padbc[0x1f8 - 0xb8 - sizeof(Mutex_s00a2_4e10)];
    ARC       mpConfiguration;             // +0x1f8
    char      pad1fc[0x214 - 0x1fc];
    Queue     q214;
    Queue     q264;
    char      pad2b4[0x304 - 0x2b4];
    Queue     q304;
    Queue     q354;
    char      pad3a4[0x119ba0 - 0x3a4];
    CharMap*  mpCharMap;                   // +0x119ba0
    char      pad119ba4[0x12c9ac - 0x119ba4];
    Ring      mExternalIdsPool;            // +0x12c9ac
    char      padring1[0x1366d4 - 0x12c9ac - sizeof(Ring)];
    Ring      mAllocatedIdsPool;           // +0x1366d4

    bool Init();                           // 00a252b0
};
// ---- items of slice s00a24e10 end

// ---- items of slice s00a2a020 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef FIXED_CTOR
void* operator new(unsigned int);
struct HashBase {
    void ctorA(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23570
    void ctorB(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23620
    void ctorC(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23780
    void ctorD(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23c70
    void ctorE(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23e40
    void ctorF(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23f50
    void ctorG(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23990
    void ctorH(u32, void*, void*, void*, u32, void*, void*);   // 0x00a24160
    void rehashA(u32);                                          // 0x00a22220
    void rehashB(u32);                                          // 0x00a22370
    void DoFreeNodes(void*, unsigned int) throw();              // 0x00a1b6c0
    __forceinline void DoFreeNodes(void* a, void* b) { DoFreeNodes(a, (unsigned int)b); }
};
template<class R, class A1> static inline R vc_s00a2_a020(void* o, int off, A1 a1)
{ return ((R (__thiscall*)(void*, A1))(*(void***)o)[off / 4])(o, a1); }
struct SysLike { void* vftable; bool ConnectSubmixTree(); };
struct HashFindStub {
    void find(void* sret, const void* key);   // 0x00645ed0
};
struct BoolTag { bool b; };                                        // 1-byte by-value tag
struct ArgElem_a2ac20;
struct SmallStubs {
    ArgElem_a2ac20* mpBegin;    // +0
    ArgElem_a2ac20* mpEnd;      // +4
    ArgElem_a2ac20* mpCapacity; // +8
    __declspec(noinline) int  GetOrInsert(int* key);
    void Insert(void* sret, const int* key, BoolTag tag);          // 0x00a136f0
    void Dtor();
    void DestroyBuckets(int param_2, u32 param_3);
    __declspec(noinline) int  EraseRange(int param_2, int param_3);
    void DoInsertValue(ArgElem_a2ac20* pos, const ArgElem_a2ac20* pValue);
};
struct E12 { u32 a, b, c; };
struct Vec12 {
    void* mpBegin;   // +0
    E12*  mpEnd;     // +4
    E12*  mpCap;     // +8
    void pushEmpty();
    __forceinline void DoInsertValue(E12* pos, void* val);
};
struct E18 { int a; int b; float f; int c; int d; int e; };
struct Vec18 {
    void* mpBegin;   // +0
    E18*  mpEnd;     // +4
    E18*  mpCap;     // +8
    void pushEmpty();
    __forceinline void DoInsertValue(E18* pos, E18* val);
};
struct Zone_s00a2_a020 { u32 d[0xb]; };
struct ZoneVec {
    void* mpBegin;   // +0
    u8*   mpEnd;     // +4
    u8*   mpCap;     // +8
    __declspec(noinline) void push_back(const Zone_s00a2_a020* v);
    __forceinline void DoInsertValue(u8* pos, const Zone_s00a2_a020* val);
};
struct BucketNode { u32 pad[8]; BucketNode* next; void* sub; };
struct RBTreeStub { __forceinline void DoNukeSubtree(void* n) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)n); } };
__declspec(noinline) AR* __cdecl ARCopy(AR* first, AR* last, AR* dst);
static __forceinline void* ARCopy(void* a, void* b, void* c) { return ARCopy((AR*)a, (AR*)b, (AR*)c); }
// ---- items of slice s00a2a020 end

// ---- items of slice s00a2c6c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<class R> __forceinline R vcall(void* o, int off)
{ return ((R (__thiscall*)(void*))(*(void***)o)[off / 4])(o); }
template<class R, class A1> __forceinline R vcall(void* o, int off, A1 a1)
{ return ((R (__thiscall*)(void*, A1))(*(void***)o)[off / 4])(o, a1); }
template<class R, class A1, class A2> __forceinline R vcall(void* o, int off, A1 a1, A2 a2)
{ return ((R (__thiscall*)(void*, A1, A2))(*(void***)o)[off / 4])(o, a1, a2); }
template<class R, class A1, class A2, class A3> __forceinline R vcall(void* o, int off, A1 a1, A2 a2, A3 a3)
{ return ((R (__thiscall*)(void*, A1, A2, A3))(*(void***)o)[off / 4])(o, a1, a2, a3); }
template<class R, class A1, class A2, class A3, class A4>
__forceinline R vcall(void* o, int off, A1 a1, A2 a2, A3 a3, A4 a4)
{ return ((R (__thiscall*)(void*, A1, A2, A3, A4))(*(void***)o)[off / 4])(o, a1, a2, a3, a4); }
template<class R, class A1, class A2, class A3, class A4, class A5>
__forceinline R vcall(void* o, int off, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5)
{ return ((R (__thiscall*)(void*, A1, A2, A3, A4, A5))(*(void***)o)[off / 4])(o, a1, a2, a3, a4, a5); }
namespace EA {
namespace Audio {
struct Vec3  { float x, y, z; };
}
}
namespace EA {
namespace Audio {
struct Mat33 { float m[9]; };
}
}
namespace EA {
namespace Audio {
struct Key { u32 instance, type, group; };
}
}
namespace EA {
namespace Audio {
class Command_s00a0_f350 {
public:
    u8* mCommandStart; u8* mCommandEnd; u8* mCommandPtr;
    u32 mCommandId; u32 mCommandSize; u32 mNumParameters;
    u32  Type();                                   // 0xfc7e50 (returns mCommandId)
    bool SetT1(int id, int* type, int* size);      // 0xa0fa50
    bool GetFloat(int id, float* out);             // 0xa0fa70
    bool GetUint32(int id, u32* out);              // 0xa0fab0
    const char* GetString8(int id);                // 0xa0fb60
    bool GetVoidPtr(int id, void** out);           // 0xa0fb90
    void* GetData(int id, void** outSize);         // 0xa0fbd0
    bool GetVector3(int id, float* out);           // 0xa0fc10
    bool GetMatrix33(int id, float* out);          // 0xa0fc60
};
}
}
namespace EA {
namespace Audio {
struct IVisualEffect {
    virtual void v000();
    virtual int Release();                                                      // +0x4
    virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024();
    virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c(); virtual void v040(); virtual void v044();
    virtual void v048();
    virtual bool GetKeys(u32 property, u32* count, Key** keys);                 // +0x4c
};
struct IStyle {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014();
    virtual void Start(u32 parameter, IVisualEffect* effect);                   // +0x18
    virtual void Stop(u32 parameter, IVisualEffect* effect);                    // +0x1c
};
}
}
struct AutoRefCount {
    void* p;
    AutoRefCount* AsPPTypeParam();                 // 0x00a16f40
};
namespace EA {
namespace Audio {
struct VisualEffectRef : ::AutoRefCount {
    VisualEffectRef() { p = 0; }
    ~VisualEffectRef() { if (p) get()->Release(); }
    IVisualEffect* get() const { return (IVisualEffect*)p; }
    IVisualEffect* operator->() const { return (IVisualEffect*)p; }
};
}
}
namespace EA {
namespace Audio {
struct ListNode { ListNode* next; ListNode* prev; };
}
}
namespace EA {
namespace Audio {
struct ISound_s00a2_c6c0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018();
    virtual void Pause(bool pause, u32 mode, float time, bool fade);            // +0x1c
    virtual bool IsPlaying(int, int);                                           // +0x20
    virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030();
    virtual void Refresh();                                                     // +0x34
    virtual bool BelongsTo(u32 handle);                                         // +0x38
    virtual bool IsInGroup(u32 group);                                          // +0x3c
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void Finish(int mode, int);                                         // +0x80
};
struct SoundBase_s00a2_c6c0 : ISound_s00a2_c6c0 { u32 pad[3]; };
struct Sound_s00a2_c6c0 : SoundBase_s00a2_c6c0, ListNode {};
}
}
namespace EA {
namespace Audio {
static inline Sound_s00a2_c6c0* ToSound(ListNode* n) { return static_cast<Sound_s00a2_c6c0*>(n); }
struct SoundIter {
    Sound_s00a2_c6c0* p;
    SoundIter() : p(0) {}
    SoundIter(const SoundIter& x) : p(x.p) {}
    SoundIter& operator=(const SoundIter& x) { p = x.p; return *this; }
    Sound_s00a2_c6c0* operator->() const { return p; }
    bool operator!=(const SoundIter& x) const { return p != x.p; }
    SoundIter& operator++();
};
}
}
namespace EA {
namespace Audio {
struct SoundList {
    ListNode anchor;
    __declspec(noalias) SoundIter begin();                             // 0xa21c70
    __declspec(noalias) SoundIter end();                               // 0xa21c90
};
}
}
namespace EA {
namespace Audio {
inline SoundIter& SoundIter::operator++() { p = static_cast<Sound_s00a2_c6c0*>(p->next); return *this; }
}
}
namespace EA {
namespace Audio {
struct HashNode { u32 key; struct IStyle* value; HashNode* next; };
}
}
namespace EA {
namespace Audio {
struct HashIter {
    HashNode* node; HashNode** bucket;
    HashIter() : node(0), bucket(0) {}
    explicit HashIter(HashNode** b) : node(*b), bucket(b) {}
};
}
}
namespace EA {
namespace Audio {
struct StyleTable {
    u32 pad0;
    HashNode** mpBucketArray;
    u32 mnBucketCount;
    HashIter find(const u32& key) const;           // 0x645ed0
    HashIter end() const { return HashIter(mpBucketArray + mnBucketCount); }
};
}
}
namespace EA {
namespace Audio {
struct UIntVector {
    u32* mpBegin; u32* mpEnd; u32* mpCapacity;
    __declspec(noalias) void DoInsertValue(u32* pos, const u32& v);    // 0x899480
};
}
}
namespace EA {
namespace Audio {
struct Lookup12 { u32 a, b, c; Lookup12() {} };
}
}
namespace EA {
namespace Audio {
struct LookupTable {
    Lookup12 Find(const u32& key);                 // 0xa27600
};
}
}
namespace EA {
namespace Audio {
struct System_s00a2_c6c0 : EA::Audio::ISystem {
    // Slots 25 and up; EA::Audio::ISystem declares the first 25.
    virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078();
    virtual void v07c();
    virtual void SetPaused(bool paused);                                        // +0x80
    virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090();
    virtual bool Play(u32 patch, u32 handle, int, const Vec3* position, int);   // +0x94
    virtual void StopSound(u32 handle, bool fade);                              // +0x98
    virtual void v09c();
    virtual void SetSoundGain(u32 handle, float gain);                          // +0xa0
    virtual void SetSoundPosition(u32 handle, float x, float y, float z);       // +0xa4
    virtual void SetSoundData(u32 handle, u32 id, const void* data, u32 size);  // +0xa8
    virtual void SetSoundProperty(u32 handle, u32 id, float value, bool immediate);// +0xac
    virtual void BroadcastProperty(u32 id, float value, bool immediate);        // +0xb0
    virtual void v0b4(); virtual void v0b8(); virtual void v0bc(); virtual void v0c0(); virtual void v0c4(); virtual void v0c8();
    virtual void v0cc(); virtual void v0d0(); virtual void v0d4();
    virtual void CreatePrimitiveProxy(u32 handle, const char* name);            // +0xd8
    virtual void v0dc();
    virtual void UpdatePrimitiveProxy(u32 handle, float pitch);                 // +0xe0
    virtual bool GetPrimitiveProxy(u32 id, ::AutoRefCount* effect);             // +0xe4
    virtual void v0e8(); virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8();
    virtual void SetProperty(u32 group, float value);                           // +0xfc
    virtual void v100();
    virtual void SubscribeToGroup(u32 group, u32 handle);                       // +0x104
    virtual void v108();
    virtual void UnsubscribeFromGroup(u32 group, u32 handle);                   // +0x10c
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void StopGroup(u32 group);                                          // +0x120
    virtual void v124();
    virtual void Post(u32 message, u32 handle, int, int, int);                  // +0x128
    virtual void v12c(); virtual void v130(); virtual void v134();
    virtual bool GetConfigurationInternal(u32 instance, ::AutoRefCount* list, u32 group);// +0x138
    virtual void v13c(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150();
    virtual void v154(); virtual void v158(); virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168();
    virtual void v16c(); virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c(); virtual void v180();
    virtual void v184(); virtual void v188(); virtual void v18c(); virtual void v190();
    virtual void Preload(const Key* key, int, int);                             // +0x194
    virtual void v198(); virtual void v19c(); virtual void v1a0(); virtual void v1a4(); virtual void v1a8(); virtual void v1ac();
    virtual void v1b0(); virtual void v1b4(); virtual void v1b8();
    virtual void SetOwner(const u32* info);                                     // +0x1bc
    virtual void v1c0(); virtual void v1c4(); virtual void v1c8(); virtual void v1cc(); virtual void v1d0();
    virtual Sound_s00a2_c6c0* FindSound(u32 handle);                            // +0x1d4
    virtual void SubscribeToOutput(u32 handle, u32 id);                         // +0x1d8
    virtual void UnsubscribeFromOutput(u32 handle, u32 id);                     // +0x1dc
    virtual void v1e0(); virtual void v1e4(); virtual void v1e8();
    virtual void CommandResolveAT(Command_s00a0_f350* cmd);                     // +0x1ec
    virtual void v1f0();
    virtual void AddSignalTapPacketsToSubmix(u32 id, const void* data, u32 count, void* callback, void* context);// +0x1f4
    virtual void StartSignalTapOnSubmix(u32 id, u32 item, u32 index, void* callback, void* context);// +0x1f8
    virtual void StopSignalTapOnSubmix(u32 id);                                 // +0x1fc
    virtual bool StartSoundFromCommand(Command_s00a0_f350* cmd, u32 handle);    // +0x200
    u32 pad0[(0x3fc - 4) / 4];
    u8  mbFlag3fc;                                 // +0x3fc
    u8  pad3fd[7];
    StyleTable mStyleTable;                        // +0x404
    u32 pad1[(0x13769c - 0x404 - sizeof(StyleTable)) / 4];
    UIntVector mUIntVector;                        // +0x13769c
    u32 pad2[(0x13795c - 0x13769c - sizeof(UIntVector)) / 4];
    LookupTable mLookup;                           // +0x13795c
    u32 pad3[(0x157438 - 0x13795c - sizeof(LookupTable)) / 4];
    SoundList mSounds;                             // +0x157438
    u32 pad4[(0x15b6d8 - 0x157438 - sizeof(SoundList)) / 4];
    Vec3  mListenerPos[2];                         // +0x15b6d8 (indexed by listener id)
    Mat33 mListenerMat[1];                         // +0x15b6f0 (indexed by listener id)
    u32 pad5[(0x15bbe4 - 0x15b6f0 - sizeof(Mat33)) / 4];
    Vec3 mVec15bbe4;                               // +0x15bbe4
    u8   mbHasVec15bbe4;                           // +0x15bbf0

    bool DoCommand(Command_s00a0_f350* cmd);  // 0x00a2c6c0 (EA::Audio::System::DoCommand)
};
}
}
// ---- items of slice s00a2c6c0 end

// ---- items of slice s00a2d790 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned char uchar;
struct XF;           // generic stub for external __thiscall callees
struct AudioSystem;
struct LastInstr;
struct XF {
    void* hashtable_find(void* out, void* key);      // 0x645ed0 (arg1 = out iterator, arg2 = key)
    void* rbtree_find(void* out, void* key);         // 0xe5c780
    void* FUN_00a2a510(void* out);
    void  FUN_00a2b230(void* a, void* b, void* c, void* d);
    void  FUN_00a26a20(void* a, void* b, void* c);
    void  FUN_00a26ce0(void* a, void* b, void* c);
    void  FUN_00a26fa0(void* a);
    void  FUN_00a2ac20(void* a, void* b);
    __forceinline void FUN_00a2af30(void* a, void* b);
    void  FUN_00a22220(uint n);
    void  AutoRef_op(void* p);
    void* DoInsertValue(void* a, void* b, void* c);
    int   DoFreeNodes(void* a, void* b);
    void  DoNukeSubtree(void* a);
    void  StopwatchCtor(void* a, void* b);
    void  Noop();
};
void* __cdecl operator_new(uint, const char*, int, int, const char*, int);   // 0x00f473a0
void  __cdecl operator_delete(void*) throw();
struct IUnk_a26da0 { virtual void AddRef(); virtual void Release(); };
void* __cdecl FUN_00a17090(uint size);
void* __cdecl FUN_00a17100(void* p);
void __cdecl FUN_00fccdd0(unsigned id);   // 0x00fccdd0
void FUN_00a26ce0();   // 0x00a26ce0 hashtable insert (thiscall, called through a cast)
namespace EA { namespace COM { class IUnknown32; } template <class T> class AutoRefCount; }
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const* first, EA::AutoRefCount<EA::COM::IUnknown32> const* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);
};
static __forceinline void* copy_impl(void* first, void* last, void* dst) { return CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const*)first, (EA::AutoRefCount<EA::COM::IUnknown32> const*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dst); }
struct AudioSystem {
    uchar pad[0x140000];

    // 00a2d790
    bool RegisterPrimitive(void* p);
    // 00a2d880
    bool  FUN_00a2d880(uint key, void* out);
    // 00a2d990
    int FUN_00a2d990(void* arg);
    // 00a2dc40
    void SetupPropertyAggregationRules();
    // 00a2de20
    bool DestroySubmixes();
    // 00a2dfe0  (retail call site 0x00a2e5b5 keeps this out of line)
    __declspec(noinline) void FUN_00a2dfe0(void* p);
    // 00a2e060
    __declspec(noinline) uint& FUN_00a2e060(const uint& k);
    // 00a2e0e0
    int FUN_00a2e0e0(uint* p);
    // 00a2e1b0
    // 00a2e260
    __declspec(noinline) void FUN_00a2e260(void* p);
    // 00a2e420
    void* FUN_00a2e420(void* p);
    // 00a2e4c0
    void* FUN_00a2e4c0(void* p);
};
static void* vc_s00a2_d790(void* obj, int off) {
    return ((void**)*(void**)obj)[off / 4];
}
// ---- items of slice s00a2d790 end

// ---- items of slice s00a2e650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* __cdecl ObjectError();  // 0x008de1a0
void* __cdecl EaNew(unsigned size, const char* name, int a, int b, const char* file, int line);  // 0xf473a0
struct MapUU {
    __forceinline int& operator[](const uint32_t& key) { return (int&)((AudioSystem*)this)->FUN_00a2e060(key); }
};
static inline void ObjAddRef(void* p) { VCALL(void(__thiscall*)(void*), p, 0)(p); }
static inline void ObjRelease(void* p) { VCALL(void(__thiscall*)(void*), p, 4)(p); }
struct FxRef : ::AutoRefCount {
    FxRef() { p = 0; }
    ~FxRef()
    {
        if (p)
            ObjRelease(p);
    }
    FxRef& operator=(void* o)
    {
        if (o != p) {
            void* old = p;
            if (o)
                ObjAddRef(o);
            p = o;
            if (old)
                ObjRelease(old);
        }
        return *this;
    }
};
struct FxRef2 {  // AutoRefCount with out-of-line assignment (0x00b5f950)
    void* p;
    FxRef2() : p(0) {}
    ~FxRef2()
    {
        if (p)
            ObjRelease(p);
    }
    void Assign(void* o);
};
struct Stopwatch_s00a2_e650 {
    unsigned __int64 mnStartTime;
    unsigned __int64 mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
    __forceinline Stopwatch_s00a2_e650(int units, int start) { ((EA::Stopwatch*)this)->EA::Stopwatch::Stopwatch(units, start != 0); }
    void RestartInline()
    {
        if (mnUnits == 1) {
            unsigned __int64 t = __rdtsc();
            ((unsigned*)&mnStartTime)[1] = (unsigned)(t >> 32);
            ((unsigned*)&mnStartTime)[0] = (unsigned)t;
        } else {
            __int64 t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
        mnTotalElapsedTime = 0;
    }
};
struct HIter {
    void* node;
    void** bucket;
    HIter() {}
    explicit HIter(void** b) : node(*b), bucket(b) {}
    HIter(const HIter& o) : node(o.node), bucket(o.bucket) {}
};
struct HT1 {  // key -> node table at +0x1277b4
    char pad[4];
    void** mpBuckets;
    unsigned mnBuckets;
    HIter find(const unsigned& key);  // 0x00a23c10
    void  FindIt(HIter* out, const unsigned& key);   // 0x00a23c10 too, body visible below
    HIter erase(HIter it);            // 0x00a2e1b0
    HIter* eraseTo(HIter* out, HIter it);            // 0x00a2e1b0 with its result pointer spelled out
    void* End() { return mpBuckets[mnBuckets]; }
};
struct Pair2 {
    unsigned key;
    FxRef val;
    Pair2(const unsigned& k, void* v);  // 0x00a21d90
};
struct HT2 {  // table at +0x157440
    char pad[4];
    void** mpBuckets;
    unsigned mnBuckets;
    __declspec(noalias) HIter find(const unsigned& key);        // 0x00645ed0
    HIter Insert(const Pair2& p);           // 0x00a27630
    __declspec(noalias) HIter erase(HIter it);                  // 0x00d2c9f0
    void* End() { return mpBuckets[mnBuckets]; }
    HIter end() { return HIter(mpBuckets + mnBuckets); }
};
struct HT4 {  // table at +0x404 (unsigned -> int)
    char pad[4];
    void** mpBuckets;
    unsigned mnBuckets;
    HIter find(const unsigned& key);        // 0x00645ed0
    HIter* findInto(HIter* out, const unsigned& key); // explicit result buffer, 0x00645ed0
    HIter* eraseInto(HIter* out, HIter it); // explicit result buffer, 0x00b51640
    HIter Op(const unsigned* id);           // 0x00a274d0
    HIter erase(HIter it);                  // 0x00b51640
    void* End() { return mpBuckets[mnBuckets]; }
};
struct LPair {
    void* cur;
    void* ve;
};
struct LIter {
    void* p;
    LIter& Next();  // 0x00a21290
};
struct List3 {  // at +0x157438
    void Begin_(LIter* out);               // 0x00a21c70
    void End_(LIter* out);                 // 0x00a21c90
    void* Insert(void** pOut, void* pos, void* node);   // 0x00a21cb0
};
bool __cdecl MatchEntry(void* entry, bool flag, void* g48);  // 0x00a20df0
struct RefObj;
struct Ability_00a107a0 { void SetSecondaryConfiguration(RefObj* pConfig); };
struct Props {
    void** vt;
    int pad[2];
    int m0c;   // 0x0166da38
    int m10;   // 0x0166da3c
    Props();           // 0x00a107a0
    ~Props();          // 0x013c17e0 (atexit)
    void Set(RefObj* o);   // 0x00a108e0
    __forceinline void Set(void* o) { Set((RefObj*)o); }
    __forceinline void Load(void* o) { ((Ability_00a107a0*)this)->SetSecondaryConfiguration((RefObj*)o); }
};
struct G48 {
    char b0;
    char b1;
    char pad[0x12];
    int kind;  // +0x14
    char pad2[0x48 - 0x18];
};
extern G48 g_g48;  // 0x0166da48
#define AT(T, base, off) (*(T*)((char*)(base) + (off)))
struct MgrBase {
    bool Create(unsigned name, unsigned id, void* existing, float* pos, void** out);  // 0xa2e650
    void SetEntry(unsigned key, void* val);                                           // 0xa2edd0
    void PostEvent(unsigned a, unsigned b, unsigned c, unsigned d, void* ref);        // 0xa2ee40
    bool RemoveEntry(void* obj);                                                       // 0xa2eed0
    void Rebuild();                                                                    // 0xa2ef60
};
struct EntryVal {
    char pad[0x18];
    int m18;
    __forceinline void Assign(void* v) { ((RcMap*)this)->Release((unsigned)v); }
};
struct EventMsg {
    unsigned a, b, c, d;
    void* ref;
    EventMsg(unsigned a_, unsigned b_, unsigned c_, unsigned d_, void* r) : a(a_), b(b_), c(c_), d(d_), ref(r)
    {
        if (ref)
            ObjAddRef(ref);
    }
    __forceinline EventMsg(const EventMsg& o) : a(o.a), b(o.b), c(o.c), d(o.d), ref(o.ref)
    {
        if (ref)
            ObjAddRef(ref);
    }
    ~EventMsg()
    {
        if (ref)
            ObjRelease(ref);
    }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct EventQueue {
    __forceinline void Push(const EventMsg& m) { ((AudioSystem*)this)->FUN_00a2e260((void*)&m); }
};
struct IdObj {
    virtual void v0();
    virtual void v1();
    virtual unsigned GetId();  // +8
};
struct HT1b {
    void Remove(const unsigned* key);  // 0x00a2e0e0
};
struct Tree {
    __forceinline void DoNukeSubtree(void* n);  // 0x009a9600
};
struct Elem {
    unsigned key;
    unsigned val;
    unsigned third;
};
struct EVec {
    Elem* b;
    Elem* e;
    Elem* c;
    int mAllocator[2];      // the vector is 0x14 bytes
    EVec() : b(0), e(0), c(0) {}
    ~EVec()
    {
        if (b && ((int*)b)[-1] != 0)
            operator delete[](b);
    }
};
class cTypeMapHolder {
public:
    char pad[0x118a5c];
    MapUU mMap;                                               // +0x118a5c
    void SetTypePriority(uint32_t type, uint32_t priority);   // 0xa2f180
    void InitDefaultPriorities();                             // 0xa2f1a0
};
struct MappedVal {
    char d[0x1e0];
    MappedVal(const MappedVal& o);  // 0x00a2e2f0
};
struct HNodeV {
    unsigned key;
    MappedVal val;
    int m1e4;
};
struct SrcPair {
    unsigned key;
    MappedVal val;
};
struct NodePool_s00a2_e650 {
    char pad[0x1c];
    void* mpHead;  // +0x1c
    char pad20[0x2c - 0x20];
    unsigned mnNodeSize;  // +0x2c
    HNodeV* Alloc(const SrcPair* src);  // 0x00a27010 (NodePool::Alloc)
};
// ---- items of slice s00a2e650 end

// ---- items of slice s00a30460 begin (TODO(rewrite): local stubs, replace by canonical classes)
void __cdecl FUN_011e0744(void*, void*, int);              // eastl::vector<bool>::DoInsertValue
template<class R> static inline R vc0(void* o, int off)
{ return ((R (__thiscall*)(void*))(*(void***)o)[off / 4])(o); }
struct NodeMap {
    void* f0;
    int*  mpBuckets;       // +4
    u32   mnBucketCount;   // +8
    int   mnElementCount;  // +0xc
    void FreeNode(void* node);   // 0x00a2f660
    int  eraseKey(u32* key);
};
struct FixedVec11 {
    u32* mpBegin;    // +0
    u32* mpEnd;      // +4
    u32* mpCap;      // +8
    u32* f0c;        // +0xc
    u32* f10;        // +0x10
    u32* f14;        // +0x14
    u32  storage[1000];  // +0x18
    u32  fStart;     // +0xfbc
    u32  fEnd;       // +0xfc0
    u32  fCount;     // +0xfc4
    void resize(int n);   // 0x0089cb60
};
struct FixedVec11b {
    u32* mpBegin;    // +0
    u32* mpEnd;      // +4
    u32* mpCap;      // +8
    u32* f0c;        // +0xc
    u32* f10;        // +0x10
    u32* f14;        // +0x14
    u32  storage[250];   // +0x18
    void InitRange(u32 a, u32 b, void* c);   // 0x00a2b2e0
    FixedVec11b* ctor(u32* param_2);
};
// the constructors' view of the fixed vectors: the storage base points the vector at its inline buffer, and frees a
// heap block on unwind if filling the vector throws
template <int N> struct FixedVecStorage11 {
    u32* mpBegin;    // +0
    u32* mpEnd;      // +4
    u32* mpCap;      // +8
    u32* f0c;        // +0xc
    u32* f10;        // +0x10
    u32* f14;        // +0x14
    u32  storage[N]; // +0x18
    FixedVecStorage11() {
        u32* p = storage;
        f10 = p;
        mpEnd = p;
        mpBegin = p;
        mpCap = p + N;
    }
    ~FixedVecStorage11() { if (mpBegin != f10) operator delete[](mpBegin); }
};
struct FixedVec11Obj : FixedVecStorage11<1001> {
    u32  fStart;     // +0xfbc
    u32  fEnd;       // +0xfc0
    u32  fCount;     // +0xfc4
    void resize(unsigned int n);   // 0x0089cb60
    FixedVec11Obj(int param_2);
};
// ---- items of slice s00a30460 end

// ---- items of slice s00a31f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vt_0140de80[];
extern char vt_01403934[];
namespace EA {
namespace Audio {
struct Command_s00a3_1f20 {
    uint Type();                                   // EA::XHTML::DOM::Node::Type, 0x00fc7e50
    __forceinline void GetUint32(uint key, uint32_t* out) { ((EA::Audio::Command_s00a0_f350*)this)->GetUint32((int)key, (unsigned int*)out); }
    __forceinline void GetFloat(uint key, float* out) { ((EA::Audio::Command_s00a0_f350*)this)->GetFloat((int)key, out); }
};
}
}
struct MsgServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Send(uint id, void* msg, uint flags);   // slot 5 (+0x14)
};
static __forceinline MsgServer* GetServer() { return (MsgServer*)EA::Messaging::GetServer(); }
struct ListB {
    uint8_t mRaw[0xb8];
    void Push(uint32_t* key);                             // 0x00a21d30
};
struct System_s00a3_1f20 {
    bool DoCommandMainThread(EA::Audio::Command_s00a3_1f20* cmd);  // 0x00a31f20 (System::DoCommandMainThread)
};
struct HashTmp {
    void Ctor(void* src);                              // FUN_00a310b0
    void Dtor();                                       // FUN_00a26da0
};
struct HashDst {
    void Clear(uint32_t a, uint32_t b);                // FUN_00a2ae90
    void Assign(uint32_t a, uint32_t b, uint32_t c);   // FUN_00a2b2e0
};
struct OuterMap {
    uint32_t pad[1];
    uint32_t* mpBuckets;        // +4
    uint32_t mnBucketCount;     // +8
    uint32_t* operator_index(uint32_t* key);
};
struct OMFind {
    void Find(uint32_t* out, uint32_t* key);               // 0x00a23b00
};
struct OMNodeCtor {
    void Ctor(void* a);                                    // 0x00a2e2f0
};
struct OMTmp {
    void* Make(char* a, char* b);                          // 0x00a1e320
};
struct OMInsert {
    void Insert(uint32_t* out, void* node, uint32_t flag); // 0x00a30f80
};
struct OMNodeDtor {
    void Dtor();                                           // 0x00a2aa70
};
struct OMFree {
    void DoFreeNodes(uint32_t nodes, uint32_t count);      // 0x00a1b6c0
};
struct HT : HashBase {
    void Key_Free(uint32_t, uint32_t) throw();          // 0x007611f0
    void F68fb70(uint32_t, uint32_t) throw();
    void Fb6fdf0(uint32_t, uint32_t);
};
namespace EA { namespace Thread { struct Condition_s009215c0 { ~Condition_s009215c0(); }; } }
void __fastcall FUN_00922e10(void** self);
struct SimpleA {
    __forceinline void a26da0(); void a222c0(); __forceinline void a23920(); void ilb() throw(); void a227d0();
    __forceinline void f11e64d0() { StreamImpl_resetLock(this); }
    __forceinline void mutexDtor() { ((EA::Thread::Mutex*)this)->~Mutex(); }
    __forceinline void f921e40() { ((EA::Thread::Condition_s009215c0*)this)->~Condition_s009215c0(); }
    __forceinline void f922e10() { FUN_00922e10((void**)this); }
};

struct InnerMap {
    uint32_t pad;
    uint32_t* mpBuckets;
    uint32_t mnBucketCount;
};
struct OuterIdx {
    InnerMap* Index(uint32_t* key);                        // 0x00a323e0 (operator[], ret 4)
};
struct InnerFind {
    void Find(uint32_t* out, uint32_t* key);               // 0x00645ed0
};
struct InnerInsert {
    void Insert(uint32_t* pairOut, uint32_t* pairKV, uint32_t flag);   // 0x00a26ce0
};
struct SystemProps {
    void SetOutputProperty(uint32_t id, uint32_t prop, float value);
};
// ---- items of slice s00a31f20 end

float gDefaultListenerPosition[3];         // 0x0166da00, copied twice into the listener positions
struct TagA { TagA() {} }; struct TagB { TagB() {} };   // empty hash / equal_to / allocator tag temporaries
struct Q0fd_s0098_92e0 { void* GetArg(); };
struct Q0fd { bool FunF980(); };           // 0x00a0f980: nothing left to read?

// ---- items of slice s00a31170 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtRefBase[];             // 0x013effa8
extern void* g_vtFactoryA[];            // 0x01452a44
extern void* g_vtFactoryB[];            // 0x01452a78
extern void* g_vtFactoryC[];            // 0x01452ac0
extern const char g_audioName[] = "Audio";        // 0x0140a5a0 "Audio"
extern "C" int DAT_016f4b10 = 0;                            // 0x016f4b10
extern const char g_systemName[] = "system";       // 0x01452d1c "system"
float kPromptReleaseTime = 1e+06f;            // 0x013ef548
#define V1(n) virtual void n();
#define V4(n) V1(n##a) V1(n##b) V1(n##c) V1(n##d)
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct ResKey { uint32_t instance, type, group; };
struct ListNode_s00a3_1170 {
    ListNode_s00a3_1170* mpNext;
    ListNode_s00a3_1170* mpPrev;
    void* mpData;                       // +0x08
};
struct CoreAlloc {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Free(void* p, unsigned size);                              // +0x0c
};
struct DbList {                         // eastl::list<AutoRefCount<Database>> with an allocator
    struct NodeBase { ListNode_s00a3_1170* mpNext; ListNode_s00a3_1170* mpPrev; };
    NodeBase mNode;
    void* mpAllocator;                  // +0x08
    uint32_t mFlags;                    // +0x0c
    DbList(void* allocator = EA::Trace::GetDefaultAllocatorX()) : mNode(), mpAllocator(allocator), mFlags(0) { mNode.mpNext = end(); mNode.mpPrev = end(); }
    __forceinline ~DbList()
    {
        ListNode_s00a3_1170* node = mNode.mpNext;
        while (node != end()) {
            ListNode_s00a3_1170* const old = node;
            node = node->mpNext;
            ((CoreAlloc*)mpAllocator)->Free(old, 0xc);
        }
    }
    ListNode_s00a3_1170* begin() { return mNode.mpNext; }
    ListNode_s00a3_1170* end() { return (ListNode_s00a3_1170*)&mNode; }
};
struct ByteVec {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    int mAllocator[2];
    ByteVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ByteVec()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __declspec(noalias) void resize(unsigned n);            // 0x004c0410: keeps no pointer to the vector
};
struct FactoryBase {
    void** vt;
    long ref;
    FactoryBase()
    {
        vt = g_vtRefBase;
        long* const count = &ref;
        const long none = 0;
        _InterlockedExchange(count, none);
    }
};
struct FactoryObj : FactoryBase {
    explicit FactoryObj(void** derived) { vt = derived; }
    static __forceinline void* operator new(unsigned size, const char* name, int a, int b, int c, int d) { return EA::Allocator::ZoneObject::operator new(size, name, a, b, (const char*)c, d); }
};
class IFactory {
public:
    virtual void v0();
    virtual int AddRef();               // +0x04
    virtual int Release();              // +0x08
};
class IResource {
public:
virtual void v0();
virtual void v4();
    virtual int Release();                                  // +0x08
virtual void vc();
virtual void v10();
virtual void v14();
    virtual IStream* OpenStream();                          // +0x18
    virtual uint32_t GetTypeID();                           // +0x1c
};
class IDatabase {
public:
    V4(d0) V4(d1) V4(d2) V1(d3)
    virtual bool GetResource(const ResKey* key, IResource** out, int a, int b, int c, int d);   // +0x34
};
class IResourceType {                    // result of the manager's +0x58 lookup
public:
virtual void v0();
virtual void v4();
virtual void v8();
    virtual uint32_t GetTypeID();                           // +0x0c
};
class IResourceManager {
public:
    V16(m1)
    V1(m40)
    virtual void RegisterFactory(int kind, IFactory* factory, int flags);   // +0x44
virtual void m48();
virtual void m4c();
virtual void m50();
virtual void m54();
    virtual IResourceType* GetResourceType(const ResKey* key);              // +0x58
    virtual void GetDatabases(DbList* out, const ResKey* key);              // +0x5c
};
static __forceinline IResourceManager* GetResourceManager() { return (IResourceManager*)EA::ResourceMan::GetManager(); }
class IPluginParam {
public:
    void SetParam(int index, const void* value);            // 0x0112ccc0 (merged thunk: jmp [vtbl+4])
};
struct VoiceContainer_s00a3_1170 {
    __forceinline IPluginParam* FindPlugin(uint32_t id) { return (IPluginParam*)((EA::Audio::VoiceContainer_s00a2_6e10*)this)->FindPlugin(id); }
};
struct RWSystem {
    uint32_t pad[0xa8 / 4];
    void* mpCallback;                                       // +0xa8
    __forceinline void SetCallback(void* fn) { ((RWSystem_s0112_c870*)this)->SetCallback((int)fn); }
    void AddPlugin(IPluginParam* p);                        // 0x009879d0
    void shutdown();                                        // 0x0112c880
};
struct StreamPool {
    void QueueRelease();                                    // 0x0112e410
};
RWSystem* __cdecl CreateInstance(void* allocator, uint32_t size);                      // 0x0112c9e0
StreamPool* __cdecl ReleaseHandler(uint32_t id, uint32_t a, uint32_t b, uint32_t c,
                                   RWSystem* rw, void* allocator, int d);              // 0x0112e290
struct FsParams {
    void* mpChannel;
    void* mpAllocator2;
    uint32_t mA;
    uint32_t mB;
    FsParams();                                             // 0x011e64c0
};
static __forceinline void FsInit(FsParams* p) { filesys_create(p); }
struct FsManager {
    void SetDriver(void* driver, int a);                    // 0x011e59b0
};
FsManager* __cdecl GetFsManager();                          // 0x011e58f0
struct AudioLock {                      // global mutex wrapper (thiscall, ecx = lock)
    __forceinline void Lock();
    __forceinline void Unlock();
};
#define gAudioLock ((AudioLock*)::rw::audio::core::gSystem)   // 0x016e61a8
struct AutoAudioLock {
    __forceinline AutoAudioLock()
    {
        if (gAudioLock)
            gAudioLock->Lock();
    }
    __forceinline ~AutoAudioLock()
    {
        if (gAudioLock)
            gAudioLock->Unlock();
    }
};
struct HashIter_s00a3_1170 {
    void* mpNode;
    void** mpBucket;
    void Init(void* flag);              // 0x00a26fa0 (ret 4)
};
struct PolyPair {
    uint32_t first;
    uint32_t second;
};
struct HashInsertResult {
    HashIter_s00a3_1170 it;
    bool inserted;
};
struct PolyphonyMap : HashBase {                   // eastl::hash_map<uint32_t, int>
    uint32_t mAllocator;
    void** mpBucketArray;               // +0x04
    uint32_t mnBucketCount;             // +0x08
    uint32_t mnNodeCount;               // +0x0c
    HashIter_s00a3_1170* find(HashIter_s00a3_1170* out, const uint32_t& key);                      // 0x00645ed0
    void insert(HashInsertResult* out, const PolyPair* value, bool b);       // 0x00a26ce0
    __forceinline void FreeNodes(void* first, void* last);                                 // 0x00a1b6c0
};
struct EmitterMap : HashBase {                     // fixed_hash_map<uint32_t, IEmitter*(*)()>
    uint32_t mAllocator;                // +0x00
    void* mpBegin;                      // +0x04
    void* mpEnd;                        // +0x08
    uint32_t mCount;                    // +0x0c
    void*& At(const uint32_t& key);     // 0x00a2a510 operator[]
    __forceinline void FreeNodes(void* first, void* last);                                 // 0x00a1b6c0
};
struct IdRing {                         // ring buffer of ids
    void* mpBegin;                      // +0x00
    void* mpEnd;                        // +0x04
    uint32_t mCount;                    // +0x08
    __forceinline void push_back(const uint32_t& id); // 0x00a21d30
    void Reset(void* base) { mpEnd = mpBegin = base; mCount = 0; }
};
struct IdPool {
    uint32_t mData[0xf0 / 4];
    void Init(unsigned capacity);       // 0x00a102a0
    void Reset();                       // 0x00a0fdd0
};
struct IdPoolShort {                    // second id pool; its allocator block ends at +0x404
    uint32_t mData[0x60 / 4];
    void Init(unsigned capacity);       // 0x00a102a0
};
struct EaTable : HashBase {                        // eastl node container: allocator word, {begin, end, count}
    uint32_t mAllocator;                // +0x00
    void* mpBegin;                      // +0x04
    void* mpEnd;                        // +0x08
    uint32_t mCount;                    // +0x0c
    __forceinline void DoFreeNodes(void* first, void* last);          // 0x00a1b6c0 (ret 8)
    __forceinline void FreeBuckets(void** buckets, uint32_t n);       // 0x00a24480 (ret 8)
    __forceinline void FreeSubNodes(void** nodes, uint32_t n);
    void FreeResNodes(void** nodes, uint32_t n);        // 0x00a26f30 (ret 8)
    void FreeProfBuckets(void* first, uint32_t n);      // 0x0068fb70 (ret 8)
    __forceinline void FreeFloatNodes(void* first, void* last);
    __forceinline void FreeMiscNodes(void* first, void* last);
    void FreeFdfNodes(void* first, void* last);         // 0x00b6fdf0 (ret 8)
    void FindMisc(HashIter_s00a3_1170* out, const uint32_t& key);  // 0x00a23c10 (ret 8)
    void FindInt(HashIter_s00a3_1170* out, const uint32_t& key);   // 0x00645ed0 (ret 8)
    void* Sentinel() { return ((void**)mpBegin)[(int)(intptr_t)mpEnd]; }
};
struct LogReporterList {
    void Destroy();   // 0x00926410 (list-node release)
};
struct EaVec {                          // eastl vector / id ring storage
    void* mpBegin;                      // +0x00
    void* mpEnd;                        // +0x04
    void* mpCapacity;                   // +0x08
    void* erase(void* first, void* last);   // 0x00e25bd0
};
struct BitVec {                         // eastl::vector<bool> storage (4-byte word stride)
    uint32_t* mpBegin;                  // +0x00
    uint32_t* mpEnd;                    // +0x04
    uint32_t* mpCapacity;               // +0x08
    void EraseAll();                    // erase(begin(), end()) -> memcpy + restamped end
};
struct EaTree {                         // eastl::rbtree header
    uint32_t mAllocator;                // +0x00
    void* mpHeaderNode;                 // +0x04
    void* mpRoot;                       // +0x08
    void* mpNodeChain;                  // +0x0c
    uint8_t mbFlag;                     // +0x10
    uint8_t mPad11[3];
    uint32_t mCount;                    // +0x14
    uint32_t mPad18;                    // +0x18
    __forceinline void NukeSubtree(void* node) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)node); }
    void Clear()
    {
        NukeSubtree(mpNodeChain);
        mpRoot = &mpHeaderNode;
        mpNodeChain = 0;
        mbFlag = 0;
        mCount = 0;
        mpHeaderNode = &mpHeaderNode;
    }
};
struct EaList {                         // eastl::list anchor (no destructor, pool allocated)
    ListNode_s00a3_1170* mpNext;                   // +0x00
    ListNode_s00a3_1170* mpPrev;                   // +0x04
    void FreeNodes();                   // 0x00a222c0
    void Clear()
    {
        ListNode_s00a3_1170* node = mpNext;
        while (node != (ListNode_s00a3_1170*)this) {
            ListNode_s00a3_1170* next = node->mpNext;
            node->mpPrev = 0;
            node->mpNext = 0;
            node = next;
        }
        mpNext = (ListNode_s00a3_1170*)this;
        mpPrev = (ListNode_s00a3_1170*)this;
    }
};
namespace EA { namespace Audio {
struct EmitterSndPlayer {
    EmitterSndPlayer();                   // 0xa12d80
    char data[0xe00];
};
} }
using EA::Audio::EmitterSndPlayer;
EmitterSndPlayer* __cdecl ConstructEmitterSndPlayer();      // 0x00a20700
template<int N> struct Gap { uint32_t pad[N]; };
bool __cdecl FUN_00b1e4d0() { return false; }      // folded with every such function
class cSystem {
public:
    V16(a)                              // slots 0x00..0x3c
    V4(b1) V4(b2) V4(b3) V1(b13)        // 0x40..0x70
    virtual void Hook74(void* pending);                         // +0x74
    V1(b15) V1(b16)                     // 0x78, 0x7c
    virtual void Hook80(int enable);                            // +0x80
    V4(c1) V4(c2) V4(c3) V1(c4) V1(c5) V1(c6)                   // 0x84..0xbc
    V4(d)                               // 0xc0..0xcc
    V1(ea) V1(eb) V1(ec)                // 0xd0..0xd8
    virtual void HookDC();                                      // +0xdc
    V4(f)                               // 0xe0..0xec
    V1(g)                               // 0xf0
    virtual uint32_t HashName(const char* name);                // +0xf4
    V1(h)                               // 0xf8
    virtual void SetTuning(uint32_t key, float value);          // +0xfc
    V16(i)                              // 0x100..0x13c
    V4(j) V4(k) V4(l)                   // 0x140..0x16c
    V1(m) V1(n) V1(o)                   // 0x170..0x178
    virtual VoiceContainer_s00a3_1170* GetVoiceHolder(uint32_t id);        // +0x17c (object with a container at +0x10)
    V4(p) V4(q) V4(r)                   // 0x180..0x1ac
    V1(s)                               // 0x1b0
    virtual void Hook1b4();                                     // +0x1b4
    virtual void Hook1b8();                                     // +0x1b8
    virtual void Hook1bc(const char* p);                        // +0x1bc
    V1(u)                               // 0x1c0
    virtual void Hook1c4();                                     // +0x1c4
    virtual void Hook1c8();                                     // +0x1c8
    virtual void Hook1cc();                                     // +0x1cc
    virtual void Hook1d0();                                     // +0x1d0
    V1(v1) V1(v2) V4(w) V1(x)           // 0x1d4..0x1ec
    virtual void Hook1f0();                                     // +0x1f0

    Gap<1> pad04;                       // +0x04
    EA::Messaging::Server* mpMessageHandler;   // +0x08
    EA::Messaging::IHandler* mHandlerArg0;     // +0x0c
    const unsigned int* mHandlerArg1;          // +0x10
    unsigned int mHandlerArg2;                 // +0x14
    int mHandlerArg3;                          // +0x18
    Gap<(0x90 - 0x1c) / 4> pad1c;
    uint32_t mCommandBufferSize;        // +0x90
    uint8_t pad94[2];
    bool mbMutedForSilence;             // +0x96
    bool mbMutedForFocus;               // +0x97
    bool mbMutedByProperty;             // +0x98
    bool mbMuted;                       // +0x99
    bool mbMuteApplied;                 // +0x9a
    uint8_t pad9b;
    uint32_t mAllocator;                // +0x9c
    uint32_t mAllocator2;               // +0xa0
    RWSystem* mpRWAC;                   // +0xa4
    float mDacOutputMode;               // +0xa8
    float mDacOutputSampleRate;         // +0xac
    Gap<(0xe8 - 0xb0) / 4> padb0;
    StreamPool* mpStreamPoolDefault;    // +0xe8
    uint32_t mStreamPoolNumStreams;     // +0xec
    uint32_t mStreamPoolBufferSize;     // +0xf0
    uint32_t mStreamPoolMaxRequests;    // +0xf4
    Gap<(0x198 - 0xf8) / 4> mDebugChannel;      // +0xf8
    Gap<(0x200 - 0x198) / 4> mResourceDeviceDriver;   // +0x198
    int mPerformanceLevel;              // +0x200
    Gap<(0x210 - 0x204) / 4> pad204;
    float mFadeVolume;                  // +0x210
    Gap<(0x2b4 - 0x214) / 4> pad214;
    IdPool mPoolA;                      // +0x2b4
    IdPoolShort mPoolB;                 // +0x3a4
    EaTable mHash404;                   // +0x404
    Gap<(0x13f4 - 0x414) / 4> pad414;
    EaTable mHash13f4;                  // +0x13f4
    Gap<(0x23e4 - 0x1404) / 4> pad1404;
    EaTable mHash23e4;                  // +0x23e4
    Gap<(0x33d4 - 0x23f4) / 4> pad23f4;
    EaTable mHash33d4;                  // +0x33d4
    Gap<(0x80424 - 0x33e4) / 4> pad33e4;
    EaTable mHash80424;                 // +0x80424
    Gap<(0x1189fc - 0x80434) / 4> pad80434;
    EaTable mFdf1189fc;                 // +0x1189fc
    Gap<(0x118a1c - 0x118a0c) / 4> pad118a0c;
    EaTable mIdTable;                   // +0x118a1c (mIdArray's base/index are its begin/end)
    Gap<(0x118a3c - 0x118a2c) / 4> pad118a2c;
    EaTable mFdf118a3c;                 // +0x118a3c
    Gap<(0x118a5c - 0x118a4c) / 4> pad118a4c;
    EaTree mTree118a5c;                 // +0x118a5c
    EmitterMap mEmitterMap;             // +0x118a78
    Gap<(0x118b90 - 0x118a88) / 4> pad118a88;
    EaTable mRes118b90;                 // +0x118b90
    Gap<(0x118bb0 - 0x118ba0) / 4> pad118ba0;
    EaTable mHash118bb0;                // +0x118bb0
    Gap<(0x119ba0 - 0x118bc0) / 4> pad118bc0;
    LogReporterList* mpLogReporterList; // +0x119ba0
    EaVec mReporterVec;                 // +0x119ba4
    Gap<(0x119bb8 - 0x119bb0) / 4> pad119bb0;
    EaTable mHash119bb8;                // +0x119bb8
    Gap<(0x11a3d8 - 0x119bc8) / 4> pad119bc8;
    EaTable mHash11a3d8;                // +0x11a3d8
    Gap<(0x11b3c8 - 0x11a3e8) / 4> pad11a3e8;
    EaTable mFloat11b3c8;               // +0x11b3c8
    Gap<(0x1277b4 - 0x11b3d8) / 4> pad11b3d8;
    EaTable mMisc1277b4;                // +0x1277b4
    Gap<(0x128ae0 - 0x1277c4) / 4> pad1277c4;
    EaTable mProf128ae0;                // +0x128ae0
    Gap<(0x12c9ac - 0x128af0) / 4> pad128af0;
    void* mpProfPool;                   // +0x12c9ac
    Gap<(0x12d968 - 0x12c9b0) / 4> pad12c9b0;
    EaVec mRing12d968;                  // +0x12d968
    EaTable mProf12d974;                // +0x12d974
    Gap<(0x131840 - 0x12d984) / 4> pad12d984;
    IdRing mIdRing;                     // +0x131840
    Gap<(0x1327fc - 0x13184c) / 4> pad13184c;
    EaVec mRing1327fc;                  // +0x1327fc
    EaTable mProf132808;                // +0x132808
    Gap<(0x1366d4 - 0x132818) / 4> pad132818;
    void* mpProfPool2;                  // +0x1366d4
    Gap<(0x137690 - 0x1366d8) / 4> pad1366d8;
    EaVec mRing137690;                  // +0x137690
    BitVec mBits13769c;                 // +0x13769c
    Gap<(0x13777c - 0x1376a8) / 4> pad1376a8;
    EaTable mHash13777c;                // +0x13777c
    Gap<(0x137fe8 - 0x13778c) / 4> pad13778c;
    PolyphonyMap mPolyphonyMap;         // +0x137fe8
    Gap<(0x157438 - 0x137ff8) / 4> pad137ff8;
    EaList mList157438;                 // +0x157438
    EaTable mProf157440;                // +0x157440
    Gap<(0x157c60 - 0x157450) / 4> pad157450;
    EaList mPromptList;                 // +0x157c60
    Gap<(0x158f48 - 0x157c68) / 4> pad157c68;
    ListNode_s00a3_1170* mpPromptIter;             // +0x158f48
    Gap<(0x15b750 - 0x158f4c) / 4> pad158f4c;
    uint32_t mIterValue;                // +0x15b750
    void* mIterPos;                     // +0x15b754
    uint32_t mIter8, mIterC, mIter10;   // +0x15b758..0x15b760
    Gap<(0x15b778 - 0x15b764) / 4> pad15b764;
    IFactory* mpFactoryB;               // +0x15b778
    Gap<(0x15bb7c - 0x15b77c) / 4> pad15b77c;
    BitVec mBits15bb7c;                 // +0x15bb7c

    void MuteAll(bool mute, bool immediate);        // 0x00a233b0
    void PreloadConfigurations();                   // 0x00a30940
    void FUN_a2ef60();                              // 0x00a2ef60
    bool InitAT();
    bool ShutdownAT();                              // 0x00a31800
    void InsertMapped(HashIter_s00a3_1170* out, const PolyPair* value, uint8_t flag);  // 0x00a2f510
    bool FUN_00a31dc0(uint32_t key, void* query);   // 0x00a31dc0
};
static __forceinline void FUN_011e5d30() { filesys_destroy(); }
void __cdecl FUN_011e0744(void* dst, const void* src, uint32_t n);  // memcpy
struct KeyValue {
    uint32_t mKey;                      // +0x00
    uint32_t mValue;                    // +0x04
    bool Remove(void* query);           // 0x00a27e60 (ret 4)
};
struct MapNode_s00a3_1170 {
    void* mpNext;                       // +0x00
    KeyValue mPair;                     // +0x04
};
struct IPrompt {
    virtual void v0();
    virtual void v4();
    virtual void Release(float a, float b); // +0x08
};
void BitVec::EraseAll()
{
    FUN_011e0744(mpBegin, mpEnd, 0);
    mpEnd -= mpEnd - mpBegin;
}
// ---- items of slice s00a31170 end

// ---- items of slice s00a0f350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_audioAllocatorFile[] = "..\\..\\..\\..\\Core\\Audio\\Audio\\source\\AudioAllocator.cpp";
struct LightMemPool { void Release(int p); };
namespace mig_00927be0 { struct cSPMemPool_s00927be0 { void* LockedAligned(int, int, int, int, int, int, int, int); }; }
struct MemPool {
    void* LockedAlloc(int a, int b, int zero, const char* name, int c, int d);                  // 0x9289f0
    __forceinline void* LockedAligned(int a, int b, int c, int d, int zero, const char* name, int e, int f) { return ((mig_00927be0::cSPMemPool_s00927be0*)this)->LockedAligned(a, b, c, d, zero, (int)name, e, f); }
    __forceinline void Free(void* p) { ((LightMemPool*)this)->Release((int)p); }
};
extern MemPool* g_memPool;       // 0x16c8b44
struct AudioBlock { void* mPtr; int a, b, c; };
// ---- items of slice s00a0f350 end

// ---- items of slice s00a21130 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_00a158d0() throw(...);
extern "C" void* FUN_00a151c0() throw(...);
extern "C" void* FUN_00a149a0() throw(...);
extern "C" void* FUN_00a161b0() throw(...);
extern "C" void* FUN_00a15d30() throw(...);
extern "C" void* FUN_00a14800() throw(...);
extern void  f_00f47380(void* p) throw();
extern void* f_00f473a0(unsigned size, void* name, void* a3, void* a4, void* file, unsigned line);
struct Callee_Th {
__forceinline void* m_0112ce00() { return ((VoiceList*)this)->GetVoiceList(); }
__forceinline void m_0112dca0() { rw::audio::core::RegisterBuiltInDecoders((rw::audio::core::DecoderRegistry_s0112_dca0*)this); }
__forceinline void m_0112cd60(void* v) { ((NodeList*)this)->insert((Node*)v); }
__forceinline void* m_0112dc80() { return ((rw::audio::core::System_s0112_ce20*)this)->GetDecoderRegistry(); }
void m_0112dbd0();
__forceinline void* m_00a34230(unsigned tag) { return ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->FindPlugin(tag); }
__forceinline void m_00a34890() { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->Disconnect(); }
void m_0112c600();
void m_0112c620();
    void m_0112ccc0(int a, void* b);
};
#define TH(p) ((Callee_Th*)(p))
#define VPTR(ret, obj, slot, ...) \
    ((ret (__thiscall*)(void*, __VA_ARGS__))((void**)*(void**)obj)[(slot) / 4])
struct AudioSystem_00a21170 { void RegisterBuiltInModules(); };
struct VoiceContainer_s00a2_1130 {
    bool Connect(int a1, int a2);  // 0x00a21410 (VoiceContainer::Connect)
    bool Connect4(int a1, int a2, int a3, int a4);  // 0x00a214b0 (VoiceContainer::Connect4)
};
struct MsgTarget_00a21630 { bool Handle(int a1, int a2); };
// a vector of voice pointers: the base frees the storage, the vector releases each voice (vtable slot 2) first
struct IVoice_00a21c00 { virtual void Slot0(); virtual void Slot1(); virtual void Release(); };
struct VoiceVecBase_00a21c00 {
    IVoice_00a21c00** mpBegin;
    IVoice_00a21c00** mpEnd;
    IVoice_00a21c00** mpCapacity;
    ~VoiceVecBase_00a21c00() { if (mpBegin != 0) operator delete[](mpBegin); }
};
struct VoiceVec_00a21c00 : VoiceVecBase_00a21c00 { ~VoiceVec_00a21c00(); };
struct RbTree_00a21dc0 { void* Find(void** out, void* key); };
struct HashNodeA { unsigned mKeyLo; unsigned mWord4; unsigned mKeyHi; unsigned mWordC; HashNodeA* mpNext; };   // next at +0x10
struct HashNodeB { unsigned mKey; char mPayload[0x1e0]; HashNodeB* mpNext; };                                    // next at +0x1e4
struct HashNodeC { unsigned mKey; char mPayload[0x20]; HashNodeC* mpNext; };                                     // next at +0x24
struct HashA_00a21eb0 {
    unsigned  mWord0;                         // +0x00
    HashNodeA**     mpBuckets;                         // +0x04
    unsigned mnBuckets;                         // +0x08
    unsigned mnElements;                        // +0x0c
    char     mMid[0xc];                         // +0x10
    void*    mpFreeList;                        // +0x1c
    unsigned mWord20;                           // +0x20
    char*    mpPoolBegin;                       // +0x24
    char*    mpPoolEnd;                         // +0x28
    unsigned mWord2c;                           // +0x2c
    void*    mpInline;                          // +0x30
    void Rehash(unsigned a);
    void* Alloc(unsigned n);
};
struct HashB_00a22060 {
    unsigned  mWord0;                         // +0x00
    HashNodeB**     mpBuckets;                         // +0x04
    unsigned mnBuckets;                         // +0x08
    unsigned mnElements;                        // +0x0c
    char     mMid[0xc];                         // +0x10
    void*    mpFreeList;                        // +0x1c
    unsigned mWord20;                           // +0x20
    char*    mpPoolBegin;                       // +0x24
    char*    mpPoolEnd;                         // +0x28
    unsigned mWord2c;                           // +0x2c
    void*    mpInline;                          // +0x30
    void Rehash(unsigned a);
    void* Alloc(unsigned n);
};
struct HashC_00a22110 {
    unsigned  mWord0;                         // +0x00
    HashNodeC**     mpBuckets;                         // +0x04
    unsigned mnBuckets;                         // +0x08
    unsigned mnElements;                        // +0x0c
    char     mMid[0xc];                         // +0x10
    void*    mpFreeList;                        // +0x1c
    unsigned mWord20;                           // +0x20
    char*    mpPoolBegin;                       // +0x24
    char*    mpPoolEnd;                         // +0x28
    unsigned mWord2c;                           // +0x2c
    void*    mpInline;                          // +0x30
    void Rehash(unsigned a);
    void* Alloc(unsigned n);
};
namespace FixedHash {
template<> __forceinline void HashTable<30000, 20, 4>::Rehash(unsigned int n) { ((HashA_00a21eb0*)this)->Rehash(n); }
template<> __forceinline void HashTable<100, 488, 4>::Rehash(unsigned int n) { ((HashB_00a22060*)this)->Rehash(n); }
template<> __forceinline void HashTable<100, 40, 4>::Rehash(unsigned int n) { ((HashC_00a22110*)this)->Rehash(n); }
template<> __forceinline void HashTable<20, 12, 4>::Rehash(unsigned int n) { ((HTable28*)this)->Rehash(n); }
template<> __forceinline void HashTable<10000, 12, 4>::Rehash(unsigned int n) { ((HTable28*)this)->Rehash(n); }
template<> __forceinline void HashTable<100, 12, 4>::Rehash(unsigned int n) { ((HTable28*)this)->Rehash(n); }
template<> __forceinline void HashTable<40000, 12, 4>::Rehash(unsigned int n) { ((HTable28*)this)->Rehash(n); }
template<> __forceinline void HashTable<200, 12, 4>::Rehash(unsigned int n) { ((HTable28*)this)->Rehash(n); }
template<> __forceinline void HashTable<50, 8, 4>::Rehash(unsigned int n) { ((HTable20*)this)->Rehash(n); }
template<> __forceinline void HashTable<1000, 8, 4>::Rehash(unsigned int n) { ((HTable20*)this)->Rehash(n); }
template<> __forceinline void HashTable<100, 8, 4>::Rehash(unsigned int n) { ((HTable20*)this)->Rehash(n); }
}
struct AudioSys_00a21a80 { void* FindVoice(unsigned tag); };
struct AudioSys_00a21b20 { bool Command(int a1, int a2, int a3, int a4, int a5); };
struct AudioSys_00a21b90 { bool Command4(int a1, int a2, int a3, int a4, int a5); };
__declspec(noinline) void __fastcall disconnect_00a21590(char* self);
// ---- items of slice s00a21130 end

// ---- items of slice s00a26e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];        // 0x01667bac
#define EASTL_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* operator new(size_t size, const char* name, int a, int b, int c, int d);                           // 0x00f473a0 (new-expression form)
void  operator delete(void*);                                                                           // 0x00f47380
template <class T> static inline T& fld(void* p, int off) { return *(T*)((char*)p + off); }
struct RefObj {
    virtual void AddRef();
    virtual void Release();
};
struct CountedRes {
    virtual void Destroy(int flag);
    volatile int mnRefCount;
};
static inline void ReleaseCounted(CountedRes* r)
{
    if (r) {
        int n = (r->mnRefCount += -1);
        if (n == 0) {
            r->mnRefCount = 1;
            _ReadWriteBarrier();
            r->Destroy(1);
        }
    }
}
struct Key4 { uint32_t a, b, c, d; };
struct KNode { Key4 key; KNode* next; };
struct RehashRes { bool bNeed; uint32_t nNew; };
struct RehashPolicy { __forceinline void GetRehashRequired(RehashRes* out, uint32_t nBuckets, uint32_t nElems, uint32_t nExtra) { ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)out, nBuckets, nElems, nExtra); } };
struct InsertRes { KNode* node; KNode** bucket; bool inserted; };
struct KTable {
    void* pad0;
    KNode** mpBuckets;      // +4
    uint32_t mnBuckets;     // +8
    uint32_t mnElements;    // +0xc
    RehashPolicy mPolicy;   // +0x10
    void DoRehash(uint32_t n);                                   // 0x00998870
    InsertRes* Insert(InsertRes* out, const Key4* k, int tag);   // 0x00a26e10
};
struct ResNode { uint32_t key; CountedRes* value; ResNode* next; };
struct ResTable {
    void DoFreeNodes(ResNode** buckets, uint32_t n);
};
struct Payload { uint32_t a, b, c; RefObj* obj; };
struct NodePool {
    char pad[0x18];
    void** mpFree;          // +0x18
    char pad1c[0xc];
    size_t mnNodeSize;      // +0x28
    void* Alloc(const Payload* src);
};
struct EdRes {
    virtual void AddRef();                                  // 0x00432a50
    virtual void Release();                                 // 0x00432a70
    virtual ~EdRes() {}
    virtual void Slot3();                                   // 0x00432ad0
    virtual int GetReferenceCount();                        // 0x004c0190
};
struct PropBase_s00a2_6e10 : EdRes {                                   // vtable 0x013ebcdc
    long mnRefCount;        // +4
    uint32_t a, b, c;       // +8..+0x10
    PropBase_s00a2_6e10()
    {
        _InterlockedExchange(&mnRefCount, 0);
        a = 0; b = 0; c = 0;
    }
};
struct FixedVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    int   pad;
    char* mpLocal;
    ~FixedVec() { if (mpBegin && mpBegin != mpLocal) operator delete(mpBegin); }
};
template <int N> struct FixedVecBuf : FixedVec {           // fixed_vector: header, pad, inline buffer
    int pad;
    char buf[N];
    FixedVecBuf()
    {
        mpLocal = buf;
        mpBegin = mpEnd = buf;
        mpCap = mpBegin + N;
    }
};
struct PropList_s00a2_6e10 : PropBase_s00a2_6e10 {
    FixedVecBuf<0x168> v1;  // +0x14 (buffer +0x2c)
    FixedVecBuf<0x2d0> v2;  // +0x194 (buffer +0x1ac)
    PropList_s00a2_6e10();  // 0x00a270b0 (PropList::PropList_s00a2_6e10)
    virtual ~PropList_s00a2_6e10();  // 0x00a270b0 (PropList::PropList_s00a2_6e10)
};
struct FactoryVoiceTemplate {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool InitResource(int key, PropList_s00a2_6e10* res, int a, int b);     // slot 9 (+0x24)
    bool CreateResource(int key, PropList_s00a2_6e10** out, int a, int b);
};
struct OwnerBase { virtual ~OwnerBase() {} };               // vtable 0x013ef094
struct OwnedVec {
    char* mpBegin; char pad[0xc]; char* mpLocal;
    ~OwnedVec() { if (mpBegin && mpBegin != mpLocal) operator delete(mpBegin); }
};
struct AbilityList : OwnerBase {
    char pad4[4];
    OwnedVec v;             // +8
    AbilityList();
};
struct HIter_s00a2_6e10 {
    void* node; void** bucket;
    HIter_s00a2_6e10() {}
    HIter_s00a2_6e10(const HIter_s00a2_6e10& x) : node(x.node), bucket(x.bucket) {}
};
struct StyleTable_s00a2_6e10 {
    char pad0[4];
    void** mpBuckets;       // +4
    uint32_t mnBuckets;     // +8
    void find(HIter_s00a2_6e10* out, const uint32_t* key) const;       // 0x00645ed0
    HIter_s00a2_6e10 erase(HIter_s00a2_6e10 it);                                  // 0x00d2c9f0
    HIter_s00a2_6e10 begin()
    {
        HIter_s00a2_6e10 i;
        i.node = *mpBuckets;
        i.bucket = mpBuckets;
        if (!i.node) {
            ++i.bucket;
            while (!*i.bucket)
                ++i.bucket;
            i.node = *i.bucket;
        }
        return i;
    }
    HIter_s00a2_6e10 end()
    {
        HIter_s00a2_6e10 i;
        i.node = mpBuckets[mnBuckets];
        i.bucket = mpBuckets + mnBuckets;
        return i;
    }
};
struct StyleNode { uint32_t key; RefObj* value; };
struct StyleMgr {
    virtual void v0();
    char pad[0x119bb4];
    StyleTable_s00a2_6e10 mStyles;     // +0x119bb8
    bool Remove(uint32_t key);
    void RemoveAll();
};
typedef void (__thiscall* VFn1)(void*, void*);
typedef bool (__thiscall* VFnB)(void*);
#define VSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
struct TexNode { uint32_t key[3]; void* value; };
struct TexTable {
    char pad0[4];
    void** mpBuckets;       // +4
    uint32_t mnBuckets;     // +8
    void find(HIter_s00a2_6e10* out, const void* key) const;           // 0x00833840
};
struct TexMgr { char pad[0x80424]; TexTable mTex; void* Find(const void* key); };
struct MapNode_s00a2_6e10 { uint32_t key; CountedRes* value; };
struct RefSlot {                                            // AutoRefCount<CountedRes>
    CountedRes* p;
    RefSlot() : p(0) {}
    RefSlot(const RefSlot& o) : p(o.p) { if (p) p->mnRefCount++; }
    ~RefSlot()
    {
        if (p) {
            int n = p->mnRefCount - 1;
            p->mnRefCount = n;
            if (n == 0) {
                p->mnRefCount = 1;
                p->Destroy(1);
            }
        }
    }
};
struct MapValue {                                           // pair<const uint, AutoRefCount<X>>
    uint32_t key;
    RefSlot value;
    MapValue(uint32_t k, const RefSlot& v) : key(k), value(v) {}
};
struct MapIter {
    MapNode_s00a2_6e10* node; void** bucket;
    MapIter() {}
    explicit MapIter(void** b) : node((MapNode_s00a2_6e10*)*b), bucket(b) {}
};
struct MapInsertRet { MapIter first; bool second; };      // pair<iterator, bool> (12 bytes)
struct MapTrueType {};                                      // eastl::true_type tag passed by value
struct RefMap {
    char pad0[4];
    void** mpBuckets;       // +4
    uint32_t mnBuckets;     // +8
    MapIter find(const uint32_t& key) const;                // 0x00645ed0
    MapInsertRet Insert(const MapValue& v, MapTrueType tag);   // 0x00a23830 (DoInsertValue)
    CountedRes** FindOrInsert(const uint32_t* key);
};
struct ENode { uint32_t pad[3]; RefObj* value; ENode* next; };
struct EIter_a27660 { ENode* mpNode; ENode** mpBucket; };
struct ETable {
    char pad0[4];
    void** mpBuckets;       // +4
    uint32_t mnBuckets;     // +8
    uint32_t mnElements;    // +0xc
    HIter_s00a2_6e10* erase(HIter_s00a2_6e10* out, ENode* node, ENode** bucket);
    EIter_a27660 DoErase(EIter_a27660 i);   // 0x00a27660 (eastl erase(iterator))
};
struct SubNode_s00a2_6e10 { void* link; uint32_t key; void* pad; char* sub; SubNode_s00a2_6e10* next; };
struct SubTable {
    char pad[0x1c];
    SubNode_s00a2_6e10* mpFreeList;    // +0x1c
    char pad20[4];
    char* mpPoolBegin;      // +0x24
    char* mpPoolEnd;        // +0x28
    char pad2c[4];
    SubNode_s00a2_6e10* mpInline;      // +0x30
    __declspec(noinline) void DoFreeNodes(SubNode_s00a2_6e10** buckets, uint32_t n);
};
struct RcPtr {                                              // AutoRefCount<T>
    RefObj* p;
    RcPtr() : p(0) {}
    RcPtr(const RcPtr& o) : p(o.p) { if (p) p->AddRef(); }
    ~RcPtr() { if (p) p->Release(); }
    RcPtr& operator=(const RcPtr& o)
    {
        if (p != o.p) {
            RefObj* old = p;
            p = o.p;
            if (p) p->AddRef();
            if (old) old->Release();
        }
        return *this;
    }
};
extern "C" RcPtr* FUN_00ac97a0(RcPtr* first, RcPtr* last, RcPtr* destEnd) throw(...);     // 0x00ac97a0 (cdecl)
void* memcpy_11e0744(void* dst, const void* src, size_t n);           // 0x011e0744 (memcpy)
static __forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return operator new[](size, name, flags, debugFlags, file, line); }
static __forceinline void Deallocate(void* p) { operator delete[](p); }
static const char kArgScriptName[] = "ArgScript";
static __forceinline RcPtr* RelocateRcPtr(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    return (RcPtr*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct RcVector {
    RcPtr* mpBegin;
    RcPtr* mpEnd;
    RcPtr* mpCap;
    void DoInsertValue(RcPtr* pos, const RcPtr* value);
};
struct Rec12 { uint32_t a, b, c; };
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const* first, rw::audio::core::PlugInConfig const* last, rw::audio::core::PlugInConfig* dest);
static __forceinline Rec12* RelocateRec12(Rec12* first, Rec12* last, Rec12* dest) { return (Rec12*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)first, (rw::audio::core::PlugInConfig const*)last, (rw::audio::core::PlugInConfig*)dest); }
struct Rec12Vector {
    Rec12* mpBegin;
    Rec12* mpEnd;
    Rec12* mpCap;
    char pad[4];
    Rec12* mpFixed;         // +0x10
    void DoInsertValue(Rec12* pos, const Rec12* value);
};
struct Rec24 { uint32_t d[6]; };
struct Vertex3D;
Vertex3D* CopyBackwardVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* destEnd);   // 0x00cc8b50 (cdecl)
__forceinline Rec24* CopyBackwardRec24(Rec24* first, Rec24* last, Rec24* destEnd) { return (Rec24*)CopyBackwardVertex3D((Vertex3D*)first, (Vertex3D*)last, (Vertex3D*)destEnd); }
extern "C" Rec24* Obj15_20200(Rec24* first, Rec24* last, Rec24* dest) throw(...);          // 0x00720200 (cdecl)
struct Rec24Vector {
    Rec24* mpBegin;
    Rec24* mpEnd;
    Rec24* mpCap;
    char pad[4];
    Rec24* mpFixed;         // +0x10
    void DoInsertValue(Rec24* pos, const Rec24* value);
};
struct Zone { uint32_t d[11]; };
Zone* RelocateZone(Zone* first, Zone* last, Zone* dest);               // 0x00b3d890 (cdecl)
struct ZoneVector {
    Zone* mpBegin;
    Zone* mpEnd;
    Zone* mpCap;
    void DoInsertValue(Zone* pos, const Zone* value);
};
struct CountNode { char pad[0x14]; int count; };   // rbtree node: value.second at +0x14
struct CountPair { uint32_t key; int count; CountPair(uint32_t k, int c) : key(k), count(c) {} };
struct CountTrueType {};  // eastl::true_type: empty tag passed by value
struct CountTree {
    void find(HIter_s00a2_6e10* out, const uint32_t* key);                            // 0x00e5c780
    HIter_s00a2_6e10 findv(const uint32_t& key) { HIter_s00a2_6e10 r; find(&r, &key); return r; }
    HIter_s00a2_6e10 Insert(const CountPair& v, CountTrueType tag);                   // 0x00a246c0
    HIter_s00a2_6e10 insert(const CountPair& v) { return Insert(v, CountTrueType()); }
};
struct CountMap {
    char pad0[4];
    CountTree mTree;        // +4
    char pad_anchor[4];     // +8 is the tree anchor node address
    __declspec(noinline) bool AddRef(uint32_t key);
};
struct EStr {
    char* mpBegin; char* mpEnd; char* mpCap;
    struct Alloc {} mAllocator;         // eastl::allocator (empty)
    const char* c_str() const { return mpBegin; }
    EStr() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCap((char*)gEmptyString16 + 1) {}
    ~EStr() { if (mpCap - mpBegin > 1 && mpBegin) operator delete(mpBegin); }
    void sprintf(const char* fmt, ...);                                    // 0x00472fe0 (cdecl, this pushed)
};
struct AudioLockGuard {
    AudioLockGuard() { if (gAudioLock) gAudioLock->Lock(); }
    ~AudioLockGuard() { if (gAudioLock) gAudioLock->Unlock(); }
};
struct Plugin { void SetName(int a, const char* const& name); };                 // 0x0112ccc0
struct Submix_s00a2_6e10 {
    char pad0[0x10];
    VoiceContainer_s00a2_6e10 mVoiceContainer;     // +0x10
    char pad_988[0x977];
    const char* mpName;                 // +0x988
    bool ConnectToSubmix(Submix_s00a2_6e10* other);  // 0x00a27ed0 (Submix::ConnectToSubmix)
};
struct EvTable {
    char pad0[4];
    void** mpBuckets;       // +4
    uint32_t mnBuckets;     // +8
    void find(HIter_s00a2_6e10* out, const uint32_t* key);                            // 0x00a23ef0
    void Insert(HIter_s00a2_6e10* out, const uint32_t* v, int tag);                   // 0x00a26be0
};
struct EvOwner {
    virtual void v0();
    char pad[0x13795c - 4];
    EvTable mEvents;        // +0x13795c
    bool Register(uint32_t a1, uint32_t a2, void* a3, double a4);
};
typedef bool (__thiscall* VCreate)(void*, uint32_t, uint32_t, void*, int, RefObj**);
typedef void (__thiscall* VNotify)(void*, uint32_t, int);
typedef bool (__thiscall* VFire)(void*, double);
// ---- items of slice s00a26e10 end

// ---- items of slice s00a25c40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct XF_s00a2_5c40;   // generic stub for external __thiscall callees
struct XF_s00a2_5c40 {
    __forceinline bool FUN_00a0f980() { return ((Q0fd*)this)->FunF980(); }
    __forceinline bool FUN_00a0f9a0() { return ((CmdQueue*)this)->ReadNext(); }
    __forceinline int FUN_00a0f990() { return ((S_00a0f990*)this)->get(); }
    __forceinline void FUN_00a0fdc0() { ((CmdQueue*)this)->RewindRead(); }
    __forceinline void FUN_00a0fdd0() { ((CmdQueue*)this)->Clear(); }
    __forceinline void FUN_00a0fee0(void* p) { ((CmdQueue*)this)->Swap((CmdQueue*)p); }
    void FUN_009892e0();                 // (unused shape)
};
struct Mutex_s00a2_5c40 {  // 0x9221b0 / 0x922270
    __forceinline void Lock(uint name);
    __forceinline void Unlock();
};
struct HTable : HashBase {
    void*    mp0;              // 0x00
    void**   mpBucketArray;    // 0x04
    uint32_t mnBucketCount;    // 0x08
    uint32_t mnElementCount;   // 0x0c
    void*    mpPool;           // 0x10
    void*    mpFreeList;       // 0x14  (fixed_pool head etc.)

    void  find(void* itOut, const uint* key);                 // 0x645ed0
    uint* find2(void* itOut, const uint* key);                // 0xa23ef0
    void  Rehash(uint n);                                     // 0xa22370
    void  EraseNode(void** itOut, void* node, void* prev);    // 0xa23db0
    __forceinline void  DoFreeNodes(void* a, void* b);                      // 0xa1b6c0
    void* Insert(void* ret, const uint* key, uint hash);      // 0xa26be0
    void  AssignLess2(void* fn);                              // 0xa24210
    __forceinline void FreeBuckets(void** buckets, uint n) { ((EaTable*)this)->FreeProfBuckets(buckets, n); }

    // The "end node": bucketArray[bucketCount].
    void* End() const { return mpBucketArray[mnBucketCount]; }
    bool  NotFound(const void* itNode) const { return itNode == End(); }
};
template <class T> struct AutoRefCountLocal_af30 {
    T* mpObject;
    AutoRefCountLocal_af30(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountLocal_af30() { if (mpObject) mpObject->Release(); }
};
struct RBTree_s00a2_5c40 {  // 0x9a9600 / 0xa24210
    void* mpRoot;
    void* mpNode;
    void DoNukeSubtree(void* n);  // 0x006ae600 (RBTree::DoNukeSubtree)
    __forceinline void AssignLess2(void* fn) { ((ElemList*)this)->Assign(fn); }
};
struct SubTree { void __thiscall DoNukeSubtree(void* n); };   // 0x9a9600-style
// the destructor's view of the 0x00a26860 object: a base whose destructor restores vtable 0x13eb394, and an rbtree at
// +4 that nukes its nodes from the root at +0x10 when destroyed
struct SubTreeHolder : WorldMapStorage {
};
struct TreeOwnerBase_00a26860 { virtual void Slot0(); ~TreeOwnerBase_00a26860() {} };
struct __declspec(novtable) TreeOwner_00a26860 : TreeOwnerBase_00a26860 {
    SubTreeHolder mTree;      // +0x04
    ~TreeOwner_00a26860();
};
struct fixed_pool_base_s00a2_5c40 {
    void* mpHead;
    void* mpNext;
    __forceinline void init(void* pMemory, uint memorySize, uint nodeSize, uint alignment, uint alignmentOffset) { ((FixedPool*)this)->init((unsigned char*)pMemory, memorySize, nodeSize, alignment, alignmentOffset); }
};
struct fixed_pool_with_overflow : fixed_pool_base_s00a2_5c40 {
    void* mpPoolBegin;
    void* mpCapacity;
    uint  mnNodeSize;
    fixed_pool_with_overflow(void* pMemory, uint size, uint nodeSize, uint align) {
        mpHead = 0;
        init(pMemory, size, nodeSize, align, 0);
        mpPoolBegin = pMemory;
        mpCapacity = (uchar*)pMemory + size;
        mnNodeSize = nodeSize;
    }
};

struct fixed_node_alloc_00a2 : fixed_pool_with_overflow {
    __forceinline fixed_node_alloc_00a2(void* mem) throw() : fixed_pool_with_overflow(mem, 0x12c0, 0xc, 4) {}
    __forceinline fixed_node_alloc_00a2(const fixed_node_alloc_00a2& x) throw() : fixed_pool_with_overflow(x.mpHead, 0x12c0, 0xc, 4) {}
};
struct list_node_base_00a2 { void* mpNext; void* mpPrev; };
struct fixed_list_base_00a2 {
    list_node_base_00a2 mNode;
    fixed_node_alloc_00a2 mAllocator;
    __forceinline fixed_list_base_00a2(const fixed_node_alloc_00a2& a) throw() : mNode(), mAllocator(a) { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
void* __cdecl ConvertToString8Impl(void* out, const wchar_t* s, uint len);   // 0x93c440
bool  __cdecl FUN_00ef6410();                                               // 0xef6410
void  __cdecl FUN_00a16fd0(uint* node, float f);                            // 0xa16fd0
struct MapValue_s00a2_5c40 { void __thiscall FUN_00a16fd0(float f); };                 // 0xa16fd0 (thiscall form)
class AudioSystem_s00a2_5c40 {
 public:
    void*    mpVtbl;                 // 0x000
    void*    mpVtblRC;               // 0x004
    uint32_t mAutoMsg[0x23];         // 0x008
    uint8_t  mbInitialized;          // 0x094
    uint8_t  pad_095[0x6];           // 0x095..0x09b
    uint8_t  mbX_9b;                 // 0x09b
    uint8_t  pad_09c[0x1c];          // 0x09c..0x0b8
    uint8_t  mMutex[0x30];           // 0x0b8 (EA::Thread::Mutex)
    uint8_t  pad_0e8[0x120];         // 0x0e8..0x208
    void*    mpX_208;                // 0x208
    uint8_t  pad_20c[0x8];           // 0x20c..0x214
    XF_s00a2_5c40       mQueue_214;             // 0x214
    uint8_t  pad_215[0x4f];          // 0x215..0x264
    XF_s00a2_5c40       mQueue_264;             // 0x264
    uint8_t  pad_265[0x9f];          // 0x265..0x304
    XF_s00a2_5c40       mQueue_304;             // 0x304
    uint8_t  pad_305[0x4f];          // 0x305..0x354
    XF_s00a2_5c40       mQueue_354;             // 0x354
    uint8_t  pad_355[0x4f];          // 0x355..0x3a4
    XF_s00a2_5c40       mQueue_3a4;             // 0x3a4
    uint8_t  pad_3a5[0x4f];          // 0x3a5..0x3f4
    volatile bool mbX_3f4;           // 0x3f4
    volatile bool mbX_3f5;           // 0x3f5
    uint8_t  pad_3f6[0x6];           // 0x3f6..0x3fc
    uint8_t  mbX_3fc;                // 0x3fc
    uint8_t  pad_3fd[0x7];           // 0x3fd..0x404
    HTable   mMap_404;               // 0x404
    uint8_t  pad_41c[0xfd8];         // 0x41c..0x13f4
    HTable   mMap_13f4;              // 0x13f4
    uint8_t  pad_140c[0xfd8];        // 0x140c..0x23e4
    HTable   mMap_23e4;              // 0x23e4
    uint8_t  pad_23fc[0xfd8];        // 0x23fc..0x33d4
    HTable   mMap_33d4;              // 0x33d4
    uint8_t  pad_33ec[0x11568c];     // 0x33ec..0x118a78
    HTable   mMap_118a78;            // 0x118a78
    uint8_t  pad_118a90[0x120];      // 0x118a90..0x118bb0
    HTable   mMap_118bb0;            // 0x118bb0
    uint8_t  pad_118bc8[0xff0];      // 0x118bc8..0x119bb8
    HTable   mMap_119bb8;            // 0x119bb8
    uint8_t  pad_119bd0[0x808];      // 0x119bd0..0x11a3d8
    HTable   mMap_11a3d8;            // 0x11a3d8
    uint8_t  pad_11a3f0[0xe6f0];     // 0x11a3f0..0x128ae0
    HTable   mMap_128ae0;            // 0x128ae0
    uint8_t  pad_128af8[0x9d10];     // 0x128af8..0x132808
    HTable   mMap_132808;            // 0x132808
    uint8_t  pad_132820[0x3eb4];     // 0x132820..0x1366d4
    ListB    mRing_1366d4;           // 0x1366d4
    uint8_t  pad_13678c[0x11d0];     // 0x13678c..0x13795c
    HTable   mProfHash_13795c;       // 0x13795c
    uint8_t  pad_137974[0x1fac4];    // 0x137974..0x157438
    RBTree_s00a2_5c40   mTree_157438;           // 0x157438 (mpRoot,mpNode)
    HTable   mMap_157440;            // 0x157440
    uint8_t  pad_157448[0x7f8];      // 0x157448..0x157c50
    RBTree_s00a2_5c40   mTree_157c50;           // 0x157c50 (mpRoot,mpNode)
    uint8_t  pad_157c58[0x8];        // 0x157c58..0x157c60
    uint8_t  mList_157c60[0x12b0];   // 0x157c60
    uint8_t  pad_158f10[0x38];       // 0x158f10..0x158f48
    void*    mpX_158f48;             // 0x158f48
    uint8_t  pad_158f4c[0x8];        // 0x158f4c..0x158f54
    HTable   mMap_158f54;            // 0x158f54
    uint8_t  pad_158f6c[0x2744];     // 0x158f6c..0x15b6b0
    uint32_t mX_15b6b0;              // 0x15b6b0
    uint32_t mX_15b6b4;              // 0x15b6b4
    uint32_t mX_15b6b8;              // 0x15b6b8
    uint32_t mX_15b6bc;              // 0x15b6bc

    // --- member functions (definitions below) ---
    void  Update(float dt);                                     // 0xa25c40
    void  RemoveFromList(void* item);                           // 0xa25ed0
    bool  Lookup_25ff0(uint key, uint* out);                    // 0xa25ff0
    uint  RemovePrimitiveFromUpdate(void* p);                   // 0xa26040
    uint  Lookup_260c0(uint key);                              // 0xa260c0
    bool  Map_26100(uint key, uint arg);                        // 0xa26100
    void  Map_261c0(uint arg);                                  // 0xa261c0
    void  Map_26230(uint a, uint b);                            // 0xa26230
    bool  Map_262a0(uint key, uint arg);                        // 0xa262a0
    bool  Map_26300(uint key, uint arg);                        // 0xa26300
    uint  Lookup_26360(uint key);                               // 0xa26360
    bool  Map_263a0(uint key, void** out);                      // 0xa263a0
    void  UpdateSoundStates();                                  // 0xa26450
    void  Map_26530();                                          // 0xa26530
    uint  Lookup_26570(uint key);                              // 0xa26570
    uint  Lookup_265b0(uint key);                               // 0xa265b0
    void  Map_265f0(float, uint);                               // 0xa265f0
    bool  Map_26680(uint key, void** out);                      // 0xa26680
    bool  Map_266e0(uint key, float f);                         // 0xa266e0
    bool  Map_26730(uint key, void** out);                      // 0xa26730
    bool  Map_26790(uint arg);                                  // 0xa26790
    void  Map_267d0(uint id);                                   // 0xa267d0
    void  Shutdown_268b0();                                     // 0xa268b0
    void* InitPool_26990();                                     // 0xa26990
    void* Insert_26be0(void* ret, const uint* key, uint hash);  // 0xa26be0
    void  VecDtor_26da0();                                      // 0xa26da0
};
static void* vc_s00a2_5c40(void* obj, int off) {
    return ((void**)*(void**)obj)[off / 4];
}
// ---- items of slice s00a25c40 end

// ---- items of slice s00a28120 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_voiceVT[];                                                // 0x01452bac
struct Key4_s00a2_8120 { unsigned a, b, c, d; };
struct SndA {
    virtual void AddRef();                                    // slot 0
    virtual void Release();                                   // slot 1
virtual void s02();
virtual void s03();
virtual void s04();
    virtual void SetGain(double v);                           // slot 5  (+0x14)
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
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
    virtual unsigned GetKey();                                // slot 21 (+0x54)
    virtual bool IsPlaying();                                 // slot 22 (+0x58)
    virtual bool GetLayers(void** out);                       // slot 23 (+0x5c)
    virtual void s24();
    virtual void Prop3(int type, unsigned value, unsigned extra); // slot 25 (+0x64)
};
struct SndB {                                                 // secondary base at +4
virtual void b0();
virtual void b1();
virtual void b2();
    virtual void PropF(int type, float value, int extra);     // slot 3 (+0xc)
};
struct Snd_s00a2_8120;
struct PlayLink_s00a29000 {
    PlayLink_s00a29000* mpNext;
    PlayLink_s00a29000* mpPrev;
};
struct Snd_s00a2_8120 : SndA, SndB {
    char pad_[0x10 - 8];
    PlayLink_s00a29000 mLink;                                            // +0x10
};
struct Command : EA::Audio::Command {
    __forceinline bool GetUint32(unsigned hash, unsigned* out) { return ((EA::Audio::Command_s00a0_f350*)this)->GetUint32((int)hash, out); }
    __forceinline char* GetString8(unsigned hash) { return (char*)((EA::Audio::Command_s00a0_f350*)this)->GetString8((int)hash); }
    __forceinline bool GetBool(unsigned hash, bool* out) { return ((EA::Audio::Command_s00a0_f350*)this)->GetFloat((int)hash, (float*)out); }
    __forceinline bool GetVoidPtr(unsigned hash, void** out) { return ((EA::Audio::Command_s00a0_f350*)this)->GetVoidPtr((int)hash, out); }
};
struct IConfig {
virtual void c00();
virtual void c01();
virtual void c02();
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
    virtual void c08();
    virtual bool GetBool(unsigned hash, bool* out);           // slot 9  (+0x24)
    virtual void c10();
    virtual bool GetUint32(unsigned hash, unsigned* out);     // slot 11 (+0x2c)
    virtual bool GetFloat(unsigned hash, float* out);         // slot 12 (+0x30)
    virtual void c13();
    virtual bool GetId(unsigned hash, unsigned* out);         // slot 14 (+0x38)
};
struct HIter_s00a2_8120 {
    void* node; void** bucket;
    HIter_s00a2_8120() {}
    HIter_s00a2_8120(const HIter_s00a2_8120& x) : node(x.node), bucket(x.bucket) {}
};
struct Voice;
struct TextureInsertResult {
    HIter_s00a2_8120 position;
    bool inserted;
};
struct TextureUniqueTag {};
struct U32Table {
    char     pad0[4];
    void**   mpBuckets;      // +4
    unsigned mnBuckets;      // +8
    void  find(HIter_s00a2_8120* out, const void* key);                  // 0x00645ed0
    HIter_s00a2_8120* erase(HIter_s00a2_8120* out, HIter_s00a2_8120 it);    // 0x00d2c9f0 (returns the iterator through out)
    void  T4Op(HIter_s00a2_8120* it, const void* key, int tag);          // 0x00a26be0
    void  T4Insert2(HIter_s00a2_8120* it, const void* pair, int tag);    // 0x00a26b00
    void  T4Insert3(HIter_s00a2_8120* it, const void* pair, int tag);    // 0x00a26ce0
    void  PairInsert(HIter_s00a2_8120* it, const void* pair, int tag);   // 0x00a136f0
    HIter_s00a2_8120* PairErase(HIter_s00a2_8120* out, void* node, void** bucket);   // 0x00a27660
    HIter_s00a2_8120 FUN_00833840(const Key4_s00a2_8120& key);
    TextureInsertResult FUN_00a26e10(const Key4_s00a2_8120& entry, TextureUniqueTag tag);
    Voice** RefMapFindOrInsert(const void* key);                         // 0x00a27530
};
void  T4Find(U32Table* t, HIter_s00a2_8120* out, const void* key);                // 0x00a23ef0
struct ENode_s00a2_8120 { unsigned pad[3]; void* owner; ENode_s00a2_8120* next; void* prev; };
struct KeyNode { unsigned pad[1]; void* value; };
struct Voice {
    virtual void DestroyV(int flag);                         // slot 0 (deleting destructor)
    virtual void Release2();                                 // slot 1 (+0x4) r=1
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual bool IsPlaying();                                // slot 22 (+0x58)
    virtual bool GetLayers(void** out);                      // slot 23 (+0x5c)
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
    virtual void v63();
    int     rc;        // +0x04
    void*   f08;
    void*   f0c;
    void*   f10;
    void*   f14;
    void*   f18;       // +0x18
    void*   f1c;       // +0x1c (points at +0x20)
    char    pad[0x98 - 0x20];
    void*   f98;       // +0x98
    void*   f9c;       // +0x9c
    bool    Init();                                          // 0x00a147b0
    void    AddLayer(void* layer);                           // 0x00a14780
    void*   Reset();                                         // 0x00a14730
};
struct BitGetter_a28d70 {
    unsigned char* mpBitBuffer;
    unsigned       mBitPosition;
    BitGetter_a28d70() : mBitPosition(0) {}
    void SetBitBuffer(void* p) { mpBitBuffer = (unsigned char*)p; mBitPosition = 0; }
    unsigned GetBits(unsigned n);                                        // 0x00a10ef0
};
void    T4Insert3(U32Table* t, HIter_s00a2_8120* it, const void* pair, int tag);    // 0x00a26ce0
struct SoundStartRecord;
struct Sys_s00a2_8120 {
// every entry is a virtual; the table has one more slot at the front than the vsN numbering counts
virtual void vsFront();
virtual void vs0();
virtual void vs1();
virtual void vs2();
virtual void vs3();
virtual void vs4();
virtual void vs5();
virtual void vs6();
virtual void vs7();
virtual void vs8();
virtual void vs9();
virtual void vs10();
virtual void vs11();
virtual void vs12();
virtual void vs13();
virtual void vs14();
virtual void vs15();
virtual void vs16();
virtual void vs17();
virtual void vs18();
virtual void vs19();
virtual void vs20();
virtual void vs21();
virtual void vs22();
virtual void vs23();
virtual void vs24();
virtual void vs25();
virtual void vs26();
virtual void vs27();
virtual void vs28();
virtual void vs29();
virtual void vs30();
virtual void vs31();
virtual void vs32();
virtual void vs33();
virtual void vs34();
virtual void vs35();
    virtual bool     StartSound(unsigned key, unsigned a2, void* data, Vector3* pos, Snd_s00a2_8120** out); // slot 36 (+0x94)
    virtual bool     StopSound2(unsigned id, int a2);                           // slot 37 (+0x98)
virtual void vs38();
virtual void vs39();
virtual void vs40();
virtual void vs41();
virtual void vs42();
virtual void vs43();
virtual void vs44();
virtual void vs45();
virtual void vs46();
virtual void vs47();
virtual void vs48();
virtual void vs49();
virtual void vs50();
virtual void vs51();
virtual void vs52();
virtual void vs53();
virtual void vs54();
virtual void vs55();
virtual void vs56();
virtual void vs57();
virtual void vs58();
virtual void vs59();
    virtual unsigned SymbolToId(char const* name);                              // slot 60 (+0xf4)
virtual void vs61();
virtual void vs62();
virtual void vs63();
virtual void vs64();
virtual void vs65();
virtual void vs66();
virtual void vs67();
virtual void vs68();
virtual void vs69();
virtual void vs70();
virtual void vs71();
virtual void vs72();
virtual void vs73();
virtual void vs74();
virtual void vs75();
virtual void vs76();
virtual void vs77();
virtual void vs78();
virtual void vs79();
virtual void vs80();
virtual void vs81();
virtual void vs82();
virtual void vs83();
virtual void vs84();
    virtual void vs85();
    virtual int      AddPlaylistRef(unsigned id, int a2);                       // slot 86 (+0x15c)
virtual void vs87();
virtual void vs88();
virtual void vs89();
    virtual bool     RegisterKey(void* key);                                    // slot 90 (+0x16c)
    virtual bool     UnregisterKey(void* key);                                  // slot 91 (+0x170)
virtual void vs92();
virtual void vs93();
virtual void vs94();
virtual void vs95();
    virtual void vs96();
    virtual int      FindPlaylistTable(unsigned* key);                           // slot 97 (+0x188)
    virtual bool     GetPlaylistOwner(unsigned* key, void** out);                       // slot 98 (+0x18c)
    virtual bool     GetPlaylistOwner2(Key4_s00a2_8120* key, void* out);                   // slot 99 (+0x190)
virtual void vs100();
virtual void vs101();
virtual void vs102();
    virtual void vs103();
    virtual int      ReleasePlaylistRef(unsigned id);                           // slot 104 (+0x1a4)
virtual void vs105();
virtual void vs106();
virtual void vs107();
virtual void vs108();
virtual void vs109();
virtual void vs110();
virtual void vs111();
virtual void vs112();
virtual void vs113();
virtual void vs114();
virtual void vs115();
    virtual Snd_s00a2_8120*     FindSound(unsigned id);                                    // slot 116 (+0x1d4)
virtual void vs117();
virtual void vs118();
virtual void vs119();
virtual void vs120();

    char pad_[0x118a1c - 0x4];
    U32Table mActiveTable;        // +0x118a1c (buckets +0x118a20, count +0x118a24)
    char pad2[0x118a3c - (0x118a1c + sizeof(U32Table))];
    U32Table mLRUTable;           // +0x118a3c (buckets +0x118a40, count +0x118a44)
    char pad3[0x118b90 - (0x118a3c + sizeof(U32Table))];
    U32Table mVoiceMap;           // +0x118b90 (buckets +0x118b94, count +0x118b98)
    char pad3b[0x118bb0 - (0x118b90 + sizeof(U32Table))];
    U32Table mCounterA;           // +0x118bb0 (buckets +0x118bb4, count +0x118bb8)
    char pad4[0x13795c - (0x118bb0 + sizeof(U32Table))];
    U32Table mSoundMap;           // +0x13795c
    char pad5[0x137fe8 - (0x13795c + sizeof(U32Table))];
    U32Table mCounterMap;         // +0x137fe8 (buckets +0x137fec, count +0x137ff0)
    char pad6[0x157440 - (0x137fe8 + sizeof(U32Table))];
    U32Table mKeyMap;             // +0x157440
    char pad7[0x158f50 - (0x157440 + sizeof(U32Table))];
    U32Table mObjMap;             // +0x158f50
    char pad8[0x15b750 - (0x158f50 + sizeof(U32Table))];
    void* mLRUIterNode;           // +0x15b750
    void* mLRUIterBucket;         // +0x15b754
    int   mLRUBytes;              // +0x15b758
    int   mLRUEnabled;            // +0x15b75c
    char pad9[0x15b770 - 0x15b760];
    int   mTexEnabled;            // +0x15b770
    char pad10[0x15bbf4 - 0x15b774];
    U32Table mTexTable;           // +0x15bbf4

    bool StartSoundFromCommand(Command& cmd, unsigned id);          // 00a28120
    bool TryStartSound(SoundStartRecord* out, unsigned id, unsigned curve,
                       IConfig* cfg, Vector3* pos);                    // 00a28450
    void MaintainLRU();                                             // 00a28810
    __declspec(noinline) void AddTextureRef(Key4_s00a2_8120* key);                                  // 00a28a20
    bool CreatePlaylist(unsigned id, const struct Key12* sounds, int count, Voice** out);   // 00a28aa0
    void RegisterObj(Snd_s00a2_8120* p);                                       // 00a28c60
    bool UnregisterObj(unsigned key);                               // 00a28d10
    int  GetCounterPlaylist(unsigned key);                          // 00a28d70
    int  AddCounter(unsigned key, int delta);                       // 00a28e90
    bool TrackPlayingKey(Snd_s00a2_8120* obj);                                 // 00a28f10
    bool UntrackPlayingKey(Snd_s00a2_8120* obj);                               // 00a29000
};
struct ListenerObj {
// the same table as the system class: one more slot at the front than the lsN numbering counts
virtual void lsFront();
virtual void ls00();
virtual void ls01();
virtual void ls02();
virtual void ls03();
virtual void ls04();
virtual void ls05();
virtual void ls06();
virtual void ls07();
virtual void ls08();
virtual void ls09();
virtual void ls10();
virtual void ls11();
virtual void ls12();
virtual void ls13();
virtual void ls14();
virtual void ls15();
virtual void ls16();
virtual void ls17();
virtual void ls18();
virtual void ls19();
virtual void ls20();
virtual void ls21();
virtual void ls22();
virtual void ls23();
virtual void ls24();
virtual void ls25();
virtual void ls26();
virtual void ls27();
virtual void ls28();
virtual void ls29();
    virtual void* GetListenerTransform(unsigned surf);         // slot 30 (+0x7c)
};
struct ResponseCurve {
    char raw[0x30];
    ResponseCurve();                                                     // 0x00a1aa50
    __forceinline bool InitFromConfiguration(unsigned hash, IConfig* cfg) { return ((EA::Audio::ResponseCurve*)this)->InitFromConfiguration((EA::Audio::IConfiguration*)cfg, hash); }
    float GetOutputValue(float x);                                       // 0x00a1a110
};
// ---- items of slice s00a28120 end

// ---- items of slice s00a290b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned g_keyA;    // 0x01552da0
unsigned g_keyB = 0x2b9f662;    // 0x01552da4
unsigned g_keyC = 0x21407ee;    // 0x01552da8
extern const wchar_t g_wMono[] = L"mono";    // 0x01452c80
extern const wchar_t g_wStereo[] = L"stereo";  // 0x01452c70
extern const wchar_t g_wQuad[] = L"4.0";    // 0x01452c68
extern const wchar_t g_wSurround[] = L"5.1";// 0x01452c60
extern const float   g_01470f1c;   // 0x01470f1c
extern const float   g_13eb95c; // 0x013eb95c
extern "C" void* FUN_008d5d00() throw(...);                                  // 0x008d5d00
struct Key12 { unsigned a, b, c; };
struct Key16 { unsigned a, b, c, d; };
struct PairU { unsigned first; void* second; };
struct Tag { bool b; };
struct HNode;
struct HIter_s00a2_90b0 {
    void* node; HNode** bucket;
    HIter_s00a2_90b0() {}
    HIter_s00a2_90b0(const HIter_s00a2_90b0& x) : node(x.node), bucket(x.bucket) {}
};
struct InsertRes_s00a2_90b0 { void* node; HNode** bucket; bool inserted; };
struct HNode { unsigned key; void* value; HNode* next; };
struct FactoryB;
struct Obj_s00a2_90b0 {
    virtual void AddRef();          // +0x00
    virtual void Release();         // +0x04
    virtual void v02();             // +0x08
    virtual void v03();             // +0x0c
    virtual void v04(FactoryB* f, void* r); // +0x10
    virtual void v05();             // +0x14
    virtual void v06();             // +0x18
    virtual void v07();             // +0x1c
    virtual void v08();             // +0x20
    virtual void v09();             // +0x24
    virtual void v10();             // +0x28
    virtual void v11();             // +0x2c
    virtual void v12();             // +0x30
    virtual void v13();             // +0x34
    virtual void v14();             // +0x38
    virtual void v15();             // +0x3c
};
struct KeyObj {
    virtual void k0();              // +0x00
    virtual void k1();              // +0x04
    virtual unsigned GetId8();      // +0x08
    virtual void k3();              // +0x0c
    virtual void k4();              // +0x10
    virtual void k5();              // +0x14
    virtual unsigned GetId18();     // +0x18
};
struct TexObj : Obj_s00a2_90b0 {
    int     pad4;                   // +0x04
    Key12   key;                    // +0x08
    int     pad14;                  // +0x14
    int     size;                   // +0x18
    int     pad1c;                  // +0x1c
    double  time;                   // +0x20
};
// Counted pointer to a texture object.
struct TextureRef_s00a2_90b0 {
    TexObj* mpObject;
    TextureRef_s00a2_90b0() : mpObject(0) {}
    __forceinline TextureRef_s00a2_90b0* AsPPTypeParam() { return (TextureRef_s00a2_90b0*)((::AutoRefCount*)this)->AsPPTypeParam(); }
    TextureRef_s00a2_90b0(TexObj* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __declspec(noinline) TextureRef_s00a2_90b0& operator=(Obj_s00a2_90b0* p)   // 0x00b5f950
    {
        if (p != mpObject) {
            Obj_s00a2_90b0* const old = mpObject;
            if (p) p->AddRef();
            mpObject = (TexObj*)p;
            if (old) old->Release();
        }
        return *this;
    }
    TextureRef_s00a2_90b0(const TextureRef_s00a2_90b0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~TextureRef_s00a2_90b0() { if (mpObject) mpObject->Release(); }
};
// The texture maps (eastl hash_map<resource key, counted texture>). find, DoInsertValue and DoAllocateNode have
// their bodies here: with them in view the compiler knows that the addresses of the iterators and of the inserted
// value are not kept, which gives retail's stack slots and store order in the callers.
struct TextureMap_s00a2_90b0 {
    struct value_type { Key12 first; TextureRef_s00a2_90b0 second;
        value_type(const Key12& k, const TextureRef_s00a2_90b0& v) : first(k), second(v) {} };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator_base { node_type* mpNode; node_type** mpBucket;
        iterator_base() {}
        iterator_base(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
        void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; } };
    struct iterator : iterator_base {
        iterator() {}
        iterator(node_type* p, node_type** b) : iterator_base(p, b) {}
        explicit iterator(node_type** b) : iterator_base(*b, b) {}
        iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
    friend bool operator==(const iterator& a, const iterator& b) { return a.mpNode == b.mpNode; }
    friend bool operator!=(const iterator& a, const iterator& b) { return a.mpNode != b.mpNode; }
    struct insert_return_type { iterator first; bool second;
        insert_return_type(const iterator& i, bool b) : first(i), second(b) {} };
    struct RehashRequired { bool first; unsigned second; };
    struct TextureMapRehashPolicy { float mfMaxLoadFactor; float mfGrowthFactor; unsigned mnNextResize;
        __forceinline RehashRequired GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const { RehashRequired r; ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&r, nBucketCount, nElementCount, nElementAdd); return r; } };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    TextureMapRehashPolicy mRehashPolicy;
    iterator begin() { iterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __forceinline node_type* DoFindNode(node_type* pNode, const Key12& k) const {
        for (; pNode; pNode = pNode->mpNext)
            if (k.a == pNode->mValue.first.a && k.b == pNode->mValue.first.b && k.c == pNode->mValue.first.c) return pNode;
        return 0; }
    __declspec(noinline) iterator find(const Key12& k)                                       // 0x00833840
    {
        const unsigned cnt = mnBucketCount;
        const unsigned n = (k.a ^ k.c) % cnt;
        node_type** const pb = mpBucketArray;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[cnt], pb + cnt);
    }
    __declspec(noinline) node_type* DoAllocateNode(const value_type& value)                  // 0x00a21f60
    {
        node_type* const pNode = (node_type*)operator new(sizeof(node_type), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        ::new (&pNode->mValue) value_type(value);
        pNode->mpNext = 0;
        return pNode;
    }
    void DoRehash(unsigned nBucketCount);                                                    // 0x00998870
    __declspec(noinline) insert_return_type DoInsertValue(const value_type& value, TextureUniqueTag)   // 0x00a26b00
    {
        const Key12& k = value.first;
        const unsigned c = k.a ^ k.c;
        unsigned n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k);
        if (pNode == 0) {
            const RehashRequired bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
            node_type* const pNodeNew = DoAllocateNode(value);
            if (bRehash.first) {
                n = c % bRehash.second;
                DoRehash(bRehash.second);
            }
            pNodeNew->mpNext = mpBucketArray[n];
            mpBucketArray[n] = pNodeNew;
            ++mnElementCount;
            return insert_return_type(iterator(pNodeNew, mpBucketArray + n), true);
        }
        return insert_return_type(iterator(pNode, mpBucketArray + n), false);
    }
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, TextureUniqueTag()); }
    // the value constructor and insert() as retail calls them out of line in GetTexture2
    struct out_of_line_value { Key12 first; TextureRef_s00a2_90b0 second;
        out_of_line_value(const Key12& k, const TextureRef_s00a2_90b0& v); };                 // 0x00a21d00
    insert_return_type insert(const out_of_line_value& value);                               // 0x00a27500
    iterator erase(iterator i);                                                              // 0x00a27660
};

struct DbInfo {
virtual void i0();
virtual void i1();
    virtual void i2();              // +0x08
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
virtual void i8();
    virtual void i9();              // +0x24
};
struct DbObj {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
    virtual bool Create(const void* key, void* out, int a, int b, int c, int d);  // +0x34
};
struct IConfig_s00a2_90b0 {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
    virtual bool GetList1(unsigned hash, void** out);          // +0x1c
    virtual void c8();
    virtual bool GetBool(unsigned hash, bool* out);            // +0x24
    virtual void c10();
    virtual bool GetUint32(unsigned hash, unsigned* out);      // +0x2c
    virtual bool GetFloat(unsigned hash, float* out);          // +0x30
virtual void c13();
virtual void c14();
    virtual void* GetString(unsigned id);                      // +0x3c
virtual void c16();
virtual void c17();
virtual void c18();
    virtual bool GetList2(unsigned hash, void** out, void** out2);  // +0x4c
};
struct FactoryB {
virtual void f0();
virtual void f1();
virtual void f2();
virtual void f3();
virtual void f4();
virtual void f5();
virtual void f6();
    virtual bool Create(void* info, void* out, int a, unsigned b); // +0x1c
};
struct HTable_s00a2_90b0 {
    int      pad0;          // +0x00
    HNode**  mpBuckets;     // +0x04
    unsigned mnBuckets;     // +0x08
    unsigned mnElements;    // +0x0c

    void  find(HIter_s00a2_90b0* out, const unsigned* key);                    // 0x00645ed0
    void  findKey12(HIter_s00a2_90b0* out, const void* key);                   // 0x00833840
    HIter_s00a2_90b0* erase(HIter_s00a2_90b0* out, HIter_s00a2_90b0 it);    // 0x00d2c9f0 (returns the iterator through out)
    HIter_s00a2_90b0* eraseNode(HIter_s00a2_90b0 node, HIter_s00a2_90b0* out);                       // 0x00a27660
    void  FreeBuckets(HNode** buckets, unsigned count);             // 0x00a24480
    InsertRes_s00a2_90b0 FUN_00a26be0(const unsigned& key, MapTrueType);
    InsertRes_s00a2_90b0 InsertId(const unsigned& key)
    {
        return FUN_00a26be0(key, MapTrueType());
    }
    void  InsertKey(InsertRes_s00a2_90b0* out, const unsigned* key, Tag t);    // 0x00a26be0
    void  InsertPair(InsertRes_s00a2_90b0* out, const void* pair, Tag t);      // 0x00a26ce0
    void  InsertPair16(InsertRes_s00a2_90b0* out, const void* pair, Tag t);    // 0x00a26b00
    void* InsertFwd(void* out, void* val);                                     // 0x00a27500
};
struct CopyRefHolder_a29690 {
    unsigned a, b, c;
    void* d;
    void* CopyRef(const void* key, void** ref);                                // 0x00a21d00
};
struct TexNode_s00a2_90b0 { Key12 key; TexObj* value; TexNode_s00a2_90b0* next; };
struct IdRing_s00a2_90b0 {
    unsigned* cBegin;       // +0x000
    unsigned* cEnd;         // +0x004
    char      pad[0xfbc - 8];
    unsigned* mBegin;       // +0xfbc
    unsigned* mEnd;         // +0xfc0
    int       mSize;        // +0xfc4
    bool empty() const { return mBegin == mEnd; }
    unsigned& front() { return *mBegin; }
    void pop_front()
    {
        if (++mBegin == cEnd)
            mBegin = cBegin;
        --mSize;
    }
};
struct PooledTable {
    HTable_s00a2_90b0 table;                       // +0x0000
    char   pad[0x3ecc - sizeof(HTable_s00a2_90b0)];
    IdRing_s00a2_90b0 ring;                        // +0x3ecc
};
struct Stopwatch_s00a2_90b0 {
    char pad[0x14];
    float coeff;                        // +0x14
    __forceinline Stopwatch_s00a2_90b0(int a, bool b) { ((EA::Stopwatch*)this)->EA::Stopwatch::Stopwatch(a, b); }
    ~Stopwatch_s00a2_90b0() {}
    void Restart();                     // 0x00571e80
};
struct Str16_s00a2_90b0 { const char* mpStr; int b, c, d; };
struct Sys_s00a2_90b0 {
virtual void v000();
virtual void v001();
virtual void v002();
virtual void v003();
virtual void v004();
virtual void v005();
virtual void v006();
virtual void v007();
virtual void v008();
virtual void v009();
virtual void v010();
virtual void v011();
virtual void v012();
virtual void v013();
virtual void v014();
virtual void v015();
virtual void v016();
virtual void v017();
virtual void v018();
virtual void v019();
virtual void v020();
virtual void v021();
virtual void v022();
virtual void v023();
virtual void v024();
virtual void v025();
virtual void v026();
virtual void v027();
virtual void v028();
virtual void v029();
virtual void v030();
virtual void v031();
virtual void v032();
virtual void v033();
virtual void v034();
virtual void v035();
virtual void v036();
virtual void v037();
virtual void v038();
virtual void v039();
virtual void v040();
virtual void v041();
virtual void v042();
virtual void v043();
virtual void v044();
virtual void v045();
virtual void v046();
virtual void v047();
virtual void v048();
virtual void v049();
virtual void v050();
    virtual double SystemTime();                                // +0xcc (slot 51)
virtual void v052();
virtual void v053();
virtual void v054();
virtual void v055();
virtual void v056();
virtual void v057();
    virtual void v058(unsigned id, const char* name);           // +0xe8 (slot 58)
virtual void v059();
virtual void v060();
    virtual unsigned SymbolToId(const char* name);              // +0xf4 (slot 61)
    virtual void v062();
    virtual void SetProperty(unsigned hash, float value);       // +0xfc (slot 63)
virtual void v064();
virtual void v065();
virtual void v066();
virtual void v067();
virtual void v068();
virtual void v069();
virtual void v070();
virtual void v071();
    virtual void v072(unsigned id);                             // +0x120 (slot 72)
virtual void v073();
virtual void v074();
virtual void v075();
virtual void v076();
virtual void v077();
virtual void v078();
virtual void v079();
virtual void v080();
virtual void v081();
virtual void v082();
virtual void v083();
virtual void v084();
virtual void v085();
virtual void v086();
virtual void v087();
virtual void v088();
virtual void v089();
virtual void v090();
virtual void v091();
virtual void v092();
virtual void v093();
virtual void v094();
virtual void v095();
virtual void v096();
    virtual void v097();
    virtual void* FindDatabase(const void* key);                // +0x188 (slot 98)
virtual void v099();
virtual void v100();
virtual void v101();
virtual void v102();
virtual void v103();
virtual void v104();
virtual void v105();
virtual void v106();
virtual void v107();
virtual void v108();
virtual void v109();
virtual void v110();
    virtual void v111();
    virtual void Slot112();                                     // +0x1c0 (slot 112)

    char     pad_ec[0xec - 8];
    unsigned mStreamPoolNumStreams;    // +0x0ec
    unsigned mStreamPoolBufferSize;    // +0x0f0
    unsigned mStreamPoolMaxRequests;   // +0x0f4
    char     pad_f8[0x1f8 - 0x0f8];
    void*    mpConfiguration;          // +0x1f8
    char     pad_1fc[0x200 - 0x1fc];
    int      mPerformanceLevel;        // +0x200
    unsigned mU204;                    // +0x204
    unsigned mU208;                    // +0x208
    unsigned mU20c;                    // +0x20c
    char     pad_210[0x3fd - 0x210];
    bool     mBool3fd;                 // +0x3fd
    char     pad_3fe[0x400 - 0x3fe];
    float    mFloat400;                // +0x400
    HTable_s00a2_90b0   mPrimTable;               // +0x404
    char     pad_414[0x13f4 - 0x414];
    HTable_s00a2_90b0   mUnregTable;              // +0x13f4
    char     pad_1404[0x23e4 - 0x1404];
    HTable_s00a2_90b0   mClearTable;              // +0x23e4
    char     pad_23f4[0x118a1c - 0x23f4];
    HTable_s00a2_90b0   mActiveTable;             // +0x118a1c
    char     pad_118a2c[0x118a3c - 0x118a2c];
    HTable_s00a2_90b0   mLRUTable;                // +0x118a3c
    char     pad_118a4c[0x128ae0 - 0x118a4c];
    PooledTable mPoolA;                // +0x128ae0
    PooledTable mPoolB;                // +0x12d974
    PooledTable mPoolC;                // +0x132808
    char     pad_1376a0[0x15b750 - (0x132808 + sizeof(PooledTable))];
    TexNode_s00a2_90b0* mLRUIterNode;             // +0x15b750
    TexNode_s00a2_90b0** mLRUIterBucket;          // +0x15b754
    int      mCurrentBytes;            // +0x15b758
    int      mCountMiss;               // +0x15b75c
    int      mCountHit;                // +0x15b760
    int      mTimeSliceUSec;           // +0x15b764
    double   mRemoveOlderThanSec;      // +0x15b768
    int      mCacheSizeLimit;          // +0x15b770
    bool     mbDisableCache;           // +0x15b774
    char     pad_15b775[0x15b778 - 0x15b775];
    FactoryB* mpFactoryB;              // +0x15b778

    __forceinline void AddTextureRef(Key12* key) { ((Sys_s00a2_8120*)this)->AddTextureRef((Key4_s00a2_8120*)key); }
    bool  RegisterKey(void* key);                      // 00a290b0
    bool  UnregisterKey(void* key);                    // 00a29140
    void  ClearUnregTable();                           // 00a291b0
    void  ClearClearTable();                           // 00a29230
    unsigned PopIdA();                                 // 00a292d0
    unsigned PopIdC();                                 // 00a29340
    unsigned PopIdB();                                 // 00a293e0
    bool  GetTexture(Key12* key, void** out);          // 00a29450
    bool  GetTexture2(Key12* key, void** out2, void** out);   // 00a29690
    void  RemoveTexture(TexObj* obj);                  // 00a298f0
    void  SweepLRU();                                  // 00a29a50
    bool  ReadTuningValues(const Key12* key);          // 00a29be0
};
// ---- items of slice s00a290b0 end

// ---- items of slice s00a2af30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ARef_s00a2_af30 {
    IRef* p;
    ARef_s00a2_af30() : p(0) {}
    ARef_s00a2_af30(const ARef_s00a2_af30& o) : p(o.p) { if (p) p->AddRef(); }
    ARef_s00a2_af30& operator=(const ARef_s00a2_af30& o);
};
struct AR_s00a2_af30 {
    u32  a, b, c, d;
    ARef_s00a2_af30 r;
    AR_s00a2_af30() {}
    AR_s00a2_af30(const AR_s00a2_af30& o) : a(o.a), b(o.b), c(o.c), d(o.d), r(o.r) {}
    AR_s00a2_af30& operator=(const AR_s00a2_af30& o);
};
AR* __cdecl ARUninitCopy(AR* first, AR* last, AR* dst);
AR* __cdecl ARCopyBackward(AR* first, AR* last, AR* dst);
__declspec(noinline) AR* __cdecl ARCopy(AR* first, AR* last, AR* dst);
static __forceinline AR_s00a2_af30* ARUninitCopy(AR_s00a2_af30* first, AR_s00a2_af30* last, AR_s00a2_af30* dst) { return (AR_s00a2_af30*)ARUninitCopy((AR*)first, (AR*)last, (AR*)dst); }
static __forceinline AR_s00a2_af30* ARCopyBackward(AR_s00a2_af30* first, AR_s00a2_af30* last, AR_s00a2_af30* dst) { return (AR_s00a2_af30*)ARCopyBackward((AR*)first, (AR*)last, (AR*)dst); }
static __forceinline AR_s00a2_af30* ARCopy(AR_s00a2_af30* first, AR_s00a2_af30* last, AR_s00a2_af30* dst) { return (AR_s00a2_af30*)ARCopy((AR*)first, (AR*)last, (AR*)dst); }
AR_s00a2_af30* __cdecl CopyElems20(AR_s00a2_af30** out, AR_s00a2_af30* first, AR_s00a2_af30* last, AR_s00a2_af30* dst, AR_s00a2_af30* end);  // 0x00a24750
AR_s00a2_af30* __cdecl ARDestroyRange(AR_s00a2_af30* first, AR_s00a2_af30* last, AR_s00a2_af30* out);   // 0x00a22680
struct ARVector {
    AR_s00a2_af30* mpBegin;        // +0
    AR_s00a2_af30* mpEnd;          // +4
    AR_s00a2_af30* mpCap;          // +8
    u32 pad_c;
    AR_s00a2_af30* mpFixed;        // +0x10
    void DoInsertValue(AR_s00a2_af30* pos, const AR_s00a2_af30* value);   // 0xa2af30
    void assign(const AR_s00a2_af30* first, const AR_s00a2_af30* last, const AR_s00a2_af30* last2);  // 0xa2b2e0
    void Destroy(AR_s00a2_af30* first, AR_s00a2_af30* end);               // 0xa24500 (declared only)
    AR_s00a2_af30*  DoAllocate(u32 n, const AR_s00a2_af30* first, const AR_s00a2_af30* last);   // 0xa27e00
};
#define VFN(p, off) ((*(void***)(p))[(off) / 4])
#define BSWAP(x) ((u32)((((u32)(x) >> 24) | (((u32)(x) >> 8) & 0xff00) | \
                         (((u32)(x) << 8) & 0xff0000) | ((u32)(x) << 24))))
unsigned int __cdecl ReadLine(void* s, char* b, int n);       // 0x0093a8b0
float __cdecl ParseFloat8(const char* s);                     // 0x00838740
struct EStr_af30 {
    u32 w[4];
    void Dtor();                                              // 0x00530670
};
struct CString8_af30 {
    u32 w[4];
    CString8_af30* Assign(const EStr_af30* s);                // 0x00579c60
};
void  __fastcall Disconnect(void* p);                         // 0x00a21590 (arg in ecx)
struct EraseVecT { void erase(void* first, void* last); };    // 0x009e0480 (vector::erase)
struct ZoneVec_s00a2_af30 { void push_back(const void* z); };            // 0x00a2abe0
struct SimpleVec { void DoInsertValue(void** pos, void** value); }; // 0x00a80dd0
struct PHTable_s00a2_af30 { void FreeBuckets(void** buckets, u32 n); };  // 0x00a24480
struct SubTable_s00a2_af30 { void DoFreeNodes(void* a, void* b); };      // 0x00a1b6c0
struct VoiceContainer_s00a2_af30;
struct TemplateRef_af30_s007a_9610 { void Rel(); };
struct TemplateRef_af30 {
    EA::Audio::ResourceVoiceTemplate* p;
    __forceinline void Rel() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); }
};
struct VoiceContainer_s00a2_af30 : VoiceContainer_s00a2_6e10 {
    void SetSendId(unsigned id);
    __forceinline bool Create(int flag);                                    // 0x00a342c0
    __forceinline void MaskPluginBindings(const void* p, int n) { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->MaskPluginBindings((unsigned int const*)p, n); }
    __forceinline void CommitBoundProperties() { ((EA::Audio::VoiceContainer_s00a2_af30*)this)->CommitBoundProperties(); }
    __forceinline void Destroy();                                           // 0x00a343e0
};
struct OutRes {
    struct Key { u32 instance, type, group; };
    u32   pad0, pad1;                   // +0/+4
    Key   mKey;                         // +8
    Vec12 vecA;                         // +0x14  (12-byte elements)
    u32   pad20[0x194 / 4 - 8];
    Vec18 vecB;                         // +0x194 (24-byte elements)
};
bool __stdcall FactoryVoiceTemplate_ReadResource(void* obj, OutRes* out, int, int);
struct Submix_s00a2_af30 {
    bool Init(void* param);  // 0x00a2b7d0 (Submix::Init)
    bool Shutdown();
};
struct DbgObject {
    virtual void d00();
    virtual void d04();
    virtual void d08();
    virtual bool CreateObject(int* a, void** out, int c, int d, int e, int f); // +0x0c
    virtual void d10();
    virtual void d14();
    virtual void d18();
    virtual void d1c();
    virtual void d20();
    virtual void d24();
    virtual void d28();
    virtual void d2c();
    virtual void d30();
    virtual void d34();
};
void* __cdecl operator new(size_t n, const char* name, int b, int c, const char* file, int line);
struct SoundNode {
    SoundNode* mpNext;                            // +0x00 next / free-list link
    SoundNode* mpPrev;                            // +0x04 previous node
    char       mPad[8];
};
struct ListHead {
    SoundNode* mpNext;                            // +0x00 first real node
    SoundNode* mpPrev;                            // +0x04 last real node
};
struct SoundList_s00a2_af30 {
    ListHead   mHead;                             // +0x00 sentinel (its address is the terminator)
    SoundNode* mpFree;                            // +0x08 free-list head
    char       mPad0c[0x0c];
    unsigned   mnNodeSize;                        // +0x18
};
struct System_s00a2_af30 {
    static __forceinline DbgObject* GetObjectError() { return (DbgObject*)EA::ResourceMan::GetManager(); }
    void StopAllSounds(int param);  // 0x00a2be10 (System::StopAllSounds)
    void InsertSound(void* item);
};
struct VecP { void** begin; void** end; void** cap; };
// ---- items of slice s00a2af30 end

// ---- items of slice s00a2bfa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Key_s00a2_bfa0 { u32 a, b, c; };                                  // EA::ResourceMan::Key (12 bytes)
struct HTex {                                                 // this+0x1189fc
    u32     f0;            // +0
    void**  buckets;       // +4
    u32     count;         // +8
    void find(void* iterOut, const Key_s00a2_bfa0* key);                 // 0x00833840
    void insert(void* iterOut, const void* pair, int flag);   // 0x00a26b00
};
struct HAudio {                                               // this+0x119bb8
    u32     f0;            // +0
    void**  buckets;       // +4
    u32     count;         // +8
    void find(void* iterOut, const u32* key);                 // 0x00645ed0
    void* GetOrInsert(const u32* key);                        // 0x00a2a150
};
struct CtorT { void* ctor(u32 key); };
struct Sys_s00a2_bfa0 {
    u8      pad0[0x1189fc];
    HTex    texTable;      // +0x1189fc
    u8      pad1[0x119bb8 - (0x1189fc + 0xc)];
    HAudio  audioTable;    // +0x119bb8
    u8      pad2[0x157438 - (0x119bb8 + 0xc)];
    void*   soundList;     // +0x157438 (intrusive list head)

    bool GetTextureInstance(const Key_s00a2_bfa0* key, void** out);      // 0x00a2bfa0
    void Update();                                            // 0x00a2c140
    bool GetAudioA(u32 key, u32 param);                       // 0x00a2c450
    bool GetAudioB(u32 key);                                  // 0x00a2c590
    __forceinline void NotifyTex(const Key_s00a2_bfa0* key) { ((Sys_s00a2_8120*)this)->AddTextureRef((Key4_s00a2_8120*)key); }
};
// ---- items of slice s00a2bfa0 end

// ---- items of slice s00a2f660 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];            // 0x1667bac  eastl::gEmptyString16
struct AudioSys_f660 {
	char pad00[0xe0];
	u32  mStamp;                              // +0xe0
	u8   SomeCheck(u32 flag);                 // 0x0112c640
};
#define gAudioSystem ((AudioSys_f660*)::rw::audio::core::gSystem)   // 0x016e61a8
void* gEapdDebug = 0;                    // 0x166d9f4
extern void  FUN_00645ed0();                 // eastl::hashtable::find (ICF-merged)
extern void  FUN_00a34760();                 // VoiceContainer constructor
extern void  FUN_00a144c0();                 // primitives table constructor
struct PAggC_s00a1_6a90 { void SetMethod(int method); };
extern void  FUN_00d2c9f0();                 // cNodeList::Erase
extern void  FUN_00a2f660();                 // eastl::hash_node<...>::~hash_node
typedef unsigned short u16;
typedef unsigned __int64 u64;
extern u32   FUN_00a2e4c0(u32);              // audio system helper
extern u8    FUN_00a33dc0();                 // VoiceContainer::CommitBoundProperties
extern void* FUN_00a16d00(u32);              // PAggC::PAggC(int)
extern void* FUN_00a16ad0(u32);              // allocate PrimitiveAggregate
extern void  FUN_00a136f0(void*, void*, u32);
struct PtrString
{
	void* mpBegin;   // +0x00
	void* mpEnd;     // +0x04
	void* mpCap;     // +0x08
	char  pad0c[4];  // +0x0c

	PtrString()
	{
		mpBegin = (char*)gEmptyString16;
		mpEnd   = (char*)gEmptyString16;
		mpCap   = (char*)gEmptyString16 + 1;
	}
	~PtrString()
	{
		if ((char*)mpCap - (char*)mpBegin > 1 && mpBegin != 0)
			operator delete[](mpBegin);
	}
};
struct AllocTag { AllocTag() {} };
struct FixedHashTable
{
	char   pad00[4];        // +0x00
	void** mpBucketArray;   // +0x04
	u32    mnBucketCount;   // +0x08
	u32    mnElementCount;  // +0x0c
	char   pad10[0xc];      // +0x10
	void*  mpFreeList;      // +0x1c
	char   pad20[4];        // +0x20
	void*  mpPoolBegin;     // +0x24
	void*  mpPoolEnd;       // +0x28
	char   pad2c[4];        // +0x2c
	void*  mpPoolTail;      // +0x30

	// shared bucket-buffer release/rebind tail of the table destructor
	void ReleaseBucketBuffer()
	{
		void** pBuckets = mpBucketArray;
		mnElementCount = 0;
		if (mnBucketCount > 1 && pBuckets != (void**)mpPoolTail) {
			if (pBuckets < (void**)mpPoolBegin || pBuckets >= (void**)mpPoolEnd) {
				operator delete[](pBuckets);
			} else {
				*pBuckets = mpFreeList;
				mpFreeList = pBuckets;
			}
		}
	}
};
struct PHTable_s00a2_f660 : FixedHashTable
{
	char pad34[0x438 - 0x34];
	PHTable_s00a2_f660(const TagA&, const TagB&);
	~PHTable_s00a2_f660();
};
PHTable_s00a2_f660::PHTable_s00a2_f660(const TagA& h, const TagB& e)
{
	((void(__thiscall*)(PHTable_s00a2_f660*, const TagA*, const TagB*))FUN_00a144c0)(this, &h, &e);
}
PHTable_s00a2_f660::~PHTable_s00a2_f660()
{
	((PHTable*)this)->FreeBuckets((PHNode**)mpBucketArray, mnBucketCount);
	ReleaseBucketBuffer();
}
struct RegTable : FixedHashTable
{
	char pad34[0x820 - 0x34];
	RegTable(const TagA&, const TagB&);
	~RegTable();
};
RegTable::RegTable(const TagA& h, const TagB& e)
{
	{ typedef FixedHash::FixedHashMap<100, 12> Map; ((Map*)this)->Map::FixedHashMap(*(const FixedHash::KeyHash*)&h, *(const FixedHash::KeyEqual*)&e); }
}
RegTable::~RegTable()
{
	((HashBase*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
	ReleaseBucketBuffer();
}
struct PlugNode;
struct PlugIter
{
	PlugNode*  mpNode;     // +0x00
	PlugNode** mpBucket;   // +0x04
	PlugIter(PlugNode* pNode, PlugNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
	PlugIter(const PlugIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
	void increment();
	void increment_bucket();
};
struct PlugNode
{
	PluginIface* mpPlugin; // +0x00
	PlugNode*    mpNext;   // +0x04
};
inline void PlugIter::increment()
{
	mpNode = mpNode->mpNext;
	while (mpNode == 0)
		mpNode = *++mpBucket;
}
inline void PlugIter::increment_bucket()
{
	++mpBucket;
	while (*mpBucket == 0)
		++mpBucket;
	mpNode = *mpBucket;
}
struct PlugTable : FixedHashTable
{
	char pad34[0x370 - 0x34];         // the fixed node pool (Submix is 0x197c bytes: the new at 0x00a30865)
	__declspec(noinline) PlugIter begin()   // 0x00594410
	{
		PlugIter i(*(PlugNode**)mpBucketArray, (PlugNode**)mpBucketArray);
		if (!i.mpNode)
			i.increment_bucket();
		return i;
	}
	PlugIter end() { PlugNode** const p = (PlugNode**)mpBucketArray + mnBucketCount; return PlugIter(*p, p); }
	PlugTable(const TagA&, const TagB&);
	~PlugTable();
};
PlugTable::PlugTable(const TagA& h, const TagB& e)
{
	{ typedef FixedHash::FixedHashMap<50, 8> Map; ((Map*)this)->Map::FixedHashMap(*(const FixedHash::KeyHash*)&h, *(const FixedHash::KeyEqual*)&e); }
}
PlugTable::~PlugTable()
{
	((EaTable*)this)->FreeProfBuckets(mpBucketArray, mnBucketCount);
	ReleaseBucketBuffer();
}
struct VoiceContainer_s00a2_f660
{
	char pad00[4];
	void** mpSend;                    // +0x04 (Submix +0x14)
	char pad08[0x960 - 8];

	VoiceContainer_s00a2_f660();
	~VoiceContainer_s00a2_f660();

	void Destroy()                    { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->Destroy(); }
	void Disconnect()                 { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->Disconnect(); }
	void Connect()                    { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->Connect(); }
	void Create(u8 mode)              { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->Create(mode); }
	void MaskPluginBindings(const void* a, u32 b)
	                                  { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->MaskPluginBindings((unsigned int const*)a, (int)b); }
	u8   CommitBoundProperties()      { return ((u8(__thiscall*)(VoiceContainer_s00a2_f660*))FUN_00a33dc0)(this); }
	u8   SetProperty(u32 id, u32 v)   { return ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->SetProperty(id, *(float*)&v); }
};
VoiceContainer_s00a2_f660::VoiceContainer_s00a2_f660() { ((void(__thiscall*)(VoiceContainer_s00a2_f660*))FUN_00a34760)(this); }
VoiceContainer_s00a2_f660::~VoiceContainer_s00a2_f660() { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->DtorTail(); }
struct Stopwatch_s00a2_f660 { u64 mStart; };
struct ProfileTimer_s00a2_f660
{
	Stopwatch_s00a2_f660 mTimer;     // +0x00
	float     mFactor;    // +0x08
	char      pad0c[0xc]; // +0x0c
	float*    mpTarget;   // +0x18

	ProfileTimer_s00a2_f660(void* p);
	~ProfileTimer_s00a2_f660();
	void Accumulate();                // 0x00a24900
};
ProfileTimer_s00a2_f660::ProfileTimer_s00a2_f660(void* p)
{
	((ProfileTimer*)this)->ProfileTimer::ProfileTimer(p);
}
ProfileTimer_s00a2_f660::~ProfileTimer_s00a2_f660()
{
	const u64 elapsed = ((EA::Stopwatch*)&mTimer)->GetElapsedTimeCycles();
	float* const pTarget = mpTarget;
	*pTarget = (float)(int64_t)elapsed * mFactor + *pTarget;
}
// EA::Audio::IPrimitive as retail has it: no Name() in slot 7, unlike the development build (EA/Audio/IPrimitive.h).
struct PrimitiveSlots
{
	virtual void AddRef();                    // +0x00
	virtual void Release();                   // +0x04
	virtual void Slot02();                    // +0x08
	virtual void* AsInterface(u32 iid);       // +0x0c
	virtual void Init();                      // +0x10
	virtual void Shutdown();                  // +0x14
	virtual u32 Id();                         // +0x18
	virtual float GetValue(int mode);         // +0x1c
	virtual bool IsDirty(int mode);           // +0x20
	virtual void SetDirty(bool dirty);        // +0x24
	virtual void Update(float dt, int flags); // +0x28
	virtual void Register(bool enable);       // +0x2c
	virtual void* GetOwner();                 // +0x30
};
struct IPrimitiveNode
{
	u32          mKey;      // +0x00
	PrimitiveSlots*  mpValue;   // +0x04
	IPrimitiveNode* mpNext; // +0x08
};
struct HTIter
{
	IPrimitiveNode*  mpNode;    // +0x00
	IPrimitiveNode** mpBucket;  // +0x04
};
struct RefCountTemplate
{
	virtual void OnRefCountZero();
	virtual ~RefCountTemplate() {}
	int mRefCount;   // +0x04
	RefCountTemplate() : mRefCount(0) {}
};
struct IMixable
{
	virtual int AddRef();
	virtual int Release();
	virtual void Mixable2();
};
struct SecondaryBase
{
	virtual void Tick(u32, u32);                      // overridden by Submix
};
struct ConstructorParams
{
	u32 mFlags0;   // +0x00
	u32 mFlags1;   // +0x04
	u8  mFlag2;    // +0x08
	u8  mFlag3;    // +0x09
	u16 pad0a;     // +0x0a
	union { u32 mStamp; u8 mStampByte; };   // +0x0c
	u8  mFlag4;    // +0x10
	char pad11[3]; // +0x11
	union { u32 mValue; u8 mValueByte; };   // +0x14

	ConstructorParams()
		: mFlags0(0), mFlags1(0), mFlag2(1), mFlag3(0)
		, mStamp(0), mFlag4(0), mValue(0) {}
};
struct HashNode0
{
	char pad00[0x1e4];
	HashNode0* mpNext;   // +0x1e4
};
struct NodeAllocator
{
	__declspec(noinline) void DoFreeNodes(HashNode0** pNodeArray, u32 n);
};
struct Submix_s00a2_f660 : IMixable, SecondaryBase, RefCountTemplate
{
	VoiceContainer_s00a2_f660    mVoiceContainer;   // +0x10
	u32               mId;               // +0x970
	u32               mSendId;           // +0x974
	PtrString         mSendName;         // +0x978
	PtrString         mName;             // +0x988
	u8                mbAddedToTick;     // +0x998
	char              pad999[3];         // +0x999
	PHTable_s00a2_f660           mPrimitives;       // +0x99c
	RegTable          mRegisters;        // +0xdd4
	ConstructorParams mParams;           // +0x15f4
	PlugTable         mSendPlugins;      // +0x160c

	Submix_s00a2_f660();
	~Submix_s00a2_f660();

	u32  LoadFromResman(const char* resName, u32 flags, u32 extra);
	void* FUN_00a2e4c0(void* p);                      // 0x00a2e4c0
};
// ---- items of slice s00a2f660 end

// ---- items of slice s00e22860 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPUIWindow;

struct cSPUIAnimator_s00e2_2860 {
    void Update();                 // 0x007f63b0
};
struct cAudioObject;
struct cAudioEntry {
    int            mField0;        // 0x00
    cAudioObject*  mpObject4;      // 0x04
};
struct cPossePart {
    u8    mPad0000[0x10];
    void* mpField10;               // 0x10
};
static inline int VT_BC_0(void* p)
{
    return ((int (__thiscall*)(void*))(*(void***)p)[0x2f])(p);
}
struct cSPUIPosse {
    u8            mPad0000[0x50];
    void*         mpField50;               // 0x50
    u8            mPad0054[0x60 - 0x54];
    int           mField60;                // 0x60
    u8            mPad0064[0x6c - 0x64];
    int           mField6c;                // 0x6c
    Vector3         mRect70;                 // 0x70
    cSPUILayout   mLayout7c;               // 0x7c
    u8            mPad0094[0xa4 - 0x94];
    cAudioEntry*  mpAudioBeginA4;          // 0xa4
    cAudioEntry*  mpAudioEndA8;            // 0xa8
    u8            mPad00ac[0xd4 - 0xac];
    cPossePart*   mpPartD4;                // 0xd4
    u8            mPad00d8[0x1bc - 0xd8];
    cSPUILayout   mLayout1bc;              // 0x1bc
    u8            mFlag1d4;                // 0x1d4
    u8            mPad01d5[0x1d8 - 0x1d5];
    float         mField1d8;               // 0x1d8
    float         mField1dc;               // 0x1dc
    u8            mPad01e0[0x1e4 - 0x1e0];
    u8            mFlag1e4;                // 0x1e4
    u8            mPad01e5[0x1e8 - 0x1e5];
    float         mField1e8;               // 0x1e8
    u8            mFlag1ec;                // 0x1ec
    u8            mPad01ed[0x208 - 0x1ed];
    cSPUIAnimator_s00e2_2860* mpAnimator208;          // 0x208

    void  UpdateLayout(int mode);          // 0x00e22b50
    void  SetToolWindowState(int a, int b);// 0x00e21bd0
    void  RefreshToolWindow(int a);        // 0x00e21ca0

    void  SnapToPosition();                // 0x00e22a60
    void  SetScaleF(float scale);          // 0x00e23130
    bool  SetVisibility(void* window);     // 0x00e231a0
    void  SetScale(int scale);             // 0x00e23200
    int   GetAudioCount();                 // 0x00e23250
    void  SetWindowImages(void* image);    // 0x00e235e0
    int   GetWindowImageCount();           // 0x00e23670
    void  GetWindowImageRange(int* out);   // 0x00e23680
    void  ClearToolWindow(int a, int b);   // 0x00e236a0
    void  ClearToolWindowOne(int a);       // 0x00e236b0
    void  SetWindowRect(const Vector3* rect, int unused);   // 0x00e236c0
};
// ---- items of slice s00e22860 end

// @ 0x00432ad0
void* Queryable::Cast(unsigned id)
{
    switch (id) {
    case 0x2269ed1:
        return this;
    case 0xee3f516e:
        return this;
    }
    return 0;
}

// @ 0x00a0f6a0
static __declspec(noinline) void* AudioAlloc(int a, int b, int c, int d, const char* name)
{
    char buf[0x80];
    strcpy(buf, "Audio");
    if (name) {
        buf[5] = '/';
        buf[6] = 0;
        strncpy(buf + 6, name, 0x7a);
    }
    return g_memPool->LockedAlloc(a, b, 0, name, c, d);
}

// @ 0x00a0f710
static __declspec(noinline) void* AudioAligned(int a, int b, int c, int d, int e, int f, const char* name)
{
    char buf[0x80];
    strcpy(buf, "Audio");
    if (name) {
        buf[5] = '/';
        buf[6] = 0;
        strncpy(buf + 6, name, 0x7a);
    }
    return g_memPool->LockedAligned(a, b, c, d, 0, name, e, f);
}

// @ 0x00a0f790
void* __stdcall AudioAllocA(int a, const char* name, int c)
{
    return AudioAlloc(a, c, (int)g_audioAllocatorFile, 0x3c, name);
}

// @ 0x00a0f7c0
void* __stdcall AudioAlignedA(int a, const char* name, int c, int d, int e)
{
    return AudioAligned(a, d, e, c, (int)g_audioAllocatorFile, 0x42, name);
}

// @ 0x00a0f7f0
void __stdcall AudioFree(void* p, int)
{
    g_memPool->Free(p);
}

// @ 0x00a0f810
AudioBlock* __stdcall AudioBlockAlloc(AudioBlock* out, const int* in, const char* name)
{
    const int align = in[1];
    const int size = in[0];
    void* p = AudioAligned(size, align, 0, 0, (int)g_audioAllocatorFile, 0x53, name);
    *(void* volatile*)&out->mPtr = 0;
    out->a = 0;
    out->b = 0;
    out->c = 0;
    out->mPtr = p;
    return out;
}

// @ 0x00a0f860
void __stdcall AudioFreeBlock(void** pp)
{
    g_memPool->Free(*pp);
}

// @ 0x00a17be0
EA::Audio::ResourceConfiguration::ResourceConfiguration()
{
    uint8_t* const h = (uint8_t*)this;
    *(void**)(h + 0) = (void*)0x13ebcdc;
    _InterlockedExchange((volatile long*)(h + 4), 0);
    *(uint32_t*)(h + 8) = 0;
    *(uint32_t*)(h + 0xc) = 0;
    *(uint32_t*)(h + 0x10) = 0;
    *(void**)(h + 0x14) = (void*)0x1449248;
    *(void**)(h + 0) = (void*)0x14523e8;
    *(void**)(h + 0x14) = (void*)0x1452398;
    *(uint8_t*)(h + 0x20) = 0;
    *(uint32_t*)(h + 0x24) = 0;
    *(uint32_t*)(h + 0x28) = 0;
    *(uint32_t*)(h + 0x2c) = 0;
    *(uint32_t*)(h + 0x3c) = 0;
    *(void**)(h + 0x44) = (void*)((uint32_t)this + 0x40);
    *(void**)(h + 0x40) = (void*)((uint32_t)this + 0x40);
    *(uint16_t*)(h + 0x58) = 0;
    *(uint16_t*)(h + 0x5a) = 0;
    *(uint16_t*)(h + 0x6c) = 0;
    *(uint16_t*)(h + 0x6e) = 0;
    *(uint32_t*)(h + 0x70) = 0;
    *(uint32_t*)(h + 0x74) = 0;
    *(uint32_t*)(h + 0x78) = 0;
    *(uint32_t*)(h + 0x1c) = 0;
    *(uint32_t*)(h + 0x18) = 0;
}

// @ 0x00a20700
EmitterSndPlayer* ConstructEmitterSndPlayer()
{
    return new ("audio", 0, 0, 0, 0) EmitterSndPlayer();
}

// @ 0x00a20770
extern void RW_0x921e40();
void FUN_00a20770() { RW_0x921e40(); }

// @ 0x00a207a0
int Sys::ReleaseSub()
{
    int n = --mRefCount;
    if (n <= 0) {
        mRefCount = 1;
        char* full = (char*)this - 4;
        if (full != 0)
            ((Node*)(full + 4))->n0(1);
        return 0;
    }
    return n;
}

// The system as Shutdown calls it.
namespace SystemShutdown_00a207d0 {
struct System {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void StopPlaylist(u32 id);                                         // +0x38
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void StopAllSounds();                                              // +0x58
};
}

// @ 0x00a207d0
bool Sys::Shutdown()
{
    if (!mbRunning)
        return false;
    mbRunning = 0;
    {
        ScopedLock3 guard(&mMutex, (void*)g_1452970);
        mSub214.Release();
        mSub264.Release();
        mSub304.Release();
        mSub354.Release();
        ((SystemShutdown_00a207d0::System*)this)->StopPlaylist(0x435b26d);
        ((SystemShutdown_00a207d0::System*)this)->StopAllSounds();
        mbDraining = 1;
        const int count = mMutex.GetLocation();
        for (int i = 0; i < count; ++i)
            ((EA::Thread::Mutex*)&mMutex)->Unlock();
        mSub20.F((void*)g_1452970, 0);
        for (int i = 0; i < count; ++i)
            ((EA::Thread::Mutex*)&mMutex)->Lock(*(const unsigned int*)g_1452970);
    }
    if (gEapdDebug != 0)
        ((SubRel*)((char*)gEapdDebug + 4))->Rel();
    gEapdDebug = 0;
    g_tid1 = 0;
    return true;
}

// @ 0x00a20910
bool Sys::Route1(u32 id, int a, int b, float c, int d)
{
    void* o = ((void* (__thiscall*)(void*, u32))(mpVtbl[0x1d4 / 4]))(this, id);
    if (o == 0)
        return false;
    ((void (__thiscall*)(void*, int, int, float, int))((*(void***)o)[0x1c / 4]))(o, a, b, c, d);
    return true;
}

// @ 0x00a20950
bool Sys::Route2(u32 id, float value)
{
    void* o = ((void* (__thiscall*)(void*, u32))(mpVtbl[0x1d4 / 4]))(this, id);
    if (o == 0)
        return false;
    void* s = (char*)o + 4;
    ((void (__thiscall*)(void*, int, float, int))((*(void***)s)[0xc / 4]))(
        s, 0x25df0108, value, 1);
    return true;
}

// @ 0x00a20990
bool Sys::Route3(u32 id, float a, float b, float c)
{
    void* o = ((void* (__thiscall*)(void*, u32))(mpVtbl[0x1d4 / 4]))(this, id);
    if (o == 0)
        return false;
    void* s = (char*)o + 4;
    typedef void (__thiscall *Set)(void*, int, float, int);
    ((Set)((*(void***)s)[0xc / 4]))(s, 0x50c5d67, a, 1);
    ((Set)((*(void***)s)[0xc / 4]))(s, 0x50c5d66, b, 1);
    ((Set)((*(void***)s)[0xc / 4]))(s, 0x50c5d65, c, 1);
    return false;
}

// @ 0x00a20a00
bool Sys::Route4(u32 id, void* a, void* b, void* c)
{
    void* o = ((void* (__thiscall*)(void*, u32))(mpVtbl[0x1d4 / 4]))(this, id);
    if (o == 0)
        return false;
    ((void (__thiscall*)(void*, void*, void*, void*))((*(void***)o)[0x64 / 4]))(o, a, b, c);
    return true;
}

// @ 0x00a20a40
void Sys::SetSlot(int idx, void* a, void* b)
{
    mSlotA[idx] = *(const V3*)a;
    ((void (__thiscall*)(void*, int))(mpVtbl[0x38 / 4]))(this, 0x3992099);
    ((void (__thiscall*)(void*, int, int))(mpVtbl[0x40 / 4]))(this, 0x490d2eb, idx);
    ((void (__thiscall*)(void*, int, void*))(mpVtbl[0x50 / 4]))(this, 0x3abafae, a);
    ((void (__thiscall*)(void*, int, void*))(mpVtbl[0x54 / 4]))(this, 0x39e41fc, b);
    ((void (__thiscall*)(void*))(mpVtbl[0x58 / 4]))(this);
}

// @ 0x00a20ac0
void Sys::GetSlot(int idx, void* out, void* big)
{
    *(V3*)out = mSlotB[idx];
    *(Big9*)big = mSlotC[idx];
}

// @ 0x00a20b20
void Sys::Add214(void* a, float b)
{
    mSub214.Add(a, b);
}

// @ 0x00a20ba0
void Sys::Commit214()
{
    int x = mSub214.Get();
    ((void (__thiscall*)(void*, int))(mpVtbl[0x1e8 / 4]))(this, x);
    mSub214.Reset();
}

// @ 0x00a20be0
void Sys::Flush()
{
    if (g_tid2 == 0)
        return;
    while (mbFlushPending) {
        int t = 0;
        ThreadSleep(&t);
    }
    int seq;
    {
        ScopedLock3 guard(&mMutex, g_1452970);
        mbFlushPending = 1;
        ((Sub264*)&mSub264)->F(&mSub214);
        seq = mFlushSeq;
    }
    while (seq == mFlushSeq) {
        int t = 0;
        ThreadSleep(&t);
    }
}
// @ 0x00a20cd0
unsigned int __stdcall HashString(const void* s)
{
    return EA::Hash::FNV1_String8((const char*)s, 0x811c9dc5, 1);
}

// @ 0x00a20cf0
void Sys::Tick119(int a, int b)
{
    (void)a;
    X119* p = mpTick119;
    p->m((void*)b);
}

// @ 0x00a20d10
void Sys::Tick119b()
{
    X119* p = mpTick119;
    p->m2();
}

// @ 0x00a20d20
void* Sys::SlotA(int idx)
{
    return &mSlotA[idx];
}

// @ 0x00a20d40
void* Sys::SlotB(int idx)
{
    return &mSlotB[idx];
}

// @ 0x00a20d60
bool __stdcall MakeSound(Sound2** out)
{
    if (out == 0)
        return false;
    Sound2* p = new ("Audio/Sound", 0, 0, 0, 0) Sound2();
    *out = p;
    p->s0();
    return true;
}

// @ 0x00a20df0
extern "C" bool Less1(SoundOrd* s, bool flag, OrdInfo* info) throw(...)
{
    if (s->Flag(-1, 0) && !flag)
        return true;
    if (!s->Flag(-1, 0) && flag)
        return false;
    if (s->Flags() & 0x80)
        return true;
    bool has = s->Has() != 0;
    if (!has) {
        if (info->present != 0)
            return false;
    } else if (info->present == 0) {
        return true;
    }
    float f = s->Key1();
    if (f > info->key)
        return false;
    if (info->key > f)
        return true;
    if (has && info->present != 0) {
        float d = s->Dist();
        if (d > info->dist)
            return false;
        if (info->dist > d)
            return true;
    }
    return false;
}

// @ 0x00a20eb0
bool Less2(SoundOrd* a, SoundOrd* b)
{
    bool A = a->Flag(-1, 0) && !a->Flag(3, 0) && !a->Flag(2, 0);
    bool B = b->Flag(-1, 0) && !b->Flag(3, 0) && !b->Flag(2, 0);
    if (!A) {
        if (B)
            return true;
    } else if (!B) {
        return false;
    }
    bool ca = (a->Flags() & 0x80) == 0x80;
    bool cb = (b->Flags() & 0x80) == 0x80;
    if (!ca && cb)
        return true;
    if (ca && !cb)
        return false;
    bool ha = a->Has() != 0;
    bool hb = b->Has() != 0;
    if (!ha) {
        if (hb)
            return true;
    } else if (!hb) {
        return false;
    }
    float fa = a->Key1();
    float fb = b->Key1();
    if (fa > fb)
        return true;
    if (fb > fa)
        return false;
    if (ha && hb) {
        float va = 0.0f, vb = 0.0f;
        a->props.GetFloat(0x6325c989, &va);
        b->props.GetFloat(0x6325c989, &vb);
        if (va > vb)
            return true;
        if (vb > va)
            return false;
    }
    float ga = a->Key2();
    float gb = b->Key2();
    return ga > gb;
}

// @ 0x00a21070
int __stdcall audioResult_00a21070(void* unused)
{
    return 5;
}

// @ 0x00a21080
bool Sys::WithinRange(void* a, int b)
{
    Obj* o = (Obj*)a;
    if (o->Check() != 0)
        return false;
    void** vt = mpVtbl;
    unsigned int idx = ((unsigned int (__thiscall*)(void*, int))((*(void***)o)[0x44 / 4]))(o, b);
    int got = ((int (__thiscall*)(void*, unsigned int))(vt[0x15c / 4]))(this, idx);
    unsigned int d = (unsigned int)(got - b);
    unsigned int len = (unsigned int)o->Span();
    if (d < len)
        return true;
    return false;
}

// @ 0x00a210d0
void Sys::LockB8()
{
    ((EA::Thread::Mutex*)&mMutex)->Lock(*(const unsigned int*)g_1452970);
}

// @ 0x00a21100
bool Sys::HasLocation()
{
    int n = ((DPF*)&mMutex)->GetLocation();
    return n > 0;
}

// @ 0x00a21130
bool EA::Audio::AudioSampleDataKeyFilter::IsKeyIncluded(EA::ResourceMan::Key const & key)
{
    return key.mGroup == 0x21407ee
        && (key.mType == 0x1a527db || key.mType == 0x1eef63a || key.mType == 0x42c9cbb || key.mType == 0x3055f61);
}

// @ 0x00a21170
void AudioSystem_00a21170::RegisterBuiltInModules()
{
    void* self = this;
    void* sys = TH(*(void**)((char*)self + 0xa4))->m_0112ce00();
    if (sys != 0) {
        TH(sys)->m_0112dca0();
        TH(sys)->m_0112cd60((void*)FUN_00a158d0());
        TH(sys)->m_0112cd60((void*)FUN_00a151c0());
        TH(sys)->m_0112cd60((void*)FUN_00a149a0());
        TH(sys)->m_0112cd60((void*)FUN_00a161b0());
        TH(sys)->m_0112cd60((void*)FUN_00a15d30());
        TH(sys)->m_0112cd60((void*)FUN_00a14800());
    }
    void* reg = TH(*(void**)((char*)self + 0xa4))->m_0112dc80();
    if (reg != 0)
        TH(reg)->m_0112dbd0();
}

// @ 0x00a21200
bool EA::Audio::SubmixKeyFilter::IsKeyIncluded(EA::ResourceMan::Key const & key)
{
    return key.mType == 0x2c9eff2;
}

// @ 0x00a21220
double globalTime_00a21220()
{
    AudioCoreSystem_s00a2_1220* p = (AudioCoreSystem_s00a2_1220*)::rw::audio::core::gSystem;
    if (p != 0) return p->mTime;
    return 0.0;
}

// @ 0x00a21230
extern "C" int __stdcall FUN_00a21230(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    if (*(int*)((char*)(t1000) + 8) == 34867182) {
        if (*(int*)((char*)(t1000) + 4) == 45741666) {
            t1001 = 1;
            return (int)(t1001);
        }
    }
    t1002 = 0;
    return (int)(t1002);
}

// @ 0x00a21260
void __fastcall release_00a21260(void* self)
{
    int* rc = *(int**)((char*)self + 4);
    if (rc == 0) return;
    int n = (*(volatile int*)&rc[1] += -1);
    if (n == 0) {
        rc[1] = 1;
        _ReadWriteBarrier();
        void* vt = *(void**)rc;
        ((void (__thiscall*)(void*, int))((void**)vt)[0])(rc, 1);
    }
}

// Stand-in for the intrusive-list payload: its link base starts at +0x10.
// A base-to-derived cast preserves null while recovering the payload pointer.
struct AudioListPrefix { char payload[16]; };
struct AudioListLink { void* next; };
struct AudioListPayload : AudioListPrefix, AudioListLink {};

// @ 0x00a21290
__declspec(noinline) LIter& LIter::Next()
{
    void** self = &p;
    char* v = (char*)*self;
    v = *(char**)(v + 0x10);
    *self = static_cast<AudioListPayload*>((AudioListLink*)v);
    return *this;
}

// @ 0x00a212b0
void ElemList::splice(SndIter_s00a2_3360 position, ElemList& /*x*/, SndIter_s00a2_3360 first, SndIter_s00a2_3360 last)
{
    if (first != last) {
        Snd_s00a2_3360& insertPrev = *first.mpNode;
        Snd_s00a2_3360& insertNext = *static_cast<Snd_s00a2_3360*>(last.mpNode->prev);
        // take [first, last) out of its list
        insertNext.next->prev = insertPrev.prev;
        insertPrev.prev->next = insertNext.next;
        // and link it in front of position
        Snd_s00a2_3360& next = *position.mpNode;
        Snd_s00a2_3360& prev = *static_cast<Snd_s00a2_3360*>(next.prev);
        prev.next       = &insertPrev;
        insertPrev.prev = &prev;
        insertNext.next = &next;
        next.prev       = &insertNext;
    }
}

// @ 0x00a21310
void ElemList::spliceAll(SndIter_s00a2_3360 position, ElemList& x)
{
    if (x.anchor.next != &x.anchor) {
        Snd_s00a2_3360& next       = *position.mpNode;
        Snd_s00a2_3360& prev       = *static_cast<Snd_s00a2_3360*>(next.prev);
        Snd_s00a2_3360& insertPrev = *static_cast<Snd_s00a2_3360*>(x.anchor.next);
        Snd_s00a2_3360& insertNext = *static_cast<Snd_s00a2_3360*>(x.anchor.prev);
        prev.next       = &insertPrev;
        insertPrev.prev = &prev;
        insertNext.next = &next;
        next.prev       = &insertNext;
        x.anchor.prev = x.anchor.next = &x.anchor;
    }
}

// @ 0x00a21390
bool EA::Audio::Submix::DisconnectFromSubmix()
{
    AudioLockGuard guard;
    void* esi = (char*)this + 0x10;
    void* p = TH(esi)->m_00a34230(0x41695730);
    if (p != 0)
        TH(p)->m_0112ccc0(1, 0);
    TH(esi)->m_00a34890();
    return true;
}

// @ 0x00a21410
bool VoiceContainer_s00a2_1130::Connect(int pData, int count)
{
    char* self = (char*)this;
    void* p = TH(self + 0x10)->m_00a34230(0x53747030);
    if (p == 0) return false;
    AutoAudioLock lock;
    int buf[2];
    buf[0] = pData;
    buf[1] = count;
    TH(p)->m_0112ccc0(2, buf);
    return true;
}

// @ 0x00a214b0
bool VoiceContainer_s00a2_1130::Connect4(int a1, int a2, int a3, int a4)
{
    char* self = (char*)this;
    char cached = (*(int*)(self + 0x15f4) != 0);
    if (!cached)
        *(void**)(self + 0x15f4) = TH(self + 0x10)->m_00a34230(0x53747030);
    if (*(int*)(self + 0x15f4) == 0) return false;
    AutoAudioLock lock;
    if (!cached) {
        int buf[4];
        buf[0] = a2;
        buf[1] = a3;
        buf[2] = a4;
        buf[3] = a1;
        TH(*(void**)(self + 0x15f4))->m_0112ccc0(0, buf);
    }
    return true;
}

// @ 0x00a21590
void __fastcall disconnect_00a21590(char* self)
{
    if (*(int*)(self + 0x15f4) == 0) return;
    AudioLockGuard guard;
    TH(*(void**)(self + 0x15f4))->m_0112ccc0(1, 0);
    *(void**)(self + 0x15f4) = 0;
}

struct IObj_00a21630 {
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void Send(int a, int b);   // +0x18
};
struct ObjRef_00a21630 {
    IObj_00a21630* p;
    ObjRef_00a21630(IObj_00a21630* raw) : p(raw) { if (p) p->AddRef(); }
    ~ObjRef_00a21630() { if (p) p->Release(); }
};
struct MsgSrc_00a21630 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99();
    virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109();
    virtual void s110(); virtual void s111(); virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115(); virtual void s116();
    virtual IObj_00a21630* GetObj(int id);   // +0x1d4
};

// @ 0x00a21630
bool MsgTarget_00a21630::Handle(int a1, int a2)
{
    ObjRef_00a21630 ref(((MsgSrc_00a21630*)this)->GetObj(a1));
    if (ref.p == 0) return false;
    ref.p->Send(2, a2);
    return true;
}

// @ 0x00a216d0
void __fastcall get3_00a216d0(char* self, void* dummy, int* a, int* b, int* c)
{
    if (a != 0) *a = *(int*)(self + 0x200);
    if (b != 0) *b = *(int*)(self + 0x15bb7c);
    if (c != 0) *c = (*(int*)(self + 0x15bb80) - *(int*)(self + 0x15bb7c)) >> 2;
}
struct SoundOrd;
bool Less2(SoundOrd *, SoundOrd *);

struct il2c_vc0_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc1_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc2_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc3_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc4_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc5_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc6_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc7_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc8_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_vc9_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc10_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc11_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int);
};
struct il2c_vc12_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc13_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc14_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc15_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc16_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc17_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc18_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc19_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc20_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc21_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc22_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc23_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc24_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc25_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int, int);
};
struct il2c_vc26_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc27_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc28_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc29_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc30_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc31_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc32_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc33_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc34_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc35_s00a21710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
// @ 0x00a21710
bool __fastcall HandleMessage_00a21710(char* self, void* dummy, unsigned msg, void* info)
{
    int t1009;
    int t1039, t123;
    int t1092;
    int t1127;
    int t1169;
    int t1257;
    bool t1262;
    switch ((unsigned int)((int)(msg))) {
      case 16715564:
        t1009 = (int)self + (-4);
        ((il2c_vc0_s00a21710*)t1009)->s14(55006063);
        ((il2c_vc1_s00a21710*)t1009)->s16(55006085, *(int*)((char*)info + 8));
        ((il2c_vc2_s00a21710*)t1009)->s15(55006116, (float)(*(float*)((char*)info + 16)));
        ((il2c_vc3_s00a21710*)t1009)->s22();
        return true;
      case 16715473:
        t1039 = (int)self + (-4);
        ((il2c_vc4_s00a21710*)t1039)->s14(55006059);
        ((il2c_vc5_s00a21710*)t1039)->s16(55006085, *(int*)((char*)info + 8));
        t123 = 55006112;
        ((il2c_vc6_s00a21710*)t1039)->s16(t123, *(int*)((char*)info + 16));
        t1257 = t1039;
        ((il2c_vc35_s00a21710*)t1257)->s22();
        t1262 = true;
        return t1262;
      case 16715457:
        t1039 = (int)self + (-4);
        ((il2c_vc7_s00a21710*)t1039)->s14(55006053);
        if ((unsigned char)(*(unsigned char*)((char*)info + 136) & 1) != 0) {
            ((il2c_vc8_s00a21710*)t1039)->s17(55006078, *(int*)((char*)info + 8), 0);
        }
        if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)((char*)info + 136)))) >> 1) & (unsigned char)1) != (unsigned char)0) {
            ((il2c_vc9_s00a21710*)t1039)->s16(55006081, *(int*)((char*)info + 16));
        }
        ((il2c_vc10_s00a21710*)t1039)->s16(55006085, *(int*)((char*)info + 24));
        if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)((char*)info + 136)))) >> 8) & (unsigned char)1) != (unsigned char)0) {
            ((il2c_vc11_s00a21710*)t1039)->s18(55006108, *(int*)((char*)info + 72));
        }
        t1092 = *(int*)((char*)info + 136);
        if ((unsigned char)((unsigned char)((unsigned int)t1092 >> 5) & (unsigned char)1) != (unsigned char)0) {
            if ((unsigned char)((unsigned char)((unsigned int)t1092 >> 6) & (unsigned char)1) != (unsigned char)0) {
                if ((unsigned char)((unsigned char)((unsigned int)t1092 >> 7) & (unsigned char)1) != (unsigned char)0) {
                    ((il2c_vc12_s00a21710*)t1039)->s15(55006097, (float)(*(float*)((char*)info + 48)));
                    ((il2c_vc13_s00a21710*)t1039)->s15(55006101, (float)(*(float*)((char*)info + 56)));
                    ((il2c_vc14_s00a21710*)t1039)->s15(55006104, (float)(*(float*)((char*)info + 64)));
                    ((il2c_vc15_s00a21710*)t1039)->s22();
                    return true;
                  case 16715569:
                    t1127 = (int)self + (-4);
                    ((il2c_vc16_s00a21710*)t1127)->s14(55006067);
                    ((il2c_vc17_s00a21710*)t1127)->s16(55006085, *(int*)((char*)info + 8));
                    ((il2c_vc18_s00a21710*)t1127)->s15(55006097, (float)(*(float*)((char*)info + 16)));
                    ((il2c_vc19_s00a21710*)t1127)->s15(55006101, (float)(*(float*)((char*)info + 24)));
                    ((il2c_vc20_s00a21710*)t1127)->s15(55006104, (float)(*(float*)((char*)info + 32)));
                    ((il2c_vc21_s00a21710*)t1127)->s22();
                    return true;
                  case 37901737:
                    t1169 = (int)self + (-4);
                    ((il2c_vc22_s00a21710*)t1169)->s14(55006074);
                    ((il2c_vc23_s00a21710*)t1169)->s16(55006085, *(int*)((char*)info + 8));
                    ((il2c_vc24_s00a21710*)t1169)->s16(55006119, *(int*)((char*)info + 16));
                    ((il2c_vc25_s00a21710*)t1169)->s19(55006128, (int)(((int)(*(int*)((char*)info + 24)))), (int)(((int)(*(int*)((char*)info + 32)))));
                    ((il2c_vc26_s00a21710*)t1169)->s22();
                    return true;
                  case 26912939:
                    t1039 = (int)self + (-4);
                    ((il2c_vc27_s00a21710*)t1039)->s14(55006001);
                    ((il2c_vc28_s00a21710*)t1039)->s16(55006081, *(int*)((char*)info + 8));
                    t123 = 55006085;
                    ((il2c_vc29_s00a21710*)t1039)->s16(t123, *(int*)((char*)info + 16));
                    t1257 = t1039;
                    ((il2c_vc35_s00a21710*)t1257)->s22();
                    t1262 = true;
                    return t1262;
                  case 26566949:
                    t1039 = (int)self + (-4);
                    ((il2c_vc30_s00a21710*)t1039)->s14(55006070);
                    ((il2c_vc31_s00a21710*)t1039)->s16(55006085, *(int*)((char*)info + 8));
                    ((il2c_vc32_s00a21710*)t1039)->s16(55006119, *(int*)((char*)info + 16));
                    ((il2c_vc33_s00a21710*)t1039)->s15(55006122, (float)(*(float*)((char*)info + 24)));
                    t123 = 55006125;
                    ((il2c_vc34_s00a21710*)t1039)->s16(t123, *(int*)((char*)info + 32));
                }
            }
        }
        t1257 = t1039;
        ((il2c_vc35_s00a21710*)t1257)->s22();
    }
    t1262 = true;
    return t1262;
}

// @ 0x00a21a60
void __fastcall forward_00a21a60(void* self)
{
    void* p = *(void**)((char*)self + 0xc);
    if (p == 0) return;
    char* q = (char*)p + 4;
    void* vt = *(void**)q;
    void* fn = *(void**)((char*)vt + 4);
    ((void (__thiscall*)(void*))fn)(q);
}

struct VoiceRef_a21a80 {
    virtual void AddRef();
    virtual void Release();
    uchar pad04[0x970 - 4];
    unsigned mTag;   // +0x970
};
struct VoicePtr_a21a80 {
    VoiceRef_a21a80* p;
    VoicePtr_a21a80(VoiceRef_a21a80* q) : p(q) { if (p) p->AddRef(); }
    ~VoicePtr_a21a80() { p->Release(); }
};

// @ 0x00a21a80
void* AudioSys_00a21a80::FindVoice(unsigned tag)
{
    char* self = (char*)this;
    if (tag == 0) tag = 0xf1cc1687;
    VoiceRef_a21a80** end = *(VoiceRef_a21a80***)(self + 0x119ba8);
    for (VoiceRef_a21a80** it = *(VoiceRef_a21a80***)(self + 0x119ba4); it != end; ++it) {
        VoicePtr_a21a80 v(*it);
        if (tag == v.p->mTag)
            return v.p;
    }
    return 0;
}

// @ 0x00a21b20
bool __fastcall command_00a21b20(char* self, void* dummy, int index, int pData, int count, int pCallback, int pCallbackArg)
{
    if (pData == 0 || count == 0) return false;
    void* p = VPTR(void*, self, 0x17c, int)(self, index);
    if (p != 0) {
        if (((VoiceContainer_s00a2_1130*)p)->Connect(pData, count)) {
            return true;
        }
    }
    if (pCallback == 0) return false;
    unsigned n = (unsigned)count;
    for (unsigned i = 0; i < n; ++i) {
        void* v = *(void**)(pData + i * 4);
        ((void (__cdecl*)(void*, void*))pCallback)(v, (void*)pCallbackArg);
    }
    return false;
}

// @ 0x00a21b90
bool __fastcall command4_00a21b90(char* self, void* dummy, int index, int a2, int a3, int a4, int a5)
{
    if (a4 == 0) return false;
    void* p = VPTR(void*, self, 0x17c, int)(self, index);
    if (p == 0) return false;
    return ((VoiceContainer_s00a2_1130*)p)->Connect4(a2, a3, a4, a5);
}

// @ 0x00a21bd0
void __fastcall command_00a21bd0(void* self, void* dummy, int a)
{
    void* p = VPTR(void*, self, 0x17c, int)(self, a);
    if (p != 0)
        disconnect_00a21590((char*)p);
}

// @ 0x00a21c00
VoiceVec_00a21c00::~VoiceVec_00a21c00()
{
    IVoice_00a21c00** end = mpEnd;
    for (IVoice_00a21c00** it = mpBegin; it < end; ++it) {
        if (*it != 0)
            (*it)->Release();
    }
}

// @ 0x00a21c70
void** __fastcall nodeToPayload_00a21c70(void* self, void* dummy, void** out)
{
    void* v = *(void**)self;
    *out = static_cast<AudioListPayload*>((AudioListLink*)v);
    return out;
}

// @ 0x00a21c90
void** __fastcall nodeToPayload_00a21c90(void* self, void* dummy, void** out)
{
    *out = static_cast<AudioListPayload*>((AudioListLink*)self);
    return out;
}

// Declarations the functions below use (from s00a21130.cpp).
namespace port_00a21cb0 {
struct Item;
}

namespace port_00a21cb0 {
struct ListNodeBase_s00a2_1cb0 {
    ListNodeBase_s00a2_1cb0* mpNext;
    ListNodeBase_s00a2_1cb0* mpPrev;
};
}

namespace port_00a21cb0 {
struct ItemBase { int mnData00[4]; };
}

namespace port_00a21cb0 {
struct Item : ItemBase, ListNodeBase_s00a2_1cb0 {};
}

namespace port_00a21cb0 {
struct Iterator {
    Item* mpNode;
    explicit Iterator(Item* p) : mpNode(p) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Item& operator*() const { return *mpNode; }
};
}

namespace port_00a21cb0 {
// eastl::intrusive_list
struct ItemList {
    Iterator insert(Iterator position, Item& x);
};
}

namespace port_00a21cb0 {
// @ 0x00a21cb0
Iterator ItemList::insert(Iterator position, Item& x)
{
    Item& next = *position;
    Item& prev = *static_cast<Item*>(next.mpPrev);
    prev.mpNext = next.mpPrev = &x;
    x.mpPrev = &prev;
    x.mpNext = &next;
    return Iterator(&x);
}
}

// @ 0x00a21d00
__declspec(noinline) TextureMap_s00a2_90b0::out_of_line_value::out_of_line_value(const Key12& k, const TextureRef_s00a2_90b0& v)
    : first(k), second(v)
{
}

// @ 0x00a21d30
__declspec(noinline) inline void ListB::Push(uint32_t* v)
{
    char* self = (char*)this;
    unsigned* p = *(unsigned**)(self + 0xfc0);
    *p = *v;
    *(unsigned*)(self + 0xfc0) += 4;
    unsigned* end = *(unsigned**)(self + 4);
    if (*(unsigned**)(self + 0xfc0) == end)
        *(unsigned*)(self + 0xfc0) = *(unsigned*)self;
    unsigned* begin = *(unsigned**)(self + 0xfbc);
    if (*(unsigned**)(self + 0xfc0) == begin) {
        begin = begin + 1;
        *(unsigned*)(self + 0xfbc) = (unsigned)begin;
        if (begin == end)
            *(unsigned*)(self + 0xfbc) = *(unsigned*)self;
        return;
    }
    ++*(unsigned*)(self + 0xfc4);
}

// @ 0x00a21d90
void* __fastcall copyRef2_00a21d90(char* self, void* dummy, unsigned** a, unsigned** b)
{
    *(unsigned*)(self + 0) = (unsigned)*a;
    unsigned r = (unsigned)*b;
    *(unsigned*)(self + 4) = r;
    if (r != 0) VPTR(void, (void*)r, 0)((void*)r);
    return self;
}

// key = {a, b, c}; compared on a, then c, then b
static __forceinline bool KeyLess_a21dc0(const unsigned* x, const unsigned* y)
{
    if (x[0] != y[0]) return x[0] < y[0];
    if (x[2] != y[2]) return x[2] < y[2];
    return x[1] < y[1];
}
static __forceinline char* LowerBound_a21dc0(RbTree_00a21dc0* t, const unsigned* k)
{
    char* node = *(char**)((char*)t + 0xc);
    char* result = (char*)t + 4;
    while (node) {
        if (!KeyLess_a21dc0((const unsigned*)(node + 0x10), k)) {
            result = node;
            node = *(char**)(node + 4);
        } else
            node = *(char**)(node + 0);
    }
    return result;
}
// @ 0x00a21dc0
void* RbTree_00a21dc0::Find(void** out, void* key)
{
    char* root = (char*)this + 4;
    const unsigned* k = (const unsigned*)key;
    char* it = LowerBound_a21dc0(this, k);
    if (it != root && !KeyLess_a21dc0(k, (const unsigned*)(it + 0x10))) {
        *out = it;
        return out;
    }
    *out = root;
    return out;
}

// @ 0x00a21eb0
void HashA_00a21eb0::Rehash(unsigned a)
{
    HashNodeA** pBucketArray = (HashNodeA**)Alloc(a);
    for (unsigned i = 0; i < mnBuckets; ++i) {
        HashNodeA* pNode;
        while ((pNode = mpBuckets[i]) != 0) {
            const unsigned nNewBucketIndex = (pNode->mKeyHi ^ pNode->mKeyLo) % a;
            mpBuckets[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    void* p = mpBuckets;
    if (mnBuckets > 1) {
        if (p != mpInline) {
            if ((char*)p >= mpPoolBegin && (char*)p < mpPoolEnd) {
                *(void**)p = mpFreeList;
                mpFreeList = p;
                _ReadWriteBarrier();
            } else {
                operator delete[](p);
            }
        }
    }
    mnBuckets = a;
    mpBuckets = pBucketArray;
}

struct Node_00a21f60 {
    unsigned a, b, c;
    void* ref;      // +0xc
    unsigned m10;   // +0x10
    Node_00a21f60(const Node_00a21f60& o) : a(o.a), b(o.b), c(o.c), ref(o.ref)
    {
        if (ref) VPTR(void, ref, 0)(ref);
        m10 = 0;
    }
};

extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_013ebb38[];
struct RefView_s00a21f60 { virtual void AddRef(); };
struct KeyCopy_s00a21f60 {
    int a, b, c, ref;
    __forceinline KeyCopy_s00a21f60(int src)
    {
        a = *(int*)src;
        b = *(int*)((char*)src + 4);
        c = *(int*)((char*)src + 8);
        ref = *(int*)((char*)src + 12);
        if (ref != 0)
            ((RefView_s00a21f60*)ref)->AddRef();
    }
    __forceinline static void* operator new(unsigned int, void* w) throw() { return w; }
    static void operator delete(void*, void*);
};
// @ 0x00a21f60
void* __stdcall allocRef_00a21f60(void* src)
{
    int node = (int)operator new[](20, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
    (int)(new ((void*)node) KeyCopy_s00a21f60((int)src));
    *(int*)((char*)node + 16) = 0;
    return (void*)node;
}

// @ 0x00a22060
void HashB_00a22060::Rehash(unsigned a)
{
    HashNodeB** const newTable = (HashNodeB**)Alloc(a);
    for (unsigned i = 0; i < mnBuckets; ++i) {
        HashNodeB* node;
        while ((node = mpBuckets[i]) != 0) {
            const unsigned bucket = node->mKey % a;
            mpBuckets[i] = node->mpNext;
            node->mpNext = newTable[bucket];
            newTable[bucket] = node;
        }
    }
    void* const p = mpBuckets;
    if (mnBuckets > 1) {
        if (p != mpInline) {
            if ((char*)p >= mpPoolBegin && (char*)p < mpPoolEnd) {
                *(void**)p = mpFreeList;
                mpFreeList = p;
                _ReadWriteBarrier();
            } else {
                operator delete[](p);
            }
        }
    }
    mnBuckets = a;
    mpBuckets = newTable;
}

// @ 0x00a22110
void HashC_00a22110::Rehash(unsigned a)
{
    HashNodeC** const newTable = (HashNodeC**)Alloc(a);
    for (unsigned i = 0; i < mnBuckets; ++i) {
        HashNodeC* node;
        while ((node = mpBuckets[i]) != 0) {
            const unsigned bucket = node->mKey % a;
            mpBuckets[i] = node->mpNext;
            node->mpNext = newTable[bucket];
            newTable[bucket] = node;
        }
    }
    void* const p = mpBuckets;
    if (mnBuckets > 1) {
        if (p != mpInline) {
            if ((char*)p >= mpPoolBegin && (char*)p < mpPoolEnd) {
                *(void**)p = mpFreeList;
                mpFreeList = p;
                _ReadWriteBarrier();
            } else {
                operator delete[](p);
            }
        }
    }
    mnBuckets = a;
    mpBuckets = newTable;
}

// Stand-in members that forward to the definitions, once every class involved is declared.
__forceinline void* HashA_00a21eb0::Alloc(unsigned n) { return ((FixedHash::HashTable<30000, 20>*)this)->DoAllocateBuckets(n); }
__forceinline void* HashB_00a22060::Alloc(unsigned n) { return ((FixedHash::HashTable<100, 488>*)this)->DoAllocateBuckets(n); }
__forceinline void* HashC_00a22110::Alloc(unsigned n) { return ((FixedHash::HashTable<100, 40>*)this)->DoAllocateBuckets(n); }
__forceinline HNode28** HTable28::AllocBuckets(u32 n) { return (HNode28**)((FixedHash::HashTable<20, 12>*)this)->DoAllocateBuckets(n); }
__forceinline HNode20** HTable20::AllocBuckets(u32 n) { return (HNode20**)((FixedHash::HashTable<50, 8>*)this)->DoAllocateBuckets(n); }
__forceinline void Vec12::DoInsertValue(E12* pos, void* val) { ((Rec12Vector*)this)->DoInsertValue((Rec12*)pos, (const Rec12*)val); }
__forceinline void Vec18::DoInsertValue(E18* pos, E18* val) { ((Rec24Vector*)this)->DoInsertValue((Rec24*)pos, (const Rec24*)val); }
__forceinline void ZoneVec::DoInsertValue(u8* pos, const Zone_s00a2_a020* val) { ((ZoneVector*)this)->DoInsertValue((Zone*)pos, (const Zone*)val); }
__forceinline void XF::FUN_00a2af30(void* a, void* b) { ((ARVector*)this)->DoInsertValue((AR_s00a2_af30*)a, (const AR_s00a2_af30*)b); }
__forceinline void EaTable::FreeSubNodes(void** nodes, uint32_t n) { ((SubTable*)this)->DoFreeNodes((SubNode_s00a2_6e10**)nodes, n); }
__forceinline void EaTable::FreeFloatNodes(void* first, void* last) { ((NodeAllocator*)this)->DoFreeNodes((HashNode0**)first, (u32)last); }
__forceinline void AudioLock::Lock() { ((s0112be40::System*)this)->Lock(); }
__forceinline void AudioLock::Unlock() { ((s0112be40::System*)this)->Unlock(); }

// @ 0x00a22220
void HTable28::Rehash(u32 n)
{
    HNode28** const nb = AllocBuckets(n);
    for (u32 i = 0; i < bucketCount; ++i) {
        HNode28* p;
        while ((p = buckets[i]) != 0) {
            const u32 h = p->key % n;
            buckets[i] = p->next;
            p->next = nb[h];
            nb[h] = p;
        }
    }
    FreeBuckets(buckets, bucketCount);
    bucketCount = n;
    buckets = nb;
}

// @ 0x00a222c0
void PoolList::FreeNodes()
{
    void** n = (void**)head;
    while (n != (void**)this) {
        void** cur = n;
        n = (void**)*n;
        if ((void*)cur < poolBegin || (void*)cur >= poolEnd) {
            operator delete[](cur);
        } else {
            *cur = freeList;
            freeList = cur;
        }
    }
}

// @ 0x00a22370
void HTable20::Rehash(u32 n)
{
    HNode20** const nb = AllocBuckets(n);
    for (u32 i = 0; i < bucketCount; ++i) {
        HNode20* p;
        while ((p = buckets[i]) != 0) {
            const u32 h = p->key % n;
            buckets[i] = p->next;
            p->next = nb[h];
            nb[h] = p;
        }
    }
    HNode20** const old = buckets;
    if (bucketCount > 1 && old != (HNode20**)inlineBuckets) {
        if ((void*)old >= poolBegin && (void*)old < poolEnd) {
            *(void**)old = freeList;
            freeList = old;
            _ReadWriteBarrier();
        } else {
            operator delete[](old);
        }
    }
    bucketCount = n;
    buckets = nb;
}

// @ 0x00a22410
void SList::merge(SList& x, bool (__cdecl* compare)(Snd*, Snd*))
{
    if (this != &x) {
        Snd* first  = Snd::FromNode(anchor.next);
        Snd* firstX = Snd::FromNode(x.anchor.next);
        Snd* last   = (Snd*)((char*)this - 0x10);
        Snd* lastX  = (Snd*)((char*)&x - 0x10);
        while (first != last && firstX != lastX) {
            if (compare(firstX, first)) {
                Snd* next = Snd::FromNode(firstX->node.next);
                if (firstX != next) {
                    Snd* nprev = Snd::FromNode(next->node.prev);
                    SNode* a = &nprev->node;
                    a->next->prev = firstX->node.prev;
                    firstX->node.prev->next = a->next;
                    Snd* pprev = Snd::FromNode(first->node.prev);
                    SNode* b = &pprev->node;
                    b->next = &firstX->node;
                    firstX->node.prev = b;
                    a->next = &first->node;
                    first->node.prev = a;
                }
                firstX = next;
            } else {
                first = Snd::FromNode(first->node.next);
            }
        }
        if (firstX != lastX) {
            splice(last, x, firstX, lastX);
        }
    }
}

// @ 0x00a225d0
AR* __cdecl ARUninitCopy(AR* first, AR* last, AR* dst)
{
    for (; first != last; ++first, ++dst)
        ::new (dst) AR(*first);
    return dst;
}

// @ 0x00a226c0
AR* __cdecl ARCopyBackward(AR* first, AR* last, AR* dst)
{
    while (last != first) {
        --last;
        --dst;
        *dst = *last;
    }
    return dst;
}

// @ 0x00a22730
AR* __cdecl ARCopy(AR* first, AR* last, AR* dst)
{
    for (; first != last; ++first, ++dst)
        *dst = *first;
    return dst;
}

// @ 0x00a227a0
DrvBA22::DrvBA22(void* arg)
: DrvArgA22(arg), RefBaseA22(), mZero(0) {}

// @ 0x00a227d0
ResourceDeviceDriver* MakeRDD()
{ return new ResourceDeviceDriver; }

// @ 0x00a22820
void Subscription::UpdateOutput(Builder* b)
{
    RBNode* n = anchor.left;
    if (n != &anchor) {
        do {
            u32 key = n->key;
            float v;
            if (mpMixable->Query(key, &v)) {
                b->Begin(0x407c01d);
                b->AddInt(0x3475385, mpMixable->GetId());
                b->AddInt(0x34753a7, key);
                b->AddFloat(0x34753aa, v);
                b->Commit();
            }
            n = RBTreeIncrement(n);
        } while (n != &anchor);
    }
}

// The audio system's virtual table, as far as its worker thread calls it (EA::Audio::System; names from the dev build).
struct AudioThreadSystem {
    virtual void t000();
    virtual void t004();
    virtual void t008();
    virtual void t00c();
    virtual void t010();
    virtual void t014();
    virtual void t018();
    virtual void t01c();
    virtual void t020();
    virtual void t024();
    virtual void t028();
    virtual void t02c();
    virtual void t030();
    virtual void t034();
    virtual void t038();
    virtual void t03c();
    virtual void t040();
    virtual void t044();
    virtual void t048();
    virtual void t04c();
    virtual void t050();
    virtual void t054();
    virtual void t058();
    virtual void t05c();
    virtual void t060();
    virtual void t064();
    virtual bool InitAT();                                  // +0x68
    virtual bool ShutdownAT();                              // +0x6c
    virtual void t070();
    virtual void t074();
    virtual void t078();
    virtual void t07c();
    virtual void t080();
    virtual void t084();
    virtual void t088();
    virtual void t08c();
    virtual void t090();
    virtual void t094();
    virtual void t098();
    virtual void t09c();
    virtual void t0a0();
    virtual void t0a4();
    virtual void t0a8();
    virtual void t0ac();
    virtual void t0b0();
    virtual void t0b4();
    virtual void t0b8();
    virtual void t0bc();
    virtual void Lock();                                    // +0xc0
    virtual void Unlock();                                  // +0xc4
    virtual void t0c8();
    virtual void t0cc();
    virtual void Tick(float fTotalTime, float fElapsed);    // +0xd0
    virtual void Update();                                  // +0xd4
};
static __forceinline AudioThreadSystem* GetThreadSystem() { return static_cast<AudioThreadSystem*>(gEapdDebug); }

// @ 0x00a228d0
int __cdecl WorkerThread(WorkerCtx* self)
{
    g_tid2 = GetThreadId_();
    AudioThreadSystem* sys = GetThreadSystem();
    if (!GetThreadSystem())
        return 0;
    const bool ok = GetThreadSystem()->InitAT();
    if (GetThreadSystem())
        GetThreadSystem()->Lock();
    AudioThreadSystem* locked = GetThreadSystem();
    self->mode = ok ? 1 : 2;
    if (locked)
        locked->Unlock();
    self->Init(0);
    if (!ok)
        return 0;

    // Early returns keep the stopwatch in the same scope as sys: cl then assumes sys may point at it,
    // and loads the vtable for Tick after the restart's stores, as the original does.
    Stopwatch sw(5, 0);
    ((EA::Stopwatch*)&sw)->Restart();
    float acc = 0.0f;
    while (self->stop == 0) {
        float dt = (float)((EA::Stopwatch*)&sw)->GetElapsedTimeCycles() * sw.mfStopwatchCyclesToUnitsCoefficient;
        if (0.02f <= dt) {
            if (dt > 0.06f)
                dt = 0.06f;
            acc += dt;
            sw.RestartInline();
            sys->Tick(acc, dt);
            sys->Update();
        }
        float e = (float)((EA::Stopwatch*)&sw)->GetElapsedTimeCycles() * sw.mfStopwatchCyclesToUnitsCoefficient;
        float rem = 0.02f;
        if (!(e > 0.02f))
            rem = 0.02f - e;
        rem *= 1000.0f;
        int ms = SseCeilToInt(rem);
        ThreadSleep(&ms);
    }
    sys->ShutdownAT();
    return 0;
}

// ---------------------------------------------------------------------------
// Property list / shared holder / manager helpers (slice s00a22220)
// ---------------------------------------------------------------------------
extern "C" char g_13ebcdc[];   // PropBaseA22 vtable, 0x013ebcdc
extern "C" char g_1452aac[];   // PropListA22 vtable, 0x01452aac
struct PropBaseA22 {
    void* vt;
    volatile long rc;
    PropBaseA22() { vt = g_13ebcdc; _InterlockedExchange(&rc, 0); }
};
#pragma pack(push, 4)
struct PropValA22 {
    u32    f14, f18, f1c;
    double d20;
    PropValA22() : d20(0.0) { f14 = 0; f18 = 0; }
};
#pragma pack(pop)
struct PropListA22 : PropBaseA22 {
    u32    f08, f0c, f10;
    PropValA22 val;
    u32    f28;
    PropListA22();
};

namespace EA { namespace Trace {
class ITracerBase {
public:
    virtual ~ITracerBase() {}
};
} }
struct SharedHolder : EA::Trace::ITracerBase {
    u32       mUnidentified[9];   // +0x04 .. +0x27
    SharedRef mShared;            // +0x28
};
SharedHolder gSharedHolder;       // forces the implicit ~SharedHolder (0x00a22b20) into the vtable

template<class T> struct AutoRef {
    T* p;
    AutoRef() : p(0) {}
    AutoRef(T* q) : p(q) { if (p) p->AddRef(); }
    ~AutoRef() { if (p) p->Release(); }
};

struct IRC {
    virtual void AddRef();
    virtual void Release();
};
struct IZ : IRC {
    virtual void z2(); virtual bool Ready();                  // +0xc
    virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7();
    virtual void z8(); virtual void z9(); virtual void z10();
    virtual void SetOwner(IRC* r);                            // +0x2c
    virtual void z12(); virtual void z13(); virtual void z14(); virtual void z15();
    virtual void SetKey(int k);                               // +0x40
    virtual void z17(); virtual void z18(); virtual void z19();
    virtual void SetId(int id);                               // +0x50
};
struct Mgr {
    void** vt;
    u8   pad04[0x95 - 4];
    u8   paused;                                              // +0x95
    u8   pad96[0x157438 - 0x96];
    SNode soundList;                                          // +0x157438

    bool SetPaused(int a, bool b);
    bool AttachEffect(int key, int id, IRC* ref, IZ** out);
    bool FindObject2(int a, IZ** out, int c);
    bool FindByName(Snd* self, Snd** out);
    bool PickBest(int a, int b, bool onlyActive, Snd** out);
    bool PickNearest(int a, int b, bool onlyActive, Snd** from, Snd** out);
};

typedef bool (__thiscall* SndFlagFn)(Snd*, int, int);
typedef void (__thiscall* SndSetFn)(Snd*, bool, int, float, int);
typedef void (__thiscall* SndFn80)(Snd*, int, int);
typedef float (__thiscall* SndFloatFn)(Snd*);
typedef void (__thiscall* SndAddRef)(Snd*);

struct ISvc_s00a22fa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool Lookup(Query*, AutoRef<IZ>*, int, int, int, int);   // +0xc
};

// @ 0x00a22b00
int __stdcall MakeKeyPair(int* out, int)
{
    if (out != 0) {
        out[0] = 0x1a527db;
        out[1] = 0x42c9cbb;
    }
    return 2;
}

// @ 0x00a22b20  SharedHolder::~SharedHolder (implicit; emitted through gSharedHolder's vtable)

// @ 0x00a22b90
bool __stdcall LoadShared(IStream_* stream, Item* item, int, int)
{
    IProvider* p = (IProvider*)stream->Next();
    if (p->GetType() == 0x347223d2) {
        int blk = *(int*)((char*)p + 4);
        item->data = *(int*)(blk + 0x10);
        item->size = p->GetSize();
        item->mShared.Assign((void*)blk);
        return true;
    }
    IAlloc* alloc = GetDefaultAllocator();
    item->data = alloc->Alloc(p->GetSize(), "Audio", 1);
    item->size = p->GetSize();
    SharedPtr* sp = new ("Audio", 0, 0, 0, 0) SharedPtr(item->data, 1, alloc);
    item->mShared.Assign(sp);
    bool ok = p->Read(item->data, item->size) == item->size;
    if (!ok) {
        item->data = 0;
        item->size = 0;
        _ReadWriteBarrier();
        SharedBlock* old = item->mShared.p;
        if (old) {
            item->mShared.p = 0;
            old->sub.Release();
        }
    }
    return ok;
}

// @ 0x00a22cf0
PropListA22::PropListA22() : f08(0), f0c(0), f10(0), f28(0)
{
    vt = g_1452aac;
}

// @ 0x00a22d50
bool Mgr::SetPaused(int a, bool b)
{
    if (b) {
        if (paused != 0)
            return false;
    } else {
        if (paused == 0)
            return false;
    }
    paused = b;
    Snd* s   = Snd::FromNode(soundList.next);
    Snd* end = Snd::FromNode(&soundList);
    while (s != end) {
        VCALL(SndSetFn, s, 0x1c)(s, b, 0, -1.0f, 1);
        if (!s->Check())
            VCALL(SndFn80, s, 0x80)(s, 3, a);
        s = Snd::FromNode(s->node.next);
    }
    return true;
}

// @ 0x00a22df0
bool Mgr::AttachEffect(int key, int id, IRC* ref, IZ** out)
{
    void* existing = VCALL(void* (__thiscall*)(Mgr*, int), this, 0x1d4)(this, id);
    IRC* nullRef = 0;
    if (existing != nullRef)
        return false;
    AutoRef<IRC> r(ref);
    if (r.p == 0)
        VCALL(void (__thiscall*)(Mgr*, int, AutoRef<IRC>*, int), this, 0x138)(this, key, &r, 0x21407ee);
    AutoRef<IZ> z;
    if (!VCALL(bool (__thiscall*)(Mgr*, AutoRef<IZ>*), this, 0x1b0)(this, &z))
        return false;
    z.p->SetOwner(r.p);
    z.p->SetKey(key);
    z.p->SetId(id);
    if (!z.p->Ready())
        return false;
    if (out) {
        z.p->AddRef();
        *out = z.p;
    }
    return true;
}

// @ 0x00a22fa0
bool __stdcall FindObject(int a, IZ** out, int c)
{
    Query q;
    q.key = 0x2b9f662;
    q.c = c;
    q.a = a;
    AutoRef<IZ> r;
    ISvc_s00a22fa0* svc = (ISvc_s00a22fa0*)GetObjectError();
    if (r.p) {
        IZ* old = r.p;
        r.p = 0;
        old->Release();
    }
    if (!svc->Lookup(&q, &r, 0, 0, 0, 0))
        return false;
    if (out) {
        r.p->AddRef();
        *out = r.p ? (IZ*)((char*)r.p + 0x14) : 0;
    }
    return true;
}

// @ 0x00a23090
bool Mgr::FindObject2(int a, IZ** out, int c)
{
    Query q;
    q.key = 0x2b9f662;
    q.c = c;
    q.a = a;
    AutoRef<IZ> r;
    if (!VCALL(bool (__thiscall*)(Mgr*, Query*, AutoRef<IZ>*), this, 0x18c)(this, &q, &r))
        return false;
    if (out) {
        r.p->AddRef();
        *out = r.p ? (IZ*)((char*)r.p + 0x14) : 0;
    }
    return true;
}

// @ 0x00a23160
bool Mgr::FindByName(Snd* self, Snd** out)
{
    if (out == 0)
        return false;
    Snd* s   = Snd::FromNode(soundList.next);
    Snd* end = Snd::FromNode(&soundList);
    while (s != end) {
        if (s != self) {
            if (VCALL(bool (__thiscall*)(Snd*, Snd*), self, 0xc4)(self, s)) {
                VCALL(SndAddRef, s, 0)(s);
                *out = s;
                return true;
            }
        }
        s = Snd::FromNode(s->node.next);
    }
    return false;
}

// @ 0x00a231e0
bool Mgr::PickBest(int a, int b, bool onlyActive, Snd** out)
{
    double best = 1000000000000.0;
    Snd* found = 0;
    Snd* s   = Snd::FromNode(soundList.next);
    Snd* end = Snd::FromNode(&soundList);
    while (s != end) {
        if ((!onlyActive || !VCALL(SndFlagFn, s, 0x20)(s, -1, 0)) &&
            *(int*)((char*)s + 0x38) == a && *(int*)((char*)s + 0x3c) != b) {
            double d = VCALL(SndFloatFn, s, 0x4c)(s);
            if (!(d >= best)) {
                best = d;
                found = s;
            }
        }
        s = Snd::FromNode(s->node.next);
    }
    if (found && out) {
        VCALL(SndAddRef, found, 0)(found);
        *out = found;
    }
    return found != 0;
}

// @ 0x00a232a0
bool Mgr::PickNearest(int a, int b, bool onlyActive, Snd** from, Snd** out)
{
    float best = 0.0f;
    Snd* s = *from;
    Snd* found = 0;
    Snd* end = Snd::FromNode(&soundList);
    while (s != end) {
        if ((!onlyActive || !VCALL(SndFlagFn, s, 0x20)(s, -1, 0)) &&
            *(int*)((char*)s + 0x38) == a && *(int*)((char*)s + 0x3c) != b) {
            float d = VCALL(SndFloatFn, s, 0x84)(s);
            if (!(best >= d)) {
                best = d;
                found = s;
            }
        }
        s = Snd::FromNode(s->node.next);
    }
    if (found && out) {
        VCALL(SndAddRef, found, 0)(found);
        *out = found;
    }
    return found != 0;
}

// @ 0x00a23360
float System::GetPosDist(float* p)
{
    float result;
    if (b15bbf0) {
        double dx = pos[0] - p[0];
        double dy = pos[1] - p[1];
        double dz = pos[2] - p[2];
        double d = dx * dx;
        d = d + dz * dz;
        d = d + dy * dy;
        result = (float)sqrt(d);
    } else {
        result = 0.0f;
    }
    return result;
}

// The sounds in the system's list (eastl's intrusive list, linked at +0x10) and the mixer's lock.
namespace MuteAll_00a233b0 {
// The sounds in the system's list, linked through their own list node (+0x10).
struct SoundList {
    struct iterator {
        EA::Audio::Sound* mpNode;
        explicit iterator(EA::Audio::Sound* p = 0) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
        iterator& operator++() { mpNode = static_cast<EA::Audio::Sound*>(mpNode->mpNext); return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
        EA::Audio::Sound* operator*() const { return mpNode; }
        EA::Audio::Sound* operator->() const { return mpNode; }
    };
    eastl::intrusive_list_node mAnchor;
    iterator begin() { return iterator(static_cast<EA::Audio::Sound*>(mAnchor.mpNext)); }
    iterator end() { return iterator(static_cast<EA::Audio::Sound*>(&mAnchor)); }
};
struct MixerLock {
    MixerLock() { if (gAudioLock) gAudioLock->Lock(); }
    ~MixerLock() { if (gAudioLock) gAudioLock->Unlock(); }
};
struct MixerPlugin { void Event(int id, void* pParams); };                          // 0x0112ccc0
struct Container { char mHeader[0x10]; VoiceContainer mVoices; };              // +0x10
struct SystemVirtuals {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4();
    virtual void s0e8();
    virtual void s0ec();
    virtual void s0f0();
    virtual void s0f4();
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void s170();
    virtual void s174();
    virtual void s178();
    virtual Container* GetContainer(unsigned id);                              // +0x17c
};
}
// @ 0x00a233b0
void System::MuteAll(bool bMute, bool bParam)
{
    using namespace MuteAll_00a233b0;
    if (mbMuted == bMute)
        return;
    SoundList::iterator it = ((SoundList*)&listNext)->begin();
    const SoundList::iterator itEnd = ((SoundList*)&listNext)->end();
    for (; it != itEnd; ++it) {
        bool obeys = false;
        if (it->Configuration().GetPropertyAsBool(0x9d554d95, &obeys) && obeys)
            it->Pause(bMute, 0, 0.0f, true);
    }
    Container* const container = ((SystemVirtuals*)this)->GetContainer(0xf1cc1687);
    if (!container)
        return;
    mbMuted = bMute;
    VoiceContainer* const voices = &container->mVoices;
    if (MixerPlugin* const gain = (MixerPlugin*)((VoiceContainer_s00a2_6e10*)voices)->FindPlugin(0x47614630)) {
        MuteParams params;
        params.fMute = bMute ? 0.0f : 1.0f;
        params.fParam = bParam ? 0.0f : s400;
        params.d0 = 0.0;
        params.f3 = 0.0f;
        MixerLock lock;
        gain->Event(0, &params);
    } else if (MixerPlugin* const dac = (MixerPlugin*)((VoiceContainer_s00a2_6e10*)voices)->FindPlugin(0x44616330)) {
        MixerLock lock;
        dac->Event(bMute ? 5 : 3, 0);
    }
}

// @ 0x00a23830
EInsertRes* EHTable::DoInsertKey(EInsertRes* out, const int* pkey, u32 unused)
{
    (void)unused;
    int key = *pkey;
    u32 bucket = (u32)key % mnBucketCount;
    EHNode** pb = &mpBuckets[bucket];
    EHNode* p = *pb;
    while (p) {
        if (key == p->key) {
            out->node = p;
            out->bucket = pb;
            out->inserted = false;
            return out;
        }
        p = p->next;
    }
    struct LocalRehashInfo { bool bNeed; u8 pad[3]; u32 nNew; } ri;
    ((AllocStub*)&mAllocator)->RehashRequired((ERehashInfo*)&ri, mnBucketCount, mnElementCount, 1);
    EHNode* n = (EHNode*)operator new(0x0c, "EASTL", 0, 0, EA_FILE, 0xd1);
    if (n) {
        n->key = *(int*)((char*)pkey);
        void* v = *(void**)((char*)pkey + 4);
        n->value = v;
        if (v)
            *(int*)((char*)v + 4) += 1;
    }
    n->next = 0;
    if (ri.bNeed) {
        bucket = (u32)key % ri.nNew;
        DoRehash(ri.nNew);
    }
    n->next = mpBuckets[bucket];
    mpBuckets[bucket] = n;
    mnElementCount += 1;
    EInsertRes* __restrict r = out;
    r->node = n;
    r->bucket = &mpBuckets[bucket];
    r->inserted = true;
    return out;
}

// @ 0x00a23920
RefVec::~RefVec()
{
    RefCounted** end = mpEnd;
    RefCounted** it = mpBegin;
    for (; it < end; ++it) {
        RefCounted* p = *it;
        if (p)
            p->Release();
    }
}

inline RefVecStorage::~RefVecStorage()
{
    RefCounted** begin = mpBegin;
    if (begin) {
        if (*(int*)((char*)begin - 4) != 0)
            operator delete[](begin);
    }
}

// @ 0x00a23d20
int PHTable::Erase(const int* pkey)
{
    int oldCount = (int)mnElementCount;
    u32 bucket = (u32)*pkey % mnBucketCount;
    PHNode** pb = &mpBuckets[bucket];
    if (*pb) {
        PHNode* p;
        do {
            p = *pb;
            if (*pkey == p->key)
                break;
            pb = &p->next;
        } while (p->next);
        while (*pb) {
            p = *pb;
            if (*pkey != p->key)
                break;
            *pb = p->next;
            if (p != (PHNode*)mpInline) {
                if ((void*)p < mpPoolBegin || (void*)p >= mpPoolEnd) {
                    operator delete[](p);
                } else {
                    p->key = (int)mpFreeList;
                    mpFreeList = p;
                }
            }
            mnElementCount -= 1;
        }
    }
    return oldCount - (int)mnElementCount;
}

// @ 0x00a23db0
PHIter_a23db0 PHTable::DoErase(PHIter_a23db0 i)
{
    PHIter_a23db0 iNext(i);
    iNext.increment();

    PHNode* pNode = i.mpNode;
    PHNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->next;
    } else {
        PHNode* pNodeNext = pNodeCurrent->next;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->next;
        }
        pNodeCurrent->next = pNodeNext->next;
    }
    if (pNode != (PHNode*)mpInline) {
        if ((void*)pNode >= mpPoolBegin && (void*)pNode < mpPoolEnd)
            reinterpret_cast<Pool_a23db0*>(&mpFreeList)->deallocate(pNode);
        else
            operator delete[](pNode);
    }
    --mnElementCount;
    return iNext;
}

// @ 0x00a24210
void ElemList::Assign(void* pCompare)
{
    // two elements or more
    if (static_cast<Snd_s00a2_3360*>(anchor.next) != &anchor
        && static_cast<Snd_s00a2_3360*>(anchor.next) != static_cast<Snd_s00a2_3360*>(anchor.prev)) {
        ElemList leftList;
        ElemList rightList;

        // walk from both ends to find the middle
        SndIter_s00a2_3360 mid(begin()), tail(end());
        while (mid != tail && ++mid != tail)
            --tail;

        leftList.splice(leftList.begin(), *this, begin(), mid);
        rightList.spliceAll(rightList.begin(), *this);

        leftList.Assign(pCompare);
        rightList.Assign(pCompare);

        spliceAll(begin(), leftList);
        merge(rightList, (CompareFn)pCompare);
    }
}

// The node made by AllocNode2: a 12-byte key, a counted pointer whose count is in the object's second base, a link.
struct PlainBase_00a243e0 { virtual void p00(); };
struct CountedBase_00a243e0 { virtual void AddRef(); virtual void Release(); };
struct Counted_00a243e0 : PlainBase_00a243e0, CountedBase_00a243e0 { virtual void AddRef(); virtual void Release(); };
struct CountedRef_00a243e0 {
    Counted_00a243e0* mpObject;
    CountedRef_00a243e0(const CountedRef_00a243e0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CountedRef_00a243e0() { if (mpObject) mpObject->Release(); }
};
struct Key_00a243e0 { u32 a, b, c; };
struct Value_00a243e0 {
    Key_00a243e0 first; CountedRef_00a243e0 second;
    Value_00a243e0(const Key_00a243e0& k, const CountedRef_00a243e0& v) : first(k), second(v) {}
};
struct Node_00a243e0 { Value_00a243e0 mValue; Node_00a243e0* mpNext; };
// The tree's fixed node pool: a free list, then the allocator.
struct NodePool_00a243e0 {
    struct Link { Link* mpNext; };
    Link* mpHead; u8 pad04[0xc]; u32 mnNodeSize;
    __forceinline void* overflow(u32 n) { return operator new(n, "EASTL", 0, 0, EA_FILE, 0xd1); }
    __forceinline void* allocate()
    {
        Link* pLink = mpHead;
        if (pLink) mpHead = pLink->mpNext;
        else pLink = (Link*)overflow(mnNodeSize);
        return pLink;
    }
};

// @ 0x00a243e0
void* RBTree::AllocNode2(const void* src)
{
    Node_00a243e0* const pNode = (Node_00a243e0*)((NodePool_00a243e0*)&mpFreeList)->allocate();
    ::new (&pNode->mValue) Value_00a243e0(*(const Value_00a243e0*)src);
    pNode->mpNext = 0;
    return pNode;
}

// @ 0x00a24480
void PHTable::FreeBuckets(PHNode** buckets, u32 count)
{
    struct FNode { u32 freeLink; void* value; FNode* next; };
    for (u32 i = 0; i < count; ++i) {
        FNode* c;
        FNode* n = (FNode*)buckets[i];
        while (n) {
            c = n;
            n = c->next;
            void* val = c->value;
            if (val)
                vc<void>(val, 4);
            if (c != (FNode*)mpInline) {
                if ((void*)c < mpPoolBegin || (void*)c >= mpPoolEnd) {
                    operator delete[](c);
                } else {
                    c->freeLink = (u32)mpFreeList;
                    mpFreeList = (PHNode*)c;
                }
            }
        }
        buckets[i] = 0;
    }
}

// @ 0x00a24530
RBNode_s00a2_3360* __thiscall RBTree::CloneNode(RBNode_s00a2_3360* src, RBNode_s00a2_3360* parent)
{
    RBNode_s00a2_3360* dst = RB_AllocNode(src, parent);
    if (src->left)
        dst->left = CloneNode(src->left, dst);
    RBNode_s00a2_3360* r = src->right;
    if (r) {
        RBNode_s00a2_3360* prev = dst;
        do {
            RBNode_s00a2_3360* n = (RBNode_s00a2_3360*)operator new(0x18, "EASTL", 0, 0, EA_FILE, 0xd1);
            u32* kv = (u32*)((char*)n + 0x10);   // placement-new of the key/value pair
            if (kv) {
                kv[0] = r->key0;
                kv[1] = r->key1;
            }
            n->left = 0;
            n->right = 0;
            n->parent = prev;
            n->color = r->color;
            prev->right = n;
            if (r->left)
                n->left = CloneNode(r->left, n);
            r = r->right;
            prev = n;
        } while (r);
    }
    return dst;
}

// @ 0x00a245e0
__declspec(noinline) RBNode_s00a2_3360* RBTree::RB_AllocNode(const RBNode_s00a2_3360* src, RBNode_s00a2_3360* parent)
{
    RBNode_s00a2_3360* n = (RBNode_s00a2_3360*)operator new(0x18, "EASTL", 0, 0, EA_FILE, 0xd1);
    u32* kv = (u32*)((char*)n + 0x10);
    if (kv) {
        kv[0] = src->key0;
        kv[1] = src->key1;
    }
    n->left = 0;
    n->right = 0;
    n->parent = parent;
    n->color = src->color;
    return n;
}

struct RefIface_a24750 { virtual void AddRef(); virtual void Release(); };
// Uninitialized copy of Elem20 ranges (0x00a24750), EASTL style: iterator objects and a placement copy per element.
struct E20_a24750_Ref {
    RefIface_a24750* p;
    E20_a24750_Ref(const E20_a24750_Ref& o) : p(o.p) { if (p) p->AddRef(); }
};
struct E20_a24750_Elem {
    uint32_t d0, d1, d2, d3;
    E20_a24750_Ref ref;   // +0x10
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct E20_a24750_It {
    E20_a24750_Elem* p;
    E20_a24750_It(E20_a24750_Elem* q) : p(q) {}
    E20_a24750_Elem& operator*() const { return *p; }
    E20_a24750_It& operator++() { ++p; return *this; }
    bool operator!=(const E20_a24750_It& o) const { return p != o.p; }
};

// @ 0x00a24750
extern "C" E20_a24750_It E20_a24750_UninitCopy(E20_a24750_It first, E20_a24750_It last, E20_a24750_It dest) throw(...)
{
    E20_a24750_It result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) E20_a24750_Elem(*first);
    return result;
}

// @ 0x00a247f0
RDDCtorView::RDDCtorView() : RDDDriverBase("resman:")
{
}

// @ 0x00a24850
bool __cdecl ParseResman(const char* pSrc, u8* pDst)
{
    if (_strnicmp(pSrc, "resman:", 7) == 0)
        pSrc += 7;
    u8* out = pDst;
    while (*pSrc != 0) {
        char lo = *pSrc++;
        char hi = *pSrc++;
        hi -= 'A';
        lo -= 'A';
        *out++ = (u8)((hi * 16) | lo);
    }
    return true;
}

// @ 0x00a248a0
ProfileTimer::ProfileTimer(void* acc)
{
    sw.ctor(4, 0);
    mpAccumulator = acc;
    if (sw.mnUnits == 1) {
        unsigned long long t = __rdtsc();
        *(unsigned int*)&sw.mnStartTime = (unsigned int)t;
        *(unsigned int*)((char*)&sw.mnStartTime + 4) = (unsigned int)(t >> 32);
    } else {
        long long c;
        QueryPerformanceCounter(&c);
        *(unsigned int*)&sw.mnStartTime = ((unsigned int*)&c)[0];
        *(unsigned int*)((char*)&sw.mnStartTime + 4) = ((unsigned int*)&c)[1];
    }
    *(unsigned int*)&sw.mnTotalElapsedTime = 0;
    *(unsigned int*)((char*)&sw.mnTotalElapsedTime + 4) = 0;
}

// @ 0x00a24900
void ProfileTimer::Accumulate()
{
    long long elapsed = ((EA::Stopwatch*)&sw)->GetElapsedTimeCycles();
    float time = (float)elapsed * sw.mfCyclesToUnitsCoefficient;
    _ReadWriteBarrier();
    float* accumulator = (float*)mpAccumulator;
    *accumulator += time;
}

// @ 0x00a24930
bool __thiscall RDD::Tick3(void* a, void* b, void* c)
{
    (void)a; (void)b; (void)c;
    ProfileTimer local((char*)this + 0x5c);
    long long e = ((EA::Stopwatch*)&local.sw)->GetElapsedTimeCycles();
    float* acc = (float*)local.mpAccumulator;
    *acc = (float)e * local.sw.mfCyclesToUnitsCoefficient + *acc;
    return false;
}

// @ 0x00a24970
void* __thiscall RDD::FindById(void* id)
{
    ScopedTimer timer((float*)((char*)this + 0x5c));
    MutexGuard_s00a2_3360 guard(&mMutex, g_lockName);
    mfAccum = (float)((EA::Stopwatch*)&timer.sw)->GetElapsedTimeCycles() * timer.sw.mfCyclesToUnitsCoefficient + mfAccum;
    void** it = mpBegin;
    void** end = mpEnd;
    void* r;
    for (;;) {
        if (it == end)
            return 0;
        r = *it;
        if (id == r)
            break;
        ++it;
    }
    return r;
}

// @ 0x00a24a90
void* __thiscall RDD::FindAndCall1(void* id, void* a, void* b, void* c, void* d)
{
    (void)c; (void)d;
    ScopedTimer timer((float*)((char*)this + 0x5c));
    void* p = FindById(id);
    if (p != 0 && vc<void*>(p, 0x18) != 0)
        p = vc<void*>(vc<void*>(p, 0x18), 0x30, a, b);
    else
        p = 0;
    return p;
}

// @ 0x00a24b40
int __thiscall RDD::FindAndCall2(void* id, void* a, void* b, void* c, void* d)
{
    (void)c; (void)d;
    ScopedTimer timer((float*)((char*)this + 0x5c));
    void* p = FindById(id);
    int r;
    if (p != 0 && vc<void*>(p, 0x18) != 0)
        r = vc<bool>(vc<void*>(p, 0x18), 0x38, a, b);
    else
        r = 0;
    return r;
}

// @ 0x00a24bf0
long long __thiscall RDD::FindAndCall3(void* id, long long ab, void* c, void* d, void* e)
{
    (void)d; (void)e;
    ScopedTimer timer((float*)((char*)this + 0x5c));
    void* p = FindById(id);
    return (p != 0 && vc<void*>(p, 0x18) != 0)
        ? vc<bool>(vc<void*>(p, 0x18), 0x28, (void*)(int)ab, c) : 0;
}

// @ 0x00a24cb0
unsigned long long __thiscall RDD::FindAndCall4(void* id)
{
    ScopedTimer timer((float*)((char*)this + 0x5c));
    void* p = FindById(id);
    return (p != 0 && vc<void*>(p, 0x18) != 0)
        ? vc<unsigned int>(vc<void*>(p, 0x18), 0x1c) : 0;
}

// @ 0x00a24d60
long long __thiscall RDD::FindAndCall5(void* id)
{
    ScopedTimer timer((float*)((char*)this + 0x5c));
    void* p = FindById(id);
    return (p != 0 && vc<void*>(p, 0x18) != 0)
        ? vc<int>(vc<void*>(p, 0x18), 0x24, 0) : 0;
}

// @ 0x00a24e10
void Tracker::Remove(TObj* o)
{
    ScopedTimer_s00a2_4e10 timer((float*)((char*)this + 0x5c));
    MutexGuard guard(&mMutex, g_lockName);
    mElapsed = (float)((EA::Stopwatch*)&timer.sw)->GetElapsedTimeCycles() * timer.sw.coeff + mElapsed;
    TObj** it = mBegin;
    for (; it != mEnd; ++it) {
        if (o == *it) {
            TObj* old = *it;
            TObj* nw = mEnd[-1];
            if (nw != old) {
                if (nw) nw->AddRef();
                *it = nw;
                if (old) old->Release();
            }
            mEnd -= 1;
            TObj* last = *mEnd;
            if (last) last->Release();
            return;
        }
    }
}

// @ 0x00a24f50
void Tracker::Process(TObj* o)
{
    ScopedTimer_s00a2_4e10 timer((float*)((char*)this + 0x5c));
    TObj* f = Find(o);
    if (f) {
        ((void (__thiscall*)(TObj*))(*(void***)f)[9])(f);
        Remove(o);
    }
}

inline void RbTree::erase(int* node)
{
    size += -1;
    RBTreeIncrement((RBNode*)node);
    RBTreeErase(node, &mAnchor);
    operator delete[](node); // 0x00f47380
}

// eastl::rbtree<unsigned, ...>::find (0x00e5c780, matched source in match/slices/s00e5c250), with its body
// visible here so cl knows it touches only *out: RcMap::Release then keeps the tree pointer across the call.
__declspec(noinline) void RbTree::find(int** out, const unsigned& key)
{
    RbAnchor* anchor = &mAnchor;
    RbAnchor* n = mAnchor.mpParent;
    RbAnchor* lower = anchor;
    while (n) {
        if (((unsigned*)n)[4] >= key) {
            lower = n;
            n = n->mpLeft;
        } else {
            n = n->mpRight;
        }
    }
    if (lower != anchor && *(const volatile unsigned*)&key >= ((unsigned*)lower)[4])
        *out = (int*)lower;
    else
        *out = (int*)anchor;
}

// @ 0x00a25000
void RcMap::Release(unsigned key)
{
    int* node;
    mTree.find(&node, key);
    if ((int*)&mTree.mAnchor != node) {
        if ((node[5] += -1) == 0)
            mTree.erase(node);
    }
}

// A resource that owns the heap array at +0x18. Its real class name is unknown; the constructor is only here so
// that the vtable, and with it the scalar deleting destructor, is emitted.
struct ResBase {
    int pad[1];
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual ~ResBase() throw() {}
};
struct ResDerived : ResBase {
    int  pad2[4];
    int* mpData;       // +0x18
    ResDerived();
    virtual ~ResDerived() throw();
};
ResDerived::ResDerived() {}
// @ 0x00a25050  (scalar deleting destructor)
ResDerived::~ResDerived() throw() { _ReadWriteBarrier(); if (mpData && mpData[-1]) operator delete[](mpData); }

// @ 0x00a25090
bool Factory::MakeProps(const char* a, Obj_s00a2_4e10** out, int c, int d)
{
    bool ok = false;
    if (out != 0 && a != 0) {
        void* m = operator new(0x2c, "audio", 0, 0, 0, 0);
        PropList* pl = m ? new (m) PropList() : 0;
        ARC ref(pl);
        if (Create(a, pl, c, d)) {
            pl->AddRef();
            *out = pl;
            ok = true;
        }
    }
    return ok;
}

// @ 0x00b5f950
__declspec(noinline) ARC& ARC::assign(Obj_s00a2_4e10* o)
{
    if (o != p) {
        Obj_s00a2_4e10* const old = p;
        if (o) o->AddRef();
        p = o;
        if (old) old->Release();
    }
    return *this;
}

// @ 0x00a25190
bool Factory::MakeAudio(const char* a, ARC* out, int c, int id)
{
    bool ok = false;
    if (out != 0 && a != 0) {
        ARC tmp;
        switch (id) {
        case 0x1a527db: {
            void* m = operator new(0x30, "Audio", 0, 0, 0, 0);
            tmp.assign(m ? ((Obj30*)m)->Init() : 0);
            break;
        }
        case 0x42c9cbb: {
            void* m = operator new(0x30, "Audio", 0, 0, 0, 0);
            tmp.assign(m ? ((Obj30b*)m)->Init() : 0);
            break;
        }
        }
        if (tmp.p && Create(a, tmp.p, c, id)) {
            tmp.p->AddRef();
            out->p = tmp.p;
            ok = true;
        }
    }
    return ok;
}

// @ 0x00a252b0
bool System_s00a2_4e10::Init()
{
    if (mbInitialized) return false;
    mbInitialized = true;
    g_tid1 = GetThreadId();
    MutexGuard guard(&mMutex, g_lockName);
    g_tid2 = GetThreadId();
    if (g_pSystem) g_pSystem->Release();
    IHandlerRC* const handler = this;
    g_pSystem = this;
    handler->AddRef();

    mpCharMap = new ("Audio/Char8Map", 0, 0, 0, 0) CharMap(0x20000, 0x134, 0, 1, 0);

    ErrIf* err = GetObjectError();
    if (err) {
        DbgObj* d = new ("Audio", 0, 0, 0, 0) DbgObj();
        err->Set(1, d, 0);
        ARC pObj;
        if (!err->Query((const char*)&g_keyA, &pObj, 0, 0, 0, 0) || pObj.p == 0) {
            return false;
        }
        mpConfiguration.assign((Obj_s00a2_4e10*)static_cast<Config*>(static_cast<QueryObj*>(pObj.p)));
    }

    q214.Init(5000);
    q264.Init(5000);
    q304.Init(5000);
    q354.Init(5000);

    mAutoHandler.AddHandler(EA::Messaging::GetServer(), this, g_msgIds, 7);

    ThreadParams tp;
    tp.name = "AudioSystem";
    int prio = 0;
    ((Config*)mpConfiguration.p)->Get(0x90a770d, &prio);
    tp.priority = prio;
    mbExitThread = false;
    mStarted = 0;
    EA::Thread::Condition* cond = (EA::Thread::Condition*)&mCondInit;
    unsigned aff = GetDefaultAffinity();
    mTickThread.Begin((void*)WorkerThread, cond, &tp, aff);
    while (mStarted == 0) {
        if (cond->Wait((EA::Thread::Mutex*)&mMutex, *(const unsigned int*)g_lockName) != 0) break;
    }
    bool ok = (mStarted == 1);

    for (unsigned i = 1001; i <= 2000; ++i) {
        mExternalIdsPool.Push(i);
    }
    for (unsigned i = 1; i <= 1000; ++i) {
        mAllocatedIdsPool.Push(i);
    }

    if (!ok) {
        if (g_pSystem) g_pSystem->Release();
        g_pSystem = 0;
    }
    return ok;
}

// @ 0x00a25980
void Namer::Convert(const char* s, int a, int b, double c)
{
    StrOut out = { 0, 0, 0 };
    g_pfnString(&out, (int)ConvertToString16(s, -1).c_str(), 0, 0, 0, 0); // 0x0154c464
    Dispatch((wchar_t*)out.a, a, b, c);
}

// @ 0x00a25a40
bool AudioSys::CallPrim(unsigned id, int a, float b, int c)
{
    PIter it = mPrims.find(id);
    if (it.node == mPrims.end()) {
        return false;
    }
    it.node->val->Update(a, b, c);
    return true;
}

// @ 0x00a25aa0
void AudioSys::CallAll(int a, float b, int c)
{
    PIt it(*mPrims.mBuckets, mPrims.mBuckets);
    if (it.node == 0) it.IncrBucket();
    PIt end(mPrims.end(), 0);
    if (it.node != end.node) {
        // Load the first argument before the last to preserve retail's register order.
        const int firstArg = static_cast<const volatile int&>(a);
        const int lastArg = c;
        do {
            it.node->val->Update(firstArg, b, lastArg);
            it.Incr();
        } while (it.node != end.node);
    }
}

// @ 0x00a25b20
bool AudioSys::HasPrim(unsigned id)
{
    PNode* end = mPrims.end();
    return mPrims.find(id).node != end;
}

// @ 0x00a25b60
void AudioSys::UpdateOutput()
{
    SubIt it(*mSubs.mBuckets, mSubs.mBuckets);
    if (it.node == 0) it.IncrBucket();
    SubNode* end = mSubs.end();
    if (it.node != end) {
        do {
            ((Subscription*)((char*)it.node + 4))->UpdateOutput((Builder*)mOutputs);
            it.Incr();
        } while (it.node != end);
    }
}

// @ 0x00a25bd0
bool AudioSys::GetFloat(unsigned k1, unsigned k2, float* out)
{
    GIter it;
    mNested.find(&it, k1);
    NNode* node = (NNode*)it.node;
    if (node != mNested.end()) {
        node->inner.find(&it, k2);
        if ((FNode*)it.node != node->inner.end()) {
            *out = ((FNode*)it.node)->val;
            return true;
        }
    }
    return false;
}

// A primitive as the audio system updates it on the main thread (EA::Audio::IPrimitive without the development build's Name).
struct ProxyPrimitive_00a25c40 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot02();
    virtual void* AsInterface(uint iid);
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint Id();                          // +0x18
    virtual float Value();                      // +0x1c
    virtual bool IsDirty(int channel);          // +0x20
    virtual void SetDirty(uint tick);           // +0x24
    virtual void Update(float dt, uint tick);   // +0x28
};
// The hash map of the primitives the main thread updates, by id (eastl::fixed_hash_map).
struct PrimitiveProxyMap_00a25c40 {
    struct node_type { uint mKey; ProxyPrimitive_00a25c40* mpValue; node_type* mpNext; };
    struct iterator {
        node_type*  mpNode;
        node_type** mpBucket;
        explicit iterator(node_type** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
        void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    };
    int         mFunctors;
    node_type** mpBucketArray;
    uint        mnBucketCount;
    __declspec(noinline) iterator begin()   // retail merged it with the same code at 0x00594410
    {
        iterator i(mpBucketArray);
        if (!i.mpNode) i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
};
inline bool IsTimeUp(const EA::LimitStopwatch& timer)
{
    __int64 now;
    QueryPerformanceCounter(&now);
    return (__int64)(timer.mnEndTime - now) < 0;
}

// @ 0x00a25c40
void AudioSystem_s00a2_5c40::Update(float dt)
{
    if (mQueue_304.FUN_00a0f980() && mbX_3f5) {
        {
            MutexGuard lock((Mutex_s00a2_4e10*)mMutex, g_lockName);
            mbX_3f5 = 0;
            mQueue_304.FUN_00a0fee0(&mQueue_354);
        }
        mQueue_304.FUN_00a0fdc0();
    }
    if (!mQueue_304.FUN_00a0f980()) {
        uint count = 0;
        EA::LimitStopwatch timer(EA::Stopwatch::kUnitsMicroseconds, (uint)mpX_208, true);
        for (;;) {
            ++count;
            if ((count & 3) == 0 && IsTimeUp(timer)) break;
            if (!mQueue_304.FUN_00a0f9a0()) break;
            ((EA::Audio::System*)this)->DoCommandMainThread(*(EA::Audio::Command*)((Q0fd_s0098_92e0*)&mQueue_304)->GetArg());
        }
        if (mQueue_304.FUN_00a0f990() == 0)
            mQueue_304.FUN_00a0fdd0();
    }
    ++mX_15b6b4;
    if (!mQueue_214.FUN_00a0f980() && !mbX_3f4) {
        PrimitiveProxyMap_00a25c40& map = *(PrimitiveProxyMap_00a25c40*)&mMap_13f4;
        for (PrimitiveProxyMap_00a25c40::iterator it = map.begin(), itEnd = map.end(); it.mpNode != itEnd.mpNode; it.increment()) {
            ProxyPrimitive_00a25c40* const primitive = it.mpNode->mpValue;
            primitive->Update(dt, mX_15b6b4);
            primitive->Id();
            if (primitive->IsDirty(0)) {
                primitive->SetDirty(mX_15b6b4);
                EA::Audio::ISystem* const system = (EA::Audio::ISystem*)this;
                system->CommandStart(0x3991984);
                system->CommandAddUint32(0x3475385, primitive->Id());
                system->CommandAddFloat(0x34753aa, primitive->Value());
                system->CommandEnd();
            }
        }
        MutexGuard lock((Mutex_s00a2_4e10*)mMutex, g_lockName);
        mbX_3f4 = 1;
        mQueue_264.FUN_00a0fee0(&mQueue_214);
    }
}

// The list RemoveFromList works on (eastl::list of counted pointers in a fixed pool that overflows to the heap).
namespace PendingList_00a25ed0 {
struct PendingItem { virtual void AddRef(); virtual void Release(); };
struct ItemRef {
    PendingItem* mpObject;
    ItemRef(PendingItem* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ItemRef() { if (mpObject) mpObject->Release(); }
};
struct NodeBase { NodeBase* mpNext; NodeBase* mpPrev;
    void remove() { mpPrev->mpNext = mpNext; mpNext->mpPrev = mpPrev; } };
struct PendingNode : NodeBase { PendingItem* mValue; };
struct Pool {
    struct Link { Link* mpNext; };
    Link* mpHead; void* mpNext; void* mpPoolBegin; void* mpPoolEnd;
    void deallocate(void* p)
    {
        if (p >= mpPoolBegin && p < mpPoolEnd) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = (Link*)p;
        } else {
            operator delete[](p);
        }
    }
};
struct List {
    struct iterator {
        PendingNode* mpNode;
        iterator() {}
        explicit iterator(const NodeBase* p) : mpNode((PendingNode*)p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
        iterator& operator++() { mpNode = (PendingNode*)mpNode->mpNext; return *this; }
        PendingItem*& operator*() const { return mpNode->mValue; }
        bool operator==(const iterator& x) const { return mpNode == x.mpNode; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    NodeBase mNode; Pool mAllocator;
    iterator begin() { return iterator(mNode.mpNext); }
    iterator end() { return iterator(&mNode); }
    void DoErase(NodeBase* pNode) { pNode->remove(); mAllocator.deallocate(pNode); }
    iterator erase(iterator position) { ++position; DoErase(position.mpNode->mpPrev); return position; }
};
}

// @ 0x00a25ed0
void AudioSystem_s00a2_5c40::RemoveFromList(void* item)
{
    using namespace PendingList_00a25ed0;
    if (!item)
        return;
    for (List::iterator it = ((List*)&mList_157c60)->begin(); it != ((List*)&mList_157c60)->end(); ++it) {
        ItemRef current(*it);
        if (current.mpObject == (PendingItem*)item) {
            if (*((List::iterator*)&mpX_158f48) == it)
                ++*((List::iterator*)&mpX_158f48);
            ((List*)&mList_157c60)->erase(it);
            ((PendingItem*)item)->Release();
            return;
        }
    }
}

// @ 0x00a25ff0
bool AudioSystem_s00a2_5c40::Lookup_25ff0(uint key, uint* out)
{
    uint it[2];
    mMap_33d4.find(it, &key);
    if (mMap_33d4.NotFound((void*)(size_t)it[0])) return false;
    *out = *(uint*)((uchar*)(size_t)it[0] + 4);
    return true;
}

// @ 0x00a26040
uint AudioSystem_s00a2_5c40::RemovePrimitiveFromUpdate(void* p)
{
    struct Str {
        char* begin; char* end; char* cap; int mAlloc;
        Str(const wchar_t* src) { ConvertToString8Impl(this, src, 0xffffffff); }
        ~Str() { if ((cap - begin) > 1 && begin) operator delete[](begin); }
    };
    Str s((const wchar_t*)p);
    typedef uint (AudioSystem_s00a2_5c40::*Fn)(char*);
    uint id = (this->*( *(Fn*)((char*)*(void**)this + 0xf4) ))(s.begin);
    return id;
}

// @ 0x00a260c0
uint AudioSystem_s00a2_5c40::Lookup_260c0(uint key)
{
    uint it[2];
    mMap_11a3d8.find(it, &key);
    if (mMap_11a3d8.NotFound((void*)(size_t)it[0])) return 0;
    return *(uint*)((uchar*)(size_t)it[0] + 4);
}

// @ 0x00a26100
struct IHandler_26100 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool Handle(uint arg);             // +0x2c
};
struct HIter_26100 {
    void*  mpNode;
    void** mpBucket;
    HIter_26100(void** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
};
struct HandlerRef_26100 {
    IHandler_26100* mpObject;
    HandlerRef_26100() : mpObject(0) {}
    ~HandlerRef_26100() { if (mpObject) mpObject->Release(); }
};
bool AudioSystem_s00a2_5c40::Map_26100(uint key, uint arg)
{
    HandlerRef_26100 hold;
    HTable& map = mMap_119bb8;
    struct { void* mpNode; void** mpBucket; } it;
    map.find(&it, &key);
    HIter_26100 end(map.mpBucketArray + map.mnBucketCount);
    if (it.mpNode == end.mpNode) return false;
    IHandler_26100* obj = *(IHandler_26100**)((uchar*)it.mpNode + 4);
    if (obj) { obj->AddRef(); hold.mpObject = obj; }
    if (!hold.mpObject->Handle(arg))
        return false;
    return true;
}

// eastl::hashtable_iterator over the node chain (next at +8)
struct HIt_a261c0 {
    void*  mpNode;
    void** mpBucket;
    HIt_a261c0(void** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    static HIt_a261c0 Begin(const HTable& t) {
        HIt_a261c0 i(t.mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    static HIt_a261c0 End(const HTable& t) { return HIt_a261c0(t.mpBucketArray + t.mnBucketCount); }
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment() {
        mpNode = *(void**)((uchar*)mpNode + 8);
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
// @ 0x00a261c0
void AudioSystem_s00a2_5c40::Map_261c0(uint arg)
{
    for (HIt_a261c0 it = HIt_a261c0::Begin(mMap_119bb8), itEnd = HIt_a261c0::End(mMap_119bb8);
         it.mpNode != itEnd.mpNode; it.increment()) {
        void* obj = *(void**)((uchar*)it.mpNode + 4);
        ((void(__thiscall*)(void*, uint))vc_s00a2_5c40(obj, 0x2c))(obj, arg);
    }
}

// @ 0x00a26230
struct IBroadcast_26230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Notify(uint a, uint b);       // +0x30
};
struct HNode_26230 { uint key; IBroadcast_26230* value; HNode_26230* next; };
struct HIter_26230 {
    HNode_26230*  mpNode;
    HNode_26230** mpBucket;
    HIter_26230(HNode_26230** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {
        if (!mpNode) {
            ++mpBucket;
            while (*mpBucket == 0) ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    HIter_26230(HNode_26230* node, HNode_26230** pBucket) : mpNode(node), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->next;
        while (mpNode == 0) mpNode = *++mpBucket;
    }
};
void AudioSystem_s00a2_5c40::Map_26230(uint a, uint b)
{
    HIter_26230 it((HNode_26230**)mMap_119bb8.mpBucketArray);
    HIter_26230 end(((HNode_26230**)mMap_119bb8.mpBucketArray)[mMap_119bb8.mnBucketCount],
                    (HNode_26230**)mMap_119bb8.mpBucketArray + mMap_119bb8.mnBucketCount);
    for (; it.mpNode != end.mpNode; it.increment())
        it.mpNode->value->Notify(a, b);
}

// @ 0x00a262a0
bool AudioSystem_s00a2_5c40::Map_262a0(uint key, uint arg)
{
    uint it[2];
    bool result = false;
    mMap_404.find(it, &arg);
    uint node = it[0];
    if (mMap_404.End() != (void*)(size_t)node) {
        uint val = *(uint*)((uchar*)(size_t)node + 4);
        result = ((bool(__thiscall*)(void*, uint, uint))vc_s00a2_5c40(this, 0x108))(this, key, val);
    }
    return result;
}

// @ 0x00a26300
bool AudioSystem_s00a2_5c40::Map_26300(uint key, uint arg)
{
    uint it[2];
    bool result = false;
    mMap_404.find(it, &arg);
    uint node = it[0];
    if (mMap_404.End() != (void*)(size_t)node) {
        uint val = *(uint*)((uchar*)(size_t)node + 4);
        result = ((bool(__thiscall*)(void*, uint, uint))vc_s00a2_5c40(this, 0x110))(this, key, val);
    }
    return result;
}

// @ 0x00a26360
uint AudioSystem_s00a2_5c40::Lookup_26360(uint key)
{
    uint it[2];
    mMap_119bb8.find(it, &key);
    if (mMap_119bb8.NotFound((void*)(size_t)it[0])) return 0;
    return *(uint*)((uchar*)(size_t)it[0] + 4);
}

// Declarations the functions below use (from s00a25c40.cpp).
namespace port_00a263a0 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}

namespace port_00a263a0 {
struct RefPtr {
    Object* mpObject;
    RefPtr(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    operator Object*() const { return mpObject; }
    Object* operator->() const { return mpObject; }
};
}

namespace port_00a263a0 {
typedef Object* (*CreateFunction)();
}

namespace port_00a263a0 {
struct Node {
    unsigned       mnKey;
    CreateFunction mpCreate;
    Node*          mpNext;
};
}

namespace port_00a263a0 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node** p) : mpNode(*p), mpBucket(p) {}
    Node* operator->() const { return mpNode; }
    bool operator==(const Iterator& x) const { return mpNode == x.mpNode; }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
}

namespace port_00a263a0 {
// eastl::hash_map<unsigned, CreateFunction>
struct FactoryMap {
    int      mnHash;
    Node**   mpBucketArray;
    unsigned mnBucketCount;
    __declspec(noalias) Iterator find(const unsigned& key);                             // 0x00645ed0
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
};
}

namespace port_00a263a0 {
struct AudioFactories {
    char       mPad000000[0x118a78];
    FactoryMap mFactories;              // +0x118a78
    bool Create(unsigned nKey, Object** ppObject);
};
}

namespace port_00a263a0 {
// @ 0x00a263a0
bool AudioFactories::Create(unsigned nKey, Object** ppObject)
{
    const Iterator i = mFactories.find(nKey);
    if (i == mFactories.end())
        return false;
    RefPtr object(i->mpCreate());
    object->AddRef();
    *ppObject = object;
    return true;
}
}

struct il2c_gm0_s00a26450 { void m(); };
typedef void (il2c_gm0_s00a26450::*il2c_gp0_s00a26450)();
struct il2c_vc1_s00a26450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82();
    virtual int s83(int, int);
};
struct il2c_vc2_s00a26450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc3_s00a26450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int, int, float, int);
};
struct il2c_vc4_s00a26450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc5_s00a26450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int, int, float, int);
};
struct il2c_vc6_s00a26450 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int, int);
};
struct C_00ef6410_s00a26450 { int FUN_00ef6410(); };
struct il2c_m1_00a26450 {
    __forceinline int f_s00a26450() {
        int t1015;
        ((ElemList*)((int)this))->Assign((void *)((int)&Less2));
        t1015 = (*(int*)((char*)((int)this)));
        return t1015;
    }
};
// @ 0x00a26450
void AudioSystem_s00a2_5c40::UpdateSoundStates()
{
    int t1016, t1017;
    (((il2c_gm0_s00a26450*)this)->*(*(il2c_gp0_s00a26450*)&(*(int*)((char*)(*(int*)&mpVtbl) + 320))))();
    int t1010 = (int)this + 1406008;
    int t1015 = ((il2c_m1_00a26450*)((int)((int)this + 1406008)))->f_s00a26450();
    if (t1015 != 0) {
        t1016 = t1015 + (-16);
    } else {
        t1016 = 0;
    }
    if (t1010 != 0) {
        t1017 = t1010 + (-16);
    } else {
        t1017 = 0;
    }
    if (t1016 != t1017) {
        do {
            if ((unsigned char)((int)((il2c_vc1_s00a26450*)(int)this)->s83(t1016, 1)) != (unsigned char)0) {
                if ((unsigned char)((int)((il2c_vc2_s00a26450*)t1016)->s8(3, 0)) != (unsigned char)0) {
                    ((il2c_vc3_s00a26450*)t1016)->s7(0, 3, (float)((float)1), 1);
                }
            } else {
                if ((unsigned char)((int)((C_00ef6410_s00a26450*)t1016)->FUN_00ef6410()) != (unsigned char)0) {
                    if ((unsigned char)((int)((il2c_vc4_s00a26450*)t1016)->s8(3, 0)) == (unsigned char)0) {
                        ((il2c_vc5_s00a26450*)t1016)->s7(1, 3, (float)((float)1), 1);
                    }
                } else {
                    ((il2c_vc6_s00a26450*)t1016)->s32(3, 1);
                }
            }
            int t1055 = *(int*)((char*)t1016 + 16);
            if (t1055 != 0) {
                t1016 = t1055 + (-16);
            } else {
                t1016 = 0;
            }
        } while (t1016 != t1017);
    }
}

struct il2c_m1_00a26530 {
    __forceinline int f_s00a26530() {
        int t1004;
        int t1005;
        int t1011;
        t1004 = (*(int*)((char*)this + 8));
        t1005 = (*(int*)((char*)this + 4));
        ((HashBase*)((int)this))->DoFreeNodes((void *)t1005, (unsigned int)t1004);
        t1011 = 0;
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        return t1011;
    }
};
// @ 0x00a26530
void AudioSystem_s00a2_5c40::Map_26530()
{
    int t1011 = ((il2c_m1_00a26530*)((int)((int)this + 1149872)))->f_s00a26530();
    mX_15b6b8 = t1011;
    mX_15b6bc = t1011;
}

// @ 0x00a26570
uint AudioSystem_s00a2_5c40::Lookup_26570(uint key)
{
    uint it[2];
    mMap_157440.find(it, &key);
    if (mMap_157440.NotFound((void*)(size_t)it[0])) return 0;
    return *(uint*)((uchar*)(size_t)it[0] + 4);
}

// @ 0x00a265b0
uint AudioSystem_s00a2_5c40::Lookup_265b0(uint key)
{
    uint it[2];
    mMap_404.find(it, &key);
    if (mMap_404.NotFound((void*)(size_t)it[0])) return 0;
    return *(uint*)((uchar*)(size_t)it[0] + 4);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00a265f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(float, int);
};
// @ 0x00a265f0
void AudioSystem_s00a2_5c40::Map_265f0(float a, uint b)
{
    if (mbX_9b == 0) {
        int t1003 = *(int*)((char*)this + 1412948);
        mbX_9b = 1;
        _ReadWriteBarrier();
        int t1004 = *(int*)t1003;
        if (t1004 == 0) {
            t1003 = t1003 + 4;
            if (*(int*)t1003 == t1004) {
                do {
                    t1003 = t1003 + 4;
                } while (*(int*)t1003 == 0);
            }
            t1004 = *(int*)t1003;
        }
        int t1005 = *(int*)((char*)this + 1412952);
        int t1008 = *(int*)((char*)*(int*)((char*)this + 1412948) + t1005*4);
        if (t1004 != t1008) {
            do {
                t1005 = (int)((il2c_vc0_s00a265f0*)*(int*)((char*)t1004 + 4))->s10((float)((float)a), (int)b);
                t1004 = *(int*)((char*)t1004 + 8);
                if (t1004 == 0) {
                    do {
                        t1004 = *(int*)((char*)t1003 + 4);
                        t1003 = t1003 + 4;
                    } while (t1004 == 0);
                }
            } while (t1004 != t1008);
        }
    }
}

// @ 0x00a26680
bool AudioSystem_s00a2_5c40::Map_26680(uint key, void** out)
{
    if (!out) return false;
    uint it[2];
    mMap_13f4.find(it, &key);
    void* node = (void*)(size_t)it[0];
    if (mMap_13f4.NotFound(node)) return false;
    void* obj = *(void**)((uchar*)node + 4);
    ((void(__thiscall*)(void*))vc_s00a2_5c40(obj, 0))(obj);
    *out = obj;
    return true;
}

// @ 0x00a266e0
bool AudioSystem_s00a2_5c40::Map_266e0(uint key, float f)
{
    uint it[2];
    mMap_23e4.find(it, &key);
    void* node = (void*)(size_t)it[0];
    if (mMap_23e4.NotFound(node)) return false;
    uint* obj = *(uint**)((uchar*)node + 4);
    ((MapValue_s00a2_5c40*)obj)->FUN_00a16fd0(f);
    return true;
}

// @ 0x00a26730
bool AudioSystem_s00a2_5c40::Map_26730(uint key, void** out)
{
    if (!out) return false;
    uint it[2];
    mMap_23e4.find(it, &key);
    void* node = (void*)(size_t)it[0];
    if (mMap_23e4.NotFound(node)) return false;
    void* obj = *(void**)((uchar*)node + 4);
    ((void(__thiscall*)(void*))vc_s00a2_5c40(obj, 0))(obj);
    *out = obj;
    return true;
}

// @ 0x00a26790
bool AudioSystem_s00a2_5c40::Map_26790(uint arg)
{
    void* end = mMap_128ae0.End();
    uint it[2];
    uint* p = mMap_128ae0.find2(it, &arg);
    return *(void**)p != end;
}

// eastl hash_map<uint, ...>: it = map.find(id); if (it != map.end()) { map.erase(it); if (map2.find(id) == map2.end())
// ring.Push(id); }. Retail keeps one iterator slot: erase and the second find return into it.
struct HIt_a267d0 { void* mpNode; void** mpBucket; };
struct HMap_a267d0 {
    void*    mp0;
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    HIt_a267d0 find(const uint& key);      // 0xa23ef0
    HIt_a267d0* FindInto(HIt_a267d0* out, const uint& key);   // 0xa23ef0
    HIt_a267d0* EraseInto(HIt_a267d0* out, void* node, void** bucket);   // 0xa23db0
    HIt_a267d0 end() { HIt_a267d0 it; it.mpNode = mpBucketArray[mnBucketCount]; it.mpBucket = mpBucketArray + mnBucketCount; return it; }
};
// @ 0x00a267d0
void AudioSystem_s00a2_5c40::Map_267d0(uint id)
{
    if (id - 1 > 999) return;
    HMap_a267d0& map = *(HMap_a267d0*)&mMap_132808;
    HIt_a267d0 it = map.find(id);
    if (it.mpNode != map.end().mpNode) {
        map.EraseInto(&it, it.mpNode, it.mpBucket);
        HMap_a267d0& map2 = *(HMap_a267d0*)&mMap_128ae0;
        if (map2.FindInto(&it, id)->mpNode == map2.end().mpNode)
            mRing_1366d4.Push(&id);
    }
}

// @ 0x00a26860
TreeOwner_00a26860::~TreeOwner_00a26860()
{
}

// The audio system's virtual table, as far as the calls in Shutdown_268b0 need it.
struct AudioSystemVirtuals_00a268b0 {
    virtual void a000();
    virtual void a004();
    virtual void a008();
    virtual void a00c();
    virtual void a010();
    virtual void a014();
    virtual void a018();
    virtual void a01c();
    virtual void a020();
    virtual void a024();
    virtual void a028();
    virtual void a02c();
    virtual void a030();
    virtual void a034();
    virtual void a038();
    virtual void a03c();
    virtual void a040();
    virtual void a044();
    virtual void a048();
    virtual void a04c();
    virtual void a050();
    virtual void a054();
    virtual void a058();
    virtual void a05c();
    virtual void a060();
    virtual void a064();
    virtual void a068();
    virtual void a06c();
    virtual void a070();
    virtual void a074();
    virtual void a078();
    virtual void a07c();
    virtual void a080();
    virtual void a084();
    virtual void a088();
    virtual void a08c();
    virtual void a090();
    virtual void a094();
    virtual void a098();
    virtual void a09c();
    virtual void a0a0();
    virtual void a0a4();
    virtual void a0a8();
    virtual void a0ac();
    virtual void a0b0();
    virtual void a0b4();
    virtual void a0b8();
    virtual void a0bc();
    virtual void a0c0();
    virtual void a0c4();
    virtual void a0c8();
    virtual void a0cc();
    virtual void a0d0();
    virtual void a0d4();
    virtual void a0d8();
    virtual void a0dc();
    virtual void a0e0();
    virtual void a0e4();
    virtual void a0e8();
    virtual void a0ec();
    virtual void a0f0();
    virtual void a0f4();
    virtual void a0f8();
    virtual void a0fc();
    virtual void a100();
    virtual void a104();
    virtual void a108();
    virtual void a10c();
    virtual void a110();
    virtual void a114();
    virtual void a118();
    virtual void a11c();
    virtual void a120();
    virtual void a124();
    virtual void a128();
    virtual void a12c();
    virtual void a130();
    virtual void a134();
    virtual void a138();
    virtual void a13c();
    virtual void a140();
    virtual void a144();
    virtual void a148();
    virtual void a14c();
    virtual void a150();
    virtual void a154();
    virtual void a158();
    virtual void a15c();
    virtual void a160();
    virtual void a164();
    virtual void a168();
    virtual void a16c();
    virtual void a170();
    virtual void a174();
    virtual void a178();
    virtual void a17c();
    virtual void a180();
    virtual void a184();
    virtual void a188();
    virtual void a18c();
    virtual void a190();
    virtual void a194();
    virtual void a198();
    virtual void a19c();
    virtual void a1a0();
    virtual void a1a4();
    virtual void a1a8();
    virtual void a1ac();
    virtual void a1b0();
    virtual void a1b4();
    virtual void a1b8();
    virtual void a1bc();
    virtual void a1c0();
    virtual void a1c4();
    virtual void a1c8();
    virtual void a1cc();
    virtual void a1d0();
    virtual void a1d4();
    virtual void a1d8();
    virtual void a1dc();
    virtual void a1e0();
};
// The two calls the queue work is bracketed with, on the global audio system.
struct SystemUpdates_00a268b0 {
    virtual void u00();
    virtual void u01();
    virtual void u02();
    virtual void u03();
    virtual void u04();
    virtual void u05();
    virtual void u06();
    virtual void u07();
    virtual void u08();
    virtual void u09();
    virtual void u0a();
    virtual void u0b();
    virtual void u0c();
    virtual void u0d();
    virtual void u0e();
    virtual void u0f();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u1a();
    virtual void u1b();
    virtual void u1c();
    virtual void u1d();
    virtual void u1e();
    virtual void u1f();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u2a();
    virtual void u2b();
    virtual void u2c();
    virtual void u2d();
    virtual void u2e();
    virtual void u2f();
    virtual void BeginUpdate();   // +0xc0
    virtual void EndUpdate();     // +0xc4
};
struct SystemUpdateScope_00a268b0 {
    SystemUpdateScope_00a268b0() { if (g_pSystem) ((SystemUpdates_00a268b0*)g_pSystem)->BeginUpdate(); }
    ~SystemUpdateScope_00a268b0() { if (g_pSystem) ((SystemUpdates_00a268b0*)g_pSystem)->EndUpdate(); }
};

// @ 0x00a268b0
void AudioSystem_s00a2_5c40::Shutdown_268b0()
{
    HTable* prof = &mProfHash_13795c;
    ((EaTable*)prof)->FreeProfBuckets(prof->mpBucketArray, prof->mnBucketCount);
    prof->mnElementCount = 0;
    ++mX_15b6b0;
    mbX_9b = 0;
    if (!mbX_3f5) {
        ((AudioSystemVirtuals_00a268b0*)this)->a1e0();
        if (!mQueue_3a4.FUN_00a0f980()) {
            SystemUpdateScope_00a268b0 scope;
            ((CmdQueue*)&mQueue_3a4)->Swap((CmdQueue*)&mQueue_354);
            mbX_3f5 = true;
        }
    }
    if (mbX_3fc) {
        mbX_3fc = false;
        ((AudioSystemVirtuals_00a268b0*)this)->a06c();
    }
}

// @ 0x00a26990
void* AudioSystem_s00a2_5c40::InitPool_26990()
{
    __assume(this != 0);
    new (this) fixed_list_base_00a2(fixed_node_alloc_00a2((uchar*)this + 0x1c));
    return this;
}

// @ 0x00a26be0
void* AudioSystem_s00a2_5c40::Insert_26be0(void* ret, const uint* key, uint hash)
{
    int a4 = (int)ret;
    int a8 = (int)key;
    char* self = (char*)this;
    int v_l8[2];
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1033;
    unsigned int t1035;
    int t1036;
    int t1040;
    int t21;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int il2c_f1;
    t1002 = (*(int*)((char*)((int)(a8))));
    t1006 = (int)(int)(self);
    t1009 = (*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * 4);
    t1015 = (int)(t1013 + t1);
    t1016 = (*(int*)((char*)(t1015)));
    il2c_f1 = 0;
    if (t1016 != 0) {
        do {
            if (t1002 == *(int*)((char*)(t1016))) {
                il2c_f1 = 1;
                break;
            }
            t1016 = (*(int*)((char*)(t1016) + 4));
        } while (t1016 != 0);
    }
    if (il2c_f1 == 0) {
        t1017 = (*(int*)((char*)(t1006) + 12));
        t1018 = (int)((int)&v_l8);
        t1019 = (int)(t1006 + 16);
        ((PoolRehashPolicy*)t1019)->GetRehashRequired((unsigned char*)t1018, t1009, t1017, 1);
        t1023 = (*(int*)((char*)(t1006) + 28));
        if (t1023 != 0) {
            t1024 = (*(int*)((char*)(t1023)));
            *(int*)((char*)(t1006) + 28) = (int)(t1024);
        } else {
            t1025 = (*(int*)((char*)(t1006) + 44));
            t1026 = (int)operator new[](t1025, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
            t1023 = (int)(t1026);
        }
        if (t1023 != 0) {
            t1030 = (*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1023)) = (int)(t1030);
        }
        *(int*)((char*)(t1023) + 4) = 0;
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1031 = (int)((*(int*)&v_l8[1]));
            t1033 = (int)(t1002);
            t1035 = (unsigned int)((unsigned int)(t1033) % (unsigned int)(t1031));
            t1036 = (int)(t1006);
            t1014 = (int)((int)(t1035));
            ((HTable20*)t1036)->Rehash(t1031);
        }
        t1040 = (*(int*)((char*)(t1006) + 4));
        t21 = (int)(t1014 * 4);
        t1041 = (int)(t21);
        t1042 = (*(int*)((char*)(t1041) + t1040));
        *(int*)((char*)(t1023) + 4) = (int)(t1042);
        t1043 = (*(int*)((char*)(t1006) + 4));
        *(int*)((char*)(t1041) + t1043) = (int)(t1023);
        *(int*)((char*)(t1006) + 12) += 1;
        t1044 = (*(int*)((char*)(t1006) + 4));
        t1045 = (int)(t1044 + t1041);
        *(int*)((char*)((int)(a4))) = (int)(t1023);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1045);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)(1);
        return (void*)a4;
    }
    *(int*)((char*)((int)(a4))) = (int)(t1016);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1015);
    *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)(0);
    return (void*)a4;
}

// Element vector at 0xa26da0: 0x14-byte entries whose ref at +0x10 is released; the fixed storage frees the block
// unless it is the inline pool.
struct RefElem14_a26da0 {
    uchar pad[0x10];
    IUnk_a26da0* mpRef;   // +0x10
    ~RefElem14_a26da0() { IUnk_a26da0* r = mpRef; if (r) r->Release(); }
};
struct RefVecStorage_a26da0 {
    RefElem14_a26da0* mpBegin;   // +0
    RefElem14_a26da0* mpEnd;     // +4
    RefElem14_a26da0* mpCap;     // +8
    uint pad0c;
    void* mpPool;                // +0x10
    ~RefVecStorage_a26da0() { if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin); }
};
struct RefVec_a26da0 : RefVecStorage_a26da0 {
    ~RefVec_a26da0();
};

// @ 0x00a26da0
RefVec_a26da0::~RefVec_a26da0()
{
    RefElem14_a26da0* end = mpEnd;
    for (RefElem14_a26da0* p = mpBegin; p < end; ++p)
        p->~RefElem14_a26da0();
}

// @ 0x00a26e10
InsertRes* KTable::Insert(InsertRes* out, const Key4* k, int)
{
    uint32_t h = k->a ^ k->c;
    uint32_t idx = h % mnBuckets;
    KNode** bucket = &mpBuckets[idx];
    KNode* n = mpBuckets[idx];
    while (n != 0 && !(k->a == n->key.a && k->b == n->key.b && k->c == n->key.c))
        n = n->next;
    if (n == 0) {
    RehashRes r;
    mPolicy.GetRehashRequired(&r, mnBuckets, mnElements, 1);
    KNode* nn = (KNode*)operator new[](0x14, "EASTL", 0, 0, EASTL_FILE, 0xd1);
    if (nn) {
        nn->key = *k;
    }
    nn->next = 0;
    if (r.bNeed) {
        idx = h % r.nNew;
        DoRehash(r.nNew);
    }
    nn->next = mpBuckets[idx];
    mpBuckets[idx] = nn;
    mnElements++;
    InsertRes* __restrict o = out;
    o->node = nn;
    o->bucket = &mpBuckets[idx];
    o->inserted = true;
        return out;
    }
    out->node = n;
    out->inserted = false;
    out->bucket = bucket;
    return out;
}
// @ 0x00a26f30
void ResTable::DoFreeNodes(ResNode** buckets, uint32_t n)
{
    for (uint32_t i = 0; i < n; i++) {
        ResNode* node = buckets[i];
        while (node) {
            ResNode* cur = node;
            node = node->next;
            ReleaseCounted(cur->value);
            operator delete(cur);
        }
        buckets[i] = 0;
    }
}

// Pool node of 0xa27010: the payload (three words and a ref) is copy-constructed in place at node + 0x10.
struct PayloadRef_a27010 {
    RefObj* p;
    PayloadRef_a27010(const PayloadRef_a27010& o) : p(o.p) { if (p) p->AddRef(); }
    ~PayloadRef_a27010();
};
struct PayloadVal_a27010 {
    uint32_t a, b, c;
    PayloadRef_a27010 obj;
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
inline void** NodePoolAlloc_a27010(NodePool* pool)
{
    void** node = pool->mpFree;
    if (node)
        pool->mpFree = (void**)*node;
    else
        node = (void**)operator new[](pool->mnNodeSize, "EASTL", 0, 0, EASTL_FILE, 0xd1);
    return node;
}

// @ 0x00a27010
void* NodePool::Alloc(const Payload* src)
{
    void** node = NodePoolAlloc_a27010(this);
    new (node + 4) PayloadVal_a27010(*(const PayloadVal_a27010*)src);
    return node;
}

// @ 0x00a270b0
PropList_s00a2_6e10::PropList_s00a2_6e10()
{
}

// @ 0x00a27110   scalar deleting destructor of the property list
PropList_s00a2_6e10::~PropList_s00a2_6e10()
{
    // the two fixed vectors free their heap buffers in their own destructors (v2, then v1)
}

struct PropListRef_a27170 {
    PropList_s00a2_6e10* p;
    PropListRef_a27170(PropList_s00a2_6e10* q) : p(q) { if (p) p->AddRef(); }
    ~PropListRef_a27170() { if (p) p->Release(); }
};

// @ 0x00a27170
bool FactoryVoiceTemplate::CreateResource(int key, PropList_s00a2_6e10** out, int a, int b)
{
    bool ok = false;
    if (out != 0 && key != 0) {
        PropListRef_a27170 res(new ("audio", 0, 0, 0, 0) PropList_s00a2_6e10());
        if (InitResource(key, res.p, a, b)) {
            res.p->AddRef();
            *out = res.p;
            ok = true;
        }
    }
    return ok;
}

// @ 0x00a27290
AbilityList::AbilityList()
{}

// @ 0x00a272d0
extern void RW_0xa222c0();
void FUN_00a272d0() { RW_0xa222c0(); }

// @ 0x00a272e0
// tail-call thunk: jmp 0xa26da0 (?VecDtor_26da0@AudioSystem_s00a2_5c40@@QAEXXZ), ecx passes through
struct AudioSystem_s00a2 {
  static void __stdcall VecDtor_00a26da0();   // 0xa26da0 __thiscall in retail; spelled static so a member
};                                            // call passes ecx untouched and the name claims the address
void AudioSystemThunk_00a272e0() { AudioSystem_s00a2::VecDtor_00a26da0(); }

// A sound as the playing-sound map holds it.
struct PlayingSound_00a27340 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14();          // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool v24();          // +0x24
};
// eastl's hash map from an id to a counted sound; the callees retail calls out of line have their bodies here.
struct PlayingMap_00a27340 {
    struct node_type {
        unsigned first; PlayingSound_00a27340* second; node_type* mpNext;
        ~node_type() { if (second) second->Release(); }
    };
    struct iterator {
        node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(node_type** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
        void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    };
    __forceinline friend bool operator==(const iterator& a, const iterator& b) { return a.mpNode == b.mpNode; }
    __forceinline friend bool operator!=(const iterator& a, const iterator& b) { return a.mpNode != b.mpNode; }
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount, mnElementCount;
    iterator begin() { iterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    node_type* DoFindNode(node_type* pNode, const unsigned& k) const
    {
        for (; pNode; pNode = pNode->mpNext) if (k == pNode->first) return pNode;
        return 0;
    }
    __declspec(noinline) iterator find(const unsigned& k)   // 0x00645ed0
    {
        const unsigned c = mnBucketCount; node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    __declspec(noinline) iterator erase(iterator i)   // 0x00d2c9f0
    {
        iterator iNext(i.mpNode, i.mpBucket);
        node_type* pNode = i.mpNode;
        node_type* pNodeCurrent = *i.mpBucket;
        iNext.increment();
        if (pNodeCurrent == pNode)
            *i.mpBucket = pNodeCurrent->mpNext;
        else {
            node_type* pNodeNext = pNodeCurrent->mpNext;
            while (pNodeNext != pNode) {
                pNodeCurrent = pNodeNext;
                pNodeNext = pNodeCurrent->mpNext;
            }
            pNodeCurrent->mpNext = pNodeNext->mpNext;
        }
        pNode->~node_type();
        operator delete(pNode);
        --mnElementCount;
        return iNext;
    }
    __forceinline void DoFreeNodes(node_type** pBucketArray, unsigned nBucketCount) { ((PHTable*)this)->FreeBuckets((PHNode**)pBucketArray, nBucketCount); }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
// The virtual that stops a sound, in the table of the class that owns the map.
struct StyleMgrVirtuals_00a27340 {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4();
    virtual void s0e8();
    virtual void s0ec();
    virtual void s0f0();
    virtual void s0f4();
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void StopSound(PlayingSound_00a27340* sound);   // +0x170
};
// @ 0x00a27340
bool StyleMgr::Remove(uint32_t key)
{
    bool result = false;
    const PlayingMap_00a27340::iterator it = ((PlayingMap_00a27340*)&mStyles)->find(key);
    if (it != ((PlayingMap_00a27340*)&mStyles)->end()) {
        PlayingSound_00a27340* const sound = it.mpNode->second;
        ((StyleMgrVirtuals_00a27340*)this)->StopSound(sound);
        result = sound->v24();
        ((PlayingMap_00a27340*)&mStyles)->erase(it);
    }
    return result;
}

// @ 0x00a273d0
void StyleMgr::RemoveAll()
{
    HIter_s00a2_6e10 it = mStyles.begin();
    const HIter_s00a2_6e10 itEnd = mStyles.end();
    while (it.node != itEnd.node) {
        RefObj* const pSound = ((StyleNode*)it.node)->value;
        ((VFn1)VSLOT(this, 0x170))(this, pSound);
        ((VFnB)VSLOT(pSound, 0x24))(pSound);
        it = mStyles.erase(it);
    }
}

struct TexBase_00a27460 {
    virtual void Slot0();
};
struct TexCount_00a27460 {
    virtual void AddRef();
    virtual void Release();
};
struct Tex_00a27460 : TexBase_00a27460, TexCount_00a27460 {
};
struct TexRef_00a27460 {
    Tex_00a27460* mpObject;
    TexRef_00a27460() : mpObject(0) {}
    ~TexRef_00a27460()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct TexEntry_00a27460 {
    unsigned key[3];
    TexRef_00a27460 texture;
};
// @ 0x00a27460
void* TexMgr::Find(const void* key)
{
    TexTable& table = mTex;
    HIter_s00a2_6e10 it;
    table.find(&it, key);
    return ((it.node == table.mpBuckets[table.mnBuckets]) ? static_cast<const TexRef_00a27460&>(TexRef_00a27460())
                                                        : ((TexEntry_00a27460*)it.node)->texture).mpObject;
}

// The map behind FindOrInsert as eastl has it: a hash map from an id to a counted resource. The callees retail calls
// out of line have their bodies here, as they had in the original file.
// A counted object: the count after the virtual table, deleted through its virtual destructor when it drops to zero.
struct Resource_00a27530 {
    Resource_00a27530() : mnRefCount(0) {}
    virtual ~Resource_00a27530();
    int mnRefCount;
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        const int n = mnRefCount - 1; mnRefCount = mnRefCount - 1; if (n == 0) { mnRefCount = 1; delete this; return 0; } return n;
    }
};
struct ResourceRef_00a27530 {
    Resource_00a27530* mpObject;
    ResourceRef_00a27530() : mpObject(0) {}
    ResourceRef_00a27530(const ResourceRef_00a27530& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ResourceRef_00a27530& operator=(const ResourceRef_00a27530& x) { return operator=(x.mpObject); }
    ResourceRef_00a27530& operator=(Resource_00a27530* p)
    {
        if (p != mpObject) {
            Resource_00a27530* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    ~ResourceRef_00a27530() { if (mpObject) mpObject->Release(); }
};
struct ResourceUniqueTag_00a27530 {};
struct ResourceMap_00a27530 {
    typedef unsigned key_type;
    struct value_type {
        unsigned first; ResourceRef_00a27530 second;
        value_type(const unsigned& k, const ResourceRef_00a27530& v) : first(k), second(v) {}
    };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator {
        node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(node_type** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        value_type* operator->() const { return &mpNode->mValue; }
        value_type& operator*() const { return mpNode->mValue; }
    };
    struct insert_return_type {
        iterator first; bool second;
        insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
    };
    struct RehashRequired { bool first; unsigned second; };
    struct ResourceMapRehashPolicy {
        float mfMaxLoadFactor, mfGrowthFactor; unsigned mnNextResize;
        __forceinline RehashRequired GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const { RehashRequired r; ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&r, nBucketCount, nElementCount, nElementAdd); return r; }
    };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount, mnElementCount;
    ResourceMapRehashPolicy mRehashPolicy;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    node_type* DoFindNode(node_type* pNode, const unsigned& k) const
    {
        for (; pNode; pNode = pNode->mpNext) if (k == pNode->mValue.first) return pNode;
        return 0;
    }
    __declspec(noinline) iterator find(const unsigned& k)   // 0x00645ed0
    {
        const unsigned c = mnBucketCount; node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    void DoRehash(unsigned nBucketCount);   // 0x00902000
    __forceinline node_type* DoAllocateNode(const value_type& value)
    {
        node_type* const pNode = (node_type*)operator new(sizeof(node_type), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        ::new (&pNode->mValue) value_type(value);
        pNode->mpNext = 0;
        return pNode;
    }
    __declspec(noinline) insert_return_type DoInsertValue(const value_type& value, ResourceUniqueTag_00a27530)   // 0x00a23830
    {
        const unsigned& k = value.first;
        const unsigned c = k;
        unsigned n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k);
        if (pNode == 0) {
            const RehashRequired bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
            node_type* const pNodeNew = DoAllocateNode(value);
            if (bRehash.first) {
                n = c % bRehash.second;
                DoRehash(bRehash.second);
            }
            pNodeNew->mpNext = mpBucketArray[n];
            mpBucketArray[n] = pNodeNew;
            ++mnElementCount;
            return insert_return_type(iterator(pNodeNew, mpBucketArray + n), true);
        }
        return insert_return_type(iterator(pNode, mpBucketArray + n), false);
    }
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, ResourceUniqueTag_00a27530()); }
};

// @ 0x00a27530
CountedRes** RefMap::FindOrInsert(const uint32_t* key)
{
    ResourceMap_00a27530* const map = (ResourceMap_00a27530*)this;
    const ResourceMap_00a27530::iterator it = map->find(*key);
    if (it.mpNode != map->end().mpNode)
        return (CountedRes**)&it.mpNode->mValue.second.mpObject;
    return (CountedRes**)&map->insert(ResourceMap_00a27530::value_type(*key, ResourceRef_00a27530())).first.mpNode->mValue.second.mpObject;
}

// @ 0x00a27660
EIter_a27660 ETable::DoErase(EIter_a27660 i)
{
    EIter_a27660 iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->next;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    ENode* pNode = i.mpNode;
    ENode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->next;
    } else {
        ENode* pNodeNext = pNodeCurrent->next;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->next;
        }
        pNodeCurrent->next = pNodeNext->next;
    }
    if (RefObj* const p = pNode->value)
        p->Release();
    operator delete(pNode);
    --mnElements;
    return iNext;
}

// @ 0x00a276e0
void SubTable::DoFreeNodes(SubNode_s00a2_6e10** buckets, uint32_t n)
{
    for (uint32_t i = 0; i < n; i++) {
        SubNode_s00a2_6e10* node = buckets[i];
        while (node) {
            SubNode_s00a2_6e10* cur = node;
            node = node->next;
            if (cur->sub) {
                RefObj* r = (RefObj*)(cur->sub + 4);
                r->Release();
            }
            if (cur != mpInline) {
                if ((char*)cur < mpPoolBegin || (char*)cur >= mpPoolEnd) {
                    operator delete(cur);
                } else {
                    *(SubNode_s00a2_6e10**)cur = mpFreeList;
                    mpFreeList = cur;
                }
            }
        }
        buckets[i] = 0;
    }
}

// @ 0x00a27760
void RcVector::DoInsertValue(RcPtr* pos, const RcPtr* value)
{
    if (mpEnd != mpCap) {
        const RcPtr* pv = value;
        if (pv >= pos && pv < mpEnd)
            ++pv;
        ::new (mpEnd) RcPtr(*(mpEnd - 1));
        FUN_00ac97a0(pos, mpEnd - 1, mpEnd);
        *pos = *pv;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        RcPtr* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(RcPtr);
            pNewData = (RcPtr*)Allocate(nBytes, kArgScriptName, 0, 0, EASTL_FILE, 0xd1);
        } else {
            pNewData = 0;
        }
        RcPtr* pNewEnd = RelocateRcPtr(mpBegin, pos, pNewData);
        ::new (pNewEnd) RcPtr(*value);
        ++pNewEnd;
        pNewEnd = RelocateRcPtr(pos, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// @ 0x00a27910
void Rec12Vector::DoInsertValue(Rec12* pos, const Rec12* value)
{
    if (mpEnd != mpCap) {
        const Rec12* pv = value;
        if (pv >= pos && pv < mpEnd) ++pv;
        if (mpEnd) *mpEnd = mpEnd[-1];
        Rec12* last = mpEnd - 1;
        Rec12* dst = mpEnd;
        while (last != pos) {
            --last;
            --dst;
            *dst = *last;
        }
        *pos = *pv;
        ++mpEnd;
    } else {
        size_t nPrev = mpEnd - mpBegin;
        size_t nNew = nPrev ? nPrev * 2 : 1;
        Rec12* pNew = nNew ? (Rec12*)operator new[](nNew * sizeof(Rec12), "EASTL", 0, 0, EASTL_FILE, 0xd1) : 0;
        Rec12* pNewEnd = RelocateRec12(mpBegin, pos, pNew);
        if (pNewEnd) *pNewEnd = *value;
        pNewEnd = RelocateRec12(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != mpFixed) operator delete(mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCap = pNew + nNew;
    }
}

// @ 0x00a27a40
void Rec24Vector::DoInsertValue(Rec24* pos, const Rec24* value)
{
    if (mpEnd != mpCap) {
        const Rec24* pv = value;
        if (pv >= pos && pv < mpEnd) ++pv;
        if (mpEnd) *mpEnd = mpEnd[-1];
        CopyBackwardRec24(pos, mpEnd - 1, mpEnd);
        *pos = *pv;
        ++mpEnd;
    } else {
        size_t nPrev = mpEnd - mpBegin;
        size_t nNew = nPrev ? nPrev * 2 : 1;
        Rec24* pNew = nNew ? (Rec24*)operator new[](nNew * sizeof(Rec24), "EASTL", 0, 0, EASTL_FILE, 0xd1) : 0;
        Rec24* oldBegin = mpBegin;
        Rec24* pNewEnd = Obj15_20200(oldBegin, pos, pNew);
        if (pNewEnd) *pNewEnd = *value;
        Rec24* oldEnd = mpEnd;
        Rec24* pNext = pNewEnd + 1;
        pNewEnd = Obj15_20200(pos, oldEnd, pNext);
        if (mpBegin && mpBegin != mpFixed) operator delete(mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCap = pNew + nNew;
    }
}

// @ 0x00a27b90
inline Zone* RelocateZoneInl(Zone* first, Zone* last, Zone* dest)
{
    return RelocateZone(first, last, dest);
}
void ZoneVector::DoInsertValue(Zone* pos, const Zone* value)
{
    if (mpEnd != mpCap) {
        const Zone* pv = value;
        if (pv >= pos && pv < mpEnd) ++pv;
        if (mpEnd) *mpEnd = mpEnd[-1];
        Zone* last = mpEnd - 1;
        Zone* dst = mpEnd;
        while (last != pos) {
            --last;
            --dst;
            *dst = *last;
        }
        *pos = *pv;
        ++mpEnd;
    } else {
        size_t nPrev = mpEnd - mpBegin;
        size_t nNew = nPrev ? nPrev * 2 : 1;
        Zone* pNew = nNew ? (Zone*)operator new[](nNew * sizeof(Zone), "EASTL", 0, 0, EASTL_FILE, 0xd1) : 0;
        Zone* pNewEnd = RelocateZoneInl(mpBegin, pos, pNew);
        if (pNewEnd) *pNewEnd = *value;
        pNewEnd = RelocateZoneInl(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNew;
        mpCap = pNew + nNew;
    }
}

// @ 0x00a27e60
bool CountMap::AddRef(uint32_t key)
{    CountNode* n = (CountNode*)mTree.findv(key).node;
    if ((char*)this + 8 == (char*)n) {
        CountPair v(key, 1);
        *(unsigned char*)&key = 0;
        mTree.Insert(v, *(CountTrueType*)&key);
        return true;
    }
    n->count++;
    return true;}

// @ 0x00a27ed0
bool Submix_s00a2_6e10::ConnectToSubmix(Submix_s00a2_6e10* other)
{    if (!other) return false;
    AudioLockGuard lock;
    Plugin* plugin = (Plugin*)((VoiceContainer_s00a2_6e10*)&mVoiceContainer)->FindPlugin(0x41695730);
    if (plugin) {
        EStr s;
        const char* name = mpName;
        StrSprintf((BasicString8*)&s, "%s.aiff", name);
        plugin->SetName(0, s.c_str());
    }
    void* sub = fld<void*>(other, 0x970);
    return mVoiceContainer.ConnectToSubmix((unsigned int)sub, 0);
}

// eastl's hash set of ids; the find retail calls out of line has its body here.
struct IdSet_00a27ff0 {
    struct node_type { unsigned mValue; node_type* mpNext; };
    struct iterator {
        node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(node_type** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        __forceinline friend bool operator!=(const iterator& a, const iterator& b) { return a.mpNode != b.mpNode; }
    };
    struct insert_return_type { iterator first; bool second; };
    struct UniqueTag {};
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount, mnElementCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    node_type* DoFindNode(node_type* pNode, const unsigned& k) const
    {
        for (; pNode; pNode = pNode->mpNext) if (k == pNode->mValue) return pNode;
        return 0;
    }
    __declspec(noinline) iterator find(const unsigned& k)   // 0x00a23ef0
    {
        const unsigned c = mnBucketCount; node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    insert_return_type DoInsertValue(const unsigned& value, UniqueTag);   // 0x00a26be0
    insert_return_type insert(const unsigned& value) { return DoInsertValue(value, UniqueTag()); }
    __forceinline void erase(const iterator& i) { ((PHTable*)this)->DoErase(*(const PHIter_a23db0*)&i); }
};
struct EventSound_00a27ff0 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual bool Start(double time);   // +0x14
};
struct EventSoundRef_00a27ff0 {
    EventSound_00a27ff0* mpObject;
    EventSoundRef_00a27ff0() : mpObject(0) {}
    ~EventSoundRef_00a27ff0() { if (mpObject) mpObject->Release(); }
};
struct EventSoundSource_00a27ff0 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual bool Create(unsigned id, unsigned group, void* context, int flags, EventSound_00a27ff0** sound);   // +0x94
    virtual void Report(unsigned group, int reason);   // +0x98
};
// @ 0x00a27ff0
bool EvOwner::Register(uint32_t a1, uint32_t a2, void* a3, double a4)
{
    if (((IdSet_00a27ff0*)&mEvents)->find(a1) != ((IdSet_00a27ff0*)&mEvents)->end())
        return false;
    EventSoundRef_00a27ff0 sound;
    if (!((EventSoundSource_00a27ff0*)this)->Create(a1, a2, a3, 0, &sound.mpObject)) {
        ((IdSet_00a27ff0*)&mEvents)->insert(a1);
        ((EventSoundSource_00a27ff0*)this)->Report(a2, 1);
        return false;
    }
    if (!sound.mpObject->Start(a4))
        return false;
    return true;
}

struct SoundIdNode;
struct SoundIdIterator {
    SoundIdNode*  mpNode;
    SoundIdNode** mpBucket;
    SoundIdIterator() {}
    explicit SoundIdIterator(SoundIdNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    bool operator!=(const SoundIdIterator& x) const { return mpNode != x.mpNode; }
};
struct SoundIdSet {                                            // eastl::hash_set<uint32_t>
    void* mpPad;
    SoundIdNode** mpBucketArray;
    unsigned mnBucketCount;
    SoundIdIterator FUN_00a23ef0(const uint32_t& key);         // 0x00a23ef0, find
    SoundIdIterator end() { return SoundIdIterator(mpBucketArray + mnBucketCount); }
};
struct SoundIdInserted { void* mpNode; void** mpBucket; bool mbInserted; };
struct SoundIdTag {};
template <class T> struct CommandRef {                         // EA::AutoRefCount, filled in by the callee
    T* mpObject;
    CommandRef() : mpObject(0) {}
    ~CommandRef() { if (mpObject) mpObject->Release(); }
    CommandRef& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T** AsOutParam()
    {
        if (mpObject) {
            T* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
// Remembers a sound that could not be started.
__forceinline void InsertSoundId(U32Table& table, const unsigned& key)
{
    SoundIdInserted result;
    (((AudioSystem_s00a2_5c40*)&table)->*(void* (AudioSystem_s00a2_5c40::*)(void*, const uint*, SoundIdTag))&AudioSystem_s00a2_5c40::Insert_26be0)(&result, &key, SoundIdTag());
}

// @ 0x00a28120
bool Sys_s00a2_8120::StartSoundFromCommand(Command& cmd, unsigned id)
{
    EA::Audio::Command_s00a0_f350& command = *(EA::Audio::Command_s00a0_f350*)&cmd;
    CommandRef<Snd_s00a2_8120> sound;
    sound = FindSound(id);
    if (!sound) {
        unsigned key = 0;
        command.GetUint32(0x3475381, &key);
        if (key == 0) {
            const char* const name = command.GetString8(0x347537e);
            if (name)
                key = SymbolToId(name);
            else
                return false;
        }
        SoundIdSet& missing = *(SoundIdSet*)&mSoundMap;
        if (missing.FUN_00a23ef0(key) != missing.end())
            return false;
        float position[3];
        const bool placed = command.GetFloat(0x3475391, &position[0]) && command.GetFloat(0x3475395, &position[1]) && command.GetFloat(0x3475398, &position[2]);
        CommandRef<SndA> data;
        command.GetVoidPtr(0x347539c, (void**)data.AsOutParam());
        if (!StartSound(key, id, data, placed ? (Vector3*)position : 0, sound.AsOutParam())) {
            InsertSoundId(mSoundMap, key);
            StopSound2(id, 1);
            return false;
        }
    }
    unsigned index = 0, parameter, type, size;
    for (const void* value = cmd.EnumParameter(index, &parameter, &type, &size); value; value = cmd.EnumParameter(index, &parameter, &type, &size)) {
        switch (type) {
        case 0: sound->PropF(parameter, *(const float*)value, 1); break;
        case 5: sound->Prop3(parameter, (unsigned)value, size); break;
        }
    }
    float gain = 0.0f;
    command.GetFloat(0x12c65397, &gain);
    sound->SetGain(gain);
    return true;
}

// the record TryStartSound fills in (the caller's buffer)
struct SoundStartRecord {
    bool     mbLimitByDistance;   // +0x00
    bool     mbIgnoreMaxDistance; // +0x01
    bool     mbFlag2;             // +0x02
    float    mfMaxDistance;       // +0x04
    float    mfMinDistance;       // +0x08
    float    mfDistanceGain;      // +0x0c
    float    mfVolume;            // +0x10
    unsigned mId;                 // +0x14
    unsigned mCurve;              // +0x18
    unsigned mPriority;           // +0x1c
    unsigned mOwner;              // +0x20
    unsigned mGroup;              // +0x24
    unsigned mPlaylistRef;        // +0x28
    unsigned mMode;               // +0x2c
    unsigned mOwnerKey;           // +0x30
    unsigned mField34;            // +0x34
    char     mPlaylistTable[4];   // +0x38
    unsigned mField3c;            // +0x3c
};
// @ 0x00a28450
bool Sys_s00a2_8120::TryStartSound(SoundStartRecord* p, unsigned id, unsigned curve, IConfig* cfg, Vector3* pos)
{
    p->mId = id;
    p->mCurve = curve;
    cfg->GetBool(0x12d2a4d4, &p->mbLimitByDistance);
    cfg->GetBool(0x6dd08218, &p->mbIgnoreMaxDistance);
    cfg->GetBool(0xba134192, &p->mbFlag2);
    if (p->mbLimitByDistance) {
        if (!cfg->GetFloat(0xf616b72, &p->mfMinDistance))
            return false;
        if (!cfg->GetFloat(0x3593710, &p->mfMaxDistance))
            return false;
        if (!pos)
            return false;
        unsigned surf = 0;
        cfg->GetUint32(0xed1f36d5, &surf);
        Vector3* listener = (Vector3*)((ListenerObj*)g_pSystem)->GetListenerTransform(surf);
        cSPVector3 diff(pos->x - listener->x, pos->y - listener->y, pos->z - listener->z);
        float dist = fabs(sqrt(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z));
        if (!p->mbIgnoreMaxDistance && dist > p->mfMaxDistance)
            return false;
        float gain = 1.0f;
        cfg->GetFloat(0x2406a047, &gain);
        float scale = 1.0f;
        cfg->GetFloat(0x25df0108, &scale);
        float value;
        if (p->mfMinDistance > dist || gain == 0.0f) {
            value = 1.0f;
        } else if (dist > p->mfMaxDistance) {
            value = 0.0f;
        } else {
            EA::Audio::ResponseCurve curve;
            curve.InitFromConfiguration((EA::Audio::IConfiguration*)cfg, 0x1e4db1eb);
            float offset = dist - p->mfMinDistance;
            float range = p->mfMaxDistance - p->mfMinDistance;
            value = curve.GetOutputValue(offset / range);
        }
        p->mfDistanceGain = value * scale;
    }
    p->mfVolume = 1.0f;
    cfg->GetFloat(0x393f7f7d, &p->mfVolume);
    p->mPriority = 1;
    cfg->GetUint32(0xd9ec19d6, &p->mPriority);
    p->mGroup = 0xee8347b0;
    cfg->GetId(0x7f28acc, &p->mGroup);
    p->mPlaylistRef = AddPlaylistRef(id, 0);
    p->mMode = 2;
    cfg->GetUint32(0xbaf7f4f9, &p->mMode);
    cfg->GetUint32(0x51997db2, &p->mField3c);
    cfg->GetId(0x701ed91e, &p->mOwner);
    if (p->mOwner == 0)
        p->mOwner = id;
    p->mOwnerKey = 0xffffffff;
    EA::ResourceMan::Key key(p->mOwner, 0x3055f61, 0x21407ee);
    if (FindPlaylistTable(&key.mInstance)) {
        EA::AutoRefCount<SndA> owner;
        if (GetPlaylistOwner(&key.mInstance, (void**)&owner.mpObject))
            p->mOwnerKey = *(unsigned*)((char*)owner.mpObject + 0x14);
    } else {
        p->mOwnerKey = ReleasePlaylistRef(p->mOwner);
    }
    return true;
}

// A sound that may still be waiting for its texture: MaintainLRU asks for it once it is loaded.
struct WaitingSound_00a28810 {
    virtual void AddRef();
    virtual void Release();
    virtual void w08(); virtual void w0c();
    virtual bool IsLoaded();                                   // +0x10
    virtual bool GetTexture(TextureRef_s00a2_90b0* pTexture);  // +0x14
};

// @ 0x00a28810
void Sys_s00a2_8120::MaintainLRU()
{
    for (TextureMap_s00a2_90b0::iterator it = ((TextureMap_s00a2_90b0*)&mLRUTable)->begin(), itEnd = ((TextureMap_s00a2_90b0*)&mLRUTable)->end(); it != itEnd;) {
        WaitingSound_00a28810* const sound = (WaitingSound_00a28810*)it.mpNode->mValue.second.mpObject;
        bool done = false;
        if (sound->IsLoaded()) {
            TextureRef_s00a2_90b0 tex;
            if (sound->GetTexture(&tex)) {
                if (mTexEnabled) {
                    if (((TextureMap_s00a2_90b0*)&mActiveTable)->find(tex.mpObject->key) == ((TextureMap_s00a2_90b0*)&mActiveTable)->end()) {
                        const int size = tex.mpObject->size;
                        mLRUBytes += size;
                        ((TextureMap_s00a2_90b0*)&mActiveTable)->insert(TextureMap_s00a2_90b0::value_type(tex.mpObject->key, tex));
                        *(TextureMap_s00a2_90b0::iterator*)&mLRUIterNode = ((TextureMap_s00a2_90b0*)&mActiveTable)->end();
                    }
                }
                done = true;
            }
        }
        if (done)
            it = ((TextureMap_s00a2_90b0*)&mLRUTable)->erase(it);
        else
            it.increment();
    }
}

// @ 0x00a28a20
void Sys_s00a2_8120::AddTextureRef(Key4_s00a2_8120* key)
{
    U32Table& table = mTexTable;
    Key4_s00a2_8120* found;
    {
        const HIter_s00a2_8120 it = table.FUN_00833840(*key);
        found = static_cast<Key4_s00a2_8120*>(it.node);
    }
    if (found == table.mpBuckets[table.mnBuckets]) {
        const Key4_s00a2_8120 value = {key->a, key->b, key->c, 1};
        table.FUN_00a26e10(value, TextureUniqueTag());
    } else {
        ++found->d;
    }
}

// EA::Audio::Playlist: thirty sound ids in a fixed vector, the last choice and the next sound to play.
struct Playlist_00a28aa0 : Resource_00a27530 {
    struct SoundIds {   // eastl::fixed_vector<unsigned, 30>
        unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity; unsigned mAllocatorName; unsigned* mpPoolBegin; unsigned mPad;
        unsigned mBuffer[30];
        SoundIds() : mpPoolBegin(mBuffer) { mpBegin = mpEnd = mBuffer; mpCapacity = mpBegin + 30; }
    };
    SoundIds mSounds;            // +0x08
    unsigned mnLastChoice;       // +0x98
    unsigned* mpNextSound;       // +0x9c
    Playlist_00a28aa0() : mnLastChoice(0), mpNextSound(mSounds.mpEnd) {}
    virtual ~Playlist_00a28aa0();   // its deleting form is 0x00a27290
    bool Init();                 // 0x00a147b0
    void push(unsigned int sound);
    void Reset();                // 0x00a14730
};

// @ 0x00a28aa0
bool Sys_s00a2_8120::CreatePlaylist(unsigned id, const Key12* sounds, int count, Voice** out)
{
    ResourceRef_00a27530 ref;
    ResourceMap_00a27530* const map = (ResourceMap_00a27530*)&mVoiceMap;
    const ResourceMap_00a27530::iterator it = map->find(id);
    if (it.mpNode != map->end().mpNode) {
        ref = it.mpNode->mValue.second;
    } else {
        ref = new ("Audio", 0, 0, 0, 0) Playlist_00a28aa0();
        if (!((Playlist_00a28aa0*)ref.mpObject)->Init())
            return false;
        for (int i = 0; i < count; ++i)
            ((Playlist_00a28aa0*)ref.mpObject)->push(sounds[i].a);
        ((Playlist_00a28aa0*)ref.mpObject)->Reset();
        *(ResourceRef_00a27530*)((RefMap*)&mVoiceMap)->FindOrInsert(&id) = ref;
    }
    if (out) {
        ref.mpObject->AddRef();
        *out = (Voice*)ref.mpObject;
    }
    return true;
}

// Object map insert at 0xa28c60: a ref-counted key/value pair goes through the map's DoInsertValue (0x00a136f0).
struct SndRef_a28c60 {
    Snd_s00a2_8120* p;
    SndRef_a28c60(Snd_s00a2_8120* q) : p(q) { if (p) p->AddRef(); }
    SndRef_a28c60(const SndRef_a28c60& o) : p(o.p) { if (p) p->AddRef(); }
    ~SndRef_a28c60() { if (p) p->Release(); }
};
struct SndPair_a28c60 {
    Snd_s00a2_8120* key;
    SndRef_a28c60 value;
    SndPair_a28c60(Snd_s00a2_8120* k, const SndRef_a28c60& v) : key(k), value(v) {}
};
struct SndInsertRes_a28c60 { HIter_s00a2_8120 it; bool inserted; };
struct TrueTag_a28c60 {};
struct SndObjMap_a28c60 {
    SndInsertRes_a28c60 DoInsertValue(const SndPair_a28c60& v, TrueTag_a28c60);   // 0x00a136f0
};

// @ 0x00a28c60
void Sys_s00a2_8120::RegisterObj(Snd_s00a2_8120* p)
{
    SndRef_a28c60 ref(p);
    SndPair_a28c60 pair(ref.p, ref);
    ((SndObjMap_a28c60*)&mObjMap)->DoInsertValue(pair, TrueTag_a28c60());
}

// @ 0x00a28d10
bool Sys_s00a2_8120::UnregisterObj(unsigned key)
{
    U32Table* map = &mObjMap;
    HIter_s00a2_8120 it;
    map->find(&it, &key);
    if (it.node != map->mpBuckets[map->mnBuckets]) {
        map->erase(&it, it);
        return true;
    }
    return false;
}

// GetBits (0x00a10ef0, source in AudioEmitterSndPlayer.cpp) and the counter map's find (0x00645ed0, matched
// from match/synth) have their bodies here as well: with them in view the compiler knows the addresses of the
// bit reader and of the iterator are not kept, and retail's frame has the iterator, the bit reader and the
// inserted pair in one 8-byte slot.
__declspec(noinline) unsigned BitGetter_a28d70::GetBits(unsigned n)
{
    unsigned result = 0;
    if (n > 0) {
        do {
            unsigned pos = mBitPosition;
            unsigned avail = 8 - (pos & 7);
            unsigned take = avail;
            if (take > n)
                take = n;
            unsigned char b = mpBitBuffer[pos >> 3];
            result = ((b >> (8 - (pos & 7) - take)) & ((1u << take) - 1)) | (result << take);
            mBitPosition = pos + take;
            n -= take;
        } while (n != 0);
    }
    return result;
}
// The playlist owner found by key: released when it goes out of scope.
struct OwnerRef_00a28d70 {
    SndA* mpObject;
    OwnerRef_00a28d70() : mpObject(0) {}
    ~OwnerRef_00a28d70() { if (mpObject) mpObject->Release(); }
};
struct ResourceKey_00a28d70 {
    unsigned instance, type, group;
    ResourceKey_00a28d70(unsigned i, unsigned t, unsigned g) : instance(i), type(t), group(g) {}
};
// The counter map (eastl hash_map<key, playlist count>).
struct CounterMap_00a28d70 {
    struct value_type { unsigned first; int second;
        value_type(const unsigned& k, const int& v) : first(k), second(v) {} };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator_base { node_type* mpNode; node_type** mpBucket;
        iterator_base(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {} };
    struct iterator : iterator_base {
        iterator(node_type* p = 0, node_type** b = 0) : iterator_base(p, b) {}
        explicit iterator(node_type** b) : iterator_base(*b, b) {}
        iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
    struct const_iterator : iterator_base {
        const_iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
    struct insert_return_type { iterator first; bool second; };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    node_type* DoFindNode(node_type* pNode, const unsigned& k) const {
        for (; pNode; pNode = pNode->mpNext) if (k == pNode->mValue.first) return pNode;
        return 0; }
    __declspec(noinline) iterator find(const unsigned& k)                                    // 0x00645ed0
    {
        const unsigned c = mnBucketCount; node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    insert_return_type DoInsertValue(const value_type& value, TextureUniqueTag);             // 0x00a26ce0
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, TextureUniqueTag()); }
};

// @ 0x00a28d70
int Sys_s00a2_8120::GetCounterPlaylist(unsigned key)
{
    CounterMap_00a28d70* map = (CounterMap_00a28d70*)&mCounterMap;
    const CounterMap_00a28d70::const_iterator it = map->find(key);
    if (it.mpNode != map->end().mpNode)
        return it.mpNode->mValue.second;
    int result = -1;
    BitGetter_a28d70 bits;
    ResourceKey_00a28d70 resKey(key, 0x1a527db, 0x21407ee);
    OwnerRef_00a28d70 owner;
    if (GetPlaylistOwner2((Key4_s00a2_8120*)&resKey, &owner)) {
        bits.SetBitBuffer(*(void**)((char*)owner.mpObject + 0x14));
        bits.GetBits(4);
        result = (int)bits.GetBits(4);
        map->insert(CounterMap_00a28d70::value_type(key, result));
    }
    return result;
}

// @ 0x00a28e90
int Sys_s00a2_8120::AddCounter(unsigned key, int delta)
{
    CounterMap_00a28d70* map = (CounterMap_00a28d70*)&mCounterA;
    const CounterMap_00a28d70::iterator it = map->find(key);
    if (it.mpNode == map->end().mpNode) {
        map->insert(CounterMap_00a28d70::value_type(key, delta));
        return delta;
    }
    it.mpNode->mValue.second += delta;
    return it.mpNode->mValue.second;
}

// Counted pointer to a sound and the key map's value type (key, counted sound).
struct SndRef_00a28f10 {
    Snd_s00a2_8120* mpObject;
    SndRef_00a28f10(Snd_s00a2_8120* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    SndRef_00a28f10(const SndRef_00a28f10& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~SndRef_00a28f10() { if (mpObject) mpObject->Release(); }
};
struct KeyPair_00a28f10 {
    unsigned        first;
    SndRef_00a28f10 second;
    KeyPair_00a28f10(const unsigned& k, const SndRef_00a28f10& v) : first(k), second(v) {}
};
// The key map (eastl hash_map<key, counted sound>). DoInsertValue (0x00a136f0, matched from match/synth) and
// DoAllocateNode (0x00a135c0) have their bodies here as well: with them in view the compiler knows the value's address is not kept, which
// gives retail's order of the value's stores around the reference count call.
struct KeyMap_00a28f10 {
    typedef KeyPair_00a28f10 value_type;
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator { node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };
    struct insert_return_type { iterator first; bool second;
        insert_return_type(const iterator& i, bool b) : first(i), second(b) {} };
    struct RehashRequired { bool first; unsigned second; };
    struct KeyMapRehashPolicy { float mfMaxLoadFactor; float mfGrowthFactor; unsigned mnNextResize;
        __forceinline RehashRequired GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const { RehashRequired r; ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&r, nBucketCount, nElementCount, nElementAdd); return r; } };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    KeyMapRehashPolicy mRehashPolicy;
    node_type* mpFreeList;      // +0x1c
    char       m20[0xc];
    unsigned   mnNodeSize;      // +0x2c
    __declspec(noinline) node_type* DoAllocateNode(const value_type& value)   // 0x00a135c0
    {
        node_type* pNode = mpFreeList;
        if (pNode)
            mpFreeList = *(node_type**)pNode;
        else
            pNode = (node_type*)operator new(mnNodeSize, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        ::new (&pNode->mValue) value_type(value);
        pNode->mpNext = 0;
        return pNode;
    }
    __forceinline void DoRehash(unsigned nBucketCount);                 // 0x00a22220
    node_type* DoFindNode(node_type* pNode, const unsigned& k) const {
        for (; pNode; pNode = pNode->mpNext) if (k == pNode->mValue.first) return pNode;
        return 0; }
    __declspec(noinline) insert_return_type DoInsertValue(const value_type& value, TextureUniqueTag)   // 0x00a136f0
    {
        const unsigned& k = value.first;
        const unsigned c = k;
        unsigned n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k);
        if (pNode == 0) {
            const RehashRequired bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
            node_type* const pNodeNew = DoAllocateNode(value);
            if (bRehash.first) {
                n = c % bRehash.second;
                DoRehash(bRehash.second);
            }
            pNodeNew->mpNext = mpBucketArray[n];
            mpBucketArray[n] = pNodeNew;
            ++mnElementCount;
            return insert_return_type(iterator(pNodeNew, mpBucketArray + n), true);
        }
        return insert_return_type(iterator(pNode, mpBucketArray + n), false);
    }
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, TextureUniqueTag()); }
};

// @ 0x00a28f10
bool Sys_s00a2_8120::TrackPlayingKey(Snd_s00a2_8120* obj)
{
    if (!obj)
        return false;
    if (!obj->IsPlaying())
        return false;
    if (!RegisterKey(static_cast<SndB*>(obj)))
        return false;
    obj->AddRef();
    SndRef_00a28f10 ref(obj);
    ((KeyMap_00a28f10*)&mKeyMap)->insert(KeyPair_00a28f10(obj->GetKey(), ref));
    return true;
}

// @ 0x00a29000
static inline void UnlinkPlayingKey(PlayLink_s00a29000& link)
{
    PlayLink_s00a29000* const pNext = link.mpNext;
    if (pNext) {
        PlayLink_s00a29000* const pPrev = link.mpPrev;
        if (pPrev) {
            pPrev->mpNext = pNext;
            pNext->mpPrev = pPrev;
            link.mpNext = 0;
            link.mpPrev = 0;
        }
    }
}
bool Sys_s00a2_8120::UntrackPlayingKey(Snd_s00a2_8120* obj)
{
    if (!obj)
        return false;
    const unsigned key = obj->GetKey();
    HT2* const map = (HT2*)&mKeyMap;
    const HIter it = map->find(key);
    const HIter itEnd = map->end();
    if (it.node == itEnd.node)
        return false;
    UnregisterKey(static_cast<SndB*>(obj));
    map->erase(it);
    UnlinkPlayingKey(obj->mLink);
    obj->mLink.mpNext = 0;
    obj->mLink.mpPrev = 0;
    obj->Release();
    return true;
}

struct il2c_vc0_s00a290b0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc1_s00a290b0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct C_00645ed0_s00a290b0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00a26ce0_s00a290b0 { void FUN_00a26ce0(unsigned int, unsigned int, unsigned int); };
// @ 0x00a290b0
bool Sys_s00a2_90b0::RegisterKey(void* key)
{
    int hs_a4;
    bool t1006;
    int v_l20[2];
    int v_l12[3];
    if ((int)key == 0) {
        t1006 = false;
        return t1006;
    }
    *(int*)&(hs_a4) = ((int)((il2c_vc0_s00a290b0*)key)->s2());
    int t1016 = (int)this + 1028;
    ((C_00645ed0_s00a290b0*)t1016)->FUN_00645ed0((unsigned int)&v_l20, (unsigned int)&hs_a4);
    if ((v_l20[0]) != *(int*)((char*)*(int*)((char*)t1016 + 4) + *(int*)((char*)t1016 + 8)*4)) {
        t1006 = false;
        return t1006;
    }
    int t1027 = (int)((il2c_vc1_s00a290b0*)key)->s2();
    *(unsigned char*)&(hs_a4) = 0;
    (v_l20[0]) = t1027;
    (v_l20[1]) = (int)key;
    ((C_00a26ce0_s00a290b0*)t1016)->FUN_00a26ce0((unsigned int)&v_l12, (unsigned int)&v_l20, hs_a4);
    return true;
}

// @ 0x00a29140
bool Sys_s00a2_90b0::UnregisterKey(void* key)
{
    if (!key)
        return false;
    unsigned id = ((KeyObj*)key)->GetId18();
    HTable_s00a2_90b0* t = &mUnregTable;
    HIter_s00a2_90b0 it;
    t->find(&it, &id);
    if (it.node == t->mpBuckets[t->mnBuckets])
        return false;
    t->erase(&it, it);
    return true;
}

// @ 0x00a291b0
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct C_00a24480 { __forceinline void FUN_00a24480(unsigned int a, unsigned int b) { ((PHTable*)this)->FreeBuckets((PHNode**)a, b); } };

extern "C" void __fastcall FUN_00a291b0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1017;
    int t1018;
    int t1019;
    t1005 = (*(int*)((char*)(int)(self) + 5112));
    t1006 = (*(int*)((char*)(t1005)));
    if (t1006 == 0) {
        t1005 = (int)(t1005 + 4);
        if (*(int*)((char*)(t1005)) == t1006) {
            do {
                t1005 = (int)(t1005 + 4);
            } while (*(int*)((char*)(t1005)) == 0);
        }
        t1006 = (*(int*)((char*)(t1005)));
    }
    t1007 = (*(int*)((char*)(int)(self) + 5116));
    t1008 = (int)((int)(self) + 5108);
    t1009 = (*(int*)((char*)(t1008) + 4));
    t1010 = (*(int*)((char*)(t1009) + (t1007)*4));
    if (t1006 != t1010) {
        do {
            t1011 = (*(int*)((char*)(t1006) + 4));
            ((il2c_vc0*)(t1011))->s5();
            t1006 = (*(int*)((char*)(t1006) + 8));
            if (t1006 == 0) {
                do {
                    t1006 = (*(int*)((char*)(t1005) + 4));
                    t1005 = (int)(t1005 + 4);
                } while (t1006 == 0);
            }
        } while (t1006 != t1010);
    }
    t1017 = (*(int*)((char*)(t1008) + 8));
    t1018 = (*(int*)((char*)(t1008) + 4));
    t1019 = (int)(t1008);
    ((C_00a24480*)(t1019))->FUN_00a24480((unsigned int)(t1018), (unsigned int)(t1017));
    *(int*)((char*)(t1008) + 12) = 0;
    return;
}

// @ 0x00a29230
void Sys_s00a2_90b0::ClearClearTable()
{
    for (PlayingMap_00a27340::iterator it = ((PlayingMap_00a27340*)&mClearTable)->begin(), itEnd = ((PlayingMap_00a27340*)&mClearTable)->end(); it != itEnd; it.increment()) {
        PlayingSound_00a27340* const sound = it.mpNode->second;
        it.mpNode->second = 0;
        sound->v14();
        sound->Release();
    }
    ((PlayingMap_00a27340*)&mUnregTable)->clear();
}

// @ 0x00a292d0
unsigned Sys_s00a2_90b0::PopIdA()
{
    if (mPoolA.ring.empty())
        return 0;
    const unsigned id = mPoolA.ring.front();
    mPoolA.ring.pop_front();
    mPoolA.table.InsertId(id);
    return id;
}

// @ 0x00a29340
unsigned Sys_s00a2_90b0::PopIdC()
{
    if (mPoolC.ring.empty())
        return 0;
    const unsigned v = mPoolC.ring.front();
    mPoolC.ring.pop_front();
    mPoolC.table.InsertId(v);
    mPoolA.table.InsertId(v);
    return v;
}

// @ 0x00a293e0
unsigned Sys_s00a2_90b0::PopIdB()
{
    if (mPoolB.ring.empty())
        return 0;
    const unsigned id = mPoolB.ring.front();
    mPoolB.ring.pop_front();
    mPoolB.table.InsertId(id);
    return id;
}

// Scoped holders of the two objects made while a texture is loaded: the database record and the resource.
struct DbInfoRef_00a29450 {
    DbInfo* mpObject;
    DbInfoRef_00a29450() : mpObject(0) {}
    ~DbInfoRef_00a29450() { if (mpObject) mpObject->i2(); }
};
struct ResourceRef_00a29450 {
    Obj_s00a2_90b0* mpObject;
    ResourceRef_00a29450() : mpObject(0) {}
    ~ResourceRef_00a29450() { if (mpObject) mpObject->Release(); }
};

// @ 0x00a29450
bool Sys_s00a2_90b0::GetTexture(Key12* key, void** out)
{
    if (mCacheSizeLimit != 0) {
        TextureMap_s00a2_90b0* const active = (TextureMap_s00a2_90b0*)&mActiveTable;
        const TextureMap_s00a2_90b0::iterator it = active->find(*key);
        if (it.mpNode != active->end().mpNode) {
            TexObj* const found = it.mpNode->mValue.second.mpObject;
            found->time = SystemTime();
            if (out) {
                AddTextureRef(key);
                found->AddRef();
                *out = found;
            }
            ++mCountHit;
            return true;
        }
    }
    ++mCountMiss;
    TextureRef_s00a2_90b0 obj;
    DbObj* const db = (DbObj*)FindDatabase(key);
    if (db) {
        DbInfoRef_00a29450 info;
        if (db->Create(key, &info, 1, 6, 1, 0)) {
            ResourceRef_00a29450 created;
            if (mpFactoryB->Create(info.mpObject, &created, 0, key->b)) {
                obj = created.mpObject;
                obj.mpObject->key = *key;
            }
            info.mpObject->i9();
        }
    }
    if (!obj.mpObject)
        return false;
    obj.mpObject->time = SystemTime();
    if (mCacheSizeLimit != 0) {
        const int size = obj.mpObject->size;
        mCurrentBytes += size;
        ((TextureMap_s00a2_90b0*)&mActiveTable)->insert(TextureMap_s00a2_90b0::value_type(*key, obj));
        *(TextureMap_s00a2_90b0::iterator*)&mLRUIterNode = ((TextureMap_s00a2_90b0*)&mActiveTable)->end();
    }
    if (out) {
        AddTextureRef(key);
        obj.mpObject->AddRef();
        *out = obj.mpObject;
    }
    return true;
}

// What makes a texture out of a database record (its fifth virtual).
struct TextureBuilder_00a29690 {
    virtual void t00();
    virtual void t04();
    virtual void t08();
    virtual void t0c();
    virtual bool Build(FactoryB* factory, void* out, int a, DbInfo* info, int b, const Key12* key, int c);   // +0x10
};

// @ 0x00a29690
bool Sys_s00a2_90b0::GetTexture2(Key12* key, void** out2, void** out)
{
    TextureRef_s00a2_90b0 result;
    if (mCacheSizeLimit != 0) {
        const TextureMap_s00a2_90b0::iterator it = ((TextureMap_s00a2_90b0*)&mActiveTable)->find(*key);
        if (it.mpNode != ((TextureMap_s00a2_90b0*)&mActiveTable)->end().mpNode) {
            TexObj* const found = it.mpNode->mValue.second.mpObject;
            found->time = SystemTime();
            if (out2)
                *out2 = 0;
            if (out) {
                AddTextureRef(key);
                found->AddRef();
                *out = found;
            }
            ++mCountHit;
            return true;
        }
    }
    TextureMap_s00a2_90b0* const lru = (TextureMap_s00a2_90b0*)&mLRUTable;
    const TextureMap_s00a2_90b0::iterator jt = lru->find(*key);
    if (jt.mpNode != lru->end().mpNode) {
        if (out2) {
            TexObj* const found = jt.mpNode->mValue.second.mpObject;
            *out2 = found;
            found->AddRef();
        }
        return true;
    }
    ++mCountMiss;
    bool built = false;
    TextureBuilder_00a29690* const builder = (TextureBuilder_00a29690*)FUN_008d5d00();
    if (builder) {
        DbObj* const db = (DbObj*)FindDatabase(key);
        if (db) {
            DbInfoRef_00a29450 info;
            if (db->Create(key, &info, 1, 6, 1, 0)) {
                FactoryB* const factory = mpFactoryB;
                built = builder->Build(factory, (TextureRef_s00a2_90b0*)((::AutoRefCount*)&result)->AsPPTypeParam(), 0, info.mpObject, 0, key, 0);
                info.mpObject->i9();
                lru->insert(TextureMap_s00a2_90b0::out_of_line_value(*key, result));
                if (out2) {
                    *out2 = result.mpObject;
                    result.mpObject->AddRef();
                }
            }
        }
    }
    return built;
}

// @ 0x00a298f0
void Sys_s00a2_90b0::RemoveTexture(TexObj* obj)
{
    if (mCacheSizeLimit != 0) {
        TextureMap_s00a2_90b0* const active = (TextureMap_s00a2_90b0*)&mActiveTable;
        if (active->find(obj->key) == active->end()) {
            const int size = obj->size;
            mCurrentBytes += size;
            {
                TextureRef_s00a2_90b0 ref(obj);
                active->insert(TextureMap_s00a2_90b0::value_type(obj->key, ref));
            }
            *(TextureMap_s00a2_90b0::iterator*)&mLRUIterNode = active->end();
        }
        TextureMap_s00a2_90b0* const lru = (TextureMap_s00a2_90b0*)&mLRUTable;
        const TextureMap_s00a2_90b0::iterator it = lru->find(obj->key);
        if (it != lru->end())
            lru->erase(it);
    }
}

// @ 0x00a29a50
void Sys_s00a2_90b0::SweepLRU()
{
    if (mActiveTable.mnElements == 0)
        return;
    if (mCacheSizeLimit == 0)
        return;
    Stopwatch_s00a2_90b0 sw(3, false);
    ((EA::Stopwatch*)&sw)->Restart();
    TextureMap_s00a2_90b0::iterator& next = *(TextureMap_s00a2_90b0::iterator*)&mLRUIterNode;
    while ((unsigned)mCurrentBytes > (unsigned)mCacheSizeLimit) {
        if (next.mpNode == ((TextureMap_s00a2_90b0*)&mActiveTable)->end().mpNode)
            next = ((TextureMap_s00a2_90b0*)&mActiveTable)->begin();
        TexObj* const obj = next.mpNode->mValue.second.mpObject;
        const double time = obj->time;
        if (SystemTime() - time > mRemoveOlderThanSec) {
            const int size = obj->size;
            mCurrentBytes -= size;
            next = ((TextureMap_s00a2_90b0*)&mActiveTable)->erase(next);
        } else {
            next.increment();
        }
        if (((EA::Stopwatch*)&sw)->GetElapsedTimeCycles() * sw.coeff > (unsigned)mTimeSliceUSec)
            break;
    }
}

// ---- types of 0x00a29be0
struct Name_a29be0 {              // eastl::string16
    wchar_t* b; wchar_t* e; wchar_t* cap; int alloc;
    typedef void (Name_a29be0::*RangeInitializeFn)(const wchar_t* text);   // cWString::RangeInitialize (0x00579a90) as this caller passes it
    __forceinline Name_a29be0(const wchar_t* s) { b = 0; e = 0; cap = 0; (this->*reinterpret_cast<RangeInitializeFn>(&cWString::RangeInitialize))(s); }
    ~Name_a29be0() { if ((((char*)cap - (char*)b) & ~1) > 2 && b) operator_delete__(b); }
};
struct Names_a29be0 {             // a property holding an array of string8 (inline when it has one)
    const Str16_s00a2_90b0* mpBegin;    // +0x00
    unsigned       mnEnd;               // +0x04
    int            mnSize;              // +0x08
    unsigned       mnCap;               // +0x0c
    unsigned short mFlags;              // +0x10
    unsigned short mInlineLen;          // +0x12
    __forceinline int size() const { return (mFlags & 0x30) ? mnSize : (mInlineLen != 0); }
    __forceinline const Str16_s00a2_90b0* data() const { return (mFlags & 0x30) ? mpBegin : (mInlineLen != 0 ? (const Str16_s00a2_90b0*)this : 0); }
};
struct Entry_a29be0 { unsigned id, b, c; };
__forceinline IConfig_s00a2_90b0* GetConfiguration(Sys_s00a2_90b0* s) { return (IConfig_s00a2_90b0*)s->mpConfiguration; }

// @ 0x00a29be0
bool Sys_s00a2_90b0::ReadTuningValues(const Key12* key)
{
    if (key->a == g_keyA && key->b == g_keyB && key->c == g_keyC) {
        if (!mpConfiguration)
            return false;
        GetConfiguration(this)->GetBool(0x7188e63e, &mBool3fd);
        GetConfiguration(this)->GetFloat(0xe8bc4932, &mFloat400);
        Slot112();
        Names_a29be0* names;
        if (GetConfiguration(this)->GetList1(0x4b2a3424, (void**)&names)) {
            const int count = names->size();
            const Str16_s00a2_90b0* const text = names->data();
            for (int i = 0; i < count; ++i) {
                const char* name = text[i].mpStr;
                const unsigned id = SymbolToId(name);
                name = text[i].mpStr;
                v058(id, name);
            }
        }
        Entry_a29be0* entries;
        unsigned entryCount;
        if (GetConfiguration(this)->GetList2(0x7cb81a35, (void**)&entryCount, (void**)&entries)) {
            for (unsigned i = 0; i < entryCount; ++i)
                v072(entries[i].id);
        }
        const wchar_t* modeName = (const wchar_t*)GetConfiguration(this)->GetString(SymbolToId("dacoutputmode"));
        if (modeName) {
            Name_a29be0 mode(modeName);
            if (FUN_006ab760(&mode, g_wMono))
                SetProperty(0x435b383, 0.0f);
            else if (FUN_006ab760(&mode, g_wStereo))
                SetProperty(0x435b383, 1.0f);
            else if (FUN_006ab760(&mode, g_wQuad))
                SetProperty(0x435b383, g_01470f1c);
            else if (FUN_006ab760(&mode, g_wSurround))
                SetProperty(0x435b383, g_13eb95c);
            else
                SetProperty(0x435b383, 1.0f);
        }
        float value;
        if (GetConfiguration(this)->GetFloat(0x6a371e0, &value))
            SetProperty(0x6a371e0, value);
        SetProperty(0x6df5822d, (float)mPerformanceLevel);
        GetConfiguration(this)->GetUint32(SymbolToId("streampoolnumstreams"), &mStreamPoolNumStreams);
        GetConfiguration(this)->GetUint32(SymbolToId("streampoolbuffersize"), &mStreamPoolBufferSize);
        GetConfiguration(this)->GetUint32(SymbolToId("streampoolmaxrequests"), &mStreamPoolMaxRequests);
        GetConfiguration(this)->GetUint32(SymbolToId("RemoveMostFrequentlyUnusedTimeSliceUSec"), (unsigned*)&mTimeSliceUSec);
        float seconds;
        if (GetConfiguration(this)->GetFloat(SymbolToId("RemoveIfOlderThanSeconds"), &seconds))
            mRemoveOlderThanSec = seconds;
        unsigned cacheMB;
        if (GetConfiguration(this)->GetUint32(SymbolToId("BinaryResourceCacheSizeMB"), &cacheMB))
            mCacheSizeLimit = cacheMB << 20;
        if (mbDisableCache)
            mCacheSizeLimit = 0;
        GetConfiguration(this)->GetUint32(0xed9f3a3d, &mU20c);
        GetConfiguration(this)->GetUint32(0xdcdf5a2d, &mU204);
        GetConfiguration(this)->GetUint32(0xe25ce39d, &mU208);
    }
    return true;
}


// The submixes of a system, each with the name of the submix it plays into, and a counted reference to one.
namespace SubmixTree_00a2a020 {
enum { kMasterSubmix = 0xf1cc1687 };
struct SubmixVirtuals { virtual void AddRef(); virtual void Release(); };
struct Name { const char* mpBegin; const char* mpEnd; bool empty() const { return mpBegin == mpEnd; } };
struct TreeSubmix : SubmixVirtuals {
    char mHeader[0x974];
    Name mOutputName;                                                          // +0x978
    __forceinline bool DisconnectFromSubmix() { return ((EA::Audio::Submix*)this)->DisconnectFromSubmix(); }
    __forceinline bool ConnectToSubmix(TreeSubmix* parent) { return ((Submix_s00a2_6e10*)this)->ConnectToSubmix((Submix_s00a2_6e10*)parent); }
};
struct SubmixRef {
    TreeSubmix* mpObject;
    SubmixRef() : mpObject(0) {}
    SubmixRef(const SubmixRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~SubmixRef() { if (mpObject) mpObject->Release(); }
    SubmixRef& operator=(TreeSubmix* p)
    {
        if (p != mpObject) {
            TreeSubmix* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct TreeSystem {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4();
    virtual void s0e8();
    virtual void s0ec();
    virtual void s0f0();
    virtual unsigned StringToId(const char* name);                             // +0xf4
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void s170();
    virtual void s174();
    virtual void s178();
    virtual TreeSubmix* GetSubmix(unsigned id);                                    // +0x17c
    char mHeader[0x119ba0];
    SubmixRef* mpSubmixesBegin;                                                // +0x119ba4
    SubmixRef* mpSubmixesEnd;                                                  // +0x119ba8
    unsigned IdOf(const Name& name) { return name.empty() || !name.mpBegin ? kMasterSubmix : StringToId(name.mpBegin); }
};
inline unsigned GetOutputId(TreeSystem* system, const TreeSubmix* submix)
{
    const char* const name = submix->mOutputName.mpBegin;
    return submix->mOutputName.empty() || !name ? kMasterSubmix : system->StringToId(name);
}
}
// @ 0x00a2a020
bool SysLike::ConnectSubmixTree()
{
    using namespace SubmixTree_00a2a020;
    TreeSystem* const self = (TreeSystem*)this;
    int nFailed = 0;
    TreeSubmix* const master = self->GetSubmix(kMasterSubmix);
    for (SubmixRef* it = self->mpSubmixesBegin, * const itEnd = self->mpSubmixesEnd; it != itEnd; ++it) {
        SubmixRef submix(*it);
        SubmixRef parent;
        const char* const name = submix.mpObject->mOutputName.empty() ? 0 : submix.mpObject->mOutputName.mpBegin;
        parent = self->GetSubmix(name ? self->StringToId(name) : kMasterSubmix);
        if (!parent.mpObject) {
            ++nFailed;
            continue;
        }
            if (submix.mpObject != master) {
                submix.mpObject->DisconnectFromSubmix();
                if (!submix.mpObject->ConnectToSubmix(parent.mpObject))
                    ++nFailed;
            }
    }
    return nFailed == 0;
}

namespace port_a2a150 {
struct Object { virtual void AddRef() = 0; virtual void Release() = 0; };
struct ObjectRef {
    Object* mpObject;
    ObjectRef() : mpObject(0) {}
    ObjectRef(const ObjectRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
struct Node;
struct Value {
    unsigned  first;
    ObjectRef second;                // +0x04
    Value(const unsigned& key, const ObjectRef& object) : first(key), second(object) {}
};
struct Node : Value { Node* mpNext; };
struct Iterator {
    Node*   mpNode;
    Node**  mpBucket;
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
struct InsertResult { Iterator first; bool second; };
struct TrueType_s00a2a150 {};
struct ObjectMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    InsertResult DoInsertValue(const Value& value, TrueType_s00a2a150);                // 0x00a136f0
    InsertResult insert(const Value& value) { return DoInsertValue(value, TrueType_s00a2a150()); }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
};
}

// @ 0x00a2a150
int SmallStubs::GetOrInsert(int* key)
{
    port_a2a150::ObjectMap* self = (port_a2a150::ObjectMap*)this;
    const port_a2a150::Iterator it = self->find(*(const unsigned*)key);
    if (it != self->end())
        return (int)&it->second;
    return (int)&self->insert(port_a2a150::Value(*(const unsigned*)key, port_a2a150::ObjectRef())).first->second;
}

// @ 0x00a2a210 ??0?$FixedHashMap@$0MI@$0M@$0MJ@U?$HashTable@$0MI@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<200, 12>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a310 ??0?$FixedHashMap@$0JMEA@$0M@$0PKB@U?$HashTable@$0JMEA@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<40000, 12, 4001>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a410 ??0?$FixedHashMap@$09$0M@$0L@U?$HashTable@$09$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<10, 12>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a570 ??0?$FixedHashMap@$0DOI@$07$0DOJ@U?$HashTable@$0DOI@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<1000, 8>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a670 ??0?$FixedHashMap@$0GE@$07$0GF@U?$HashTable@$0GE@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<100, 8>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a770 ??0?$FixedHashMap@$0CHBA@$0M@$0DOJ@U?$HashTable@$0CHBA@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<10000, 12, 1001>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a870 ??0?$FixedHashMap@$0GE@$0M@$0GF@U?$HashTable@$0GE@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<100, 12>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2a970 ??0?$FixedHashMap@$0DC@$07$0DD@U?$HashTable@$0DC@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<50, 8>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a2aa70
void SmallStubs::Dtor()
{
    HashC_00a22110* h = (HashC_00a22110*)((char*)this + 4);
    ((HashBase*)h)->DoFreeNodes((ResNode**)h->mpBuckets, (void*)h->mnBuckets);
    void* p = h->mpBuckets;
    h->mnElements = 0;
    if (h->mnBuckets > 1 && p != h->mpInline) {
        if (p < h->mpPoolBegin || p >= h->mpPoolEnd) {
            operator delete[](p);
        } else {
            *(void**)p = h->mpFreeList;
            h->mpFreeList = p;
            return;
        }
    }
}


// @ 0x00a2ab40
void Vec12::pushEmpty()
{
    if (mpEnd < mpCap) {
        ::new (mpEnd++) E12();
    } else {
        E12 tmp = E12();
        DoInsertValue(mpEnd, &tmp);
    }
}

// @ 0x00a2ab80
void Vec18::pushEmpty()
{
    E18* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 1;
        if (e) {
            e->a = 0; e->b = 0; e->f = 0.0f;
            e->c = 0; e->d = 0; e->e = 0;
        }
    } else {
        E18 tmp;
        tmp.a = 0; tmp.b = 0; tmp.f = 0.0f;
        tmp.c = 0; tmp.d = 0; tmp.e = 0;
        DoInsertValue(e, &tmp);
    }
}

// @ 0x00a2abe0
void ZoneVec::push_back(const Zone_s00a2_a020* v)
{
    u8* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 0x2c;
        if (e)
            *(Zone_s00a2_a020*)e = *v;
    } else {
        DoInsertValue(e, v);
    }
}

struct ArgObj_a2ac20 { virtual void Method0(); virtual void AddRef(); virtual void Release(); };
struct ArgElem_a2ac20 {
    ArgObj_a2ac20* mpObject;
    ArgElem_a2ac20(const ArgElem_a2ac20& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ArgElem_a2ac20() { if (mpObject) mpObject->Release(); }
    ArgElem_a2ac20& operator=(const ArgElem_a2ac20& x)
    {
        ArgObj_a2ac20* const pNew = x.mpObject;
        ArgObj_a2ac20* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
static __forceinline ArgElem_a2ac20* RelocateArgElem_a2ac20(ArgElem_a2ac20* first, ArgElem_a2ac20* last, ArgElem_a2ac20* dest)
{
    return (ArgElem_a2ac20*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}

extern "C" void __cdecl FUN_005c1dc0(ArgElem_a2ac20* first, ArgElem_a2ac20* last, ArgElem_a2ac20* destEnd) throw(...);   // 0x005c1dc0 (copy_backward)

// @ 0x00a2ac20
void SmallStubs::DoInsertValue(ArgElem_a2ac20* pos, const ArgElem_a2ac20* pValue)
{
    if (mpEnd != mpCapacity) {
        const ArgElem_a2ac20* pValueElem = pValue;
        if (pValueElem >= pos && pValueElem < mpEnd)
            ++pValueElem;
        ::new (mpEnd) ArgElem_a2ac20(*(mpEnd - 1));
        FUN_005c1dc0(pos, mpEnd - 1, mpEnd);
        *pos = *pValueElem;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        ArgElem_a2ac20* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(ArgElem_a2ac20);
            pNewData = (ArgElem_a2ac20*)Allocate(nBytes, "EASTL", 0, 0, EASTL_FILE, 0xd1);
        } else {
            pNewData = 0;
        }
        ArgElem_a2ac20* pNewEnd = RelocateArgElem_a2ac20(mpBegin, pos, pNewData);
        ::new (pNewEnd) ArgElem_a2ac20(*pValue);
        ++pNewEnd;
        pNewEnd = RelocateArgElem_a2ac20(pos, mpEnd, pNewEnd);
        if (mpBegin)
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// A hash table of maps with a pool of its own: the nodes that hold them, freed bucket by bucket.
struct TreeNode_a2add0 { TreeNode_a2add0* mpNodeRight; TreeNode_a2add0* mpNodeLeft; };
struct Tree_a2add0 {
    uint32_t         mCompare;
    TreeNode_a2add0  mAnchor;
    TreeNode_a2add0* mpNodeParent;
    __forceinline void Nuke(TreeNode_a2add0* node)
    {
        while (node) {
            ((RBTreeStub*)this)->DoNukeSubtree(node->mpNodeRight);
            TreeNode_a2add0* const left = node->mpNodeLeft;
            operator delete[](node);
            node = left;
        }
    }
    __forceinline ~Tree_a2add0() { Nuke(mpNodeParent); }
};
struct HashNode_a2add0 {
    HashNode_a2add0* mpPoolNext;
    uint32_t         mKey;
    Tree_a2add0      mTree;              // +0x08
    uint32_t         mTreeRest[3];
    HashNode_a2add0* mpNext;             // +0x24
};
struct FixedPool_a2add0 {
    HashNode_a2add0* mpHead;             // +0x00
    HashNode_a2add0* mpNextFree;
    HashNode_a2add0* mpPoolBegin;        // +0x08
    HashNode_a2add0* mpPoolEnd;          // +0x0c
    uint32_t         mPad10;
    HashNode_a2add0* mpBuffer;           // +0x14
    __forceinline void deallocate(HashNode_a2add0* p)
    {
        if (p != mpBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                p->mpPoolNext = mpHead;
                mpHead = p;
            } else
                operator delete[](p);
        }
    }
};
struct HashTable_a2add0 {
    uint32_t         mPad[7];
    FixedPool_a2add0 mPool;              // +0x1c
    __forceinline void DoFreeNode(HashNode_a2add0* node)
    {
        node->mTree.~Tree_a2add0();
        mPool.deallocate(node);
    }
    __declspec(noinline) void DoFreeNodes(HashNode_a2add0** buckets, uint32_t count);
};
__forceinline void EaTable::FreeMiscNodes(void* first, void* last) { ((HashTable_a2add0*)this)->DoFreeNodes((HashNode_a2add0**)first, (uint32_t)last); }

// @ 0x00a2add0
void HashTable_a2add0::DoFreeNodes(HashNode_a2add0** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i) {
        HashNode_a2add0* node = buckets[i];
        while (node) {
            HashNode_a2add0* const freed = node;
            node = node->mpNext;
            DoFreeNode(freed);
        }
        buckets[i] = 0;
    }
}
// @ 0x00a2ae90
// an element's AutoRefCount member (+0x10) destroyed in place: Release through the member's address
static inline void ReleaseRef_a2ae90(void** ref)
{
    if (*ref != 0)
        ((void (__thiscall*)(void*))(*(void***)*ref)[1])(*ref);
}

int SmallStubs::EraseRange(int firstArg, int lastArg)
{
    char* first = (char*)firstArg;
    char* last = (char*)lastArg;
    char* end = *(char**)((char*)this + 4);
    char* newEnd = (char*)ARCopy(last, end, first);
    char* oldEnd = *(char**)((char*)this + 4);
    for (char* p = newEnd; p < oldEnd; p += 0x14)
        ReleaseRef_a2ae90((void**)(p + 0x10));
    *(int*)((char*)this + 4) -= ((last - first) / 0x14) * 0x14;
    return firstArg;
}

static __forceinline AR_s00a2_af30* ARUninitMove_af30(AR_s00a2_af30* first, AR_s00a2_af30* last, AR_s00a2_af30* dest)
{
    AR_s00a2_af30* const result = ARUninitCopy(first, last, dest);
    ARDestroyRange(first, last, dest);
    return result;
}

// @ 0x00a2af30
void ARVector::DoInsertValue(AR_s00a2_af30* pos, const AR_s00a2_af30* value)
{
    if (mpEnd != mpCap) {
        const AR_s00a2_af30* pValue = value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) AR_s00a2_af30(*(mpEnd - 1));
        ARCopyBackward(pos, mpEnd - 1, mpEnd);
        *pos = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        AR_s00a2_af30* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(AR_s00a2_af30);
            pNewData = (AR_s00a2_af30*)Allocate(nBytes, "EASTL", 0, 0, EASTL_FILE, 0xd1);
        } else {
            pNewData = 0;
        }
        AR_s00a2_af30* pNewEnd = ARUninitMove_af30(mpBegin, pos, pNewData);
        ::new (pNewEnd) AR_s00a2_af30(*value);
        ++pNewEnd;
        pNewEnd = ARUninitMove_af30(pos, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpFixed)
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// CopyElems20 (0x00a24750) as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result,
// tag), returning a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct ARTag_a2b2e0 {};
template <typename It> struct ARGenIter_a2b2e0 {
    It mIterator;
    ARGenIter_a2b2e0() : mIterator(It()) {}
    explicit ARGenIter_a2b2e0(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
ARGenIter_a2b2e0<AR_s00a2_af30*> __cdecl ARUninitCopy_a2b2e0(ARGenIter_a2b2e0<const AR_s00a2_af30*> first, ARGenIter_a2b2e0<const AR_s00a2_af30*> last,
                                                            ARGenIter_a2b2e0<AR_s00a2_af30*> result, ARTag_a2b2e0 tag);
static __forceinline AR_s00a2_af30* ARUninitCopyNoTag_a2b2e0(const AR_s00a2_af30* first, const AR_s00a2_af30* last, AR_s00a2_af30* result)
{
    ARTag_a2b2e0 tag;
    const ARGenIter_a2b2e0<AR_s00a2_af30*> i(ARUninitCopy_a2b2e0(ARGenIter_a2b2e0<const AR_s00a2_af30*>(first), ARGenIter_a2b2e0<const AR_s00a2_af30*>(last),
                                                                ARGenIter_a2b2e0<AR_s00a2_af30*>(result), tag));
    return i.base();
}
// @ 0x00a2b2e0
// eastl::vector::DoAssignFromIterator for a forward range (fixed_vector storage at +0x10).
void ARVector::assign(const AR_s00a2_af30* first, const AR_s00a2_af30* last, const AR_s00a2_af30*)
{
    const size_t n = (size_t)(last - first);
    if (n > (size_t)(mpCap - mpBegin)) {
        AR_s00a2_af30* const pNewData = DoAllocate((u32)n, (AR_s00a2_af30*)first, (AR_s00a2_af30*)last);
        Destroy(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpFixed)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpCap = mpEnd = mpBegin + n;
    } else if (n <= (size_t)(mpEnd - mpBegin)) {
        AR_s00a2_af30* const pNewEnd = ARCopy((AR_s00a2_af30*)first, (AR_s00a2_af30*)last, mpBegin);
        Destroy(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const AR_s00a2_af30* const position = first + (mpEnd - mpBegin);
        ARCopy((AR_s00a2_af30*)first, (AR_s00a2_af30*)position, mpBegin);
        mpEnd = ARUninitCopyNoTag_a2b2e0(position, last, mpEnd);
    }
}

namespace SubmixInit_00a2b7d0 {
struct SubmixSystem {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void AddTickable(void* tickable);          // +0x70
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E();
    virtual int GetDefaultVoiceType();                 // +0xbc
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual u32 GetSubmixId(const wchar_t* name);      // +0xf0
    virtual u32 GetNameId(const char* name);           // +0xf4
    virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void GetPlugins(int kind, void** first, void** second);   // +0x184
};
}

// @ 0x00a2b3e0
// A voice template is a text: a line with the version, a line with the plugins (four characters each; "Sen0" can have
// the name of its target behind that, with one character on either side), then a line "property=plugin:index,value" for
// each binding, where the value can be missing.
bool __stdcall FactoryVoiceTemplate_ReadResource(void* obj, OutRes* out, int, int)
{
    if (!obj || !out)
        return false;
    void* const stream = ((void*(__thiscall*)(void*))VFN(obj, 0x18))(obj);
    if (!stream)
        return false;
    SubmixInit_00a2b7d0::SubmixSystem* const system = (SubmixInit_00a2b7d0::SubmixSystem*)g_pSystem;
    if (!system)
        return false;
    out->mKey = *((const OutRes::Key*(__thiscall*)(void*))VFN(obj, 0x10))(obj);
    char line[1024];
    if (!ReadLine(stream, line, sizeof(line)))
        return false;
    if (atol(line) != 1)
        return false;
    int length = ReadLine(stream, line, sizeof(line));
    if (!length)
        return false;
    char name[100];
    char* begin = 0;
    char* current = line;
    char* end = 0;
    {
        char* const lineEnd = line + length;
        while (EA::Text::GetToken(current, lineEnd, ' ', &begin, &end, &current)) {
            out->vecA.pushEmpty();
            E12& plugin = out->vecA.mpEnd[-1];
            const int nameLength = end - begin;
            strncpy(name, begin, nameLength);
            name[nameLength] = 0;
            plugin.b = system->GetNameId(name);
            plugin.a = _byteswap_ulong(*(u32*)begin);
            plugin.c = 0;
            if (plugin.a == 'Sen0' && end - begin > 6) {
                const int targetLength = end - begin - 6;
                strncpy(name, begin + 5, targetLength);
                name[targetLength] = 0;
                plugin.c = system->GetNameId(name);
            }
        }
    }
    while ((length = ReadLine(stream, line, sizeof(line))) > 0) {
        current = line;
        char* const lineEnd = line + length;
        begin = 0;
        end = 0;
        if (!EA::Text::GetToken(current, lineEnd, '=', &begin, &end, &current))
            break;
        u32 property;
        {
            char* const tokenEnd = end;
            const char saved = *tokenEnd;
            *tokenEnd = 0;
            property = EA::Hash::FNV1_String8(begin, 0x811c9dc5u, 1);
            *tokenEnd = saved;
        }
        ++current;
        if (!EA::Text::GetToken(current, lineEnd, ':', &begin, &end, &current))
            break;
        const int nameLength = end - begin;
        strncpy(name, begin, nameLength);
        name[nameLength] = 0;
        const u32 pluginId = system->GetNameId(name);
        const u32 pluginType = _byteswap_ulong(*(u32*)name);
        ++current;
        if (!EA::Text::GetToken(current, lineEnd, ',', &begin, &end, &current))
            break;
        int index;
        {
            char* const tokenEnd = end;
            const char saved = *tokenEnd;
            *tokenEnd = 0;
            index = atol(begin);
            *tokenEnd = saved;
        }
        out->vecB.pushEmpty();
        E18& binding = out->vecB.mpEnd[-1];
        binding.a = property;
        binding.c = pluginId;
        binding.b = index;
        binding.d = pluginType;
        ++current;
        if (EA::Text::GetToken(current, lineEnd, ',', &begin, &end, &current)) {
            char* const tokenEnd = end;
            const char saved = *tokenEnd;
            *tokenEnd = 0;
            binding.f = ParseFloat8(begin);
            binding.e |= 1;
            *tokenEnd = saved;
        }
    }
    return true;
}

// types for 0x00a2b7d0
namespace SubmixInit_00a2b7d0 {
struct VoiceKey { u32 instance; u32 type; u32 group; VoiceKey() : instance(0), type(0), group(0) {} };
// The properties a submix is configured from (the second base of the configuration, at +0x14)
struct Properties {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual bool Has(u32 id);                          // +0x18
    virtual void Slot07(); virtual void Slot08();
    virtual bool GetBool(u32 id, bool* out);           // +0x24
    virtual bool GetInt(u32 id, int* out);             // +0x28
    virtual bool GetUint32(u32 id, u32* out);          // +0x2c
    virtual void Slot0C();
    virtual bool GetKey(u32 id, VoiceKey* out);          // +0x34
    virtual void Slot0E();
    virtual const wchar_t* GetString(u32 id);          // +0x3c
};
struct Configuration { char pad00[0x14]; Properties mProperties; };
typedef EA::Audio::ResourceVoiceTemplate Template;
struct ResourceManager {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual bool GetResource(const VoiceKey& key, Template** out, int a, int b, int c, int d);   // +0x0c
};
// the voice template the submix is built from: its release is the shared out-of-line one
struct VoiceTemplateRef {
    Template* mpObject;
    VoiceTemplateRef() : mpObject(0) {}
    ~VoiceTemplateRef() { if (mpObject) mpObject->Release(); }                             // 0x007a9610
    Template** AsPPTypeParam() { if (mpObject) { Template* const old = mpObject; mpObject = 0; old->Release(); } return &mpObject; }
    Template* operator->() const { return mpObject; }
};
// eastl::string8 as the name conversion returns it
struct String8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    ~String8() { ((EStr_af30*)this)->Dtor(); }
};
String8 ConvertToString8(const wchar_t* text, int length = -1);   // 0x0093c440
struct Name8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    void operator=(const String8& o) { ((CString8_af30*)this)->Assign((const EStr_af30*)&o); }
    const char* c_str() const { return mpBegin; }
};
struct Send { const char* mpName; };
struct Voices : VoiceContainer_s00a2_af30 {};
struct SubmixData {
    char        pad000[4];
    char        mTickable[0x0c];                       // +0x004
    int         mnState;                               // +0x010 the voice container
    int         mSend;                                 // +0x014
    Send**      mpSendsBegin;                          // +0x018
    Send**      mpSendsEnd;                            // +0x01c
    char        pad020[0x970 - 0x20];
    u32         mNameId;                               // +0x970
    u32         mSendId;                               // +0x974
    Name8       mSendName;                             // +0x978
    Name8       mName;                                 // +0x988
    bool        mbInitialized;                         // +0x998
    char        pad999[0x15f8 - 0x999];
    int         mPriority;                             // +0x15f8
    bool        mbStream;                              // +0x15fc
    char        pad15fd[0x1608 - 0x15fd];
    u32         mMode;                                 // +0x1608
    char        pad160c[0x1978 - 0x160c];
    Send        mSendSlot;                             // +0x1978
    Voices& voices() { return *(Voices*)&mnState; }
};
}
// @ 0x00a2b7d0
bool Submix_s00a2_af30::Init(void* param)
{
    using namespace SubmixInit_00a2b7d0;
    SubmixSystem* const system = (SubmixSystem*)g_pSystem;
    if (!system)
        return false;
    SubmixData* const self = (SubmixData*)this;
    Properties* const properties = &((Configuration*)param)->mProperties;
    if (!properties->Has(0x544e850b))
        return false;
    if (!properties->Has(0x2f8b3bf4))
        return false;

    int voiceType = system->GetDefaultVoiceType();
    if (properties->Has(0xed4c265f))
        properties->GetInt(0xed4c265f, &voiceType);
    properties->GetInt(0xb2550953, &self->mPriority);
    properties->GetBool(0x6b16ae3d, &self->mbStream);

    const wchar_t* const name = properties->GetString(0x2f8b3bf4);
    if (name != 0) {
        self->mName = ConvertToString8(name);
        self->mNameId = system->GetNameId(self->mName.c_str());
    }
    if (properties->Has(0x2fe09c83)) {
        const wchar_t* const send = properties->GetString(0x2fe09c83);
        if (send) {
            self->mSendName = ConvertToString8(send);
            self->mSendId = system->GetSubmixId(send);
        }
    }

    VoiceKey key;
    _ReadWriteBarrier();
    properties->GetKey(0x544e850b, &key);
    key.type = 0x29e333b;
    key.group = 0x21407ee;
    VoiceTemplateRef voice;
    if (!((ResourceManager*)EA::ResourceMan::GetManager())->GetResource(key, voice.AsPPTypeParam(), 0, 0, 0, 0))
        return false;

    // from here on the voice template is released by calls to its destructor
#pragma inline_depth(0)
    Voices& voices = *(Voices*)&self->mnState;
    if (!voice.mpObject->ConstructVoice(voiceType, *(EA::Audio::VoiceContainer*)&self->mnState))
        return false;
    if (self->mpSendsBegin == self->mpSendsEnd)
        return false;

    const char* const label = self->mName.mpBegin;
    Send* const slot = &self->mSendSlot;
    slot->mpName = label;
    self->mpSendsBegin[0] = slot;
    voices.SetSendId(self->mSendId);
    if (properties->Has(0x8a69beee))
        properties->GetUint32(0x8a69beee, &self->mMode);
    voices.Create((u8)self->mMode);
    if (self->mnState == 0)
        return false;

    void* first = 0;
    void* second = 0;
    struct SystemTable {
        void* slots[0x184 / 4];
        void (__thiscall* GetPlugins)(SubmixSystem*, int, void**, void**);   // +0x184
    };
    SubmixSystem* const& audio = system;
    (*(SystemTable**)audio)->GetPlugins(audio, 0, &first, &second);
    voices.MaskPluginBindings(first, (int)second);
    voices.CommitBoundProperties();
    void* const tickable = self->mTickable;
    system->AddTickable(tickable);
    self->mbInitialized = true;
    return true;
#pragma inline_depth()
}

// A submix as Shutdown takes it apart: its voices, the primitives it owns and the registers (eastl's fixed hash maps).
namespace SubmixShutdown_00a2bb30 {
struct Ticker {
    virtual void t00();
    virtual void t04();
    virtual void t08();
    virtual void t0c();
    virtual void t10();
    virtual void t14();
    virtual void t18();
    virtual void t1c();
    virtual void t20();
    virtual void t24();
    virtual void t28();
    virtual void t2c();
    virtual void t30();
    virtual void t34();
    virtual void t38();
    virtual void t3c();
    virtual void t40();
    virtual void t44();
    virtual void t48();
    virtual void t4c();
    virtual void t50();
    virtual void t54();
    virtual void t58();
    virtual void t5c();
    virtual void t60();
    virtual void t64();
    virtual void t68();
    virtual void t6c();
    virtual void t70();
    virtual void RemoveTickable(SecondaryBase* tickable);                           // +0x74
};
struct Primitive {
    virtual void AddRef(); virtual void Release(); virtual void p08(); virtual void p0c(); virtual void p10();
    virtual void Shutdown();                                                   // +0x14
    virtual void p18(); virtual void p1c(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void* GetOwner();                                                  // +0x30
};
struct PrimitiveMap {
    struct node_type { u32 mKey; Primitive* mpPrimitive; node_type* mpNext; };
    struct iterator_base { node_type* mpNode; node_type** mpBucket;
        iterator_base(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
        void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; } };
    struct iterator : iterator_base {
        iterator(node_type* p, node_type** b) : iterator_base(p, b) {}
        explicit iterator(node_type** b) : iterator_base(*b, b) {}
        iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
    int mFunctors; node_type** mpBucketArray; u32 mnBucketCount; u32 mnElementCount;
    iterator begin() { iterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __forceinline void DoFreeNodes(node_type** pBucketArray, u32 nBucketCount) { ((PHTable*)this)->FreeBuckets((PHNode**)pBucketArray, nBucketCount); }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct RegisterMap {
    int mFunctors; void** mpBucketArray; u32 mnBucketCount; u32 mnElementCount;
    __forceinline void DoFreeNodes(void** pBucketArray, u32 nBucketCount) { ((HashBase*)this)->DoFreeNodes(pBucketArray, nBucketCount); }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct SendVector {
    void* mpBegin; void* mpEnd;
    void erase(void* first, void* last);                                       // 0x009e0480
    void clear() { erase(mpBegin, mpEnd); }
};
struct Voices {
    int mnState; int mpSend; SendVector mSends;
    __forceinline void Destroy() { ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->Destroy(); }                                                            // 0x00a343e0
    void Shutdown() { Destroy(); mSends.clear(); mpSend = 0; mnState = 0; }
};
}

// @ 0x00a2bb30
bool EA::Audio::Submix::Shutdown()
{
    using namespace SubmixShutdown_00a2bb30;
    Submix_s00a2_f660* const self = (Submix_s00a2_f660*)this;
    if (g_pSystem && self->mbAddedToTick)
        ((Ticker*)g_pSystem)->RemoveTickable(self);
    self->mbAddedToTick = false;
    ((Voices*)&self->mVoiceContainer)->Destroy();
    ((Voices*)&self->mVoiceContainer)->mSends.clear();
    ((Voices*)&self->mVoiceContainer)->mpSend = 0;
    ((Voices*)&self->mVoiceContainer)->mnState = 0;
    self->mId = 0;
    disconnect_00a21590((char*)self);
    for (PrimitiveMap::iterator it = ((PrimitiveMap*)&self->mPrimitives)->begin(), itEnd = ((PrimitiveMap*)&self->mPrimitives)->end(); it.mpNode != itEnd.mpNode; it.increment()) {
        Primitive* const primitive = it.mpNode->mpPrimitive;
        if (primitive->GetOwner() == self)
            primitive->Shutdown();
    }
    ((PrimitiveMap*)&self->mPrimitives)->clear();
    ((RegisterMap*)&self->mRegisters)->clear();
    return true;
}

// What the instrument bank reader fills: a header and one zone per text line.
namespace InstrumentBank_00a2bc40 {
struct Key {
    u32 mInstance, mType, mGroup;
    Key(u32 instance, u32 type, u32 group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct InstrumentZone {
    float mValues[6];                                                          // +0x00
    unsigned short mLowKey, mHighKey;                                          // +0x18, +0x1a
    u32 mSample;                                                               // +0x1c
    u32 mParams[3];                                                            // +0x20
};
struct ZoneList { __forceinline void push_back(const InstrumentZone& zone) { ((::ZoneVec*)this)->push_back((const ::Zone_s00a2_a020*)&zone); } };
struct Instrument {
    u32 mPad00[2];
    Key mKey;                                                                  // +0x08
    int mPlaylist;                                                             // +0x14
    ZoneList mZones;                                                           // +0x18
};
struct Stream;
struct Record {
    virtual void r00(); virtual void r04(); virtual void r08(); virtual void r0c();
    virtual const Key& GetKey();                                               // +0x10
    virtual void r14();
    virtual Stream* GetStream();                                               // +0x18
};
struct Mixer {
    virtual void m000();
    virtual void m004();
    virtual void m008();
    virtual void m00c();
    virtual void m010();
    virtual void m014();
    virtual void m018();
    virtual void m01c();
    virtual void m020();
    virtual void m024();
    virtual void m028();
    virtual void m02c();
    virtual void m030();
    virtual void m034();
    virtual void m038();
    virtual void m03c();
    virtual void m040();
    virtual void m044();
    virtual void m048();
    virtual void m04c();
    virtual void m050();
    virtual void m054();
    virtual void m058();
    virtual void m05c();
    virtual void m060();
    virtual void m064();
    virtual void m068();
    virtual void m06c();
    virtual void m070();
    virtual void m074();
    virtual void m078();
    virtual void m07c();
    virtual void m080();
    virtual void m084();
    virtual void m088();
    virtual void m08c();
    virtual void m090();
    virtual void m094();
    virtual void m098();
    virtual void m09c();
    virtual void m0a0();
    virtual void m0a4();
    virtual void m0a8();
    virtual void m0ac();
    virtual void m0b0();
    virtual void m0b4();
    virtual void m0b8();
    virtual void m0bc();
    virtual void m0c0();
    virtual void m0c4();
    virtual void m0c8();
    virtual void m0cc();
    virtual void m0d0();
    virtual void m0d4();
    virtual void m0d8();
    virtual void m0dc();
    virtual void m0e0();
    virtual void m0e4();
    virtual void m0e8();
    virtual void m0ec();
    virtual void m0f0();
    virtual void m0f4();
    virtual void m0f8();
    virtual void m0fc();
    virtual void m100();
    virtual void m104();
    virtual void m108();
    virtual void m10c();
    virtual void m110();
    virtual void m114();
    virtual void m118();
    virtual void m11c();
    virtual void m120();
    virtual void m124();
    virtual void m128();
    virtual void m12c();
    virtual void m130();
    virtual void m134();
    virtual void m138();
    virtual void m13c();
    virtual void m140();
    virtual void m144();
    virtual void m148();
    virtual void m14c();
    virtual void m150();
    virtual void m154();
    virtual void m158();
    virtual void m15c();
    virtual void m160();
    virtual void m164();
    virtual void m168();
    virtual void m16c();
    virtual void m170();
    virtual void m174();
    virtual void m178();
    virtual void m17c();
    virtual void m180();
    virtual void m184();
    virtual void* FindPlaylist(const Key& key);                                // +0x188
    virtual void m18c();
    virtual void m190();
    virtual void m194();
    virtual void m198();
    virtual void m19c();
    virtual void m1a0();
    virtual int GetPlaylistIndex(u32 id);                                      // +0x1a4
};
}

// @ 0x00a2bc40
bool __stdcall FactoryInstrumentBank_ReadResource(InstrumentBank_00a2bc40::Record* record, InstrumentBank_00a2bc40::Instrument* out,
                                                  int, int)
{
    using namespace InstrumentBank_00a2bc40;
    if (!record || !out)
        return false;
        Stream* const stream = record->GetStream();
        if (!stream)
            return false;
        out->mKey = record->GetKey();
        char line[1024];
        if (!ReadLine((void*)stream, line, sizeof(line)))
            return false;
        if (atol(line) != 1)
            return false;
        while ((int)ReadLine((void*)stream, line, sizeof(line)) > 0) {
            if (line[0] != '#') {
                InstrumentZone zone;
                sscanf(line, "%f %f %f %f %f %f %x %x %x %x %x %x",
                       &zone.mValues[0], &zone.mValues[1], &zone.mValues[2], &zone.mValues[3], &zone.mValues[4], &zone.mValues[5],
                       &zone.mLowKey, &zone.mHighKey, &zone.mSample, &zone.mParams[0], &zone.mParams[1], &zone.mParams[2]);
                const Key key(zone.mSample, 0x1a527db, 0x21407ee);
                if (((Mixer*)g_pSystem)->FindPlaylist(key)) {
                    const int playlist = ((Mixer*)g_pSystem)->GetPlaylistIndex(zone.mSample);
                    if (out->mPlaylist == -1 && playlist != -1)
                        out->mPlaylist = playlist;
                }
                out->mZones.push_back(zone);
            }
        }
        return true;
}

// The sounds a system plays, linked through a node at +0x10 (eastl's intrusive list), and a counted reference to one.
struct SoundVirtuals_00a2be10 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Stop(int reason, bool immediate);   // +0x18
};
struct SoundMixable_00a2be10 : EA::Audio::IMixable { int mHeader[2]; };   // the sound's properties, at +0x04
struct SoundNode_00a2be10 { SoundNode_00a2be10* mpNext; SoundNode_00a2be10* mpPrev; };
struct Sound_00a2be10 : SoundVirtuals_00a2be10, SoundMixable_00a2be10, SoundNode_00a2be10 {};
struct SoundRef_00a2be10 {
    Sound_00a2be10* mpObject;
    SoundVirtuals_00a2be10* Object() const { return mpObject; }
    SoundRef_00a2be10(Sound_00a2be10* p) : mpObject(p) { if (mpObject) Object()->AddRef(); }
    ~SoundRef_00a2be10() { if (mpObject) Object()->Release(); }
    Sound_00a2be10* operator->() const { return mpObject; }
};
struct SoundList_00a2be10 {
    struct iterator {
        Sound_00a2be10* mpNode;
        explicit iterator(Sound_00a2be10* p = 0) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
        iterator& operator++() { mpNode = static_cast<Sound_00a2be10*>(mpNode->mpNext); return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
        Sound_00a2be10* operator*() const { return mpNode; }
    };
    SoundNode_00a2be10 mAnchor;
    iterator begin() { return iterator(static_cast<Sound_00a2be10*>(mAnchor.mpNext)); }
    iterator end() { return iterator(static_cast<Sound_00a2be10*>(&mAnchor)); }
};
struct SoundVectorBase_00a2be10 {
    Sound_00a2be10** mpBegin; Sound_00a2be10** mpEnd; Sound_00a2be10** mpCapacity; unsigned mAllocator[2];
    SoundVectorBase_00a2be10() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SoundVectorBase_00a2be10() { if (mpBegin && ((unsigned*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct SoundVector_00a2be10 : SoundVectorBase_00a2be10 {
    SoundVector_00a2be10() {}
    typedef Sound_00a2be10* value_type;
    static void DoDestroyValues(value_type* first, value_type* last) { for (; first < last; ++first) first->~value_type(); }
    ~SoundVector_00a2be10() { DoDestroyValues(mpBegin, mpEnd); }
    __declspec(noinline) void DoInsertValue(Sound_00a2be10** position, Sound_00a2be10* const& value)   // 0x00a80dd0
    {
        if (mpEnd != mpCapacity) {
            Sound_00a2be10* const* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            if (mpEnd)
                *mpEnd = *(mpEnd - 1);
            Sound_00a2be10** const last = mpEnd - 1;
            memmove(mpEnd - (last - position), position, (char*)last - (char*)position);
            *position = *pValue;
            ++mpEnd;
        } else {
            const unsigned nPrevSize = mpEnd - mpBegin;
            const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            Sound_00a2be10** const pNewData = nNewSize ? (Sound_00a2be10**)operator new(nNewSize * 4, "EASTL", 0, 0, EASTL_FILE, 0xd1) : 0;
            const int nBefore = (char*)position - (char*)mpBegin;
            Sound_00a2be10** pNewEnd = (Sound_00a2be10**)memcpy(pNewData, mpBegin, nBefore);
            pNewEnd += nBefore >> 2;
            if (pNewEnd)
                *pNewEnd = value;
            ++pNewEnd;
            const int nAfter = (char*)mpEnd - (char*)position;
            pNewEnd = (Sound_00a2be10**)memcpy(pNewEnd, position, nAfter);
            pNewEnd += nAfter >> 2;
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    bool empty() const { return mpBegin == mpEnd; }
    Sound_00a2be10*& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void push_back(Sound_00a2be10* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Sound_00a2be10*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct SystemSounds_00a2be10 { char mHeader[0x157438]; SoundList_00a2be10 mSounds; };   // the playing sounds: +0x157438
// @ 0x00a2be10
void EA::Audio::System::StopAllSounds(bool param)
{
    SoundVector_00a2be10 sounds;
    SoundList_00a2be10::iterator it = ((SystemSounds_00a2be10*)this)->mSounds.begin();
    const SoundList_00a2be10::iterator itEnd = ((SystemSounds_00a2be10*)this)->mSounds.end();
    while (it != itEnd) {
        sounds.push_back(*it);
        ++it;
    }
    while (!sounds.empty()) {
        SoundRef_00a2be10 sound(sounds.back());
        sounds.pop_back();
        sound->Stop(3, param);
    }
}

// @ 0x00a2bf30
void System_s00a2_af30::InsertSound(void* item)
{
    if (!item) return;
    ((void(__thiscall*)(void*))VFN(item, 0))(item);

    SoundList_s00a2_af30* list = (SoundList_s00a2_af30*)((char*)this + 0x157c60);
    SoundNode* node = list->mpFree;
    if (node) {
        list->mpFree = node->mpNext;
    } else {
        unsigned nNodeSize = list->mnNodeSize;
        node = (SoundNode*)::operator new(nNodeSize, "EASTL", 0, 0,
                                          EASTL_FILE, 0xd1);
    }
    void** body = (void**)((char*)node + 8);
    if (body) *body = item;
    node->mpNext = (SoundNode*)&list->mHead;      // next = sentinel address
    node->mpPrev = list->mHead.mpPrev;
    list->mHead.mpPrev->mpNext = node;            // old last -> new node
    list->mHead.mpPrev = node;
}

// The resource manager's request, and a counted texture that can receive its result.
struct TextureManager_00a2bfa0 {
    virtual void m00(); virtual void m04(); virtual void m08();
    virtual bool GetResource(const Key_s00a2_bfa0* key, TexObj** pResult, int a, int b, int c, int d);   // +0x0c
};
static __forceinline TextureManager_00a2bfa0* GetTextureManager_00a2bfa0() { return (TextureManager_00a2bfa0*)EA::ResourceMan::GetManager(); }
struct ReceivedTexture_00a2bfa0 : TextureRef_s00a2_90b0 {
    TexObj** Receive()
    {
        if (mpObject) {
            TexObj* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};

// @ 0x00a2bfa0
bool Sys_s00a2_bfa0::GetTextureInstance(const Key_s00a2_bfa0* key, void** out)
{
    const TextureMap_s00a2_90b0::iterator it = ((TextureMap_s00a2_90b0*)&texTable)->find(*(const Key12*)key);
    if (it.mpNode != ((TextureMap_s00a2_90b0*)&texTable)->end().mpNode) {
        TexObj* const known = it.mpNode->mValue.second.mpObject;
        if (!known)
            return false;
        if (out) {
            NotifyTex(key);
            known->AddRef();
            *out = known;
        }
        return true;
    }
    ReceivedTexture_00a2bfa0 texture;
    const bool found = GetTextureManager_00a2bfa0()->GetResource(key, texture.Receive(), 0, 0, 0, 0);
    ((TextureMap_s00a2_90b0*)&texTable)->insert(TextureMap_s00a2_90b0::value_type(*(const Key12*)key, texture));
    if (!found)
        return false;
    if (out) {
        NotifyTex(key);
        texture.mpObject->AddRef();
        *out = texture.mpObject;
    }
    return true;
}

// Declarations the functions below use (from s00a2bfa0.cpp).
namespace port_00a2c590 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual int Init() = 0;                                         // +0x20
    virtual void Slot09() = 0;
    virtual bool Handle(void* pMessage) = 0;                        // +0x28
};
}

namespace port_00a2c590 {
struct Group_s00a2_1cb0 : Object {
    int mnData04[0x61c];
    Group_s00a2_1cb0(unsigned nId);                                            // 0x00a145c0
    int AddRef();
    int Release();
    void Slot02();
    void Slot03();
    void Slot04();
    void Slot05();
    void Slot06();
    void Slot07();
    int Init();
    void Slot09();
    bool Handle(void* pMessage);
    __forceinline static void* operator new(unsigned n, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine) { return ::operator new(n, pName, nFlags, nDebugFlags, pFile, nLine); }   // 0x00f473a0
    static void operator delete(void* p, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
};
}

namespace port_00a2c590 {
struct GroupRef {
    Object* mpObject;
    GroupRef() : mpObject(0) {}
    GroupRef(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~GroupRef() { if (mpObject) mpObject->Release(); }
    GroupRef& operator=(Object* p)
    {
        Object* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    Object* operator->() const { return mpObject; }
};
}

namespace port_00a2c590 {
struct Node {
    unsigned  first;
    Object*  second;                    // +0x04
    Node* mpNext;
};
}

namespace port_00a2c590 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator() {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
}

namespace port_00a2c590 {
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
}

namespace port_00a2c590 {
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
}

namespace port_00a2c590 {
// eastl::hash_map
struct HashMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    GroupRef& operator[](const unsigned& key);                      // 0x00a2a150
};
}

namespace port_00a2c590 {
struct System {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot2d() = 0;
    virtual void Slot2e() = 0;
    virtual void Slot2f() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3a() = 0;
    virtual void Slot3b() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot3d() = 0;
    virtual void Slot3e() = 0;
    virtual void Slot3f() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4a() = 0;
    virtual void Slot4b() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot4d() = 0;
    virtual void Slot4e() = 0;
    virtual void Slot4f() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot5a() = 0;
    virtual void OnGroupAdded(Object* pGroup) = 0;                  // +0x16c
    char    mnData04[0x119bb4];
    HashMap mGroups;                // +0x119bb8
    bool AddGroup(unsigned nId);
};
}

namespace port_00a2c450 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual int Init() = 0;                                         // +0x20
    virtual void Slot09() = 0;
    virtual bool Handle(void* pMessage) = 0;                        // +0x28
};
}

namespace port_00a2c450 {
struct Group_s00a2_1cb0 : Object {
    int mnData04[0x61c];
    Group_s00a2_1cb0(unsigned nId);                                            // 0x00a145c0
    int AddRef();
    int Release();
    void Slot02();
    void Slot03();
    void Slot04();
    void Slot05();
    void Slot06();
    void Slot07();
    int Init();
    void Slot09();
    bool Handle(void* pMessage);
    __forceinline static void* operator new(unsigned n, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine) { return ::operator new(n, pName, nFlags, nDebugFlags, pFile, nLine); }   // 0x00f473a0
    static void operator delete(void* p, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
};
}

namespace port_00a2c450 {
struct GroupRef {
    Object* mpObject;
    GroupRef() : mpObject(0) {}
    GroupRef(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~GroupRef() { if (mpObject) mpObject->Release(); }
    GroupRef& operator=(Object* p)
    {
        Object* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    Object* operator->() const { return mpObject; }
};
}

namespace port_00a2c450 {
struct Node {
    unsigned  first;
    Object*  second;                    // +0x04
    Node* mpNext;
};
}

namespace port_00a2c450 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator() {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
}

namespace port_00a2c450 {
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
}

namespace port_00a2c450 {
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
}

namespace port_00a2c450 {
// eastl::hash_map
struct HashMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    GroupRef& operator[](const unsigned& key);                      // 0x00a2a150
};
}

namespace port_00a2c450 {
struct System {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot2d() = 0;
    virtual void Slot2e() = 0;
    virtual void Slot2f() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3a() = 0;
    virtual void Slot3b() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot3d() = 0;
    virtual void Slot3e() = 0;
    virtual void Slot3f() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4a() = 0;
    virtual void Slot4b() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot4d() = 0;
    virtual void Slot4e() = 0;
    virtual void Slot4f() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot5a() = 0;
    virtual void OnGroupAdded(Object* pGroup) = 0;                  // +0x16c
    char    mnData04[0x119bb4];
    HashMap mGroups;                // +0x119bb8
    bool SendToGroup(unsigned nId, void* pMessage);
};
}

namespace port_00a2c450 {
// @ 0x00a2c450
bool System::SendToGroup(unsigned nId, void* pMessage)
{
    GroupRef group;
    const Iterator it = mGroups.find(nId);
    if (it == mGroups.end()) {
        group = new ("Audio", 0, 0, 0, 0) Group_s00a2_1cb0(nId);
        group->Init();
        mGroups[nId] = group.mpObject;
        OnGroupAdded(group.mpObject);
    }
    else
        group = it->second;
    return group->Handle(pMessage);
}
}

namespace port_00a2c590 {
// @ 0x00a2c590
bool System::AddGroup(unsigned nId)
{
    const Iterator it = mGroups.find(nId);
    if (it != mGroups.end())
        return false;
    GroupRef group(new ("Audio", 0, 0, 0, 0) Group_s00a2_1cb0(nId));
    group->Init();
    mGroups[nId] = group.mpObject;
    OnGroupAdded(group.mpObject);
    return true;
}
}

// @ 0x00a2c6c0
namespace EA { namespace Audio {
bool System_s00a2_c6c0::DoCommand(Command_s00a0_f350* cmd)
{
    CommandResolveAT(cmd);
    switch (cmd->Type()) {

    case 0x3475331: {
        u32 id, handle;
        cmd->GetUint32(0x3475381, &id);
        cmd->GetUint32(0x3475385, &handle);
        Vec3 pos;
        Vec3* ppos = 0;
        if (cmd->GetVector3(0x39e41ea, &pos.x))
            ppos = &pos;
        if (Play(id, handle, 0, ppos, 0))
            break;
        mLookup.Find(id);
        StopSound(handle, true);
        return false;
    }

    case 0x407ab40: {
        u32 a, b;
        cmd->GetUint32(0x3475385, &a);
        cmd->GetUint32(0x34753a7, &b);
        UnsubscribeFromOutput(a, b);
        break;
    }

    case 0x437419c: {
        u32 a = 0, b = 0, c = 0;
        cmd->GetUint32(0x43741f1, &a);
        cmd->GetUint32(0x43741ff, &b);
        cmd->GetUint32(0x43743cb, &c);
        if (a == 0 || b == 0 || c == 0)
            break;
        HashIter it = mStyleTable.find(b);
        if (it.node == mStyleTable.end().node)
            break;
        IStyle* style = it.node->value;
        VisualEffectRef ref;
        if (GetPrimitiveProxy(a, ref.AsPPTypeParam()))
            style->Start(c, ref.get());
        break;
    }

    case 0x43741d8: {
        u32 a = 0, b = 0, c = 0;
        cmd->GetUint32(0x43741f1, &a);
        cmd->GetUint32(0x43741ff, &b);
        cmd->GetUint32(0x43743cb, &c);
        if (a == 0 || b == 0 || c == 0)
            break;
        HashIter it = mStyleTable.find(b);
        if (it.node == mStyleTable.end().node)
            break;
        IStyle* style = it.node->value;
        VisualEffectRef ref;
        if (GetPrimitiveProxy(a, ref.AsPPTypeParam()))
            style->Stop(c, ref.get());
        break;
    }

    case 0x3475365: {
        u32 handle;
        if (!cmd->GetUint32(0x3475385, &handle))
            return false;
        if (!StartSoundFromCommand(cmd, handle))
            Post(0x3a129ee, handle, 0, 0, 0);
        break;
    }

    case 0x347537a: {
        u32 a, b, size;
        cmd->GetUint32(0x3475385, &a);
        cmd->GetUint32(0x34753a7, &b);
        void* data = cmd->GetData(0x34753b0, (void**)&size);
        SetSoundData(a, b, data, size);
        break;
    }

    case 0x347536f: {
        u32 handle; float v;
        cmd->GetUint32(0x3475385, &handle);
        cmd->GetFloat(0x34753a4, &v);
        SetSoundGain(handle, v);
        break;
    }

    case 0x4fe2220: {
        u32 a;
        cmd->GetUint32(0x4362049, &a);
        StopGroup(a);
        break;
    }

    case 0x7f43dd0:
        mbHasVec15bbe4 = 0;
        break;
    case 0x7f43dc0:
        cmd->GetVector3(0x39e41ea, &mVec15bbe4.x);
        mbHasVec15bbe4 = 1;
        break;

    case 0x399197f: {
        u32 handle;
        cmd->GetUint32(0x3475385, &handle);
        CreatePrimitiveProxy(handle, cmd->GetString8(0x347537e));
        break;
    }

    case 0x7ead55c: {
        u32 a;
        if (cmd->GetUint32(0x4362049, &a)) {
            SoundIter first = mSounds.begin();
            SoundIter last = mSounds.end();
            for (Sound_s00a2_c6c0 *s = first.p, *end = last.p; s != end; s = static_cast<Sound_s00a2_c6c0*>(s->next)) {
                if (s->IsInGroup(a))
                    s->Finish(3, 0);
            }
        }
        break;
    }

    case 0x436201e: {
        u32 handle;
        u32 info[3] = { 0, 0, 0 };
        cmd->GetUint32(0x4362059, &info[1]);
        cmd->GetUint32(0x3475385, &info[0]);
        cmd->GetUint32(0x4362049, &info[2]);
        SetOwner(info);
        cmd->GetUint32(0x3475385, &handle);
        Sound_s00a2_c6c0* first = ToSound(mSounds.anchor.next);
        Sound_s00a2_c6c0* s = first;
        Sound_s00a2_c6c0* end = ToSound(&mSounds.anchor);
        for (; s != end; s = static_cast<Sound_s00a2_c6c0*>(s->next)) {
            if (s->BelongsTo(handle))
                s->Refresh();
        }
        break;
    }

    case 0x4503efa: {
        u32 a;
        cmd->GetUint32(0x4501144, &a);
        StopSignalTapOnSubmix(a);
        break;
    }

    case 0x3475373: {
        u32 handle; float a, b, c;
        cmd->GetUint32(0x3475385, &handle);
        cmd->GetFloat(0x3475391, &a);
        cmd->GetFloat(0x3475395, &b);
        cmd->GetFloat(0x3475398, &c);
        SetSoundPosition(handle, a, b, c);
        break;
    }

    case 0x3991984: {
        u32 handle; float v;
        cmd->GetUint32(0x3475385, &handle);
        cmd->GetFloat(0x34753aa, &v);
        UpdatePrimitiveProxy(handle, v);
        break;
    }

    case 0x3992099: {
        u32 listener = 0;
        Vec3 pos;
        Mat33 mat;
        cmd->GetUint32(0x490d2eb, &listener);
        cmd->GetVector3(0x3abafae, &pos.x);
        mListenerPos[listener] = pos;
        cmd->GetMatrix33(0x39e41fc, mat.m);
        mListenerMat[listener] = mat;
        break;
    }

    case 0x44f2b21: {
        u32 id, b;
        u32 c = 0, d = 1;
        cmd->GetUint32(0x3475385, &id);
        cmd->GetUint32(0x42c8c8b, &b);
        cmd->GetUint32(0x47fc2f4, &c);
        cmd->GetUint32(0x47fc2fa, &d);
        bool bB = b != 0;
        bool bD = d != 0;
        SoundIter first = mSounds.begin();
        SoundIter last = mSounds.end();
        for (Sound_s00a2_c6c0 *s = first.p, *end = last.p; s != end; s = static_cast<Sound_s00a2_c6c0*>(s->next)) {
            if (s->IsInGroup(id))
                s->Pause(bB, c, 2.0f, bD);
        }
        UIntVector& v = mUIntVector;
        for (u32 *p = mUIntVector.mpBegin, *last = mUIntVector.mpEnd; p != last; ++p) {
            if (*p == id) {
                if (b == 0) {
                    *p = last[-1];
                    --v.mpEnd;
                }
                return true;
            }
        }
        if (v.mpEnd < v.mpCapacity)
            ::new (v.mpEnd++) u32(id);
        else
            v.DoInsertValue(v.mpEnd, id);
        break;
    }

    case 0x566783b: {
        u32 a, e = 0;
        float f;
        cmd->GetUint32(0x34753a7, &a);
        if (cmd->SetT1(0x34753ad, 0, 0))
            cmd->GetUint32(0x34753ad, &e);
        cmd->GetFloat(0x34753aa, &f);
        BroadcastProperty(a, f, e != 0);
        break;
    }

    case 0x435b26d:
        mbFlag3fc = 1;
        break;

    case 0x3475376: {
        u32 a, b, e = 0;
        float f;
        cmd->GetUint32(0x3475385, &a);
        cmd->GetUint32(0x34753a7, &b);
        if (cmd->SetT1(0x34753ad, 0, 0))
            cmd->GetUint32(0x34753ad, &e);
        cmd->GetFloat(0x34753aa, &f);
        SetSoundProperty(a, b, f, e != 0);
        break;
    }

    case 0x3cdd1a9: {
        u32 a; float v;
        cmd->GetUint32(0x34753a7, &a);
        cmd->GetFloat(0x34753aa, &v);
        SetProperty(a, v);
        break;
    }

    case 0x45010e7: {
        u32 a, b, c;
        void* p = 0;
        void* q = 0;
        cmd->GetUint32(0x4501144, &a);
        cmd->GetUint32(0x4502374, &b);
        cmd->GetUint32(0x4597e49, &c);
        cmd->GetVoidPtr(0x45705b8, &p);
        cmd->GetVoidPtr(0x45706c7, &q);
        StartSignalTapOnSubmix(a, c, b, p, q);
        break;
    }

    case 0x60c62f5: {
        u32 size;
        // The command itself is not needed any more; its storage holds the id cursor from here on.
        u32*& ids = *(u32**)&cmd;
        ids = (u32*)cmd->GetData(0x60c631d, (void**)&size);
        if (ids) {
            const u32 numIds = size >> 2;
            for (u32 n = 0; n < numIds; ++n) {
                u32 id = *ids++;
                VisualEffectRef ref;
                if (GetConfigurationInternal(id, ref.AsPPTypeParam(), 0x21407ee)) {
                    u32 count;
                    Key* keys;
                    if (ref->GetKeys(0x701ed91e, &count, &keys)) {
                        for (u32 i = 0; i < count; ++i) {
                            Key k = *keys++;
                            k.type = 0x1a527db;
                            k.group = 0x21407ee;
                            Preload(&k, 0, 0);
                        }
                    }
                } else {
                    Key k;
                    k.instance = id;
                    k.type = 0x1a527db;
                    k.group = 0x21407ee;
                    Preload(&k, 0, 0);
                }
            }
        }
        break;
    }

    case 0x407ab38: {
        u32 a, b;
        cmd->GetUint32(0x3475385, &a);
        cmd->GetUint32(0x34753a7, &b);
        SubscribeToOutput(a, b);
        break;
    }

    case 0x44888b0: {
        u32 flag = 0;
        cmd->GetUint32(0x34753a0, &flag);
        SetPaused(flag != 0);
        break;
    }

    case 0x673a543: {
        u32 a, b;
        cmd->GetUint32(0x4362049, &a);
        cmd->GetUint32(0x3475385, &b);
        SubscribeToGroup(a, b);
        break;
    }

    case 0x673a567: {
        u32 a, b;
        cmd->GetUint32(0x4362049, &a);
        cmd->GetUint32(0x3475385, &b);
        UnsubscribeFromGroup(a, b);
        break;
    }

    case 0x42c8c77: {
        u32 a, b, c = 0, d = 1;
        cmd->GetUint32(0x3475385, &a);
        cmd->GetUint32(0x42c8c8b, &b);
        cmd->GetUint32(0x47fc2f4, &c);
        cmd->GetUint32(0x47fc2fa, &d);
        Sound_s00a2_c6c0* obj = FindSound(a);
        if (obj)
            obj->Pause(b != 0, c, -1.0f, d != 0);
        break;
    }

    case 0x4640907: {
        u32 a, size;
        u32 n = 0;
        void* p = 0;
        void* q = 0;
        cmd->GetUint32(0x4501144, &a);
        cmd->GetVoidPtr(0x45705b8, &p);
        cmd->GetVoidPtr(0x45706c7, &q);
        void* data = cmd->GetData(0x4501150, (void**)&size);
        if (data)
            n = size >> 2;
        AddSignalTapPacketsToSubmix(a, data, n, p, q);
        break;
    }

    case 0x347536b:
    case 0x3a12a81: {
        u32 handle, flag;
        cmd->GetUint32(0x3475385, &handle);
        cmd->GetUint32(0x34753a0, &flag);
        StopSound(handle, flag != 0);
        break;
    }

    case 0x44888b5: {
        SoundIter first = mSounds.begin();
        SoundIter last = mSounds.end();
        for (Sound_s00a2_c6c0 *s = first.p, *end = last.p; s != end; s = static_cast<Sound_s00a2_c6c0*>(s->next)) {
            if (s->IsPlaying(-1, 0))
                s->Finish(3, 0);
        }
        break;
    }

    }
    return true;
}
}}

// A primitive the system plays from, the map of them by id, and the system's own message calls.
namespace Primitives_00a2d790 {
struct Primitive {
    virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c();
    virtual bool IsValid();                                                    // +0x10
    virtual void v14();
    virtual unsigned GetId();                                                  // +0x18
    virtual float GetValue();                                                  // +0x1c
};
struct PrimitiveRef { Primitive* mpObject; PrimitiveRef& operator=(Primitive* p); };   // 0x00b5f950
struct PrimitiveMap {
    struct node_type { unsigned mKey; PrimitiveRef mSecond; node_type* mpNext; };
    struct iterator { node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(node_type** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };
    friend bool operator!=(const iterator& a, const iterator& b) { return a.mpNode != b.mpNode; }
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __declspec(noinline) iterator find(const unsigned& k)                      // 0x00645ed0
    {
        const unsigned c = mnBucketCount;
        node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* pNode = pb[n];
        for (; pNode; pNode = pNode->mpNext)
            if (k == pNode->mKey)
                break;
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    __forceinline PrimitiveRef& operator[](const unsigned& k) { return *(PrimitiveRef*)((SmallStubs*)this)->GetOrInsert((int*)&k); }
};
struct Messages {
    virtual void m00();
    virtual void m04();
    virtual void m08();
    virtual void m0c();
    virtual void m10();
    virtual void m14();
    virtual void m18();
    virtual void m1c();
    virtual void m20();
    virtual void m24();
    virtual void m28();
    virtual void m2c();
    virtual void m30();
    virtual void m34();
    virtual void Begin(unsigned event);                                        // +0x38
    virtual void SetFloat(unsigned id, float value);                           // +0x3c
    virtual void SetUint(unsigned id, unsigned value);                         // +0x40
    virtual void m44(); virtual void m48(); virtual void m4c(); virtual void m50(); virtual void m54();
    virtual void End();                                                        // +0x58
};
}

// @ 0x00a2d790
bool EA::Audio::System::RegisterPrimitive(EA::Audio::IPrimitive * p)
{
    using namespace Primitives_00a2d790;
    if (!p)
        return false;
    if (!((Primitive*)p)->IsValid())
        return false;
    const unsigned id = ((Primitive*)p)->GetId();
    unsigned key = id;
    PrimitiveMap& primitives = *(PrimitiveMap*)((char*)this + 0x13f4);
    const PrimitiveMap::iterator it = primitives.find(key);
    if (it != primitives.end())
        return false;
    primitives[key] = (Primitive*)p;
    ((Messages*)this)->Begin(0x399197f);
    ((Messages*)this)->SetUint(0x3475385, id);
    ((Messages*)this)->End();
    ((Messages*)this)->Begin(0x3991984);
    ((Messages*)this)->SetUint(0x3475385, id);
    ((Messages*)this)->SetFloat(0x34753aa, ((Primitive*)p)->GetValue());
    ((Messages*)this)->End();
    return true;
}

// The 0x1c-byte feedback event object: allocated and freed through the audio allocator pair, constructed
// from the system; its first virtual is called once it exists.
struct FeedbackEvent_00a2d880 {
    virtual void Start();
    char m04[0x18];
    FeedbackEvent_00a2d880(AudioSystem* system);          // 0x00a17100
    __forceinline static void* operator new(size_t size) { return FUN_00a17090(size); }   // 0x00a17090
    static void  operator delete(void* p, size_t size);   // 0x00a170d0
};
// The eastl hash map at +0x23e4 (key -> feedback event). find (0x00645ed0, matched from match/synth) has its
// body here as well: with the body in view the compiler knows the iterator's address is not kept, and retail
// reuses the iterator's slot for the allocation that follows.
struct FeedbackMap_00a2d880 {
    struct value_type { uint first; FeedbackEvent_00a2d880* second; };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator_base { node_type* mpNode; node_type** mpBucket;
        iterator_base(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {} };
    struct iterator : iterator_base {
        iterator(node_type* p = 0, node_type** b = 0) : iterator_base(p, b) {}
        explicit iterator(node_type** b) : iterator_base(*b, b) {}
        iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    node_type* DoFindNode(node_type* pNode, const unsigned& k) const {
        for(; pNode; pNode = pNode->mpNext) if(k == pNode->mValue.first) return pNode;
        return 0; }
    __declspec(noinline) iterator find(const unsigned& k)            // 0x00645ed0
    {
        const unsigned c = mnBucketCount; node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    FeedbackEvent_00a2d880*& operator[](const uint& key);            // 0x00a2a510
};

// @ 0x00a2d880
bool AudioSystem::FUN_00a2d880(uint key, void* out)
{
    FeedbackMap_00a2d880* map = (FeedbackMap_00a2d880*)((uchar*)this + 0x23e4);
    const FeedbackMap_00a2d880::iterator it = map->find(key);
    if (it.mpNode != map->end().mpNode)
        return false;
    FeedbackEvent_00a2d880* event = new FeedbackEvent_00a2d880(this);
    event->Start();
    (*map)[key] = event;
    return true;
}

// the constructor's view of the 0x00a2d940 object: a base (vtable 0x13eb394, restored if construction fails), its own
// vtable, and the tree at +4 built from `arg` by its out-of-line constructor (0x00a26fa0)
struct TreeObjBase_00a2d940 { virtual void Slot0(); ~TreeObjBase_00a2d940() {} };
struct TreeObjNode_00a2d940 { TreeObjNode_00a2d940* mpRight; TreeObjNode_00a2d940* mpLeft; };
struct TreeObjTree_00a2d940 {
    int mCompare;
    TreeObjNode_00a2d940* mpRight;
    TreeObjNode_00a2d940* mpLeft;
    TreeObjNode_00a2d940* mpRoot;
    int mColor, mnSize, mAllocator;
    __forceinline TreeObjTree_00a2d940(void* arg) { ((Mapped_00a2e420*)this)->Mapped_00a2e420::Mapped_00a2e420(*(const Mapped_00a2e420*)arg); } ~TreeObjTree_00a2d940()
    {
        TreeObjNode_00a2d940* pNode = mpRoot;
        while (pNode) {
            ((Tree*)this)->DoNukeSubtree(pNode->mpRight);
            TreeObjNode_00a2d940* const pLeft = pNode->mpLeft;
            operator delete[](pNode);
            pNode = pLeft;
        }
    }
};
struct TreeObj_00a2d940 : TreeObjBase_00a2d940 {
    TreeObjTree_00a2d940 mTree;   // +4
    TreeObj_00a2d940(void* arg);
};

// @ 0x00a2d940
TreeObj_00a2d940::TreeObj_00a2d940(void* arg)
    : mTree(arg)
{
}

// @ 0x00a2d990
int AudioSystem::FUN_00a2d990(void* arg)
{
    if (*(int*)((uchar*)arg + 8) == 0x21407ee) {
        void* out;
        int* r = (int*)((XF*)((uchar*)this + 4))->rbtree_find(&out, (uchar*)arg + 4);
        if ((uchar*)this + 8 != (uchar*)*r)
            return 1;
    }
    return 0;
}

// Deleting destructor of a set holder (0x00a2d9d0): no own vtable store (novtable); the rb-tree set at +4 frees its
// nodes (0x9a9600), the base restores its vtable, then the object is freed (nothrow).
void SetHolderFree_a2d9d0(void* p) throw();   // 0xf47380
struct SetTree_a2d9d0 : WorldMapStorage {
};
struct SetHolderBase_a2d9d0 { virtual void v0(); ~SetHolderBase_a2d9d0() { (void)this; } };
struct __declspec(novtable) SetHolderView_a2d9d0 : SetHolderBase_a2d9d0 {
    SetTree_a2d9d0 mSet;                       // +0x04
    ~SetHolderView_a2d9d0() {}
    void* DeletingDtor(uchar flags);
};

// @ 0x00a2d9d0
void* SetHolderView_a2d9d0::DeletingDtor(uchar flags)
{
    this->~SetHolderView_a2d9d0();
    if (flags & 1) operator delete[](this);
    return this;
}

// The resource manager calls the audio system makes to enumerate resource keys and load the resources behind them.
namespace AudioResources {
struct KeyVector {                                   // eastl::vector<Key, sp_vector_allocator>
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    unsigned int mAllocator[2];
    KeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    ~KeyVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct DatabaseVector {                              // eastl::vector<Database*, sp_vector_allocator>
    EA::ResourceMan::Database** mpBegin;
    EA::ResourceMan::Database** mpEnd;
    EA::ResourceMan::Database** mpCapacity;
    unsigned int mAllocator[2];
    DatabaseVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~DatabaseVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct ResourceObject {
    virtual int AddRef();
    virtual int Release();
};
struct IManager {                                    // EA::ResourceMan::Manager, the slots used here
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const EA::ResourceMan::Key& key, ResourceObject** resource, void* user, void* database,
                             void* factory, const EA::ResourceMan::Key* actualKey);                     // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual unsigned int GetKeyList(KeyVector* keys, EA::ResourceMan::KeyFilter* filter,
                                    DatabaseVector* databases);                                        // +0x38
};
struct DatabaseMap {                                 // hash_map<Key, AutoRefCount<Database>>, EA::Audio::System +0x80424
    struct value_type {
        EA::ResourceMan::Key first;
        EA::AutoRefCount<EA::ResourceMan::Database> second;
        value_type(const EA::ResourceMan::Key& key, const EA::AutoRefCount<EA::ResourceMan::Database>& database)
            : first(key), second(database) {}
    };
    struct node_type;
    struct iterator { node_type* mpNode; node_type** mpBucket; };
    struct insert_return_type { iterator first; bool second; };
    struct unique_tag {};
    int mFunctors;
    node_type** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    insert_return_type DoInsertValue(const value_type& value, unique_tag);                              // 0x00a26a20
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, unique_tag()); }
    void clear()
    {
        ((SubTable*)this)->DoFreeNodes((SubNode_s00a2_6e10**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
}

// @ 0x00a2da30
void EA::Audio::System::BuildKeyToDatabaseMap()
{
    using namespace AudioResources;
    Stopwatch_s00a2_e650 stopwatch(4, false);
    stopwatch.RestartInline();
    IManager* const manager = (IManager*)EA::ResourceMan::GetManager();
    if (!manager)
        return;

    EA::Audio::AudioSampleDataKeyFilter filter;
    KeyVector keys;
    DatabaseVector databases;
    manager->GetKeyList(&keys, &filter, &databases);
    DatabaseMap& map = *(DatabaseMap*)((char*)this + 0x80424);
    map.clear();
    const int count = keys.size();
    for (int i = 0; i < count; ++i) {
        EA::AutoRefCount<EA::ResourceMan::Database> database(databases.mpBegin[i]);
        const EA::ResourceMan::Key& key = keys.mpBegin[i];
        map.insert(DatabaseMap::value_type(key, database));
    }
}

namespace PropertyAggregation {
struct PropertyIDSet {                               // eastl::set<unsigned int>
    struct node_type {
        node_type* mpNodeRight;
        node_type* mpNodeLeft;
        node_type* mpNodeParent;
        char mColor;
        unsigned int mValue;
    };
    struct node_base {
        node_type* mpNodeRight;
        node_type* mpNodeLeft;
        node_type* mpNodeParent;
        char mColor;
    };
    char mCompare;
    node_base mAnchor;
    unsigned int mnSize;
    unsigned int mAllocator;
    PropertyIDSet() : mAnchor() { reset(); }
    ~PropertyIDSet() { DoNukeSubtree(mAnchor.mpNodeParent); }
    node_type* begin() { return mAnchor.mpNodeLeft; }
    node_type* end() { return (node_type*)&mAnchor; }
    void reset()
    {
        mAnchor.mpNodeRight = (node_type*)&mAnchor;
        mAnchor.mpNodeLeft = (node_type*)&mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeSubtree(node_type* pNode)             // 0x009a9600
    {
        while (pNode) {
            DoNukeSubtree(pNode->mpNodeRight);
            node_type* const pNodeLeft = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pNodeLeft;
        }
    }
};
struct AggregationMap {                              // fixed_hash_map<unsigned int, unsigned int>, System +0x11a3d8
    struct value_type {
        unsigned int first, second;
        value_type(const unsigned int& k, const unsigned int& v) : first(k), second(v) {}
    };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator_base { node_type* mpNode; node_type** mpBucket;
        iterator_base(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {} };
    struct iterator : iterator_base {
        iterator(node_type* p = 0, node_type** b = 0) : iterator_base(p, b) {}
        explicit iterator(node_type** b) : iterator_base(*b, b) {}
        iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
    struct insert_return_type { iterator first; bool second; };
    struct unique_tag {};
    int mFunctors;
    node_type** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    node_type* DoFindNode(node_type* pNode, const unsigned int& k) const {
        for (; pNode; pNode = pNode->mpNext) if (k == pNode->mValue.first) return pNode;
        return 0; }
    __declspec(noinline) iterator find(const unsigned int& k)                                           // 0x00645ed0
    {
        const unsigned int c = mnBucketCount; node_type** const pb = mpBucketArray;
        const unsigned int n = k % c;
        node_type* const pNode = DoFindNode(pb[n], k);
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    insert_return_type DoInsertValue(const value_type& value, unique_tag);                              // 0x00a26ce0
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, unique_tag()); }
    unsigned int& operator[](const unsigned int& key)
    {
        const iterator it = find(key);
        if (it.mpNode != end().mpNode)
            return it.mpNode->mValue.second;
        return insert(value_type(key, 0)).first.mpNode->mValue.second;
    }
    void clear()
    {
        ((HashBase*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
}

// @ 0x00a2dc40
void EA::Audio::System::SetupPropertyAggregationRules()
{
    using namespace PropertyAggregation;
    AggregationMap& aggregation = *(AggregationMap*)((char*)this + 0x11a3d8);
    aggregation.clear();

    EA::AutoRefCount<EA::Audio::IConfiguration> config;
    if (!GetConfigurationInternal(ConvertSymbolToId("aggregation"), &config.mpObject, 0x21407ee))
        return;

    PropertyIDSet propertyIDs;
    config->GetPropertyIDs((eastl::set<unsigned int, eastl::less<unsigned int>, eastl::allocator>*)&propertyIDs, true);
    for (PropertyIDSet::node_type* it = propertyIDs.begin(); it != propertyIDs.end();
         it = (PropertyIDSet::node_type*)RBTreeIncrement((RBNode*)it)) {
        const unsigned int propertyID = it->mValue;
        unsigned int method;
        config->GetPropertyAsKeyInstance(propertyID, &method);
        aggregation[propertyID] = method;
    }
}

struct il2c_vc0_s00a2de20 {
    virtual void s0();
};
struct il2c_vc1_s00a2de20 {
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
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int);
};
struct il2c_vc2_s00a2de20 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00a2de20 {
    virtual void s0();
};
struct il2c_vc4_s00a2de20 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00a2de20 {
    virtual void s0();
    virtual void s1();
};
extern "C" unsigned char g_016e61a8[];
int __cdecl FUN_006782c0(...);
struct G1_00a2de20 {
    int v_l16;
    __forceinline G1_00a2de20(int t1013) {
        v_l16 = (int)(t1013);
        if (t1013 != 0) {
            ((il2c_vc0_s00a2de20*)(t1013))->s0();
        }
    }
    __forceinline ~G1_00a2de20() {
        if ((v_l16) != 0) {
            ((il2c_vc2_s00a2de20*)((v_l16)))->s1();
        }
    }
};
struct G2_00a2de20 {
    int v_l16;
    __forceinline G2_00a2de20(int t1038) {
        v_l16 = (int)(t1038);
        if (t1038 != 0) {
            ((il2c_vc3_s00a2de20*)(t1038))->s0();
        }
    }
    __forceinline ~G2_00a2de20() {
        if ((v_l16) != 0) {
            ((il2c_vc4_s00a2de20*)((v_l16)))->s1();
        }
    }
};
// @ 0x00a2de20
bool EA::Audio::System::DestroySubmixes()
{
    AutoAudioLock lock;
    int t1011 = *(int*)((char*)this + 1153956);
    int t1012 = *(int*)((char*)this + 1153960);
    if (t1011 != t1012) {
        do {
            int t1013 = *(int*)(char*)t1011;
            {
                G1_00a2de20 o1(t1013);
                ((EA::Audio::Submix*)t1013)->DisconnectFromSubmix();
                ((il2c_vc1_s00a2de20*)this)->s92(t1013);
            }
            t1011 = t1011 + 4;
        } while (t1011 != t1012);
    }
    int t1036 = *(int*)((char*)this + 1153956);
    int t1037 = *(int*)((char*)this + 1153960);
    if (t1036 != t1037) {
        do {
            int t1038 = *(int*)(char*)t1036;
            {
                G2_00a2de20 o2(t1038);
                ((EA::Audio::Submix*)t1038)->Shutdown();
            }
            t1036 = t1036 + 4;
        } while (t1036 != t1037);
    }
    int t1056 = *(int*)((char*)this + 1153960);
    int v_l16 = *(int*)((char*)this + 1153956);
    int t1057 = (int)CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1056, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1056, (EA::AutoRefCount<EA::COM::IUnknown32> *)((unsigned int)*(int*)((char*)this + 1153956)));
    int t1060 = *(int*)((char*)this + 1153960);
    int t1061 = t1057;
    if ((unsigned int)t1057 < t1060) {
        do {
            if (*(int*)(char*)t1061 != 0) {
                ((il2c_vc5_s00a2de20*)*(int*)(char*)t1061)->s1();
            }
            t1061 = t1061 + 4;
        } while ((unsigned int)t1061 < t1060);
    }
    *(int*)((char*)this + 1153960) += -(t1056 - v_l16 >> 2) + -(t1056 - v_l16 >> 2) + (-(t1056 - v_l16 >> 2) + -(t1056 - v_l16 >> 2));
    return 1;
}

struct Ref4_s00a2_dfe0 {
    void* p;
    Ref4_s00a2_dfe0(const Ref4_s00a2_dfe0& o) : p(o.p)
    {
        if (p) ((void (__thiscall*)(void*))vc_s00a2_d790(p, 4))(p);
    }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};

struct Ref4Vec_a2dfe0 {
    void* mAlloc;                               // +0x00
    Ref4_s00a2_dfe0* mpEnd;                     // +0x04
    Ref4_s00a2_dfe0* mpCapacity;                // +0x08
};

// @ 0x00a2dfe0
void AudioSystem::FUN_00a2dfe0(void* p)
{
    Ref4Vec_a2dfe0* v = (Ref4Vec_a2dfe0*)this;
    if (v->mpEnd < v->mpCapacity)
        new (v->mpEnd++) Ref4_s00a2_dfe0(*(const Ref4_s00a2_dfe0*)p);
    else
        ((SmallStubs*)this)->DoInsertValue((ArgElem_a2ac20*)v->mpEnd, (const ArgElem_a2ac20*)p);
}

// eastl::map<uint, uint> pieces for FUN_00a2e060 (the map is the AudioSystem object itself: comparator +0,
// anchor +4, root +0xc, node count +0x14 = mAnchor.key).
struct UIntMapIter {              // iterator, passed and returned by value
    RBNode* p;
    explicit UIntMapIter(RBNode* n) : p(n) {}
    UIntMapIter(const UIntMapIter& o) : p(o.p) {}
    bool operator==(const UIntMapIter& o) const { return p == o.p; }
};
struct UIntMapTag {};             // eastl::true_type
struct UIntMapValue {             // value_type: key and mapped value
    uint key;
    uint value;
    UIntMapValue(uint k, uint v) : key(k), value(v) {}
};
static __forceinline RBNode* RBTreeDecrement(RBNode* n) { return (RBNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base*)n); }
extern "C" void RBTreeInsert_009216a0(RBNode* node, RBNode* parent, RBNode* anchor, int side) throw(...);
static __forceinline void RBTreeInsert(RBNode* node, RBNode* parent, RBNode* anchor, int side) { RBTreeInsert_009216a0(node, parent, anchor, side); }

struct UIntMap {
    int mCompare;                   // +0x00
    RBNode mAnchor;                 // +0x04 (mAnchor.parent at +0xc is root; mAnchor.key at +0x14 is the node count)

    // The three insert functions are matched in match/synth (0x00a24640, 0x00a246c0, 0x00a27cc0). Their bodies
    // are repeated here, as in the other eastl::map operator[] sources, because operator[] is only byte-exact when
    // compiled with the whole insert path visible.
    struct InsertResult {
        UIntMapIter first;
        bool second;
        InsertResult(const UIntMapIter& a, bool b) : first(a), second(b) {}
    };
    __declspec(noinline) UIntMapIter DoInsertValueImpl(RBNode* parent, const UIntMapValue& value, bool bForceToLeft)  // 0x00a24640
    {
        int side;
        if (bForceToLeft || parent == &mAnchor || value.key < parent->key)
            side = 0;
        else
            side = 1;
        RBNode* node = static_cast<RBNode*>(operator new[](sizeof(RBNode), "EASTL", 0, 0, EASTL_FILE, 0xd1));
        node->key = value.key;
        node->value = value.value;
        RBTreeInsert(node, parent, &mAnchor, side);
        mAnchor.key++;
        return UIntMapIter(node);
    }
    __declspec(noinline) InsertResult DoInsertValue(const UIntMapValue& value, UIntMapTag)  // 0x00a246c0
    {
        RBNode* pCurrent = mAnchor.parent;
        RBNode* pLowerBound = &mAnchor;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.key < pCurrent->key;
            pLowerBound = pCurrent;
            pCurrent = bValueLessThanNode ? pCurrent->left : pCurrent->right;
        }
        RBNode* pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound == mAnchor.left)
                return InsertResult(DoInsertValueImpl(pLowerBound, value, false), true);
            pLowerBound = RBTreeDecrement(pLowerBound);
        }
        if (pLowerBound->key < value.key)
            return InsertResult(DoInsertValueImpl(pParent, value, false), true);
        return InsertResult(UIntMapIter(pLowerBound), false);
    }
    __declspec(noinline) UIntMapIter DoInsertValue(UIntMapIter position, const UIntMapValue& value, UIntMapTag)  // 0x00a27cc0
    {
        if (position.p != mAnchor.right && position.p != &mAnchor) {
            UIntMapIter itNext(position);
            itNext.p = RBTreeIncrement(itNext.p);
            if (position.p->key < value.key && value.key < itNext.p->key) {
                if (position.p->right)
                    return DoInsertValueImpl(itNext.p, value, true);
                return DoInsertValueImpl(position.p, value, false);
            }
            return DoInsertValue(value, UIntMapTag()).first;
        }
        if (mAnchor.key && mAnchor.right->key < value.key)
            return DoInsertValueImpl(mAnchor.right, value, false);
        return DoInsertValue(value, UIntMapTag()).first;
    }
    UIntMapIter insert(UIntMapIter position, const UIntMapValue& value)
    {
        return DoInsertValue(position, value, UIntMapTag());
    }
    UIntMapIter end() { return UIntMapIter(&mAnchor); }
    UIntMapIter lower_bound(const uint& key)
    {
        RBNode* pCurrent = mAnchor.parent;
        RBNode* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->left;
            } else
                pCurrent = pCurrent->right;
        }
        return UIntMapIter(pRangeEnd);
    }
};

// @ 0x00a2e060
uint& AudioSystem::FUN_00a2e060(const uint& k)
{
    UIntMap* map = reinterpret_cast<UIntMap*>(this);  // eastl::map<uint, uint>::operator[] on *this
    UIntMapIter itLower(map->lower_bound(k));
    if ((itLower == map->end()) || k < itLower.p->key)
        itLower = map->insert(itLower, UIntMapValue(k, 0));
    return itLower.p->value;
}

namespace port_a2e0e0 {
struct E0Item;
struct E0Entry { E0Item* mpItem; E0Entry* mpNext; };
struct E0ItemList {
    int      mnData00[3];
    E0Entry* mpFirst;                 // +0x0c
    int      mnData10[3];
    __forceinline void Forget(E0Item* pItem) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)pItem); }
    ~E0ItemList()
    {
        for (E0Entry* p = mpFirst; p;) {
            Forget(p->mpItem);
            E0Entry* const pNext = p->mpNext;
            operator delete[](p);
            p = pNext;
        }
    }
};
struct E0Node {
    unsigned   first;                // +0
    int        mnData04;             // +4
    E0ItemList second;               // +0x08
    E0Node*    mpNext;                // +0x24
};
struct E0NodeAllocator {
    E0Node* mpHead;                   // +0x1c
    E0Node* mpNext;
    E0Node* mpPoolBegin;              // +0x24
    E0Node* mpPoolEnd;                // +0x28
    int     mnData2c;
    E0Node* mpReserved;               // +0x30
    void deallocate(E0Node* p)
    {
        if (p != mpReserved) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                *(E0Node**)p = mpHead;
                mpHead = p;
            } else {
                operator delete[](p);
            }
        }
    }
};
struct E0ItemTable {
    int         mnHash;
    E0Node**    mpBucketArray;        // +0x04
    unsigned    mnBucketCount;        // +0x08
    unsigned    mnElementCount;       // +0x0c
    int         mnData10[3];
    E0NodeAllocator mAllocator;       // +0x1c
    void DoFreeNode(E0Node* pNode) { pNode->~E0Node(); mAllocator.deallocate(pNode); }
    unsigned erase(const unsigned& k);
};
}

// @ 0x00a2e0e0
int AudioSystem::FUN_00a2e0e0(uint* p)
{
    port_a2e0e0::E0ItemTable* self = (port_a2e0e0::E0ItemTable*)this;
    const unsigned n = *p % self->mnBucketCount;
    const unsigned nElementCountSaved = self->mnElementCount;
    port_a2e0e0::E0Node** pBucketArray = self->mpBucketArray + n;
    while (*pBucketArray && (*pBucketArray)->first != *p)
        pBucketArray = &(*pBucketArray)->mpNext;
    while (*pBucketArray && (*pBucketArray)->first == *p) {
        port_a2e0e0::E0Node* const pNode = *pBucketArray;
        *pBucketArray = pNode->mpNext;
        self->DoFreeNode(pNode);
        --self->mnElementCount;
    }
    return nElementCountSaved - self->mnElementCount;
}

// hashtable::erase(iterator) over nodes taken from a fixed pool
struct TreeNode_00a2e1b0;
struct TreeValue_00a2e1b0 : WorldMapStorage {      // an rbtree; its destructor frees the nodes
    char mPad10[0x4];                             // keep +0x08 .. +0x24 (0x1c bytes)
};
struct TableNode_00a2e1b0 { uint mKey[2]; TreeValue_00a2e1b0 mValue; TableNode_00a2e1b0* mpNext; };   // +0x24
struct TableIter_00a2e1b0 { TableNode_00a2e1b0* mpNode; TableNode_00a2e1b0** mpBucket; TableIter_00a2e1b0() {} TableIter_00a2e1b0(const TableIter_00a2e1b0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };
struct PoolLink_00a2e1b0 { PoolLink_00a2e1b0* mpNext; };
struct NodePool_00a2e1b0 {
    PoolLink_00a2e1b0* mpHead;
    __forceinline void deallocate(void* p) { ((PoolLink_00a2e1b0*)p)->mpNext = mpHead; mpHead = (PoolLink_00a2e1b0*)p; }
};
struct PoolTable_00a2e1b0 {
    uint mFunctors; TableNode_00a2e1b0** mpBucketArray; uint mnBucketCount; uint mnElementCount;
    char mPad10[0xc];
    NodePool_00a2e1b0 mPool;                     // +0x1c
    void* mpNext;
    void* mpPoolBegin;                           // +0x24
    void* mpCapacity;                            // +0x28
    uint  mnNodeSize;
    void* mpBucketBuffer;                        // +0x30
    __forceinline void DoFreeNode(TableNode_00a2e1b0* node)
    {
        node->mValue.~TreeValue_00a2e1b0();
        if (node != mpBucketBuffer) {
            if (node >= mpPoolBegin && node < mpCapacity) {
                mPool.deallocate(node);
            } else
                operator delete[](node);
        }
    }
    TableIter_00a2e1b0 erase(TableIter_00a2e1b0 i);
};

// @ 0x00a2e1b0
TableIter_00a2e1b0 PoolTable_00a2e1b0::erase(TableIter_00a2e1b0 i)
{
    TableIter_00a2e1b0 next;
    next.mpBucket = i.mpBucket;
    next.mpNode = i.mpNode->mpNext;
    while (next.mpNode == 0)
        next.mpNode = *++next.mpBucket;
    TableNode_00a2e1b0* node = i.mpNode;
    TableNode_00a2e1b0* current = *i.mpBucket;
    if (current == node)
        *i.mpBucket = current->mpNext;
    else {
        TableNode_00a2e1b0* following = current->mpNext;
        while (following != node) {
            current = following;
            following = current->mpNext;
        }
        current->mpNext = following->mpNext;
    }
    DoFreeNode(node);
    --mnElementCount;
    return next;
}

struct EventMsgVec_a2e260 {
    void* mAlloc;                               // +0x00
    EventMsg* mpEnd;                            // +0x04
    EventMsg* mpCapacity;                       // +0x08
};

// @ 0x00a2e260
void AudioSystem::FUN_00a2e260(void* p)
{
    EventMsgVec_a2e260* v = (EventMsgVec_a2e260*)this;
    if (v->mpEnd < v->mpCapacity)
        new (v->mpEnd++) EventMsg(*(const EventMsg*)p);
    else
        ((XF*)this)->FUN_00a2af30(v->mpEnd, p);
}

// @ 0x00a2e2f0 ??0?$FixedHashMap@$0BE@$0M@$0BF@U?$HashTable@$0BE@$0M@$03@FixedHash@@@FixedHash@@QAE@ABU01@@Z
template FixedHash::FixedHashMap<20, 12>::FixedHashMap(const FixedHash::FixedHashMap<20, 12>&);

struct PoolLink_00a2e420 {
    PoolLink_00a2e420* mpNext;
};
struct NodePool_00a2e420 {
    PoolLink_00a2e420* mpHead;   // +0x1c
    void* mpNext;   // +0x20
    void* mpCapacity;   // +0x24
    void* mpReserved;   // +0x28
    unsigned int mnNodeSize;   // +0x2c
    static __forceinline void* AllocateBlock(unsigned int size) { return operator new[](size, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1); }
    __forceinline void* allocate(unsigned int size)
    {
        PoolLink_00a2e420* link = mpHead;
        if (link)
            mpHead = link->mpNext;
        else
            link = (PoolLink_00a2e420*)AllocateBlock(mnNodeSize);
        return link;
    }
};
struct Value_00a2e420 {
    unsigned int mKey;
    unsigned int mnType;
    Mapped_00a2e420 mMapped;
    static void* operator new(size_t, void* memory) throw() { return memory; }
    static void operator delete(void*, void*) throw() {}
};
struct Node_00a2e420 {
    Value_00a2e420 mValue;
    Node_00a2e420* mpNext;   // +0x24
};
// @ 0x00a2e420
void* AudioSystem::FUN_00a2e420(void* p)
{
    Node_00a2e420* const node = (Node_00a2e420*)((NodePool_00a2e420*)((char*)this + 0x1c))->allocate(sizeof(Node_00a2e420));
    new (&node->mValue) Value_00a2e420(*(const Value_00a2e420*)p);
    node->mpNext = 0;
    return node;
}

// @ 0x00a2e4c0
void* AudioSystem::FUN_00a2e4c0(void* p)
{
    RDD* self = (RDD*)this;
    ScopedTimer local((float*)((char*)this + 0x5c));
    MutexGuard_s00a2_3360 guard(&self->mMutex, g_1452970);
    self->mfAccum = (float)((EA::Stopwatch*)&local.sw)->GetElapsedTimeCycles() * local.sw.mfCyclesToUnitsCoefficient + self->mfAccum;
    void** it = self->mpBegin;
    void** end = self->mpEnd;
    for (; it != end; ++it) {
        void* elem = *it;
        if (p == elem) {
            return elem;
        }
    }
    EA::AutoRefCount<ArgObj_a2ac20> tmp((ArgObj_a2ac20*)p);
    ((AudioSystem*)((char*)this + 0x14))->FUN_00a2dfe0(&tmp.mpObject);
    return p;
}

// The effect manager's tables for 0x00a2e650. The compiler has to know that the table functions do not keep the
// addresses of the iterators, keys and values it passes; only then do these share stack slots as in the game.
namespace effect {
template <class Node>
struct Iter {  // eastl::hashtable_iterator
    Node* mpNode;
    Node** mpBucket;
    explicit Iter(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iter(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iter(const Iter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};
template <class Node>
struct InsertResult {
    Iter<Node> first;
    bool second;
};
struct ObjectNode {
    unsigned mKey;
    void* mpObject;
    ObjectNode* mpNext;
};
struct MixableNode {
    unsigned mKey;
    int mValue;
    MixableNode* mpNext;
};
struct ObjectValue {
    unsigned first;
    FxRef second;
    __declspec(noinline) ObjectValue(const unsigned& key, void* const& pObject) : first(key)  // 0x00a21d90
    {
        second.p = pObject;
        if (second.p)
            ObjAddRef(second.p);
    }
};
struct MixableValue {
    unsigned first;
    int second;
    MixableValue(const unsigned& key, const int& value) : first(key), second(value) {}
};
template <class Node>
struct Table {  // eastl::hash_map
    int mHash;
    Node** mpBuckets;
    unsigned mnBuckets;
    unsigned mnElements;
    Iter<Node> end() { return Iter<Node>(mpBuckets + mnBuckets); }
    __declspec(noinline) Iter<Node> find(const unsigned& key)  // 0x00645ed0
    {
        const unsigned nCount = mnBuckets;
        Node** const pBuckets = mpBuckets;
        const unsigned n = key % nCount;
        Node* pNode = pBuckets[n];
        for (; pNode; pNode = pNode->mpNext)
            if (key == pNode->mKey)
                break;
        return pNode ? Iter<Node>(pNode, pBuckets + n) : Iter<Node>(pBuckets[nCount], pBuckets + nCount);
    }
    __declspec(noalias) Iter<Node> erase(Iter<Node> it);  // 0x00d2c9f0 (objects), 0x00b51640 (mixables)
};
struct SubscriptionTable : PoolTable_00a2e1b0 {
    TableIter_00a2e1b0 end()
    {
        TableIter_00a2e1b0 it;
        it.mpBucket = mpBucketArray + mnBucketCount;
        it.mpNode = *it.mpBucket;
        return it;
    }
    __declspec(noinline) TableIter_00a2e1b0 find(const unsigned& key)  // 0x00a23c10
    {
        const unsigned nCount = mnBucketCount;
        TableNode_00a2e1b0** const pBuckets = mpBucketArray;
        const unsigned n = key % nCount;
        TableNode_00a2e1b0* pNode = pBuckets[n];
        for (; pNode; pNode = pNode->mpNext)
            if (key == pNode->mKey[0])
                break;
        TableIter_00a2e1b0 it;
        it.mpNode = pNode ? pNode : pBuckets[nCount];
        it.mpBucket = pBuckets + (pNode ? n : nCount);
        return it;
    }
};
typedef InsertResult<ObjectNode> ObjectInsertResult;
struct ObjectTable : Table<ObjectNode> {
    __declspec(noalias) ObjectInsertResult insert(const ObjectValue& value);  // 0x00a27630
};
struct MixableInsertResult {
    MixableNode* mpNode;
    MixableNode** mpBucket;
    bool mbInserted;
};
struct MixableTable : Table<MixableNode> {
    __declspec(noalias) MixableInsertResult insert(const MixableValue& value);  // 0x00a274d0
};
struct ListIter : LIter {  // eastl::intrusive_list iterator; the links are at +0x10 of the item
    ListIter(const ListIter& o) { p = o.p; }
};
struct ObjectList {
    char* mpNext;
    char* mpPrev;
    __declspec(noalias) ListIter begin();  // 0x00a21c70
    __declspec(noalias) ListIter end();    // 0x00a21c90
};
struct KindVector {
    int* mpBegin;
    int* mpEnd;
};
struct Object {  // the sound object that Create makes
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void Start(int a, int mode, float c, int d);  // +0x1c
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual bool IsKind(int kind);  // +0x3c
};
}  // namespace effect

// @ 0x00a2e650
bool MgrBase::Create(unsigned name, unsigned id, void* existing, float* pos, void** out)
{
    if (name == 0 || id == 0)
        return false;

    FxRef ve;
    ve = VCALL(void*(__thiscall*)(MgrBase*, unsigned), this, 0x1d4)(this, id);
    if (ve.p) {
        if (out) {
            *out = ve.p;
            ObjAddRef(ve.p);
        }
        return true;
    }

    memset(&g_g48, 0, 0x48);
    static Props s_props;
    if (s_props.m10 == 0) {
        FxRef pl;
        bool ok = VCALL(bool(__thiscall*)(MgrBase*, unsigned, void**, unsigned), this, 0x138)(
            this, 0x25238ae2, &pl.p, 0x21407ee);
        if (ok && pl.p)
            s_props.Load(pl.p);
    }

    FxRef2 r14;
    r14.Assign(existing);
    if (r14.p == 0)
        VCALL(bool(__thiscall*)(MgrBase*, unsigned, void**, unsigned), this, 0x138)(this, name, &r14.p,
                                                                                    0x21407ee);
    s_props.Set(r14.p);

    float prob;
    if (VCALL(bool(__thiscall*)(Props*, unsigned, float*), &s_props, 0x30)(&s_props, 0x8fc9308e, &prob)) {
        if ((float)rand() * (1.0f / 32767.0f) > prob)
            return false;
    }
    int lvl;
    if (VCALL(bool(__thiscall*)(Props*, unsigned, int*), &s_props, 0x28)(&s_props, 0xb2550953, &lvl)) {
        if (AT(int, this, 0x200) < lvl)
            return false;
    }
    if (!VCALL(bool(__thiscall*)(MgrBase*, G48*, unsigned, unsigned, Props*, float*), this, 0x90)(
            this, &g_g48, name, id, &s_props, pos))
        return false;
    if (AT(bool, this, 0x95) && !g_g48.b1)
        return false;

    bool flag = false;
    int type = VCALL(int(__thiscall*)(MgrBase*, G48*), this, 0x144)(this, &g_g48);
    switch (type) {
    case 1:
        return false;
    case 2:
        return false;
    case 3:
        flag = true;
        break;
    }
    if (type == 4) {
        if (!VCALL(bool(__thiscall*)(MgrBase*, G48*, AutoRefCount*), this, 0x148)(this, &g_g48, ve.AsPPTypeParam()))
            return false;
        int kind = VCALL(int(__thiscall*)(void*), ve.p, 0x44)(ve.p);
        if (kind != g_g48.kind) {
            VCALL(void(__thiscall*)(void*, int, int), ve.p, 0x18)(ve.p, 3, AT(unsigned char, this, 0x3fd));
            if (ve.p) {
                void* t = ve.p;
                ve.p = 0;
                ObjRelease(t);
            }
        } else {
            unsigned oldId = VCALL(unsigned(__thiscall*)(void*), ve.p, 0x54)(ve.p);
            effect::SubscriptionTable& subscriptions = AT(effect::SubscriptionTable, this, 0x1277b4);
            TableIter_00a2e1b0 itSubscription = subscriptions.find(oldId);
            if (itSubscription.mpNode != subscriptions.end().mpNode)
                subscriptions.erase(itSubscription);

            effect::ObjectTable& objects = AT(effect::ObjectTable, this, 0x157440);
            effect::Iter<effect::ObjectNode> itObject = objects.find(oldId);
            if (itObject.mpNode != objects.end().mpNode) {
                objects.insert(effect::ObjectValue(id, itObject.mpNode->mpObject));
                objects.erase(itObject);
            }

            effect::MixableTable& mixables = AT(effect::MixableTable, this, 0x404);
            effect::Iter<effect::MixableNode> itMixable = mixables.find(oldId);
            if (itMixable.mpNode != mixables.end().mpNode) {
                mixables.insert(effect::MixableValue(id, itMixable.mpNode->mValue));
                mixables.erase(itMixable);
            }

            VCALL(void(__thiscall*)(void*, unsigned), ve.p, 0x50)(ve.p, id);
            VCALL(void(__thiscall*)(void*), ve.p, 0x34)(ve.p);
            void* sub = ve.p ? (char*)ve.p + 4 : 0;
            VCALL(void(__thiscall*)(MgrBase*, unsigned, void*), this, 0x118)(this, oldId, sub);
            VCALL(void(__thiscall*)(MgrBase*, unsigned, unsigned, int, int, int), this, 0x128)(this, 0x3a129e8,
                                                                                                oldId, 1, 0, 0);
            VCALL(void(__thiscall*)(MgrBase*, unsigned, unsigned, int, int, int), this, 0x128)(this, 0x3a129ee,
                                                                                                oldId, 0, 0, 0);
        }
    }

    if (ve.p == 0) {
        effect::ObjectList& list = AT(effect::ObjectList, this, 0x157438);
        effect::ListIter cur = list.begin();
        const effect::ListIter end = list.end();
        for (; cur.p != end.p; cur.Next()) {
            if (MatchEntry(cur.p, flag || AT(bool, this, 0x95), &g_g48))
                break;
        }
        int g38 = s_props.m0c;
        if (!VCALL(bool(__thiscall*)(MgrBase*, unsigned, unsigned, int, AutoRefCount*), this, 0x84)(this, name, id, g38,
                                                                                               ve.AsPPTypeParam()))
            return false;
        typedef port_00a21cb0::Item Item;
        const port_00a21cb0::Iterator position((Item*)cur.p);
        ((port_00a21cb0::ItemList&)list).insert(position, *(Item*)ve.p);

        if (AT(bool, this, 0x95)) {
            ((effect::Object*)ve.p)->Start(1, 0, -1.0f, 1);
        } else if (flag) {
            ((effect::Object*)ve.p)->Start(1, 3, -1.0f, 1);
        } else {
            effect::KindVector& kinds = AT(effect::KindVector, this, 0x13769c);
            if (AT(int, this, 0x13769c) != AT(int, this, 0x1376a0)) {
                for (int *q = kinds.mpBegin, *pEnd = kinds.mpEnd; q != pEnd; ++q) {
                    const int kind = *q;
                    if (((effect::Object*)ve.p)->IsKind(kind)) {
                        ((effect::Object*)ve.p)->Start(1, 0, -1.0f, 1);
                        break;
                    }
                }
            }
        }
        if (!VCALL(bool(__thiscall*)(void*, int, int), ve.p, 0x20)(ve.p, -1, 0))
            VCALL(void(__thiscall*)(MgrBase*, void*, int), this, 0x14c)(this, ve.p, 1);
    }

    if (pos) {
        void* sub = (char*)ve.p + 4;
        typedef void(__thiscall * SetF)(void*, unsigned, float, int);
        VCALL(SetF, sub, 0xc)(sub, 0x50c5d67, pos[0], 1);
        sub = (char*)ve.p + 4;
        VCALL(SetF, sub, 0xc)(sub, 0x50c5d66, pos[1], 1);
        sub = (char*)ve.p + 4;
        VCALL(SetF, sub, 0xc)(sub, 0x50c5d65, pos[2], 1);
    }
    if (out) {
        ObjAddRef(ve.p);
        *out = ve.p;
    }
    return true;
}

// types for 0x00a2c140 (after 0x00a2e650: cl numbers the guards of local statics in file order, and that
// function's guard keeps its number this way)
struct DecalCell;
struct DecalCellVector { void DoInsertValue(DecalCell** pos, DecalCell** value); };   // 0x00a80dd0 the insert all pointer vectors share
// A parameter attached to a sound; Update moves it to the player that starts the sound
struct SoundParam
{
	virtual int AddRef();                     // +0x00
	virtual int Release();                    // +0x04
	virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
	virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
	virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
	virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
	virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
	virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
	virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
	virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
	virtual void Detach();                    // +0xc0
	virtual bool IsReady(void* sound);        // +0xc4
	virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
	virtual void SetPending(int pending);     // +0xd4
};
struct SoundPlayer
{
	virtual int AddRef();                     // +0x00
	virtual int Release();                    // +0x04
	virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
	virtual void Stop();                      // +0x18
	virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
	virtual void Slot0D();
	virtual void SetOwner(void* owner);       // +0x38
	virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
	virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A();
	virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
	virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26();
	virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
	virtual void Slot2D();
	virtual void Attach(void* object);        // +0xb8
};
template <class T> struct SoundRef
{
	T* p;
	SoundRef() : p(0) {}
	SoundRef(T* q) : p(q) { if (p) p->AddRef(); }
	~SoundRef() { if (p) p->Release(); }
	SoundRef& operator=(T* next)
	{
		if (next != p) {
			T* old = p;
			if (next) next->AddRef();
			p = next;
			if (old) old->Release();
		}
		return *this;
	}
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
struct SoundParamVector
{
	SoundParam** mpBegin;
	SoundParam** mpEnd;
	SoundParam** mpCapacity;
	SoundParamVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
	~SoundParamVector() { if (mpBegin && ((u32*)mpBegin)[-1]) operator delete[](mpBegin); }
	void push_back(SoundParam* const& value)
	{
		if (mpEnd < mpCapacity)
			new (mpEnd++) SoundParam*(value);
		else
			((DecalCellVector*)this)->DoInsertValue((DecalCell**)mpEnd, (DecalCell**)&value);
	}
	SoundParam** erase(SoundParam** first, SoundParam** last)
	{
		memcpy(first, last, (char*)mpEnd - (char*)last);
		mpEnd -= last - first;
		return first;
	}
	void clear() { erase(mpBegin, mpEnd); }
};
struct SoundListNode
{
	SoundListNode* mpNext;
	SoundListNode* mpPrev;
};
struct SoundObject
{
	char pad00[0x10];
};
struct ActiveSound : SoundObject, SoundListNode   // the list node is at +0x10
{
	char                  pad18[0x44 - 0x18];
	SoundRef<SoundPlayer> mPlayer;            // +0x44
	char                  pad48[0xc7c - 0x48];
	SoundParamVector      mParams;            // +0xc7c
	char                  padc88[0xce4 - 0xc88];
	u32                   mFlags;             // +0xce4
	bool FUN_00a1af60();
	int  Check() { return ((Obj_s00a1_b3f0*)this)->Check(); }
};
struct ActiveSoundList
{
	struct iterator
	{
		ActiveSound* p;
		explicit iterator(ActiveSound* q = 0) : p(q) {}
		iterator(const iterator& o) : p(o.p) {}
		iterator& operator++() { p = static_cast<ActiveSound*>(p->mpNext); return *this; }
		bool operator!=(const iterator& o) const { return p != o.p; }
		ActiveSound* operator*() const { return p; }
	};
	SoundListNode mAnchor;
	iterator begin() { return iterator(static_cast<ActiveSound*>(mAnchor.mpNext)); }
	iterator end() { return iterator(static_cast<ActiveSound*>(&mAnchor)); }
};
struct SoundUpdater
{
	virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
	virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
	virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
	virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
	virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
	virtual void Restart(ActiveSound* sound);  // +0x74
	virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
	virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
	virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
	virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
	virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
	virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
	virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
	virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
	virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
	virtual bool OpenPlayer(ActiveSound* sound, SoundPlayer** player);   // +0x150
};
// @ 0x00a2c140
void Sys_s00a2_bfa0::Update()
{
	ActiveSoundList::iterator it = ((ActiveSoundList*)&soundList)->begin();
	const ActiveSoundList::iterator itEnd = ((ActiveSoundList*)&soundList)->end();
	for (; it != itEnd; ++it) {
		ActiveSound* const sound = *it;
		if ((sound->mFlags & 0x10) == 0 || !sound->FUN_00a1af60() || sound->Check() != 0)
			continue;

		static SoundParamVector sReady;
		for (SoundParam **param = sound->mParams.mpBegin, **last = sound->mParams.mpEnd; param != last; ++param) {
			SoundRef<SoundParam> ref(*param);
			if (!ref->IsReady(sound))
				sReady.push_back(ref);
		}
		for (SoundParam **param = sReady.mpBegin, **last = sReady.mpEnd; param != last; ++param) {
			SoundRef<SoundParam> ref(*param);
			ref->Detach();
		}
		sReady.clear();

		SoundRef<SoundPlayer> player;
		if (((SoundUpdater*)this)->OpenPlayer(sound, &player.p)) {
			if ((sound->mFlags & 0x20) != 0 && sound->mPlayer.p != 0) {
				sound->mPlayer->Stop();
				sound->mPlayer->SetOwner(0);
				sound->mPlayer = 0;
				sound->mFlags &= ~0x20u;
			}
			if ((*(u8*)&sound->mFlags & 8) != 0) {
				sound->mFlags &= ~8u;
				((SoundUpdater*)this)->Restart(sound);
			}
			for (SoundParam **param = sound->mParams.mpBegin, **last = sound->mParams.mpEnd; param != last; ++param) {
				SoundRef<SoundParam> ref(*param);
				ref->SetPending(0);
				player->Attach(ref);
			}
			sound->mParams.clear();
			player->Attach(sound);
		}
	}
}

// the same erase as PoolTable_00a2e1b0::erase, as an HT1 member with eastl's by-value iterator; body
// visible so cl knows it touches only *out and the table.
__declspec(noinline) HIter* HT1::eraseTo(HIter* out, HIter it)
{
    int* o = (int*)out;
    int* par = (int*)it.bucket;
    int bucketHead = par[9];
    o[1] = (int)it.bucket;
    *o = bucketHead;
    while (bucketHead == 0) {
        o[1] += 4;
        bucketHead = *(int*)o[1];
        *o = bucketHead;
    }
    int* pPrev = (int*)*par;
    if (pPrev == it.node) {
        *par = pPrev[9];
    } else {
        for (int* pCur = (int*)pPrev[9]; pCur != it.node; pCur = (int*)pCur[9])
            pPrev = pCur;
        pPrev[9] = ((int*)it.node)[9];
    }
    operator delete[](it.node);
    *(int*)((char*)this + 0xc) -= 1;
    return out;
}

// eastl::hashtable<unsigned, 36-byte value>::find (0x00a23c10, matched via match/synth/eastl_hashtable_find_u32),
// its body visible so cl knows it touches only *out.
__declspec(noinline) void HT1::FindIt(HIter* out, const unsigned& key)
{
    const unsigned c = mnBuckets;
    void** const pb = mpBuckets;
    const unsigned n = key % c;
    unsigned* pNode = (unsigned*)pb[n];
    for (; pNode; pNode = (unsigned*)pNode[9])
        if (key == pNode[0])
            break;
    if (pNode) {
        out->node = pNode;
        out->bucket = pb + n;
    } else {
        out->node = pb[c];
        out->bucket = pb + c;
    }
}

// @ 0x00a2edd0
void MgrBase::SetEntry(unsigned key, void* val)
{
    HT1* m = &AT(HT1, this, 0x1277b4);
    HIter it;
    m->FindIt(&it, key);
    if (m->End() != it.node) {
        EntryVal* ev = (EntryVal*)((char*)it.node + 4);
        ev->Assign(val);
        if (ev->m18 == 0)
            m->eraseTo(&it, it);
    }
}

// @ 0x00a2ee40
void MgrBase::PostEvent(unsigned a, unsigned b, unsigned c, unsigned d, void* ref)
{
    EventMsg m(a, b, c, d, ref);
    AT(EventQueue, this, 0x15b77c).Push(m);
}

// @ 0x00a2eed0
bool MgrBase::RemoveEntry(void* obj)
{
    IdObj* o = (IdObj*)obj;
    unsigned k = o->GetId();
    ((AudioSystem*)&AT(HT1b, this, 0x1277b4))->FUN_00a2e0e0(&k);
    k = o->GetId();
    HT4* m = &AT(HT4, this, 0x404);
    HIter it;
    m->findInto(&it, k);
    if (it.node == m->End())
        return false;
    m->eraseInto(&it, it);
    return true;
}

// @ 0x00a2ef60
void MgrBase::Rebuild()
{
    using PropertyAggregation::AggregationMap;
    Stopwatch_s00a2_e650 sw(4, 0);
    void* dbg = ObjectError();
    if (dbg == 0) return;
    sw.RestartInline();
    MapUU& priorities = AT(MapUU, this, 0x118a5c);
    TreeObj_00a2d940 snap(&priorities);
    EVec vec;
    VCALL(void(__thiscall*)(void*, EVec*, void*, int), dbg, 0x38)(dbg, &vec, &snap, 0);
    sw.RestartInline();
    AggregationMap& table = AT(AggregationMap, this, 0x33d4);
    ((HashBase&)table).DoFreeNodes((void**)table.mpBucketArray, table.mnBucketCount);
    table.mnElementCount = 0;
    Elem* last = vec.e;
    for (Elem* p = vec.b; p != last; ++p) {
        const AggregationMap::iterator it = table.find(p->key);
        if (table.end().mpNode != it.mpNode) {
            unsigned& type = it.mpNode->mValue.second;
            const int a = priorities[p->val];
            type = priorities[type] > a ? type : p->val;
        } else {
            table.insert(AggregationMap::value_type(p->key, p->val));
        }
    }
}

// @ 0x00a2f180
void cTypeMapHolder::SetTypePriority(uint32_t type, uint32_t priority)
{
    mMap[type] = (int)priority;
}

// @ 0x00a2f1a0
void cTypeMapHolder::InitDefaultPriorities()
{
    mMap[0x3055f61] = 0;
    mMap[0x2b9f662] = 1;
    mMap[0x1a527db] = 2;
}

// ---- fixed-capacity hash-map constructors (0x00a2f210 / 0x00a2f310 / 0x00a2f410) --------
struct PoolBase_s00a2_e650 {
    void* mpHead;
    void* mpNext;
    __forceinline void init(void* mem, unsigned size, unsigned nodeSize, unsigned align, unsigned off) { ((FixedPool*)this)->init((unsigned char*)mem, size, nodeSize, align, off); }
};
struct FixedAlloc_s00a2_e650 {
    PoolBase_s00a2_e650 pool;
    void* mpBegin;
    void* mpEnd;
    unsigned nodeSize;
    void* mpBuckets;
    FixedAlloc_s00a2_e650(char* buf, unsigned size, char* buckets)
    {
        pool.mpHead = 0;
        pool.init(buf, size, 0xc, 4, 0);
        mpBegin = buf;
        mpEnd = buf + size;
        nodeSize = 0xc;
        mpBuckets = buckets;
    }
};
struct Policy_s00a2_e650 {
    float maxLoad;
    float growth;
    unsigned nextResize;
    __forceinline unsigned Calc(unsigned n) { return ((PoolRehashPolicy*)this)->GetBucketCount((int)n); }
};
static __forceinline unsigned NextPrime_s00a2_e650(unsigned n) { return FixedHash::GetPrevBucketCount(n); }

#define FIXED_HT_S00A2_E650(NAME, POOLOFF, POOLSZ, NB)                                                      \
    struct NAME##Base {                                                                                     \
        char pad0[8];                                                                                       \
        unsigned mnBuckets;                                                                                 \
        unsigned mnCount;                                                                                   \
        Policy_s00a2_e650 mPolicy;                                                                          \
        char pad1c[0x34 - 0x1c];                                                                            \
        NAME##Base(unsigned nb, int a0, int* a1p, int* a1q, int a1, int* a1r, const FixedAlloc_s00a2_e650& al); \
        ~NAME##Base();                                                                                      \
        void Rehash(unsigned n);                                                                            \
    };                                                                                                      \
    struct NAME##Map : NAME##Base { /* the hash_map layer, inlined in retail */                            \
        NAME##Map(unsigned nb, int* a0, int* a1, const FixedAlloc_s00a2_e650& al)                           \
            : NAME##Base(nb, *a0, a1, &a0[1], *a1, a1, al) {}                                               \
    };                                                                                                      \
    struct NAME : NAME##Map {                                                                               \
        NAME(int a0, int a1);                                                                               \
    };                                                                                                      \
    NAME::NAME(int a0, int a1)                                                                              \
        : NAME##Map(NextPrime_s00a2_e650(NB), &a0, &a1,                                                      \
                    FixedAlloc_s00a2_e650((char*)this + POOLOFF, POOLSZ, (char*)this + 0x34))               \
    {                                                                                                       \
        Policy_s00a2_e650 tmp;                                                                              \
        tmp.maxLoad = 10000.0f;                                                                             \
        tmp.growth = 2.0f;                                                                                  \
        tmp.nextResize = 0;                                                                                 \
        mPolicy = tmp;                                                                                      \
        unsigned n = tmp.Calc(mnCount);                                                                     \
        if (n > mnBuckets)                                                                                  \
            Rehash(n);                                                                                      \
    }

// @ 0x00a2f210
FIXED_HT_S00A2_E650(FHT1, 0x35c, 0x960, 0xc9)
// @ 0x00a2f310
FIXED_HT_S00A2_E650(FHT2, 0x1cc, 0x4b0, 0x65)
// @ 0x00a2f410
FIXED_HT_S00A2_E650(FHT3, 0x80c, 0x1770, 0x1f5)

struct PoolLink_00a2f5d0 {
    PoolLink_00a2f5d0* mpNext;
};
struct NodePool_00a2f5d0 {
    PoolLink_00a2f5d0* mpHead;   // +0x1c
    void* mpNext;   // +0x20
    void* mpCapacity;   // +0x24
    void* mpReserved;   // +0x28
    unsigned int mnNodeSize;   // +0x2c
    static __forceinline void* AllocateBlock(unsigned int size) { return operator new[](size, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1); }
    __forceinline void* allocate(unsigned int size)
    {
        PoolLink_00a2f5d0* link = mpHead;
        if (link)
            mpHead = link->mpNext;
        else
            link = (PoolLink_00a2f5d0*)AllocateBlock(mnNodeSize);
        return link;
    }
};
struct Mapped_00a2f5d0 {
    char mData[0x1e0];
    __forceinline Mapped_00a2f5d0(const Mapped_00a2f5d0& other) { typedef FixedHash::FixedHashMap<20, 12> Map; ((Map*)this)->Map::FixedHashMap(*(const Map*)&other); }
};
struct Value_00a2f5d0 {
    unsigned int mKey;
    Mapped_00a2f5d0 mMapped;
    static void* operator new(size_t, void* memory) throw() { return memory; }
    static void operator delete(void*, void*) throw() {}
};
struct Node_00a2f5d0 {
    Value_00a2f5d0 mValue;
    Node_00a2f5d0* mpNext;   // +0x1e4
};
// @ 0x00a2f5d0
HNodeV* NodePool_s00a2_e650::Alloc(const SrcPair* src)
{
    Node_00a2f5d0* const node = (Node_00a2f5d0*)((NodePool_00a2f5d0&)mpHead).allocate(sizeof(Node_00a2f5d0));
    new (&node->mValue) Value_00a2f5d0(*(const Value_00a2f5d0*)src);
    node->mpNext = 0;
    return (HNodeV*)node;
}

// @ 0x00a2f6e0
void NodeAllocator::DoFreeNodes(HashNode0** pNodeArray, u32 n) throw()
{
	for (u32 i = 0; i < n; ++i) {
		HashNode0* pNode = pNodeArray[i];
		while (pNode != 0) {
			HashNode0* const pTmp = pNode;
			pNode = pNode->mpNext;
			((void(__thiscall*)(NodeAllocator*, HashNode0*))FUN_00a2f660)(this, pTmp);
		}
		pNodeArray[i] = 0;
	}
}

#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"

// @ 0x00a2f730
u32 Submix_s00a2_f660::LoadFromResman(const char* resName, u32 flags, u32 extra)
{
	(void)extra;
	ScopedTimer timer((float*)((char*)this + 0x5c));
	EA::ResourceMan::Manager* const manager = EA::ResourceMan::GetManager();
	if (manager == 0)
		return 0;

	EA::ResourceMan::Key key;
	if (!ParseResman(resName, (u8*)&key))
		return 0;

	EA::AutoRefCount<EA::ResourceMan::Database> package;
	package = manager->FindDatabase(key);
	if (package.mpObject != 0) {
		int access = 0;
		if (flags == 0)
			access = 1;
		else if (flags & 1)
			access = 3;

		EA::AutoRefCount<EA::ResourceMan::Record> record;
		if (package->OpenRecord(key, &record.mpObject, access, 6, 1, 0)) {
			void* const stream = record->GetStream();
			if (stream != 0)
				return (u32)((AudioSystem*)this)->FUN_00a2e4c0(record.mpObject);
			record->RecordClose();
		}
	}
	return 0;
}

// @ 0x00a2f960
Submix_s00a2_f660::Submix_s00a2_f660()
: mId(0), mSendId(0), mbAddedToTick(0)
	, mPrimitives(TagA(), TagB())
	, mRegisters(TagA(), TagB())
	, mSendPlugins(TagA(), TagB())
{
}

// The primitives of a submix (eastl's fixed hash map: id to counted primitive), as Tick walks them.
struct TickPrimitive_00a2fac0 {
	virtual void AddRef();
	virtual void Release();
	virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
	virtual float GetValue();                          // +0x1c
	virtual bool HasChanged(int channel);              // +0x20
};
struct TickPrimitiveRef_00a2fac0 {
	TickPrimitive_00a2fac0* mpObject;
	TickPrimitiveRef_00a2fac0(const TickPrimitiveRef_00a2fac0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
	~TickPrimitiveRef_00a2fac0() { if (mpObject) mpObject->Release(); }
};
struct TickPrimitives_00a2fac0 {
	struct value_type { u32 first; TickPrimitiveRef_00a2fac0 second;
		value_type(const value_type& x) : first(x.first), second(x.second) {} };
	struct node_type { value_type mValue; node_type* mpNext; };
	struct iterator_base { node_type* mpNode; node_type** mpBucket;
		iterator_base(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
		void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
		void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; } };
	struct iterator : iterator_base {
		explicit iterator(node_type** b) : iterator_base(*b, b) {}
		iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {} };
	int mFunctors; node_type** mpBucketArray; u32 mnBucketCount;
	iterator begin() { iterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
	iterator end() { return iterator(mpBucketArray + mnBucketCount); }
};
struct TickVoices_00a2fac0 { __forceinline bool SetProperty(u32 id, float value) { return ((EA::Audio::VoiceContainer_s00a2_6e10*)this)->SetProperty(id, value); } };

// @ 0x00a2fac0
void EA::Audio::Submix::Tick(float, float)
{
	Submix_s00a2_f660* const self = (Submix_s00a2_f660*)this;
	if (self->mParams.mFlag4 && gAudioSystem->SomeCheck(self->mParams.mStamp)) {
		self->mParams.mStamp = 0;
		self->mParams.mFlag4 = 0;
		self->mVoiceContainer.Destroy();
	}
	for (TickPrimitives_00a2fac0::iterator it = ((TickPrimitives_00a2fac0*)&self->mPrimitives)->begin(), itEnd = ((TickPrimitives_00a2fac0*)&self->mPrimitives)->end(); it.mpNode != itEnd.mpNode; it.increment()) {
		const TickPrimitives_00a2fac0::value_type entry(it.mpNode->mValue);
		if (entry.second.mpObject->HasChanged(0))
			((TickVoices_00a2fac0*)&self->mVoiceContainer)->SetProperty(entry.first, entry.second.mpObject->GetValue());
	}
}

// @ 0x00a2fbe0
void EA::Audio::Submix::SetPerformanceData(int level, unsigned int* a, unsigned int b)
{
	Submix_s00a2_f660* const self = (Submix_s00a2_f660*)this;
	self->mVoiceContainer.MaskPluginBindings(a, b);

	const bool bUnderThreshold = level < (int)self->mParams.mFlags1;
	if (bUnderThreshold && !self->mParams.mFlag3) {
		if (self->mParams.mFlag2) {
			char* const pSubmix = (char*)(*(void*(__thiscall**)(void*, u32))(*(char**)gEapdDebug + 0x17c))(gEapdDebug, self->mSendId);
			if (pSubmix) {
				void* const pVoice = **(void***)(pSubmix + 0x14);
				AudioLockGuard lock;
				for (PlugIter it = self->mSendPlugins.begin(), itEnd = self->mSendPlugins.end(); it.mpNode != itEnd.mpNode; it.increment()) {
					PluginIface* const pPlugin = it.mpNode->mpPlugin;
					void* pTarget = pVoice;
					pPlugin->Call112ccc0(0, &pTarget);
				}
			}
		}
		self->mVoiceContainer.Disconnect();
		self->mParams.mStamp = gAudioSystem->mStamp;
		self->mParams.mFlag4 = 1;
		self->mParams.mFlag3 = 1;
	} else if (self->mParams.mFlag3 && !bUnderThreshold) {
		((EA::Audio::VoiceContainer_s00a2_6e10*)&self->mVoiceContainer)->Create(self->mParams.mValueByte);
		self->mVoiceContainer.Connect();
		self->mVoiceContainer.CommitBoundProperties();
		if (self->mParams.mFlag2) {
			AudioLockGuard lock;
			for (PlugIter it = self->mSendPlugins.begin(), itEnd = self->mSendPlugins.end(); it.mpNode != itEnd.mpNode; it.increment()) {
				PluginIface* const pPlugin = it.mpNode->mpPlugin;
				void* pTarget = *self->mVoiceContainer.mpSend;
				pPlugin->Call112ccc0(0, &pTarget);
			}
		}
		self->mParams.mFlag4 = 0;
		self->mParams.mFlag3 = 0;
	}
}

// types for 0x00a2fe30
struct PrimitiveAggregateSlots
{
	virtual void AddRef();                    // +0x00
	virtual void Release();                   // +0x04
	virtual void Slot02();                    // +0x08
	virtual void* AsInterface(u32 iid);       // +0x0c
	virtual void AddPrimitive(PrimitiveSlots* p); // +0x10
};
struct PAggC : PrimitiveSlots, PrimitiveAggregateSlots
{
	using PrimitiveSlots::AddRef;
	using PrimitiveSlots::Release;
	PAggC(int owner);                         // 0x00a16d00
	static void* operator new(size_t size) { return FUN_00a16ad0(size); }
	static void  operator delete(void* ptr, size_t size);   // 0x00a16b10
	char pad08[0x6c - 0x08];
};
template <class T> struct AudioAutoRef
{
	T* p;
	AudioAutoRef() : p(0) {}
	~AudioAutoRef() { if (p) p->Release(); }
	AudioAutoRef& operator=(T* next)
	{
		if (next != p) {
			T* old = p;
			if (next) next->AddRef();
			p = next;
			if (old) old->Release();
		}
		return *this;
	}
};
struct ConnectIter
{
	IPrimitiveNode*  node;
	IPrimitiveNode** bucket;
	ConnectIter() {}
	explicit ConnectIter(IPrimitiveNode** b) : node(*b), bucket(b) {}
	ConnectIter(const ConnectIter& o) : node(o.node), bucket(o.bucket) {}
};
struct ConnectPrimRef
{
	PrimitiveSlots* p;
	ConnectPrimRef(PrimitiveSlots* q) : p(q) { if (p) p->AddRef(); }
	ConnectPrimRef(const ConnectPrimRef& o) : p(o.p) { if (p) p->AddRef(); }
	~ConnectPrimRef() { if (p) p->Release(); }
};
struct ConnectPrimPair
{
	u32 key;
	ConnectPrimRef value;
	ConnectPrimPair(u32 k, const ConnectPrimRef& v) : key(k), value(v) {}
};
struct ConnectInsertRes
{
	ConnectIter it;
	bool inserted;
};
struct ConnectTrueTag {};
struct ConnectPrimMap : PHTable_s00a2_f660
{
	__declspec(noinline) void findOut(ConnectIter* out, const u32& key) const // 0x00645ed0
	{
		IPrimitiveNode** buckets = (IPrimitiveNode**)mpBucketArray;
		IPrimitiveNode** bucket = buckets + key % mnBucketCount;
		IPrimitiveNode* node = *bucket;
		while (node && node->mKey != key)
			node = node->mpNext;
		if (node) {
			out->node = node;
			out->bucket = bucket;
		} else {
			out->node = buckets[mnBucketCount];
			out->bucket = buckets + mnBucketCount;
		}
	}
	ConnectInsertRes DoInsertValue(const ConnectPrimPair& pair, ConnectTrueTag tag); // 0x00a136f0
};
struct IPrimitiveSystem
{
	virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
	virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
	virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
	virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
	virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
	virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
	virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
	virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
	virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
	virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
	virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
	virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
	virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
	virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
	virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
	virtual void Slot3C(); virtual void Slot3D();
	virtual PrimitiveSlots* LookupPrimitiveProperty(u32 key); // +0xf8
};
struct RetailFxPrimitive_s00fc_cdd0 { void SetKey(uint32_t key); };   // 0x00fccdd0
// The 0x1c-byte primitive that holds one property's value
struct SubmixProperty : PrimitiveSlots
{
	SubmixProperty(Submix_s00a2_f660* owner);              // 0x00a17100
	static void* operator new(size_t size) { return FUN_00a17090(size); }
	static void  operator delete(void* ptr, size_t size);  // 0x00a170d0
	void SetLevel(float level) { ((MapValue_s00a2_5c40*)this)->FUN_00a16fd0(level); }
	char pad04[0x1c - 0x04];
};
struct RegisterPair { u32 key; PrimitiveSlots* value; };
struct RegisterTag { u8 v; };
struct RegisterMap : RegTable
{
	void InsertPair(ConnectInsertRes* out, const RegisterPair& pair, RegisterTag tag) { ((void(__thiscall*)(RegisterMap*, ConnectInsertRes*, const RegisterPair*, RegisterTag))FUN_00a26ce0)(this, out, &pair, tag); }
};
struct SubmixCalls
{
	virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
	virtual bool ConnectPrimitive(u32 id, PrimitiveSlots* p);   // +0x18
};
static __forceinline bool IsZeroOrNormalFloat(float f)
{
	union { float f; u32 u; } v;
	v.f = f;
	return (v.u & 0x7fffffff) == 0 || ((v.u - 0x800000u) & 0x7f800000u) < 0x7f000000u;
}
static __forceinline bool IsDenormalFloat(float f)
{
	union { float f; u32 u; } v;
	v.f = f;
	return ((v.u & 0x7fffffff) - 1u) < 0x7fffffu;
}

static __forceinline void InsertRegister(RegisterMap* map, u32 key, PrimitiveSlots* value)
{
	RegisterPair pair;
	pair.key = key;
	pair.value = value;
	RegisterTag tag;
	tag.v = 0;
	ConnectInsertRes inserted;
	map->InsertPair(&inserted, pair, tag);
}
// @ 0x00a2fe30
void EA::Audio::Submix::SetProperty(unsigned int id, float value, bool)
{
	Submix_s00a2_f660* const self = (Submix_s00a2_f660*)this;
	if (!IsZeroOrNormalFloat(value) && !IsDenormalFloat(value))
		return;

	PrimitiveSlots* const systemPrim = ((IPrimitiveSystem*)gEapdDebug)->LookupPrimitiveProperty(id);
	if (systemPrim != 0) {
		AudioAutoRef<PrimitiveSlots> primitive;
		ConnectPrimMap* const map = (ConnectPrimMap*)&self->mRegisters;
		IPrimitiveNode* node;
		{
			ConnectIter it;
			map->findOut(&it, id);
			node = it.node;
		}
		if (node != ConnectIter((IPrimitiveNode**)(map->mpBucketArray + map->mnBucketCount)).node) {
			primitive = node->mpValue;
			((SubmixProperty*)primitive.p)->SetLevel(value);
		} else {
			primitive = new SubmixProperty(self);
			((RetailFxPrimitive_s00fc_cdd0*)primitive.p)->SetKey(id);
			((SubmixProperty*)primitive.p)->SetLevel(value);
			InsertRegister((RegisterMap*)map, id, primitive.p);
			((SubmixCalls*)this)->ConnectPrimitive(id, primitive.p);
		}
	} else {
		((TickVoices_00a2fac0*)&self->mVoiceContainer)->SetProperty(id, value);
	}
}

// @ 0x00a2ffe0
bool EA::Audio::Submix::ConnectPrimitive(unsigned int id, EA::Audio::IPrimitive* primitive_)
{
	Submix_s00a2_f660* const self = (Submix_s00a2_f660*)this;
	PrimitiveSlots* const p = (PrimitiveSlots*)primitive_;
	ConnectPrimMap* const map = (ConnectPrimMap*)&self->mPrimitives;
	IPrimitiveNode* node;
	{
		ConnectIter it;
		map->findOut(&it, id);
		node = it.node;
	}
	if (node == ConnectIter((IPrimitiveNode**)(map->mpBucketArray + map->mnBucketCount)).node) {
		ConnectPrimRef ref(p);
		{
			ConnectPrimPair pair(id, ref);
			map->DoInsertValue(pair, ConnectTrueTag());
		}
		return true;
	}

	PrimitiveSlots* const systemPrim = ((IPrimitiveSystem*)gEapdDebug)->LookupPrimitiveProperty(id);
	if (systemPrim == 0)
		return false;

	PrimitiveSlots* const existing = node->mpValue;
	if (existing != 0) {
		PrimitiveAggregateSlots* const aggregate = (PrimitiveAggregateSlots*)existing->AsInterface(0x4e73a43a);
		if (aggregate != 0 && existing->GetOwner() == self) {
			aggregate->AddPrimitive(p);
			return true;
		}
	}

	AudioAutoRef<PAggC> ref;
	ref = new PAggC((int)self);
	PAggC* const created = ref.p;
	__assume(created != 0);
	((::PAggC_s00a1_6a90*)created)->SetMethod((int)systemPrim);
	PrimitiveAggregateSlots* const aggregate = static_cast<PrimitiveAggregateSlots*>(created);
	aggregate->AddPrimitive(existing);
	aggregate->AddPrimitive(p);
	created->Init();
	created->Register(true);
	PrimitiveSlots* const old = node->mpValue;
	if (created != old) {
		created->AddRef();
		node->mpValue = created;
		if (old != 0)
			old->Release();
	}
	return true;
}

namespace port_a301f0 {
struct Prim_a301f0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void* AsInterface(unsigned nType) = 0;                 // +0x0c
    virtual void Slot04() = 0;
    virtual void Disconnect(Prim_a301f0* pPrimitive) = 0;          // +0x14
};
struct Node_a301f0 {
    unsigned       first;
    Prim_a301f0*   second;                                         // +0x04
    Node_a301f0*   mpNext;
};
struct Iter_a301f0 {
    Node_a301f0*   mpNode;
    Node_a301f0**  mpBucket;
    Iter_a301f0() {}
    explicit Iter_a301f0(Node_a301f0** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iter_a301f0(Node_a301f0* pNode, Node_a301f0** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iter_a301f0(const Iter_a301f0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    Node_a301f0* operator->() const { return mpNode; }
};
static inline bool operator==(const Iter_a301f0& a, const Iter_a301f0& b) { return a.mpNode == b.mpNode; }
struct HashMap_a301f0 {
    int            mnHash;
    Node_a301f0**  mpBucketArray;                                  // +0x04
    int            mnBucketCount;                                 // +0x08
    int            mnElementCount;                                // +0x0c
    __declspec(noinline) Iter_a301f0 find(const unsigned& key)    // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node_a301f0* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iter_a301f0(pNode, mpBucketArray + n) : Iter_a301f0(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iter_a301f0 end() { return Iter_a301f0(mpBucketArray + mnBucketCount); }
    __declspec(noinline) Iter_a301f0 erase(Iter_a301f0 position) // 0x00d2c9f0
    {
        Iter_a301f0 itNext(position);
        itNext.mpNode = itNext.mpNode->mpNext;
        while (itNext.mpNode == 0)
            itNext.mpNode = *++itNext.mpBucket;
        Node_a301f0* pNode = *position.mpBucket;
        if (pNode == position.mpNode) {
            *position.mpBucket = pNode->mpNext;
        }
        else {
            Node_a301f0* pNext = pNode->mpNext;
            while (pNext != position.mpNode) {
                pNode = pNext;
                pNext = pNode->mpNext;
            }
            pNode->mpNext = pNext->mpNext;
        }
        FreeNode(position.mpNode);
        --mnElementCount;
        return itNext;
    }
    static void FreeNode(Node_a301f0* pNode);
};
struct Submix_a301f0 {
    char             mnData00[0x99c];
    HashMap_a301f0   mPrimitives;                                  // +0x99c
};
}

// @ 0x00a301f0
void EA::Audio::Submix::DisconnectPrimitive(unsigned int id, EA::Audio::IPrimitive* p)
{
    port_a301f0::Submix_a301f0* self = (port_a301f0::Submix_a301f0*)this;
    port_a301f0::Iter_a301f0 it = self->mPrimitives.find(id);
    if (it == self->mPrimitives.end())
        return;
    port_a301f0::Prim_a301f0* const pCurrent = it->second;
    port_a301f0::Prim_a301f0* const pSubmix = pCurrent ? (port_a301f0::Prim_a301f0*)pCurrent->AsInterface(0x4e73a43a) : 0;
    if (pSubmix) {
        pSubmix->Disconnect((port_a301f0::Prim_a301f0*)p);
        return;
    }
    if (pCurrent == (port_a301f0::Prim_a301f0*)p)
        self->mPrimitives.erase(it);
}

// 0x00a30280: see MixerTeardown_s00a30280 below
EA::Audio::Submix::~Submix()
{
}

// @ 0x00671f50
int EA::Audio::Submix::AddRef()
{
    int count = mRefCount + 1;
    mRefCount = count;
    return count;
}

// @ 0x00ae06a0
int EA::Audio::Submix::Release()
{
    __assume(this != 0);
    EA::RefCountTemplate<int>* refBase = this;
    int count = refBase->mRefCount - 1;
    refBase->mRefCount = refBase->mRefCount - 1;
    if (count != 0) return count;
    refBase->mRefCount = 1;
    delete refBase;
    return 0;
}

// @ 0x00a2fa80
unsigned int EA::Audio::Submix::MixId()
{
    return ((Submix_s00a2_f660*)this)->mId;   // the header's VoiceContainer is 8 bytes too big
}

extern "C" unsigned char g_013ef094[];
struct S0_00a30280 { char pad[8]; __forceinline ~S0_00a30280() {
        char* self = (char*)this - 8;

        *(int*)((char*)(int)(self) + 8) = (int)((int)g_013ef094);
    } };
struct S1_00a30280 { char pad[2408]; ~S1_00a30280(); };
struct il2c_m4_00a30280 {
    __forceinline void f() {
        int t1052;
        t1052 = (*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1052)) > 1) {
            if (t1052 != (int)(0)) {
                operator delete[]((void*)t1052);
            }
        }
    }
};
struct S2_00a30280 { char pad[16]; __forceinline ~S2_00a30280() {
        char* self = (char*)this - 2424;
        ((il2c_m4_00a30280*)((int)((int)(self) + 2424)))->f();
    } };
struct il2c_m5_00a30280 {
    __forceinline void f() {
        int t1046;
        t1046 = (*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1046)) > 1) {
            if (t1046 != (int)(0)) {
                operator delete[]((void*)t1046);
            }
        }
    }
};
struct S3_00a30280 { char pad[4]; __forceinline ~S3_00a30280() {
        char* self = (char*)this - 2440;
        ((il2c_m5_00a30280*)((int)((int)(self) + 2440)))->f();
    } };
struct MixerTeardown_s00a30280 { char p0[8]; S0_00a30280 m0; S1_00a30280 m1; S2_00a30280 m2; S3_00a30280 m3; ~MixerTeardown_s00a30280(); };

struct il2c_m1_00a30280 {
    __forceinline void f() {
        int t1013;
        int t1014;
        ((EaTable*)this)->FreeProfBuckets((void*)*(int*)((char*)this + 4), *(int*)((char*)this + 8));
        t1013 = (*(int*)((char*)((int)this) + 8));
        t1014 = (*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)(0));
        do {
            if ((unsigned int)(t1013) > (unsigned int)1) {
                if (t1014 != *(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1014) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1014) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1014)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1014);
                            break;
                        }
                    }
                    operator delete[]((void*)t1014);
                }
            }
        } while (0);
    }
};
struct il2c_m2_00a30280 {
    __forceinline void f() {
        int t1027;
        int t1028;
        ((HashBase*)this)->DoFreeNodes((void*)*(int*)((char*)this + 4), *(int*)((char*)this + 8));
        t1027 = (*(int*)((char*)((int)this) + 8));
        t1028 = (*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)(0));
        do {
            if ((unsigned int)(t1027) > (unsigned int)1) {
                if (t1028 != *(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1028) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1028) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1028)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1028);
                            break;
                        }
                    }
                    operator delete[]((void*)t1028);
                }
            }
        } while (0);
    }
};
struct il2c_m3_00a30280 {
    __forceinline void f() {
        int t1040;
        int t1041;
        ((PHTable*)this)->FreeBuckets((PHNode**)*(int*)((char*)this + 4), *(int*)((char*)this + 8));
        t1040 = (*(int*)((char*)((int)this) + 8));
        t1041 = (*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)(0));
        do {
            if ((unsigned int)(t1040) > (unsigned int)1) {
                if (t1041 != *(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1041) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1041) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1041)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1041);
                            break;
                        }
                    }
                    operator delete[]((void*)t1041);
                }
            }
        } while (0);
    }
};

// @ 0x00a30280
MixerTeardown_s00a30280::~MixerTeardown_s00a30280()
{
    char* self = (char*)this;
    ((il2c_m1_00a30280*)((int)((int)(self) + 5644)))->f();
    ((il2c_m2_00a30280*)((int)((int)(self) + 3540)))->f();
    ((il2c_m3_00a30280*)((int)((int)(self) + 2460)))->f();
}

// The system's property values: a hash table of floats by property id (eastl's hash_map).
struct PropertyNode_s00a3_0460 { u32 first; float second; PropertyNode_s00a3_0460* next; };
struct PropertyIterator_s00a3_0460 {
    PropertyNode_s00a3_0460* mpNode;
    PropertyNode_s00a3_0460** mpBucket;
    PropertyIterator_s00a3_0460(PropertyNode_s00a3_0460* node, PropertyNode_s00a3_0460** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit PropertyIterator_s00a3_0460(PropertyNode_s00a3_0460** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    PropertyIterator_s00a3_0460(const PropertyIterator_s00a3_0460& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    bool operator==(const PropertyIterator_s00a3_0460& other) const { return mpNode == other.mpNode; }
    PropertyNode_s00a3_0460* operator->() const { return mpNode; }
};
struct PropertyValue_s00a3_0460 {
    u32 first;
    float second;
    PropertyValue_s00a3_0460(const u32& key, const float& value) : first(key), second(value) {}
};
struct PropertyInsertResult_s00a3_0460 {
    PropertyIterator_s00a3_0460 first;
    bool second;
    PropertyInsertResult_s00a3_0460(const PropertyInsertResult_s00a3_0460& other) : first(other.first), second(other.second) {}
};
struct PropertyNotUnique_s00a3_0460 {
    uint8_t mValue;
    PropertyNotUnique_s00a3_0460() : mValue(0) {}
};
struct PropertyMap_s00a3_0460 {
    int mFunctors;
    PropertyNode_s00a3_0460** mpBuckets;   // +0x04
    u32 mnBucketCount;                     // +0x08
    u32 mnElementCount;                    // +0x0c
    PropertyNode_s00a3_0460* DoFindNode(PropertyNode_s00a3_0460* node, const u32& key) const
    {
        for (; node; node = node->next)
            if (key == node->first)
                return node;
        return 0;
    }
    PropertyIterator_s00a3_0460 end() { return PropertyIterator_s00a3_0460(mpBuckets + mnBucketCount); }
    PropertyIterator_s00a3_0460 find(const u32& key)
    {
        const u32 bucket = key % mnBucketCount;
        PropertyNode_s00a3_0460* const node = DoFindNode(mpBuckets[bucket], key);
        return node ? PropertyIterator_s00a3_0460(node, mpBuckets + bucket) : PropertyIterator_s00a3_0460(mpBuckets + mnBucketCount);
    }
    PropertyInsertResult_s00a3_0460 DoInsertValue(const PropertyValue_s00a3_0460& value, PropertyNotUnique_s00a3_0460);   // 0x00a26ce0
    PropertyInsertResult_s00a3_0460 insert(const PropertyValue_s00a3_0460& value) { return DoInsertValue(value, PropertyNotUnique_s00a3_0460()); }
};
// The ids of the effect plug-ins that are switched off at the current performance level (eastl's vector).
struct PluginMask_s00a3_0460 {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32* begin() { return mpBegin; }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    u32* erase(u32* first, u32* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void resize(u32 count) { ((FixedVec11Obj*)this)->resize(count); }
};
// The members of the system that its properties reach, at their retail offsets.
struct SystemState_s00a3_0460 {
    char mHeader[0x1f8];
    EA::Audio::IConfiguration* mpConfiguration;                // +0x1f8
    char m1fc[0x119ba4 - 0x1fc];
    EA::Audio::Submix** mpSubmixesBegin;               // +0x119ba4
    EA::Audio::Submix** mpSubmixesEnd;                 // +0x119ba8
    char m119bac[0x13777c - 0x119bac];
    PropertyMap_s00a3_0460 mProperties;                        // +0x13777c
    char m13778c[0x157438 - 0x13778c];
    SoundList_00a2be10 mSounds;                                // +0x157438
    char m157440[0x15bb7c - 0x157440];
    PluginMask_s00a3_0460 mPerformanceLevelDspPluginMask;      // +0x15bb7c
};

// @ 0x00a30460
void EA::Audio::System::SetProperty(unsigned int key, float value)
{
    SystemState_s00a3_0460* const state = (SystemState_s00a3_0460*)this;
    switch (key) {
    case 0x9cd802a:
        mbMutedByProperty = value != 0.0f ? false : true;
        break;
    case 0x6a371e0:
        mDacOutputSampleRate = value;
        break;
    case 0x435b383:
        mDacOutputMode = value;
        switch ((int)value) {
        case 0: mNumOutputChannels = 1; break;
        case 2: mNumOutputChannels = 4; break;
        case 3: mNumOutputChannels = 6; break;
        default: mDacOutputMode = 1.0f;   // stereo
        case 1: mNumOutputChannels = 2; break;
        }
        break;
    case 0x194f967c:
        mbMutedForFocus = value != 0.0f ? false : true;
        break;
    case 0x899eb157:
        mbMuted = value != 0.0f ? true : false;
        break;
    case 0x6df5822d: {
        mPerformanceLevel = (int)value;
        state->mPerformanceLevelDspPluginMask.clear();
        unsigned int* pluginIds = 0;
        unsigned int count = 0;
        switch (mPerformanceLevel) {
        case 1: state->mpConfiguration->GetPropertyAsUint32Array(0xdf59188d, &count, &pluginIds); break;
        case 2: state->mpConfiguration->GetPropertyAsUint32Array(0xb5760a90, &count, &pluginIds); break;
        }
        state->mPerformanceLevelDspPluginMask.resize(count);
        memcpy(state->mPerformanceLevelDspPluginMask.begin(), pluginIds, count * sizeof(unsigned int));
        for (EA::Audio::Submix **submix = state->mpSubmixesBegin, **end = state->mpSubmixesEnd; submix != end; ++submix)
            (*submix)->SetPerformanceData(mPerformanceLevel, state->mPerformanceLevelDspPluginMask.begin(), state->mPerformanceLevelDspPluginMask.size());
        for (SoundList_00a2be10::iterator sound = state->mSounds.begin(), end = state->mSounds.end(); sound != end; ++sound)
            (*sound)->SetProperty(0x6df5822d, (float)mPerformanceLevel, true);
        break;
    }
    }
    const PropertyIterator_s00a3_0460 property = state->mProperties.find(key);
    if (property == state->mProperties.end())
        state->mProperties.insert(PropertyValue_s00a3_0460(key, value));
    else
        property->second = value;
}

namespace AudioResources {
typedef EA::AutoRefCount<Submix_s00a2_f660> SubmixRef;
struct SubmixVector {                                // eastl::vector of SubmixRef, EA::Audio::System +0x119ba4
    SubmixRef* mpBegin;
    SubmixRef* mpEnd;
    SubmixRef* mpCapacity;
    __declspec(noinline) void push_back(const SubmixRef& submix)                                        // 0x00a2aac0
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SubmixRef(submix);
        else
            ((RcVector*)this)->DoInsertValue((RcPtr*)mpEnd, (const RcPtr*)&submix);
    }
};
}

// @ 0x00a30790
bool EA::Audio::System::StartupSubmixes()
{
    using namespace AudioResources;
    IManager* const manager = (IManager*)EA::ResourceMan::GetManager();
    if (!manager)
        return false;

    EA::Audio::SubmixKeyFilter filter;
    KeyVector keys;
    manager->GetKeyList(&keys, &filter, 0);
    for (EA::ResourceMan::Key *it = keys.mpBegin, *end = keys.mpEnd; it != end; ++it) {
        EA::AutoRefCount<ResourceObject> resource;
        EA::ResourceMan::Key key = *it;
        if (manager->GetResource(key, &resource.mpObject, 0, 0, 0, 0)) {
            Submix_s00a2_f660* const newSubmix = new ("Audio", 0, 0, 0, 0) Submix_s00a2_f660;
            SubmixRef submix(newSubmix);
            if (((Submix_s00a2_af30*)newSubmix)->Init(resource.mpObject)) {
                ((SubmixVector*)((char*)this + 0x119ba4))->push_back(submix);
                vcall<void>(this, 0x16c, submix.mpObject);   // AddMixable
            }
        }
    }
    return true;
}

// types for 0x00a30940
namespace preload {
typedef EA::Audio::ResourceConfiguration Config;
typedef EA::ResourceMan::Key Key;
struct IStreamRecord {                       // EA::ResourceMan record opened for reading
    virtual int AddRef();
    virtual int GetUseCount();
    virtual int Release();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();    // slot 6
};
struct ConfigKeyFilter : EA::ResourceMan::KeyFilter {    // accepts only audio configuration keys (vtable 0x01452a10)
    virtual ~ConfigKeyFilter() {}
    virtual bool IsKeyIncluded(const Key& key);
};
struct KeyVector {                           // vector that keeps its capacity in front of the block
    Key* mpBegin; Key* mpEnd; Key* mpCapacity;
    unsigned mAllocator[2];
    KeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVector() { if (mpBegin && ((unsigned*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct IDatabase {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual unsigned GetType();                                    // slot 3
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual int GetKeyList(KeyVector& keys, EA::ResourceMan::KeyFilter* filter);    // slot 12
    virtual bool OpenRecord(const Key& key, IStreamRecord** record, int access, int creation, int share, int flags);   // slot 13
};
struct DatabaseNode { DatabaseNode* mpNext; DatabaseNode* mpPrev; IDatabase* mValue; };
struct IAllocator { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Free(void* p, unsigned size); };
struct DatabaseList {
    struct NodeBase { DatabaseNode* mpNext; DatabaseNode* mpPrev; };
    NodeBase mNode;
    IAllocator* mpAllocator;
    unsigned mnSize;
    DatabaseList(IAllocator* pAllocator) : mNode(), mpAllocator(pAllocator), mnSize(0) { mNode.mpNext = (DatabaseNode*)&mNode; mNode.mpPrev = (DatabaseNode*)&mNode; }
    DatabaseNode* begin() { return mNode.mpNext; }
    DatabaseNode* end() { return (DatabaseNode*)&mNode; }
    ~DatabaseList()
    {
        DatabaseNode* p = mNode.mpNext;
        while (p != (DatabaseNode*)&mNode) {
            DatabaseNode* const pTemp = p;
            p = p->mpNext;
            mpAllocator->Free(pTemp, sizeof(DatabaseNode));
        }
    }
};
struct IManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual int GetDatabaseList(DatabaseList* list, int flags);    // slot 23
};
template<class T> struct ConfigRef {
    T* mpObject;
    ConfigRef() : mpObject(0) {}
    ConfigRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ConfigRef(const ConfigRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ConfigRef() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    ConfigRef& operator=(const ConfigRef& r)
    {
        T* const pObject = r.mpObject;
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
typedef ConfigRef<Config> Ref;
struct RBNodeBase { RBNodeBase* right; RBNodeBase* left; RBNodeBase* parent; unsigned color; };
struct Pair {
    Key first; Ref second;
    Pair(const Key& key, const Ref& ref) : first(key), second(ref) {}
    Pair(const Pair& p) : first(p.first), second(p.second) {}
};
struct MapNode : RBNodeBase {
    Pair mValue;                             // +0x10
};
struct UniqueTag { bool mValue; UniqueTag(bool value) : mValue(value) {} };
struct Iterator { MapNode* mpNode; Iterator() {} explicit Iterator(MapNode* p) : mpNode(p) {} Iterator(const Iterator& r) : mpNode(r.mpNode) {} };
struct MapResult { Iterator first; bool second; MapResult(const Iterator& a, bool b) : first(a), second(b) {} };
static __forceinline bool KeyLess(const Key& a, const Key& b)
{
    if (a.mInstance != b.mInstance) return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}
// The insert functions have their bodies here: the compiler has to see that they do not keep the address of the pair.
struct ConfigMap {                           // fixed_map<Key, AutoRefCount<ResourceConfiguration>, 20000>
    struct Link { Link* mpNext; };
    int        mCompare;
    RBNodeBase mAnchor;                      // +0x04
    unsigned   mnSize;                       // +0x14
    Link*      mpFree;                       // +0x18
    void*      mpNext; void* mpCapacity; void* mpEnd;
    unsigned   mnNodeSize;                   // +0x28
    char       mBuffer[0x9c450 - 0x2c];
    ConfigMap();                                                          // 0x00a2df80
    __forceinline ~ConfigMap() { ((::RBTree*)this)->DoNukeSubtree((RBNode*)mAnchor.parent); }
    MapNode* begin() { return (MapNode*)mAnchor.left; }
    MapNode* end() { return (MapNode*)&mAnchor; }
    __declspec(noinline) MapNode* DoCreateNode(const Pair& value)         // 0x00a27010
    {
        MapNode* pNode;
        if (mpFree) {
            pNode = (MapNode*)mpFree;
            mpFree = mpFree->mpNext;
        } else
            pNode = (MapNode*)operator new[](mnNodeSize, "EASTL", 0, 0, EASTL_FILE, 0xd1);
        ::new (&pNode->mValue) Pair(value);
        return pNode;
    }
    __declspec(noinline) Iterator DoInsertValueImpl(MapNode* pParent, const Pair& value, bool bForceToLeft)   // 0x00a27d90
    {
        int side;
        if (bForceToLeft || pParent == end() || KeyLess(value.first, pParent->mValue.first))
            side = 0;
        else
            side = 1;
        MapNode* const pNode = DoCreateNode(value);
        RBTreeInsert_009216a0((RBNode*)pNode, (RBNode*)pParent, (RBNode*)&mAnchor, side);
        ++mnSize;
        return Iterator(pNode);
    }
    __declspec(noinline) MapResult DoInsertValue(const Pair& value, UniqueTag)   // 0x00a2b120
    {
        MapNode* pCurrent = (MapNode*)mAnchor.parent;
        MapNode* pLowerBound = end();
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = KeyLess(value.first, pCurrent->mValue.first);
            pLowerBound = pCurrent;
            pCurrent = (MapNode*)(bValueLessThanNode ? pCurrent->left : pCurrent->right);
        }
        MapNode* const pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound == begin())
                return MapResult(DoInsertValueImpl(pLowerBound, value, false), true);
            pLowerBound = (MapNode*)RBTreeDecrement((RBNode*)pLowerBound);
        }
        if (KeyLess(pLowerBound->mValue.first, value.first))
            return MapResult(DoInsertValueImpl(pParent, value, false), true);
        return MapResult(Iterator(pLowerBound), false);
    }
    MapResult insert(const Pair& value) { return DoInsertValue(value, UniqueTag(false)); }
};
struct ConfigTable : TextureMap_s00a2_90b0 { // hash_map<Key, AutoRefCount<ResourceConfiguration> >, same code as the texture maps
    void insert(const Pair& value) { DoInsertValue((const value_type&)value, (const TextureUniqueTag&)UniqueTag(false)); }
};
}

// @ 0x00a30940
void EA::Audio::System::PreloadConfigurations()
{
    preload::ConfigKeyFilter filter;
    preload::ConfigMap configs;
    preload::IManager* const pManager = (preload::IManager*)EA::ResourceMan::GetManager();
    preload::DatabaseList databases((preload::IAllocator*)EA::Trace::GetDefaultAllocatorX());
    pManager->GetDatabaseList(&databases, 0);

    for (preload::DatabaseNode* it = databases.begin(); it != databases.end(); it = it->mpNext) {
        preload::IDatabase* const pDatabase = it->mValue;
        if (pDatabase->GetType() != 0x34728492) {
            preload::KeyVector keys;
            pDatabase->GetKeyList(keys, &filter);
            const int nCount = keys.size();
            for (int i = 0; i < nCount; ++i) {
                EA::ResourceMan::Key key = keys.mpBegin[i];
                preload::MapNode* found;
                if (*(preload::MapNode**)((RbTree_00a21dc0*)&configs)->Find((void**)&found, &key) == configs.end()) {
                    preload::ConfigRef<preload::IStreamRecord> record;
                    if (pDatabase->OpenRecord(key, &record.mpObject, 1, 3, 1, 0)) {
                        preload::Ref config(new ("Audio/ResourceConfiguration/Preload", 0, 0, (const char*)0, 0) preload::Config);
                        config->mKey = key;
                        if (config->Read(record->GetStream())) {
                            configs.insert(preload::Pair(key, config));
                            ((preload::ConfigTable*)((char*)this + 0x1189fc))->insert(preload::Pair(key, preload::Ref(config)));
                        }
                    }
                }
            }
        }
    }

    for (preload::MapNode* it = configs.begin(); it != configs.end(); it = (preload::MapNode*)RBTreeIncrement((RBNode*)it)) {
        preload::Config* const pConfig = it->mValue.second;
        EA::ResourceMan::Key parentKey;
        if (pConfig->GetPropertyAsKey(0x5f6317d5, &parentKey)) {
            if (parentKey.mGroup == 0 || parentKey.mGroup == 0xffffffff)
                parentKey.mGroup = 0x21407ee;
            if (parentKey.mType == 0 || parentKey.mType == 0xffffffff)
                parentKey.mType = 0x2b9f662;
            preload::Ref parent;
            preload::MapNode* found;
            ((RbTree_00a21dc0*)&configs)->Find((void**)&found, &parentKey);
            if (found != configs.end()) {
                parent = found->mValue.second;
                pConfig->SetParent(parent);
            }
        }
    }
    for (preload::MapNode* it = configs.begin(); it != configs.end(); it = (preload::MapNode*)RBTreeIncrement((RBNode*)it))
        it->mValue.second->UpdateAggregatedProperties();
}

// @ 0x00a30e10 ??0?$FixedHashMap@$0HFDA@$0BE@$0LLJ@U?$HashTable@$0HFDA@$0BE@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<30000, 20, 3001>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a30f10
int NodeMap::eraseKey(u32* key)
{
    int countBefore = mnElementCount;
    u32 bucket = *key % mnBucketCount;
    u32* ppLink = (u32*)((char*)mpBuckets + bucket * 4);
    if (*(int*)((char*)mpBuckets + bucket * 4) != 0) {
        u32* pNode;
        do {
            pNode = (u32*)*ppLink;
            if (*key == *pNode)
                break;
            ppLink = pNode + 0x79;
        } while (pNode[0x79] != 0);
        while (*ppLink != 0 && *key == *(u32*)*ppLink) {
            u32* pNode = (u32*)*ppLink;
            *ppLink = pNode[0x79];
            FreeNode(pNode);
            mnElementCount -= 1;
        }
    }
    return countBefore - mnElementCount;
}

// @ 0x00a31040
FixedVec11Obj::FixedVec11Obj(int capacity)
{
    resize(capacity + 1);
    fStart = (u32)mpBegin;
    fEnd = (u32)mpBegin;
    fCount = 0;
}

// Copy-construction view of FixedVec11b (0x00a310b0): the vector base takes the inline pool and frees on unwind;
// the elements are assigned through 0x00a2b2e0 with an uninitialized iterator tag.
struct FV11Tag_a310b0 {};
struct FV11Base_a310b0 {
    u32* mpBegin;    // +0
    u32* mpEnd;      // +4
    u32* mpCap;      // +8
    u32* f0c;        // +0xc
    u32* f10;        // +0x10
    explicit FV11Base_a310b0(u32* pool) { mpBegin = 0; mpEnd = 0; mpCap = 0; f10 = pool; }
    ~FV11Base_a310b0();
};
struct FV11Copy_a310b0 : FV11Base_a310b0 {
    u32* f14;            // +0x14
    u32  storage[250];   // +0x18
    FV11Copy_a310b0(const FV11Copy_a310b0& x);
    void DoAssign(u32* first, u32* last, FV11Tag_a310b0 tag);   // 0x00a2b2e0
};

// @ 0x00a310b0
FV11Copy_a310b0::FV11Copy_a310b0(const FV11Copy_a310b0& x) : FV11Base_a310b0(storage)
{
    mpBegin = mpEnd = storage;
    mpCap = mpBegin + 250;
    FV11Tag_a310b0 tag;
    DoAssign(x.mpBegin, x.mpEnd, tag);
}

// @ 0x00a31170
bool cSystem::InitAT()
{
    using PropertyAggregation::AggregationMap;
    mbMuteApplied = false;
    const AggregationMap::iterator end = ((AggregationMap&)mIdTable).end();
    mIterValue = (uint32_t)end.mpNode;
    mIterPos = end.mpBucket;
    mIter8 = 0;
    mIterC = 0;
    mIter10 = 0;

    IResourceManager* mgr = GetResourceManager();
    if (mgr) {
        mgr->RegisterFactory(1, (IFactory*)new (g_audioName, 0, 0, 0, 0) FactoryObj(g_vtFactoryA), 0);
        EA::AutoRefCount<IFactory>& factoryB = *(EA::AutoRefCount<IFactory>*)&mpFactoryB;
        factoryB = (IFactory*)new (g_audioName, 0, 0, 0, 0) FactoryObj(g_vtFactoryB);
        mgr->RegisterFactory(1, factoryB.get(), 0);
        mgr->RegisterFactory(1, (IFactory*)new (g_audioName, 0, 0, 0, 0) FactoryObj(g_vtFactoryC), 0);
    }

    Hook1bc((char*)&g_keyA);
    mpRWAC = CreateInstance(&mAllocator, mCommandBufferSize);
    if (!mpRWAC)
        return false;

    mPoolA.Init(5000);
    mPoolB.Init(5000);

    AutoAudioLock lock;
    mpRWAC->SetCallback((void*)FUN_00b1e4d0);
    Hook1b4();
    if (DAT_016f4b10 == 0) {
        FsParams fp;
        fp.mpAllocator2 = &mAllocator2;
        fp.mA = 2;
        fp.mB = 0x400;
        fp.mpChannel = &mDebugChannel;
        FsInit(&fp);
    }
    FsManager* fs = GetFsManager();
    if (fs)
        fs->SetDriver(&mResourceDeviceDriver, 0);
    mpStreamPoolDefault = ReleaseHandler(0x2ea8fb98, mStreamPoolNumStreams, mStreamPoolBufferSize,
                                         mStreamPoolMaxRequests, mpRWAC, &mAllocator, 0);
    mEmitterMap.At(0x1a527db) = (void*)ConstructEmitterSndPlayer;
    Hook1f0();
    ((MgrBase*)this)->Rebuild();
    ((EA::Audio::System*)this)->BuildKeyToDatabaseMap();
    Hook1c4();

    VoiceContainer_s00a3_1170* holder = GetVoiceHolder(0xf1cc1687);
    if (!holder)
        return false;
    VoiceContainer_s00a3_1170* container = (VoiceContainer_s00a3_1170*)((char*)holder + 0x10);
    IPluginParam* p1 = container->FindPlugin(0x53756230);
    if (!p1)
        return false;
    mpRWAC->AddPlugin(p1);
    IPluginParam* p2 = container->FindPlugin(0x44616330);
    if (!p2)
        return false;

    float mode = mDacOutputMode;
    p2->SetParam(1, &mode);
    float rate = mDacOutputSampleRate;
    p2->SetParam(2, &rate);
    p2->SetParam(3, 0);

    bool muted;
    if (mbMutedForSilence || mbMuted || mbMutedForFocus || mbMutedByProperty)
        muted = true;
    else
        muted = false;
    if (muted != mbMuteApplied)
        ((System*)this)->MuteAll(muted, true);
    Hook1c8();

    uint32_t id = 0x7d1;
    do {
        uint32_t tmp = id;
        mIdRing.push_back(tmp);
        ++id;
    } while (id <= 0xbb8);

    ResKey sysKey;
    sysKey.instance = 0;
    sysKey.group = 0x21407ee;
    sysKey.type = 0x2b9f662;
    sysKey.instance = HashName(g_systemName);
    IResourceType* rt = GetResourceManager()->GetResourceType(&sysKey);
    if (rt && rt->GetTypeID() != 0x34728492)
        PreloadConfigurations();
    SetTuning(0x6df5822d, (float)mPerformanceLevel);

    IResourceManager* mgr2 = GetResourceManager();
    if (mgr2) {
        ResKey tableKey;
        tableKey.instance = 0xa101b2c4;
        tableKey.type = 0x5bad11c;
        tableKey.group = 0x21407ee;
        DbList list;
        mgr2->GetDatabases(&list, &tableKey);
        for (ListNode_s00a3_1170* node = list.begin(); node != list.end(); node = node->mpNext) {
            IDatabase* const db = (IDatabase*)node->mpData;
            EA::AutoRefCount<IResource> res;
            if (db->GetResource(&tableKey, &res.mpObject, 1, 6, 1, 0)) {
                IStream* stream = res.mpObject->OpenStream();
                if (stream) {
                    const uint32_t size = stream->GetSize();
                    ByteVec buf;
                    buf.resize(size);
                    uint32_t* data = (uint32_t*)buf.mpBegin;
                    const uint32_t read = stream->Read(data, size);
                    if (size == read) {
                        uint32_t count = size >> 3;
                        while (count != 0) {
                            AggregationMap& polyphony = (AggregationMap&)mPolyphonyMap;
                            const uint32_t key = *data++;
                            const uint32_t value = *data++;
                            --count;
                            if (polyphony.find(key).mpNode == polyphony.end().mpNode)
                                polyphony.insert(AggregationMap::value_type(key, value));
                        }
                    }
                    stream->Close();
                }
            }
        }
    }
    return true;
}

// Holds the FPU at 53-bit precision for its lifetime.
struct AutoControlFP {
    unsigned int mOld;
    __forceinline AutoControlFP()
        : mOld(_controlfp(0, 0))
    {
        if ((mOld & 0x30000) != 0x10000)
            _controlfp(0x10000, 0x30000);
    }
    __forceinline ~AutoControlFP()   // 0x00a206c0
    {
        if ((mOld & 0x30000) != 0x10000)
            _controlfp(mOld, 0x30000);
    }
};
// @ 0x00a31800
bool cSystem::ShutdownAT()
{
    mPoolA.Reset();
    Hook1b8();
    HookDC();
    Hook80(1);

    {
        EaList* plist = &mPromptList;
        if (plist->mpNext != (ListNode_s00a3_1170*)plist) {
            _ReadWriteBarrier();
            for (mpPromptIter = plist->mpNext; mpPromptIter != (ListNode_s00a3_1170*)plist; )
            {
                ListNode_s00a3_1170* node = mpPromptIter;
                ((IPrompt*)node->mpData)->Release(kPromptReleaseTime, kPromptReleaseTime);
                if (mpPromptIter == node) {
                    _ReadWriteBarrier();
                    mpPromptIter = mpPromptIter->mpNext;
                }
            }
        }
    }

    mFadeVolume = 0.0f;
    Hook1d0();
    Hook1cc();

    if (mpMessageHandler) {
        EA::Messaging::Server* handler = mpMessageHandler;
        mpMessageHandler = 0;
        EA::Messaging::RemoveHandler(handler, mHandlerArg0, mHandlerArg1, mHandlerArg2, mHandlerArg3);
    }

    if (mpStreamPoolDefault) {
        {
            AutoAudioLock lock;
            mpStreamPoolDefault->QueueRelease();
            mpStreamPoolDefault = 0;
        }
    }

    if (mpRWAC) {
        {
            AutoControlFP fp;
            ((System*)mpRWAC)->shutdown();
            mpRWAC = 0;
        }
    }

    FUN_011e5d30();

    {
        EaList* plist = &mPromptList;
        if (plist->mpNext != (ListNode_s00a3_1170*)plist) {
            _ReadWriteBarrier();
            for (mpPromptIter = plist->mpNext; mpPromptIter != (ListNode_s00a3_1170*)plist; )
            {
                ListNode_s00a3_1170* node = mpPromptIter;
                Hook74(node->mpData);
                if (mpPromptIter == node) {
                    _ReadWriteBarrier();
                    mpPromptIter = mpPromptIter->mpNext;
                }
            }
            ((PoolList*)plist)->FreeNodes();
            plist->mpNext = (ListNode_s00a3_1170*)plist;
            plist->mpPrev = (ListNode_s00a3_1170*)plist;
        }
    }

    { EaTable* t = &mHash404; t->DoFreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash13f4; t->FreeBuckets((void**)t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash23e4; t->DoFreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash33d4; t->DoFreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash80424; t->FreeSubNodes((void**)t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mFdf1189fc; t->FreeFdfNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mIdTable; t->FreeFdfNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    mTree118a5c.Clear();
    { EmitterMap* t = &mEmitterMap; t->FreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mRes118b90; ((ResTable*)t)->DoFreeNodes((ResNode**)((void**)t->mpBegin), (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash118bb0; t->DoFreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }

    {
        LogReporterList* logList = mpLogReporterList;
        if (logList) {
            logList->Destroy();
            operator delete[](logList);
        }
        mpLogReporterList = 0;
    }
    { EaVec* rvec = &mReporterVec; rvec->erase(rvec->mpBegin, rvec->mpEnd); }

    { EaTable* t = &mHash119bb8; t->FreeBuckets((void**)t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash11a3d8; t->DoFreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mFloat11b3c8; t->FreeFloatNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mMisc1277b4; t->FreeMiscNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mProf128ae0; t->FreeProfBuckets(t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }

    mRing12d968.mpBegin = mpProfPool;
    mRing12d968.mpEnd = mpProfPool;
    mRing12d968.mpCapacity = 0;
    { EaTable* t = &mProf12d974; t->FreeProfBuckets(t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }

    mRing1327fc.mpBegin = mIdRing.mpBegin;
    mRing1327fc.mpEnd = mIdRing.mpBegin;
    mRing1327fc.mpCapacity = 0;
    { EaTable* t = &mProf132808; t->FreeProfBuckets(t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }

    mRing137690.mpBegin = mpProfPool2;
    mRing137690.mpEnd = mpProfPool2;
    mRing137690.mpCapacity = 0;
    _ReadWriteBarrier();
    {
        uint32_t* first = mBits13769c.mpBegin;
        uint32_t* last = mBits13769c.mpEnd;
        FUN_011e0744(first, last, (int)((char*)mBits13769c.mpEnd - (char*)last));
        mBits13769c.mpEnd -= (last - first);
    }

    {
        EaList* list = &mList157438;
        ListNode_s00a3_1170* node = list->mpNext;
        while (node != (ListNode_s00a3_1170*)list) {
            ListNode_s00a3_1170* next = node->mpNext;
            node->mpPrev = 0;
            node->mpNext = 0;
            node = next;
        }
        list->mpPrev = (ListNode_s00a3_1170*)list;
        list->mpNext = (ListNode_s00a3_1170*)list;
    }
    { EaTable* t = &mProf157440; t->FreeBuckets((void**)t->mpBegin, (uint32_t)(intptr_t)t->mpEnd); t->mCount = 0; }

    {
        uint32_t* first = mBits15bb7c.mpBegin;
        uint32_t* last = mBits15bb7c.mpEnd;
        FUN_011e0744(first, last, (int)((char*)mBits15bb7c.mpEnd - (char*)last));
        mBits15bb7c.mpEnd -= (last - first);
    }

    { EaTable* t = &mFdf118a3c; t->FreeFdfNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }
    { EaTable* t = &mHash13777c; t->DoFreeNodes(t->mpBegin, t->mpEnd); t->mCount = 0; }

    if (mpFactoryB) {
        IFactory* old = mpFactoryB;
        mpFactoryB = 0;
        old->Release();
    }

    { PolyphonyMap* t = &mPolyphonyMap; t->FreeNodes(t->mpBucketArray, (void*)(intptr_t)t->mnBucketCount); t->mnNodeCount = 0; }

    g_tid2 = 0;
    return true;
}

// The reference counts kept for an event while it is in use: its type and a tree of counts (eastl's map).
namespace EventCounts_00a31dc0 {
struct TreeNode { TreeNode* mpNodeRight; TreeNode* mpNodeLeft; TreeNode* mpNodeParent; char mColor; };
struct CountTree {
    char mCompare; TreeNode mAnchor; unsigned mnSize; int mAllocator;
    CountTree() : mAnchor(), mnSize(0) { reset(); }
    __forceinline CountTree(const CountTree& x) { ((Mapped_00a2e420*)this)->Mapped_00a2e420::Mapped_00a2e420(*(const Mapped_00a2e420*)&x); }
    ~CountTree() { DoNukeSubtree(mAnchor.mpNodeParent); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    __forceinline void DoNukeSubtree(TreeNode* pNode) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)pNode); }
};
struct Counts {
    unsigned mnType; CountTree mTree;
    explicit Counts(unsigned type) : mnType(type) {}
    __forceinline bool AddRef(void* user) { return ((::CountMap*)this)->AddRef((uint32_t)user); }                                                   // 0x00a27e60
};
struct CountsMap {
    struct value_type { unsigned first; Counts second; value_type(const unsigned& k, const Counts& v) : first(k), second(v) {} };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator { node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(node_type** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };
    struct insert_return_type { iterator first; bool second; };
    struct UniqueTag { bool value; UniqueTag() : value(false) {} };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __declspec(noinline) iterator find(const unsigned& k)                      // 0x00a23c10
    {
        const unsigned c = mnBucketCount;
        node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* pNode = pb[n];
        for (; pNode; pNode = pNode->mpNext)
            if (k == pNode->mValue.first)
                break;
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
    insert_return_type DoInsertValue(const value_type& value, UniqueTag);      // 0x00a2f510
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, UniqueTag()); }
};
struct TypeMap {
    struct value_type { unsigned first; unsigned second; value_type(const unsigned& k, const unsigned& v) : first(k), second(v) {} };
    struct node_type { value_type mValue; node_type* mpNext; };
    struct iterator { node_type* mpNode; node_type** mpBucket;
        iterator(node_type* p, node_type** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(node_type** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };
    int mFunctors; node_type** mpBucketArray; unsigned mnBucketCount;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __declspec(noinline) iterator find(const unsigned& k)                      // 0x00645ed0
    {
        const unsigned c = mnBucketCount;
        node_type** const pb = mpBucketArray;
        const unsigned n = k % c;
        node_type* pNode = pb[n];
        for (; pNode; pNode = pNode->mpNext)
            if (k == pNode->mValue.first)
                break;
        return pNode ? iterator(pNode, pb + n) : iterator(pb[c], pb + c);
    }
};
}

// @ 0x00a31dc0
bool cSystem::FUN_00a31dc0(uint32_t key, void* query)
{
    using namespace EventCounts_00a31dc0;
    bool added = false;
    const CountsMap::iterator known = ((CountsMap*)&mMisc1277b4)->find(key);
    if (((CountsMap*)&mMisc1277b4)->end().mpNode != known.mpNode)
        return known.mpNode->mValue.second.AddRef(query);
    const TypeMap::iterator type = ((TypeMap*)&mHash404)->find(key);
    if (type.mpNode != ((TypeMap*)&mHash404)->end().mpNode) {
        Counts counts(type.mpNode->mValue.second);
        if (counts.AddRef(query)) {
            ((CountsMap*)&mMisc1277b4)->insert(CountsMap::value_type(key, counts));
            added = true;
        }
    }
    return added;
}

#ifdef SP_AUDIO_COMMAND_UNWIND
#pragma code_seg(push, ".text$cmd")
#endif
// @ 0x00a31f20
bool System_s00a3_1f20::DoCommandMainThread(EA::Audio::Command_s00a3_1f20* cmd)
{
    uint8_t* const self = (uint8_t*)this;
    switch (cmd->Type()) {
    case 0x45022f5:
        if (GetServer()) {
            uint32_t id, value0, value1, value2, value3;
            cmd->GetUint32(0x4502316, &id);
            cmd->GetUint32(0x39e3c9f, &value0);
            cmd->GetUint32(0x39e3ca6, &value1);
            cmd->GetUint32(0x39e3caa, &value2);
            cmd->GetUint32(0x39e3cb1, &value3);
            DrvBA22 message((void*)id);
            message.SetValue(0, value0);
            message.SetValue(1, value1);
            message.SetValue(2, value2);
            message.SetValue(3, value3);
            GetServer()->Send(id, &message, 0);
        }
        break;
    case 0x3a0fcce:
        if (GetServer()) {
            uint32_t action, soundId, value;
            cmd->GetUint32(0x3a0fce5, &action);
            cmd->GetUint32(0x3475385, &soundId);
            cmd->GetUint32(0x39e3c9f, &value);
            DrvBA22 message((void*)0x3a127dc);
            message.SetValue(0, action);
            message.SetValue(1, soundId);
            message.SetValue(2, value);
            GetServer()->Send(0x3a127dc, &message, 0);
            if (action == 0x3a129ee) {
                ((NodeMap*)(self + 0x11b3c8))->eraseKey(&soundId);
                IdSet_00a27ff0& active = *(IdSet_00a27ff0*)(self + 0x128ae0);
                IdSet_00a27ff0::iterator it = active.find(soundId);
                if (it != active.end()) {
                    active.erase(it);
                    if (soundId >= 0x3e9 && soundId <= 0x7d0) {
                        ((ListB*)(self + 0x12c9ac))->Push(&soundId);
                    } else if (soundId >= 1 && soundId <= 0x3e8) {
                        IdSet_00a27ff0& reserved = *(IdSet_00a27ff0*)(self + 0x132808);
                        if (!(reserved.find(soundId) != reserved.end()))
                            ((ListB*)(self + 0x1366d4))->Push(&soundId);
                    }
                }
            }
        }
        break;
    case 0x407c01d: {
        uint32_t soundId, parameter;
        float value;
        cmd->GetUint32(0x3475385, &soundId);
        cmd->GetUint32(0x34753a7, &parameter);
        cmd->GetFloat(0x34753aa, &value);
        typedef void (__thiscall *Fn)(System_s00a3_1f20*, uint32_t, uint32_t, float);
        ((Fn)(*(void***)this)[0x1e4 / 4])(this, soundId, parameter, value);
        break;
    }
    }
    return true;
}

// @ 0x01218f10
// VC9 groups both DoCommandMainThread message cleanups with the subscription map constructor.
// The subscription map spans System offsets 0x1277b4 to 0x128ae0. Its
// out-of-line constructor shares the command handler's unwind section.
namespace FixedHash {
template <>
struct FixedHashMap<100, 40> : HashMap<HashTable<100, 40>, Allocator<100, 40> > {
    enum { kBucketCount = 101 };
    void* mBucketBuffer[kBucketCount + 1];
    char mNodeBuffer[100 * 40];
    char mUnknown[40 + (kBucketCount + 1) * sizeof(void*)];

    FixedHashMap(const KeyHash& hash = KeyHash(), const KeyEqual& equal = KeyEqual());
};

template <>
__forceinline HashTable<100, 40>::~HashTable()
{
    EaTable* subscriptions = (EaTable*)this;
    subscriptions->FreeMiscNodes(subscriptions->mpBegin, subscriptions->mpEnd);
    void** buckets = mpBucketArray;
    mnElementCount = 0;
    if (mnBucketCount > 1 && buckets != mAllocator.mpBucketBuffer) {
        NodePool& pool = mAllocator.mPool;
        if (buckets >= pool.mpBegin && buckets < pool.mpEnd) {
            *buckets = pool.mpHead;
            pool.mpHead = buckets;
        } else
            operator delete[](buckets);
    }
}

// @ 0x00a32220 ??0?$FixedHashMap@$0GE@$0CI@$0GF@U?$HashTable@$0GE@$0CI@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
FixedHashMap<100, 40>::FixedHashMap(const KeyHash& hash, const KeyEqual& equal)
    : HashMap<HashTable<100, 40>, Nodes>(GetPrevBucketCount(kBucketCount), hash, equal, Nodes(mNodeBuffer, mBucketBuffer))
{
    SetRehashPolicy(PrimeRehashPolicy(10000.0f));
}
} // namespace FixedHash
#ifdef SP_AUDIO_COMMAND_UNWIND
#pragma code_seg(pop)
#endif

struct HashTmpObj {
    uint32_t t0, t1;
    char rest[0x3f8];
    HashTmpObj(uint32_t* src) { ((HashTmp*)this)->Ctor(src); }
    ~HashTmpObj() { ((HashTmp*)this)->Dtor(); }
};

struct SwapTmp_00a32320 {
    uint32_t pre;
    HashTmpObj tmp;
    SwapTmp_00a32320(uint32_t* src) : tmp(src) {}
};

// Copy assignment of the 0x400-byte fixed vector whose swap follows: empty it, then insert the other's range.
struct RangeTag_a32320 {};
struct SwapVector_a32320 {
    uint32_t mpBegin;
    uint32_t mpEnd;
    uint32_t mStorage[0xfe];
    __forceinline SwapVector_a32320(const SwapVector_a32320& other) { ((FV11Copy_a310b0*)this)->FV11Copy_a310b0::FV11Copy_a310b0(*(const FV11Copy_a310b0*)&other); }   // 0x00a310b0
    __forceinline ~SwapVector_a32320() { ((RefVec_a26da0*)this)->~RefVec_a26da0(); }   // 0x00a26da0
    void erase(uint32_t first, uint32_t last);              // 0x00a2ae90
    void assign(uint32_t first, uint32_t last, RangeTag_a32320 tag);   // 0x00a2b2e0
    __forceinline SwapVector_a32320& operator=(const SwapVector_a32320& other)
    {
        if (this != &other) {
            erase(mpBegin, mpEnd);
            const uint32_t last = other.mpEnd;
            const uint32_t first = other.mpBegin;
            RangeTag_a32320 tag;
            assign(first, last, tag);
        }
        return *this;
    }
};

// @ 0x00a32320
void FUN_00a32320(SwapVector_a32320& a, SwapVector_a32320& b)
{
    const SwapVector_a32320 temp(a);
    a = b;
    b = temp;
}

// s00a31f20 port of eastl hash_map<uint, fixed_hash_map<uint,float,20,...>>::operator[]
namespace port_a323e0 {
static __forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return operator new[](size, name, flags, debugFlags, file, line); }
static __forceinline void Deallocate(void* p) { operator delete[](p); }
struct Hash {};
struct EqualTo {};
struct FreeLink { FreeLink* mpNext; };
struct Value : ::HashBase {
    int       mHash;
    void**    mpBucketArray;        // +0x04
    unsigned  mnBucketCount;        // +0x08
    unsigned  mnElementCount;       // +0x0c
    int       mRehashPolicy[3];     // +0x10
    FreeLink* mpHead;               // +0x1c
    char*     mpNext;               // +0x20
    char*     mpPoolBegin;          // +0x24
    char*     mpPoolEnd;            // +0x28
    int       mnNodeSize;           // +0x2c
    void*     mpBucketBuffer;       // +0x30
    int       mBuffer[107];
    __declspec(noinline) Value(const Hash& = Hash(), const EqualTo& = EqualTo()) { Initialize(); }
    void Initialize();       // 0x00a1e320
    Value(const Value& x);          // 0x00a2e2f0
    ~Value() throw()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    __forceinline void DoFreeNodes(void** pBucketArray, unsigned nCount) throw();                 // 0x00a1b6c0
    void DoFreeBuckets(void** pBucketArray, unsigned nCount)
    {
        if (nCount > 1 && pBucketArray != mpBucketBuffer) {
            if ((char*)pBucketArray >= mpPoolBegin && (char*)pBucketArray < mpPoolEnd) {
                ((FreeLink*)pBucketArray)->mpNext = mpHead;
                mpHead = (FreeLink*)pBucketArray;
            } else {
                Deallocate(pBucketArray);
            }
        }
    }
};
static __forceinline unsigned GetHash(unsigned n) { return n; }
static __forceinline bool IsEqual(unsigned a, unsigned b) { return a == b; }
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Pair  mValue;
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
};
struct InsertTag { bool mbValue; InsertTag(bool b) : mbValue(b) {} };
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& it, bool b) : first(it), second(b) {}
};
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    bool GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd, unsigned* pNewCount) const;
};
struct Map {
    int          mHash;
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    RehashPolicy mRehashPolicy;     // +0x10
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    Node* DoFindNode(Node* pNode, const unsigned& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (IsEqual(pNode->mValue.first, key))
                return pNode;
        }
        return 0;
    }
    Iterator find(const unsigned& key);                                           // 0x00a23b00
    InsertResult DoInsertValue(const Pair& value, InsertTag tag);            // 0x00a30f80
    __forceinline InsertResult insert(const Pair& value)
    {
        return DoInsertValue(value, InsertTag(false));
    }
    void DoRehash(unsigned nNewCount);
    Value& operator[](const unsigned& key);
};
__declspec(noinline) Iterator Map::find(const unsigned& key)
{
    Node** const pBucket = mpBucketArray + GetHash(key) % mnBucketCount;
    Node* const  pNode = DoFindNode(*pBucket, key);
    return pNode ? Iterator(pNode, pBucket) : Iterator(mpBucketArray + mnBucketCount);
}
__declspec(noinline) InsertResult Map::DoInsertValue(const Pair& value, InsertTag)
{
    const unsigned nHash = GetHash(value.first);
    unsigned       nBucket = nHash % mnBucketCount;
    Node* const    pNode = DoFindNode(mpBucketArray[nBucket], value.first);
    if (!pNode) {
        unsigned   nNewCount;
        const bool bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1, &nNewCount);
        Node* const pNodeNew = (Node*)Allocate(sizeof(Node), "EASTL", 0, 0, EASTL_FILE, 0xd1);
        if (&pNodeNew->mValue)
            new (&pNodeNew->mValue) Pair(value);
        pNodeNew->mpNext = 0;
        if (bRehash) {
            nBucket = nHash % nNewCount;
            DoRehash(nNewCount);
        }
        pNodeNew->mpNext = mpBucketArray[nBucket];
        mpBucketArray[nBucket] = pNodeNew;
        ++mnElementCount;
        return InsertResult(Iterator(pNodeNew, mpBucketArray + nBucket), true);
    }
    return InsertResult(Iterator(pNode, mpBucketArray + nBucket), false);
}
}

// @ 0x00a323e0
uint32_t* OuterMap::operator_index(uint32_t* key)
{
    port_a323e0::Map* self = (port_a323e0::Map*)this;
    const unsigned& k = *(const unsigned*)key;
    const port_a323e0::Iterator it = self->find(k);
    if (it.mpNode != self->end().mpNode)
        return (uint32_t*)&it->second;
    return (uint32_t*)&self->insert(port_a323e0::Pair(k, port_a323e0::Value())).first->second;
}

// Containers of the audio system as its destructor sees them: each one frees its nodes, then its bucket array.
struct SysTableHead {                       // eastl::hashtable without node pool, 0x20 bytes
    uint32_t  mHash;
    uint32_t* mpBucketArray;                // +0x04
    uint32_t  mnBucketCount;                // +0x08
    uint32_t  mnElementCount;               // +0x0c
    float     mfMaxLoadFactor;              // +0x10
    float     mfGrowthFactor;               // +0x14
    uint32_t  mnNextResize;                 // +0x18
};
template<class Table, class Nodes, void (Table::*FreeNodes)(Nodes, uint32_t)>
struct SysTable : SysTableHead {
    uint32_t mAllocator;
    __forceinline ~SysTable()
    {
        (((Table*)this)->*FreeNodes)((Nodes)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        FreeBuckets(mpBucketArray, mnBucketCount);
    }
    __forceinline void FreeBuckets(uint32_t* pBuckets, uint32_t n)
    {
        if (n > 1)
            operator delete[](pBuckets);
    }
};
template<class Table, class Nodes, void (Table::*FreeNodes)(Nodes, uint32_t)>
struct SysFixedTable : SysTableHead {       // with fixed_hashtable_allocator
    uint32_t* mpFree;                       // +0x1c
    uint32_t  mpNext;                       // +0x20
    uint32_t* mpPoolBegin;                  // +0x24
    uint32_t* mpPoolEnd;                    // +0x28
    uint32_t  mnNodeSize;                   // +0x2c
    uint32_t* mpBucketBuffer;               // +0x30
    __forceinline ~SysFixedTable()
    {
        (((Table*)this)->*FreeNodes)((Nodes)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        FreeBuckets(mpBucketArray, mnBucketCount);
    }
    __forceinline void PoolFree(void* p) { *(uint32_t**)p = mpFree; mpFree = (uint32_t*)p; }
    __forceinline void Dealloc(void* p, uint32_t n)
    {
        if (p != mpBucketBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd)
                PoolFree(p);
            else
                operator delete[](p);
        }
    }
    __forceinline void FreeBuckets(uint32_t* pBuckets, uint32_t n)
    {
        if (n > 1)
            Dealloc(pBuckets, (n + 1) * 4);
    }
};
struct SysFixedVector { // eastl::fixed_vector of a trivial type
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator;
    uint32_t* mpPoolBegin;                  // +0x10
    __forceinline ~SysFixedVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct SysVector {                          // vector that keeps its size in front of the block
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    __forceinline ~SysVector()
    {
        if (mpBegin && mpBegin[-1])
            operator delete[](mpBegin);
    }
};
template<int kSlot> struct SysRef {         // owning pointer, released through virtual slot kSlot
    void* mp;
    __forceinline ~SysRef()
    {
        if (mp)
            (*(void (__thiscall**)(void*))(*(uint32_t*)mp + kSlot))(mp);
    }
};
template<char* pVtable> struct SysAllocator {
    uint32_t mpVtable;
    __forceinline ~SysAllocator() { mpVtable = (uint32_t)pVtable; }
};
struct SysHandlerBase { virtual void HandleMessage(); __forceinline ~SysHandlerBase() {} };
struct SysAutoHandler {
    uint32_t mpServer; uint32_t mpHandler; uint32_t mpIds; uint32_t mnIds; uint32_t mnPriority;
    __forceinline ~SysAutoHandler()
    {
        if (mpServer) {
            const uint32_t pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer, (EA::Messaging::IHandler*)mpHandler, (const unsigned int*)mpIds, mnIds, mnPriority);
        }
    }
};
template<void (SimpleA::*Destroy)()> struct SysObject { uint32_t mFirst; __forceinline ~SysObject() { (((SimpleA*)this)->*Destroy)(); } };
struct SysNodeTree { uint32_t mRaw[3]; uint32_t mpRoot; __forceinline ~SysNodeTree() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mpRoot); } };
struct SysPromptList { uint32_t mpNext; __forceinline ~SysPromptList() { ((PoolList*)this)->FreeNodes(); } };
struct SysRefs { uint32_t mpBegin; __forceinline void Free() { ((SimpleA*)this)->a26da0(); } };
struct SysBuffer {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator; uint32_t* mpPoolBegin;
    __forceinline void Free() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
};
struct SysIdTable : SysTableHead {
    uint32_t mAllocator;
    __forceinline void Free()
    {
        ((HT*)this)->Key_Free((uint32_t)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        FreeBuckets(mpBucketArray, mnBucketCount);
    }
    __forceinline void FreeBuckets(uint32_t* pBuckets, uint32_t n) { if (n > 1) operator delete[](pBuckets); }
};
struct SysInterface { virtual void Init(); };
struct SystemDtor : SysInterface, SysHandlerBase {
    virtual void Init(); virtual void HandleMessage();
    ~SystemDtor();
    SysAutoHandler mAutoMsg;                                 // +0x8
    char pad_1c[0x4];
    SysObject<&SimpleA::f922e10> mTickThread;                // +0x20
    char pad_24[0x4];
    SysObject<&SimpleA::f921e40> mTickCondition;             // +0x28
    char pad_2c[0x70];
    SysAllocator<vt_01403934> mAllocator;                    // +0x9c
    SysAllocator<vt_0140de80> mAllocator2;                   // +0xa0
    char pad_a4[0x14];
    SysObject<&SimpleA::mutexDtor> mMutex;                   // +0xb8
    char pad_bc[0x3c];
    SysObject<&SimpleA::f11e64d0> mDebugChannel;             // +0xf8
    char pad_fc[0x9c];
    SysObject<&SimpleA::a227d0> mResourceDeviceDriver;       // +0x198
    char pad_19c[0x5c];
    SysRef<4> mpConfiguration;                               // +0x1f8
    char pad_1fc[0x18];
    SysVector mQueue0;                                       // +0x214
    char pad_220[0x44];
    SysVector mQueue1;                                       // +0x264
    char pad_270[0x44];
    SysVector mQueue2;                                       // +0x2b4
    char pad_2c0[0x44];
    SysVector mQueue3;                                       // +0x304
    char pad_310[0x44];
    SysVector mQueue4;                                       // +0x354
    char pad_360[0x44];
    SysVector mQueue5;                                       // +0x3a4
    char pad_3b0[0x54];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mMixables; // +0x404
    char pad_438[0xfbc];
    SysFixedTable<PHTable, PHNode**, &PHTable::FreeBuckets> mPrimitives; // +0x13f4
    char pad_1428[0xfbc];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mMapA; // +0x23e4
    char pad_2418[0xfbc];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mPrimitiveProxys; // +0x33d4
    char pad_3408[0x7d01c];
    SysFixedTable<SubTable, SubNode_s00a2_6e10**, &SubTable::DoFreeNodes> mSubscriptionTable; // +0x80424
    char pad_80458[0x985a4];
    SysTable<HT, uint32_t, &HT::Fb6fdf0> mTable1189fc;       // +0x1189fc
    SysTable<HT, uint32_t, &HT::Fb6fdf0> mTable118a1c;       // +0x118a1c
    SysTable<HT, uint32_t, &HT::Fb6fdf0> mTable118a3c;       // +0x118a3c
    SysNodeTree mTree;                                       // +0x118a5c
    char pad_118a6c[0xc];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mEmitterConstructorMap; // +0x118a78
    char pad_118aac[0xe4];
    SysTable<ResTable, ResNode**, &ResTable::DoFreeNodes> mResources; // +0x118b90
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mMapB; // +0x118bb0
    char pad_118be4[0xfc0];
    SysObject<&SimpleA::a23920> mVecA;                       // +0x119ba4
    char pad_119ba8[0x10];
    SysFixedTable<PHTable, PHNode**, &PHTable::FreeBuckets> mTable119bb8; // +0x119bb8
    char pad_119bec[0x7ec];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mMapC; // +0x11a3d8
    char pad_11a40c[0xfbc];
    SysFixedTable<NodeAllocator, HashNode0**, &NodeAllocator::DoFreeNodes> mOutputs; // +0x11b3c8
    char pad_11b3fc[0xc3b8];
    SysFixedTable<HashTable_a2add0, HashNode_a2add0**, &HashTable_a2add0::DoFreeNodes> mSubscriptions; // +0x1277b4
    char pad_1277e8[0x12f8];
    SysFixedTable<HT, uint32_t, &HT::F68fb70> mPolyA;        // +0x128ae0
    char pad_128b14[0x3e98];
    SysFixedVector mPoolA;                                   // +0x12c9ac
    char pad_12c9c0[0xfb4];
    SysFixedTable<HT, uint32_t, &HT::F68fb70> mPolyB;        // +0x12d974
    char pad_12d9a8[0x3e98];
    SysFixedVector mPoolB;                                   // +0x131840
    char pad_131854[0xfb4];
    SysFixedTable<HT, uint32_t, &HT::F68fb70> mPolyC;        // +0x132808
    char pad_13283c[0x3e98];
    SysFixedVector mPoolC;                                   // +0x1366d4
    char pad_1366e8[0xfb4];
    SysFixedVector mBuffer13769c;                            // +0x13769c
    char pad_1376b0[0xcc];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mTable13777c; // +0x13777c
    char pad_1377b0[0x1ac];
    SysFixedTable<HT, uint32_t, &HT::F68fb70> mTable13795c;  // +0x13795c
    char pad_137990[0x658];
    SysFixedTable<HashBase, void*, &HashBase::DoFreeNodes> mExternalIds; // +0x137fe8
    char pad_13801c[0x1f41c];
    SysObject<&SimpleA::ilb> mList157438;                    // +0x157438
    char pad_15743c[0x4];
    SysFixedTable<PHTable, PHNode**, &PHTable::FreeBuckets> mTable157440; // +0x157440
    char pad_157474[0x7ec];
    SysPromptList mPromptList;                               // +0x157c60
    char pad_157c64[0x12ec];
    SysFixedTable<PHTable, PHNode**, &PHTable::FreeBuckets> mPromptTable; // +0x158f50
    char pad_158f84[0x27b4];
    SysVector mVector15b738;                                 // +0x15b738
    char pad_15b744[0x34];
    SysRef<8> mpOwned15b778;                                 // +0x15b778
    SysRefs mDeferredCommands;                               // +0x15b77c
    char pad_15b780[0x3fc];
    SysBuffer mDeferredBuffer;                               // +0x15bb7c
    char pad_15bb90[0x64];
    SysIdTable mTable15bbf4;                                 // +0x15bbf4
};

// @ 0x00a32550
SystemDtor::~SystemDtor()
{
    // these three are cleared here, before the members' own destructors run
    mTable15bbf4.Free();
    mDeferredBuffer.Free();
    mDeferredCommands.Free();
}

// s00a31f20 port of the inner eastl hash_map<unsigned, float> table (0x00a32ea0)
namespace port_00a32ea0 {
struct InsertTag {};
struct Value {
    unsigned first;
    float    second;
    Value(unsigned a, float b) : first(a), second(b) {}
};
struct Node {
    unsigned  first;
    float     second;                    // +0x04
    Node*     mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator() {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
struct InsertResult {
    Iterator first;
    bool     second;
};
struct HashMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    InsertResult DoInsertValue(const Value& value, InsertTag tag);    // 0x00a26ce0
    InsertResult insert(const Value& value) { return DoInsertValue(value, InsertTag()); }
};
}

// @ 0x00a32ea0
void SystemProps::SetOutputProperty(uint32_t id, uint32_t prop, float value)
{
    port_00a32ea0::HashMap& properties = *(port_00a32ea0::HashMap*)((OuterMap*)((char*)this + 0x11b3c8))->operator_index(&id);
    const port_00a32ea0::Iterator it = properties.find(prop);
    if (it != properties.end())
        it->second = value;
    else
        properties.insert(port_00a32ea0::Value(prop, value));
}

namespace SystemTick_00a32f20 {
// A command the main thread sent back: its tag, three values and the object it keeps alive.
struct Target { virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
                virtual void Notify(uint32_t value, bool set); };   // +0x18
struct Response {
    uint32_t mType;
    uint32_t mArg1;
    uint32_t mArg2;
    uint32_t mArg3;
    EA::AutoRefCount<Target> mpTarget;
};
// eastl::fixed_vector<Response, 50>
struct ResponseVector {
    Response* mpBegin;
    Response* mpEnd;
    Response* mpCapacity;
    uint32_t  mUnused;
    void*     mpPoolBegin;
    uint32_t  mBuffer[250];
    uint32_t  mPad;
    ResponseVector() : mpPoolBegin(mBuffer) { mpBegin = mpEnd = (Response*)mpPoolBegin; mpCapacity = mpBegin + 50; }
    ~ResponseVector() { ((RefVec_a26da0*)this)->~RefVec_a26da0(); }
    bool empty() const { return mpBegin == mpEnd; }
    Response* begin() { return mpBegin; }
    Response* end() { return mpEnd; }
    void clear() { ((SmallStubs*)this)->EraseRange((int)mpBegin, (int)mpEnd); }
};
// Released ids wait in a ring before they are handed out again.
struct IdRing {
    uint32_t* mpFirst;
    uint32_t* mpLimit;
    uint32_t  mIds[(0xfbc - 8) / 4];
    uint32_t* mpRead;
    uint32_t* mpWrite;
    uint32_t  mnFree;
    __forceinline void push(const uint32_t& id)
    {
        *mpWrite = id;
        ++mpWrite;
        if (mpWrite == mpLimit) mpWrite = mpFirst;
        if (mpWrite == mpRead) {
            if (++mpRead == mpLimit) mpRead = mpFirst;
        } else {
            ++mnFree;
        }
    }
};
struct ListNode { ListNode* mpNext; ListNode* mpPrev; };
struct Tickable { virtual void AddRef(); virtual void Release(); virtual void Tick(float time, float delta); };
struct TickNode : ListNode { Tickable* mpValue; };
struct TickList {
    ListNode mAnchor;
    bool empty() const { return mAnchor.mpNext == &mAnchor; }
    ListNode* begin() { return mAnchor.mpNext; }
    ListNode* end() { return &mAnchor; }
};
struct Queue { uint32_t mData[20]; };
struct System {
    void**         mpVtbl;
    uint32_t       pad004[(0x94 - 4) / 4];
    uint8_t        pad094[2];
    bool           mbMutedForSilence;       // +0x96
    bool           mbMutedForFocus;
    bool           mbMutedByProperty;
    bool           mbMuted;
    bool           mbMuteApplied;           // +0x9a
    uint8_t        pad09b;
    uint32_t       pad09c[(0x204 - 0x9c) / 4];
    uint32_t       mnCommandTimeLimit;      // +0x204
    uint32_t       mnMainThreadTimeLimit;
    uint32_t       mnTickTimeLimit;         // +0x20c
    float          mfLastTick;              // +0x210
    Queue          mQueue214;
    Queue          mQueueExchange;          // +0x264
    Queue          mQueueAudio;             // +0x2b4
    Queue          mQueue304;
    Queue          mQueue354;
    Queue          mResponses;              // +0x3a4
    volatile bool  mbExchangeReady;         // +0x3f4
    volatile bool  mbResponseReady;
    volatile uint32_t mn3f8;                // +0x3f8
    uint32_t       pad3fc[(0x12d974 - 0x3fc) / 4];
    IdSet_00a27ff0 mIdsInUse;               // +0x12d974
    uint32_t       pad12d984[(0x131840 - 0x12d984) / 4];
    IdRing         mFreeIds;                // +0x131840
    uint32_t       pad132808[(0x157c60 - 0x132808) / 4];
    TickList       mTickList;               // +0x157c60
    uint32_t       pad157c68[(0x158f48 - 0x157c68) / 4];
    ListNode*      mpTickNode;              // +0x158f48
    uint32_t       pad158f4c;
    PrimitiveProxyMap_00a25c40 mPrimitives; // +0x158f50
    uint32_t       pad158f5c[(0x15b6b0 - 0x158f5c) / 4];
    uint32_t       mnTick;                  // +0x15b6b0
    uint32_t       pad15b6b4[(0x15b77c - 0x15b6b4) / 4];
    ResponseVector mPending;                // +0x15b77c

    void Tick(float time, float seconds);   // 0x00a32f20
};
// EA::Stopwatch::Restart, which this file inlines.
inline unsigned __int64 ReadPerformanceCounter()
{
    __int64 counter;
    QueryPerformanceCounter(&counter);
    return counter;
}
// A 64-bit tick count and its halves.
union TickCount {
    unsigned __int64 mTicks;
    struct { uint32_t mnLow, mnHigh; };
    void Clear() { mnLow = mnHigh = 0; }
};
inline void Restart(EA::Stopwatch& watch)
{
    if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        const unsigned __int64 start = __rdtsc();
        ((TickCount&)watch.mnTotalElapsedTime).Clear();
        watch.mnStartTime = start;
    } else {
        const unsigned __int64 start = ReadPerformanceCounter();
        ((TickCount&)watch.mnTotalElapsedTime).Clear();
        watch.mnStartTime = start;
    }
}
}

// @ 0x00a32f20
void SystemTick_00a32f20::System::Tick(float time, float seconds)
{
    EA::Stopwatch watch(EA::Stopwatch::kUnitsMilliseconds, false);
    Restart(watch);

    if (((Q0fd*)&mQueueAudio)->FunF980() && mbExchangeReady) {
        {
            SystemUpdateScope_00a268b0 lock;
            mbExchangeReady = false;
            ((CmdQueue*)&mQueueAudio)->Swap((CmdQueue*)&mQueueExchange);
        }
        ((CmdQueue*)&mQueueAudio)->RewindRead();
    }
    if (!((Q0fd*)&mQueueAudio)->FunF980()) {
        uint32_t count = 0;
        EA::LimitStopwatch timer(EA::Stopwatch::kUnitsMicroseconds, mnCommandTimeLimit, true);
        for (;;) {
            ++count;
            if ((count & 3) == 0 && IsTimeUp(timer)) break;
            if (!((CmdQueue*)&mQueueAudio)->ReadNext()) break;
            ((EA::Audio::System*)this)->DoCommand(*(EA::Audio::Command*)((Q0fd_s0098_92e0*)&mQueueAudio)->GetArg());
        }
        if (((S_00a0f990*)&mQueueAudio)->get() == 0) {
            ((CmdQueue*)&mQueueAudio)->Clear();
            ++mn3f8;
        }
    }

    const bool mute = mbMutedForSilence || mbMuted || mbMutedForFocus || mbMutedByProperty;
    if (mute != mbMuteApplied)
        ((::System*)this)->MuteAll(mute, false);

    if (!mTickList.empty()) {
        float delta = time - mfLastTick;
        if (delta < 0.0f) delta = 0.0f;
        if (mpTickNode == mTickList.end()) {
            ((EA::Audio::System*)this)->UpdatePrimitives(delta, mnTick);
            mfLastTick = time;
            mpTickNode = mTickList.begin();
        }
        uint32_t count = 0;
        EA::LimitStopwatch timer(EA::Stopwatch::kUnitsMicroseconds, mnTickTimeLimit, true);
        for (;;) {
            ++count;
            if ((count & 3) == 0 && IsTimeUp(timer)) break;
            ListNode* const node = mpTickNode;
            if (node == mTickList.end()) break;
            ((TickNode*)node)->mpValue->Tick(time, delta);
            if (mpTickNode == node) {
                ListNode*& current = mpTickNode;
                current = current->mpNext;
            }
        }
        if (mpTickNode == mTickList.end()) {
            for (PrimitiveProxyMap_00a25c40::iterator it = mPrimitives.begin(), itEnd = mPrimitives.end(); it.mpNode != itEnd.mpNode; it.increment())
                it.mpNode->mpValue->SetDirty(mnTick);
            ((void (__thiscall*)(System*))mpVtbl[0x13c / 4])(this);
            ((Sys_s00a2_8120*)this)->MaintainLRU();
            ((EA::Audio::System*)this)->PostDebugInfo();
        }
    }
    ((EA::Audio::System*)this)->LazyRemoveNotRecentlyUsed();

    while (!mPending.empty()) {
        static ResponseVector responses;   // 0x0166da90, its guard 0x0166de90
        FUN_00a32320(*(SwapVector_a32320*)&responses, *(SwapVector_a32320*)&mPending);
        for (Response* it = responses.begin(), *itEnd = responses.end(); it != itEnd; ++it) {
            Response& response = *it;
            switch (response.mType) {
                case 0x63e3de7:
                    if (response.mpTarget) {
                        response.mpTarget->Notify(response.mArg2, response.mArg3 != 0);
                        response.mpTarget = 0;
                    }
                    continue;
                case 0x3a129ee:
                    if (response.mArg1 >= 2001 && response.mArg1 <= 3000) {
                        const IdSet_00a27ff0::iterator found = mIdsInUse.find(response.mArg1);
                        if (found != mIdsInUse.end()) {
                            ((PHTable*)&mIdsInUse)->Erase((const int*)&response.mArg1);
                            mFreeIds.push(response.mArg1);
                        }
                    }
                    break;
                case 0x3a0fd6e: {
                    EA::AutoRefCount<EA::Audio::Sound> sound(((EA::Audio::System*)this)->FindSound(response.mArg1));
                    if (sound) sound->Stop(EA::Audio::Sound::kStopReasonCompleted, true);
                    break;
                }
            }
            Builder& log = *(Builder*)&mResponses;
            log.Begin(0x3a0fcce);
            log.AddInt(0x3a0fce5, response.mType);
            log.AddInt(0x3475385, response.mArg1);
            log.AddInt(0x39e3c9f, response.mArg2);
            log.AddInt(0x39e3ca6, response.mArg3);
            log.Commit();
        }
        responses.clear();
    }
}

// @ 0x00a33500 ??0?$FixedHashMap@$0GE@$0BOI@$0GF@U?$HashTable@$0GE@$0BOI@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<100, 488>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00e23250
int cSPUIPosse::GetAudioCount()
{
    int count = 0;
    for (cAudioEntry* it = mpAudioBeginA4; it < mpAudioEndA8; ++it) {
        cAudioObject* obj = it->mpObject4;
        if (VT_BC_0(obj) == 2 || VT_BC_0(obj) == 4)
            ++count;
    }
    return count;
}

// globals this file uses, with the values the game starts with
unsigned g_keyA = 0xe611314a;  // 0x01552da0
G48 g_g48;  // 0x0166da48

// @ 0x012188a0 __unwindfunclet$?GetTexture2@Sys_s00a2_90b0@@QAE_NPAUKey12@@PAPAX1@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a29690)

// @ 0x012186c0 __unwindfunclet$?Init@System_s00a2_4e10@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a252b0)

// @ 0x01218870 __unwindfunclet$?GetTexture@Sys_s00a2_90b0@@QAE_NPAUKey12@@PAPAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a29450)

// @ 0x012189f0 __unwindfunclet$?SendToGroup@System@port_00a2c450@@QAE_NIPAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a2c450)

// @ 0x01218a20 __unwindfunclet$?AddGroup@System@port_00a2c590@@QAE_NI@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a2c590)

// Stand-in members, forwarded to the definitions of the retail callees.
__forceinline void EaTable::DoFreeNodes(void* first, void* last) { HashBase::DoFreeNodes(first, last); }
__forceinline void EaTable::FreeBuckets(void** buckets, uint32_t n) { ((PHTable*)this)->FreeBuckets((PHNode**)buckets, n); }
__forceinline void HTable::DoFreeNodes(void* a, void* b) { HashBase::DoFreeNodes(a, b); }
__forceinline void EmitterMap::FreeNodes(void* first, void* last) { HashBase::DoFreeNodes(first, last); }
__forceinline void PolyphonyMap::FreeNodes(void* first, void* last) { HashBase::DoFreeNodes(first, last); }
__forceinline void port_a323e0::Value::DoFreeNodes(void** pBucketArray, unsigned nCount) throw() { ::HashBase::DoFreeNodes(pBucketArray, nCount); }
__forceinline void Tree::DoNukeSubtree(void* n) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)n); }
__forceinline void SimpleA::a26da0() { ((RefVec_a26da0*)this)->~RefVec_a26da0(); }
__forceinline void SimpleA::a23920() { ((RefVec*)this)->~RefVec(); }
__forceinline void IdRing::push_back(const uint32_t& id) { ((ListB*)this)->Push((uint32_t*)&id); }
__forceinline void KeyMap_00a28f10::DoRehash(unsigned nBucketCount) { ((HTable28*)this)->Rehash(nBucketCount); }
__forceinline bool VoiceContainer_s00a2_af30::Create(int flag) { return VoiceContainer_s00a2_6e10::Create(flag); }
__forceinline void VoiceContainer_s00a2_af30::Destroy() { VoiceContainer_s00a2_6e10::Destroy(); }
__forceinline void SharedPtr::operator delete(void* p, const char*, int, int, int, int) { ::operator delete(p); }
__forceinline void* DbgObj::operator new(unsigned size, const char* n, int a, int b, int c, int d) { return ::operator new(size, n, a, b, c, d); }
__forceinline void Mutex_s00a2_5c40::Lock(uint name) { ((EA::Thread::Mutex*)this)->Lock(*(const unsigned int*)name); }
__forceinline void Mutex_s00a2_5c40::Unlock() { ((EA::Thread::Mutex*)this)->Unlock(); }

// @ 0x01218d90 __unwindfunclet$?StartupSubmixes@System@Audio@EA@@UAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a30790)

// @ 0x01218ce0 __unwindfunclet$?SetProperty@Submix@Audio@EA@@UAEXIM_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a2fe30)

// @ 0x01218c10 __unwindfunclet$?LoadFromResman@Submix_s00a2_f660@@QAEIPBDII@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a2f730)

// @ 0x012189c0 __unwindfunclet$?Update@Sys_s00a2_bfa0@@QAEXXZ$1
// (the unwind funclet the compiler emits for the function at 0x00a2c140)

// @ 0x01218950 __unwindfunclet$?Init@Submix_s00a2_af30@@QAE_NPAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a2b7d0)

// @ 0x01218de0 __unwindfunclet$?PreloadConfigurations@System@Audio@EA@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a30940)

// A bucket array (one more entry than buckets, the end marker) that fills exactly one node comes from the table's node pool,
// from the heap when the pool is empty; any other size uses the buffer in the map. Retail has one copy for each node size:
// 0x00a221b0 (12), 0x00a22300 (8), 0x00a21e40 (20), 0x00894dc0 (40), 0x00a21ff0 (488).
namespace FixedHash {
// the pool's overflow allocations, one node at a time
struct NodeSizedAllocator {
    unsigned mnSize;
    __forceinline void* allocate(const char* pName) const
    {
        return operator new[](mnSize, pName, 0, 0,
                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    }
};
template <unsigned kNodeCount, unsigned kNodeSize, unsigned kAlignment>
__declspec(noinline) void** HashTable<kNodeCount, kNodeSize, kAlignment>::DoAllocateBuckets(unsigned bucketCount)
{
    void** buckets;
    if (bucketCount * 4 + 4 == kNodeSize) {
        void* node = mAllocator.mPool.mpHead;
        if (node)
            mAllocator.mPool.mpHead = *(void**)node;
        else {
            const NodeSizedAllocator overflow = { mAllocator.mPool.mnNodeSize };
            node = overflow.allocate("EASTL");
        }
        buckets = (void**)node;
    } else
        buckets = (void**)mAllocator.mpBucketBuffer;
    memset(buckets, 0, bucketCount * 4);
    buckets[bucketCount] = (void*)-1;
    return buckets;
}
template void** HashTable<10, 12>::DoAllocateBuckets(unsigned);
template void** HashTable<20, 12>::DoAllocateBuckets(unsigned);
template void** HashTable<100, 12>::DoAllocateBuckets(unsigned);
template void** HashTable<200, 12>::DoAllocateBuckets(unsigned);
template void** HashTable<10000, 12>::DoAllocateBuckets(unsigned);
template void** HashTable<40000, 12>::DoAllocateBuckets(unsigned);
template void** HashTable<50, 8>::DoAllocateBuckets(unsigned);
template void** HashTable<100, 8>::DoAllocateBuckets(unsigned);
template void** HashTable<1000, 8>::DoAllocateBuckets(unsigned);
template void** HashTable<30000, 20>::DoAllocateBuckets(unsigned);
template void** HashTable<100, 40>::DoAllocateBuckets(unsigned);
template void** HashTable<100, 488>::DoAllocateBuckets(unsigned);
}

// ============================================================================
// Members the code above declares on its local classes, forwarded to the definitions. The forwarders are inline, so the
// callers keep calling the definition directly.
// ============================================================================
__forceinline void FHT1Base::Rehash(unsigned n) { ((HTable28*)this)->Rehash(n); }
__forceinline void FHT2Base::Rehash(unsigned n) { ((HTable28*)this)->Rehash(n); }
__forceinline void FHT3Base::Rehash(unsigned n) { ((HTable28*)this)->Rehash(n); }
namespace FixedHash {
template<> __forceinline void HashTable<10, 12, 4>::Rehash(unsigned int n) { ((HTable28*)this)->Rehash(n); }
}
__forceinline void cSystem::PreloadConfigurations() { ((EA::Audio::System*)this)->PreloadConfigurations(); }

#include "EA/IO/StreamAdapter.h"
#include "EA/EAString.h"

__forceinline void Queue::Init(int n) { ((CmdQueue*)this)->Reset(n); }
__forceinline void IdPool::Init(unsigned capacity) { ((CmdQueue*)this)->Reset(capacity); }
__forceinline void IdPoolShort::Init(unsigned capacity) { ((CmdQueue*)this)->Reset(capacity); }
__forceinline void IdPool::Reset() { ((CmdQueue*)this)->Clear(); }
__forceinline unsigned int __cdecl ReadLine(void* s, char* b, int n) { return EA::IO::ReadLine((EA::IO::IStream*)s, b, n); }
__forceinline void* __cdecl ObjectError() { return EA::ResourceMan::GetManager(); }
__forceinline void* __cdecl ConvertToString8Impl(void* out, const wchar_t* s, uint len)
    { return EA::ConvertToString8((eastl::string8*)out, s, len); }

// eastl's find in the 12-byte-node tables (0x00645ed0, port_a301f0::HashMap_a301f0::find above), under the names the code
// above declares for it.
__forceinline void*__cdecl operator new(unsigned int, port_a301f0::Iter_a301f0* p, int) { return p; }
#define FIND_645ED0(out, key) new ((port_a301f0::Iter_a301f0*)(out), 0) port_a301f0::Iter_a301f0(((port_a301f0::HashMap_a301f0*)this)->find(key))
__forceinline GIter* FHT::find(GIter* out, const unsigned& key) { FIND_645ED0(out, key); return out; }
__forceinline HIter* HT4::findInto(HIter* out, const unsigned& key) { FIND_645ED0(out, key); return out; }
__forceinline HIter HT4::find(const unsigned& key) { HIter r; FIND_645ED0(&r, key); return r; }
__forceinline void HTable::find(void* out, const uint* key) { FIND_645ED0(out, *key); }
__forceinline void HTable_s00a2_90b0::find(HIter_s00a2_90b0* out, const unsigned* key) { FIND_645ED0(out, *key); }
__forceinline void U32Table::find(HIter_s00a2_8120* out, const void* key) { FIND_645ED0(out, *(const unsigned*)key); }
