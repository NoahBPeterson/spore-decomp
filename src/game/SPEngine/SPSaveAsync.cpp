// src/game/SPEngine/SPSaveAsync.cpp -- migrated from slice(s) s006b47a0, s006b37d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPSaveAsync.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/IO/MemoryStream.h"
#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "EA/Thread/Mutex.h"
#include "SP/cJob.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/Allocator/ZoneObject.h"
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060
struct DatabasePackedFile_s006b_d150 {  // defined in UTFSpore_Win32/DatabasePackedFile_v2.cpp
    bool FUN_006bd580(unsigned int, int, void**, unsigned int*, unsigned int);  // 0x006bd580
};
namespace mig_00614f20 { struct cSubHolder { void ReleaseStream(); }; }  // 0x00615bb0, SPEditors/_at_00610000.cpp
struct TemplateRef_af30_s007a_9610 { void Rel(); };  // 0x007a9610, SPEngine/SmallFunctions.cpp
struct S_00a16a20 { void f(); };  // 0x00a16a20, SPAudio/SmallFunctions.cpp
struct C_00768530 { int AddRef(); };  // 0x00768530, SPEngine/SmallFunctions.cpp
struct C_006b4310 { void* Cast(unsigned int) const; };  // 0x006b4310, SPEngine/SmallFunctions.cpp
extern "C" int __fastcall FUN_0067da30(char*, int);  // SPEngine/EACompressionStreamZLib.cpp
struct C_007f54d0 {  // defined in Spui/IMESupport.cpp
    int Get();  // 0x007f54d0
};
namespace EA { namespace IO {
class MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
public:
    MemoryStreamOps(void*, void*, int);  // 0x0093c270
    void SetResize(int, float);  // 0x0093bb40
    bool Attach(void*, unsigned int);  // 0x0093bf70
};
class MemoryStream_s0093_b9e0 {  // defined in UTFSpore_Win32/EAStreamMemory.cpp
public:
    bool SetData(void*, unsigned int, unsigned char, unsigned char, void*);  // 0x0093be30
};
} }
void __fastcall FUN_0093bde0(EA::IO::MemoryStreamOps*);  // 0x0093bde0
extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

// unnamed retail callees and globals (address in the comment)
int gSaveJobReady;   // 1 while the global job holder is constructed (0x01604b80)

