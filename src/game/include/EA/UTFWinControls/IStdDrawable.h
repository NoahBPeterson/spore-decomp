// EA::UTFWinControls::IStdDrawable -- hand-written (not generated): the drawable that holds one image per control state.
// Slots 4 and 5 are the ones retail calls (SetImage at +0x14 in 0x00ea4610); the later slots are left out.
#ifndef GAME_EA_UTFWINCONTROLS_ISTDDRAWABLE_H
#define GAME_EA_UTFWINCONTROLS_ISTDDRAWABLE_H
#include "EA/COM/IUnknown32.h"

namespace EA { namespace UTFWin { class Image; } }

namespace EA {
namespace UTFWinControls {

class IStdDrawable : public EA::COM::IUnknown32 {
 public:
  enum { kInterfaceId = 0x103c1908 };

  virtual EA::UTFWin::Image * GetImage(unsigned int) const;              // slot 4, +0x10
  virtual void SetImage(unsigned int, EA::UTFWin::Image *);              // slot 5, +0x14
};

}  // namespace UTFWinControls
}  // namespace EA

#endif  // GAME_EA_UTFWINCONTROLS_ISTDDRAWABLE_H
