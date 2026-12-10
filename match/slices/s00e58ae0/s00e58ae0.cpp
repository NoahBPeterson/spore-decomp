// Looks an object up in the game-state pool and resets its state when it is one of the transient states.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct PoolObject {
  char pad[0x18c];
  int mState;  // +0x18c
};

struct ObjectPool {
  PoolObject* Find(int id);  // 0x00b721d0
};

struct GameState {
  char pad[0x1c];
  ObjectPool mPool;  // +0x1c
};

extern "C" GameState* g_16b3c04;  // 0x016b3c04

// @ 0x00e58ae0
bool FUN_00e58ae0(int id) {
  ObjectPool* pool = &g_16b3c04->mPool;
  PoolObject* obj = pool->Find(id);
  if (!obj)
    return false;
  switch (obj->mState) {
  case 0:
  case 18: case 19: case 20: case 21: case 22:
  case 29:
  case 40:
  case 48:
    obj->mState = 40;
    break;
  }
  return true;
}
