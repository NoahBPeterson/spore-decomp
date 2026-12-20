// src/game/SPEditors/_at_00610000.cpp -- migrated from slice(s) s0061fbd0, s0061ecf0, s0061e250, s0061d240 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00610000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include "game/types.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "SP/cPollinator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "EA/DateTime/DateTime.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/Messaging/Server.h"
#include "EA/IO/FileUtil.h"
#include "SP/cJob.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/UTFWin/Message.h"
#include "EA/Variant.h"
struct cFeedManager_s00a9_adf0 {  // defined in Swarm/SmallFunctions.cpp
    bool CheckA();  // 0x00a9adf0
};
namespace EA {
namespace CallbackSystem {
struct Callback {  // defined in UTFSpore_Win32/EACallback.cpp
    bool Cancel();  // 0x00929c60
}; } }
void operator delete[](void*);  // 0x00f47380
struct EntryFindData;
extern "C" void EntryFindFinish(EntryFindData*) throw(...);  // 0x0092e9b0
struct cJob;
extern "C" void FUN_006b47a0(cJob*) throw(...);  // 0x006b47a0
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const*); } } }  // 0x00931fd0

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(strlen)

// ---- items of slice s0061d240 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
namespace Pollen {
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
}
}
namespace SP {
namespace Pollen {
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}
}
namespace SP {
namespace Pollen {
struct GuardedFlag {
  char pad0[0x48];
  uint32_t mCriticalSection[6];  // +0x48 (CRITICAL_SECTION, 0x18 bytes)
  char pad1[0x68 - 0x60];
  bool mbFlag;  // +0x68
  bool Get() const;
};
}
}
namespace SP {
namespace Pollen {
void PollenNotifyHelper(void* self);
}
}
// ---- items of slice s0061d240 end

// ---- items of slice s0061e250 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
extern "C" void* __cdecl memset(void*, int, unsigned);    // 0x011e073e
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
extern "C" __declspec(dllimport) void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char V_13ef094[];
extern "C" char V_13fcab8[];
extern "C" char V_13fcabc[];
extern "C" char V_13fcac4[];
extern "C" char V_13eb394[];
extern "C" char V_13eb938[];
extern wchar_t gEmptyStringW[];  // 0x01667bac
extern "C" void F_93c440(void* dst, const wchar_t* first, int last);  // cdecl, 3 args
#pragma intrinsic(strlen, wcslen, wcscmp)
#define PV(n) virtual void pv##n();
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct ICoreAllocator;
void* operator new(unsigned int size, int alignment, const char* name, ICoreAllocator* pAllocator);
inline void* operator new(unsigned int, void* p) { return p; }  // placement new (as in slice s00613240)
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
}
namespace EA {
namespace Messaging {
class IHandler_s0061_e250 {
 public:
  virtual ~IHandler_s0061_e250() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};  // namespace Messaging
}
}
namespace EA {
class IMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void PostMSG(uint32_t messageID, void* p1, void* p2);  // +0x14
  PV(6) PV(7)
  virtual void RegisterHandler(Messaging::IHandler_s0061_e250* pHandler, uint32_t messageID);  // +0x20
  virtual void AddListener(Messaging::IHandler_s0061_e250* pHandler, uint32_t messageID);  // +0x24
  PV(10)
  virtual void RemoveListener(Messaging::IHandler_s0061_e250* pHandler, uint32_t messageID, int priority);  // +0x2c
};
}
namespace SP {
namespace Pollen {
struct String8 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  void* mAllocator;
  String8* TrimLeft();
  void TrimRight();
  void erase_0061ec30(unsigned int position, unsigned int n = 0xffffffffu);
  unsigned int find_last_not_of(const char* p, unsigned int position, unsigned int n) const;
  unsigned int find_last_not_of(const char* p, unsigned int position) const;
};
}
}
namespace SP {
namespace Pollen {
const char* FindFirstNotOf(const char* first1, const char* last1, const char* first2,
                           const char* last2);
}
}
namespace SP {
namespace Pollen {
const char* FindLastNotOf(const char* last1, const char* first1, const char* first2,
                          const char* last2);
}
}
namespace SP {
namespace Pollen {
struct BaseA {
  virtual void a0();
  virtual void a1();
};
}
}
namespace SP {
namespace Pollen {
struct BaseB {
  virtual void b0();
  virtual void b1();
};
}
}
namespace SP {
namespace Pollen {
struct RCInit {
  volatile long mRefCount;  // +0x08
  RCInit() { _InterlockedExchange(&mRefCount, 0); }
};
}
}
namespace SP {
namespace Pollen {
struct D18 {
  char pad[8];
  D18(EA::DateTime::TimeFrame v) { ((EA::DateTime::DateTime*)pad)->Set(v); }
};
}
}
namespace SP {
namespace Pollen {
struct D20 {
  char pad0[0x10];
  unsigned short mType;
  unsigned short mType2;
  void SetValue(const void* src);
  D20(const void* b) : mType(0), mType2(0) { SetValue(b); }
};
}
}
namespace SP {
namespace Pollen {
struct O96 : BaseA, BaseB, RCInit {
  void* m0c;  // +0x0c
  int m10;    // +0x10
  int m14;    // +0x14
  D18 m18;    // +0x18
  D20 m20;    // +0x20
  O96(void* a, const void* b);
  O96(void* a, int b, int c, const void* d);
  O96* DeletingDtor(unsigned int flags);
  virtual void a0();
};
}
}
namespace SP {
namespace Pollen {
struct String8Tmp {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  void* mAllocator;
};
}
}
extern "C" bool __cdecl CreateTempFileW(wchar_t* path, const wchar_t* dir, const wchar_t* prefix,
                                        const wchar_t* suffix);  // 0x00932580
namespace SP {
namespace Pollen {
extern "C" wchar_t* PTR_DAT_01520730;                            // temp-file prefix
}
}
namespace SP {
namespace Pollen {
extern "C" wchar_t* PTR_u__evt_01520734;                         // temp-file suffix
}
}
namespace SP {
namespace Pollen {
extern "C" char* PTR_s_events_01520728;                          // "<events>"
}
}
namespace SP {
namespace Pollen {
extern "C" char* PTR_s_events_0152072c;                          // "<_events>"
}
}
namespace SP {
namespace Pollen {
extern "C" unsigned short DAT_015f5880 = 0;
}
}
namespace SP {
namespace Pollen {
extern "C" unsigned short DAT_015f5888 = 0;
}
}
namespace SP {
namespace Pollen {
struct IPollenObject {
  virtual void v00();
  virtual void AddRef();                                       // +0x04
  virtual void Release();                                      // +0x08
  virtual void v0c();
  virtual void v10();
  virtual void v14();
  virtual void v18();                                          // +0x18
  virtual void v1c();
  virtual void v20();
  virtual void v24();
  virtual bool v28(int a, int b);                              // +0x28
  virtual void v2c();
  virtual void v30();
  virtual void v34();
  virtual bool v38(const char* p, unsigned short id);          // +0x38
  virtual bool v3c(const char* path);                          // +0x3c
  virtual void v40();
  virtual unsigned int v44(wchar_t* buf, unsigned int count);  // +0x44
  virtual void v48();
  virtual bool v4c(int a, int b, int c, int d);                // +0x4c
  IPollenObject* InitStream(const wchar_t* path);              // 0x00931e10
  IPollenObject* InitPollen(IPollenObject* stream);            // 0x00609790
  IPollenObject* InitEvent(IPollenObject* a, IPollenObject* b);  // 0x0061e1a0
};
}
}
namespace SP {
namespace Pollen {
struct AutoPollenRef {
  IPollenObject* mpObject;
  AutoPollenRef() {}
  AutoPollenRef(IPollenObject* p);          // 0x0061df40
  void SetFromField(IPollenObject*& p);     // 0x005725d0
  ~AutoPollenRef() {
    if (mpObject) mpObject->Release();
  }
  IPollenObject* operator->() const { return mpObject; }
  operator IPollenObject*() const { return mpObject; }
};
}
}
namespace SP {
namespace Pollen {
struct IMessagePoster {
  virtual void m00();
  virtual void m04();
  virtual void m08();
  virtual void m0c();
  virtual void m10();
  virtual void m14();
  virtual void PostEvent(uint32_t id, void* p1, void* p2, void* p3);  // +0x18
};
}
}
namespace SP {
namespace Pollen {
struct PBase0 {
  void Ctor7(int a, int b, int c, int d, int e, int f, int g);
  ~PBase0();
};
}
}
namespace SP {
namespace Pollen {
struct PBase38 {
  void Ctor3(void* a, void* b, int c);
};
}
}
namespace SP {
namespace Pollen {
struct IBuf {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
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
  virtual unsigned int GetText(wchar_t* buf, unsigned int count);  // vtbl +0x44
};
}
}
namespace SP {
namespace Pollen {
struct IArg8 {
virtual void a0();
virtual void a1();
virtual void a2();
  virtual void* Lookup(unsigned int id);  // vtbl +0x0c
};
}
}
namespace SP {
namespace Pollen {
struct FileArg {
  void* m0;
  void* m4;
  IArg8* m8;
};
}
}
namespace SP {
namespace Pollen {
struct PaintSystem {
  void* mVt;                    // +0x00
  char pad04[0x20];             // +0x04..0x23
  int m24, m28, m2c, m30, m34;  // +0x24
  void* mVt2;                   // +0x38
  IPollenObject* m3c;           // +0x3c
  IPollenObject* m40;           // +0x40
  char pad44[4];                // +0x44
  uint32_t mCS[6];              // +0x48 (CRITICAL_SECTION)
  char pad60[8];                // +0x60
  bool m68, m69;                // +0x68
  char pad6a[2];
  int m6c;                      // +0x6c
  wchar_t* m70a;                // +0x70
  wchar_t* m70b;                // +0x74
  wchar_t* m70c;                // +0x78
  void* m70d;                   // +0x7c
  PaintSystem* Ctor();
  void Dtor();
  bool ProcessFile(FileArg* arg);   // 0x0061eac0
  bool F_61e040(wchar_t* pOut, int mode);  // 0x0061e040 (newest, mode 0, or oldest, mode 1, file of the directory at m70a)
  bool Helper886(FileArg* arg);     // 0x0061e740
};
}
}
namespace SP {
namespace Pollen {
struct HeaderHandler_s0061_e250 {
  char pad00[0x3c];
  IPollenObject* m3c;  // +0x3c header file stream
  IPollenObject* m40;  // +0x40 header parser
  char pad44[0x2c];
  wchar_t* m70;        // +0x70 directory for the temporary file
  bool Invoke();
};
}
}
// ---- items of slice s0061e250 end

// ---- items of slice s0061ecf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern void* kVtbl13f1ab0[];   // 0x013f1ab0
extern void* kVtbl13ef094[];   // 0x013ef094
extern void* kVtbl13fca84[];   // 0x013fca84
extern void* kVtbl14188c0[];   // 0x014188c0
extern const char* g_pEventFmt;       // 0x1520704
extern const char* g_pEventAssetFmt;  // 0x1520708
extern const char* g_pEventClose;     // 0x152070c
extern const char* g_pArgOpen;        // 0x1520710
extern const char* g_pArgClose;       // 0x1520714
extern const char* g_pBoolOpen;       // 0x1520718
extern const char* g_pBoolClose;      // 0x152071c
extern const char* g_pStringOpen;     // 0x1520720
extern const char* g_pStringClose;    // 0x1520724
uint16_t g_nEventClose;        // 0x15f588c
uint16_t g_nArgOpen;           // 0x15f5884
uint16_t g_nArgClose;          // 0x15f589c
uint16_t g_nBoolOpen;          // 0x15f5894
uint16_t g_nBoolClose;         // 0x15f5890
uint16_t g_nStringOpen;        // 0x15f5898
uint16_t g_nStringClose;       // 0x15f58c4
int  __cdecl Sprintf8(char* dst, const char* fmt, ...);                             // 0x938470
struct FileStreamCtor {
  void* Ctor(void* path);                                                           // 0x00931e10
};
struct EncryptedStreamCtor {
  void* Ctor(void* stream);                                                         // 0x00609790
};
void* __cdecl JobManager();                                                         // 0x68f4d0
extern "C" void* __cdecl Pollinator_0067cb30() throw(...);                                                         // 0x67cb30
struct PollinatorRequest {
  void*    mpVtbl0;     // +0x00
  void*    mpVtbl1;     // +0x04
  uint32_t mRefCount;   // +0x08
  char     mPayload[0x214 - 0x0c];  // +0x0c
};
static inline void** Vt(void* p) { return *(void***)p; }
typedef bool (__thiscall *FBool_V)(void*);
typedef bool (__thiscall *FBool_VI)(void*, int);
typedef bool (__thiscall *FBool_VII)(void*, int, int);
typedef bool (__thiscall *FBool_VIIII)(void*, int, int, int, int);
typedef bool (__thiscall *FBool_VPV)(void*, const void*, int);
typedef bool (__thiscall *FBool_VP)(void*, void*);
typedef int  (__thiscall *FInt_V)(void*);
typedef int  (__thiscall *FInt_VPV)(void*, void*, int);
typedef unsigned (__thiscall *FUInt_VPV)(void*, void*, unsigned);
typedef int (__thiscall *FRef_V)(void*);
static inline void RefRelease(void* p) { if (p) ((FRef_V)Vt(p)[2])(p); }
typedef void (__thiscall *FListener)(void*, void*, uint32_t, int);
static inline void MsgListener(void* ms, void* handler, uint32_t msg, int prio) {
  ((FListener)Vt(ms)[11])(ms, handler, msg, prio);
}
struct DateTime_s0061_ecf0 {
  uint32_t mData[2];
  int GetParameter(int id);   // 0x92df80 (thiscall)
};
struct IEventSink {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
  virtual bool Write(const char* p, unsigned n);
};
struct EmptyAlloc {};
struct String8_s0061_ecf0 {            // eastl::basic_string<char>, 16 bytes
  char* mpBegin;
  char* mpEnd;
  char* mpCap;
  char* mpAlloc;
  ~String8_s0061_ecf0();               // 0x530670
};
String8_s0061_ecf0* __cdecl String8_Format(String8_s0061_ecf0* self, EmptyAlloc a, const char* fmt, ...);  // 0x472f50
extern "C" void __cdecl PollenWrapper(IEventSink* pOut, const char* str) throw(...);                             // 0x61dea0
struct EVariant {
  void*    mpValue;       // +0x00
  uint32_t mPad04;
  uint32_t mCount;        // +0x08
  uint32_t mPad0c;
  uint8_t  mFlags;        // +0x10
  uint8_t  mPad11;
  uint16_t mType;         // +0x12 (also the "is non-empty" word of an inline value)

