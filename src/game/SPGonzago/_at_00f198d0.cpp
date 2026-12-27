extern "C" void* gpGlobalUI;
// Functions near 0x00f198d0 whose own source file is not known yet.
struct CardLayout {
    void ShowCard();                        // 0x00e148d0
};

struct PlayUI_s00f1_98d0 {
    char pad[0x148];
    CardLayout* mpCardLayout;               // +0x148
};

struct GameGlobals_s00f1_98d0 {
    char pad[0x6c];
    PlayUI_s00f1_98d0* mpPlayUI;            // +0x6c
};


namespace Simulator { struct cScenarioPlayMode_s00f1_c690 { void StartAdventure(); }; }

// @ 0x00f198d0
void Simulator::cScenarioPlayMode_s00f1_c690::StartAdventure()
{
    CardLayout* card = (*(GameGlobals_s00f1_98d0**)&gpGlobalUI)->mpPlayUI->mpCardLayout;
    if (card)
        card->ShowCard();
}
