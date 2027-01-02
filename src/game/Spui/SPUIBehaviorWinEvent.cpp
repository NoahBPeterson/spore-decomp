// src/game/Spui/SPUIBehaviorWinEvent.cpp
// Object file: Spui/SPUIBehaviorWinEvent.obj.

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerTypeInfo.h"
#include "cSPUIWinEventBroadcaster.h"
#include <cstddef>
#include <math.h>
struct VObj;
void* CastPlantUnk_s0105_aa50(VObj*);  // 0x007fe970
namespace EA { namespace COM { class IRefCount; } }
struct BehaviorEventOwner {  // defined in Spui/SPUIBehavior.cpp
    void SerUpdate();  // 0x007fa1d0
};
struct EventActivateSubobject {  // defined in Spui/SPUIBehavior.cpp
    bool Activate(unsigned char);  // 0x007fb480
};
namespace EA { namespace COM { class IRefCount; } }
struct BehaviorMsg {  // defined in Spui/SPUIBehavior.cpp
    bool SetUnknown(int, EA::COM::IRefCount*);  // 0x007fa6d0
    EA::COM::IRefCount* GetUnknown(int);  // 0x007fa690
};
struct BehaviorPredicateCalls;
bool EvaluatePredicates(BehaviorPredicateCalls***, int, int*);  // 0x007fa520

using EA::UTFWin::SerItem;
using EA::UTFWin::SerTypeInfo;

extern "C" SerTypeInfo gBoolStateEventSerTypeInfo; // 0x014161f4
extern char kWinEventVtbl0[], kWinEventVtbl4[], kWinEventVtbl8[], kWinEventVtbl10[], kWinEventVtbl18[];
extern char kWinBoolEventVtbl0[], kWinBoolEventVtbl4[], kWinBoolEventVtbl8[], kWinBoolEventVtbl10[], kWinBoolEventVtbl18[];

struct IBehaviorMsg;

struct IBehaviorWindow {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual IBehaviorWindow* AsInterface(unsigned id);  // +0x0c
  virtual void Slot04();
  virtual IBehaviorWindow* GetManager(); // +0x14
  virtual void Slot06();
  virtual unsigned GetId();              // +0x1c
  virtual void Slot08();
  virtual void Slot09();
  virtual unsigned GetFlags();           // +0x28
  virtual unsigned GetState();           // +0x2c
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void* GetActiveFocus(int which); // +0x48
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void SetFlag(int flag, bool val); // +0x7c
};

struct IBehaviorMsg {
  virtual void Slot00();                 // +0x00
  virtual void AddRef();                 // +0x04
  virtual void Release();                // +0x08
  virtual void* AsInterface(int id);     // +0x0c
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void SetStateFlag(bool val);   // +0x3c
  virtual void Slot16();
  virtual void Slot17();
  virtual void SetActive(int val);       // +0x48

};

struct BehaviorMsgData {
  IBehaviorMsg vtbl;                     // +0x00
  int pad04[3];                          // +0x04..+0x0f
  unsigned mStateValue;                  // +0x10
  int pad14;                             // +0x14
  unsigned mSourceWinId;                 // +0x18
  int pad1c;                             // +0x1c
  int mIsInitial;                        // +0x20
  int pad24[3];                          // +0x24..+0x2f
  void* mpEventKey;                      // +0x30
};

struct BehaviorEventArgs {
  int pad00[2];                          // +0x00..+0x07
  int mType;                             // +0x08
  int mSubType;                          // +0x0c
  unsigned mOldFlags;                    // +0x10
  unsigned mNewFlags;                    // +0x14
  BehaviorEventArgs* mpNested;           // +0x18
};

struct IMsgServer {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void RegisterTarget(void* target, unsigned msgId);             // +0x20
  virtual void v9();
  virtual void v10();
  virtual void UnregisterTarget(void* target, unsigned msgId, int prio); // +0x2c
};