// ---- items of slice s006b37d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SecBase6 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual uint32_t Call0c(uint32_t);
};
struct ObjSec6 { uint32_t pad0; SecBase6 sec; };
struct Job6 { };
struct JobPtr6 { void* p; JobPtr6() : p(0) {} ~JobPtr6(); };
struct JobHolder6 {
  JobPtr6 job;      // +0x00
  uint32_t pad;     // +0x04
  EA::Thread::Mutex mutex;     // +0x08
  JobHolder6();
  ~JobHolder6();
};
extern JobHolder6 g_jobHolder6;   // 0x01604b48
inline void* operator new(uint32_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
#define V6(n) virtual void v##n();
struct IRefC { virtual void v0(); virtual void Release(); };
struct SvcBase6 {
  V6(0) V6(1) V6(2) V6(3) V6(4) V6(5) V6(6) V6(7) V6(8) V6(9) V6(10) V6(11) V6(12) V6(13) V6(14) V6(15)
  V6(16) V6(17)
  virtual uint32_t Detach();   // 0x48
};
struct SvcA6 : SvcBase6 {
  bool Pack(void* data, uint32_t size, uint32_t* pOut, uint32_t* pLen, uint16_t* pFlag);   // 0x008d9850
  bool Unpack(void* key, uint32_t a, uint32_t b, uint32_t size, uint32_t flag);
};
struct SvcB6 : SvcBase6 {
  bool Check(void* key, uint32_t size);   // 0x006bc3e0
  bool Unpack(void* key, uint32_t a, uint32_t b, uint32_t size, uint32_t flag);
};
struct Alloc6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Free(void* p, uint32_t n); };
struct AllocHolder6 { };
struct Provider6 {   // object at +4 of a SvcProvider
virtual void v0();
virtual void Release();
  virtual void v2();
  virtual void* Query(uint32_t id);   // 0x0c
};
struct ProvObj6 { uint32_t pad; Provider6 sec; };
struct ProvPtr6 {
  ProvObj6* p;
  ~ProvPtr6() { if (p) p->sec.Release(); }
};
struct __declspec(novtable) Stream6 {
  ~Stream6() { FUN_0093bde0((EA::IO::MemoryStreamOps*)this); }
  void SetData(uint32_t p, uint32_t n, int a, int b, uint32_t c) {
    ((EA::IO::MemoryStream_s0093_b9e0*)this)->SetData((void*)p, n, a, b, (void*)c);   // 0x0093be30
  }
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
  virtual void Flush();    // 0x18
  virtual uint32_t Size(); // 0x1c
  char d[0x24];
};
struct IRefPtr6 { IRefC* p; ~IRefPtr6() { if (p) p->Release(); } };
struct JobCtx6 {
  void Done(int n);   // 0x0068f9b0
};
extern "C" void* const g_vtblBackgroundLoading[]; // 0x013effb8, Anim::BackgroundLoading destructor root
extern "C" void* const vtbl_cEditorResource[]; // 0x013eb938, EA::COM::IRefCount destructor root
struct __declspec(novtable) BG6 { virtual ~BG6() { *(const void* volatile*)this = g_vtblBackgroundLoading; } };
struct BGInterface6 : BG6 {
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual int GetRefCount(); // 0x004c0190; secondary this +4
  virtual void* GetKey(); // 0x008dc790; secondary this +0xc
  virtual void SetKey(void*); // 0x006b42c0; ret4
  virtual void* GetStream(); // 0x006b42e0; secondary this +0x1c
  virtual void* GetProvider(); // 0x006c0200; secondary this +0x18
  virtual bool Begin(); // 0x006b42f0; secondary counter +0x40
  virtual bool Complete(); // 0x006b4ce0
};
struct __declspec(novtable) ER6 {
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual ~ER6() { *(const void* volatile*)this = vtbl_cEditorResource; }
};
struct ERInterface6 : ER6 {
  virtual void* AsInterface(uint32_t) = 0;
};
struct Job6B : ERInterface6, BGInterface6 {
  virtual int AddRef() { return ((C_00768530*)this)->AddRef(); } // 0x00768530
  virtual int Release() { return FUN_0067da30((char*)this, 0); } // 0x0067da30
  virtual void* AsInterface(uint32_t type) { return ((C_006b4310*)this)->Cast(type); } // 0x006b4310
  static void operator delete(void* p) { EA::Trace::ZoneObject_delete(p); } // 0x00926060, cdecl

  uint32_t pad8;
  IRefPtr6 m0c;
  uint32_t m10;
  uint32_t m14;
  uint32_t pad18;
  ProvPtr6 m1c;
  Stream6 strm;
  uint32_t m48, m4c, m50;
  uint16_t m54;
  ~Job6B();
  bool Prepare(JobCtx6* c);
  bool Finish(JobCtx6* c);
};
JobPtr6::~JobPtr6() {
  if (p != 0) {
    ((SP::cJob*)p)->Release();
  }
}
// ---- items of slice s006b37d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern JobHolder6 g_jobHolder6;   // 0x01604b48