  uint32_t Count() {
    if (mFlags & 0x30) return mCount;
    return mType != 0 ? 1 : 0;
  }
  char* Data() {
    if (mFlags & 0x30) return (char*)mpValue;
    return mType != 0 ? (char*)this : 0;
  }
};
struct cEventDisplay {
  uint32_t mPad00[3];
  int      mVerb;         // +0x0c
  uint32_t mAsset0;       // +0x10
  uint32_t mAsset1;       // +0x14
  DateTime_s0061_ecf0 mDate;         // +0x18 (8 bytes)
  EVariant mVariant;      // +0x20

  bool Show(IEventSink* pOut);  // 0x0061ecf0
};
#define EMIT_STR(str) PollenWrapper(pOut, (str))
#define EMIT_FMT(fmt, ...) { String8_s0061_ecf0 s_; PollenWrapper(pOut, String8_Format(&s_, EmptyAlloc(), fmt, __VA_ARGS__)->mpBegin); }
struct Base0 {
  virtual void b0();
  char pad[0x34];
};
namespace EA {
namespace Messaging {
class IHandler_s0061_ecf0 { public:
  virtual ~IHandler_s0061_ecf0();
  virtual bool HandleMessage(uint32_t messageID, void* pMessage);
};  // namespace EA::Messaging
}
}
struct cFeedManager : Base0, EA::Messaging::IHandler_s0061_ecf0 {
  void*    mpStream;      // +0x3c
  void*    mpOut;         // +0x40
  uint32_t mPad44;        // +0x44
  uint32_t mCS[6];        // +0x48 CRITICAL_SECTION
  uint32_t mPad60[2];     // +0x60
  uint8_t  mBusy;         // +0x68
  uint8_t  mFlag69;       // +0x69
  uint8_t  mPad6a[2];     // +0x6a
  uint32_t mLimit;        // +0x6c
  void*    mPad70[3];     // +0x70

  void OnPoll(void* pFeed);                 // 0061f3a0
  bool Pump(void* pA);                      // 0061f530
  bool Load(void* arg);                     // 0061f670
  bool StartJob();                          // 0061f9f0
  void Init();                              // 0061faf0
  virtual bool HandleMessage(uint32_t, void*);  // 0061fb50
  bool Dispatch2(uint32_t, void*);          // 0061fbc0
  void HeaderHandler();                     // 0x61e5b0
  void SetState(int a);                     // 0x92a7a0
};
struct Job {
  void*    mpCallback;    // +0x00
  void*    mpData;        // +0x04
  uint32_t mPad08[4];
  uint32_t mAffinity;     // +0x18
  void AddRequest(void* req);   // 0x68f9b0
};
extern "C" void FUN_0061ecb0() throw(...);        // job callback used by StartJob
extern "C" void FUN_0061eca0() throw(...);        // job callback used by OnPoll
typedef void (__thiscall *FReq_V)(void*);
// ---- items of slice s0061ecf0 end

// ---- items of slice s0061fbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class AutoRefCount_s0061_fbd0 {
 public:
  T* mpObject;
  AutoRefCount_s0061_fbd0() : mpObject(0) {}
  AutoRefCount_s0061_fbd0(T* pObject) : mpObject(pObject) {
    if (mpObject) mpObject->AddRef();
  }
  AutoRefCount_s0061_fbd0& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  ~AutoRefCount_s0061_fbd0() {
    if (mpObject) mpObject->Release();
  }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
namespace Messaging {
class IHandler_s0061_fbd0 {
 public:
  virtual ~IHandler_s0061_fbd0() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};  // namespace Messaging
}
}
namespace EA {
class IMessageServer_s0061_fbd0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void PostMSG(uint32_t messageID, void* p1, void* p2);  // +0x14
  PV(6) PV(7)
  virtual void RegisterHandler(Messaging::IHandler_s0061_fbd0* pHandler, uint32_t messageID);  // +0x20
  virtual void AddListener(Messaging::IHandler_s0061_fbd0* pHandler, uint32_t messageID);  // +0x24
  PV(10)
  virtual void RemoveListener(Messaging::IHandler_s0061_fbd0* pHandler, uint32_t messageID, int priority);  // +0x2c
};
}
using EA::AutoRefCount_s0061_fbd0;
namespace SP {
namespace Pollen {
using namespace EA;
}
}
namespace SP {
namespace Pollen {
struct WorkItem {
  void* mpFunc;     // +0
  void* mpContext;  // +4
  uint32_t pad[4];
  int mPriority;  // +0x18
  void SetCallback(void* fn, void* ctx) {
    mpFunc = fn;
    mpContext = ctx;
  }
};
}
}
namespace SP {
namespace Pollen {
struct IWorkScheduler {
  PV(0) PV(1) PV(2) PV(3)
  virtual bool CreateItem(WorkItem** ppItem);  // +0x10
};
}
}
namespace SP {
namespace Pollen {
IWorkScheduler* GetWorkScheduler();  // 0x0068f4d0
}
}
namespace SP {
namespace Pollen {
struct WorkItemRef {
  WorkItem* mp;
  WorkItemRef() : mp(0) {}
  ~WorkItemRef() {
    if (mp) ((SP::cJob*)mp)->Release();
  }
  WorkItem*& AsOutParam() {
    if (mp) {
      WorkItem* p = mp;
      mp = 0;
      ((SP::cJob*)p)->Release();
    }
    return mp;
  }
};
}
}
namespace SP {
namespace Pollen {
void WorkFn_61fad0();
}
}
namespace SP {
namespace Pollen {
extern "C" void FUN_0061fae0() throw(...);
}
}
namespace SP {
namespace Pollen {
struct IPropertyValue {
  uint8_t pad[0x12];
  uint16_t mType;  // +0x12
};
}
}
namespace SP {
namespace Pollen {
struct IPropertyList {
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, IPropertyValue** ppValue);  // +0x24
};
}
}
namespace SP {
namespace Pollen {
extern "C" bool GetDirString(uint32_t id, void* dst, int flag) throw(...);
}
}
namespace SP {
namespace Pollen {
struct PollTimerBase {
  void SetCallback(void* fn, void* obj, int flag);  // 0x00929da0
  void SetPeriod(uint32_t ms);                   // 0x00929bc0
  uint32_t pad[0x24 / 4];
};
}
}
namespace SP {
namespace Pollen {
class cPollinatorPoller : public PollTimerBase {
 public:
  bool Init();  // 0x0061fbd0
  void* mpSelf;       // +0x24
  void* mpCallback;   // +0x28
  uint32_t mUnk2c, mUnk30, mUnk34;
  uint32_t mHandler[(0x6c - 0x38) / 4];  // +0x38: IHandler subobject
  uint32_t mnTimeoutSecs;                 // +0x6c
  uint32_t mBuffer[4];                    // +0x70
};
}
}
namespace SP {
namespace Pollen {
void PollerCallback();  // 0x0061fbc0
}
}
namespace SP {
namespace Pollen {
struct PollEvent {
  uint32_t pad[4];
  uint8_t mFlags;  // +0x10 (bit 0x20: handled)
  uint8_t pad11;
  uint16_t mType;  // +0x12
};
}
}
namespace SP {
namespace Pollen {
struct RequestObj {  // 0x38 bytes
  uint32_t pad[(0x38 - 4) / 4];
  RequestObj(void* a1, PollEvent* ev);                            // 0x0061e250
  RequestObj(void* a1, void* a2, void* a3, PollEvent* ev);        // 0x0061e2c0
  virtual int AddRef();
  virtual int Release();
};
}
}
namespace SP {
namespace Pollen {
void __stdcall RegisterRequestObj(RequestObj* p);  // 0x0068f9b0
}
}
namespace SP {
namespace Pollen {
class cPollinatorJobHost {
 public:
  bool QueueEvent(void* a1, PollEvent* ev);                                // 0x0061fdb0
  bool QueueEvent4(void* a1, void* a2, void* a3, PollEvent* ev);           // 0x0061fee0
};
}
}
// ---- items of slice s0061fbd0 end

// ---- functions migrated from slice s00612270 ----
namespace mig_00612270 {
inline void* operator new(unsigned int, void* p) { return p; }

namespace EA {
struct Variant_s0061_2270 {
    char mData[16];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant_s0061_2270& operator=(const Variant_s0061_2270& x);  // 0x00542b80
    void Destruct(int);                                          // 0x0093db80
    Variant_s0061_2270() : mFlags(0), mTypeId(0) {}
    Variant_s0061_2270(const Variant_s0061_2270& x) : mFlags(0), mTypeId(0) { *this = x; }
    ~Variant_s0061_2270() { if (mFlags & 4) Destruct(0); }
};
}  // namespace EA

namespace eastl {
template <class T1, class T2> struct pair {
    T1 first;
    T2 second;
    pair() : second() {}
    pair(const pair& x) : first(x.first), second(x.second) {}
    pair& operator=(const pair& x) { first = x.first; second = x.second; return *this; }
};
class fixed_vector_allocator_s0061_2270 { public:
    const char* mpName;
    void* mpPoolBegin;
    void deallocate(void* p);
    void* allocate(size_t n);
};
}  // namespace eastl

typedef eastl::pair<uint32_t, EA::Variant_s0061_2270> PropPair;

// Intrusive-refcounted object with AddRef in slot 0 and Release in slot 1.
struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};

// 16-byte element: two words and an intrusive pointer at +8 (padding word at +0xc).
struct Elem16 {
    uint32_t a;
    uint32_t b;
    IRefObj* p;
    uint32_t pad;
    Elem16(const Elem16& x) : a(x.a), b(x.b), p(x.p) {
        if (p) p->AddRef();
    }
    ~Elem16() {
        IRefObj* const pObj = p;
        if (pObj) pObj->Release();
    }
};

struct Elem16Vector {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* erase(Elem16* first, Elem16* last);
};
// the copy this erase calls (symbols/ names 0x006df2d0 CopyElem16; retail calls this twin)
Elem16* __cdecl FUN_007c7e10(Elem16* first, Elem16* last, Elem16* dest);

// @ 0x00612a20: resource factory GetSupportedTypes for property lists.
struct cPropertyListFactory {
    virtual int GetSupportedTypes(uint32_t* pTypes, uint32_t count) const;
};
// @ 0x00612a20
int cPropertyListFactory::GetSupportedTypes(uint32_t* pTypes, uint32_t count) const {
    if (pTypes) {
        if (count < 1) return 0;
        pTypes[0] = 0xfd60f0c1;
    }
    return 1;
}

