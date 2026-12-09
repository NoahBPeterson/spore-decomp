// hand-written: free functions that query the current game mode (SPGonzago/SPGonzagoSubsystem.obj).
#ifndef GAME_SP_GAMEMODE_H
#define GAME_SP_GAMEMODE_H
#include "SP/eGameMode.h"

namespace SP {

// 0x00b5b800: the current game mode, or kNoActiveGameMode when no game mode manager exists.
eGameMode GetCurrentGameMode();

}  // namespace SP

#endif  // GAME_SP_GAMEMODE_H
