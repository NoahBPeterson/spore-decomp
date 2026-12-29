// SPGonzago/SPCellGame.obj: start the goldy cinematic unless the level flag at +0x69 is set.
extern char* gCellGame;                                  // 0x016b3c04  SP::cCellGame*
namespace SP { void sCinematicGoldy_Start(); }           // 0x00e79720

// @ 0x00e7cb90
void FUN_00e7cb90()
{
    char* levelInfo = *(char**)(gCellGame + 0x5190);
    if (levelInfo[0x69] == 0)
        SP::sCinematicGoldy_Start();
}
