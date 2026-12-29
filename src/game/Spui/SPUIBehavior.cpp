// src/game/Spui/SPUIBehavior.cpp -- Spui/SPUIBehavior.obj
// Each matched function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <cstddef>
#include <math.h>
#pragma intrinsic(log)
#include <intrin.h>

#include "EA/COM/IRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/Server.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/SerCustomPropInfo.h"
#include "EA/UTFWin/SerInfo.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/SerTypeInfo.h"
#include "cSPUIBehaviorActionBase.h"
#include "cSPUIBehaviorEventBase.h"
#include "cSPUIBehaviorPredicateBase.h"
#include "cSPUIBehaviorTimeFunction.h"
#include "cSPUIBehaviorValueInterpolator.h"
#include "cSPUIWinEventBroadcaster.h"
#include "cSPUIWinProc.h"
#include "SPUIBehavior/cMessage.h"
#include "SP/SlotMessage.h"
#include "EA/UTFWin/AllocAligned.h"
#include "eastl/string.h"
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
extern "C" char vtbl_IHandlerRC[];
extern "C" char vtbl_SlotMessage[];
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern float const kOne;
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
int Strlen16(wchar_t const *);
struct BehaviorMsg;
BehaviorMsg * InitBehaviorMessage(BehaviorMsg *, unsigned int);
void f_7fc330(void *);
struct Obj0059a180 {  // defined in SPEditors/MoreSmallFunctions.cpp
    Obj0059a180* init();  // 0x0059a180
};
struct S_007c6190 {  // defined in SPEngine/MoreSmallFunctions.cpp
    void f();  // 0x007c6190
};
struct S_007f93b0 {  // defined in Spui/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x007f93b0
};
struct S_007f93c0 {  // defined in Spui/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x007f93c0
};
struct S_007f93d0 {  // defined in Spui/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x007f93d0
};
struct IObj;
void* FUN_007fa750(IObj*);  // 0x007fa750
struct Obj00606c30 {  // defined in SPEditors/SmallFunctions.cpp
    Obj00606c30* init();  // 0x00606c30
};
struct S_00a16a20 {  // defined in SPAudio/SmallFunctions.cpp
    void f();  // 0x00a16a20
};
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
struct MsgRefInit {  // defined in SPGonzago/SPFruitManager.cpp
    MsgRefInit* Base2Init();  // 0x0040fd50
};
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0

using EA::UTFWin::IWindow;

// Retail globals & serialization descriptors (addresses in comments)
extern EA::UTFWin::SerCustomPropInfo sPredicateCustomProp;  // 0x01415464
extern EA::UTFWin::SerCustomPropInfo sActionCustomProp;     // 0x01415b08
extern EA::UTFWin::SerPropertyInfo sBehaviorEventProps[8];  // 0x01542788 (field at +0x14 is 0x0154279c)

struct TimeFunctionVtable;
struct PredicateBaseVtable;
struct ActionBaseVtable;
struct BehaviorMsgVtable;

extern void* vtblWinInterpolatorHandler;  // 0x01415ef8
extern void* vtblWinInterpolatorRefCount; // 0x01415f08
extern ActionBaseVtable vtblWinInterpolatorAction;   // 0x01415f18

extern "C" EA::UTFWin::SerTypeInfo sBehaviorEventSerTypeInfo;       // 0x01415598
extern "C" EA::UTFWin::SerTypeInfo sTimeFunctionSerTypeInfo;        // g_sc_7faa30 0x01415538
extern "C" EA::UTFWin::SerTypeInfo sPredicateBaseSerTypeInfo;       // g_sc_7fb250 0x01415558
extern "C" EA::UTFWin::SerTypeInfo sActionBaseSerTypeInfo;          // g_sc_7fb2e0 0x01415578
extern "C" EA::UTFWin::SerTypeInfo sSerRefArraySerTypeInfo;         // g_serconst_7fa8e0 0x014155b8
extern "C" EA::UTFWin::SerTypeInfo sValueInterpSerTypeInfo;         // g_serconst_7fb040 0x014156f4
extern "C" EA::UTFWin::SerTypeInfo sWinProcSerTypeInfo;             // g_serconst_7fb1a0 0x014157a0

unsigned char sBehaviorSystemInitialized = 0;  // 0x0164b1f0
void* sPrevBehaviorWorld = 0;                  // 0x0164b410
int sBehaviorRefCount = 0;                     // 0x0164b1f4

// Vtables used in explicit constructor/destructor sequences
extern TimeFunctionVtable vtblTimeFunctionDtorA;

extern TimeFunctionVtable vtblTimeFunctionBaseA;
extern void* vtblTimeFunctionRef;
extern void* vtblValueInterpBaseA;
extern void* vtblValueInterpPrimary;
extern void* vtblValueInterpRef;
extern PredicateBaseVtable vtblPredicateBaseA;
extern PredicateBaseVtable vtblPredicatePrimary;
extern void* vtblPredicateRef;
extern void* vtblWinProcBaseA;
extern void* vtblWinProcPrimary;
extern void* vtblWinProcSerializable;
extern void* vtblWinProcRef;
extern void* vtblWinProcHandler;
extern ActionBaseVtable vtblActionBaseA;
extern ActionBaseVtable vtblActionPrimary;
extern void* vtblActionRef;
extern void* vtblActionHandler;
extern void* vtblEventBaseDtorA;
extern void* vtblEventBaseDtorB;
extern void* vtblEventBaseDtorC;
extern void* vtblEventBaseDtorD;
extern void* vtblEventBaseDtorE;
extern BehaviorMsgVtable vtblBehaviorMsgPrimary;

// Layout assertions against generated canonical headers
typedef char BehaviorEventSerInfoSize[sizeof(EA::UTFWin::SerInfo) == 0x10 ? 1 : -1];
typedef char BehaviorEventSerTypeSize[sizeof(EA::UTFWin::SerTypeInfo) == 0x20 ? 1 : -1];
typedef char BehaviorEventOwnerSize[sizeof(cSPUIBehaviorEventBase) == 0x7c ? 1 : -1];

template<int N> inline void ScratchSlots() { unsigned int s[N]; }

// Shared ref-count subobject matching EA::RefCountVTemplate<int> (vptr + int mRefCount)
struct RefCountSubobject {
  void* mpVtbl;
  int mRefCount;
  void Dtor();
};

struct SerializableSubobject {
  void* mpVtbl;
};

struct HandlerBaseSubobject {
  void* mpVtbl;
};

// Retail predicate interface view: generated cISPUIBehaviorPredicate.h currently appends
// duplicate unnamed slots after ISerializable, shifting SetEvent from +0x30 to +0x60.
struct BehaviorPredicateCalls {
  virtual int AddRef();                                    // +0x00 (slot 0)
  virtual int Release();                                   // +0x04 (slot 1)
  virtual ~BehaviorPredicateCalls();                       // +0x08 (slot 2)
  virtual void* AsInterface(EA::COM::InterfaceId);         // +0x0c (slot 3)
  virtual void GetSerializationInfo(EA::UTFWin::SerInfo&); // +0x10 (slot 4)
  virtual unsigned int GetClassId() const;                 // +0x14 (slot 5)
  virtual bool Evaluate();                                 // +0x18 (slot 6)
  virtual void SetCombineMode(int);                        // +0x1c (slot 7)
  virtual int GetCombineMode() const;                      // +0x20 (slot 8)
  virtual void SetNotMode(bool);                           // +0x24 (slot 9)
  virtual bool GetNotMode() const;                         // +0x28 (slot 10)
  virtual void* GetEvent() const;                          // +0x2c (slot 11)
  virtual bool SetEvent(void*);                            // +0x30 (slot 12)
};

// Retail action interface view (same generated duplicate-slot issue in cISPUIBehaviorAction.h)
struct BehaviorActionCalls {
  virtual int AddRef();                                    // +0x00 (slot 0)
  virtual int Release();                                   // +0x04 (slot 1)
  virtual ~BehaviorActionCalls();                          // +0x08 (slot 2)
  virtual void* AsInterface(EA::COM::InterfaceId);         // +0x0c (slot 3)
  virtual void GetSerializationInfo(EA::UTFWin::SerInfo&); // +0x10 (slot 4)
  virtual unsigned int GetClassId() const;                 // +0x14 (slot 5)
  virtual bool IsActive();                                 // +0x18 (slot 6)
  virtual void Activate(bool);                             // +0x1c (slot 7)
  virtual int GetFlags();                                  // +0x20 (slot 8)
  virtual void* GetEvent();                                // +0x24 (slot 9)
  virtual void SetEvent(void*);                            // +0x28 (slot 10)
  virtual struct BehaviorMsgReceiver* GetHandler();        // +0x2c (slot 11)
};

struct BehaviorMsgReceiver {
  virtual void slot0();
  virtual void OnMessage(int msg, void* arg);  // +0x04 (slot 1)
};

struct BehaviorEventIface {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void SetActive(int active);  // +0x3c (slot 15)
};

namespace SP { unsigned int PropValF(int); }  // 0x00e4a9c0

// ---- cSPUIBehaviorTimeFunction (exact retail layout matching cSPUIBehaviorTimeFunction.h, 0x48 bytes)
struct TimeFunctionObj;

struct TimeFunctionVtable {
  void* slots0[5];
  uint32_t (__thiscall* GetClassId)(TimeFunctionObj*);             // +0x14 (slot 5)
  float (__thiscall* GetCurrentValue)(TimeFunctionObj*);           // +0x18 (slot 6)
  void* slots1[2];
  void (__thiscall* ResetTime)(TimeFunctionObj*);                  // +0x24 (slot 9)
  void* slots2[12];
  float (__thiscall* GetValueAt)(TimeFunctionObj*, float);         // +0x58 (slot 22)
  float* (__thiscall* GetParameterVar)(TimeFunctionObj*, int);     // +0x5c (slot 23)
  bool (__thiscall* Validate)(TimeFunctionObj*);                   // +0x60 (slot 24)
};

// Interface IDs for AsInterface switches (signed int values match retail signed switch ordering)
enum BehaviorInterfaceId {
  kIID_IUnknown32 = static_cast<int>(0xee3f516eu),
  kIID_ISerializable = static_cast<int>(0xae9cb0fau),
  kIID_IBehaviorObject = static_cast<int>(0xeec58382u),
  kIID_ITimeFunction = 0x0243a853,
  kIID_IValueInterpolator = 0x0243c076,
  kIID_IWinProc = 0x2f009dd0,
  kIID_IPredicate = 0x024b5c98,
  kIID_IAction = 0x02439c2f,
};

extern float gk_13f9428;                    // 0x013f9428
float g_141569c = -0.47f;                    // 0x0141569c
float __cdecl EaseAbs(float v);            // 0x00571ce0

struct TimeFunctionObj {
  TimeFunctionVtable* mpVtblPrimary;  // +0x00
  RefCountSubobject mRefCountBase;    // +0x04..+0x0b
  float mParamDuration;               // +0x0c
  float mParamFrequency;              // +0x10
  float mParamDamping;                // +0x14
  float mParamEaseInTimeFactor;       // +0x18
  float mParamEaseOutTimeFactor;      // +0x1c
  float mParamPreDelayFactor;         // +0x20
  float mParamPostDelayFactor;        // +0x24
  float mParamUser1;                  // +0x28
  float mParamUser2;                  // +0x2c
  float mParamUser3;                  // +0x30
  float mParamUser4;                  // +0x34
  bool mbExpired;                     // +0x38
  unsigned char mbNegated;            // +0x39
  bool mbDirty;                       // +0x3a
  float mTime;                        // +0x3c
  float mWorkTimeFrom;                // +0x40
  float mWorkTimeTo;                  // +0x44

  __declspec(noinline) bool BaseEval();  // 0x007f9550

  void Reset();                                               // 0x007f93f0
  void AddTime(float dt);                                     // 0x007f9430
  bool SetParameter(int key, float value);                    // 0x007f9460
  bool GetParameter(int key, float* out);                     // 0x007f94b0
  bool HasParameter(int key);                                 // 0x007f9500
  void SerUpdate();                                           // 0x007f9530
  bool ValidateImpl();                                        // 0x007f9550 (demoted)
  void* AsInterface(int id);                                  // 0x007f97a0
  void GetSerializationInfo(EA::UTFWin::SerInfo* info);       // 0x007faa30
  void Dtor();                                                // 0x007faa70
  float Evaluate(float t);                                    // 0x007faad0
  float GetCurrentValue();                                    // 0x007fab20
  float GetEndValue();                                        // 0x007fab40
  float GetStartValue();                                      // 0x007fab60
  __declspec(noinline) void SetNegated(unsigned char negated);                     // 0x007fab80
  __declspec(noinline) bool CanExpire();                                           // 0x007facf0
  __declspec(noinline) bool IsExpired();                                           // 0x007fad40
  void* GetParameterVar(int paramId);                         // 0x007fad90
  float Ease(float t);                                        // 0x007fae90
  void* Base2Init();                                               // 0x007fb880
};

struct DampedTimeFunction : TimeFunctionObj {
  char mbCeilingMode;      // +0x48
  unsigned mPeriodicType;  // +0x4c

  bool ValidateDamped();   // 0x007fd890
};

// ---- cSPUIBehaviorValueInterpolator (0x0c bytes matching cSPUIBehaviorValueInterpolator.h)
struct ValueInterpolatorObj {
  void* mpVtblPrimary;              // +0x00
  RefCountSubobject mRefCountBase;  // +0x04..+0x0b

  void* AsInterface(int id);        // 0x007f9800
  void Dtor();                      // 0x007fb000
  void* Base2Init();                     // 0x007fba00
};

// ---- cSPUIBehaviorPredicateBase (0x18 bytes matching cSPUIBehaviorPredicateBase.h)
struct PredicateBaseObj;

struct PredicateBaseVtable {
  void* slots[5];
  uint32_t (__thiscall* GetClassId)(PredicateBaseObj*);  // +0x14 (slot 5)
};

struct PredicateBaseObj {
  PredicateBaseVtable* mpVtblPrimary;  // +0x00
  RefCountSubobject mRefCountBase;     // +0x04..+0x0b
  uint32_t mCombineMode;               // +0x0c
  bool mbNotMode;                      // +0x10
  void* mpEvent;                       // +0x14

  bool SetEvent(void* event);                            // 0x007f99c0
  void* AsInterface(int id);                             // 0x007f99e0
  void GetSerializationInfo(EA::UTFWin::SerInfo* info);  // 0x007fb250
  void Dtor();                                           // 0x007fb290
  void* Base2Init();                                          // 0x007fbb20
};

// ---- cSPUIBehaviorActionBase (0x3c bytes matching cSPUIBehaviorActionBase.h)
struct ActionBaseObj;

struct ActionBaseVtable {
  void* slots0[5];
  uint32_t (__thiscall* GetClassId)(ActionBaseObj*);      // +0x14 (slot 5)
  unsigned char (__thiscall* IsActive)(ActionBaseObj*);   // +0x18 (slot 6)
  void* slots1[8];
  bool (__thiscall* SetFlagVirtual)(ActionBaseObj*, int, int);  // +0x3c (slot 15)
};

struct ActionBaseObj {
  ActionBaseVtable* mpVtblPrimary;             // +0x00
  RefCountSubobject mRefCountBase;             // +0x04..+0x0b
  HandlerBaseSubobject mHandlerBase;           // +0x0c
  uint32_t mFlags;                             // +0x10
  BehaviorPredicateCalls** mPredicates[4];     // +0x14
  BehaviorPredicateCalls* mpPredicate0;        // +0x24
  BehaviorPredicateCalls* mpPredicate1;        // +0x28
  BehaviorPredicateCalls* mpPredicate2;        // +0x2c
  BehaviorPredicateCalls* mpPredicate3;        // +0x30
  int mLastEvaluatedPredicateCount;            // +0x34
  void* mpEvent;                               // +0x38

  void SetFlag(unsigned flag, int on);                   // 0x007fd200