struct EventDispatchHandler {
  virtual void Slot00();
  virtual void SendBehavior(void* key, void* msg); // +0x04
  bool Dispatch(int msg, void *arg);           // 0x007fc880
};

extern "C" cSPUIWinEventBroadcaster* kBehaviorBroadcastServer = 0; // 0x0164b1f8

struct IBehaviorTargetObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5(); // +0x14
};

void** __fastcall ReleaseRefMember(void** ref);  // 0x00c463d0

struct BehaviorMsg;
struct BehaviorMsgData;
// Holds one reference to a behavior message while it is being filled in.
struct BehaviorMsgRef {
  IBehaviorMsg* mpPtr;
  BehaviorMsgRef() : mpPtr(0) {}
  ~BehaviorMsgRef() { if (mpPtr) mpPtr->Release(); }
  BehaviorMsg** AsOutParam() { return reinterpret_cast<BehaviorMsg**>(ReleaseRefMember(reinterpret_cast<void**>(&mpPtr))); }
  BehaviorMsg* Msg() const { return reinterpret_cast<BehaviorMsg*>(mpPtr); }
  BehaviorMsgData* Data() const { return reinterpret_cast<BehaviorMsgData*>(mpPtr); }
};

namespace EA { namespace Messaging { class Server; Server* GetServer(); }} using ::EA::Messaging::GetServer;  // 0x00883860
#include "EA/UTFWin/MultiHeapObject.h"
extern "C" void* FUN_007fe950(void* p) throw(...);                       // 0x007fe950
extern "C" void* FUN_005c2570(void* p) throw(...);                               // 0x005c2570
struct BehaviorMsg;
void CreateBehaviorMsg(BehaviorMsg** out, unsigned int msgId);  // 0x007fcc40
struct D_007fc200 { void FUN_007fc200(); };  // defined in Spui/SPUIBehavior.cpp

// The interfaces at the front of an event object, so that the messaging server gets its dispatcher as a base class.
struct WinEventInterfaces {
  virtual void Slot00();
  void* mVtbl4;                          // +0x04
  void* mVtbl8;                          // +0x08
  int pad0c;                             // +0x0c
};
struct WinEventObject : WinEventInterfaces, EventDispatchHandler {
};

struct WinEvent {
  void* mVtbl0;                          // +0x00
  void* mVtbl4;                          // +0x04
  void* mVtbl8;                          // +0x08
  int pad0c;                             // +0x0c
  EventDispatchHandler mDispatcher;       // +0x10
  IBehaviorWindow* mpWindow;             // +0x14
  IBehaviorMsg* mpTarget;                // +0x18
  char pad1c[0x4c];                      // +0x1c..+0x67
  unsigned mBehaviorKind;                // +0x68
  char pad6c[0x0c];                      // +0x6c..+0x77
  IBehaviorMsg* mpBehaviorMsg;           // +0x78
  bool mbMessageTargetRegistered;        // +0x7c
  unsigned mMessageType;                 // +0x80
  unsigned mMessageWinId;                // +0x84
  char mbBroadcastMode;                  // +0x88
  bool mbOrigialVisibility;              // +0x89

  int BaseCtor();                       // 0x007fbf40
  void BaseDtor() { reinterpret_cast<D_007fc200*>(this)->FUN_007fc200(); }  // 0x007fc200
  void BaseSetValue(int);                // 0x007f9ae0
  void SerUpdateWin();                   // 0x007feb70
  __declspec(noinline) WinEvent* Ctor(unsigned type, unsigned winId, bool broadcast); // 0x007ff400
  void* DeletingDtor(unsigned char flags); // 0x007fea90
  bool IsThisType();                     // 0x007fe7a0
  bool IsWinState(unsigned v);           // 0x007fead0
  void SetWinMessageType(unsigned t);    // 0x007fec00
  void SetMessageWinId(unsigned id);     // 0x007fec90
  bool CreateBehaviorMessage(void** out, unsigned kind, BehaviorEventArgs* args); // 0x007fed20
  bool Pred(bool value, bool initial);   // 0x007fe7d0

