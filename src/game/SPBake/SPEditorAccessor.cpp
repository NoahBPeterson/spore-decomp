// src/game/SPBake/SPEditorAccessor.cpp -- SP editor singleton accessors (slice s00401000).
// Each function keeps its '// @ 0xVA' marker. Names and return types follow the development build;
// callers include SP/EditorAccessors.h.

#include "SP/EditorAccessors.h"
#include "SP/cSPEditorSpeciesManager.h"

// The singletons the accessors return (the development build keeps them in an unnamed namespace;
// sAssetBrowser, sSporeGuide and sEditorTuning are named after their accessors).
SP::cSPUIAssetBrowser* sAssetBrowser;
SP::cSPUIAssetBrowser* sSporeGuide;
SP::cSPEditorEffects* sEditorEffects;
SP::cISPEditorTactilityManager* sEditorTactilityManager;
SP::cSPEditorTuning* sEditorTuning;
SP::cSPSwatchManager* sSwatchManager;
SP::cSPEditorSpeciesManager* sSpeciesManager;

namespace SP { class INameGenerator; }
SP::INameGenerator* sNameGenerator;

namespace SP {

// @ 0x00401020
cSPSwatchManager* SwatchManager()
{
    return sSwatchManager;
}

// @ 0x00401030
cSPUIAssetBrowser* AssetBrowser()
{
    return sAssetBrowser;
}

// @ 0x00401040
cSPUIAssetBrowser* SporeGuide()
{
    return sSporeGuide;
}

// @ 0x00401050
cSPEditorEffects* EditorEffects()
{
    return sEditorEffects;
}

// @ 0x00401060
cISPEditorTactilityManager* EditorTactilityManager()
{
    return sEditorTactilityManager;
}

// @ 0x00401070
cSPEditorTuning* EditorTuning()
{
    return sEditorTuning;
}

// @ 0x00401090
cSPEditorSpeciesManager* GetSpeciesManagerInstance()
{
    return sSpeciesManager;
}

// @ 0x004010a0
extern "C" INameGenerator* NameGenerator() throw(...)
{
    return sNameGenerator;
}

} // namespace SP