// ---- items of slice s006b47a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned          g_lockTimeout;    // 0x014099b8
namespace EA {
namespace Thread {
class Mutex_s006b_47a0 {
public:
    char mData[0x30];
};  // namespace EA::Thread
}
}
extern EA::Thread::Mutex_s006b_47a0 g_saveMutex;      // 0x01604b50
extern "C" SP::cJob* g_saveJob;   // 0x01604b48
struct MutexScopedLock {
    EA::Thread::Mutex_s006b_47a0* mpMutex;
    MutexScopedLock(EA::Thread::Mutex_s006b_47a0* m) : mpMutex(m) { ((EA::Thread::Mutex*)m)->Lock((*(unsigned int const*)(&g_lockTimeout))); }
    ~MutexScopedLock() { ((EA::Thread::Mutex*)mpMutex)->Unlock(); }
};
namespace SP { class cIJobManager; cIJobManager* __cdecl GetJobManager(); }      // 0x0068f4d0 cJobManager getter
extern "C" int   __cdecl FUN_00695cf0(void* p) throw(...);   // 0x00695cf0
unsigned int __cdecl FUN_006b4390(ObjSec6** p);  // 0x006b4390
bool  __cdecl FUN_006b4710(SP::cJob& job, void* pData);      // 0x006b4710
bool  __cdecl FUN_006b4720(SP::cJob& job, void* pData);      // 0x006b4720
bool  __cdecl FUN_006b4b50(SP::cJob& job, void* pData);      // 0x006b4b50
struct IRefC_s006b_47a0 {                 // refcounted interface (slot 0 = AddRef, slot 1 = Release)
    virtual void v0();         // +0x00
    virtual void v1();         // +0x04
    virtual void v2();         // +0x08
    virtual void v3();         // +0x0c
    virtual void v4();         // +0x10
    virtual void v5();         // +0x14
    virtual void v6();         // +0x18
    virtual void v7();         // +0x1c
};
struct ResMgr {                // EA::ResourceMan manager (0x0067dcd0)
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
virtual void m14();
virtual void m15();
virtual void m16();
virtual void m17();
    virtual void* FindResource(uint32_t a, uint32_t b);      // slot 0x12 / +0x48
virtual void m19();
virtual void m20();
virtual void m21();
    virtual void* GetByKey(void* key);                       // slot 0x16 / +0x58
};
struct JobMgr {                // SP::cJobManager (0x0068f4d0)
virtual void j0();
virtual void j1();
virtual void j2();
virtual void j3();
    virtual bool BeginJob(SP::cJob** pOut);  // slot 4  / +0x10
virtual void j5();
virtual void j6();
virtual void j7();
    virtual void Lock();                     // slot 8  / +0x20
    virtual void Unlock();                   // slot 9  / +0x24
};
struct Key3 { uint32_t inst, type, group; };
struct ILocal2 {               // object returned by ILocal::Get
virtual void n0();
virtual void n1();
virtual void n2();
virtual void n3();
virtual void n4();
virtual void n5();
virtual void n6();
virtual void n7();
virtual void n8();
virtual void n9();
virtual void nA();
virtual void nB();
virtual void nC();
virtual void nD();
    virtual char Write(void* pData, int nSize);   // slot 0xe / +0x38
};
struct ILocal {                // object produced by the resource provider
    virtual void l0();         // +0x00
    virtual void l1();         // +0x04
    virtual void Release();    // +0x08 (slot 2)
    virtual void l3();         // +0x0c
    virtual void l4();         // +0x10
    virtual void l5();         // +0x14
    virtual ILocal2* Get();    // +0x18 (slot 6)
    virtual void l7();         // +0x1c
    virtual void l8();         // +0x20
    virtual bool Check();      // +0x24 (slot 9)
};
struct IProv {                 // provider object at +0x1c
virtual void p0();
virtual void p1();
virtual void p2();
    virtual uint32_t GetKind();                       // slot 3 / +0x0c
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void pA();
virtual void pB();
    virtual void pC();
    virtual bool Make(void* pKey, void** ppOut, int a, int b, int c, int d);      // slot 0xd / +0x34
};
struct IResProv {              // param_3 in FUN_006b4b60
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
virtual void q6();
virtual void q7();
virtual void q8();
virtual void q9();
    virtual bool Run(void* pA, void* pB, int c, uint32_t d);   // slot 0xa / +0x28
};
struct __declspec(novtable) GfarStream {            // EA::IO::MemoryStreamOps at +0x20 (size 0x24)
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void Flush();      // slot 6 / +0x18
    virtual int  Size();       // slot 7 / +0x1c
    GfarStream(void* pData, void* pUnused, const char* pName) {
        ((EA::IO::MemoryStreamOps*)this)->MemoryStreamOps::MemoryStreamOps(pData, pUnused, (int)pName);  // 0x0093c270
    }
    ~GfarStream() { FUN_0093bde0((EA::IO::MemoryStreamOps*)this); }
    char mData[0x20];
};
struct JobBaseA {              // primary base (cILayer)
    virtual void AddRef();     // slot 0
    virtual void Release();    // slot 1
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
    JobBaseA() {}
    ~JobBaseA() { ((S_00a16a20*)this)->f(); }               // 0x00a16a20
};
struct AsyncSave;
struct JobBaseB0 {             // refcounted secondary base at +4: vptr and the +8 count
virtual void b0();
virtual void b1();
virtual void b2();
virtual void b3();
virtual void b4();
virtual void b5();
virtual void b6();
virtual void b7();
virtual void b8();
    virtual bool Complete() = 0;   // slot 9 / +0x24; `this` is the +4 subobject
    uint32_t m8;                   // +0x08 (reset with an interlocked exchange)
    JobBaseB0() { volatile long* pCount = (volatile long*)&m8; _InterlockedExchange(pCount, 0); }
};
struct JobBaseB : JobBaseB0 {
    ~JobBaseB();               // 0x006abf10
};
struct RefHold6 {              // target held through slot 0 / slot 1 of the interface
    IRefC_s006b_47a0* p;
    RefHold6(IRefC_s006b_47a0* t) : p(t) { if (p) p->v0(); }
    ~RefHold6() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); }               // 0x007a9610
};
struct ProvHold6 {             // provider held through its secondary interface at +4
    IProv* p;
    ProvHold6(void* t) : p((IProv*)t) { if (p) ((IRefC_s006b_47a0*)((char*)p + 4))->v0(); }
    ~ProvHold6() { ((mig_00614f20::cSubHolder*)this)->ReleaseStream(); }              // 0x00615bb0
};
struct GfarStream;
struct AsyncSave : JobBaseA, JobBaseB {
    RefHold6   m0c;        // +0x0c
    Key3       m10;        // +0x10
    ProvHold6  m1c;        // +0x1c (provider, secondary interface at +4)
    GfarStream mStrm;      // +0x20
    uint32_t   m44;        // +0x44 (refcount)
    uint32_t   m48;        // +0x48
    uint32_t   m4c;        // +0x4c
    uint32_t   m50;        // +0x50
    uint16_t   m54;        // +0x54
    AsyncSave(IRefC_s006b_47a0* pTarget, void* pProvider, Key3* pKey);
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
        { return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line); }   // 0x00926020
    static void operator delete(void* p, const char*, int, unsigned, const char*, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
    bool     Finish(SP::cJob* c);
    virtual bool Complete();   // 0x006b4ce0, overrides JobBaseB's slot 9
};
struct AutoRef {
    SP::cJob* mpObject;
    AutoRef(SP::cJob* p) : mpObject(p) { if (mpObject) ((SP::cJob*)mpObject)->AddRef(); }
    ~AutoRef() { if (mpObject) ((SP::cJob*)mpObject)->Release(); }
};
// ---- items of slice s006b47a0 end