  void SerUpdate();                                      // 0x007f9a40
  bool SetEvent(void* event);                            // 0x007f9ae0
  void* AsIHandlerRC();                                  // 0x007f9b50
  bool IsActive();                                       // 0x007f9b90
  void* AsInterface(int id);                             // 0x007f9bb0
  bool AddPredicate(BehaviorPredicateCalls* pred);       // 0x007f9c10
  bool RemovePredicate(BehaviorPredicateCalls* pred);    // 0x007f9c90
  bool RemoveAllPredicates();                            // 0x007f9d00
  void GetSerializationInfo(EA::UTFWin::SerInfo* info);  // 0x007fb2e0
  void Dtor();                                           // 0x007fb320
  bool Activate(unsigned char active);                   // 0x007fb3b0
  void* Base2Init();                                          // 0x007fbbc0
};

// ---- cSPUIBehaviorActionWinInterpolator (0x60 bytes)
struct StopwatchWordView {
  unsigned __int64 mnStartTime;  // +0x00
  union {
    unsigned __int64 mnTotalElapsedTime;
    struct {
      unsigned mnElapsedLow;     // +0x08
      unsigned mnElapsedHigh;    // +0x0c
    };
  };
  int mnUnits;                   // +0x10
  float mfCoefficient;           // +0x14
};
typedef char StopwatchWordViewSize[sizeof(StopwatchWordView) == sizeof(EA::Stopwatch) ? 1 : -1];

union LargeInt {
  int Parts[2];
  unsigned __int64 Quad;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeInt*);

struct WinInterpolatorAction : ActionBaseObj {
  void* mpTimeFunction;          // +0x3c
  void* mpValueInterp;           // +0x40
  float mLastTime;               // +0x44
  StopwatchWordView mStopwatch;  // +0x48..+0x5f

  WinInterpolatorAction();       // 0x007fdab0
};

// ---- cSPUIWinProc & cSPUIBehaviorEventBase
struct IModelWorld {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot0a();
  virtual void slot0b();
  virtual void slot0c();
  virtual void slot0d();
  virtual void slot0e();
  virtual void slot0f();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual void slot19();
  virtual void slot1a();
  virtual void slot1b();
  virtual void slot1c();
  virtual void slot1d();
  virtual void slot1e();
  virtual void slot1f();
  virtual void slot20();
  virtual void slot21();
  virtual void slot22();
  virtual void slot23();
  virtual void slot24();
  virtual void slot25();
  virtual void slot26();
  virtual void slot27();
  virtual void slot28();
  virtual void slot29();
  virtual void slot2a();
  virtual void slot2b();
  virtual void slot2c();
  virtual void slot2d();
  virtual void slot2e();
  virtual void slot2f();
  virtual void slot30();
  virtual void slot31();
  virtual void slot32();
  virtual void slot33();
  virtual void slot34();
  virtual void slot35();
  virtual void slot36();
  virtual void slot37();
  virtual void slot38();
  virtual void slot39();
  virtual void slot3a();
  virtual void slot3b();
  virtual void slot3c();
  virtual void slot3d();
  virtual void slot3e();
  virtual void slot3f();
  virtual void slot40();
  virtual void slot41();
  virtual void SetCurrent(void* p);  // +0x108 (slot 66)
};

struct IWorldHost {
  virtual void slot0();
  virtual IModelWorld* GetWorld();  // +0x04 (slot 1)
};

struct IRefHost {
  virtual void AddRef();            // +0x00 (slot 0)
  virtual void Release();           // +0x04 (slot 1)
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual IWorldHost* GetHost();    // +0x14 (slot 5)
};

template <class T>
struct AutoRefPtr {
  T* mpObject;
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
  AutoRefPtr& operator=(T* p) {
    if (p != mpObject) {
      T* const old = mpObject;
      if (p)
        p->AddRef();
      mpObject = p;
      if (old)
        old->Release();
    }
    return *this;
  }
};

struct WinProcHandlerSubobject {
  void* mpVtbl;                    // +0x00 (cSPUIWinProc +0x10)
  AutoRefPtr<IRefHost> mpHost;     // +0x04 (cSPUIWinProc +0x14)

  void Dtor();
  bool OnMessage(int msg, void* arg);  // 0x007fc4b0
};

struct WinProcObj {
  void* mpVtblPrimary;                   // +0x00
  SerializableSubobject mSerBase;        // +0x04
  RefCountSubobject mRefCountBase;       // +0x08..+0x0f
  HandlerBaseSubobject mHandlerBase;     // +0x10
  EA::AutoRefCount<IWindow> mpWindow;    // +0x14

  void* AsIHandlerRC();            // 0x007f9860
  void* AsInterface(int id);       // 0x007f9890
  void Dtor();                     // 0x007fb110
  void* Base2Init();                    // 0x007fba80
};

struct EventBaseIfaceSubobject {
  void* mpVtbl;
  void RemoveAllActions();
  void BaseDtor();
};

struct EventStateString {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  eastl::allocator mAllocator;
  void FreeBuffer();
};

struct EventBaseObj : WinProcObj {
  EventBaseIfaceSubobject mBehaviorEventBase;  // +0x18
  BehaviorPredicateCalls** mPredicates[4];     // +0x1c
  BehaviorPredicateCalls* mpPredicate0;        // +0x2c
  BehaviorPredicateCalls* mpPredicate1;        // +0x30
  BehaviorPredicateCalls* mpPredicate2;        // +0x34
  BehaviorPredicateCalls* mpPredicate3;        // +0x38
  BehaviorActionCalls** mActions[4];           // +0x3c
  BehaviorActionCalls* mpAction0;              // +0x4c
  BehaviorActionCalls* mpAction1;              // +0x50
  BehaviorActionCalls* mpAction2;              // +0x54
  BehaviorActionCalls* mpAction3;              // +0x58
  bool mbActive;                               // +0x5c
  int mLastEvaluatedPredicateCount;            // +0x60
  int mStateInt;                               // +0x64
  EventStateString mStateString;               // +0x68..+0x77
  EA::COM::IRefCount* mpEventSourceWindow;     // +0x78

  void BasePriority();              // 0x007f93a0
  uint32_t BaseEventMask();         // base GetEventMask
  BehaviorPredicateCalls** SlotC(int i);  // 0x007f93c0

  bool ReturnFalse();               // 0x007fa120
  void GetPriority();               // 0x007fa130
  uint32_t GetEventMask();          // 0x007fa150
  void* AsInterface(int id);        // 0x007fa180 (EQUIV)
  EventBaseObj* SetGlobal();        // 0x007fa350
  __declspec(noinline) void ClearGlobal();               // 0x007fa370
  void EventDtor();                 // 0x007fbce0 (demoted marker; actual EventBase dtor)
};

// Multiple-inheritance owner layout for cSPUIBehaviorEventBase virtual methods
struct WinProcBaseLayout {
  virtual void slot0();
  void* mpVtblSer;
  void* mpVtblRef;
  int mRefCount;
  void* mpVtblHandler;
  IWindow* mpWindow;
};

struct BehaviorEventOwnerIface {
  virtual bool AddPredicate(BehaviorPredicateCalls*) = 0;
  virtual bool AddAction(BehaviorActionCalls*) = 0;
};

struct BehaviorEventOwner : WinProcBaseLayout, BehaviorEventOwnerIface {
  BehaviorPredicateCalls** mPredicates[4];  // +0x1c
  BehaviorPredicateCalls* mpPredicate0;     // +0x2c
  BehaviorPredicateCalls* mpPredicate1;     // +0x30
  BehaviorPredicateCalls* mpPredicate2;     // +0x34
  BehaviorPredicateCalls* mpPredicate3;     // +0x38
  BehaviorActionCalls** mActions[4];        // +0x3c
  BehaviorActionCalls* mpAction0;           // +0x4c
  BehaviorActionCalls* mpAction1;           // +0x50
  BehaviorActionCalls* mpAction2;           // +0x54
  BehaviorActionCalls* mpAction3;           // +0x58
  bool mbActive;                            // +0x5c
  int mLastEvaluatedPredicateCount;         // +0x60

  bool AddPredicate(BehaviorPredicateCalls* pred);  // 0x007f9d90
  bool AddAction(BehaviorActionCalls* act);         // 0x007f9e20
  void SerUpdate();                                 // 0x007fa1d0
};

// Dispatch views for cSPUIBehaviorEventBase::HandleMessage (this = IHandlerRC subobject at +0x10)
struct EventDispatchPrefix {
  void* mpVtblPrimary;
  void* mpVtblSer;
  void* mpVtblRef;
  int mRefCount;
};

struct EventDispatchSlot {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual bool IsActive();                     // +0x18 (slot 6)
  virtual void slot07();
  virtual int GetFlags();                      // +0x20 (slot 8)
  virtual void slot09();
  virtual void SetActionEvent(BehaviorEventIface* iface);     // +0x28 (slot 10)
  virtual BehaviorMsgReceiver* GetHandler();                  // +0x2c (slot 11)
  virtual void SetPredicateEvent(BehaviorEventIface* iface);  // +0x30 (slot 12)
};

struct EventDispatchFull;

struct EventDispatchHandler {
  void* mpVtblHandler;                              // +0x00 (EventBase +0x10)
  IWindow* mpWindow;                                // +0x04 (EventBase +0x14)
  BehaviorEventIface mEventIface;                   // +0x08 (EventBase +0x18)
  EventDispatchSlot** mPredicates[4];               // +0x0c (EventBase +0x1c)
  EventDispatchSlot* mpPredicate0;                  // +0x1c (EventBase +0x2c)
  EventDispatchSlot* mpPredicate1;                  // +0x20 (EventBase +0x30)
  EventDispatchSlot* mpPredicate2;                  // +0x24 (EventBase +0x34)
  EventDispatchSlot* mpPredicate3;                  // +0x28 (EventBase +0x38)
  EventDispatchSlot** mActions[4];                  // +0x2c (EventBase +0x3c)
  EventDispatchSlot* mpAction0;                     // +0x3c (EventBase +0x4c)
  EventDispatchSlot* mpAction1;                     // +0x40 (EventBase +0x50)
  EventDispatchSlot* mpAction2;                     // +0x44 (EventBase +0x54)
  EventDispatchSlot* mpAction3;                     // +0x48 (EventBase +0x58)
  bool mbActive;                                    // +0x4c (EventBase +0x5c)
  int mLastEvaluatedPredicateCount;                 // +0x50 (EventBase +0x60)
  int mStateInt;                                    // +0x54 (EventBase +0x64)
  EventStateString mStateString;                    // +0x58 (EventBase +0x68)
  AutoRefPtr<EA::COM::IRefCount> mEventSourceWin;   // +0x68 (EventBase +0x78)

  inline EventDispatchFull* Owner() {
    return reinterpret_cast<EventDispatchFull*>(reinterpret_cast<char*>(this) - 0x10);
  }
  bool Dispatch(int msg, void* arg);                // 0x007fc880
  bool HandleProcessQueue(int msg, void* arg);      // 0x007fcf00
};

struct EventDispatchFull : EventDispatchPrefix, EventDispatchHandler {
};

struct EventActivationWindow {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual struct EventActivationManager* GetManager();  // +0x14 (slot 5)
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual void slot19();
  virtual void slot20();
  virtual void slot21();
  virtual void slot22();
  virtual void slot23();
  virtual void slot24();
  virtual void slot25();
  virtual void slot26();
  virtual void slot27();
  virtual void slot28();
  virtual void slot29();
  virtual void slot30();
  virtual void slot31();
  virtual void slot32();
  virtual void slot33();
  virtual void slot34();
  virtual void slot35();
  virtual void slot36();
  virtual void slot37();
  virtual void slot38();
  virtual void slot39();
  virtual void slot40();
  virtual void slot41();
  virtual void slot42();
  virtual void slot43();
  virtual void slot44();
  virtual void slot45();
  virtual void slot46();
  virtual void slot47();
  virtual void slot48();
  virtual void slot49();
  virtual void slot50();
  virtual void slot51();
  virtual void slot52();
  virtual void slot53();
  virtual void slot54();
  virtual void slot55();
  virtual void slot56();
  virtual void slot57();
  virtual void slot58();
  virtual void slot59();
  virtual void slot60();
  virtual void slot61();
  virtual void slot62();
  virtual void slot63();
  virtual void slot64();
  virtual void NotifyProc(void* proc);  // +0x104 (slot 65)
};

struct EventActivationManager {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void SendMessage(int a, EventActivationWindow* win, void* msg);  // +0x10 (slot 4)
};

struct TempWinMsg {
  int mWords[7];
  TempWinMsg(int type, int flags);  // 0x0065c480
};

struct EventActivatePrefix {
  void* mpVtblPrimary;
  void* mpVtblSer;
  void* mpVtblRef;
  int mRefCount;
  void* mpVtblHandler;
  EA::AutoRefCount<EventActivationWindow> mpWindow;  // +0x14
};

struct EventSourceRef {
  EA::COM::IRefCount* mpObject;
  EventSourceRef& operator=(EA::COM::IRefCount* p) {
    EA::COM::IRefCount* old = mpObject;
    if (p)
      p->AddRef();
    mpObject = p;
    if (old)
      old->Release();
    return *this;
  }
  __forceinline void ClearIfSet() {
    if (mpObject != 0)
      *this = 0;
  }
};

struct EventActivateSubobject {
  void* mpVtblEvent;                        // +0x00 (EventBase +0x18)
  BehaviorPredicateCalls** mPredicates[4];  // +0x04 (EventBase +0x1c)
  BehaviorPredicateCalls* mpPredicate0;
  BehaviorPredicateCalls* mpPredicate1;
  BehaviorPredicateCalls* mpPredicate2;
  BehaviorPredicateCalls* mpPredicate3;
  BehaviorActionCalls** mActions[4];
  BehaviorActionCalls* mpAction0;
  BehaviorActionCalls* mpAction1;
  BehaviorActionCalls* mpAction2;
  BehaviorActionCalls* mpAction3;
  bool mbActive;                            // +0x44 (EventBase +0x5c)
  int mLastEvaluatedPredicateCount;         // +0x48 (EventBase +0x60)
  int mStateInt;                            // +0x4c (EventBase +0x64)
  EventStateString mStateString;            // +0x50 (EventBase +0x68)
  EventSourceRef mpEventSourceWindow;       // +0x60 (EventBase +0x78)

  bool Activate(unsigned char active);      // 0x007fb480
};

struct EventActivateFull : EventActivatePrefix, EventActivateSubobject {
};

// ---- SPUIBehavior::cMessage (0x48 bytes matching SPUIBehavior/cMessage.h)
struct BehaviorMsg;

struct BehaviorMsgVtable {
  void* slot0;
  int (__thiscall* AddRef)(BehaviorMsg*);   // +0x04 (slot 1)
  int (__thiscall* Release)(BehaviorMsg*);  // +0x08 (slot 2)
};

struct BehaviorMsgElem {
  union {
    EA::COM::IRefCount* mpUnknown;
    void* mpVoid;
  };
  void* mpExtra;
};

struct BehaviorMsgBasic {
  BehaviorMsgElem mElems[4];  // +0x00..+0x1f (msg +0x08..+0x27)
  BehaviorMsgElem mElem4;     // +0x20..+0x27 (msg +0x28..+0x2f)
  uint32_t mId;               // +0x28        (msg +0x30)
  uint32_t mReserved34;       // +0x2c        (msg +0x34)
};

struct BehaviorMsg {
  BehaviorMsgVtable* mpVtbl;  // +0x00
  int mRefCount;              // +0x04
  BehaviorMsgBasic mBasic;    // +0x08..+0x37
  uint32_t mRCFlags;          // +0x38
  uint32_t mReserved3c;       // +0x3c
  union {
    char mUnknowns[4];        // +0x40
    uint32_t mUnknownsAll;    // +0x40
  };
  uint32_t mReserved44;       // +0x44