  EventDispatchHandler* Handler() { return static_cast<EventDispatchHandler*>(reinterpret_cast<WinEventObject*>(this)); }
  __forceinline void RegisterMessage(unsigned type) {
    IMsgServer* server = reinterpret_cast<IMsgServer*>(GetServer());
    if (server && !mbMessageTargetRegistered && mpWindow && !IsWinState(mpWindow->GetId())) {
      server->RegisterTarget(Handler(), type);
      mbMessageTargetRegistered = true;
    }
  }
  __forceinline void UnregisterMessage(unsigned type) {
    IMsgServer* server = reinterpret_cast<IMsgServer*>(GetServer());
    if (server && mbMessageTargetRegistered) {
      server->UnregisterTarget(Handler(), type, -9999);
      mbMessageTargetRegistered = false;
    }
  }
};

struct WinBoolStateEvent : WinEvent {
  unsigned mBoolOp;                      // +0x8c

  WinBoolStateEvent* Ctor(unsigned unused, unsigned type, unsigned winId, bool broadcast); // 0x007ff470
};

// The +0x10 subobject (vtable kWinEventVtbl10, retail 0x0141619c): the messaging server and the behavior
// dispatcher call these through it, so they take this = the event + 0x10.
struct WinEventListener : EventDispatchHandler {
  WinEvent* Event() {
    return reinterpret_cast<WinEvent*>(reinterpret_cast<char*>(this) - offsetof(WinEvent, mDispatcher));
  }
  bool HandleMessage(unsigned msg, BehaviorMsgData* arg);     // 0x007ff0d0
  bool BoolHandleMessage(unsigned msg, BehaviorMsgData* arg); // 0x007ff290
};

// The +0x18 subobject (vtable kWinBoolEventVtbl18): the behavior a bool state event switches on and off.
struct BoolStateBehavior : IBehaviorMsg {
  WinBoolStateEvent* Event() {
    return reinterpret_cast<WinBoolStateEvent*>(reinterpret_cast<char*>(this) - offsetof(WinEvent, mpTarget));
  }
  void Activate(bool on);                // 0x007fe8c0
};

// @ 0x007fe7a0
bool WinEvent::IsThisType() {
  return mBehaviorKind == 0x25a5f84;
}

// @ 0x007fe7d0
bool WinEvent::Pred(bool value, bool initial) {
  bool result = false;
  int counter = -1;
  if (EvaluatePredicates((BehaviorPredicateCalls***)&pad1c[0], 4, &counter)) {
    switch (static_cast<WinBoolStateEvent*>(this)->mBoolOp) {
      case 1:
        result = value;
        if (result || initial)
            reinterpret_cast<IBehaviorMsg*>(&mpTarget)->SetActive(value != 0);
        break;
      case 0:
        result = value == 0;
        if (result || initial)
            reinterpret_cast<IBehaviorMsg*>(&mpTarget)->SetActive(value == 0);
        break;
      case 3:
        result = 1;
        reinterpret_cast<IBehaviorMsg*>(&mpTarget)->SetActive(value != 0);
        break;
      case 2:
        result = 1;
        reinterpret_cast<IBehaviorMsg*>(&mpTarget)->SetActive(value == 0);
        break;
    }
  }
  return result;
}

// @ 0x007fe8c0
void BoolStateBehavior::Activate(bool on) {
  WinBoolStateEvent* ev = Event();
  if (!on && ev->mMessageType == 0x25a61c5) {
    int counter = -1;
    if (EvaluatePredicates((BehaviorPredicateCalls***)&ev->pad1c[0], 4, (int*)&counter)) {
      switch (ev->mBoolOp) {
        case 0:
          if (on == 0) reinterpret_cast<IBehaviorMsg*>(&ev->mpTarget)->SetActive(on == 0);
          break;
        case 1:
          if (on != 0) reinterpret_cast<IBehaviorMsg*>(&ev->mpTarget)->SetActive(on != 0);
          break;
        case 3:
          reinterpret_cast<IBehaviorMsg*>(&ev->mpTarget)->SetActive(on != 0);
          break;
        case 2:
          reinterpret_cast<IBehaviorMsg*>(&ev->mpTarget)->SetActive(on == 0);
          break;
      }
    }
  }
  ((EventActivateSubobject*)this)->Activate(on);
}