// @ 0x006b4340
JobHolder6::~JobHolder6()
{}

// @ 0x006b4390
uint32_t FUN_006b4390(ObjSec6** p)
{
  ObjSec6* o = *p;
  if (o != 0) {
    return o->sec.Call0c(0x6492c5f);
  }
  return 0;
}

// @ 0x006b43b0
JobHolder6::JobHolder6()
: mutex(0, 1) {}

// @ 0x006b4400
Job6B::~Job6B()
{}

// Packs the record with the first database interface the provider offers; false when it has to be stored as it is.
static __forceinline bool TryPack(Job6B& job, unsigned char* data)
{
  switch (job.m14) {
  case 0x2f7d0002:
  case 0x2f7d0004:
  case 0x2f7d0007:
    return false;
  }
  SvcBase6* svc;
  SvcA6* a;
  SvcB6* b;
  bool ok;
  if (job.m1c.p && (a = (SvcA6*)job.m1c.p->sec.Query(0x226a25b)) != 0) {
    EA::ResourceMan::DatabasePackedFile* const file = (EA::ResourceMan::DatabasePackedFile*)a;
    ok = (unsigned char)file->ShouldRecordBeCompressed(*(EA::ResourceMan::Key*)&job.m10, job.m50)
        && file->ShouldRecordBeCompressed(data, job.m50, (void*&)job.m48, job.m4c, job.m54);
    svc = a;
  } else if (job.m1c.p && (b = (SvcB6*)job.m1c.p->sec.Query(0x6492c5f)) != 0) {
    ok = b->Check(&job.m10, job.m50)
        && ((::DatabasePackedFile_s006b_d150*)b)->FUN_006bd580((unsigned int)data, job.m50, (void**)&job.m48, &job.m4c, (unsigned int)&job.m54);
    svc = b;
  } else {
    return false;
  }
  const uint32_t allocator = svc->Detach();
  if (!ok)
    return false;
  ((EA::IO::MemoryStreamOps*)&job.strm)->Attach(0, 0);
  job.strm.SetData(job.m48, job.m4c, 1, 1, allocator);
  return true;
}

// @ 0x006b4490
bool Job6B::Prepare(JobCtx6* c)
{
  unsigned char* const data = (unsigned char*)((::EA::IO::MemoryStream*)&strm)->GetData();
  m50 = strm.Size();
  m48 = 0;
  m4c = 0;
  m54 = 0;
  if (!TryPack(*this, data)) {
    m48 = (uint32_t)data;
    m4c = m50;
    m54 = 0;
  }
  c->Done(0);
  return true;
}

