// SP::cOptionTab: the sixth page of the settings window, one toggle that sets one option.  Hand-written (not
// generated): the development build has no such class, so its name and its members are ours.  Vtable 0x013fa3a0; built at
// +0x1dc of cSPUISettings (constructor 0x00601790).
#ifndef GAME_SP_COPTIONTAB_H
#define GAME_SP_COPTIONTAB_H
#include "SP/cSettingsTab.h"

namespace SP {

class cOptionTab : public SP::cSettingsTab {
 public:
  virtual bool DoMessageTab(EA::UTFWin::IWindow *, EA::UTFWin::Message const &);  // slot 2, 0x006002d0
  virtual void RestoreSettingsFromEntry();                                        // slot 3, 0x005ff640
  cOptionTab() {}

  bool mInitialValue;           // 0x024
  unsigned int mPropertyID;     // 0x028
  unsigned int mViewID;         // 0x02c
};

}  // namespace SP

#endif  // GAME_SP_COPTIONTAB_H