  BehaviorMsg();                                      // 0x007fc2a0
  EA::COM::IRefCount* GetUnknown(int index);          // 0x007fa690
  bool SetUnknown(int index, EA::COM::IRefCount* p);  // 0x007fa6d0
  void Dtor();                                        // 0x007fbce0
  void* Base2Init();                                       // 0x007fc2a0
};
typedef char BehaviorMsgSize[sizeof(BehaviorMsg) == sizeof(SPUIBehavior::cMessage) ? 1 : -1];

struct WinEventMsg {
  int mField0;
  int mField4;
  uint32_t mMsgType;  // +0x08
};

struct WinProcNotifier {
  virtual void slot0();
  virtual void Notify(uint32_t msgId, BehaviorMsg* msg);  // +0x04 (slot 1)
};

struct BehaviorWinProcDispatcher {
  void* mpVtblPrimary;
  void* mpVtblSer;
  void* mpVtblRef;
  int mRefCount;
  WinProcNotifier mNotifier;  // +0x10

  bool DispatchWinMsg(EA::COM::IRefCount* win, WinEventMsg* winMsg);  // 0x007fc600
};

struct BehaviorForwarder {
  void DoMessageImpl(int a, int b);
  void DoMessage(int a, int b);
};
void BehaviorForwarder::DoMessage(int a, int b) { DoMessageImpl(a, b); }

// ---- Serialization / allocator / container helpers
struct ISerAlloc {
  virtual void* Alloc(int size, int align);
};

struct BehaviorVirtualDispatch {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual void slot19();
  virtual void slot20();
  virtual void slot21();
};

struct ArrayAllocator { void deallocate(void* p, unsigned int bytes); };  // 0x00571d10
struct BehaviorPairAllocator {};

struct BehaviorPairVector {
  char* begin;
  char* end;
  char* cap;
  BehaviorPairAllocator alloc;
  void Clear();  // 0x007fb6a0
};

struct BehaviorGlobalSingleton {
  ~BehaviorGlobalSingleton() { ((EventBaseObj*)this)->ClearGlobal(); }  // 0x007fa370
};

struct BehaviorVectorAllocator {
  BehaviorVectorAllocator(const char* name);                  // 0x00e5cac0
  BehaviorVectorAllocator(const BehaviorVectorAllocator& o);  // 0x00e5cac0
  void set_name(const char* name);                            // 0x010829f0
};

void* operator new(size_t n, void* p);  // 0x008ac360
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

struct BehaviorVectorMap {
  void* mBegin;
  void* mEnd;
  void* mCap;
  BehaviorVectorAllocator mAlloc;
  BehaviorVectorMap(const BehaviorVectorAllocator& a = BehaviorVectorAllocator("UI/vector"))
    : mBegin(0), mEnd(0), mCap(0), mAlloc(a) {
    mAlloc.set_name("UI/vector_map");
  }
};

struct BehaviorVectorMapHolder {
  BehaviorVectorMap v;
  BehaviorVectorMapHolder();  // 0x007fbd50
};

struct Pair8 {
  unsigned first;
  unsigned second;
};

struct PairAllocator {
  const char* mpName;
};

struct Pair8Vector {
  Pair8* mBegin;
  Pair8* mEnd;
  Pair8* mCap;
  PairAllocator mAlloc;
  void DoFree(Pair8* p, unsigned n) { if (p) ((ArrayAllocator*)&mAlloc)->deallocate(p, n * sizeof(Pair8)); }
  void Insert(Pair8* pos, Pair8* value);  // 0x007fcca0
};

struct PluginWinProc {
  int GetClassId();  // 0x007fbe70
};

// External callees (retail addresses in comments)
void* gBehaviorEventGlobal = 0;

extern "C" BehaviorGlobalSingleton* FUN_007f93e0() throw(...);             // 0x007f93e0
extern "C" unsigned int FUN_00883870(unsigned int p) throw(...);             // 0x00883870 (EA::Messaging::SetServer)
void ShutdownBehaviorWorld(IWorldHost* host);                      // 0x007fb7b0
IRefHost* ResolveRefHost(void* arg);                               // 0x011b7240
void WideStringFreeBuffer(EventStateString* s);
void* WideStringCopyCtor(EventStateString* dst, EventStateString* src);
extern "C" Pair8* FUN_008ac360(int size, Pair8* dst) throw(...);                           // 0x008ac360
Pair8* UninitializedCopyPair8(Pair8* first, Pair8* last, Pair8* dst);     // 0x007fbdb0

BehaviorMsg* InitBehaviorMessage(BehaviorMsg* msg, uint32_t msgId);        // 0x007fa4c0
BehaviorMsg* FillBehaviorMessage(BehaviorMsg* msg, EA::COM::IRefCount* win, WinEventMsg* winMsg);  // 0x007fa4f0
bool EvaluatePredicates(BehaviorPredicateCalls*** arr, int count, int* evaluatedCount);            // 0x007fa520

// @ 0x007f93f0
void TimeFunctionObj::Reset()
{
  mTime = 0.0f;
}

// @ 0x007f9430
void TimeFunctionObj::AddTime(float dt)
{
  mTime = mTime + dt;
}

// @ 0x007f9460
bool TimeFunctionObj::SetParameter(int key, float value)
{
  float* param = mpVtblPrimary->GetParameterVar(this, key);
  if (param != 0) {
    *param = value;
    mbDirty = true;
  }
  return param != 0;
}

// @ 0x007f94b0
bool TimeFunctionObj::GetParameter(int key, float* out)
{
  float* param = mpVtblPrimary->GetParameterVar(this, key);
  if (param != 0 && out != 0) {
    *out = *param;
  }
  return param != 0;
}

// @ 0x007f9500
bool TimeFunctionObj::HasParameter(int key)
{
  return mpVtblPrimary->GetParameterVar(this, key) != 0;
}

// @ 0x007f9530
void TimeFunctionObj::SerUpdate()
{
  mpVtblPrimary->Validate(this);
}

extern "C" float g_01485378;  // 0x01485378 (0.0f)
extern "C" float g_014154a4;  // 0x014154a4 (1.0e9f)

// @ 0x007f9550
bool TimeFunctionObj::BaseEval()
{
  mbDirty = false;
  mpVtblPrimary->ResetTime(this);
  if (g_01485378 > mParamPreDelayFactor) mParamPreDelayFactor = g_01485378;
  if (g_01485378 > mParamPostDelayFactor) mParamPostDelayFactor = g_01485378;
  if (mParamPreDelayFactor >= g_01485378 || mParamPostDelayFactor >= g_01485378) {
    if (mParamPreDelayFactor > kOne) mParamPreDelayFactor = kOne;
    if (mParamPreDelayFactor + mParamPreDelayFactor > kOne)
      mParamPostDelayFactor = kOne - mParamPreDelayFactor;
  } else {
    mParamPostDelayFactor = g_01485378;
    mParamPreDelayFactor = g_01485378;
  }
  if (g_01485378 > mParamEaseInTimeFactor) mParamEaseInTimeFactor = g_01485378;
  if (g_01485378 > mParamEaseOutTimeFactor) mParamEaseOutTimeFactor = g_01485378;
  if (mParamEaseInTimeFactor >= g_01485378 || mParamEaseOutTimeFactor >= g_01485378) {
    if (mParamEaseInTimeFactor > kOne) mParamEaseInTimeFactor = kOne;
    if (mParamEaseInTimeFactor + mParamEaseInTimeFactor > kOne)
      mParamEaseOutTimeFactor = kOne - mParamEaseInTimeFactor;
  } else {
    mParamEaseOutTimeFactor = g_01485378;
    mParamEaseInTimeFactor = g_01485378;
  }
  if (g_01485378 > mParamDuration) mParamDuration = g_014154a4;
  mWorkTimeFrom = mParamDuration * mParamPreDelayFactor;
  mWorkTimeTo = (kOne - mParamPostDelayFactor) * mParamDuration;
  if (g_01485378 > mParamFrequency) mParamFrequency = g_01485378;
  return true;
}

// 0x007f9550: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f9550/s007f9550_lifted.cpp
bool TimeFunctionObj::ValidateImpl()
{
  mbDirty = false;
  mpVtblPrimary->ResetTime(this);
  float* preDelay = &mParamPreDelayFactor;
  float* postDelay = &mParamPostDelayFactor;
  if (*preDelay <= 0.0f && *preDelay != 0.0f) *preDelay = 0.0f;
  if (*postDelay <= 0.0f && *postDelay != 0.0f) *postDelay = 0.0f;
  if (0.0f <= *preDelay || 0.0f <= *postDelay) {
    if (1.0f < *preDelay) *preDelay = 1.0f;
    if (1.0f < *preDelay + *preDelay) *postDelay = 1.0f - *preDelay;
  } else {
    *postDelay = 0.0f;
    *preDelay = 0.0f;
  }
  float* easeIn = &mParamEaseInTimeFactor;
  float* easeOut = &mParamEaseOutTimeFactor;
  if (*easeIn <= 0.0f && *easeIn != 0.0f) *easeIn = 0.0f;
  if (*easeOut <= 0.0f && *easeOut != 0.0f) *easeOut = 0.0f;
  if (0.0f <= *easeIn || 0.0f <= *easeOut) {
    if (1.0f < *easeIn) *easeIn = 1.0f;
    if (1.0f < *easeIn + *easeIn) *easeOut = 1.0f - *easeIn;
  } else {
    *easeOut = 0.0f;
    *easeIn = 0.0f;
  }
  float* duration = &mParamDuration;
  if (*duration <= 0.0f && *duration != 0.0f) *duration = 1.0e9f;
  mWorkTimeFrom = *duration * *preDelay;
  mWorkTimeTo = (1.0f - *postDelay) * *duration;
  float* freq = &mParamFrequency;
  if (*freq <= 0.0f && *freq != 0.0f) *freq = 0.0f;
  return true;
}

// @ 0x007f97a0
void* TimeFunctionObj::AsInterface(int id)
{
  switch (id) {
    case kIID_ITimeFunction: return this;
    case kIID_IUnknown32: return this;
    case kIID_ISerializable: return this;
    case kIID_IBehaviorObject: return this;
  }
  return 0;
}

// @ 0x007f9800
void* ValueInterpolatorObj::AsInterface(int id)
{
  switch (id) {
    case kIID_IValueInterpolator: return this;
    case kIID_IUnknown32: return this;
    case kIID_ISerializable: return this;
    case kIID_IBehaviorObject: return this;
  }
  return 0;
}

// @ 0x007f9860
void* WinProcObj::AsIHandlerRC()
{
  return this ? &mHandlerBase : 0;
}

// @ 0x007f9890
void* WinProcObj::AsInterface(int id)
{
  switch (id) {
    case kIID_IWinProc: return this;
    case kIID_IUnknown32: return this ? &mSerBase : 0;
    case kIID_ISerializable: return this ? &mSerBase : 0;
    case kIID_IBehaviorObject: return this ? &mSerBase : 0;
  }
  return 0;
}

// @ 0x007f99c0
bool PredicateBaseObj::SetEvent(void* event)
{
  mpEvent = event;
  return true;
}

// @ 0x007f99e0
void* PredicateBaseObj::AsInterface(int id)
{
  switch (id) {
    case kIID_IPredicate: return this;
    case kIID_IUnknown32: return this;
    case kIID_ISerializable: return this;
    case kIID_IBehaviorObject: return this;
  }
  return 0;
}

// @ 0x007f9a40
void ActionBaseObj::SerUpdate()
{
  for (int i = 0; i < 4; ++i) {
    BehaviorPredicateCalls** slot = ((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i));
    if (*slot != 0) {
      if ((*slot)->GetEvent() != mpEvent) {
        (*slot)->SetEvent(mpEvent);
      }
    }
  }
  mLastEvaluatedPredicateCount = -1;
}

// @ 0x007f9ae0
bool ActionBaseObj::SetEvent(void* event)
{
  mpEvent = event;
  for (int i = 0; i < 4; ++i) {
    BehaviorPredicateCalls** slot = ((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i));
    if (*slot != 0) {
      (*slot)->SetEvent(mpEvent);
    }
  }
  return true;
}

// @ 0x007f9b50
void* ActionBaseObj::AsIHandlerRC()
{
  return this ? &mHandlerBase : 0;
}

// @ 0x007f9b90
bool ActionBaseObj::IsActive()
{
  return (mFlags & 1) != 0;
}

// @ 0x007f9bb0
void* ActionBaseObj::AsInterface(int id)
{
  switch (id) {
    case kIID_IAction: return this;
    case kIID_IUnknown32: return this;
    case kIID_ISerializable: return this;
    case kIID_IBehaviorObject: return this;
  }
  return 0;
}

// @ 0x007f9c10
bool ActionBaseObj::AddPredicate(BehaviorPredicateCalls* pred)
{
  for (int i = 0; i < 4; ++i) {
    BehaviorPredicateCalls** slot = ((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i));
    if (*slot == 0) {
      *slot = pred;
      (*slot)->AddRef();
      (*slot)->SetEvent(mpEvent);
      return true;
    }
  }
  return false;
}

// @ 0x007f9c90
bool ActionBaseObj::RemovePredicate(BehaviorPredicateCalls* pred)
{
  for (int i = 0; i < 4; ++i) {
    BehaviorPredicateCalls** slot = ((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i));
    if (*slot == pred) {
      pred->SetEvent(0);
      pred->Release();
      *slot = 0;
      return true;
    }
  }
  return false;
}

// @ 0x007f9d00
bool ActionBaseObj::RemoveAllPredicates()
{
  for (int i = 0; i < 4; ++i) {
    if (*((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i)) != 0) {
      (*((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i)))->SetEvent(0);
      (*((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i)))->Release();
      *((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(i)) = 0;
    }
  }
  return true;
}

// @ 0x007f9d90
bool BehaviorEventOwner::AddPredicate(BehaviorPredicateCalls* pred)
{
  for (int i = 0; i < 4; ++i) {
    BehaviorPredicateCalls** slot = ((BehaviorPredicateCalls**)((::S_007f93c0*)this)->get(i));
    if (*slot == 0) {
      *slot = pred;
      (*slot)->AddRef();
      (*slot)->SetEvent(static_cast<BehaviorEventOwnerIface*>(this));
      return true;
    }
  }
  return false;
}

// @ 0x007f9e20
bool BehaviorEventOwner::AddAction(BehaviorActionCalls* act)
{
  for (int i = 0; i < 4; ++i) {
    BehaviorActionCalls** slot = ((BehaviorActionCalls**)((::S_007f93d0*)this)->get(i));
    if (*slot == 0) {
      *slot = act;
      act->AddRef();
      act->SetEvent(static_cast<BehaviorEventOwnerIface*>(this));
      if (mbActive) {
        if (!act->IsActive())
          act->Activate(true);
      }
      return true;
    }
  }
  return false;
}

// @ 0x007f9ee0
bool cSPUIBehaviorEventBase::RemovePredicate(cISPUIBehaviorPredicate* pred)
{
  for (int i = 0; pred != 0 && i < 4; ++i) {
    cISPUIBehaviorPredicate** slot = (cISPUIBehaviorPredicate**)((::S_007f93c0*)this)->get(i);
    if (*slot == pred) {
      reinterpret_cast<BehaviorPredicateCalls*>(pred)->SetEvent(0);
      reinterpret_cast<BehaviorPredicateCalls*>(pred)->Release();
      *slot = 0;
      return true;
    }
  }
  return false;
}

// @ 0x007f9f60
bool cSPUIBehaviorEventBase::RemoveAction(cISPUIBehaviorAction* act)
{
  for (int i = 0; act != 0 && i < 4; ++i) {
    cISPUIBehaviorAction** slot = (cISPUIBehaviorAction**)((::S_007f93d0*)this)->get(i);
    if (*slot == act) {
      reinterpret_cast<BehaviorActionCalls*>(act)->SetEvent(0);
      reinterpret_cast<BehaviorActionCalls*>(act)->Release();
      *slot = 0;
      return true;
    }
  }
  return false;
}

// 0x007f9fe0: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f9fe0/s007f9fe0.cpp
bool cSPUIBehaviorEventBase::RemoveAllPredicates()
{
  for (int i = 0; i < 4; ++i) {
    cISPUIBehaviorPredicate** slot = (cISPUIBehaviorPredicate**)((::S_007f93c0*)this)->get(i);
    if (*slot != 0) {
      reinterpret_cast<BehaviorPredicateCalls*>(*slot)->SetEvent(0);
      reinterpret_cast<BehaviorPredicateCalls*>(*slot)->Release();
      *slot = 0;
    }
  }
  return true;
}

// 0x007fa060: not byte-exact; the byte-exact version is the lifted one in match/slices/s007fa060/s007fa060.cpp
bool cSPUIBehaviorEventBase::RemoveAllActions()
{
  for (int i = 0; i < 4; ++i) {
    cISPUIBehaviorAction** slot = (cISPUIBehaviorAction**)((::S_007f93d0*)this)->get(i);
    if (*slot != 0) {
      reinterpret_cast<BehaviorActionCalls*>(*slot)->SetEvent(0);
      reinterpret_cast<BehaviorActionCalls*>(*slot)->Release();
      *slot = 0;
    }
  }
  return true;
}

struct il2c_vc0_s007f9fe0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(int);
};
struct il2c_vc1_s007f9fe0 { virtual void s0(); virtual void s1(); };
#pragma pack(push, 1)
struct Fr0_007f9fe0 { int v_l12; int v_l8; };
#pragma pack(pop)
struct D_007f9fe0 { bool FUN_007f9fe0(); };
// @ 0x007f9fe0
bool D_007f9fe0::FUN_007f9fe0()
{
  Fr0_007f9fe0 fb;
  fb.v_l8 = 0;
  for (; fb.v_l8 < 4; fb.v_l8 = fb.v_l8 + 1) {
    fb.v_l12 = (int)((::S_007f93c0*)((int)this - 24))->get(fb.v_l8);
    if ((int)*(int*)(char*)fb.v_l12 != 0) {
      ((il2c_vc0_s007f9fe0*)(int)(int)*(int*)(char*)fb.v_l12)->s12(0);
      ((il2c_vc1_s007f9fe0*)(int)*(int*)(char*)fb.v_l12)->s1();
      *(int*)(char*)fb.v_l12 = 0;
    }
  }
  return (bool)(unsigned char)1;
}

