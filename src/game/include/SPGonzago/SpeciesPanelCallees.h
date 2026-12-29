// Hand-written (not generated): members of the file-local stand-in classes that other files define, as the space
// game's species panel (SPGonzago/SPUISpace.cpp, 0x010727e0) calls them.
#ifndef GAME_SPGONZAGO_SPECIESPANELCALLEES_H
#define GAME_SPGONZAGO_SPECIESPANELCALLEES_H
struct cCityData_s00ff_c0c0 {            // SPGonzago/SmallFunctions.cpp
    bool GetTurretLocations();           // 0x00ffc0c0
};
struct EditorObject {                    // SPBake/SPEditorBaker.cpp
    int GetField78();                    // 0x00414e10, the metadata's name
};
struct AssetMetadataSummary {            // SPBake/SmallFunctions.cpp
    unsigned GetSummary();               // 0x005508c0, the metadata's description
};
struct cModalWin_7f60_s0081_2d80 {       // Spui/SmallFunctions.cpp
    void FUN_00812d80(bool on);          // 0x00812d80
};
struct SlotHolder {                      // SPGonzago/_at_00ae73e0.cpp
    void SetSlider(void* a, void* b, int c, char on);   // 0x00ae7e10
};
namespace SP {
struct cSpeciesProfile_s004d_f2d0;
class cSPEditorSpeciesManager_s004d_f2d0 {   // SPBake/SPEditorSpeciesManager.cpp; SP/SpeciesManagerTypes.h also defines Key's operator!= inline, which changes 0x00bbcb90
public:
    cSpeciesProfile_s004d_f2d0* GetProfile(const EA::ResourceMan::Key& key);
};
}
#endif
