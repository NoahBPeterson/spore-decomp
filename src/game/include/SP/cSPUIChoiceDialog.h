// src/game/include/SP/cSPUIChoiceDialog.h -- hand-written (not generated): the two-choice modal dialog (retail
// 0x005fe650 Close, 0x005fe6c0 Show, 0x005fea60 Init) with the stand-in UI types its layout uses, moved as is from
// src/game/SPGonzago/MemoryMan.cpp.  The stand-ins carry the retail vtable shapes the code calls through; the generated
// EA::UTFWin::IWinProc / cSPUILayout differ from them.
#ifndef GAME_SP_CSPUICHOICEDIALOG_H
#define GAME_SP_CSPUICHOICEDIALOG_H
#include "game/types.h"

namespace EA { namespace UTFWin { class IWindow_s005f_e1d0; } }
namespace EA {
namespace ResourceMan {
class Key_s005f_e1d0 { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  Key_s005f_e1d0() : instanceID(0), typeID(0), groupID(0) {}
  Key_s005f_e1d0(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};  // namespace ResourceMan
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005f_e1d0 {
 public:
  T* mpObject;
  AutoRefCount_s005f_e1d0() : mpObject(0) {}
  ~AutoRefCount_s005f_e1d0() {
    if (mpObject) mpObject->Release();
  }
  AutoRefCount_s005f_e1d0& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  void Reset();  // defined in src/game/SPGonzago/MemoryMan.cpp (0x005fe320, AutoRefCount<cPropertyList>::Reset)
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005f_e1d0 {
 public:
  RefCountVTemplate_s005f_e1d0() : mnRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_e1d0() {}
  virtual int AddRef();
  virtual int Release();
  T mnRefCount;
};
}
namespace EA {
namespace UTFWin {
class Message_s005f_e1d0 { public:
  class IWindow_s005f_e1d0* source;   // +0x00
  uint32_t pad04;
  uint32_t eventType;      // +0x08
  uint32_t param0C;        // +0x0c (button: control ID)
  uint32_t param10;        // +0x10 (key: virtual key)
  uint32_t param14;        // +0x14 (key: modifiers)
};
}
}
using EA::UTFWin::IWindow_s005f_e1d0;
namespace EA {
namespace UTFWin {
class IWinProc_s005f_e1d0 {
 public:
  virtual ~IWinProc_s005f_e1d0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetEventFlags() const = 0;
  virtual bool HandleUIMessage(IWindow_s005f_e1d0* pWindow, const Message_s005f_e1d0& message) = 0;
};
}
}
using EA::ResourceMan::Key_s005f_e1d0;
class cSPUILayout_s005f_e1d0 {
 public:
  virtual ~cSPUILayout_s005f_e1d0();
  virtual int AddRef();
  virtual int Release();
  cSPUILayout_s005f_e1d0();                                                    // 0x00810000
  bool Init(const Key_s005f_e1d0& key, bool bVisible, uint32_t parentID);      // 0x008120d0
  void SetReloadCallback(void (*pFn)(void*, uint32_t, bool), void* pData);  // 0x00810090
  void SetParentWin(IWindow_s005f_e1d0* pParent, bool b, uint32_t id);         // 0x008121b0
  IWindow_s005f_e1d0* FindWindowByID(uint32_t id, bool recursive);             // 0x008105b0
  void Shutdown(bool b);                                            // 0x00811ad0
  uint32_t pad[5];
};
class cSPUIChoiceDialog : public EA::UTFWin::IWinProc_s005f_e1d0, public EA::RefCountVTemplate_s005f_e1d0<int> {
 public:
  EA::AutoRefCount_s005f_e1d0<cSPUILayout_s005f_e1d0> mpLayout;  // +0x0c
  bool mbActive;                           // +0x10
  bool mbCancelled;                        // +0x11
  int mFirstChoice;                        // +0x14
  int mSecondChoice;                       // +0x18
  void* mpModalCallback;                   // +0x1c

  cSPUIChoiceDialog(void* pModalCallback);
  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetEventFlags() const;
  virtual bool HandleUIMessage(IWindow_s005f_e1d0* pWindow, const EA::UTFWin::Message_s005f_e1d0& message);

  bool FUN_005fe5f0();
  uint32_t GetAccessFlags();
  uint32_t FUN_006c0200();
  void Close();
  void Show();
  bool IsButtonChecked(uint32_t id);
  void Accept();
  void Cancel() {
    mbActive = false;
    mbCancelled = true;
    Close();
  }
  void Init(uint32_t imageID, bool bShowExtra);
  static void OnLayoutReload(void* pData, uint32_t, bool bLoaded);
};

#endif  // GAME_SP_CSPUICHOICEDIALOG_H
