// Slice s00f198d0 -- scenario play: show the card layout.
//
//   0x00f198d0  shows the card layout of the play-mode UI, when there is one
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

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

extern "C" GameGlobals_s00f1_98d0* g_16c7aa4;       // 0x016c7aa4

// @ 0x00f198d0
extern "C" void __cdecl FUN_00f198d0()
{
    CardLayout* card = g_16c7aa4->mpPlayUI->mpCardLayout;
    if (card)
        card->ShowCard();
}