extern "C" char g_14161c4[];  // 0x014161c4  vtables of the event and its subobjects
extern "C" char g_14161ac[];  // 0x014161ac
extern "C" char g_14162a4[];  // 0x014162a4
extern "C" char g_141619c[];  // 0x0141619c
extern "C" char g_1416140[];  // 0x01416140

// @ 0x007fea90
void* WinEvent::DeletingDtor(unsigned char flags) {
  mVtbl0 = g_14161c4;
  mVtbl4 = g_14161ac;
  mVtbl8 = g_14162a4;
  *reinterpret_cast<void**>(&mDispatcher) = g_141619c;
  mpTarget = reinterpret_cast<IBehaviorMsg*>(g_1416140);
  BaseDtor();
  if (flags & 1) EA::UTFWin::MultiHeapObject::operator delete(this);
  return this;
}

// @ 0x007fead0
bool WinEvent::IsWinState(unsigned v) {
  if (mMessageWinId == 0x7fffffff) {
    IBehaviorWindow* p = mpWindow;
    return p && p->GetId() == v;
  }
  return mMessageWinId == v ? 1 : 0;
}

struct il2c_vc0_s007feb40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
extern "C" unsigned char g_014161f4[];
// @ 0x007feb40
bool SerReadB(SerItem* out, void* src) {
    int t1000 = (int)src;
    int t1001 = *(int*)((char*)t1000 + 4);
    t1000 = t1001 + 4;
    t1001 = t1000 + (-4);
    ((il2c_vc0_s007feb40*)t1000)->s5();
    t1000 = (int)out;
    *(int*)((char*)t1000 + 4) = t1001;
    *(int*)((char*)t1000 + 8) = 1;
    *(int*)t1000 = (int)g_014161f4;
    return true;
}

// @ 0x007feb70
void WinEvent::SerUpdateWin() {
  ((BehaviorEventOwner*)this)->SerUpdate();
  unsigned u = mMessageType;
  IMsgServer* s = reinterpret_cast<IMsgServer*>(GetServer());
  if (s && mbMessageTargetRegistered) {
    void* __restrict target = &mDispatcher;
    s->UnregisterTarget(target, u, -9999);
    mbMessageTargetRegistered = false;
  }
  u = mMessageType;
  s = reinterpret_cast<IMsgServer*>(GetServer());
  if (s && !mbMessageTargetRegistered) {
    IBehaviorWindow* w = mpWindow;
    if (w) {
      unsigned winId = w->GetId();
      if (!IsWinState(winId)) {
        void* __restrict target = &mDispatcher;
        s->RegisterTarget(target, u);
        mbMessageTargetRegistered = true;
      }
    }
  }
  reinterpret_cast<IBehaviorMsg*>(&mpTarget)->SetStateFlag(0);
}

// @ 0x007fec00
void WinEvent::SetWinMessageType(unsigned t) {
  unsigned old = mMessageType;
  if (t == old) return;
  IMsgServer* s = reinterpret_cast<IMsgServer*>(GetServer());
  if (s && mbMessageTargetRegistered) {
    void* __restrict target = &mDispatcher;
    s->UnregisterTarget(target, old, -9999);
    mbMessageTargetRegistered = false;
  }
  mMessageType = t;
  s = reinterpret_cast<IMsgServer*>(GetServer());
  if (s && !mbMessageTargetRegistered) {
    if (mpWindow) {
      unsigned winId = mpWindow->GetId();
      if (!IsWinState(winId)) {
        void* __restrict target = &mDispatcher;
        s->RegisterTarget(target, t);
        mbMessageTargetRegistered = true;
      }
    }
  }
}