struct RefCountBase {
    virtual ~RefCountBase() {}
    volatile long mRefCount;
    RefCountBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct PropertyBagBase : public RefCountBase {
    uint32_t pad8, padC, pad10, pad14;
    uint32_t mField18;
    PropertyBagBase(uint32_t a) : pad8(0), padC(0), pad10(0), pad14(0), mField18(a) {}
};
struct cPropertyBag : public PropertyBagBase {
    struct Field1C { uint32_t v; Field1C(uint32_t x) : v(x) {} } mField1C;  // +0x1c
    PropPair* mpBegin;       // +0x20
    PropPair* mpEnd;         // +0x24
    PropPair* mpCapacity;    // +0x28
    uint32_t mAllocName;     // +0x2c
    void* mpPoolBegin;       // +0x30
    char pad34[4];
    char mFixedBuffer[0xf0]; // +0x38
    cPropertyBag(uint32_t a, uint32_t b);  // 0x00612f00
    virtual ~cPropertyBag() {}
};

// @ 0x00612f00
cPropertyBag::cPropertyBag(uint32_t a, uint32_t b) : PropertyBagBase(a), mField1C(b) {
    mpBegin = mpEnd = (PropPair*)(mpPoolBegin = mFixedBuffer);
    mpCapacity = (PropPair*)((char*)mpBegin + 0xf0);
}

// @ 0x006130e0: vector<Elem16>::erase(first, last)
// @ 0x006130e0
Elem16* Elem16Vector::erase(Elem16* first, Elem16* last) {
    Elem16* const pOldEnd = mpEnd;
    Elem16* const pNewEnd = FUN_007c7e10(last, pOldEnd, first);
    Elem16* const pEnd = mpEnd;
    if (pNewEnd < pEnd) {
        unsigned int n = ((unsigned int)((char*)pEnd - (char*)pNewEnd - 1) >> 4) + 1;
        IRefObj** q = &pNewEnd->p;
        unsigned int left = n;
        do {
            IRefObj* const pObj = *q;
            if (pObj) pObj->Release();
            q = (IRefObj**)((char*)q + sizeof(Elem16));
        } while (--left);
    }
    mpEnd -= (last - first);
    return first;
}

// @ 0x00612f50: SP::cPollinator lookup in a sorted vector of (64-bit key -> object).
struct KeyEntry {
    uint64_t key;
    IRefObj* pObject;  // +8
    uint32_t pad;
};
struct cAuthManager_s0061_2270 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool IsLoggedIn();  // +0x24
};
cAuthManager_s0061_2270* GetAuthManager();  // 0x00607a60
const KeyEntry* __cdecl FindKey(const KeyEntry* first, const KeyEntry* last, const uint64_t* pKey, bool bFlag);  // 0x007c8160

namespace SP {
struct cPollinator_s0061_2270 {
    virtual void v0();
    virtual bool HandleMessage(uint32_t id, void* msg);
    void FUN_006103d0(uint32_t lo, uint32_t hi);   // 0x006103d0
};
cPollinator_s0061_2270* GetPollinator();  // 0x0067cb30
}  // namespace SP

struct cPollinatorLookup {
    char pad[0x88];
    const KeyEntry* mpBegin;   // +0x88
    const KeyEntry* mpEnd;     // +0x8c
    char pad2[0x0c];
    bool mbFlag;               // +0x9c
    bool Lookup(uint64_t key, IRefObj** ppOut, bool bTouch);  // 0x00612f50
};
// @ 0x00612f50
bool cPollinatorLookup::Lookup(uint64_t key, IRefObj** ppOut, bool bTouch) {
    const KeyEntry* pEnd = mpEnd;
    const KeyEntry* it = FindKey(mpBegin, pEnd, &key, mbFlag);
    if (it != pEnd) {
        if (!(key < it->key)) pEnd = it;
    }
    bool bSkipAuth = false;
    if (pEnd == mpEnd) {
        if (!bTouch) return false;
    } else if (!bTouch) {
        bSkipAuth = true;
    }
    if (!bSkipAuth) {
        if (GetAuthManager()->IsLoggedIn()) return false;
        if (!*((char*)SP::GetPollinator() + 0xf1)) return false;
    }
    if (ppOut) {
        IRefObj* pObj = pEnd->pObject;
        if (pObj) pObj->AddRef();
        *ppOut = pObj;
    }
    if (bTouch) SP::GetPollinator()->FUN_006103d0((uint32_t)key, (uint32_t)(key >> 32));
    return true;
}
}  // namespace mig_00612270

