// cSPUICustomRenderer -- hand-written (not generated): the public face of the UI custom renderer (dev PDB: an empty
// class, size 1, at +0xc of cSPUICustomRendererImpl / cSPUIModelsAndEffectsRendererImpl). Its methods forward to the
// implementation; src/game/Spui/SPUILayers.cpp defines them.
#ifndef GAME_SPUI_CSPUICUSTOMRENDERER_H
#define GAME_SPUI_CSPUICUSTOMRENDERER_H

namespace SP { class cILayer; }

class cSPUICustomRenderer {
 public:
  void AddLayer(SP::cILayer* pLayer, unsigned int drawFlags, unsigned int drawGroup);  // 0x0080f360
};

#endif  // GAME_SPUI_CSPUICUSTOMRENDERER_H
