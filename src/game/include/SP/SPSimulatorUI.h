// Hand-written (not generated): free functions of SPGonzago's simulator UI (the label / tooltip
// contexts at 0x00b68000-0x00b6e000) that other files call.
#ifndef GAME_SP_SPSIMULATORUI_H
#define GAME_SP_SPSIMULATORUI_H

// Removes every simulator UI context (label, tooltip, health bar) that is still registered.
void RefreshUITooltips();  // 0x00b6c280

#endif  // GAME_SP_SPSIMULATORUI_H