// @ 0x007fec90
void WinEvent::SetMessageWinId(unsigned id) {
  if (id == mMessageWinId) return;
  unsigned t = mMessageType;
  IMsgServer* s = reinterpret_cast<IMsgServer*>(GetServer());
  if (s && mbMessageTargetRegistered) {
    void* __restrict target = &mDispatcher;
    s->UnregisterTarget(target, t, -9999);
    mbMessageTargetRegistered = false;
  }
  mMessageWinId = id;
  t = mMessageType;
  s = reinterpret_cast<IMsgServer*>(GetServer());
  if (s && !mbMessageTargetRegistered) {
    if (mpWindow) {
      unsigned winId = mpWindow->GetId();
      if (!IsWinState(winId)) {
        void* __restrict target = &mDispatcher;
        s->RegisterTarget(target, t);
        mbMessageTargetRegistered = true;
      }
    }
  }
}

// The event kinds a window event can be set to, by the message each one is announced with.
enum BehaviorEventKind {
  kEventAltFocus = 0x249f699,       // the manager's second focus slot moved
  kEventFocus = 0x25a5f5a,          // the manager's first focus slot moved
  kEventWindowFlag1 = 0x25a5f84,    // window flag bit 1 changed
  kEventWindowFlag2 = 0x25c8cb3,    // window flag bit 2 changed
  kEventButtonFlag8 = 0x25a5f8e,    // button state bit 8 changed
  kEventButtonFlag2 = 0x25a5f95,    // button state bit 2 changed
  kEventButtonFlag4 = 0x25a5f9a,    // button state bit 4 changed
  kEventButtonPressed = 0x25a61c5
};
enum {
  kButtonPressedMessage = 0x287259f6,
  kIWinButtonIID = 0x8ed27e7a,
  kIUnknownIID = 0xee3f516e
};

