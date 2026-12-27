// 0x00e50940, apart from SPCellGame.cpp: with the body in sight, the compiler stops passing the unused first argument in
// sDoEnd (0x00e7e130), which retail passes.

namespace SP { void* TribeRelationshipManager(); }   // 0x00b3d4d0
struct Screen { void setModal(int v); };             // 0x00ad7e40

extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;      // 0x016b3c0c  SP::cCellUI*

// The members this function writes; they lie past what the SP::cCellUI and SP::cCellGame headers have right.
struct CellUI_s00e50940 {
    char pad0[0xe0];
    int mFollowSpeed;                // 0x0e0
    char pade4[0x936 - 0xe4];
    bool mField936;                  // 0x936
};
struct CellGame_s00e50940 {
    char pad0[0x51d8];
    bool mbReloadLevel;              // 0x51d8
    char mbHatchOnReload;            // 0x51d9
};

// @ 0x00e50940
void FUN_00e50940(float, char hatch)
{
    ((Screen*)SP::TribeRelationshipManager())->setModal(0);
    ((CellUI_s00e50940*)gCellUI)->mField936 = false;
    ((CellUI_s00e50940*)gCellUI)->mFollowSpeed = 0;
    ((CellGame_s00e50940*)gCellGame)->mbReloadLevel = true;
    ((CellGame_s00e50940*)gCellGame)->mbHatchOnReload = hatch;
}