struct il2c_vc0_s007fa060 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(int);
};
struct il2c_vc1_s007fa060 { virtual void s0(); virtual void s1(); };
#pragma pack(push, 1)
struct Fr0_007fa060 { int v_l12; int v_l8; };
#pragma pack(pop)
struct D_007fa060 { bool FUN_007fa060(); };
// @ 0x007fa060
bool D_007fa060::FUN_007fa060()
{
  Fr0_007fa060 fb;
  fb.v_l8 = 0;
  for (; fb.v_l8 < 4; fb.v_l8 = fb.v_l8 + 1) {
    fb.v_l12 = (int)((::S_007f93d0*)((int)this - 24))->get(fb.v_l8);
    if ((int)*(int*)(char*)fb.v_l12 != 0) {
      ((il2c_vc0_s007fa060*)(int)(int)*(int*)(char*)fb.v_l12)->s10(0);
      ((il2c_vc1_s007fa060*)(int)*(int*)(char*)fb.v_l12)->s1();
      *(int*)(char*)fb.v_l12 = 0;
    }
  }
  return (bool)(unsigned char)1;
}

// @ 0x007fa120
bool EventBaseObj::ReturnFalse()
{
  return false;
}

// @ 0x007fa130
void EventBaseObj::GetPriority()
{
  BasePriority();
}

// @ 0x007fa150
uint32_t EventBaseObj::GetEventMask()
{
  uint32_t part = mbActive ? 2u : 0u;
  return (BaseEventMask() & 0xfffffffdu) | part;
}

// @ 0x007fa180
void* EventBaseObj::AsInterface(int id)
{
    switch (id) {
    case 788569552:
        L5c0002:;
        return (void*)(((int)this != 0 ? (int)this + 24 : 0));
    }
    return (void*)(((int)((WinProcObj*)this)->AsInterface((int)id)));
}

// @ 0x007fa1d0
void BehaviorEventOwner::SerUpdate()
{
  for (int i = 0; i < 4; ++i) {
    BehaviorPredicateCalls** slot = ((BehaviorPredicateCalls**)((::S_007f93c0*)this)->get(i));
    if (*slot != 0) {
      if ((*slot)->GetEvent() != static_cast<BehaviorEventOwnerIface*>(this)) {
        (*slot)->SetEvent(static_cast<BehaviorEventOwnerIface*>(this));
      }
    }
  }
  for (int j = 0; j < 4; ++j) {
    BehaviorActionCalls** slot = ((BehaviorActionCalls**)((::S_007f93d0*)this)->get(j));
    if (*slot != 0) {
      if ((*slot)->GetEvent() != static_cast<BehaviorEventOwnerIface*>(this)) {
        (*slot)->SetEvent(static_cast<BehaviorEventOwnerIface*>(this));
        if (mbActive) {
          if (!(*slot)->IsActive())
            (*slot)->Activate(true);
        }
      }
    }
  }
  mLastEvaluatedPredicateCount = -1;
}

// @ 0x007fa350
EventBaseObj* EventBaseObj::SetGlobal()
{
  gBehaviorEventGlobal = this;
  return this;
}

// @ 0x007fa370
void EventBaseObj::ClearGlobal()
{
  gBehaviorEventGlobal = 0;
}

// @ 0x007fa390
bool cSPUIWinEventBroadcaster::BroadcastMessage(unsigned int messageId, void* message, bool immediate)
{
  if (messageId < 0x1d) {
    if (immediate)
      EA::Messaging::GetServer()->MessageSend(messageId, message, 0);
    else
      EA::Messaging::GetServer()->MessagePost(messageId, (EA::Messaging::IMessageRC*)message, 0, 0);
  }
  switch (messageId) {
    case 0x249f699:
    case 0x25a5f5a:
    case 0x25a5f84:
    case 0x25a5f8e:
    case 0x25a5f95:
    case 0x25a5f9a:
    case 0x25a61c5:
    case 0x25c8cb3: {
      unsigned int messageValue = SP::PropValF((int)message);
      if (immediate)
        EA::Messaging::GetServer()->MessageSend(messageId, message, 0);
      else
        EA::Messaging::GetServer()->MessagePost(messageId, (EA::Messaging::IMessageRC*)message, 0, 0);
      break;
    }
  }
  return true;
}

// @ 0x007fa4c0
BehaviorMsg* InitBehaviorMessage(BehaviorMsg* msg, uint32_t msgId)
{
  msg->mBasic.mId = msgId;
  msg->mBasic.mElems[0].mpUnknown = 0;
  msg->mpVtbl->AddRef(msg);
  return msg;
}

// @ 0x007fa4f0
BehaviorMsg* FillBehaviorMessage(BehaviorMsg* msg, EA::COM::IRefCount* win, WinEventMsg* winMsg)
{
  msg->mBasic.mElems[1].mpUnknown = win;
  msg->mBasic.mElems[2].mpVoid = winMsg;
  return InitBehaviorMessage(msg, winMsg->mMsgType);
}

// @ 0x007fa520
bool EvaluatePredicates(BehaviorPredicateCalls*** arr, int count, int* evaluatedCount)
{
  if (*evaluatedCount == 0) {
    return true;
  } else {
    *evaluatedCount = 0;
  }
  bool result = true;
  int combine = -1;
  for (int i = 0; i < count; i++) {
    BehaviorPredicateCalls** entry = arr[i];
    if (*entry) {
      (*evaluatedCount)++;
      int mode = (*entry)->GetCombineMode();
      bool val = (*entry)->Evaluate();
      if ((*entry)->GetNotMode())
        val = (val == 0);
      if (combine == -1) {
        int m = mode;
        if (m == -1 || m == 1)
          m = 2;
        combine = m;
        result = val;
        continue;
      }
      if (mode != 1)
        combine = mode;
      switch (combine) {
        case 2: result = result && val; break;
        case 3: result = result || val; break;
      }
    }
  }
  return result;
}

// @ 0x007fa690
EA::COM::IRefCount* BehaviorMsg::GetUnknown(int index)
{
  if (index >= 0 && index < 4 && mUnknowns[index])
    return mBasic.mElems[index].mpUnknown;
  return 0;
}

// @ 0x007fa6d0
bool BehaviorMsg::SetUnknown(int index, EA::COM::IRefCount* p)
{
  if (index >= 0 && index < 4) {
    if (mUnknowns[index] && mBasic.mElems[index].mpUnknown)
      mBasic.mElems[index].mpUnknown->Release();
    mBasic.mElems[index].mpUnknown = p;
    if (p)
      p->AddRef();
    mUnknowns[index] = 1;
    return true;
  }
  return false;
}

// @ 0x007fa780
bool SerMarshaller_PredicateRead(const EA::UTFWin::SerItem* dstItem, const EA::UTFWin::SerItem* srcItem,
                                 const EA::UTFWin::SerPropertyInfo* prop)
{
  EA::COM::IUnknown32** srcPtr = static_cast<EA::COM::IUnknown32**>(srcItem->mpBase);
  EA::COM::IUnknown32** dstPtr = static_cast<EA::COM::IUnknown32**>(dstItem->PropertyAddress(*prop));
  for (unsigned i = 0; i < prop->count; i++, dstPtr++, srcPtr++) {
    EA::COM::IUnknown32* created = 0;
    EA::COM::IUnknown32* old = *dstPtr;
    if (old)
      old->Release();
    EA::COM::IUnknown32* src = *srcPtr;
    if (src) {
      created = static_cast<EA::COM::IUnknown32*>(
          src->AsInterface(static_cast<EA::COM::InterfaceId>(0x024b5c98)));
      if (created)
        created->AddRef();
    }
    *dstPtr = created;
  }
  return true;
}

// @ 0x007fa840
bool SerMarshaller_WriteCopy(EA::UTFWin::SerItem* outItem, const EA::UTFWin::SerItem* srcItem,
                             const EA::UTFWin::SerPropertyInfo* prop, ISerAlloc* alloc)
{
  int* src = static_cast<int*>(srcItem->PropertyAddress(*prop));
  int* dst = static_cast<int*>(alloc->Alloc(static_cast<int>(prop->count * 4), 4));
  if (dst) {
    outItem->mpBase = dst;
    outItem->mCount = prop->count;
    outItem->mpType = &sSerRefArraySerTypeInfo;
    for (unsigned i = 0; i < prop->count; i++, src++, dst++) {
      *dst = *src;
    }
    return true;
  }
  return false;
}

// @ 0x007fa8e0
bool SerMarshaller_WriteRef(EA::UTFWin::SerItem* outItem, const EA::UTFWin::SerItem* srcItem,
                            const EA::UTFWin::SerPropertyInfo* prop)
{
  outItem->mpType = &sSerRefArraySerTypeInfo;
  outItem->mpBase = srcItem->PropertyAddress(*prop);
  outItem->mCount = prop->count;
  return true;
}

// @ 0x007fa950
void CallSerUpdate21(BehaviorVirtualDispatch* obj)
{
  obj->slot21();
}

// @ 0x007fa9b0
void CallSerUpdate15(BehaviorVirtualDispatch* obj)
{
  obj->slot15();
}

// @ 0x007faa10
void CallSerUpdate18(BehaviorVirtualDispatch* obj)
{
  obj->slot18();
}

// @ 0x007faa30
void TimeFunctionObj::GetSerializationInfo(EA::UTFWin::SerInfo* info)
{
  info->mpType = &sTimeFunctionSerTypeInfo;
  info->mpBase = this;
  info->mCount = 1;
  info->mClassId = mpVtblPrimary->GetClassId(this);
}

// @ 0x007faa70
void TimeFunctionObj::Dtor()
{
  mpVtblPrimary = &vtblTimeFunctionDtorA;
  mRefCountBase.mpVtbl = &vtblTimeFunctionRef;
  mRefCountBase.mpVtbl = g_13ec458;
  ((S_00a16a20*)this)->f();
}

// @ 0x007faad0
float TimeFunctionObj::Evaluate(float t)
{
  if (mbDirty)
    SerUpdate();
  float r = mpVtblPrimary->GetValueAt(this, t);
  if (mbNegated)
    return 1.0f - r;
  return r;
}

// @ 0x007fab20
float TimeFunctionObj::GetCurrentValue()
{
  return Evaluate(mTime);
}

// @ 0x007fab40
float TimeFunctionObj::GetEndValue()
{
  return Evaluate(mParamDuration);
}

// @ 0x007fab60
float TimeFunctionObj::GetStartValue()
{
  return Evaluate(0.0f);
}

// @ 0x007fab80
void TimeFunctionObj::SetNegated(unsigned char negated)
{
  if (mbDirty)
    mpVtblPrimary->Validate(this);
  if (negated != mbNegated) {
    int steps = 0x14d;
    float searchStep = mParamDuration / static_cast<float>(steps - 0x21);
    float guess = mWorkTimeFrom;
    float threshold = gk_13f9428;
    float value = mpVtblPrimary->GetCurrentValue(this);
    mbNegated = negated;
    float testValue = Evaluate(guess);
    bool direction = (testValue > value) ? 1 : 0;
    while (EaseAbs(value - testValue) > threshold && --steps != 0) {
      guess += searchStep;
      testValue = Evaluate(guess);
      if (direction != (testValue > value)) {
        direction = !direction;
        searchStep = g_141569c * searchStep;
      }
    }
    mTime = guess;
  }
}

// @ 0x007facf0
bool TimeFunctionObj::CanExpire()
{
  if (mbDirty)
    SerUpdate();
  return 1e9f > mParamDuration;
}

// @ 0x007fad40
bool TimeFunctionObj::IsExpired()
{
  if (mbDirty)
    SerUpdate();
  return mTime > mParamDuration;
}

// @ 0x007fad90
void* TimeFunctionObj::GetParameterVar(int paramId)
{
  if (mbDirty)
    SerUpdate();
  void* p = 0;
  switch (paramId) {
    case 0: p = &mParamDuration; break;
    case 1: p = &mParamFrequency; break;
    case 2: p = &mParamEaseInTimeFactor; break;
    case 3: p = &mParamEaseOutTimeFactor; break;
    case 4: p = &mParamDamping; break;
    case 5: p = &mParamPreDelayFactor; break;
    case 6: p = &mParamPostDelayFactor; break;
    case 10: p = &mParamUser1; break;
    case 11: p = &mParamUser2; break;
    case 12: p = &mParamUser3; break;
    case 13: p = &mParamUser4; break;
  }
  return p;
}

// @ 0x007fae90
float TimeFunctionObj::Ease(float f)
{
  if (mbDirty)
    SerUpdate();
  if (f != 0.0f && f != 1.0f && (mParamEaseInTimeFactor + mParamEaseOutTimeFactor) != 0.0f) {
    float k = 1.0f / ((2.0f - mParamEaseInTimeFactor) - mParamEaseOutTimeFactor);
    if (mParamEaseInTimeFactor > f) {
      f = ((k / mParamEaseInTimeFactor) * f) * f;
    } else {
      if (1.0f - mParamEaseOutTimeFactor > f)
        f = (2.0f * f - mParamEaseInTimeFactor) * k;
      else
        f = 1.0f - ((k / mParamEaseOutTimeFactor) * (1.0f - f)) * (1.0f - f);
    }
  }
  return f;
}

// @ 0x007fb000
void ValueInterpolatorObj::Dtor()
{
  mpVtblPrimary = &vtblValueInterpPrimary;
  mRefCountBase.mpVtbl = &vtblValueInterpRef;
  mRefCountBase.mpVtbl = g_13ec458;
  ((S_00a16a20*)this)->f();
}

