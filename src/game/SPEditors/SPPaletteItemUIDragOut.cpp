// SP::cSPPaletteItemUIDrag: the drag-out palette item UI (its swatch follows the cursor).
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/COM/InterfaceId.h"
#include "EA/RefCountVTemplate.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/EditorAccessors.h"
#include "SP/cISPPaletteItemUI.h"
#include "SP/cSPPaletteInfo.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPSwatch.h"

// Forward-only aliases matching the mangled parameter types defined in SPEditorPaletteItemUI.cpp
// and SPEditors/_at_005f0000.cpp so all cross-TU references link cleanly.
namespace EA { namespace UTFWin { class IWindow_s005e_e480; struct Message_s005e_e480; } }
namespace SP { class cSPSwatch_s005f_07e0; }

extern "C" int __fastcall FUN_005f4f80(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28);  // 0x005f4f80

namespace SP {

struct SwatchInit : cSPSwatch {
  __declspec(noinline) bool Init(const EA::ResourceMan::Key* key, EA::UTFWin::IWindow* window,
                                 bool a, int b, bool c, int d, int e)
  {
    return FUN_005f4f80((char*)this, 0, (int)key, (int)window, a, b, c, d, e) != 0;
  }
};

class cSPSwatchManager {
 public:
  SwatchInit* CreateSwatch(int type);               // 0x005f0ca0
  void ReleaseSwatch(cSPSwatch_s005f_07e0* swatch);  // 0x005f0a60
};

// Matches EA::UTFWin::IWinProc's vtable layout while using SPEditorPaletteItemUI.cpp's DoMessage parameter types.
class PaletteWinProcBase : public EA::COM::IUnknown32 {
 public:
  virtual int GetPriority() const = 0;
  virtual unsigned int GetEventMask() const = 0;
  virtual bool DoMessage(EA::UTFWin::IWindow_s005e_e480* window, const EA::UTFWin::Message_s005e_e480& message) = 0;
};

class cPaletteWidget : public cISPPaletteItemUI, public PaletteWinProcBase, public EA::RefCountVTemplate<int> {
 public:
  cPaletteWidget();   // 0x005c6bf0
  ~cPaletteWidget();  // 0x005c6c50
  virtual void Init(cSPPaletteItem* item, EA::UTFWin::IWindow_s005e_e480* window, int a, int info);  // 0x005c6ca0
  virtual void Shutdown();     // 0x005c6d20
  virtual void OnRollover();   // 0x005c6f00
  virtual void OffRollover();  // 0x005c6f40
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* AsInterface(EA::COM::InterfaceId typeID);
  virtual bool DoMessage(EA::UTFWin::IWindow_s005e_e480* window, const EA::UTFWin::Message_s005e_e480& message);  // 0x005c6d70

  bool mIsRolledOver;                           // +0x18
  EA::AutoRefCount<EA::UTFWin::IWindow> mWinRoot;  // +0x1c
};

class cSPPaletteItemUIDrag : public cPaletteWidget {
 public:
  cSPPaletteItemUIDrag();
  virtual ~cSPPaletteItemUIDrag() {}
  virtual void Init(cSPPaletteItem* item, EA::UTFWin::IWindow* window, int a, cSPPaletteInfo* info);
  virtual void Shutdown();
  virtual void* AsInterface(EA::COM::InterfaceId typeID);
  virtual void OnSelected();    // +0x30
  virtual void OnDeselected();  // +0x34

  EA::AutoRefCount<SwatchInit> mSwatch;  // +0x20
};

// @ 0x005ee500
void* cSPPaletteItemUIDrag::AsInterface(EA::COM::InterfaceId typeID)
{
  switch ((int)typeID) {
    case 0x4784b27:
      return this;
    case (int)0xee3f516e:
    case 0x2f009dd0:
      return static_cast<PaletteWinProcBase*>(this);
    case cISPPaletteItemUI::kItemUIDrag:
      return this;
  }
  return 0;
}

// @ 0x005ee540
cSPPaletteItemUIDrag::cSPPaletteItemUIDrag()
{
  mInterfaceID = cISPPaletteItemUI::kItemUIDrag;
}

// @ 0x005ee590  cSPPaletteItemUIDrag scalar deleting dtor (compiler-generated ??_G from ~cSPPaletteItemUIDrag)

// @ 0x005ee5e0
void cSPPaletteItemUIDrag::Init(cSPPaletteItem* item, EA::UTFWin::IWindow* window, int a, cSPPaletteInfo* info)
{
  if (item && window) {
    mSwatch = SwatchManager()->CreateSwatch(0);
    mSwatch->Init(&item->mItemKey, window, true, 0, true, 0, -1);
    cPaletteWidget::Init(item, (EA::UTFWin::IWindow_s005e_e480*)window, a, (int)info);
  }
}

// @ 0x005ee660
void cSPPaletteItemUIDrag::Shutdown()
{
  if (mSwatch) {
    SwatchManager()->ReleaseSwatch((::SP::cSPSwatch_s005f_07e0*)mSwatch.mpObject);
    mSwatch = 0;
  }
  cPaletteWidget::Shutdown();
}

// @ 0x005ee6a0
void cSPPaletteItemUIDrag::OnSelected()
{
  const uint32_t kSelectedShade = 0x8800bbbb;  // translucent teal
  if (mWinRoot) mWinRoot->SetFillColor(kSelectedShade);
  Trigger();
}

// @ 0x005ee6d0
void cSPPaletteItemUIDrag::OnDeselected()
{
  const uint32_t kNoShade = 0xffffff;  // white: no tint
  if (mWinRoot) mWinRoot->SetFillColor(kNoShade);
}

}  // namespace SP