// Builds the behavior message for a window event of the given kind. With args it first checks that the event
// is one this kind reacts to; without args (at start-up) it reports the window's present state. Returns whether
// a message was made; *out holds a reference to it.
// @ 0x007fed20
bool WinEvent::CreateBehaviorMessage(void** out, unsigned kind, BehaviorEventArgs* args) {
  *out = 0;
  switch (kind) {
  // focus gained or lost: the state is whether this window is the focused one
  case kEventAltFocus:
  case kEventFocus: {
    int which = 0;
    if (kind == kEventAltFocus) which = 1;
    if (args && (args->mType != 10 || args->mSubType != which)) return false;
    BehaviorMsgRef msg;
    CreateBehaviorMsg(msg.AsOutParam(), kind);
    void* focus;
    if (!args)
      focus = mpWindow->GetManager()->GetActiveFocus(which);
    else
      focus = args->mpNested;
    msg.Msg()->SetUnknown(0, (EA::COM::IRefCount*)FUN_007fe950(&mpWindow));
    msg.Data()->mStateValue = (focus == mpWindow);
    IBehaviorWindow* const owner = mpWindow;
    msg.Data()->mSourceWinId = owner->GetId();
    *out = msg.mpPtr;
    msg.mpPtr->AddRef();
    break;
  }
  // one of the window's flag bits changed: the state is that bit
  case kEventWindowFlag1:
  case kEventWindowFlag2: {
    if (args && (args->mType != 0xe || args->mSubType != 1)) return false;
    unsigned flag = 0;
    switch (kind) {
    case kEventWindowFlag1: flag = 1; break;
    case kEventWindowFlag2: flag = 2; break;
    }
    if (args && !(flag & (args->mNewFlags ^ args->mOldFlags))) return false;
    BehaviorMsgRef msg;
    CreateBehaviorMsg(msg.AsOutParam(), kind);
    unsigned state = mpWindow->GetFlags() & flag;
    msg.Msg()->SetUnknown(0, (EA::COM::IRefCount*)FUN_007fe950(&mpWindow));
    msg.Data()->mStateValue = state;
    IBehaviorWindow* const owner = mpWindow;
    msg.Data()->mSourceWinId = owner->GetId();
    *out = msg.mpPtr;
    msg.mpPtr->AddRef();
    break;
  }
  // a state bit of the window's inner control changed: the state is that bit, the sender is the control
  case kEventButtonFlag8:
  case kEventButtonFlag2:
  case kEventButtonFlag4: {
    IBehaviorWindow* child = 0;
    IBehaviorWindow* const window = mpWindow;
    if (window) child = window->AsInterface(kIWinButtonIID);
    if (args && (args->mType != 0x13 || !child)) return false;
    unsigned flag = 0;
    switch (kind) {
    case kEventButtonFlag8: flag = 8; break;
    case kEventButtonFlag2: flag = 2; break;
    case kEventButtonFlag4: flag = 4; break;
    }
    if (args && !(flag & (args->mOldFlags ^ args->mSubType))) return false;
    BehaviorMsgRef msg;
    CreateBehaviorMsg(reinterpret_cast<BehaviorMsg**>(&msg.mpPtr), kind);
    unsigned state = mpWindow->GetState() & flag;
    msg.Msg()->SetUnknown(0, (EA::COM::IRefCount*)(child ? child->AsInterface(kIUnknownIID) : 0));
    msg.Data()->mStateValue = state;
    msg.Data()->mSourceWinId = mpWindow->GetId();
    *out = msg.mpPtr;
    msg.mpPtr->AddRef();
    break;
  }
  // fired only by its own event: the state is always on
  case kEventButtonPressed: {
    if (args && args->mType == kButtonPressedMessage) {
      BehaviorMsgRef msg;
      CreateBehaviorMsg(msg.AsOutParam(), kEventButtonPressed);
      VObj* window = (VObj*)FUN_005c2570(&mpWindow);
      msg.Msg()->SetUnknown(0, (EA::COM::IRefCount*)CastPlantUnk_s0105_aa50(window));
      msg.Data()->mStateValue = 1;
      IBehaviorWindow* const owner = mpWindow;
      msg.Data()->mSourceWinId = owner->GetId();
      *out = msg.mpPtr;
      msg.mpPtr->AddRef();
    }
    break;
  }
  }
  return *out != 0;
}

// @ 0x007ff0d0
bool WinEventListener::HandleMessage(unsigned msg, BehaviorMsgData* arg) {
  Dispatch(msg, arg);
  if (msg >= 0x1d) return false;
  BehaviorEventArgs* savedArgs = reinterpret_cast<BehaviorEventArgs*>(arg->mSourceWinId);
  switch (msg) {
  case 0x12:
    Event()->UnregisterMessage(Event()->mMessageType);
    break;
  case 0x11: {
    Event()->RegisterMessage(Event()->mMessageType);
    Event()->mbOrigialVisibility = (Event()->mpWindow->GetFlags() & 1);
    BehaviorMsgData* local = 0;
    unsigned winId = Event()->mpWindow->GetId();
    if (Event()->IsWinState(winId) &&
        Event()->CreateBehaviorMessage(reinterpret_cast<void**>(&local), Event()->mMessageType, 0)) {
      local->mIsInitial = 1;
      SendBehavior(local->mpEventKey, local);
      if (Event()->mbBroadcastMode) {
        kBehaviorBroadcastServer->BroadcastMessage((unsigned int)local->mpEventKey, local, false);
      }
    } else {
      Event()->mpWindow->SetFlag(1, 0);
    }
    if (local) local->vtbl.Release();
    break;
  }
  }
  if (Event()->mpWindow) {
    BehaviorMsgData* local = 0;
    if (Event()->IsWinState(Event()->mpWindow->GetId())) {
      if (Event()->CreateBehaviorMessage(reinterpret_cast<void**>(&local), Event()->mMessageType, savedArgs)) {
        local->mIsInitial = 0;
        SendBehavior(local->mpEventKey, local);
        if (Event()->mbBroadcastMode) {
          kBehaviorBroadcastServer->BroadcastMessage((unsigned int)local->mpEventKey, local, true);
        }
      }
      if (local) local->vtbl.Release();
    }
  }
  return false;
}