// @ 0x007fb040
void FillValueInterpSerItem(EA::UTFWin::SerItem* item, void* base)
{
  item->mpType = &sValueInterpSerTypeInfo;
  item->mpBase = base;
  item->mCount = 1;
}

// @ 0x007fb0b0
void CallSerUpdate09(BehaviorVirtualDispatch* obj)
{
  obj->slot09();
}

void f_7fb040(void** p, void* a);  // 0x007fb040 (out of line: do not inline FillValueInterpSerItem)
void f_7fb1a0(void** p, void* a);  // 0x007fb1a0 (out of line: do not inline FillWinProcSerItem)
struct SerItem_s007fb0e0 { void* type; void* base; unsigned count; void* extra; };
struct VSer_s007fb0e0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* vf();  // +0x14
};
struct C_7fb0e0 : VSer_s007fb0e0 { void f(SerItem_s007fb0e0* p); };
// @ 0x007fb0e0
void C_7fb0e0::f(SerItem_s007fb0e0* p) {
  f_7fb040((void**)p, this);
  p->extra = vf();
}

struct C_7fb220 : VSer_s007fb0e0 { void f(SerItem_s007fb0e0* p); };
// @ 0x007fb220
void C_7fb220::f(SerItem_s007fb0e0* p) {
  f_7fb1a0((void**)p, (char*)this - 4);
  p->extra = vf();
}

// @ 0x007fb110
void WinProcObj::Dtor()
{
  mpVtblPrimary = &vtblWinProcPrimary;
  mSerBase.mpVtbl = &vtblWinProcSerializable;
  mRefCountBase.mpVtbl = &vtblWinProcRef;
  mHandlerBase.mpVtbl = &vtblWinProcHandler;
  IWindow** pv = &mpWindow.mpObject;
  if (*pv)
    (*pv)->Release();
  ((::S_007c6190*)&mHandlerBase)->f();
  mRefCountBase.mpVtbl = g_13ec458;
  ((S_00a16a20*)&mSerBase)->f();
  ((S_00a16a20*)this)->f();
}

// @ 0x007fb1a0
void FillWinProcSerItem(EA::UTFWin::SerItem* item, void* base)
{
  item->mpType = &sWinProcSerTypeInfo;
  item->mpBase = base;
  item->mCount = 1;
}

// @ 0x007fb250
void PredicateBaseObj::GetSerializationInfo(EA::UTFWin::SerInfo* info)
{
  info->mpType = &sPredicateBaseSerTypeInfo;
  info->mpBase = this;
  info->mCount = 1;
  info->mClassId = mpVtblPrimary->GetClassId(this);
}

// @ 0x007fb290
void PredicateBaseObj::Dtor()
{
  mpVtblPrimary = &vtblPredicatePrimary;
  mRefCountBase.mpVtbl = &vtblPredicateRef;
  mRefCountBase.mpVtbl = g_13ec458;
  ((S_00a16a20*)this)->f();
}

// @ 0x007fb2e0
void ActionBaseObj::GetSerializationInfo(EA::UTFWin::SerInfo* info)
{
  info->mpType = &sActionBaseSerTypeInfo;
  info->mpBase = this;
  info->mCount = 1;
  info->mClassId = mpVtblPrimary->GetClassId(this);
}

// @ 0x007fb320
void ActionBaseObj::Dtor()
{
  mpVtblPrimary = &vtblActionPrimary;
  mRefCountBase.mpVtbl = &vtblActionRef;
  mHandlerBase.mpVtbl = &vtblActionHandler;
  RemoveAllPredicates();
  ((::S_007c6190*)&mHandlerBase)->f();
  mRefCountBase.mpVtbl = g_13ec458;
  ((S_00a16a20*)this)->f();
}

// @ 0x007fb3b0
bool ActionBaseObj::Activate(unsigned char active)
{
  // Local names preserve the /Od stack slot order.
  unsigned char a = mpVtblPrimary->IsActive(this);
  bool r = EvaluatePredicates(mPredicates, 4, &mLastEvaluatedPredicateCount);
  if (r)
    mpVtblPrimary->SetFlagVirtual(this, 1, active);
  else if (active == 0)
    mpVtblPrimary->SetFlagVirtual(this, 1, 0);
  return active == mpVtblPrimary->IsActive(this);
}

// @ 0x007fb440
void cSPUIBehaviorEventBase::GetSerializationInfo(EA::UTFWin::SerInfo& info)
{
  info.mpType = &sBehaviorEventSerTypeInfo;
  info.mpBase = this;
  info.mCount = 1;
  info.mClassId = GetClassId();
}

// @ 0x007fb480
bool EventActivateSubobject::Activate(unsigned char active)
{
  bool prev = mbActive;
  mbActive = active != 0 && EvaluatePredicates(mPredicates, 4, &mLastEvaluatedPredicateCount);
  for (int i = 0; i < 4; i++) {
    BehaviorActionCalls** act = (BehaviorActionCalls**)((::S_007f93d0*)(
        reinterpret_cast<char*>(this) - 0x18))->get(i);
    if (*act && !(*act)->IsActive() && mbActive)
      (*act)->Activate(mbActive);
  }
  if (!mbActive)
    mpEventSourceWindow.ClearIfSet();
  if (reinterpret_cast<EventActivateFull*>(reinterpret_cast<char*>(this) - 0x18)->mpWindow != 0 &&
      prev != mbActive) {
    reinterpret_cast<EventActivateFull*>(reinterpret_cast<char*>(this) - 0x18)->mpWindow->NotifyProc(
        FUN_007fa750((IObj*)(reinterpret_cast<char*>(this) - 0x18)));
    if (reinterpret_cast<EventActivateFull*>(reinterpret_cast<char*>(this) - 0x18)->mpWindow->GetManager() != 0) {
      reinterpret_cast<EventActivateFull*>(reinterpret_cast<char*>(this) - 0x18)->mpWindow->GetManager()->SendMessage(
          0,
          reinterpret_cast<EventActivateFull*>(reinterpret_cast<char*>(this) - 0x18)->mpWindow,
          &TempWinMsg(0xc, 0));
    }
  }
  return true;
}

// @ 0x007fb6a0
void BehaviorPairVector::Clear()
{
  ScratchSlots<1>();
  char* p = begin;
  for (; p < end; p += 8) {}
  if (begin)
    ((ArrayAllocator*)&alloc)->deallocate(begin, static_cast<unsigned>(((cap - begin) >> 3) << 3));
}

// @ 0x007fb7b0
void ShutdownBehaviorWorld(IWorldHost* host)
{
  delete FUN_007f93e0();
  if (sBehaviorSystemInitialized) {
    IModelWorld* modelWorld = host->GetWorld();
    modelWorld->SetCurrent(sPrevBehaviorWorld);
    EA::Messaging::Server* server = EA::Messaging::GetServer();
    FUN_00883870(0);
    server->Shutdown();
    delete server;
  }
}

// @ 0x007fb880
void* TimeFunctionObj::Base2Init()
{
  ((Obj00606c30*)this)->init();
  mpVtblPrimary = &vtblTimeFunctionBaseA;
  RefCountSubobject* rc = &mRefCountBase;
  rc->mpVtbl = g_13ec458;
  rc->mRefCount = 0;
  mpVtblPrimary = &vtblTimeFunctionDtorA;
  mRefCountBase.mpVtbl = &vtblTimeFunctionRef;
  mParamDuration = 1.0f;
  mParamFrequency = 1.0f;
  mParamDamping = 0.0f;
  mParamEaseInTimeFactor = 0.0f;
  mParamEaseOutTimeFactor = 0.0f;
  mParamPreDelayFactor = 0.0f;
  mParamPostDelayFactor = 0.0f;
  mParamUser1 = 0.0f;
  mParamUser2 = 0.0f;
  mParamUser3 = 0.0f;
  mParamUser4 = 0.0f;
  mbExpired = false;
  mbNegated = 0;
  mbDirty = true;
  mTime = 0.0f;
  mWorkTimeFrom = 0.0f;
  mWorkTimeTo = 0.0f;
  return this;
}

// @ 0x007fba00
void* ValueInterpolatorObj::Base2Init()
{
  ((Obj00606c30*)this)->init();
  mpVtblPrimary = &vtblValueInterpBaseA;
  RefCountSubobject* p = &mRefCountBase;
  p->mpVtbl = g_13ec458;
  p->mRefCount = 0;
  mpVtblPrimary = &vtblValueInterpPrimary;
  mRefCountBase.mpVtbl = &vtblValueInterpRef;
  return this;
}

// @ 0x007fba80
void* WinProcObj::Base2Init()
{
  ((::Obj0059a180*)this)->init();
  mpVtblPrimary = &vtblWinProcBaseA;
  ((Obj00606c30*)&mSerBase)->init();
  // Local names preserve the /Od stack slot order.
  RefCountSubobject* a = &mRefCountBase;
  a->mpVtbl = g_13ec458;
  a->mRefCount = 0;
  HandlerBaseSubobject* b = &mHandlerBase;
  b->mpVtbl = g_13eb394;
  b->mpVtbl = ((void**)vtbl_IHandlerRC);
  mpVtblPrimary = &vtblWinProcPrimary;
  mSerBase.mpVtbl = &vtblWinProcSerializable;
  mRefCountBase.mpVtbl = &vtblWinProcRef;
  mHandlerBase.mpVtbl = &vtblWinProcHandler;
  IWindow** c = &mpWindow.mpObject;
  *c = 0;
  return this;
}

// @ 0x007fbb20
void* PredicateBaseObj::Base2Init()
{
  ((Obj00606c30*)this)->init();
  mpVtblPrimary = &vtblPredicateBaseA;
  RefCountSubobject* p = &mRefCountBase;
  p->mpVtbl = g_13ec458;
  p->mRefCount = 0;
  mpVtblPrimary = &vtblPredicatePrimary;
  mRefCountBase.mpVtbl = &vtblPredicateRef;
  mCombineMode = 1;
  mbNotMode = false;
  mpEvent = 0;
  return this;
}

// @ 0x007fbbc0
void* ActionBaseObj::Base2Init()
{
  ((Obj00606c30*)this)->init();
  mpVtblPrimary = &vtblActionBaseA;
  RefCountSubobject* refBase = &mRefCountBase;
  refBase->mpVtbl = g_13ec458;
  refBase->mRefCount = 0;
  HandlerBaseSubobject* handlerBase = &mHandlerBase;
  handlerBase->mpVtbl = g_13eb394;
  handlerBase->mpVtbl = ((void**)vtbl_IHandlerRC);
  mpVtblPrimary = &vtblActionPrimary;
  mRefCountBase.mpVtbl = &vtblActionRef;
  mHandlerBase.mpVtbl = &vtblActionHandler;
  mFlags = 0;
  mLastEvaluatedPredicateCount = -1;
  mpEvent = 0;
  mPredicates[0] = &mpPredicate0;
  mPredicates[1] = &mpPredicate1;
  mPredicates[2] = &mpPredicate2;
  mPredicates[3] = &mpPredicate3;
  // The enclosing scope and names preserve the native /Od local layout.
  int slotIndex;
  for (slotIndex = 0; slotIndex < 4; slotIndex++)
    *((BehaviorPredicateCalls**)((::S_007f93b0*)this)->get(slotIndex)) = 0;
  return this;
}

// @ 0x007fbce0
void BehaviorMsg::Dtor()
{
  mpVtbl = &vtblBehaviorMsgPrimary;
  ScratchSlots<1>();
  for (int i = 0; i < 4; i++) {
    if (mUnknowns[i] && mBasic.mElems[i].mpUnknown)
      mBasic.mElems[i].mpUnknown->Release();
  }
  ((SlotMessage*)this)->Destruct();
}

void EventBaseObj::EventDtor()
{
  mpVtblPrimary = &vtblEventBaseDtorA;
  mSerBase.mpVtbl = &vtblEventBaseDtorB;
  mRefCountBase.mpVtbl = &vtblEventBaseDtorC;
  mHandlerBase.mpVtbl = &vtblEventBaseDtorD;
  mBehaviorEventBase.mpVtbl = &vtblEventBaseDtorE;
  ((ActionBaseObj*)&mBehaviorEventBase)->RemoveAllPredicates();
  mBehaviorEventBase.RemoveAllActions();
  EA::COM::IRefCount** pv = &mpEventSourceWindow;
  if (*pv)
    (*pv)->Release();
  mStateString.FreeBuffer();
  mBehaviorEventBase.BaseDtor();
  WinProcObj::Dtor();
}

// @ 0x007fbd50
BehaviorVectorMapHolder::BehaviorVectorMapHolder()
{}

// @ 0x007fbdb0
Pair8* UninitializedCopyPair8(Pair8* first, Pair8* last, Pair8* dest)
{
  struct Helper {
    static __forceinline Pair8* Copy(Pair8* it, Pair8* last, Pair8* d) {
      for (; it != last; ++it, ++d) {
        new (d) Pair8(*it);
      }
      return d;
    }
    static __forceinline void DestroyLoop(Pair8* it2, Pair8* last, Pair8* d2) {
      for (; it2 != last; ++it2, ++d2) {
      }
    }
    static __forceinline void Destroy(Pair8* first, Pair8* last, Pair8* dest) {
      bool b2 = false;
      DestroyLoop(first, last, dest);
    }
  };
  Pair8* result;
  {
    bool bSuccess = false;
    result = Helper::Copy(first, last, dest);
  }
  Helper::Destroy(first, last, dest);
  return result;
}

// @ 0x007fbe70
int PluginWinProc::GetClassId()
{
  return 0x24b899e;
}

struct Obj_007fbe80 {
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
    virtual void Slot11();
};
// @ 0x007fbe80
void FUN_007fbe80(Obj_007fbe80* p)
{
    p->Slot11();
}

extern EA::UTFWin::SerTypeInfo gPluginSerTypeInfo;  // 0x014159d4
class cSPUIPluginProc : public cSPUIWinProc {
public:
  virtual void GetSerializationInfo(EA::UTFWin::SerInfo& info);
};
// @ 0x007fbed0
void cSPUIPluginProc::GetSerializationInfo(EA::UTFWin::SerInfo& info)
{
  info.mpType = &gPluginSerTypeInfo;
  info.mpBase = this;
  info.mCount = 1;
  info.mClassId = GetClassId();
}