// @ 0x006b4610
bool Job6B::Finish(JobCtx6* c)
{
  bool ok = false;
  SvcA6* a = 0;
  if (m1c.p) a = (SvcA6*)m1c.p->sec.Query(0x226a25b);
  if (a) {
    ok = a->Unpack(&m10, m48, m4c, m50, m54);
  } else if (m1c.p) {
    SvcB6* b = (SvcB6*)m1c.p->sec.Query(0x6492c5f);
    if (b) ok = b->Unpack(&m10, m48, m4c, m50, m54);
  }
  if (ok && m1c.p) {
    AllocHolder6* h = (AllocHolder6*)m1c.p->sec.Query(0x498d9c1);
    if (h) ((Alloc6*)((::C_007f54d0*)h)->Get())->Free(&m10, m4c);
  }
  m48 = 0;
  strm.Flush();
  if (m0c.p) { IRefC* t = m0c.p; m0c.p = 0; t->Release(); }
  if (m1c.p) { ProvObj6* t = m1c.p; m1c.p = 0; t->sec.Release(); }
  c->Done(0);
  return ok;
}

// @ 0x006b4730
extern "C" void FUN_006b4730() throw(...)
{
  gSaveJobReady = 1;
  JobHolder6* p = &g_jobHolder6;
  JobHolder6* q = new (p) JobHolder6();
  (void)q;
}

// @ 0x006b4780
void ShutdownAsyncStreams()
{
  g_jobHolder6.~JobHolder6();
  gSaveJobReady = 0;
}

// @ 0x006b47a0
extern "C" void __cdecl FUN_006b47a0(SP::cJob* p) throw(...)
{
    if (gSaveJobReady == 1) {
        MutexScopedLock lock(&g_saveMutex);
        ((SP::cJob*)p)->AddWeakDependency((SP::cJob*)g_saveJob);
        if (p != g_saveJob) {
            SP::cJob* old = g_saveJob;
            if (p)
                ((SP::cJob*)p)->AddRef();
            g_saveJob = p;
            if (old)
                ((SP::cJob*)old)->Release();
        }
    }
}

// @ 0x006b4840
void __cdecl FUN_006b4840v()
{
    if (gSaveJobReady == 1) {
        ((EA::Thread::Mutex*)&g_saveMutex)->Lock((*(unsigned int const*)(&g_lockTimeout)));
        AutoRef ref(g_saveJob);
        ((EA::Thread::Mutex*)&g_saveMutex)->Unlock();
        if (ref.mpObject)
            ref.mpObject->Wait();
    }
}

// @ 0x006b48d0
AsyncSave::AsyncSave(IRefC_s006b_47a0* pTarget, void* pProvider, Key3* pKey)
: m0c(pTarget), m10(*pKey), m1c(pProvider), mStrm(0, 0, "UTF/MemoryStream")
{
    m54 = 0;
    m44 = 1;
    m48 = 0;
    m4c = 0;
    m50 = 0;
    mStrm.s1();
    ((EA::IO::MemoryStreamOps*)&mStrm)->SetResize(1, 1.0f);
    ((EA::IO::MemoryStreamOps*)&mStrm)->SetResize(2, 2.0f);
    ((EA::IO::MemoryStreamOps*)&mStrm)->SetResize(3, 15000.0f);
}

struct LocalHold {
    ILocal* p;
    LocalHold() : p(0) {}
    ~LocalHold() { if (p) p->Release(); }
};

// @ 0x006b4a10
bool AsyncSave::Finish(SP::cJob* c)
{
    void* data = ((void*)((::EA::IO::MemoryStream*)&mStrm)->GetData());
    int   size = mStrm.Size();
    LocalHold obj;
    if (!m1c.p->Make(&m10, (void**)&obj.p, 3, 2, 1, 0)) {
        return false;
    }
    ILocal2* p = obj.p->Get();
    bool w = p->Write(data, size);
    bool chk = obj.p->Check();
    bool res = (chk && w);
    mStrm.Flush();
    if (obj.p) {
        ILocal* o = obj.p;
        obj.p = 0;
        o->Release();
    }
    if (m0c.p) {
        IRefC_s006b_47a0* t = m0c.p;
        m0c.p = 0;
        t->v1();
    }
    if (m1c.p) {
        IRefC_s006b_47a0* t = (IRefC_s006b_47a0*)((char*)m1c.p + 4);
        m1c.p = 0;
        t->v1();
    }
    c->SetResult(0);
    return res;
}

