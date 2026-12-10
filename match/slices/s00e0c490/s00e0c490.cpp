// Stores a normalised direction and a normalised up vector in the view, then refreshes it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include <math.h>

extern float kVectorEpsilon;  // 0x013ec4b8

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
};

struct IViewSub {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual void Slot7();
  virtual void Slot8();
  virtual void Slot9();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void Slot31();
  virtual void Slot32();
  virtual void Slot33();
  virtual void Slot34();
  virtual void Slot35();
  virtual void Refresh();  // +0x90
};

struct MinimapView {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual void Slot7();
  virtual void Slot8();
  virtual void Slot9();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void Slot31();
  virtual void Slot32();
  virtual void Slot33();
  virtual void Slot34();
  virtual void Update();  // +0x8c
  char pad[0x304 - 4];
  Vec3 mDir;  // +0x304
  Vec3 mUp;   // +0x310
  bool SetAxes(const Vec3* dir, const Vec3* up);
};

static inline float InvLength(const Vec3& v) {
  float sum = v.x * v.x + v.y * v.y + v.z * v.z;
  sum = sum + kVectorEpsilon;
  return 1.0f / (float)sqrt((double)sum);
}

static inline Vec3 Normalized(const Vec3& v) {
  float inv = InvLength(v);
  return v * inv;
}

// @ 0x00e0c490
bool MinimapView::SetAxes(const Vec3* dir, const Vec3* up) {
  mDir = *dir;
  mDir = Normalized(mDir);
  mUp = *up;
  mUp = Normalized(mUp);
  ((IViewSub*)((char*)this + 4))->Refresh();
  Update();
  return true;
}