extern "C" unsigned char g_014158f8[];  // 0x014158f8
extern "C" unsigned char g_014159f4[];  // 0x014159f4
extern "C" unsigned char g_01415a08[];  // 0x01415a08
extern "C" unsigned char g_01415a64[];  // 0x01415a64
extern "C" unsigned char g_01415a74[];  // 0x01415a74
extern "C" unsigned char g_01415a84[];  // 0x01415a84
extern "C" unsigned char g_01415a9c[];  // 0x01415a9c
struct C_00576770 { void FUN_00576770(unsigned int); };
struct C_00e5cac0 { int FUN_00e5cac0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_007fbf40 {
  int dead0[5];
};
#pragma pack(pop)

struct WinEvent { int BaseCtor(); };
// @ 0x007fbf40
int WinEvent::BaseCtor()
{
  Fr0_007fbf40 fb;
  ((WinProcObj*)(int)this)->Base2Init();
  (*((int*)((char*)&fb + 4))) = (int)this + 24;
  ((::Obj0059a180*)(*((int*)((char*)&fb + 4))))->init();
  *(int*)(char*)(*((int*)((char*)&fb + 4))) = (int)&vtblWinProcBaseA;
  *(int*)(char*)(*((int*)((char*)&fb + 4))) = (int)g_014158f8;
  *(int*)((char*)(int)this) = (int)g_01415a9c;
  *(int*)((char*)(int)this + 4) = (int)g_01415a84;
  *(int*)((char*)(int)this + 8) = (int)g_01415a74;
  *(int*)((char*)(int)this + 16) = (int)g_01415a64;
  *(int*)((char*)(int)this + 24) = (int)g_01415a08;
  *(unsigned char*)((char*)(int)this + 92) = (unsigned char)0;
  *(int*)((char*)(int)this + 96) = -1;
  *(int*)((char*)(int)this + 100) = 0;
  ((C_00576770*)((int)this + 104))->FUN_00576770((unsigned int)((C_00e5cac0*)(int)((int*)((char*)&fb + 11)))->FUN_00e5cac0((unsigned int)(int)g_014159f4));
  (*((int*)((char*)&fb + 0))) = (int)this + 120;
  *(int*)(char*)(*((int*)((char*)&fb + 0))) = 0;
  *(int*)((char*)(int)this + 28) = (int)this + 44;
  *(int*)((char*)(int)this + 32) = (int)this + 48;
  *(int*)((char*)(int)this + 36) = (int)this + 52;
  *(int*)((char*)(int)this + 40) = (int)this + 56;
  (*((int*)((char*)&fb + 16))) = 0;
  for (; (*((int*)((char*)&fb + 16))) < 4; (*((int*)((char*)&fb + 16))) = (*((int*)((char*)&fb + 16))) + 1) {
    *(int*)(char*)((::S_007f93c0*)(int)this)->get((*((int*)((char*)&fb + 16)))) = 0;
  }
  *(int*)((char*)(int)this + 60) = (int)this + 76;
  *(int*)((char*)(int)this + 64) = (int)this + 80;
  *(int*)((char*)(int)this + 68) = (int)this + 84;
  *(int*)((char*)(int)this + 72) = (int)this + 88;
  (*((int*)((char*)&fb + 12))) = 0;
  for (; (*((int*)((char*)&fb + 12))) < 4; (*((int*)((char*)&fb + 12))) = (*((int*)((char*)&fb + 12))) + 1) {
    *(int*)(char*)((::S_007f93d0*)(int)this)->get((*((int*)((char*)&fb + 12)))) = 0;
  }
  return (int)this;
}

struct il2c_vc0 {
  virtual void s0();
  virtual void s1();
};
struct C_004237d0 { void FUN_004237d0(); };
#pragma pack(push, 1)
struct Fr0_007fc200 {
  int dead0[3];
  int v_l8;
};
#pragma pack(pop)

struct D_007fc200 { void FUN_007fc200(); };
// @ 0x007fc200
void D_007fc200::FUN_007fc200()
{
  Fr0_007fc200 fb;
  *(int*)(char*)(int)this = (int)g_01415a9c;
  *(int*)((char*)(int)this + 4) = (int)g_01415a84;
  *(int*)((char*)(int)this + 8) = (int)g_01415a74;
  *(int*)((char*)(int)this + 16) = (int)g_01415a64;
  *(int*)((char*)(int)this + 24) = (int)g_01415a08;
  ((D_007f9fe0*)((int)this + 24))->FUN_007f9fe0();
  ((D_007fa060*)((int)this + 24))->FUN_007fa060();
  fb.v_l8 = (int)this + 120;
  if ((int)*(int*)(char*)fb.v_l8 != 0) {
    ((il2c_vc0*)(int)*(int*)(char*)fb.v_l8)->s1();
  }
  ((C_004237d0*)((int)this + 104))->FUN_004237d0();
  ((S_00a16a20*)((int)this + 24))->f();
  ((WinProcObj*)(int)this)->Dtor();
  return;
}

// @ 0x007fc2a0
void* BehaviorMsg::Base2Init()
{
  // Retain the reserved local from the inlined base construction at /Od.
  ScratchSlots<1>();
  BehaviorMsgBasic* p = &mBasic;
  p->mId = 0;
  ((MsgRefInit*)this)->Base2Init();
  mpVtbl = ((BehaviorMsgVtable*)vtbl_UI_BehaviorMessage);
  mpVtbl = ((BehaviorMsgVtable*)vtbl_SlotMessage);
  mRCFlags = 0;
  mpVtbl = &vtblBehaviorMsgPrimary;
  mUnknownsAll = 0;
  return this;
}

extern "C" void* FUN_006abeb0(unsigned int size);      // 0x006abeb0
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }  // 0x009512c0
void* f_7fb700(void* p);                               // 0x007fb700
struct ServerCtorHelper { EA::Messaging::Server* ctor_impl(); };  // 0x00884a20
extern char ppv_a[], ppv_b[], ppv_c[], ppv_d[];
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);  // 0x00f473a0

// @ 0x007fc330
void f_7fc330(void* param_1)
{
  void* k; void* right; void* p1; void* len; void* chunk; void* cap; void* p30;
  if (EA::Messaging::GetServer() == 0) {
    chunk = FUN_006abeb0(0xc8);
    p30 = chunk ? ((ServerCtorHelper*)chunk)->ctor_impl() : 0;
    ((void (__thiscall*)(void*))((void**)*(void***)p30)[1])(p30);
    ((void (__thiscall*)(void*, int, int))((void**)*(void***)p30)[4])(p30, 4, 0);
    FUN_00883870((unsigned int)p30);
    sBehaviorSystemInitialized = 1;
    cap = ((void* (__thiscall*)(void*))((void**)*(void***)param_1)[1])(param_1);
    len = AllocAligned(0x18, 4, "PluginProc", (EA::Allocator::ICoreAllocator *)EA::UTFWin::GetDefaultAllocator_009512c0());
    if (len) {
      ((WinProcObj*)len)->Base2Init();
      *(void**)((char*)len + 0x0) = (void*)ppv_a;
      *(void**)((char*)len + 0x4) = (void*)ppv_b;
      *(void**)((char*)len + 0x8) = (void*)ppv_c;
      *(void**)((char*)len + 0x10) = (void*)ppv_d;
      k = len;
    }
    else k = 0;
    if (k != sPrevBehaviorWorld) {
      right = sPrevBehaviorWorld;
      if (k) ((void (__thiscall*)(void*))((void**)*(void***)k)[0])(k);
      sPrevBehaviorWorld = k;
      if (right) ((void (__thiscall*)(void*))((void**)*(void***)right)[1])(right);
    }
    ((void (__thiscall*)(void*, void*))((void**)*(void***)cap)[0x104 / 4])(cap, f_7fb700(&sPrevBehaviorWorld));
  }
  p1 = operator new(1, "UI/PluginBroadcasterProc", 0, 0, 0, 0);
  p1 ? ((EventBaseObj*)p1)->SetGlobal() : 0;
}

// @ 0x007fc4b0
bool WinProcHandlerSubobject::OnMessage(int msg, void* arg)
{
  switch (msg) {
    case 0x11:
      mpHost = ResolveRefHost(arg);
      if (sBehaviorRefCount++ == 0)
        f_7fc330(mpHost->GetHost());
      break;
    case 0x12:
      if (--sBehaviorRefCount == 0 && mpHost)
        ShutdownBehaviorWorld(mpHost->GetHost());
      mpHost = 0;
      break;
  }
  return false;
}

// @ 0x007fc600
bool BehaviorWinProcDispatcher::DispatchWinMsg(EA::COM::IRefCount* win, WinEventMsg* winMsg)
{
  BehaviorMsg* filled;
  BehaviorMsg msg;
  filled = FillBehaviorMessage(&msg, win, winMsg);
  mNotifier.Notify(msg.mBasic.mId, filled);
  {
    bool ok = false;
    msg.Dtor();
    return ok;
  }
}

struct il2c_vc0_s007fc690 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc1_s007fc690 { virtual void s0(); virtual void s1(int, int); };
struct C_0056e2d0_s007fc690 { void FUN_0056e2d0(unsigned int); };
struct C_004237d0_s007fc690 { int FUN_004237d0(); };
struct D_007fc690 { bool SetStateString(int a4); };
// @ 0x007fc690
bool D_007fc690::SetStateString(int a4)
{
  int dead_0_15[3];
  int dead_2_66[5];
  int v_l44_b;
  int dead_1_12[5];
  int v_l20;
  unsigned char v_l101_d;
  int v_l100_b;
  int v_l96_a;
  int v_l92[4];
  int v_l76_c;
  int dead_3_16;
  int v_l68;
  char dead_5_b;
  char dead_4;
  char dead_6;
  int dead_7;
  int dead_8_28[3];
  int v_l112;
  ((C_0056e2d0_s007fc690*)(int)&v_l20)->FUN_0056e2d0((unsigned int)((int)this + 80));
  ((eastl::basic_string<wchar_t>*)((int)this + 80))->assign((const wchar_t*)a4, (const wchar_t*)(a4 + (int)((int)Strlen16((const wchar_t *)((unsigned int)a4)) << 1)));
  ((BehaviorMsg*)(int)&v_l92)->Base2Init();
  v_l96_a = (int)(int)InitBehaviorMessage((BehaviorMsg *)((unsigned int)(int)&v_l92), (unsigned int)38760187);
  v_l112 = (int)(int)*(int*)((char*)(int)this + 80);
  v_l76_c = v_l112;
  v_l68 = v_l20;
  v_l100_b = 0;
  for (; v_l100_b < 4; v_l100_b = v_l100_b + 1) {
    if ((int)*(int*)(char*)((::S_007f93d0*)((int)this - 24))->get(v_l100_b) != 0) {
      ((il2c_vc1_s007fc690*)(int)(int)(int)((il2c_vc0_s007fc690*)(int)(int)(int)*(int*)(char*)((::S_007f93d0*)((int)this - 24))->get(v_l100_b))->s11())->s1(v_l44_b, v_l96_a);
    }
  }
  v_l101_d = (unsigned char)1;
  ((BehaviorMsg*)(int)&v_l92)->Dtor();
  ((C_004237d0_s007fc690*)(int)&v_l20)->FUN_004237d0();
  return *(bool*)&v_l101_d;
}

struct il2c_vc0_s007fc790 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc1_s007fc790 { virtual void s0(); virtual void s1(int, int); };
struct D_007fc790 { bool SetStateInt(int a4); };
// @ 0x007fc790
bool D_007fc790::SetStateInt(int a4)
{
  int v_l52_f;
  int dead_1_33[5];
  int v_l28_l;
  int dead_0[5];
  int dead_2;
  unsigned char v_l89_p;
  int v_l88;
  int v_l84_i;
  int v_l80_d;
  int v_l76[4];
  int v_l60;
  char dead_5_16;
  char dead_4_35;
  char dead_3;
  v_l84_i = (int)(int)*(int*)((char*)(int)this + 76);
  *(int*)((char*)(int)this + 76) = a4;
  ((BehaviorMsg*)(int)&v_l76)->Base2Init();
  v_l80_d = (int)(int)InitBehaviorMessage((BehaviorMsg *)((unsigned int)(int)&v_l76), (unsigned int)38760186);
  v_l60 = (int)(int)*(int*)((char*)(int)this + 76);
  v_l52_f = v_l84_i;
  v_l88 = 0;
  for (; v_l88 < 4; v_l88 = v_l88 + 1) {
    if ((int)*(int*)(char*)((::S_007f93d0*)((int)this - 24))->get(v_l88) != 0) {
      ((il2c_vc1_s007fc790*)(int)(int)(int)((il2c_vc0_s007fc790*)(int)(int)(int)*(int*)(char*)((::S_007f93d0*)((int)this - 24))->get(v_l88))->s11())->s1(v_l28_l, v_l80_d);
    }
  }
  v_l89_p = (unsigned char)1;
  ((BehaviorMsg*)(int)&v_l76)->Dtor();
  return *(bool*)&v_l89_p;
}

// 0x007fc690: not byte-exact; the byte-exact version is the lifted one in match/slices/s007fc690/s007fc690.cpp
int SetEventStateString(EventActivateSubobject* self, const wchar_t* text)
{
  EventStateString prev;
  WideStringCopyCtor(&prev, &self->mStateString);
  const wchar_t* end = text + Strlen16(text);
  ((eastl::basic_string<wchar_t>*)&self->mStateString)->assign(text, end);
  BehaviorMsg msg;
  msg.Base2Init();
  BehaviorMsg* filled = InitBehaviorMessage(&msg, 0x24f6efb);
  EventActivateFull* full = static_cast<EventActivateFull*>(self);
  for (int i = 0; i < 4; i++) {
    BehaviorActionCalls** slot = (BehaviorActionCalls**)((::S_007f93d0*)full)->get(i);
    if (*slot) {
      BehaviorMsgReceiver* receiver = (*slot)->GetHandler();
      receiver->OnMessage(static_cast<int>(filled->mBasic.mId), 0);
    }
  }
  msg.Dtor();
  WideStringFreeBuffer(&prev);
  return 1;
}

// 0x007fc790: not byte-exact; the byte-exact version is the lifted one in match/slices/s007fc790/s007fc790.cpp
int SetEventStateInt(EventActivateSubobject* self, int value)
{
  int old = self->mStateInt;
  self->mStateInt = value;
  (void)old;
  BehaviorMsg msg;
  msg.Base2Init();
  BehaviorMsg* filled = InitBehaviorMessage(&msg, 0x24f6efa);
  EventActivateFull* full = static_cast<EventActivateFull*>(self);
  for (int i = 0; i < 4; i++) {
    BehaviorActionCalls** slot = (BehaviorActionCalls**)((::S_007f93d0*)full)->get(i);
    if (*slot) {
      BehaviorMsgReceiver* receiver = (*slot)->GetHandler();
      receiver->OnMessage(static_cast<int>(filled->mBasic.mId), 0);
    }
  }
  msg.Dtor();
  return 1;
}

struct C_7fc860 { void f(int a, int b); };
// @ 0x007fc860
void C_7fc860::f(int a, int b) { ((BehaviorWinProcDispatcher*)this)->DispatchWinMsg((EA::COM::IRefCount*)a, (WinEventMsg*)b); }

// @ 0x007fc880
bool EventDispatchHandler::Dispatch(int msg, void* arg)
{
  ((WinProcHandlerSubobject*)this)->OnMessage(msg, arg);
  switch (msg) {
    case 0x11:
      for (int i = 0; i < 4; ++i) {
        if (*((EventDispatchSlot**)((::S_007f93c0*)Owner())->get(i)) != 0)
          (*((EventDispatchSlot**)((::S_007f93c0*)Owner())->get(i)))->SetPredicateEvent(Owner() ? &mEventIface : 0);
      }
      for (int i = 0; i < 4; ++i) {
        if (*((EventDispatchSlot**)((::S_007f93d0*)Owner())->get(i)) != 0)
          (*((EventDispatchSlot**)((::S_007f93d0*)Owner())->get(i)))->SetActionEvent(Owner() ? &mEventIface : 0);
      }
      break;
    case 0x12:
      for (int i = 0; i < 4; ++i) {
        if (*((EventDispatchSlot**)((::S_007f93c0*)Owner())->get(i)) != 0)
          (*((EventDispatchSlot**)((::S_007f93c0*)Owner())->get(i)))->SetPredicateEvent(0);
      }
      for (int i = 0; i < 4; ++i) {
        if (*((EventDispatchSlot**)((::S_007f93d0*)Owner())->get(i)) != 0)
          (*((EventDispatchSlot**)((::S_007f93d0*)Owner())->get(i)))->SetActionEvent(0);
      }
      mEventSourceWin = 0;
      break;
    case 0xc:
      if (mbActive) {
        int cnt = 0;
        for (int i = 0; i < 4; ++i) {
          EventDispatchSlot** slot = ((EventDispatchSlot**)((::S_007f93d0*)Owner())->get(i));
          if (*slot != 0 && (*slot)->IsActive()) {
            ++cnt;
            if ((*slot)->IsActive() && ((*slot)->GetFlags() & 0x80)) {
              BehaviorMsgReceiver* o = (*slot)->GetHandler();
              if (o != 0)
                o->OnMessage(msg, arg);
            }
          }
        }
        if (cnt == 0)
          mEventIface.SetActive(0);
      }
      break;
    case 0x15:
      if (mbActive) {
        for (int i = 0; i < 4; ++i) {
          EventDispatchSlot** slot = ((EventDispatchSlot**)((::S_007f93d0*)Owner())->get(i));
          if (*slot != 0 && ((*slot)->GetFlags() & 0x100)) {
            BehaviorMsgReceiver* o = (*slot)->GetHandler();
            if (o != 0)
              o->OnMessage(msg, arg);
          }
        }
      }
      break;
  }
  return false;
}

