// Turn a cell to face a target point (optionally pulled onto the X axis through the cell) and step it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Built with /GL and link /LTCG against ltcg/00e6f660.cpp: the step function takes its cell in esi.
typedef unsigned int uint32;

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) {
    z = v.z;
    y = v.y;
    x = v.x;
    return *this;
  }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) {
  Vec3 sum;
  sum.x = a.x + b.x;
  sum.y = a.y + b.y;
  sum.z = a.z + b.z;
  return sum;
}
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cEntity {
  char pad[0x4c];
  Vec3 mPosition;  // +0x4c
};

extern const Vec3 gCellAxisX;  // 0x015a7c28
extern const Vec3 gCellAxisY;  // 0x015a7c34
extern const Vec3 gCellAxisZ;  // 0x015a7c40

extern "C" void __cdecl FUN_00e56f80(void* cell, float* target);                      // 0x00e56f80 (face)
void StepCell(cEntity* self, float dt, float f18, float f40, uint32 hash, int mode);  // 0x00e6eec0

// @ 0x00e6f660
void FUN_00e6f660(cEntity* self, const float* pos, float dt, float f18, float f40,
                  uint32 hash, int mode, unsigned char last) {
  Vec3 target;
  target.x = pos[0];
  target.y = pos[1];
  target.z = pos[2];
  if (last) {
    const Vec3& position = self->mPosition;
    const Vec3 offset = *(const Vec3*)pos - position;
    const float alongY = Dot(offset, gCellAxisY);
    Vec3 pulled;
    if (alongY > Dot(offset, gCellAxisZ))
      pulled = position + gCellAxisX * alongY;
    else
      pulled = position + gCellAxisX * Dot(offset, gCellAxisX);
    target = pulled;
  }
  FUN_00e56f80(self, &target.x);
  StepCell(self, dt, f18, f40, hash, mode);
}
