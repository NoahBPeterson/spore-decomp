// Ends the pending simulator object held in the game-state global.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern "C" void FUN_00e7e130(void* cell, float t, int a, int b);  // 0x00e7e130 (sDoEnd; cell in EDI in retail)

struct PendingPool {
  void* Find(int id);  // 0x00b721d0
};

struct GameState {
  char pad[0x54];
  PendingPool mPool;          // +0x54
  char pad2[0x5198 - 0x54 - 1];
  int mPending;               // +0x5198
};

extern "C" GameState* g_16b3c04;  // 0x016b3c04

// @ 0x00e7f960
bool FUN_00e7f960() {
  void* obj = g_16b3c04->mPool.Find(g_16b3c04->mPending);
  g_16b3c04->mPending = 0;
  if (obj)
    FUN_00e7e130(obj, 0.0f, 0, 0);
  return true;
}
