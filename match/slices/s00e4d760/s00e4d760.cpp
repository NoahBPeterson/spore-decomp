// Resets a cell grid's bounding boxes (overall and the 128 per-layer ones) to an empty box.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern "C" float g_148286c;  // 0x0148286c: FLT_MAX
extern "C" float g_13f51ac;  // 0x013f51ac: -FLT_MAX

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Bounds {
  Vec3 mMin;
  Vec3 mMax;
};

struct LayerBounds {
  Bounds mBounds;
  char pad[0x2c - sizeof(Bounds)];
};

struct CellGrid {
  Bounds mBounds;
  char pad[0x117c - sizeof(Bounds)];
  LayerBounds mLayers[128];
  CellGrid* ResetBounds();
};

// @ 0x00e4d760
CellGrid* CellGrid::ResetBounds() {
  float big = g_148286c;
  float small = g_13f51ac;
  mBounds.mMin = Vec3(big, big, big);
  mBounds.mMax = Vec3(small, small, small);
  int j = 0;
  for (int i = 127; i >= 0; --i) {
    Bounds& b = mLayers[j].mBounds;
    b.mMin = Vec3(big, big, big);
    b.mMax = Vec3(small, small, small);
    ++j;
  }
  return this;
}
