// src/game/Spui/SPUIBehaviorWinEvent.cpp
// Object file: Spui/SPUIBehaviorWinEvent.obj.

#include "game/types.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerTypeInfo.h"
#include <cstddef>
#include <math.h>

using EA::UTFWin::SerItem;
using EA::UTFWin::SerTypeInfo;

extern SerTypeInfo gBoolStateEventSerTypeInfo; // 0x014161f4
extern char kWinEventVtbl0[], kWinEventVtbl4[], kWinEventVtbl8[], kWinEventVtbl10[], kWinEventVtbl18[];
extern char kWinBoolEventVtbl0[], kWinBoolEventVtbl4[], kWinBoolEventVtbl8[], kWinBoolEventVtbl10[], kWinBoolEventVtbl18[];

struct IBehaviorMsg;

struct IBehaviorWindow {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual IBehaviorWindow* GetParent();  // +0x0c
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
  virtual void* GetActiveFocus();        // +0x48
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
  virtual void SetFlag(int flag, int val); // +0x7c
};

struct IBehaviorMsg {
  virtual void AddRef();                 // +0x00
  virtual void Slot01();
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
  virtual void SetStateFlag(int val);    // +0x3c
  virtual void Slot16();
  virtual void Slot17();
  virtual void SetActive(int val);       // +0x48

  void* GetAt(int i);                    // 0x007fa690
  bool SetAt(int i, void* obj);          // 0x007fa6d0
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

struct IBehaviorDispatcher {
  virtual void Slot00();
  virtual void SendBehavior(void* key, void* msg); // +0x04
  void* Dispatch(unsigned msg, void* arg);           // 0x007fc880
};

struct IBehaviorBroadcastServer {
  int Add(void* a, void* b, char c); // 0x007fa390
};
extern "C" IBehaviorBroadcastServer* kBehaviorBroadcastServer; // 0x0164b1f8

struct IBehaviorTargetObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5(); // +0x14
};

struct BehaviorMsgRef {
  IBehaviorMsg* mpPtr;
  void* Reset(); // 0x00c463d0
};

extern bool CheckStatePredicate(void* arr, int n, void* counter); // 0x007fa520
extern void BaseBoolActivate(void* self, int v);                  // 0x007fb480
extern void* EA_Messaging_GetServer();                            // 0x00883860
extern void MultiHeapDelete(void* p);                             // 0x00951330
extern void* GetBehaviorWindowRef(void* p);                       // 0x007fe950
extern void CreateBehaviorMsg(void* out, void* arg);              // 0x007fcc40

struct WinEvent {
  void* mVtbl0;                          // +0x00
  void* mVtbl4;                          // +0x04
  void* mVtbl8;                          // +0x08
  int pad0c;                             // +0x0c
  IBehaviorDispatcher mDispatcher;       // +0x10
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
  char mbOrigialVisibility;              // +0x89

  void BaseCtor();                       // 0x007fbf40
  void BaseDtor();                       // 0x007fc200
  void BaseSetValue(int);                // 0x007f9ae0
  __declspec(noinline) WinEvent* Ctor(unsigned type, unsigned winId, bool broadcast); // 0x007ff400
  void* DeletingDtor(unsigned char flags); // 0x007fea90
  bool IsThisType();                     // 0x007fe7a0
  bool IsWinState(unsigned v);           // 0x007fead0
  void SetWinMessageType(unsigned t);    // 0x007fec00
  void SetMessageWinId(unsigned id);     // 0x007fec90
  bool CreateBehaviorMessage(void** out, unsigned kind, BehaviorEventArgs* args); // 0x007fed20
  bool HandleMessage(unsigned msg, BehaviorMsgData* arg);                         // 0x007ff0d0
  bool BoolHandleMessage(unsigned msg, BehaviorMsgData* arg);                     // 0x007ff290
  char Pred(char a, char b);             // 0x007fe7d0

