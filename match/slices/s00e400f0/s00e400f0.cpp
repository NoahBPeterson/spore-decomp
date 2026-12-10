// Entry panel animation helpers: derive a scroll offset (+0x270) and a focus range (child +0x6c) from the
// timeline's neighbouring tracks.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast /Isrc/game/include
#include "sse_helpers.h"

typedef unsigned int uint32_t;

struct IRef {
  virtual void AddRef();
  virtual void Release();  // +4
};

template <class T>
struct Ref {
  T* mpObject;
  Ref(T* p) : mpObject(p) {
    if (p)
      p->AddRef();
  }
  ~Ref() {
    if (mpObject)
      mpObject->Release();
  }
};

struct Vec4 {
  float x, y, z, w;
};

struct IObj : IRef {
  virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13();
  virtual float* GetVec4();  // +0x38
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
  virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
  virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
  virtual void SetVec4(float* v);  // +0x6c
};

struct cTimelineTrack : IRef {};

struct MapRefObj {
  IObj*& operator[](const Ref<IObj>& key);  // 0x00ceb2b0
};

extern "C" const float kHalf;        // 0x01471064
extern "C" const float kSpeedScale;  // 0x013ebc5c
extern "C" const float g_13f6b68;    // 0x013f6b68

struct EntryPanel {
  char pad0[0x3c];
  IObj* mpA;  // +0x3c
  IObj* mpB;  // +0x40
  char pad44[0x4c - 0x44];
  IObj* mpC;  // +0x4c
  IObj* mpD;  // +0x50
  char pad54[0xe4 - 0x54];
  MapRefObj mMapE4;  // +0xe4
  char pade8[0x11c - 0xe4 - sizeof(MapRefObj)];
  MapRefObj mMap11c;  // +0x11c
  char pad120[0x270 - 0x11c - sizeof(MapRefObj)];
  float mScroll;  // +0x270

  cTimelineTrack* FindNextTrack(float t, float* weight);      // 0x00e3a990
  cTimelineTrack* FindPreviousTrack(float t, float* weight);  // 0x00e3aac0
  void UpdateScroll(float t);                                 // 0x00e400f0
  void UpdateRange();                                         // 0x00e40250
};

// @ 0x00e400f0
void EntryPanel::UpdateScroll(float t) {
  if (!mpC || !mpA || !mpB)
    return;
  float w = 0.0f;
  cTimelineTrack* track = FindPreviousTrack(t, &w);
  if (!track)
    return;
  IObj* key;
  {
    Ref<IObj> ref((IObj*)track);
    key = mMap11c[ref];
  }
  if (!key)
    return;
  float* v0 = key->GetVec4();
  float x0 = v0[0];
  float z0 = v0[2];
  float* v1 = mpA->GetVec4();
  float x1 = v1[0];
  float z1 = v1[2];
  float* v2 = mpB->GetVec4();
  float x2 = v2[0];
  float z2 = v2[2];
  float pos = ((z0 - x0) * w + x0) - (z1 + x1) * kHalf;
  mScroll = pos;
  float span = (z2 - x2) - (z1 - x1);
  mScroll = SseClamp(mScroll, 0.0f, span);
}

// @ 0x00e40250
void EntryPanel::UpdateRange() {
  if (!mpD || !mpA)
    return;
  float* v = mpA->GetVec4();
  float x = v[0];
  float z = v[2];
  float w1 = 0.0f;
  float w2 = 0.0f;
  cTimelineTrack* t1 = FindNextTrack(x, &w1);
  cTimelineTrack* t2 = FindNextTrack(z, &w2);
  if (!t1 || !t2)
    return;
  IObj* a;
  IObj* b;
  {
    Ref<IObj> ref((IObj*)t1);
    a = mMapE4[ref];
  }
  {
    Ref<IObj> ref((IObj*)t2);
    b = mMapE4[ref];
  }
  if (!a || !b)
    return;
  float* cur = mpD->GetVec4();
  Vec4 out;
  out.x = cur[0];
  out.y = cur[1];
  out.z = cur[2];
  out.w = cur[3];
  float* va = a->GetVec4();
  float ax = va[0];
  float az = va[2];
  float* vb = b->GetVec4();
  float bx = vb[0];
  float bz = vb[2];
  float lo = (az - ax) * w1 + ax;
  float hi = (bz - bx) * w2 + bx;
  out.x = lo;
  out.z = hi;
  if (hi - lo < kSpeedScale) {
    float mid = (hi + lo) * kHalf;
    out.x = mid - g_13f6b68;
    out.z = mid + g_13f6b68;
  }
  mpD->SetVec4(&out.x);
}
