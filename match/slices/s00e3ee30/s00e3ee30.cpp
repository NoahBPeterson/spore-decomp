// Entry panel keyframe interpolation: walk the keyframe states from `key` to `end`, shifting each state's
// range by the accumulated offset.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32_t;

struct Vec4 {
  float x, y, z, w;
};

struct IObj {
  virtual void AddRef();
  virtual void Release();
  virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13();
  virtual float* GetVec4();  // +0x38
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
  virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
  virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
  virtual void SetVec4(float* v);  // +0x6c
};

struct MapIntObj {
  IObj*& operator[](const int& key);  // 0x00e3ec20
};

struct IntMap {
  uint32_t* Slot(int* key);  // 0x00de7630
};
extern IntMap g_15a59fc;        // 0x015a59fc
extern const float g_1481c9c;  // 0x01481c9c

struct EntryPanel {
  char pad0[0xc8];
  MapIntObj mKeyframes;  // +0xc8
  float Run(float acc, int key, int end);  // 0x00e3ee30
};

// @ 0x00e3ee30
float EntryPanel::Run(float acc, int key, int end) {
  if (*g_15a59fc.Slot(&key) > *g_15a59fc.Slot(&end))
    return acc;
  while (key != end) {
    IObj* obj = mKeyframes[key];
    float* p = obj->GetVec4();
    Vec4 v;
    v.x = p[0];
    v.y = p[1];
    v.z = p[2];
    v.w = p[3];
    switch (key) {
    case 0xbeb528cb:
      v.z = v.x + acc;
      obj->SetVec4(&v.x);
      key = 0x2db6dad3;
      acc = g_1481c9c;
      break;
    case 0xf71fa311:
      v.z = v.x + acc;
      obj->SetVec4(&v.x);
      key = 0xbeb528cb;
      acc = g_1481c9c;
      break;
    case 0xa426730b:
      v.z = v.x + acc;
      obj->SetVec4(&v.x);
      key = 0xad56080c;
      acc = g_1481c9c;
      break;
    case 0xad56080c:
      v.z = v.x + acc;
      obj->SetVec4(&v.x);
      key = 0xf71fa311;
      acc = g_1481c9c;
      break;
    }
    IObj* obj2 = mKeyframes[key];
    float* q = obj2->GetVec4();
    Vec4 w;
    w.x = q[0];
    w.y = q[1];
    w.z = q[2];
    w.w = q[3];
    w.z = (w.z - w.x) + v.z;
    w.x = v.z;
    obj2->SetVec4(&w.x);
  }
  return acc;
}