  WinEvent* FromListener(IBehaviorDispatcher* d) {
    return reinterpret_cast<WinEvent*>(reinterpret_cast<char*>(d) - 0x10);
  }
};

struct WinBoolStateEvent : WinEvent {
  unsigned mBoolOp;                      // +0x8c

  WinBoolStateEvent* Ctor(unsigned unused, unsigned type, unsigned winId, bool broadcast); // 0x007ff470
};

static int CreateStateFlagMsg(WinEvent* ev, void** out, unsigned kind, BehaviorEventArgs* args) {
  IBehaviorWindow* win = ev->mpWindow;
  if (args != 0 && (args->mType != 0xe || args->mSubType != 1)) return 0;
  unsigned mask = 0;
  if (kind == 0x25a5f84) mask = 1;
  else if (kind == 0x25c8cb3) mask = 2;
  if (args != 0 && (mask & (args->mNewFlags ^ args->mOldFlags)) == 0) return 0;
  IBehaviorMsg* local = 0;
  void* slot = reinterpret_cast<BehaviorMsgRef*>(&local)->Reset();
  CreateBehaviorMsg(slot, reinterpret_cast<void*>(static_cast<intptr_t>(kind)));
  unsigned flags = win->GetFlags();
  local->SetAt(0, GetBehaviorWindowRef(&ev->mpWindow));
  reinterpret_cast<BehaviorMsgData*>(local)->mStateValue = flags & mask;
  reinterpret_cast<BehaviorMsgData*>(local)->mSourceWinId = win->GetId();
  *out = local;
  local->Slot01();
  if (local) local->Release();
  return 1;
}

static int CreateChildStateMsg(WinEvent* ev, void** out, unsigned kind, BehaviorEventArgs* args) {
  IBehaviorWindow* win = ev->mpWindow;
  IBehaviorWindow* parent = win ? win->GetParent() : 0;
  if (args != 0 && (args->mType != 0x13 || parent == 0)) return 0;
  unsigned mask;
  if (kind == 0x25a5f8e) mask = 8;
  else if (kind == 0x25a5f95) mask = 2;
  else mask = 4;
  if (args != 0 && (mask & (args->mOldFlags ^ args->mSubType)) == 0) return 0;
  IBehaviorMsg* local = 0;
  void* slot = reinterpret_cast<BehaviorMsgRef*>(&local)->Reset();
  CreateBehaviorMsg(slot, reinterpret_cast<void*>(static_cast<intptr_t>(kind)));
  unsigned state = win->GetState();
  void* parentId = parent ? reinterpret_cast<void*>(static_cast<intptr_t>(parent->GetParent() ? 0 : 0)) : 0;
  if (parent) parentId = reinterpret_cast<void*>(parent->GetParent());
  local->SetAt(0, parentId);
  reinterpret_cast<BehaviorMsgData*>(local)->mStateValue = state & mask;
  reinterpret_cast<BehaviorMsgData*>(local)->mSourceWinId = win->GetId();
  *out = local;
  local->Slot01();
  if (local) local->Release();
  return 1;
}

// @ 0x007fe7a0
bool WinEvent::IsThisType() {
  return mBehaviorKind == 0x25a5f84;
}

// @ 0x007fe7d0
char WinEvent::Pred(char a, char b) {
  int counter = -1;
  if (CheckStatePredicate(&pad1c[0], 4, &counter)) {
    IBehaviorMsg* target = reinterpret_cast<IBehaviorMsg*>(&mpTarget);
    switch (reinterpret_cast<WinBoolStateEvent*>(this)->mBoolOp) {
      case 0:
        if (a == 0 || b != 0) {
          target->SetActive(a == 0);
          return static_cast<char>(a == 0);
        }
        return 0;
      case 1:
        if (a != 0 || b != 0) {
          target->SetActive(a != 0);
          return a;
        }
        return 0;
      case 2:
        target->SetActive(a == 0);
        return 1;
      case 3:
        target->SetActive(a != 0);
        return 1;
    }
  }
  return 0;
}