struct SaveHold {               // counted reference to the save object
    AsyncSave* p;
    SaveHold(AsyncSave* x) : p(x) { if (p) p->AddRef(); }
    ~SaveHold() { if (p) p->Release(); }
};
struct SavedResource {          // the resource's key at +8, as EA::ResourceMan::Resource has it
    void* vptr;
    int   refCount;
    Key3  key;
};

// @ 0x006b4b60
extern "C" char __cdecl WriteTextureAsyncFallback(void* pArg0, void* pArg1, IResProv* pArg2, Key3* pArg3) throw(...)
{
    ResMgr* const mgr = (ResMgr*)SP::ResourceManager();
    SavedResource* const resource = (SavedResource*)pArg0;
    bool result = false;
    if (resource) {
        Key3 key;
        if (pArg3)
            key = *pArg3;
        else
            key = resource->key;
        if (!pArg1)
            pArg1 = mgr->GetByKey(&key);
        if (pArg1) {
            if (!pArg2)
                pArg2 = (IResProv*)mgr->FindResource(key.type, resource->key.type);
            if (pArg2) {
                SaveHold job(new ("App/AsyncSave", 0, 0, 0, 0) AsyncSave((IRefC_s006b_47a0*)pArg0, pArg1, &key));
                result = pArg2->Run(pArg0, static_cast<JobBaseB*>(job.p), 0, key.type);
                if (result)
                    job.p->Complete();
                else
                    job.p->m44 = 0;
            }
        }
    }
    return result;
}

inline void SP::cJob::SetCallback(bool (__cdecl* pCallback)(SP::cJob&, void*), void* pData)
{
    mpCallback = (void (__cdecl*)())pCallback;
    mpCallbackData = pData;
}
struct JobRef6 {               // counted reference to a job
    SP::cJob* mpObject;
    JobRef6() : mpObject(0) {}
    ~JobRef6() { if (mpObject) mpObject->Release(); }
    SP::cJob* operator->() const { return mpObject; }
};
struct JobManagerLock {
    JobMgr* mpManager;
    JobManagerLock(JobMgr* pManager) : mpManager(pManager) { mpManager->Lock(); }
    ~JobManagerLock() { mpManager->Unlock(); }
};

// @ 0x006b4ce0
bool AsyncSave::Complete()
{
    if (m44 == 0)
        return false;
    if (--m44 == 0) {
        JobMgr* mgr = (JobMgr*)SP::GetJobManager();
        JobManagerLock lock(mgr);
        JobRef6 finishJob;
        if (!mgr->BeginJob(&finishJob.mpObject))
            return false;
        uint32_t kind = m1c.p->GetKind();
        bool needsPrepare = false;
        if (kind == 0x2a43bd44 || kind == 0x6492c68)
            needsPrepare = true;
        else if (kind == 0x498d9c1)
            needsPrepare = FUN_00695cf0(&m1c) != 0 || FUN_006b4390((ObjSec6**)&m1c) != 0;
        if (needsPrepare) {
            JobRef6 prepareJob;
            if (!mgr->BeginJob(&prepareJob.mpObject))
                return false;
            prepareJob->mThreadAffinity = 0x80000000;
            prepareJob->SetCallback(&FUN_006b4710, this);
            ((SP::cJob*)prepareJob.mpObject)->SetResult(this);
            finishJob->AddDependency(prepareJob.mpObject);
            finishJob->mThreadAffinity = 4;
            finishJob->SetCallback(&FUN_006b4720, this);
            ((SP::cJob*)finishJob.mpObject)->SetResult(this);
            prepareJob->Resume();
        } else {
            finishJob->mThreadAffinity = 4;
            finishJob->SetCallback(&FUN_006b4b50, this);
            ((SP::cJob*)finishJob.mpObject)->SetResult(this);
        }
        FUN_006b47a0((SP::cJob*)finishJob.mpObject);
        finishJob->Resume();
    }
    return true;
}

// globals this file uses, with the values the game starts with
EA::Thread::Mutex_s006b_47a0 g_saveMutex;  // 0x01604b50
extern "C" SP::cJob* g_saveJob = 0;  // 0x01604b48
extern "C" unsigned g_lockTimeout = 0xffffffffu;  // 0x014099b8

// @ 0x0120e6a0 __unwindfunclet$_WriteTextureAsyncFallback$0
// (the unwind funclet the compiler emits for the function at 0x006b4b60)
