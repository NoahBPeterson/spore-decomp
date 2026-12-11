// Hand-written (not generated from the debug database): the SP editor singleton accessors that
// src/game/SPBake/SPEditorAccessor.cpp defines. Names and return types are the development build's
// (?EditorEffects@SP@@YAPAVcSPEditorEffects@1@XZ and its neighbours).
#pragma once

namespace SP {

class cSPUIAssetBrowser;
class cSPEditorEffects;
class cISPEditorTactilityManager;
class cSPEditorTuning;
class cSPSwatchManager;
class cSPEditorSpeciesManager;

cSPSwatchManager* SwatchManager();                     // 0x00401020
cSPEditorSpeciesManager* GetSpeciesManagerInstance();  // 0x00401090
cSPUIAssetBrowser* AssetBrowser();                     // 0x00401030
cSPUIAssetBrowser* SporeGuide();                       // 0x00401040 (the dev build also returns cSPUIAssetBrowser*)
cSPEditorEffects* EditorEffects();                     // 0x00401050
cISPEditorTactilityManager* EditorTactilityManager();  // 0x00401060
cSPEditorTuning* EditorTuning();                       // 0x00401070

} // namespace SP