// ---- functions migrated from slice s00613240 ----
namespace mig_00613240 {
inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(size_t, const char*, int, int, const char*, int);   // 0x00926020
void operator delete(void* p);
void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl EASTL_allocator_deallocate(void* p);                                                                                  // 0x00f47380

namespace EA {
struct Variant_s0061_3240 {
    char mData[16];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant_s0061_3240& Assign(const Variant_s0061_3240& x);  // 0x00542b80
    void Destruct(int);                                        // 0x0093db80
    Variant_s0061_3240() : mFlags(0), mTypeId(0) {}
    Variant_s0061_3240(const Variant_s0061_3240& x) : mFlags(0), mTypeId(0) { Assign(x); }
    ~Variant_s0061_3240() { if (mFlags & 4) Destruct(0); }
};
namespace Messaging {
void RemoveHandler(void* a, void* b, void* c, void* d, void* e);  // 0x00571db0
}
}  // namespace EA

namespace eastl {
template <class T1, class T2> struct pair {
    T1 first;
    T2 second;
    pair() : second() {}
    pair(const T1& a, const T2& b) : first(a), second(b) {}
    pair(const pair& x) : first(x.first), second(x.second) {}
    pair& operator=(const pair& x) { first = x.first; second.Assign(x.second); return *this; }
};
class fixed_vector_allocator_s0061_3240 { public:
    const char* mpName;
    void* mpPoolBegin;
    void deallocate(void* p) { if (p != mpPoolBegin) EASTL_allocator_deallocate(p); }
    void* allocate(size_t n) {
        return EASTL_allocator_allocate(n, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
};
struct MapCompare {};  // empty comparator (1 byte member)
}  // namespace eastl

typedef eastl::pair<uint32_t, EA::Variant_s0061_3240> PropPair;

struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};
struct Elem16 {  // pair<uint64, intrusive_ptr<IRefObj>> (16 bytes)
    uint32_t a;
    uint32_t b;
    IRefObj* p;
    uint32_t pad;
    Elem16(const uint64_t& key, IRefObj* ptr) : a(((const uint32_t*)&key)[0]), b(((const uint32_t*)&key)[1]), p(ptr) {}
    Elem16(const Elem16& x) : a(x.a), b(x.b), p(x.p) {
        if (p) p->AddRef();
    }
    Elem16& operator=(const Elem16& x) {
        a = x.a;
        b = x.b;
        IRefObj* const pNew = *(IRefObj* const volatile*)&x.p;
        IRefObj* const pTemp = p;
        if (pNew != pTemp) {
            if (pNew) pNew->AddRef();
            p = pNew;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    ~Elem16() {
        IRefObj* const pObj = p;
        if (pObj) pObj->Release();
    }
};

// External helpers (other slices).
PropPair* __cdecl UninitializedCopy(const PropPair*, const PropPair*, PropPair*);   // 0x00612d50
PropPair* __cdecl DestructRange(PropPair*, PropPair*, PropPair*);                    // 0x00612a90
PropPair* __cdecl CopyPairs(const PropPair*, const PropPair*, PropPair*);            // 0x00612b20
PropPair* __cdecl CopyBackward(PropPair*, PropPair*, PropPair*);                     // 0x00612b60
const PropPair* __cdecl LowerBound(const PropPair*, const PropPair*, const uint32_t&, eastl::MapCompare);  // 0x00612db0
Elem16* __cdecl UninitializedCopyElem16(const Elem16*, const Elem16*, Elem16*);      // 0x00612ad0
Elem16* __cdecl DestructElem16Range(Elem16*, Elem16*, Elem16*);                      // 0x007cddf0
Elem16* __cdecl CopyBackwardRefPairs(Elem16*, Elem16*, Elem16*);                      // 0x007cde80
Elem16* __cdecl CopyElem16(Elem16*, Elem16*, Elem16*);                               // 0x007c7e10
const Elem16* __cdecl LowerBoundKey64(const Elem16* first, const Elem16* last, const uint64_t* value, eastl::MapCompare) {  // 0x007c8160
    int d = (int)(last - first);
    while (d > 0) {
        const Elem16* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*(const uint64_t*)i < *value) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}
const uint32_t* __cdecl LowerBoundSet(const uint32_t* first, const uint32_t* last, const uint32_t* value, eastl::MapCompare) {  // 0x00555a20
    int d = (int)(last - first);
    while (d > 0) {
        const uint32_t* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*i < *value) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}

inline PropPair* RelocatePairs(PropPair* first, PropPair* last, PropPair* dest) {
    PropPair* const pEnd = UninitializedCopy(first, last, dest);
    DestructRange(first, last, dest);
    return pEnd;
}
inline Elem16* RelocateElem16(Elem16* first, Elem16* last, Elem16* dest) {
    Elem16* const pEnd = UninitializedCopyElem16(first, last, dest);
    DestructElem16Range(first, last, dest);
    return pEnd;
}

namespace eastl {
struct PropVector {
    PropPair* mpBegin;
    PropPair* mpEnd;
    PropPair* mpCapacity;
    fixed_vector_allocator_s0061_3240 mAllocator;

    PropPair* DoAllocate(size_t n) { return n ? (PropPair*)mAllocator.allocate(n * sizeof(PropPair)) : 0; }
    void DoInsertValue(PropPair* position, const PropPair& value);   // 0x00613240
    PropPair* insert(PropPair* position, const PropPair& value);     // 0x00613920
    void DestructRangeV(PropPair* first, PropPair* last);            // 0x00685a30
    void reserve(size_t n);                                          // 0x00613020 (other slice)
    PropPair* erase(PropPair* first, PropPair* last) {
        PropPair* const pNewEnd = CopyPairs(last, mpEnd, first);
        DestructRangeV(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
};
}  // namespace eastl

// @ 0x00613240
void eastl::PropVector::DoInsertValue(PropPair* position, const PropPair& value) {
    if (mpEnd != mpCapacity) {
        const PropPair* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
        ::new (mpEnd) PropPair(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        PropPair* const pNewData = DoAllocate(nNewSize);
        PropPair* pNewEnd = RelocatePairs(mpBegin, position, pNewData);
        ::new (pNewEnd) PropPair(value);
        ++pNewEnd;
        pNewEnd = RelocatePairs(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mAllocator.mpPoolBegin) EASTL_allocator_deallocate(mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNewData;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00613920
PropPair* eastl::PropVector::insert(PropPair* position, const PropPair& value) {
    const int n = (int)(position - mpBegin);
    if (position == mpEnd && mpEnd != mpCapacity) {
        ::new (mpEnd++) PropPair(value);
    } else {
        DoInsertValue(position, value);
    }
    return mpBegin + n;
}

// Elem16 vectors (vector<pair<uint64, intrusive_ptr>> with fixed storage allocator).
struct Elem16Vector {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    eastl::fixed_vector_allocator_s0061_3240 mAllocator;
    eastl::MapCompare mCompare;  // +0x14

    Elem16Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Elem16Vector();
    Elem16* DoAllocate(size_t n) { return n ? (Elem16*)mAllocator.allocate(n * sizeof(Elem16)) : 0; }
    void DoInsertValue(Elem16* position, const Elem16& value);       // 0x006133b0
    Elem16* insert(Elem16* position, const Elem16& value);           // 0x006139a0
    Elem16* insertHint(Elem16* hint, const Elem16& value);           // 0x00613bf0
    Elem16* end() { return mpEnd; }
    eastl::pair<Elem16*, Elem16*> equal_range(const uint64_t& key) {
        Elem16* const it = (Elem16*)LowerBoundKey64(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < *(const uint64_t*)it)
            return eastl::pair<Elem16*, Elem16*>(it, it);
        return eastl::pair<Elem16*, Elem16*>(it, it + 1);
    }
    Elem16* find(const uint64_t& key) {
        const eastl::pair<Elem16*, Elem16*> pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    Elem16* erase_at_00613b10(Elem16* position) {
        extern Elem16* CopyElem16_007c7e10(Elem16* first, Elem16* last, Elem16* out); // 0x007c7e10
        if (position + 1 < mpEnd) CopyElem16_007c7e10(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~Elem16();
        return position;
    }
    size_t erase(const uint64_t& key);                                // 0x00613b10
    Elem16* eraseRange(Elem16* first, Elem16* last);                  // 0x006130e0
    IRefObj** FindOrInsert(const uint64_t& key);                     // 0x00613dd0
};

// @ 0x006133b0
void Elem16Vector::DoInsertValue(Elem16* position, const Elem16& value) {
    if (mpEnd != mpCapacity) {
        const Elem16* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
        ::new (mpEnd) Elem16(*(mpEnd - 1));
        CopyBackwardRefPairs(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem16* const pNewData = DoAllocate(nNewSize);
        Elem16* pNewEnd = RelocateElem16(mpBegin, position, pNewData);
        ::new (pNewEnd) Elem16(value);
        ++pNewEnd;
        pNewEnd = RelocateElem16(position, mpEnd, pNewEnd);
        if (mpBegin) EASTL_allocator_deallocate(mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNewData;
        mpCapacity = pNewData + nNewSize;
    }
}

Elem16* Elem16Vector::eraseRange(Elem16* first, Elem16* last) {
    Elem16* const pNewEnd = CopyElem16(last, mpEnd, first);
    for (Elem16* p = pNewEnd; p < mpEnd; ++p) p->~Elem16();
    mpEnd -= (last - first);
    return first;
}

// @ 0x006139a0
Elem16* Elem16Vector::insert(Elem16* position, const Elem16& value) {
    const int n = (int)(position - mpBegin);
    if (position == mpEnd && mpEnd != mpCapacity) {
        ::new (mpEnd++) Elem16(value);
    } else {
        DoInsertValue(position, value);
    }
    return mpBegin + n;
}

// @ 0x00613b10
size_t Elem16Vector::erase(const uint64_t& key) {
    Elem16* const it = find(key);
    if (it != end()) {
        erase_at_00613b10(it);
        return 1;
    }
    return 0;
}

// @ 0x00613bf0
Elem16* Elem16Vector::insertHint(Elem16* hint, const Elem16& value) {
    Elem16* const pEnd = mpEnd;
    const uint64_t& key = *(const uint64_t*)&value;
    const Elem16* it;
    if (hint != pEnd && key < *(const uint64_t*)hint)
        it = LowerBoundKey64(mpBegin, hint, &key, mCompare);
    else
        it = LowerBoundKey64(hint, pEnd, &key, mCompare);
    if (it == pEnd || key < *(const uint64_t*)it) it = insert((Elem16*)it, value);
    return (Elem16*)it;
}

// @ 0x00613dd0
IRefObj** Elem16Vector::FindOrInsert(const uint64_t& key) {
    Elem16* const pEnd = mpEnd;
    const Elem16* it = LowerBoundKey64(mpBegin, pEnd, &key, mCompare);
    if (it == pEnd || key < *(const uint64_t*)it) {
        Elem16 value(key, 0);
        it = insertHint((Elem16*)it, value);
    }
    return &((Elem16*)it)->p;
}

// Property bag: vptr, refcount, fixed-storage vector_map<uint32, Variant> at +0x20.
struct RefCountBase {
    virtual int AddRef();
    virtual int Release();
    virtual ~RefCountBase() {}
    volatile long mRefCount;
    RefCountBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct PropertyBagBase : public RefCountBase {
    uint32_t pad8, padC, pad10, pad14;
    uint64_t mId;
    PropertyBagBase(uint64_t id) : pad8(0), padC(0), pad10(0), pad14(0), mId(id) {}
};

struct PropMap {
    eastl::PropVector mVec;      // +0x00
    char pad14[4];
    char mBuffer[0xf0];          // +0x18
    eastl::MapCompare mCompare;  // +0x108

    PropMap() {
        mVec.mpBegin = mVec.mpEnd = (PropPair*)(mVec.mAllocator.mpPoolBegin = mBuffer);
        mVec.mpCapacity = (PropPair*)((char*)mVec.mpBegin + 0xf0);
    }
    EA::Variant_s0061_3240& operator[](const uint32_t& key);             // 0x00613d20
    PropPair* insertHint(PropPair* hint, const PropPair& value);          // 0x00613b90
    ~PropMap() {
        mVec.DestructRangeV(mVec.mpBegin, mVec.mpEnd);
        if (mVec.mpBegin && mVec.mpBegin != mVec.mAllocator.mpPoolBegin) EASTL_allocator_deallocate(mVec.mpBegin);
    }
    const PropPair* find(const uint32_t& key) const {
        const PropPair* const itEnd = mVec.mpEnd;
        const PropPair* it = LowerBound(mVec.mpBegin, itEnd, key, mCompare);
        if (it != itEnd && !(key < it->first)) return it;
        return itEnd;
    }
};

struct cPropertyBag : public PropertyBagBase {
    PropMap mMap;  // +0x20
    char pad12c[4];
    cPropertyBag();  // 0x00613530
};

// @ 0x00613530
cPropertyBag::cPropertyBag() : PropertyBagBase((uint64_t)-1) {}
void DeletePropertyBag(cPropertyBag* p) { delete p; }

// @ 0x006136f0: resource factory CreateResource for property bags.
struct IStreamLike;
struct cPropertyListFactory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool ReadResource(IStreamLike* pStream, cPropertyBag* pBag, int unused, uint32_t typeId);  // +0x24
    bool CreateResource(IStreamLike* pStream, cPropertyBag** ppOut, int unused, uint32_t typeId);
};
// @ 0x006136f0
bool cPropertyListFactory::CreateResource(IStreamLike* pStream, cPropertyBag** ppOut, int unused, uint32_t typeId) {
    bool bResult = false;
    if (typeId == 0xfd60f0c1) {
        cPropertyBag* pBag = new ("Pollinator", 0, 0, 0, 0) cPropertyBag();
        if (pBag) pBag->AddRef();
        if (pStream) {
            if (ReadResource(pStream, pBag, unused, 0xfd60f0c1)) {
                *ppOut = pBag;
                return true;
            }
            if (pBag) pBag->Release();
        } else {
            *ppOut = pBag;
            return true;
        }
    }
    return bResult;
}

// Message-listener set: handler handle at +4, vector_set<uint32,5> at +0x1c (fixed), Elem16 vector at +0x88.
struct MsgHandle {
    void* a; void* b; void* c; void* d; void* e;
    MsgHandle() : a(0), b(0), c(0), d(0), e(0) {}
    ~MsgHandle() { Reset(); }
    void Reset() {
        if (a) {
            void* const pa = a;
            a = 0;
            EA::Messaging::RemoveHandler(pa, b, c, d, e);
        }
    }
};
struct FixedUIntSet {
    uint32_t* mpBegin;   // +0x1c
    uint32_t* mpEnd;     // +0x20
    uint32_t* mpCapacity;// +0x24
    const char* mpName;  // +0x28
    void* mpPoolBegin;   // +0x2c
    char pad[4];         // +0x30
    uint32_t mBuffer[20];// +0x34
    eastl::MapCompare mCompare;  // +0x84

    FixedUIntSet() {
        mpBegin = mpEnd = (uint32_t*)(mpPoolBegin = mBuffer);
        mpCapacity = mpBegin + 20;
    }
    void DoInsertValue(uint32_t* position, const uint32_t& value);  // 0x0060a600
    const uint32_t* end() const { return mpEnd; }
    eastl::pair<const uint32_t*, const uint32_t*> equal_range(const uint32_t& key) const {
        const uint32_t* const it = LowerBoundSet(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < *it)
            return eastl::pair<const uint32_t*, const uint32_t*>(it, it);
        return eastl::pair<const uint32_t*, const uint32_t*>(it, it + 1);
    }
    const uint32_t* find(const uint32_t& key) const {
        const eastl::pair<const uint32_t*, const uint32_t*> pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    bool contains(uint32_t key) const { return find(key) != end(); }
    __forceinline void insert(const uint32_t& key) {
        const uint32_t* it = LowerBoundSet(mpBegin, mpEnd, &key, mCompare);
        if (it != mpEnd && !(key < *it))
            return;
        insertAt((uint32_t*)it, key);
    }
    __forceinline void insertAt(uint32_t* position, const uint32_t& value) {
        if (position == mpEnd && mpEnd != mpCapacity) {
            uint32_t* const p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValue(position, value);
        }
    }
    void erase(uint32_t* pFirst, uint32_t* pLast) {
        memcpy(pFirst, pLast, (size_t)((char*)mpEnd - (char*)pLast));
        mpEnd -= (pLast - pFirst);
    }
    void clear() { erase(mpBegin, mpEnd); }
    ~FixedUIntSet() {
        if (mpBegin && mpBegin != mpPoolBegin) EASTL_allocator_deallocate(mpBegin);
    }
};

struct Elem16VectorD {
    Elem16* mpBegin;
    Elem16* mpEnd;
    ~Elem16VectorD();  // 0x00612d10
};
inline Elem16Vector::~Elem16Vector() { ((Elem16VectorD*)this)->~Elem16VectorD(); }

struct cMessageBase { virtual ~cMessageBase() {} };
struct cEntry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void Method16(void* pKey);  // +0x40
};
struct cManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool Query(void* pKey, IRefObj** ppOut);       // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual void SetDefault(IRefObj* pObj, uint32_t flags, uint32_t id);  // +0x44
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual struct cEntry* Lookup(void* pKey);             // +0x58
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void Apply(IRefObj* pObj, int flag);           // +0x6c
};
cManager* GetManager();  // 0x0067dcd0
struct IRefObj3 { virtual void v0(); virtual int AddRef(); virtual int Release(); };
extern IRefObj3* g_pDefaultObject;  // 0x015f4ccc

struct cListenerSet : public cMessageBase {
    MsgHandle mHandle;       // +4
    uint32_t mField18;
    FixedUIntSet mSet;       // +0x1c
    Elem16Vector mListeners; // +0x88

    cListenerSet();                               // 0x00613790
    void DestroyBody();                           // 0x006137e0
    void Shutdown();                              // 0x00613a10
    bool HandleMessage(char* pMsg);               // 0x00613c60
    bool contains(uint32_t key);                  // 0x00613860
    void insertKey(uint32_t key);                 // 0x00613ab0
};

// @ 0x00613790
cListenerSet::cListenerSet() : mField18(0) {}

// @ 0x00613a10
void cListenerSet::Shutdown() {
    Elem16Vector& l = mListeners;
    l.eraseRange(l.mpBegin, l.mpEnd);
    mSet.clear();
    mHandle.Reset();
    if (cManager* pMgr = GetManager()) {
        pMgr->SetDefault(0, (uint32_t)g_pDefaultObject, 0);
        if (IRefObj3* pOld = g_pDefaultObject) {
            g_pDefaultObject = 0;
            pOld->Release();
        }
    }
    mField18 = 0;
}

// @ 0x00613ab0
void cListenerSet::insertKey(uint32_t key) {
    mSet.insert(key);
}

// @ 0x00613c60
bool cListenerSet::HandleMessage(char* pMsg) {
    uint64_t key = *(uint64_t*)(pMsg + 0x18);
    mListeners.erase(key);
    void* const pField = pMsg + 8;
    if (*(uint32_t*)pField != 0) {
        cManager* pMgr = GetManager();
        if (cEntry* pEntry = pMgr->Lookup(pField)) pEntry->Method16(pField);
        IRefObj* pObj = 0;
        cManager* pMgr2 = GetManager();
        if (pObj) {
            IRefObj* const pOld = pObj;
            pObj = 0;
            pOld->Release();
        }
        if (pMgr2->Query(pField, &pObj)) GetManager()->Apply(pObj, 0);
        if (pObj) pObj->Release();
    }
    return true;
}

// SP::cPollinator lookup by resource key (resolves the server id through the asset directory).
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct cAssetMetadata_s0061_3240 {
    virtual int AddRef();
    virtual int Release();
    const uint32_t* GetServerId();  // 0x005507a0
};
bool GetAssetMetadata(const ResourceKey& key, cAssetMetadata_s0061_3240** ppMetadata);  // 0x00552450
struct cPollinatorLookup {
    bool Lookup(uint64_t key, IRefObj** ppOut, bool bTouch);  // 0x00612f50
    bool LookupByKey(const ResourceKey* pKey, IRefObj** ppOut, bool bTouch);
};
struct MetaRef {
    cAssetMetadata_s0061_3240* mpObject;
    MetaRef() : mpObject(0) {}
    ~MetaRef() { if (mpObject) mpObject->Release(); }
};
// @ 0x006138b0
bool cPollinatorLookup::LookupByKey(const ResourceKey* pKey, IRefObj** ppOut, bool bTouch) {
    MetaRef metadata;
    if (GetAssetMetadata(*pKey, &metadata.mpObject)) {
        const uint32_t* pId = metadata.mpObject->GetServerId();
        const uint64_t serverId = *reinterpret_cast<const uint64_t*>(pId);
        IRefObj** output = ppOut;
        const bool touch = bTouch;
        return Lookup(serverId, output, touch);
    }
    return false;
}
}  // namespace mig_00613240

// ---- functions migrated from slice s00614050 ----
namespace mig_00614050 {
typedef unsigned int size_type;
typedef unsigned __int64 u64;

inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00926020
void* PollNew(unsigned size, const char* name, int a, int b, int c, int d);        // 0x00f473a0
void EASTL_free(void* p);                                                          // 0x00f47380

struct ResourceKey { uint32_t instanceID, typeID, groupID; };

struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
    virtual int slot8();
    virtual void* Cast(uint32_t typeID);
};

template <typename T> struct RefPtrNI {
    T* p;
    RefPtrNI() : p(0) {}
    __declspec(noinline) RefPtrNI& operator=(T* o) {
        if (o != p) {
            T* t = p;
            if (o) o->AddRef();
            p = o;
            if (t) t->Release();
        }
        return *this;
    }
};
template <typename T> struct RefPtr {
    T* p;
    RefPtr() : p(0) {}
    RefPtr(T* o) : p(o) { if (p) p->AddRef(); }
    __declspec(noinline) RefPtr& operator=(const RefPtrNI<T>& x) { return operator=(x.p); }
    ~RefPtr() { if (p) p->Release(); }
    __forceinline RefPtr& operator=(T* o) {
        if (o != p) {
            T* t = p;
            if (o) o->AddRef();
            p = o;
            if (t) t->Release();
        }
        return *this;
    }
};

struct IKeyFilter;
template <typename T> struct KeyVec { T* mpBegin; T* mpEnd; T* mpCapacity; };
struct IResourceManager {
    virtual ~IResourceManager();
    virtual bool Initialize();
    virtual bool Dispose();
    virtual bool GetResource(const ResourceKey* key, RefPtr<IRefCounted>* dst, void* a, void* b, void* c, void* d);  // 0x0c
    virtual bool GetResourceAsync();
    virtual bool GetLoadedResource(const ResourceKey* key, RefPtr<IRefCounted>* dst);                                 // 0x14
    virtual bool ReloadResource();
    virtual bool GetPrivateResource();
    virtual bool WriteResource(IRefCounted* res, void* data, void* db, void* factory, void* name);                    // 0x20
    virtual void SetTypeMapping();
    virtual int GetRecordTypesFromResourceType();
    virtual int GetTypeMapping();
    virtual int FindRecord();
    virtual int GetResourceKeyList();
    virtual int GetRecordKeyList(KeyVec<ResourceKey>* dst, IKeyFilter* filter, void* dbs);                            // 0x38
    virtual int GetRecordKeyList2();
    virtual bool RegisterChangeNotification();
    virtual bool RegisterFactory(bool add, struct IFactory_s0061_4050* factory, int arg);                            // 0x44
    virtual int FindFactory();
    virtual int GetFactoryList();
    virtual bool RegisterDatabase();
    virtual bool IsDatabaseRegistered();
    virtual int FindDatabase();
    virtual int GetDatabaseList();
    virtual void DoDatabaseChanged();
    virtual bool RegisterCache();
    virtual int FindCache();
    virtual bool CacheResource(IRefCounted* res, bool flag);                                                          // 0x6c
};
IResourceManager* GetManager();   // 0x0067dcd0 (EA::ResourceMan::GetManager)

struct IKeyFilter { virtual bool Accept(const ResourceKey*); };
extern void* kFilterBaseVtbl[];   // 0x013eb394
struct TypeKeyFilter : IKeyFilter {
    uint32_t mnType;
    TypeKeyFilter(uint32_t t) : mnType(t) {}
};

struct cAssetDirectory_s0061_4050 {
    char pad[0];
    bool GetLocalKey(u64 id, ResourceKey* out);                 // 0x0054e460
    bool HasAsset(u64 id);                                      // 0x0054e740
    bool GetServerId(const ResourceKey* key, u64* out, bool b); // 0x0054e530
};
struct cPollinator_s0061_4050 {
    char pad[0x58];
    cAssetDirectory_s0061_4050* mpAssetDirectory;
};
cPollinator_s0061_4050* GetPollinator();   // 0x0067cb30

struct cPollenAssetData {
    char mData[0x130 - 0x20];
    void SetData(uint32_t a, uint32_t b, void* c);   // 0x00613140
};
struct cPollenAsset : IRefCounted {
    int mnRef;                      // +4
    ResourceKey mKey;               // +8
    int pad14;
    u64 mId;                        // +0x18
    u64 GetId() const { return mId; }
    cPollenAssetData mData;         // +0x20
    cPollenAsset(u64 id);           // 0x00612f00
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d);   // 0x00f473a0
};
void* GetSaveArea(uint32_t id);    // SP::GetSaveArea 0x006b1f90
inline void* cPollenAsset::operator new(size_t n, const char* name, int a, int b, int c, int d)
{
    return PollNew((unsigned)n, name, a, b, c, d);
}

struct AssetEntry {
    u64 key;
    RefPtr<cPollenAsset> value;
    int pad;
};
struct AssetMap {
    AssetEntry* mpBegin;
    AssetEntry* mpEnd;
    char pad[0x14 - 8];
    bool mbFlag;                                   // +0x14
    RefPtr<cPollenAsset>* operator_index(const u64& key);   // 0x00613dd0
    AssetEntry* find(const u64& key);
};
AssetEntry* lower_bound_asset(AssetEntry* b, AssetEntry* e, const u64* key, bool flag);   // 0x007c8160
struct AssetRange { AssetEntry* first; AssetEntry* second; };
inline AssetEntry* AssetMap::find(const u64& key) {
    AssetRange r;
    AssetEntry* const itEnd = mpEnd;
    AssetEntry* it = lower_bound_asset(mpBegin, itEnd, &key, mbFlag);
    if (it != itEnd && !(key < it->key)) {
        r.first = it;
        r.second = it + 1;
    } else {
        r.first = it;
        r.second = it;
    }
    return (r.first != r.second) ? r.first : itEnd;
}

struct IMessageServer {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual int slot10();
    virtual bool PostMessage(uint32_t id, void* data, int flag);   // 0x14
    virtual int slot18(); virtual int slot1c(); virtual int slot20();
    virtual bool AddListener(void* listener, uint32_t id);          // 0x24
};
IMessageServer* GetMessageServer();   // SP::MessageServer 0x0067dcc0

struct IMsgObj {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual uint32_t GetTypeID();   // 0x10
};

struct cAssetCache {
    void* vtbl;                     // +0
    IMessageServer* mpServer;       // +4
    cAssetCache* mpSelf;            // +8
    const uint32_t* mpMessages;     // +0xc
    int mnMessages;                 // +0x10
    int mnZero;                     // +0x14
    cPollinator_s0061_4050* mpPollinator;      // +0x18
    char pad1c[0x88 - 0x1c];
    AssetMap mMap;                  // +0x88

    void LoadAll();                                      // 0x00614050
    bool RemoveAsset(u64 id);                            // 0x006144c0
    bool Fn613c60(cPollenAsset* a);                      // 0x00613c60
    void Fn613ab0(uint32_t a);                           // 0x00613ab0
    void Init(cPollinator_s0061_4050* pollinator);       // 0x006145d0
    bool HandleMessage(uint32_t id, void* msg);          // 0x006146c0
};

struct IRecord {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual const ResourceKey* GetKey();    // 0x10
    virtual int slot14();
    virtual uint32_t GetSize();             // 0x18
};
struct IFactory_s0061_4050 { virtual void slot0(); virtual int AddRef(); virtual int Release(); };
extern RefPtr<IFactory_s0061_4050> gPFRecordReadFactory;   // 0x015f4ccc
struct RecordReadBase : IFactory_s0061_4050 {
    volatile long mnRef;
    RecordReadBase() { _InterlockedExchange(&mnRef, 0); }
    virtual void slot0();
    virtual int AddRef();
    virtual int Release();
};
struct PFRecordRead_s0061_4050 : RecordReadBase {
    PFRecordRead_s0061_4050() {}
    virtual void slot0();
    virtual int AddRef();
    virtual int Release();
};
extern uint32_t kPollenMessages;   // 0x013fc0bc (2 entries)

// @ 0x00614050
void cAssetCache::LoadAll()
{
    KeyVec<ResourceKey> keys = { 0, 0, 0 };
    TypeKeyFilter filter(0xfd60f0c1);
    GetManager()->GetRecordKeyList(&keys, &filter, 0);
    for (uint32_t i = 0; i < (uint32_t)(keys.mpEnd - keys.mpBegin); ++i) {
        RefPtr<IRefCounted> obj;
        IResourceManager* mgr = GetManager();
        obj = 0;
        if (mgr->GetResource(&keys.mpBegin[i], &obj, 0, 0, 0, 0)) {
            if (obj.p) {
                cPollenAsset* a = (cPollenAsset*)obj.p->Cast(0xaaff1cde);
                if (a) {
                    u64 key1;
                    u64 key2;
                    ResourceKey lk = { 0, 0, 0 };
                    if (mpPollinator->mpAssetDirectory->GetLocalKey(a->GetId(), &lk) &&
                        GetManager()->GetResource(&lk, 0, 0, 0, 0, 0)) {
                        key1 = a->GetId();
                        *mMap.operator_index(key1) = a;
                    } else if (a->GetId() < 0xffffffffull) {
                        key2 = a->GetId();
                        *mMap.operator_index(key2) = a;
                    } else {
                        Fn613c60(a);
                    }
                }
            }
        }
    }
    *(void* volatile*)&filter = kFilterBaseVtbl;
    if (keys.mpBegin) {
        if (((int*)keys.mpBegin)[-1]) EASTL_free(keys.mpBegin);
    }
}

// @ 0x006144c0
bool cAssetCache::RemoveAsset(u64 id)
{
    if (mMap.find(id) != mMap.mpEnd) {
        RefPtr<cPollenAsset> e(mMap.operator_index(id)->p);
        bool r = Fn613c60(e.p);
        return r;
    }
    return false;
}

// @ 0x006145d0
void cAssetCache::Init(cPollinator_s0061_4050* pollinator)
{
    mpPollinator = pollinator;
    IResourceManager* mgr = GetManager();
    if (mgr) {
        PFRecordRead_s0061_4050* f = new ("Pollinator", 0, 0, 0, 0) PFRecordRead_s0061_4050();
        gPFRecordReadFactory = f;
        mgr->RegisterFactory(true, gPFRecordReadFactory.p, 0);
    }
    IMessageServer* ms = GetMessageServer();
    mpServer = ms;
    mpSelf = this;
    mpMessages = &kPollenMessages;
    mnMessages = 2;
    mnZero = 0;
    if (ms) {
        uint32_t i = 0;
        do {
            ms->AddListener(this, *(uint32_t*)((char*)&kPollenMessages + i));
            i += 4;
        } while (i < 8);
    }
    Fn613ab0(0x366a930d);
    LoadAll();
}

struct sAssetIdMsg { char pad0[8]; uint32_t a; char pad1[4]; uint32_t b; char pad2[4]; uint32_t c; };
struct sListMsg { int kind; IMsgObj* obj; };
struct sListObj {
    char pad0[0xc]; int count;
    char pad1[0x1c - 0x10]; const char* idText;
    char pad2[0xe8 - 0x20]; bool ready;
};
struct sListOwner { char pad[8]; struct Holder { char pad[0x60]; } holder; };
struct sAssetRecord { char pad[0x10]; uint32_t lo; uint32_t hi; };
struct sAssetList {
    int Count();   // 0x00612a50
    sAssetRecord* mpFirst;
};
struct sReply { bool ok; uint32_t pad; uint32_t lo, hi; };

extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);

// @ 0x006146c0
bool cAssetCache::HandleMessage(uint32_t id, void* msg)
{
    switch (id) {
    case 0x1dd7bda9: {
        sListMsg* m = (sListMsg*)msg;
        bool b = m->kind == 1;
        IMsgObj* mo = m->obj;
        if (mo && mo->GetTypeID() == 0x86080586) {
            sListObj* o = (sListObj*)m->obj;
            if (o->count == 3 && o->ready) {
                u64 v;
                if (sscanf(o->idText, "%I64u", &v)) {
                    uint32_t lo = (uint32_t)v;
                    sReply r;
                    if (b) {
                        uint32_t hi = (uint32_t)(v >> 32);
                        sAssetList* l = (sAssetList*)(*(char**)((char*)o + 8) + 0x60);
                        if (l->Count() == 1 && l->mpFirst->lo == lo && l->mpFirst->hi == hi) {
                            r.ok = true;
                            r.lo = lo;
                            r.hi = hi;
                            GetMessageServer()->PostMessage(0x9818ab6c, &r, 0);
                            return false;
                        }
                    }
                    r.ok = false;
                    r.lo = lo;
                    r.hi = (uint32_t)(v >> 32);
                    GetMessageServer()->PostMessage(0x9818ab6c, &r, 0);
                }
            }
        }
        break;
    }
    case 0x4249453: {
        sAssetIdMsg* m = (sAssetIdMsg*)msg;
        ResourceKey key = { m->c, m->a, m->b };
        u64 sid = (u64)-1;
        if (GetPollinator()->mpAssetDirectory->GetServerId(&key, &sid, true))
            RemoveAsset(sid);
        break;
    }
    }
    return false;
}
}  // namespace mig_00614050

// ---- functions migrated from slice s00614f20 ----
namespace mig_00614f20 {
struct ResourceKey { uint32_t instanceID, typeID, groupID; };

struct IResourceManager {
    virtual ~IResourceManager();
    virtual bool Initialize();
    virtual bool Dispose();
    virtual bool GetResource();
    virtual bool GetResourceAsync();
    virtual bool GetLoadedResource();
    virtual bool ReloadResource();
    virtual bool GetPrivateResource();
    virtual bool WriteResource(void* res, void* data, void* db, void* factory, void* name);   // 0x20
    virtual void SetTypeMapping();
    virtual int GetRecordTypesFromResourceType();
    virtual int GetTypeMapping();
    virtual int FindRecord();
    virtual int GetResourceKeyList();
    virtual int GetRecordKeyList();
    virtual int GetRecordKeyList2();
    virtual bool RegisterChangeNotification();
    virtual bool RegisterFactory();
    virtual int FindFactory();
    virtual int GetFactoryList();
    virtual bool RegisterDatabase();
    virtual bool IsDatabaseRegistered();
    virtual void* FindDatabase(const ResourceKey* name);                  // 0x58
    virtual int GetDatabaseList();
    virtual void DoDatabaseChanged();
    virtual bool RegisterCache();
    virtual int FindCache();
    virtual bool CacheResource(void* res, bool flag);                     // 0x6c
};
IResourceManager* GetManager();    // 0x0067dcd0 (EA::ResourceMan::GetManager)

struct cSaveListener { void Notify(int a); };   // 0x0068f9b0
struct cResourceSaveRequest {
    char pad[0xc];
    void* mpResource;      // +0xc
    void* mpDatabase;      // +0x10
    ResourceKey mKey;      // +0x14
    bool Save(cSaveListener* l);   // 0x00615870
};

// @ 0x00615870
bool cResourceSaveRequest::Save(cSaveListener* l)
{
    bool r = GetManager()->WriteResource(mpResource, 0, mpDatabase, 0, &mKey);
    l->Notify(0);
    return r;
}

// a holder whose pointee has a secondary subobject at +4
struct SubIface { virtual int slot0(); virtual int ReleaseSub(); };
struct SubOwner { void* vtbl; SubIface sub; };
struct cSubHolder {
    SubOwner* mp;
    void ReleaseStream();                 // 0x00615bb0
};
// @ 0x00615bb0
void cSubHolder::ReleaseStream()
{
    if (mp) mp->sub.ReleaseSub();
}
}  // namespace mig_00614f20

// @ 0x0061df60
namespace SP { namespace Pollen {
const char* FindFirstNotOf(const char* first1, const char* last1, const char* first2, const char* last2)
{
  for (; first1 != last1; ++first1) {
    const char* it = first2;
    for (; it != last2; ++it) {
      if (*first1 == *it) break;
    }
    if (it == last2) return first1;
  }
  return last1;
}
}}  // namespace SP::Pollen

// @ 0x0061dfa0
namespace SP { namespace Pollen {
const char* FindLastNotOf(const char* last1, const char* first1, const char* first2, const char* last2)
{
  while (last1 != first1) {
    const char* it = first2;
    for (; it != last2; ++it) {
      if (last1[-1] == *it) break;
    }
    if (it == last2) return last1;
    --last1;
  }
  return first1;
}
}}  // namespace SP::Pollen

// @ 0x0061dfe0
namespace SP { namespace Pollen {
void PollenNotifyHelper(void* self)
{
  (void)self;
}
}}  // namespace SP::Pollen

// @ 0x0061e040
namespace SP { namespace Pollen {
struct PollenDirIter {            // EA::IO::DirectoryIterator state, 0x678 bytes
  wchar_t mBasePath[0x104];       // +0x000
  uint8_t mIsDirectory;           // +0x208
  uint8_t pad209[5];
  wchar_t mName[0x104];           // +0x20e
  char pad416[0x678 - 0x416];
};
extern const wchar_t* g_1520738;                                                              // 0x01520738  file mask
extern const wchar_t g_13eb9cc[] = L"%ls%ls";                                                             // 0x013eb9cc  L"%ls%ls"
int __cdecl PollenFindFirst(const wchar_t* dir, const wchar_t* mask, PollenDirIter* it, int flags);  // 0x0092e730
int __cdecl PollenFindNext(PollenDirIter* it, int flags);                                    // 0x0092e8e0
extern "C" int __cdecl Sprintf16(wchar_t* out, const wchar_t* fmt, ...) throw(...);                          // 0x009399c0

bool PaintSystem::F_61e040(wchar_t* pOut, int mode)
{
  PollenDirIter iter;
  wchar_t path[0x104];
  int64_t best = 0;
  memset(&iter, 0, sizeof(iter));
  pOut[0] = 0;
  if (PollenFindFirst(m70a, g_1520738, &iter, 0)) {
    do {
      if (!iter.mIsDirectory) {
        Sprintf16(path, g_13eb9cc, iter.mName, iter.mBasePath);
        const int64_t t = EA::IO::File::GetTime(path, EA::IO::kFileTimeTypeCreation);
        if (t != 0) {
          if (best == 0 || (mode == 1 ? t < best : (mode == 0 && t > best))) {
            best = t;
            const wchar_t* s = path;
            wchar_t* d = pOut;
            while ((*d++ = *s++) != 0) {}
          }
        }
      }
    } while (PollenFindNext(&iter, 0));
    EntryFindFinish((EntryFindData*)&iter);
  }
  return wcslen(pOut) != 0;
}
}}  // namespace SP::Pollen

// @ 0x0061e180
namespace SP { namespace Pollen {
bool GuardedFlag::Get() const
{
  EnterCriticalSection((void*)mCriticalSection);
  bool b = mbFlag;
  LeaveCriticalSection((void*)mCriticalSection);
  return b;
}
}}  // namespace SP::Pollen

// @ 0x0061e1a0
namespace SP { namespace Pollen {
struct PollenEvent {                 // two-interface event object: refcounted, holds the two pollen objects it joins
  const void* mpVtblA;               // +0x00
  const void* mpVtblB;               // +0x04
  long mRefCount;                    // +0x08
  IPollenObject* mpFrom;             // +0x0c
  IPollenObject* mpTo;               // +0x10
};
struct PollenRefObject { virtual void v0(); virtual void AddRef(); };
extern "C" char g_13fca98[];         // 0x013fca98  PollenEvent vftable
extern "C" char g_13fca94[];         // 0x013fca94  PollenEvent refcount vftable

IPollenObject* IPollenObject::InitEvent(IPollenObject* a, IPollenObject* b)
{
  PollenEvent* ev = (PollenEvent*)this;
  _InterlockedExchange(&ev->mRefCount, 0);
  ev->mpVtblA = g_13fca98;
  ev->mpVtblB = g_13fca94;
  ev->mpFrom = a;
  if (a) ((PollenRefObject*)a)->AddRef();
  ev->mpTo = b;
  if (b) ((PollenRefObject*)b)->AddRef();
  return this;
}
}}  // namespace SP::Pollen

// @ 0x0061e250
namespace SP { namespace Pollen {
O96::O96(void* a, const void* b)
: m0c(a), m10(0), m14(0), m18(EA::DateTime::kTimeFrameUTC), m20(b) {}
}}  // namespace SP::Pollen

// @ 0x0061e2c0
namespace SP { namespace Pollen {
O96::O96(void* a, int b, int c, const void* d)
: m0c(a), m10(b), m14(c), m18(EA::DateTime::kTimeFrameUTC), m20(d) {}
}}  // namespace SP::Pollen

// @ 0x0061e330
namespace SP { namespace Pollen {
O96* O96::DeletingDtor(unsigned int flags)
{
  D20& v20 = m20;
  if (v20.mType & 4) ((EA::Variant*)&v20)->Destruct(0);
  *(void**)((char*)this + 4) = V_13ef094;
  *(void**)this = V_13eb938;
  if (flags & 1) operator delete[](this);
  return this;
}
}}  // namespace SP::Pollen

// @ 0x0061e3c0
namespace SP { namespace Pollen {
unsigned int String8::find_last_not_of(const char* p, unsigned int position) const
{
  // same shape as EStr::find_last_of (0x0091bec0)
  const unsigned int n = (unsigned int)strlen(p);
  char* const begin = mpBegin;
  const unsigned int len = (unsigned int)(mpEnd - begin);
  unsigned int pcopy = position;
  if (len != 0) {
    const unsigned int lenMinus1 = len - 1;
    const unsigned int& pos = pcopy < lenMinus1 ? pcopy : lenMinus1;
    const char* const r = FindLastNotOf(begin + pos + 1, begin, p, p + n);
    if (r != begin)
      return (unsigned int)(r - begin) - 1;
  }
  return 0xffffffffu;
}
}}  // namespace SP::Pollen

// @ 0x0061e430
namespace SP { namespace Pollen {
void ConvertToString8(void* out, const wchar_t* wide)
{
  const unsigned int n = (unsigned int)wcslen(wide);
  String8Tmp tmp;
  F_93c440(&tmp, wide + n - 0x10, -1);
  memcpy(out, tmp.mpBegin, (unsigned int)(tmp.mpEnd - tmp.mpBegin));
  if ((tmp.mpCapacity - tmp.mpBegin) > 1) {
    if (tmp.mpBegin) operator delete[](tmp.mpBegin);
  }
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
struct PlacementTag_0061e4a0 {};
} }
inline void* operator new(unsigned int, void* p, SP::Pollen::PlacementTag_0061e4a0) { return p; }
namespace SP { namespace Pollen {
struct CallbackBase_0061e4a0 {
  uint32_t pad[0x20 / 4];
  CallbackBase_0061e4a0(int, int, int, int, int, int, int);
  void Set(void*, void*, int);
  virtual ~CallbackBase_0061e4a0();
};
extern "C" void __cdecl FUN_00ed1cf0(char*, int, int) throw(...);
template <typename T>
struct MemberCallback_0061e4a0 : CallbackBase_0061e4a0 {
  T* mpObject;
  void (T::*mpFn)();
  MemberCallback_0061e4a0(T* pObj, void (T::*pFn)(), int period, int jitter, int proc, int tt, int o)
      : CallbackBase_0061e4a0(0, 0, period, jitter, proc, tt, o)
  {
    mpFn = pFn;
    mpObject = pObj;
    Set((void*)&FUN_00ed1cf0, this, 0);
  }
  virtual ~MemberCallback_0061e4a0() {}
};
struct HandlerBase_0061e4a0 {
  virtual void h0() {}
};
struct PtrWrap3c_0061e4a0 {
  IPollenObject* p;
  PtrWrap3c_0061e4a0() { _ReadWriteBarrier(); p = 0; }
};
struct CSWrap_0061e4a0 {
  uint32_t mCS[6];
  CSWrap_0061e4a0() { InitializeCriticalSection(mCS); }
};
struct WStrWrap_0061e4a0 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAllocator;
  WStrWrap_0061e4a0() : mpBegin(gEmptyStringW), mpEnd(gEmptyStringW), mpCapacity(gEmptyStringW + 1) {}
};
struct PaintSystemImpl_0061e4a0
    : MemberCallback_0061e4a0<PaintSystemImpl_0061e4a0>, HandlerBase_0061e4a0 {
  PtrWrap3c_0061e4a0 m3c;
  IPollenObject* m40;
  char pad44[4];
  CSWrap_0061e4a0 mCS;
  char pad60[8];
  bool m68;
  bool m69;
  int m6c;
  WStrWrap_0061e4a0 m70;
  PaintSystemImpl_0061e4a0();
  virtual ~PaintSystemImpl_0061e4a0() {}
};

// @ 0x0061e4a0 ??0PaintSystemImpl_0061e4a0@Pollen@SP@@QAE@XZ
PaintSystemImpl_0061e4a0::PaintSystemImpl_0061e4a0()
    : MemberCallback_0061e4a0<PaintSystemImpl_0061e4a0>(0, 0, 0x12c, 0x3e8, 2, 0, 0)
    , m40(0)
    , m68(false)
    , m69(false)
    , m6c(0x8000)
{}

PaintSystem* PaintSystem::Ctor()
{
  return (PaintSystem*)new (this, PlacementTag_0061e4a0()) PaintSystemImpl_0061e4a0();
}
}}  // namespace SP::Pollen

// @ 0x0061e540
namespace SP { namespace Pollen {
void PaintSystem::Dtor()
{
  volatile void** const vt = (volatile void**)this;
  vt[0] = V_13fcac4;
  ((volatile void**)this)[0x0e] = V_13fcabc;
  _ReadWriteBarrier();
  if ((m70c - m70a) > 1) {
    if (m70a) operator delete[](m70a);
  }
  DeleteCriticalSection(&mCS);
  if (m40) m40->Release();
  if (m3c) m3c->Release();
  vt[0x0e] = V_13eb394;
  ((PBase0*)this)->~PBase0();
}
}}  // namespace SP::Pollen

// @ 0x0061e5b0
namespace SP { namespace Pollen {
bool HeaderHandler_s0061_e250::Invoke()
{
  wchar_t path[0x104];
  const wchar_t* dir = m70;
  if (!CreateTempFileW(path, dir, PTR_DAT_01520730, PTR_u__evt_01520734)) return false;
  void* const memStream = operator new(0x22c, "Pollinator", 0, 0, 0, 0);
  IPollenObject* stream = memStream ? ((IPollenObject*)memStream)->InitStream(path) : 0;
  IPollenObject* const oldStream = m3c;
  if (stream != oldStream) {
    if (stream) stream->AddRef();
    m3c = stream;
    if (oldStream) oldStream->Release();
  }
  void* const memParser = operator new(0xb0, "Pollinator", 0, 0, 0, 0);
  IPollenObject* parser = memParser ? ((IPollenObject*)memParser)->InitPollen(m3c) : 0;
  IPollenObject* const oldParser = m40;
  if (parser != oldParser) {
    if (parser) parser->AddRef();
    m40 = parser;
    if (oldParser) oldParser->Release();
  }
  String8Tmp tmp;
  ConvertToString8(&tmp, path);
  if (m40->v3c((const char*)&tmp)) {
    if (m3c->v4c(2, 3, 1, 0)) {
      if (m40->v38(PTR_s_events_01520728, DAT_015f5880)) return true;
      m3c->v18();
    }
  }
  if (m3c) {
    IPollenObject* const p = m3c;
    m3c = 0;
    p->Release();
  }
  if (m40) {
    IPollenObject* const p = m40;
    m40 = 0;
    p->Release();
  }
  EA::IO::File::Remove(path);
  return false;
}
}}  // namespace SP::Pollen

// @ 0x0061e740
namespace SP { namespace Pollen {
bool PaintSystem::Helper886(FileArg* arg)
{
  (void)arg;
  if (m3c) {
    wchar_t next[0x104];
    wchar_t cur[0x104];
    if (F_61e040(cur, 1)) {
      const unsigned int n = m3c->v44(next, 0x104u);
      if (n > 0) {
        if (wcscmp(next, cur) == 0) {
          if (m3c->v4c(3, 3, 1, 0) && m3c->v28(0, 2) &&
              m40->v38(PTR_s_events_0152072c, DAT_015f5888)) {
            AutoPollenRef parser;
            parser.SetFromField(m40);
            AutoPollenRef stream;
            stream.SetFromField(m3c);
            if (m3c) {
              IPollenObject* const p = m3c;
              m3c = 0;
              p->Release();
            }
            if (m40) {
              IPollenObject* const p = m40;
              m40 = 0;
              p->Release();
            }
            if (parser->v28(0, 0)) {
              void* const mem = operator new(0x14, "Pollinator", 0, 0, 0, 0);
              IPollenObject* ev = mem ? ((IPollenObject*)mem)->InitEvent(parser, stream) : 0;
              AutoPollenRef ref((IPollenObject*)ev);
              ((IMessagePoster*)SP::MessageServer())
                  ->PostEvent(0x5fff3ffu, (IPollenObject*)ref, 0, 0);
              return true;
            }
          }
        } else if (!m69) {
          void* const memStream = operator new(0x22c, "Pollinator", 0, 0, 0, 0);
          IPollenObject* stream = memStream ? ((IPollenObject*)memStream)->InitStream(cur) : 0;
          AutoPollenRef refStream((IPollenObject*)stream);
          void* const memParser = operator new(0xb0, "Pollinator", 0, 0, 0, 0);
          IPollenObject* parser =
              memParser ? ((IPollenObject*)memParser)->InitPollen((IPollenObject*)refStream) : 0;
          AutoPollenRef refParser((IPollenObject*)parser);
          String8Tmp tmp;
          ConvertToString8(&tmp, cur);
          if (parser->v3c((const char*)&tmp) && stream->v4c(1, 3, 1, 0)) {
            void* const mem = operator new(0x14, "Pollinator", 0, 0, 0, 0);
            IPollenObject* ev = mem ? ((IPollenObject*)mem)->InitEvent((IPollenObject*)refParser,
                                                                      (IPollenObject*)refStream)
                                    : 0;
            AutoPollenRef ref((IPollenObject*)ev);
            ((IMessagePoster*)SP::MessageServer())
                ->PostEvent(0x5fff3ffu, (IPollenObject*)ref, 0, 0);
            return true;
          }
        }
      }
    }
  }
  void* const cs = mCS;
  EnterCriticalSection(cs);
  m68 = 0;
  LeaveCriticalSection(cs);
  return true;
}
}}  // namespace SP::Pollen

// @ 0x0061eac0
namespace SP { namespace Pollen {
bool PaintSystem::ProcessFile(FileArg* arg)
{
  IArg8* const arg8 = arg->m8;
  if (arg8) {
    void* p = arg8->Lookup(0x60419efu);
    if (p) EA::IO::File::Remove((const wchar_t*)((char*)p + 0xc));
  }
  if (!m69) {
    wchar_t next[0x104];
    wchar_t cur[0x104];
    if (F_61e040(cur, 1)) {
      const unsigned int n = ((IBuf*)m3c)->GetText(next, 0x104u);
      if (n > 0 && wcscmp(next, cur) != 0) {
        return Helper886(arg);
      }
    }
  }
  void* const cs = mCS;
  EnterCriticalSection(cs);
  m68 = 0;
  LeaveCriticalSection(cs);
  return true;
}
}}  // namespace SP::Pollen

// @ 0x0061eba0
namespace SP { namespace Pollen {
String8* String8::TrimLeft()
{
  char ws[3];
  ws[0] = ' ';
  ws[1] = '\t';
  ws[2] = 0;
  const char* wsEnd = ws;
  while (*wsEnd) ++wsEnd;
  const char* const p = FindFirstNotOf(mpBegin, mpEnd, ws, wsEnd);
  const unsigned int n = (p == mpEnd) ? 0xffffffffu : (unsigned int)(p - mpBegin);
  char* pDst = mpBegin;
  char* pSrc = pDst + n;
  if (pDst != pSrc) {
    memmove(pDst, pSrc, (mpEnd - pSrc) + 1);
    mpEnd = (char*)mpEnd + (pDst - pSrc);
  }
  return this;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
inline void String8::erase_0061ec30(unsigned int position, unsigned int n)
{
  const unsigned int nLength = eastl::min_alt(n, (unsigned int)(mpEnd - mpBegin) - position);
  char* const pSrc = mpBegin + nLength + position;
  char* const pDst = mpBegin + position;
  if (pDst != pSrc) {
    memmove(pDst, pSrc, (unsigned int)(mpEnd - pSrc) + 1);
    mpEnd = (char*)mpEnd + (pDst - pSrc);
  }
}

// @ 0x0061ec30
void String8::TrimRight()
{
  char ws[4];
  ws[0] = ' ';
  ws[1] = '\t';
  ws[2] = 0;
  erase_0061ec30(find_last_not_of(ws, 0xffffffffu) + 1);
}
}}  // namespace SP::Pollen

// @ 0x0061ecf0
bool cEventDisplay::Show(IEventSink* pOut)
{
  char bufA[0x40];
  char bufB[0x5c];
  if (*(uint64_t*)&mAsset0 == 0) {
    Sprintf8(bufA, g_pEventFmt, mVerb, mDate.GetParameter(1), mDate.GetParameter(2),
             mDate.GetParameter(6), mDate.GetParameter(8), mDate.GetParameter(9),
             mDate.GetParameter(10));
    if (!pOut->Write(bufA, 0x3e)) return false;
  } else {
    Sprintf8(bufB, g_pEventAssetFmt, mVerb, mAsset0, mAsset1, mDate.GetParameter(1),
             mDate.GetParameter(2), mDate.GetParameter(6), mDate.GetParameter(8),
             mDate.GetParameter(9), mDate.GetParameter(10));
    if (!pOut->Write(bufB, 0x5b)) return false;
  }

  struct CountHelper {
    static uint32_t Get(EVariant* v) {
      if (v->mFlags & 0x30) return v->mCount;
      if (v->mType != 0) return 1;
      return 0;
    }
  };
  uint32_t count = CountHelper::Get(&mVariant);
  if (count > 0) {
    char* data = mVariant.Data();
    String8_s0061_ecf0* strs = (String8_s0061_ecf0*)data;
    for (uint32_t i = 0; i < count; ++i) {
      switch (mVariant.mType) {
        case 1:
          if (!pOut->Write(g_pBoolOpen, g_nBoolOpen)) return false;
          EMIT_STR(data[i] != 0 ? "true" : "false");
          if (!pOut->Write(g_pBoolClose, g_nBoolClose)) return false;
          break;
        case 0x12:
          if (!pOut->Write(g_pStringOpen, g_nStringOpen)) return false;
          EMIT_STR(strs[i].mpBegin);
          if (!pOut->Write(g_pStringClose, g_nStringClose)) return false;
          break;
        case 0x13:
          if (!pOut->Write(g_pStringOpen, g_nStringOpen)) return false;
          { const char* sp = strs[i].mpBegin; EMIT_FMT("%ls", sp); }
          if (!pOut->Write(g_pStringClose, g_nStringClose)) return false;
          break;
        case 5:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I8d", (int)((char*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 6:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I8u", (unsigned)((uint8_t*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 7:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I16d", (int)((int16_t*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 8:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I16u", (unsigned)((uint16_t*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 9:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I32d", ((int*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 10:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I32u", ((unsigned*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 11:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I64d", ((int64_t*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 12:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%I64u", ((uint64_t*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 13:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%f", (double)((float*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        case 14:
          if (!pOut->Write(g_pArgOpen, g_nArgOpen)) return false;
          EMIT_FMT("%f", ((double*)data)[i]);
          if (!pOut->Write(g_pArgClose, g_nArgClose)) return false;
          break;
        default:
          break;
      }
    }
  }
  return pOut->Write(g_pEventClose, g_nEventClose);
}

// @ 0x0061f3a0
void cFeedManager::OnPoll(void* pFeed)
{
  if (pFeed != 0) {
    ((FBool_V)Vt(pFeed)[6])(pFeed);         // +0x18
    PollinatorRequest* reqObj = (PollinatorRequest*)operator new[](0x214, "Pollinator", 0, 0, 0, 0);
    // The inlined base and derived constructors install their vftables and
    // zero the refcount; a null allocation gives a null request.
    void* req = reqObj != 0
        ? (reqObj->mpVtbl0 = kVtbl13f1ab0,
           reqObj->mpVtbl1 = kVtbl13ef094,
           _InterlockedExchange((long volatile*)&reqObj->mRefCount, 0),
           *(void* volatile*)&reqObj->mpVtbl0 = kVtbl13fca84,
           *(void* volatile*)&reqObj->mpVtbl1 = kVtbl14188c0,
           (void*)reqObj)
        : 0;
    if (req != 0) {
      ((void(__thiscall*)(void*))(*(void** volatile*)req)[0])(req);
      Job* job = 0;
      void* mgr = JobManager();
      if (job) { Job* old = job; job = 0; ((SP::cJob*)old)->Release(); }
      struct IJobMgr {
        virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
        virtual bool CreateJob(Job** out) = 0;  // +0x10
      };
      bool ok = ((IJobMgr*)mgr)->CreateJob(&job);
      if (ok) {
        job->AddRequest(req);
        int n = ((FInt_VPV)Vt(pFeed)[17])(pFeed, reqObj->mPayload, 0x104);  // +0x44
        if ((unsigned)n > 0) {
          { Job* j = job; j->mpCallback = (void*)FUN_0061eca0; j->mpData = this; }
          job->mAffinity = 4;
          FUN_006b47a0((cJob*)job);
          ((SP::cJob*)job)->Resume();
          if (job) ((SP::cJob*)job)->Release();
          ((FReq_V)Vt(req)[1])(req);
          return;
        }
      }
      if (job) ((SP::cJob*)job)->Release();
    }
    char buf[0x104];
    // Real virtual calls (arguments before the vtable load, as retail orders them).
    struct IFeed {
      virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
      virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
      virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
      virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
      virtual void s16() = 0; virtual void s17() = 0;
      virtual int GetText(char* out, int size) = 0;  // +0x48
    };
    int r = ((IFeed*)pFeed)->GetText(buf, 0x104);
    if (r == 0) {
      memcpy(buf, "<NULL>", 7);
    }
    if (req) ((FReq_V)Vt(req)[1])(req);
  }
  EnterCriticalSection((char*)this + 0x48);
  mBusy = 0;
  LeaveCriticalSection((char*)this + 0x48);
}

// @ 0x0061f530
bool cFeedManager::Pump(void* pA)
{
  void* sub = *(void**)((char*)pA + 8);
  if (sub == 0) return false;
  void* data = ((void*(__thiscall*)(void*, uint32_t))Vt(sub)[3])(sub, 0x5f8fd2c);
  if (data == 0) return false;

  if (mpStream == 0) {
    HeaderHandler();
  } else {
    if (((FBool_VIIII)Vt(mpStream)[19])(mpStream, 2, 3, 1, 0)) {
      bool b = ((FBool_VII)Vt(mpStream)[10])(mpStream, 0, 2);
      void* stream = mpStream;
      if (!b) {
        if (stream) { mpStream = 0; RefRelease(stream); }
        if (mpOut)   { void* p = mpOut; mpOut = 0; RefRelease(p); }
      } else {
        uint32_t extra = (*(uint8_t*)((char*)data + 0x30) & 0x30)
                             ? *(uint32_t*)((char*)data + 0x24) : 0x10u;
        int size = ((FInt_V)Vt(stream)[7])(stream);   // +0x1c
        if ((uint32_t)(size + extra + 0x60) > mLimit) {
          ((FBool_VPV)Vt(mpOut)[14])(mpOut, "<events>", 0);  // +0x38
          ((FInt_V)Vt(mpStream)[6])(mpStream);               // +0x18
          HeaderHandler();
        }
      }
    }
  }
  if (mpStream != 0 && mpOut != 0) {
    if (((FInt_V)Vt(mpOut)[5])(mpOut) == 0) {   // +0x14
      if (((cEventDisplay*)data)->Show((IEventSink*)mpOut)) {
        ((FInt_V)Vt(mpStream)[6])(mpStream);    // +0x18
        return true;
      }
      { void* p = mpStream; if (p) { mpStream = 0; RefRelease(p); } }
      { void* p = mpOut;    if (p) { mpOut = 0;    RefRelease(p); } }
    }
  }
  return false;
}

// @ 0x0061f670
bool cFeedManager::Load(void* arg)
{
  char path[0x214];   // wide-path scratch (local_608 + guards)
  if (!((SP::Pollen::PaintSystem*)this)->F_61e040((wchar_t*)path, 0)) return true;

  void* fs = operator new[](0x22c, "Pollinator", 0, 0, 0, 0);
  if (fs) fs = ((FileStreamCtor*)fs)->Ctor(path);
  void* old = mpStream;
  if (fs != old) {
    if (fs) ((FRef_V)Vt(fs)[1])(fs);
    mpStream = fs;
    if (old) RefRelease(old);
  }

  void* es = operator new[](0xb0, "Pollinator", 0, 0, 0, 0);
  if (es) es = ((EncryptedStreamCtor*)es)->Ctor(mpStream);
  old = mpOut;
  if (es != old) {
    if (es) ((FRef_V)Vt(es)[1])(es);
    mpOut = es;
    if (old) RefRelease(old);
  }

  // Decoded stream name: wide-path -> char buffer.
  char name[0x1c];
  SP::Pollen::ConvertToString8(name, (const wchar_t*)path);
  bool ok = (*(bool(__thiscall*)(void*, void*))Vt(mpOut)[15])(mpOut, name);  // +0x3c
  if (ok)
    ok = ((FBool_VIIII)Vt(mpStream)[19])(mpStream, 3, 3, 1, 0);              // +0x4c

  if (ok) {
    // Build the "</event>" marker string as an eastl string (global, else heap).
    const char* pat = g_pEventClose;   // "<event>" pattern (masked global 0x152070c)
    uint32_t patLen = 0;
    { const char* p = pat; while (*p) ++p; patLen = (uint32_t)(p - pat); }

    char* strBeg = (char*)0x1667bac;   // eastl::gEmptyString16 (masked)
    char* strCap;
    uint32_t allocLen = patLen + 1;
    if (allocLen > 1) {
      strBeg = (char*)operator new[](allocLen, "Editor", 0, 0,
                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                  0xd1);
      strCap = strBeg + allocLen;
    } else {
      strCap = strBeg + 1;
    }
    for (uint32_t i = 0; i < patLen; ++i) strBeg[i] = pat[i];
    strBeg[patLen] = 0;
    SP::Pollen::String8 marker;
    marker.mpBegin = strBeg; marker.mpEnd = strBeg + patLen; marker.mpCapacity = strCap; marker.mAllocator = 0;
    marker.TrimLeft();
    marker.TrimRight();
    strBeg = marker.mpBegin;

    // Scan the stream for the marker.  `match` is the running match offset into
    // the marker; `lastMatch` records the byte offset one past the match.
    char readbuf[0x400];
    int found = 0;
    uint32_t match = 0;
    int consumed = 0;
    bool failed = false;
    uint32_t got = ((FUInt_VPV)Vt(mpOut)[12])(mpOut, readbuf, 0x400);   // +0x30
    if (got != 0) {
      do {
        uint32_t i = 0;
        do {
          uint16_t m = (uint16_t)match;
          ++match;
          if (strBeg[m] == readbuf[i]) {
            if ((uint16_t)match == (uint16_t)(marker.mpEnd - strBeg)) {  // == the trimmed marker length
              found = (int)(i + 1) + consumed;
              match = 0;
            }
          } else {
            match = 0;
          }
          ++i;
        } while (i < got);
        consumed += got;
        got = ((FUInt_VPV)Vt(mpOut)[12])(mpOut, readbuf, 0x400);
      } while (got != 0);

      if (found != 0) {
        ok = ((FBool_VI)Vt(mpStream)[8])(mpStream, found);     // +0x20
        if (ok) {
          ok = ((FBool_VII)Vt(mpOut)[10])(mpOut, 0, 0);         // +0x28
          if (ok) {
            for (;;) {
              if (((FUInt_VPV)Vt(mpOut)[12])(mpOut, readbuf, 0x400) == 0) break;
            }
            ((FInt_V)Vt(mpStream)[6])(mpStream);                // +0x18
            operator delete[](strBeg);                                    // (eastl string dtor)
            return true;
          }
        }
        ((FInt_V)Vt(mpOut)[6])(mpOut);                          // +0x18
        EA::IO::File::Remove((wchar_t const*)name);
        if (strCap - strBeg > 1 && strBeg != 0) operator delete[](strBeg);
        failed = true;
      }
    }
    if (!failed) {
      ((FInt_V)Vt(mpOut)[6])(mpOut);                            // +0x18
      EA::IO::File::Remove((wchar_t const*)name);
      if (mpStream) { void* p = mpStream; mpStream = 0; RefRelease(p); }
      if (mpOut)    { void* p = mpOut;    mpOut = 0;    RefRelease(p); }
      if (strCap - strBeg > 1 && strBeg != 0) operator delete[](strBeg);
      return true;
    }
  }
  if (mpStream) { void* p = mpStream; mpStream = 0; RefRelease(p); }
  if (mpOut)    { void* p = mpOut;    mpOut = 0;    RefRelease(p); }
  return false;
}

// @ 0x0061f9f0
bool cFeedManager::StartJob()
{
  EnterCriticalSection((char*)this + 0x48);
  if (mBusy != 0) {
    LeaveCriticalSection((char*)this + 0x48);
    return false;
  }
  mBusy = 1;
  void* poll = Pollinator_0067cb30();
  if (poll != 0 && *(uint8_t*)((char*)poll + 0xf1) != 0) {
    Job* job = 0;
    void* mgr = JobManager();
    if (job) { Job* old = job; job = 0; ((SP::cJob*)old)->Release(); }
    bool ok = ((FBool_VP)Vt(mgr)[4])(mgr, &job);   // +0x10
    if (ok) {
      mBusy = 1;
      Job* const qjob = job;
      qjob->mpCallback = (void*)FUN_0061ecb0;
      qjob->mpData = this;
      job->mAffinity = 4;
      FUN_006b47a0((cJob*)job);
      ((SP::cJob*)job)->Resume();
      if (job) ((SP::cJob*)job)->Release();
      LeaveCriticalSection((char*)this + 0x48);
      return true;
    }
    if (job) ((SP::cJob*)job)->Release();
  }
  mBusy = 0;
  LeaveCriticalSection((char*)this + 0x48);
  return false;
}

// @ 0x0061faf0
void cFeedManager::Init()
{
  mFlag69 = 1;
  EA::Messaging::IHandler_s0061_ecf0* h = this;
  MsgListener(SP::MessageServer(), h, 0x44db12e, -9999);
  MsgListener(SP::MessageServer(), h, 0x685f4af, -9999);
  if (((cFeedManager_s00a9_adf0*)this)->CheckA()) ((EA::CallbackSystem::Callback*)this)->Cancel();
  StartJob();
}

// @ 0x0061fb50
bool cFeedManager::HandleMessage(uint32_t messageID, void* pMessage)
{
  if (messageID == 0x60ba744) {
    OnPoll(pMessage);
    return true;
  }
  if (messageID == 0x44db12e) {
    if (pMessage == 0) {
      if (((cFeedManager_s00a9_adf0*)this)->CheckA()) {
        ((EA::CallbackSystem::Callback*)this)->Cancel();
      }
    } else {
      SetState(0);
      StartJob();
    }
    return true;
  }
  if (messageID == 0x685f4af) {
    StartJob();
  }
  return false;
}

// @ 0x0061fbc0
bool cFeedManager::Dispatch2(uint32_t, void*)
{
  return StartJob();
}

// @ 0x0061fbd0
namespace SP { namespace Pollen {
bool cPollinatorPoller::Init()
{
  mpCallback = (void*)PollerCallback;
  mUnk2c = 0;
  mUnk30 = 0;
  mUnk34 = 0;
  mpSelf = this;
  SetCallback((void*)0x00ed1cf0, this, 0);
  AutoRefCount_s0061_fbd0<SP::cPropertyList> props;
  PropertyManager()->GetPropertyList(0x21d4b8c, 0x21403e6, &props.AsOutParam());
  if (props.mpObject) {
    EA::Variant const* value;
    if (props.mpObject->GetProperty(0x609d3a2, &value) && value->mTypeId == 10) mnTimeoutSecs = *value->GetUint32();
  }
  uint32_t secs = 300;
  if (props.mpObject) {
    EA::Variant const* value;
    if (props.mpObject->GetProperty(0x609d3d5, &value) && value->mTypeId == 10) secs = *value->GetUint32();
  }
  SetPeriod(secs * 1000);
  if (GetDirString(0x60ba02f, mBuffer, 0)) {
    EA::Messaging::IHandler* h = (EA::Messaging::IHandler*)mHandler;
    MessageServer()->AddHandler(h, 0x44db12e);
    MessageServer()->AddHandler(h, 0x60ba744);
    MessageServer()->AddHandler(h, 0x685f4af);
    WorkItemRef item;
    if (GetWorkScheduler()->CreateItem(&item.AsOutParam())) {
      item.mp->mpFunc = (void*)WorkFn_61fad0;
      item.mp->mpContext = this;
      item.mp->mPriority = 4;
      FUN_006b47a0((::cJob*)item.mp);
      ((SP::cJob*)item.mp)->Resume();
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
// @ 0x0061fdb0
bool cPollinatorJobHost::QueueEvent(void* a1, PollEvent* ev)
{
  if (!(ev->mFlags & 0x20)) {
    switch (ev->mType) {
      case 0: case 2: case 3: case 4: case 0xf: case 0x10: case 0x11: case 0x14:
        break;
      default: {
        EA::AutoRefCount_s0061_fbd0<RequestObj> obj(new ("Pollinator", 0, 0, 0, 0) RequestObj(a1, ev));
        if (obj.mpObject) {
          WorkItemRef item;
          if (GetWorkScheduler()->CreateItem(&item.AsOutParam())) {
            ((void (__thiscall*)(WorkItem*, RequestObj*))RegisterRequestObj)(item.mp, obj.mpObject);
            item.mp->SetCallback((void*)FUN_0061fae0, this);
            item.mp->mPriority = 4;
            FUN_006b47a0((::cJob*)item.mp);
            ((SP::cJob*)item.mp)->Resume();
            return true;
          }
        }
      }
    }
  }
  return false;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
// @ 0x0061fee0
bool cPollinatorJobHost::QueueEvent4(void* a1, void* a2, void* a3, PollEvent* ev)
{
  if (!(ev->mFlags & 0x20)) {
    switch (ev->mType) {
      case 0: case 2: case 3: case 4: case 0xf: case 0x10: case 0x11: case 0x14:
        break;
      default: {
        EA::AutoRefCount_s0061_fbd0<RequestObj> obj(new ("Pollinator", 0, 0, 0, 0) RequestObj(a1, a2, a3, ev));
        if (obj.mpObject) {
          WorkItemRef item;
          if (GetWorkScheduler()->CreateItem(&item.AsOutParam())) {
            ((void (__thiscall*)(WorkItem*, RequestObj*))RegisterRequestObj)(item.mp, obj.mpObject);
            item.mp->SetCallback((void*)FUN_0061fae0, this);
            item.mp->mPriority = 4;
            FUN_006b47a0((::cJob*)item.mp);
            ((SP::cJob*)item.mp)->Resume();
            return true;
          }
        }
      }
    }
  }
  return false;
}
}}  // namespace SP::Pollen