// @ 0x007fe8c0
void BoolActivate(WinEvent* ev, int v) {
  if (static_cast<char>(v) == 0 && ev->mBehaviorKind == 0x25a61c5) {
    int counter = -1;
    if (CheckStatePredicate(&ev->mpTarget, 4, &counter)) {
      int arg = 0;
      bool valid = true;
      switch (ev->mBehaviorKind) {
        case 0:
        case 2:
          arg = 1;
          break;
        case 3:
          arg = 0;
          break;
        default:
          valid = false;
          break;
      }
      if (valid) {
        ev->mDispatcher.Slot00();
        reinterpret_cast<IBehaviorMsg*>(&ev->mDispatcher)->SetActive(arg);
      }
    }
  }
  BaseBoolActivate(ev, v);
}

// @ 0x007fea90
void* WinEvent::DeletingDtor(unsigned char flags) {
  mVtbl0 = reinterpret_cast<void*>(0x14161c4);
  mVtbl4 = reinterpret_cast<void*>(0x14161ac);
  mVtbl8 = reinterpret_cast<void*>(0x14162a4);
  *reinterpret_cast<void**>(&mDispatcher) = reinterpret_cast<void*>(0x141619c);
  mpTarget = reinterpret_cast<IBehaviorMsg*>(0x1416140);
  BaseDtor();
  if (flags & 1) MultiHeapDelete(this);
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

// @ 0x007feb40
bool SerReadB(SerItem* out, void* src) {
  void* p = *reinterpret_cast<void**>(reinterpret_cast<char*>(src) + 4);
  reinterpret_cast<IBehaviorTargetObj*>(reinterpret_cast<char*>(p) + 4)->s5();
  out->mpBase = p;
  out->mCount = 1;
  out->mpType = &gBoolStateEventSerTypeInfo;
  return true;
}

// @ 0x007feb70
void SerUpdateWin(WinEvent* ev) {
  ev->BaseSetValue(0);
  unsigned u = ev->mMessageType;
  IMsgServer* s = static_cast<IMsgServer*>(EA_Messaging_GetServer());
  if (s && ev->mbMessageTargetRegistered) {
    s->UnregisterTarget(&ev->mDispatcher, u, -9999);
    ev->mbMessageTargetRegistered = false;
  }
  u = ev->mMessageType;
  s = static_cast<IMsgServer*>(EA_Messaging_GetServer());
  if (s && !ev->mbMessageTargetRegistered) {
    IBehaviorWindow* w = ev->mpWindow;
    if (w) {
      unsigned winId = w->GetId();
      if (!ev->IsWinState(winId)) {
        s->RegisterTarget(&ev->mDispatcher, u);
        ev->mbMessageTargetRegistered = true;
      }
    }
  }
  reinterpret_cast<IBehaviorMsg*>(&ev->mpTarget)->SetStateFlag(0);
}

// @ 0x007fec00
void WinEvent::SetWinMessageType(unsigned t) {
  unsigned old = mMessageType;
  if (t == old) return;
  IMsgServer* s = static_cast<IMsgServer*>(EA_Messaging_GetServer());
  if (s && mbMessageTargetRegistered) {
    s->UnregisterTarget(&mDispatcher, old, -9999);
    mbMessageTargetRegistered = false;
  }
  mMessageType = t;
  s = static_cast<IMsgServer*>(EA_Messaging_GetServer());
  if (s && !mbMessageTargetRegistered) {
    if (mpWindow) {
      unsigned winId = mpWindow->GetId();
      if (!IsWinState(winId)) {
        s->RegisterTarget(&mDispatcher, t);
        mbMessageTargetRegistered = true;
      }
    }
  }
}

// @ 0x007fec90
void WinEvent::SetMessageWinId(unsigned id) {
  if (id == mMessageWinId) return;
  unsigned t = mMessageType;
  IMsgServer* s = static_cast<IMsgServer*>(EA_Messaging_GetServer());
  if (s && mbMessageTargetRegistered) {
    s->UnregisterTarget(&mDispatcher, t, -9999);
    mbMessageTargetRegistered = false;
  }
  mMessageWinId = id;
  t = mMessageType;
  s = static_cast<IMsgServer*>(EA_Messaging_GetServer());
  if (s && !mbMessageTargetRegistered) {
    if (mpWindow) {
      unsigned winId = mpWindow->GetId();
      if (!IsWinState(winId)) {
        s->RegisterTarget(&mDispatcher, t);
        mbMessageTargetRegistered = true;
      }
    }
  }
}

// @ 0x007fed20
bool WinEvent::CreateBehaviorMessage(void** out, unsigned kind, BehaviorEventArgs* args) {
  *out = 0;
  if (kind < 0x25a5f96) {
    if (kind == 0x249f699 || kind == 0x25a5f5a) {
      int expectedSubType = (kind == 0x249f699) ? 1 : 0;
      if (!(args == 0 || (args->mType == 10 && args->mSubType == expectedSubType))) return false;
      IBehaviorMsg* local = 0;
      void* slot = reinterpret_cast<BehaviorMsgRef*>(&local)->Reset();
      CreateBehaviorMsg(slot, reinterpret_cast<void*>(static_cast<intptr_t>(kind)));
      IBehaviorWindow* win = mpWindow;
      void* target = (args == 0) ? win->GetManager()->GetActiveFocus() : args->mpNested;
      local->SetAt(0, GetBehaviorWindowRef(&mpWindow));
      reinterpret_cast<BehaviorMsgData*>(local)->mStateValue = (target == win);
      reinterpret_cast<BehaviorMsgData*>(local)->mSourceWinId = win->GetId();
      *out = local;
      local->Slot01();
      if (local) {
        local->Release();
        return *out != 0;
      }
      return false;
    }
    if (kind == 0x25a5f84) {
      return CreateStateFlagMsg(this, out, kind, args) ? (*out != 0) : false;
    }
    if (kind == 0x25a5f8e || kind == 0x25a5f95) {
      return CreateChildStateMsg(this, out, kind, args) ? (*out != 0) : false;
    }
    return false;
  }
  if (kind == 0x25a5f9a) {
    return CreateChildStateMsg(this, out, kind, args) ? (*out != 0) : false;
  }
  if (kind == 0x25a61c5) {
    if (args != 0 && args->mType == 0x287259f6) {
      IBehaviorMsg* local = 0;
      void* slot = reinterpret_cast<BehaviorMsgRef*>(&local)->Reset();
      CreateBehaviorMsg(slot, reinterpret_cast<void*>(static_cast<intptr_t>(kind)));
      IBehaviorWindow* win = mpWindow;
      local->SetAt(0, win->GetParent());
      reinterpret_cast<BehaviorMsgData*>(local)->mStateValue = 1;
      reinterpret_cast<BehaviorMsgData*>(local)->mSourceWinId = win->GetId();
      *out = local;
      local->Slot01();
      if (local) {
        local->Release();
        return *out != 0;
      }
    }
    return false;
  }
  if (kind == 0x25c8cb3) {
    return CreateStateFlagMsg(this, out, kind, args) ? (*out != 0) : false;
  }
  return false;
}

// @ 0x007ff0d0
bool WinEvent::HandleMessage(unsigned msg, BehaviorMsgData* arg) {
  mDispatcher.Dispatch(msg, arg);
  if (msg >= 0x1d) return false;
  BehaviorEventArgs* savedArgs = reinterpret_cast<BehaviorEventArgs*>(arg->mSourceWinId);
  if (msg == 0x11) {
    unsigned type = mMessageType;
    IMsgServer* srv = static_cast<IMsgServer*>(EA_Messaging_GetServer());
    if (srv && !mbMessageTargetRegistered && mpWindow) {
      unsigned winId = mpWindow->GetId();
      if (!IsWinState(winId)) {
        srv->RegisterTarget(&mDispatcher, type);
        mbMessageTargetRegistered = true;
      }
    }
    mbOrigialVisibility = static_cast<char>(mpWindow->GetFlags() & 1);
    BehaviorMsgData* local = 0;
    unsigned winId = mpWindow->GetId();
    if (IsWinState(winId) &&
        CreateBehaviorMessage(reinterpret_cast<void**>(&local), mMessageType, 0)) {
      local->mIsInitial = 1;
      mDispatcher.SendBehavior(local->mpEventKey, local);
      if (mbBroadcastMode) {
        kBehaviorBroadcastServer->Add(local->mpEventKey, local, 0);
      }
    } else {
      mpWindow->SetFlag(1, 0);
    }
    if (local) local->vtbl.Release();
  } else if (msg == 0x12) {
    IMsgServer* srv = static_cast<IMsgServer*>(EA_Messaging_GetServer());
    if (srv && mbMessageTargetRegistered) {
      srv->UnregisterTarget(&mDispatcher, mMessageType, -0x270f);
      mbMessageTargetRegistered = false;
    }
  }
  if (mpWindow) {
    BehaviorMsgData* local = 0;
    unsigned winId = mpWindow->GetId();
    if (IsWinState(winId)) {
      if (CreateBehaviorMessage(reinterpret_cast<void**>(&local), mMessageType, savedArgs)) {
        local->mIsInitial = 0;
        mDispatcher.SendBehavior(local->mpEventKey, local);
        if (mbBroadcastMode) {
          kBehaviorBroadcastServer->Add(local->mpEventKey, local, 1);
        }
      }
      if (local) local->vtbl.Release();
    }
  }
  return false;
}

// @ 0x007ff290
bool WinEvent::BoolHandleMessage(unsigned msg, BehaviorMsgData* arg) {
  HandleMessage(msg, arg);
  if (msg != mMessageType) return false;
  switch (msg) {
    case 0x25a5f95:
    case 0x25a5f84:
    case 0x249f699:
    case 0x25a5f5a:
    case 0x25a5f8e:
    case 0x25a5f9a:
    case 0x25a61c5:
    case 0x25c8cb3:
      break;
    default:
      return false;
  }
  char isInitial = (arg->mIsInitial != 0);
  unsigned sourceWinId = arg->mSourceWinId;
  unsigned targetWinId = mMessageWinId;
  IBehaviorMsg* node = 0;
  bool clearNode = false;
  bool matchesTarget;
  if (targetWinId == 0x7fffffff) {
    matchesTarget = (mpWindow != 0 && mpWindow->GetId() == sourceWinId);
  } else {
    matchesTarget = (targetWinId == sourceWinId);
  }
  if (matchesTarget) {
    if (isInitial || (node = static_cast<IBehaviorMsg*>(arg->vtbl.GetAt(0))) == 0) {
      clearNode = true;
    } else {
      node = static_cast<IBehaviorMsg*>(node->AsInterface(0xeeee8218));
    }
  } else {
    if (!isInitial) return false;
  }
  if (clearNode) node = 0;
  IBehaviorMsg* old = mpBehaviorMsg;
  if (node != old) {
    if (node) node->AddRef();
    mpBehaviorMsg = node;
    if (old) old->Slot01();
  }
  if (isInitial) {
    char vis = mbOrigialVisibility;
    if (vis != static_cast<char>(mpWindow->GetFlags() & 1)) {
      mpWindow->SetFlag(1, vis);
    }
  }
  bool pred = Pred((arg->mStateValue != 0), isInitial);
  if (pred) {
    mpTarget->SetStateFlag(1);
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
  mbOrigialVisibility = 1;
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
