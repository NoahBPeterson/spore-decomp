// Callees of SP::cSPPalettePageUI::Init (0x005c9230), declared as their definitions in src/game/SPEditors are written.
#ifndef GAME_SPEDITORS_PALETTEPAGECALLEES_H
#define GAME_SPEDITORS_PALETTEPAGECALLEES_H
#include "game/types.h"

struct cSPPalettePage_s005c_7f00 { int GetItem(int index); };                            // 0x005c7f00
namespace SP {
class cSPSwatch_s005c_7500;
class cPaletteFilter;
class UIWindow;
class cSPOLDPaletteItemUI_s005c_7500 {
 public:
  void Init(cPaletteFilter* item, UIWindow* parent, int area, cSPSwatch_s005c_7500* swatch);  // 0x005c7500
};
class cSPPaletteItemUIDrag { public: cSPPaletteItemUIDrag(); char mPad[0x24]; };         // 0x005ee540
class cSPSwatchPlanner { public: cSPSwatchPlanner(); char mPad[0x6c]; };                 // 0x005f0d80
class cSPPaletteItemUIPlannerEdit_s005e_f440 { public: cSPPaletteItemUIPlannerEdit_s005e_f440(); char mPad[0x74]; };  // 0x005ef6b0
class cSPPaletteItemUIOneClickPaint_s005e_e480 { public: cSPPaletteItemUIOneClickPaint_s005e_e480(uint32_t paintGroupId); char mPad[0x78]; };  // 0x005ee7b0
}

#endif  // GAME_SPEDITORS_PALETTEPAGECALLEES_H
