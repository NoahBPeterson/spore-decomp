// Turn a cell to face a target point (optionally pulled onto the axis of the local frame) and step it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32;

struct cEntity {
  char pad[0x4c];
  float mX, mY, mZ;  // +0x4c
};

extern "C" float g_15a7c28[9];  // 0x015a7c28: three direction vectors of the local frame

void __cdecl FUN_00e56f80(void* cell, float* target);                              // 0x00e56f80 (face)
void __cdecl FUN_00e6eec0(float dt, float f18, float f40, uint32 hash, int mode);  // 0x00e6eec0 (cell already in ESI)

// @ 0x00e6f660
void FUN_00e6f660(cEntity* self, const float* pos, float dt, float f18, float f40,
                  uint32 hash, int mode, unsigned char last) {
  float p[3];
  p[0] = pos[0];
  p[1] = pos[1];
  p[2] = pos[2];
  if (last) {
    float dx = p[0] - self->mX;
    float dy = p[1] - self->mY;
    float dz = p[2] - self->mZ;
    float a = dz * g_15a7c28[5] + dx * g_15a7c28[3] + dy * g_15a7c28[4];
    float b = dz * g_15a7c28[8] + dx * g_15a7c28[6] + dy * g_15a7c28[7];
    float t;
    if (a > b)
      t = a;
    else
      t = dz * g_15a7c28[2] + g_15a7c28[0] * dx + g_15a7c28[1] * dy;
    p[0] = self->mX + g_15a7c28[0] * t;
    p[1] = self->mY + g_15a7c28[1] * t;
    p[2] = self->mZ + g_15a7c28[2] * t;
  }
  FUN_00e56f80(self, p);
  FUN_00e6eec0(dt, f18, f40, hash, mode);
}