// @ 0x007fcc40
void CreateBehaviorMsg(BehaviorMsg** out, uint32_t msgId)
{
  *out = new ("UI/BehaviorMessage", 0, 0, 0, 0) BehaviorMsg();
  InitBehaviorMessage(*out, msgId);
}

void* __cdecl operator new(unsigned int, void*);  // 0x008ac360
namespace copy_backward_007fcca0_ns {
struct impl {
    static Pair8* do_copy(Pair8* first, Pair8* last, Pair8* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(Pair8* first, Pair8* last, Pair8* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    impl::do_copy(first, last, dest);
}
}

// @ 0x007fcca0
void Pair8Vector::Insert(Pair8* pos, Pair8* value)
{
  if (mEnd != mCap) {
    const Pair8* pValue = value;
    if ((pValue >= pos) && (pValue < mEnd))
      ++pValue;
    ::new((void*)mEnd) Pair8(*(mEnd - 1));
    copy_backward_007fcca0_ns::CopyBackward(pos, mEnd - 1, mEnd);
    *pos = *pValue;
    ++mEnd;
  } else {
    const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
    const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
    Pair8* const pNewData = nNewSize ? (Pair8*)EASTL_Allocate(&mAlloc, nNewSize * sizeof(Pair8), 4, 0) : 0;
    Pair8* pNewEnd = UninitializedCopyPair8(mBegin, pos, pNewData);
    ::new((void*)pNewEnd) Pair8(*value);
    pNewEnd = UninitializedCopyPair8(pos, mEnd, ++pNewEnd);
    ScratchSlots<17>();
    DoFree(mBegin, (unsigned)(mCap - mBegin));
    mBegin = pNewData;
    mEnd = pNewEnd;
    mCap = pNewData + nNewSize;
  }
}

// @ 0x007fcf00
bool EventDispatchHandler::HandleProcessQueue(int msg, void* arg)
{
  ((WinProcHandlerSubobject*)this)->OnMessage(msg, arg);
  if (msg == 0xc) {
    EA::Messaging::GetServer()->ProcessQueue();
  }
  return false;
}

// ---- declarations moved from Spui/_at_007f0000.cpp ----
void  f_50e200(void* p);                               // hash free node
void  f_56f3e0(void* a, void* b);                      // hash lookup
struct KeyPair;
KeyPair* LowerBoundPair(KeyPair* first, KeyPair* last, const KeyPair* key);  // 0x005701b0
inline void VCallV(void* o, int off) {
    ((void(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
struct Vec8 {
    void* b; void* e; void* c; void* alloc;
    void* Emplace(void* pos, void* value);
    struct P2* erase(struct P2* position);   // 0x0050e200
};
template <int N> inline void ScratchSlots_007fd090() { unsigned int slots[N]; }
struct Elem_7fcf40 { unsigned first, second; };   // the 8-byte element (Pair8)
// A Vec8 used as a sorted map: the lower bound of a key is found with LowerBoundPair, a missing key is inserted.
struct VecMap8 : Vec8 {
    void* mUnused10;                // +0x10
    unsigned char mFlag14;          // +0x14
    void** __thiscall FindInsert(void** out, unsigned* key);   // 0x007fd090
    struct InsertResult {  // eastl::pair<iterator, bool>
        void* first; bool second;
        InsertResult(void* const& a, const bool& b) : first(a), second(b) {}
    };
    InsertResult FindInsert(unsigned* key);                    // 0x007fd090 (eastl::vector_map::insert)
    void* Begin() { return b; }
    void* End() { return e; }
    bool Less(const unsigned& x, const unsigned& y) const { return x < y; }
    void* LowerBound(unsigned* key) { return ((void* (*)(void*, void*, void*, unsigned))LowerBoundPair)(Begin(), End(), key, mFlag14); }
};

// @ 0x007fcf40
void* Vec8::Emplace(void* pos, void* value)
{
    int n = (Elem_7fcf40*)pos - (Elem_7fcf40*)b;
    if (pos != e || e == c) {
        ((Pair8Vector*)this)->Insert((Pair8*)pos, (Pair8*)value);
    } else {
        void* mem = FUN_008ac360(8, (Pair8*)(*(Elem_7fcf40**)&e)++);
        mem ? (*(Elem_7fcf40*)mem = *(Elem_7fcf40*)value, (Elem_7fcf40*)mem) : 0;
    }
    return (Elem_7fcf40*)b + n;
}

#pragma optimize("y", off)
struct il2c_vc0_s007fcff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
};
struct il2c_vc1_s007fcff0 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_0164b414[];
extern "C" unsigned char g_0164b418[];
namespace SP { namespace Traits { class cIClassifierFactory; } }
namespace eastl {
    template <class K> struct less_s0056_df80;
    class allocator_s0056_df80;
    template <class T, class A> class vector_s0056_df80;
    template <class T1, class T2> struct pair_s0056_df80;
    template <class K, class T, class C, class A, class R> class vector_map_s0056_df80 {
    public:
        pair_s0056_df80<pair_s0056_df80<K, T>*, pair_s0056_df80<K, T>*> equal_range(const K& k);   // 0x0056f3e0
    };
}
typedef eastl::vector_map_s0056_df80<unsigned int, SP::Traits::cIClassifierFactory*, eastl::less_s0056_df80<unsigned int>,
    eastl::allocator_s0056_df80, eastl::vector_s0056_df80<eastl::pair_s0056_df80<unsigned int, SP::Traits::cIClassifierFactory*>, eastl::allocator_s0056_df80> > FactoryMap_s007fcff0;
// @ 0x007fcff0
extern "C" void RefCountRelease(void* p) throw(...)
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l40_a;
    int dead_0[5];
    int v_l44;
    int dead_1[4];
    if (p != 0) {
        (((FactoryMap_s007fcff0*)g_0164b414)->*reinterpret_cast<void (FactoryMap_s007fcff0::*)(int*, void**)>(&FactoryMap_s007fcff0::equal_range))(&v_l16_i, &p);
        if (v_l16_i != v_l12_40) {
            v_l8 = v_l16_i;
        } else {
            v_l40_a = *(int*)g_0164b418;
            v_l8 = v_l40_a;
        }
        v_l44 = *(int*)g_0164b418;
        if (v_l8 != v_l44) {
            *(int*)((char*)v_l8 + 4) = (int)(*(int*)((char*)v_l8 + 4) - 1);
            if (*(int*)((char*)v_l8 + 4) == 0) {
                ((il2c_vc0_s007fcff0*)p)->s40();
                ((Vec8*)g_0164b414)->erase((P2*)v_l8);
                ((il2c_vc1_s007fcff0*)p)->s1();
            }
        }
    }
}
#pragma optimize("", on)

// @ 0x007fd090
VecMap8::InsertResult VecMap8::FindInsert(unsigned* key)
{
    void* found = LowerBound(key);
    if (found != End() && !Less(*key, *(unsigned*)found))
        return InsertResult(found, false);
    ScratchSlots_007fd090<2>();
    return InsertResult(Emplace(found, key), true);
}

#pragma optimize("y", off)
struct il2c_vc0_s007fd140 {
    virtual int s0();
};
struct il2c_vc1_s007fd140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39();
};
extern "C" unsigned char g_0164b414[];
extern "C" unsigned char g_0164b418[];
// @ 0x007fd140
extern "C" void RefCountAdd(void* p) throw(...)
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l20;
    int v_l28[2];
    int v_l64_n;
    int v_l60;
    int dead_0_12[5];
    int v_l36_i;
    int v_l32;
    int dead_1[8];
    if ((*(int*)&p) != 0) {
        v_l8 = 1;
        (((FactoryMap_s007fcff0*)g_0164b414)->*reinterpret_cast<void (FactoryMap_s007fcff0::*)(int*, void**)>(&FactoryMap_s007fcff0::equal_range))(&v_l36_i, &p);
        if (v_l36_i != v_l32) {
            v_l12_40 = v_l36_i;
        } else {
            v_l60 = *(int*)g_0164b418;
            v_l12_40 = v_l60;
        }
        v_l64_n = *(int*)g_0164b418;
        if (v_l12_40 == v_l64_n) {
            v_l20 = (*(int*)&p);
            v_l16_i = v_l8;
            (((VecMap8*)g_0164b414)->*reinterpret_cast<void (VecMap8::*)(int*, int*)>(static_cast<VecMap8::InsertResult (VecMap8::*)(unsigned*)>(&VecMap8::FindInsert)))(v_l28, &v_l20);
            ((il2c_vc0_s007fd140*)(*(int*)&p))->s0();
        } else {
            *(int*)((char*)v_l12_40 + 4) = (int)(*(int*)((char*)v_l12_40 + 4) + 1);
            v_l8 = *(int*)((char*)v_l12_40 + 4);
        }
        if (v_l8 == 1) {
            ((il2c_vc1_s007fd140*)(*(int*)&p))->s39();
        }
    }
}
#pragma optimize("", on)

// ---- items of slice s007fd200 begin (byte-exact, lifted) ----
struct il2c_vc0_s007fd200 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s007fd200 {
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
    virtual int s21();
};
// ---- items of slice s007fd200 end

// @ 0x007fd200
__declspec(noinline) void ActionBaseObj::SetFlag(unsigned a4, int a8)
{
    int v_l8;
    int v_l16;
    int v_l12;
    v_l8 = (int)(int)*(int*)((char*)(int)this + 16);
    v_l12 = (int)(int)(~a4 & (int)*(int*)((char*)(int)this + 16));
    if ((int)(unsigned char)a8 != 0) {
        v_l12 = v_l12 | a4;
    }
    if (v_l8 == v_l12) {
    } else {
        *(int*)((char*)(int)this + 16) = v_l12;
        v_l16 = (int)(int)((int)*(int*)((char*)(int)this + 56) != 0 ? (int)(int)((il2c_vc0_s007fd200*)(int)*(int*)((char*)(int)this + 56))->s7() : 0);
        if (v_l16 != 0) {
            if (((v_l8 ^ v_l12) & 1) != 0) {
                if ((int)(unsigned char)(int)((il2c_vc1_s007fd200*)(int)(int)*(int*)((char*)(int)this + 56))->s21() != 0) {
                    if ((int)((int)*(int*)((char*)(int)this + 16) & 1) != 0) {
                        RefCountAdd((void*)v_l16);
                    } else {
                        RefCountRelease((void*)v_l16);
                    }
                }
            }
        }
    }
    return;
}

// ---- items of slice s007fd390 begin (byte-exact, lifted) ----
extern char g_ser_type_7fd430[];
struct il2c_vc0_s007fd390 {
    virtual int s0(int, int);
};
struct C_007f53c0 { int FUN_007f53c0(unsigned int); };
// ---- items of slice s007fd390 end

// @ 0x007fd390
extern "C" bool __cdecl FUN_007fd390(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int v_l16;
    int v_l12;
    v_l12 = (int)((C_007f53c0*)a8)->FUN_007f53c0((unsigned int)a12);
    v_l8 = (int)((il2c_vc0_s007fd390*)a16)->s0((int)(int)((int)*(int*)((char*)a12 + 20) << 2), 4);
    if (v_l8 != 0) {
        *(int*)((char*)a4 + 4) = v_l8;
        *(int*)((char*)a4 + 8) = (int)(int)*(int*)((char*)a12 + 20);
        *(int*)(char*)a4 = (int)g_ser_type_7fd430;
        v_l16 = 0;
        for (; (unsigned int)v_l16 < (unsigned int)*(int*)((char*)a12 + 20); v_l16 = v_l16 + 1, v_l12 = v_l12 + 4, v_l8 = v_l8 + 4) {
            *(int*)(char*)v_l8 = (int)(int)*(int*)(char*)v_l12;
        }
        return (unsigned char)1;
    }
        return (unsigned char)0;
}

struct SerBuffer {
    void* type;      // +0
    void* base;      // +4
    unsigned count;  // +8
};
struct SerItem14 {
    char pad[0x14];
    unsigned count;  // +0x14
};
struct C53 {
    char pad0[4];
    unsigned off;
    void* M(SerItem14* item);
};
// @ 0x007fd430
bool ReadSerItem(SerBuffer* p, C53* self, SerItem14* item)
{
    p->type = g_ser_type_7fd430;
    p->base = self->M(item);
    p->count = item->count;
    return true;
}

struct il2c_vc0_s007fd2d0 { virtual void s0(); virtual void s1(); };
struct il2c_vc1_s007fd2d0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc2_s007fd2d0 { virtual void s0(); };
struct C_007f53c0_s007fd2d0 { int FUN_007f53c0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_007fd2d0 {
  int v_l28; int v_l24; int v_l20; int v_l16; int v_l12; int v_l8;
};
#pragma pack(pop)
// @ 0x007fd2d0
extern "C" bool __cdecl FUN_007fd2d0(int a4, int a8, int a12)
{
  Fr0_007fd2d0 fb;
  fb.v_l12 = (int)(int)*(int*)((char*)a8 + 4);
  fb.v_l8 = (int)((C_007f53c0_s007fd2d0*)a4)->FUN_007f53c0((unsigned int)a12);
  fb.v_l16 = 0;
  for (; (unsigned int)fb.v_l16 < (unsigned int)*(int*)((char*)a12 + 20); fb.v_l16 = fb.v_l16 + 1, fb.v_l8 = fb.v_l8 + 4, fb.v_l12 = fb.v_l12 + 4) {
    fb.v_l24 = 0;
    fb.v_l20 = (int)(int)*(int*)(char*)fb.v_l8;
    if (fb.v_l20 != 0) {
      ((il2c_vc0_s007fd2d0*)fb.v_l20)->s1();
    }
    fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l12;
    if (fb.v_l28 != 0) {
      fb.v_l24 = ((il2c_vc1_s007fd2d0*)fb.v_l28)->s3(37985327);
      if (fb.v_l24 != 0) {
        ((il2c_vc2_s007fd2d0*)fb.v_l24)->s0();
      }
    }
    *(int*)(char*)fb.v_l8 = fb.v_l24;
  }
  return (bool)(unsigned char)1;
}

// 0x007fd2d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s007fd2d0/s007fd2d0.cpp
bool __cdecl SerMarshaller_ActionRead(const EA::UTFWin::SerItem* dstItem,
                                      const EA::UTFWin::SerItem* srcItem,
                                      const EA::UTFWin::SerPropertyInfo* prop)
{
  EA::COM::IUnknown32** srcPtr = static_cast<EA::COM::IUnknown32**>(srcItem->mpBase);
  EA::COM::IUnknown32** dstPtr = static_cast<EA::COM::IUnknown32**>(dstItem->PropertyAddress(*prop));
  for (unsigned i = 0; i < prop->count; ++i) {
    EA::COM::IUnknown32* created = 0;
    EA::COM::IUnknown32* old = *dstPtr;
    if (old)
      old->Release();
    EA::COM::IUnknown32* slot = *srcPtr;
    if (slot) {
      created = static_cast<EA::COM::IUnknown32*>(
          slot->AsInterface(static_cast<EA::COM::InterfaceId>(0x2439c2f)));
      if (created)
        created->AddRef();
    }
    *dstPtr = created;
    ++dstPtr;
    ++srcPtr;
  }
  return true;
}

// Layout-matched stand-ins for the /O2 cSPUIBehaviorTimeFunction* constructors.
// The retail relocation masks hide which vtable each constructor installs, so only
// the vtable slot indices and the member offsets matter here.
struct PrimBase_s007fd460 {
  virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
  virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
  virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
  virtual void v12(bool); virtual void v13() = 0; virtual bool v14() = 0; virtual bool v15();
  virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
  virtual void v20() = 0; virtual void v21() = 0; virtual float v22(float); virtual void v23() = 0;
  virtual bool v24(); virtual float v25(float) = 0;
};
struct RefCountBase_s007fd460 {
  virtual long AddRef() = 0; virtual long Release() = 0; virtual long GetRefCount() = 0;
  int mRefCount;
};
struct cSPUIBehaviorTimeFunction_s007fd460 : PrimBase_s007fd460, RefCountBase_s007fd460 {
  float mParamDuration;         // +0x0c
  float mParamFrequency;        // +0x10
  float mParamDamping;          // +0x14
  float mParamEaseInTimeFactor; // +0x18
  float mParamEaseOutTimeFactor;// +0x1c
  float mParamPreDelayFactor;   // +0x20
  float mParamPostDelayFactor;  // +0x24
  float mParamUser1;            // +0x28
  float mParamUser2;            // +0x2c
  float mParamUser3;            // +0x30
  float mParamUser4;            // +0x34
  bool  mbExpired;              // +0x38
  bool  mbNegated;              // +0x39
  bool  mbDirty;                // +0x3a
  float mTime;                  // +0x3c
  float mWorkTimeFrom;          // +0x40
  float mWorkTimeTo;            // +0x44
  float Ease(float t) { return ((TimeFunctionObj*)this)->Ease(t); }
  void SetParams(float duration, float pre, float post);
  cSPUIBehaviorTimeFunction_s007fd460();
  virtual void v12(bool) = 0;
  virtual bool v15() = 0;
  virtual bool v24() = 0;
  virtual float v22(float);
};
struct cSPUIBehaviorTimeFunctionRamp : cSPUIBehaviorTimeFunction_s007fd460 {
  cSPUIBehaviorTimeFunctionRamp();
  virtual float v22(float t);
  virtual bool v24();
  void SetParams(float duration, float pre, float post);
};
struct cSPUIBehaviorTimeFunctionSmoothRamp : cSPUIBehaviorTimeFunctionRamp {
  cSPUIBehaviorTimeFunctionSmoothRamp(float a, float b);
  virtual float v22(float t);
};

// @ 0x007fd460
cSPUIBehaviorTimeFunctionRamp::cSPUIBehaviorTimeFunctionRamp()
{
  mParamDuration = 1.0f;
}

// @ 0x007fd4a0
void cSPUIBehaviorTimeFunctionRamp::SetParams(float duration, float pre, float post)
{
    v09();
    mParamPreDelayFactor = pre;
    mParamPostDelayFactor = post;
    mParamDuration = duration;
    v24();
}

// @ 0x007fd4e0
float cSPUIBehaviorTimeFunctionRamp::v22(float t)
{
    float r = 0.0f;
    if (mWorkTimeFrom <= t) {
        if (mTime <= mWorkTimeTo)
            r = (t - mWorkTimeFrom) / (mWorkTimeTo - mWorkTimeFrom);
        else
            r = 1.0f;
    }
    return r;
}

// @ 0x007fd540
bool cSPUIBehaviorTimeFunctionRamp::v24()
{
    if (mParamDuration >= 0.0f && mParamDuration < 1.52587890625e-05f)
        mParamDuration = 1.52587890625e-05f;
    return ((TimeFunctionObj*)this)->BaseEval();
}

// @ 0x007fd570
cSPUIBehaviorTimeFunctionSmoothRamp::cSPUIBehaviorTimeFunctionSmoothRamp(float a, float b)
{
  mParamDuration = 1.0f;
  mParamEaseInTimeFactor = a;
  mParamEaseOutTimeFactor = b;
}

// @ 0x007fd5c0
float cSPUIBehaviorTimeFunctionSmoothRamp::v22(float t)
{
  float u = 0.0f;
  if (mWorkTimeFrom <= t) {
    if (mTime <= mWorkTimeTo)
      u = (t - mWorkTimeFrom) / (mWorkTimeTo - mWorkTimeFrom);
    else
      u = 1.0f;
  }
  return Ease(u);
}

struct cSPUIBehaviorTimeFunctionDampedPeriodic : cSPUIBehaviorTimeFunction_s007fd460 {
  bool mbCeilingMode;           // +0x48
  bool mbInitialized;           // +0x49
  char pad4a[2];
  unsigned int mPeriodicType;   // +0x4c
  cSPUIBehaviorTimeFunctionDampedPeriodic(bool ceiling);
  void SetParams(float duration, float pre, float post, float freq, float damping, int periodicType);
  virtual void v12(bool param);
  virtual bool v15();
  virtual float v22(float t);
};
// @ 0x007fd610
cSPUIBehaviorTimeFunctionDampedPeriodic::cSPUIBehaviorTimeFunctionDampedPeriodic(bool ceiling)
{
  mbCeilingMode = ceiling;
  mbInitialized = false;
  mPeriodicType = 1;
}

// @ 0x007fd650
void cSPUIBehaviorTimeFunctionDampedPeriodic::SetParams(float duration, float pre, float post, float freq, float damping, int periodicType)
{
    if (periodicType != -1)
        mPeriodicType = periodicType;
    v09();
    mParamPreDelayFactor = pre;
    mParamPostDelayFactor = post;
    mParamFrequency = freq;
    mParamDamping = damping;
    mParamDuration = duration;
    v24();
    mbInitialized = true;
}

// @ 0x007fd6b0
void cSPUIBehaviorTimeFunctionDampedPeriodic::v12(bool param)
{
  if (mParamDamping > 0.0f || v14()) {
    ((TimeFunctionObj*)this)->SetNegated(param);
    v09();
  }
}

// @ 0x007fd700
bool cSPUIBehaviorTimeFunctionDampedPeriodic::v15()
{
    if (mParamDamping < 0.0f)
        return ((TimeFunctionObj*)this)->IsExpired();
    float t = mTime;
    float wf = mWorkTimeFrom;
    if (wf < t) {
        float e = expf(-(t - wf) * mParamDamping);
        if (e < 0.001f) {
            return mTime > mParamDuration;
        }
    }
    return false;
}

// @ 0x007fd790
float cSPUIBehaviorTimeFunctionDampedPeriodic::v22(float t)
{
    float f5 = 1.0f;
    float f1 = 0.0f;
    float local = t - mWorkTimeFrom;
    if (local > 0.0f) {
        if (mParamDamping > 0.0f) {
            f5 = expf(-(mParamDamping * local));
        } else if (mParamDamping < 0.0f && t > mWorkTimeTo) {
            local = mWorkTimeTo - mWorkTimeFrom;
        }
        float v = v25(local);
        f1 = 1.0f - v * f5;
    }
    return f1;
}

// ---- declarations moved from Spui/_at_007f0000.cpp (0x007fd840) ----
extern float gAngularFrequencyScale;  // 0x0164b620, set to 2*pi at startup
struct Damped {
    char  pad0[0xc];
    float mParamDuration;        // +0x0c
    float mParamFrequency;       // +0x10
    float mParamDamping;         // +0x14
    char  pad18[8];
    float mParamPreDelayFactor;  // +0x20
    float mParamPostDelayFactor; // +0x24
    char  pad28[0x18];
    float mWorkTimeFrom;         // +0x40
    float mWorkTimeTo;           // +0x44
    char  mbCeilingMode;         // +0x48
    char  pad49[3];
    unsigned mPeriodicType;      // +0x4c
    float v25(float t);
};

// @ 0x007fd840
float Damped::v25(float t)
{
    float r = 1.0f;
    if (mPeriodicType - 1 == 0)
        r = cosf(mParamFrequency * gAngularFrequencyScale * t);
    if (mbCeilingMode)
        r = (r + 1.0f) * 0.5f;
    return r;
}

// @ 0x007fd890
bool DampedTimeFunction::ValidateDamped()
{
  if (mParamFrequency < 0.0f)
    mParamFrequency = 0.0f;
  BaseEval();
  float delta = mWorkTimeTo - mWorkTimeFrom;
  float damping = mParamDamping;
  if (damping == 0.0f) {
    if (0.0f < delta && CanExpire()) {
      mParamDamping = -(static_cast<float>(log(0.0010000000474974513)) / delta);
      BaseEval();
    }
  } else if (0.0f < damping) {
    mParamDuration = ((-1.0f / damping) * static_cast<float>(log(0.0010000000474974513))) /
                     (1.0f - mParamPreDelayFactor - mParamPostDelayFactor);
    BaseEval();
  }
  return true;
}

// ---- declaration moved from Spui/_at_007f0000.cpp (0x007fda80) ----
struct SerItem;  // stand-in name for the mangled signature; fields use EA::UTFWin::SerItem
extern "C" char g_1415dd0[];
// @ 0x007fda80
bool SerReadA(SerItem* out, void* src)
{
    IObj* p = *(IObj**)((char*)src + 4);
    VCallV(p, 0x14);
    EA::UTFWin::SerItem* o = (EA::UTFWin::SerItem*)out;
    o->mpBase = p;
    o->mCount = 1;
    o->mpType = (EA::UTFWin::SerTypeInfo*)g_1415dd0;
    return true;
}

// @ 0x007fdab0
WinInterpolatorAction::WinInterpolatorAction()
{
  ActionBaseObj::Base2Init();
  StopwatchWordView* sw = &mStopwatch;
  mpVtblPrimary = &vtblWinInterpolatorAction;
  mRefCountBase.mpVtbl = &vtblWinInterpolatorRefCount;
  mHandlerBase.mpVtbl = &vtblWinInterpolatorHandler;
  mpTimeFunction = 0;
  mpValueInterp = 0;
  mLastTime = 0.0f;
  ((EA::Stopwatch*)sw)->EA::Stopwatch::Stopwatch(5, false);
  SetFlag(0x80, 1);
  SetFlag(0x100, 1);
  // Explicit words preserve the retail reset's store schedule in VC2008.
  if (sw->mnUnits == 1) {
    sw->mnStartTime = __rdtsc();
    sw->mnElapsedHigh = 0;
    sw->mnElapsedLow = 0;
  } else {
    LargeInt li;
    QueryPerformanceCounter(&li);
    sw->mnElapsedHigh = 0;
    sw->mnElapsedLow = 0;
    sw->mnStartTime = li.Quad;
  }
}

extern "C" char g_164b414[];
extern "C" char g_154273c[];
extern "C" char g_1542740[];
extern "C" char g_1542744[];
extern "C" char g_1542748[];
extern "C" char g_154274c[];
extern "C" char g_1542750[];
extern "C" char g_1542754[];
extern "C" char g_1542758[];
extern "C" char g_154275c[];
extern "C" char g_1542760[];
extern "C" char g_1542764[];
extern "C" char g_1542768[];
extern "C" char g_154276c[];
extern "C" char g_1542770[];
extern "C" char g_1542774[];
extern "C" char g_1542778[];
extern "C" char g_154277c[];
extern "C" char g_1542780[];
extern "C" char g_1542784[];
extern "C" int atexit(void (__cdecl*)());
extern void FUN_013c0320(void);
// @ 0x012f6d50
void init_164b414()
{
  uint32_t unused[2];
  ((BehaviorVectorMapHolder*)g_164b414)->BehaviorVectorMapHolder::BehaviorVectorMapHolder();
  atexit(&FUN_013c0320);
}

// @ 0x012f6d80
void init_154273c()
{
  *(int*)g_154273c = 1;
  *(int*)g_1542740 = 0;
  *(void**)g_1542744 = (void*)&sPredicateCustomProp; *(int*)g_1542748 = 0x3335c13; *(short*)g_154274c = 0x13; *(int*)g_1542750 = 0x28; *(int*)g_1542754 = 1; *(int*)g_1542758 = 0;
  *(void**)g_154275c = (void*)&sPredicateCustomProp; *(int*)g_1542760 = 0x3335c14; *(short*)g_1542764 = 0x13; *(int*)g_1542768 = 0x2c; *(int*)g_154276c = 1; *(int*)g_1542770 = 0;
  *(void**)g_1542774 = (void*)&sPredicateCustomProp; *(int*)g_1542778 = 0x3335c15; *(short*)g_154277c = 0x13; *(int*)g_1542780 = 0x30; *(int*)g_1542784 = 1;
}

// @ 0x012f6e50
void InitBehaviorEventSerProps()
{
  sBehaviorEventProps[0].count = 1;
  sBehaviorEventProps[1].name = 0;
  sBehaviorEventProps[1].custom = &sPredicateCustomProp;
  sBehaviorEventProps[1].id = 0x3335c13;
  sBehaviorEventProps[1].type = 0x13;
  sBehaviorEventProps[1].offset = 0x30;
  sBehaviorEventProps[1].count = 1;
  sBehaviorEventProps[2].name = 0;
  sBehaviorEventProps[2].custom = &sPredicateCustomProp;
  sBehaviorEventProps[2].id = 0x3335c14;
  sBehaviorEventProps[2].type = 0x13;
  sBehaviorEventProps[2].offset = 0x34;
  sBehaviorEventProps[2].count = 1;
  sBehaviorEventProps[3].name = 0;
  sBehaviorEventProps[3].custom = &sPredicateCustomProp;
  sBehaviorEventProps[3].id = 0x3335c15;
  sBehaviorEventProps[3].type = 0x13;
  sBehaviorEventProps[3].offset = 0x38;
  sBehaviorEventProps[3].count = 1;
  sBehaviorEventProps[4].name = 0;
  sBehaviorEventProps[4].custom = &sActionCustomProp;
  sBehaviorEventProps[4].id = 0x3335c41;
  sBehaviorEventProps[4].type = 0x13;
  sBehaviorEventProps[4].offset = 0x4c;
  sBehaviorEventProps[4].count = 1;
  sBehaviorEventProps[5].name = 0;
  sBehaviorEventProps[5].custom = &sActionCustomProp;
  sBehaviorEventProps[5].id = 0x3335c42;
  sBehaviorEventProps[5].type = 0x13;
  sBehaviorEventProps[5].offset = 0x50;
  sBehaviorEventProps[5].count = 1;
  sBehaviorEventProps[6].name = 0;
  sBehaviorEventProps[6].custom = &sActionCustomProp;
  sBehaviorEventProps[6].id = 0x3335c43;
  sBehaviorEventProps[6].type = 0x13;
  sBehaviorEventProps[6].offset = 0x54;
  sBehaviorEventProps[6].count = 1;
  sBehaviorEventProps[7].name = 0;
  sBehaviorEventProps[7].custom = &sActionCustomProp;
  sBehaviorEventProps[7].id = 0x3335c44;
  sBehaviorEventProps[7].type = 0x13;
  sBehaviorEventProps[7].offset = 0x58;
  sBehaviorEventProps[7].count = 1;
}

// Globals this file owns
extern "C" char g_164b414[16] = {0};  // 0x0164b414
extern "C" float g_014154a4 = 1e+09f;   // 0x014154a4
extern "C" char g_154273c[4] = {0};   // 0x0154273c
extern "C" char g_1542740[4] = {0};   // 0x01542740
extern "C" char g_1542744[4] = {0};   // 0x01542744
extern "C" char g_1542748[4] = {0};   // 0x01542748
extern "C" char g_154274c[4] = {0};   // 0x0154274c
extern "C" char g_1542750[4] = {0};   // 0x01542750
extern "C" char g_1542754[4] = {0};   // 0x01542754
extern "C" char g_1542758[4] = {0};   // 0x01542758
extern "C" char g_154275c[4] = {0};   // 0x0154275c
extern "C" char g_1542760[4] = {0};   // 0x01542760
extern "C" char g_1542764[4] = {0};   // 0x01542764
extern "C" char g_1542768[4] = {0};   // 0x01542768
extern "C" char g_154276c[4] = {0};   // 0x0154276c
extern "C" char g_1542770[4] = {0};   // 0x01542770
extern "C" char g_1542774[4] = {0};   // 0x01542774
extern "C" char g_1542778[4] = {0};   // 0x01542778
extern "C" char g_154277c[4] = {0};   // 0x0154277c
extern "C" char g_1542780[4] = {0};   // 0x01542780
extern "C" char g_1542784[4] = {0};   // 0x01542784