static __forceinline bool IsWinMessage(unsigned type) {
  switch (type) {
    case 0x25a5f95:
    case 0x25a5f84:
    case 0x249f699:
    case 0x25a5f5a:
    case 0x25a5f8e:
    case 0x25a5f9a:
    case 0x25a61c5:
    case 0x25c8cb3:
      return true;
  }
  return false;
}

struct BehaviorSource {
  virtual int AddRef();
  virtual int Release();
};
static __forceinline BehaviorSource* AsSource(EA::COM::IRefCount* object) {
  return object ? static_cast<BehaviorSource*>(reinterpret_cast<IBehaviorMsg*>(object)->AsInterface(0xeeee8218)) : 0;
}
static __forceinline bool IsForWindow(WinEvent* event, unsigned winId) {
  if (event->mMessageWinId == 0x7fffffff) {
    IBehaviorWindow* window = event->mpWindow;
    return window && window->GetId() == winId;
  }
  return event->mMessageWinId == winId ? 1 : 0;
}

// @ 0x007ff290
bool WinEventListener::BoolHandleMessage(unsigned msg, BehaviorMsgData* arg) {
  HandleMessage(msg, arg);
  if (msg != Event()->mMessageType || !IsWinMessage(msg)) return false;
  bool isInitial = arg->mIsInitial != 0;
  if (IsForWindow(Event(), arg->mSourceWinId) || isInitial) {
    reinterpret_cast<EA::AutoRefCount<BehaviorSource>&>(Event()->mpBehaviorMsg) = isInitial ? 0 : AsSource(((BehaviorMsg*)&arg->vtbl)->GetUnknown(0));
    if (isInitial) {
      if (Event()->mbOrigialVisibility != ((Event()->mpWindow->GetFlags() & 1) != 0))
        Event()->mpWindow->SetFlag(1, Event()->mbOrigialVisibility);
    }
    const bool value = arg->mStateValue != 0;
    bool on = Event()->Pred(value, isInitial);
    if (on) reinterpret_cast<IBehaviorMsg*>(&Event()->mpTarget)->SetStateFlag(on);
  }
  return false;
}

// @ 0x007ff400
WinEvent* WinEvent::Ctor(unsigned type, unsigned winId, bool broadcast) {
  BaseCtor();
  mbMessageTargetRegistered = false;
  mMessageType = 0;
  mMessageWinId = 0;
  mbBroadcastMode = 0;
  mVtbl0 = kWinEventVtbl0;
  mVtbl4 = kWinEventVtbl4;
  mVtbl8 = kWinEventVtbl8;
  *reinterpret_cast<void**>(&mDispatcher) = kWinEventVtbl10;
  mpTarget = reinterpret_cast<IBehaviorMsg*>(kWinEventVtbl18);
  mbOrigialVisibility = true;
  SetWinMessageType(type);
  SetMessageWinId(winId);
  mbBroadcastMode = static_cast<char>(broadcast);
  return this;
}

// @ 0x007ff470
WinBoolStateEvent* WinBoolStateEvent::Ctor(unsigned unused, unsigned type, unsigned winId, bool broadcast) {
  (void)unused;
  WinEvent::Ctor(type, winId, broadcast);
  mVtbl0 = kWinBoolEventVtbl0;
  mVtbl4 = kWinBoolEventVtbl4;
  mVtbl8 = kWinBoolEventVtbl8;
  *reinterpret_cast<void**>(&mDispatcher) = kWinBoolEventVtbl10;
  mpTarget = reinterpret_cast<IBehaviorMsg*>(kWinBoolEventVtbl18);
  mBoolOp = 3;
  return this;
}
