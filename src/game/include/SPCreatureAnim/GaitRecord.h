// Hand-written: retail gait_record types (group_gait, gait_record_instance_data, gait_record) and the
// gait_record.obj functions other files call, moved out of src/game/SPCreatureAnim/gait_record.cpp.
#ifndef GAME_SPCREATUREANIM_GAITRECORD_H
#define GAME_SPCREATUREANIM_GAITRECORD_H

struct GaitPath;
struct GaitKeyData;
struct GaitStaticTable;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// Spline tangent/hermite slot (16 bytes)
struct GaitPathSlot {
  float a;
  float b;
  bool c;
  bool d;
  short e;
  int reserved;
  GaitPathSlot() : a(0.0f), b(0.0f), c(false), d(false), e(0) {}
  __forceinline void Reset() { a = 0.0f; b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero() { a = 0.0f; b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero_tail() { b = 0.0f; c = false; d = false; e = 0; }
  __forceinline void zero_bcd() { b = 0.0f; c = false; d = false; }
};

struct GaitKeyIdBase {
  int id;
  GaitKeyIdBase() : id(0) {}
  GaitKeyIdBase(int i) : id(i) {}
};

struct GaitPosVal {
  float x;
  float y;
  float z;
  __forceinline GaitPosVal() : x(0.0f), y(0.0f), z(0.0f) {}
  __forceinline GaitPosVal(float px, float py, float pz) : x(px), y(py), z(pz) {}
  __forceinline GaitPosVal(const GaitPosVal& o) : x(o.x), y(o.y), z(o.z) {}
};

// Position path key (0x44, vtable 0x01447cc0)
struct GaitPosKey : GaitKeyIdBase {
  virtual void f0();
  GaitPosVal pos;
  GaitPathSlot s[3];
  __forceinline GaitPosKey() : pos() {
    s[0].a = 0.0f;
    s[0].e = 0;
    s[1].a = 0.0f;
    s[0].zero_bcd();
    s[1].zero_tail();
    _ReadWriteBarrier();
    s[2].zero();
  }
  __forceinline GaitPosKey(int i, float px, float py, float pz) : GaitKeyIdBase(i), pos(px, py, pz) {
    for (int k = 0; k < 3; k++) s[k].Reset();
  }
  GaitPosKey& operator=(const GaitPosKey& o);  // 0x009dbfd0
};

struct GaitRotVal {
  float a;
  float b;
  float c;
  float d;
  __forceinline GaitRotVal() : a(1e-6f), b(1e-6f), c(1e-6f), d(0.999999f) {}
  __forceinline GaitRotVal(float pa, float pb, float pc, float pd) : a(pa), b(pb), c(pc), d(pd) {}
  __forceinline GaitRotVal(const GaitRotVal& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};

// Rotation path key (0x58, vtable 0x01447cc4)
struct GaitRotKey : GaitKeyIdBase {
  virtual void f0();
  GaitRotVal rot;
  GaitPathSlot s[4];
  __forceinline GaitRotKey() : rot() {
    s[0].a = 0.0f;
    s[1].a = 0.0f;
    s[0].zero_tail();
    s[1].zero_tail();
    _ReadWriteBarrier();
    s[2].zero();
    s[3].zero();
  }
  __forceinline GaitRotKey(int i, float pa, float pb, float pc, float pd) : GaitKeyIdBase(i), rot(pa, pb, pc, pd) {
    for (int k = 0; k < 4; k++) s[k].Reset();
  }
  GaitRotKey& operator=(const GaitRotKey& o);  // 0x009dc050
};

// Bend path key value
struct GaitBndVal {
  float x;
  GaitBndVal() {}
  GaitBndVal(float v) : x(v) {}
};

// Bend path key (0x1c, vtable 0x01447cc8)
struct GaitBndKey : GaitKeyIdBase {
  virtual void f0();
  GaitBndVal x;
  GaitPathSlot s;
  __forceinline GaitBndKey() : x(0) { s.zero(); x.x = 0.5f; }
  __forceinline GaitBndKey(int i, float px) : GaitKeyIdBase(i), x(px), s() {}
};

// Retail group_foot (0x0c)
struct GaitFoot {
  float trigger;     // +0x00
  float dutyFactor;  // +0x04
  int index;         // +0x08
};

template <class T>
T* vcopy(T* first, T* last, T* dest);

struct UninitTag {};

// Retail eastl::vector layout (0x14 bytes: begin/end/capacity + 8-byte allocator slot)
template <typename T>
struct GaitVec {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAlloc[2];

  GaitVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  GaitVec(UninitTag) {}
  GaitVec(const GaitVec& o);
  ~GaitVec() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }

  int size() const { return (int)(mpEnd - mpBegin); }
  unsigned int capacity() const { return (unsigned int)(mpCapacity - mpBegin); }

  __declspec(noalias) GaitVec& operator=(const GaitVec& o);
  __declspec(noalias) void reserve(int n);
  void clear();
  void clearFast() {
    T* f = mpBegin;
    T* l = mpEnd;
    mpEnd -= (l - f);
  }
  void clearViaCopy() {
    T* f = mpBegin;
    T* l = mpEnd;
    vcopy(l, mpEnd, f);
    mpEnd -= (l - f);
  }
  __declspec(noalias) void realloc_insert(T* pos, const T& v);
  T* insert(T* pos, const T& v);
  __declspec(noinline) T* erase(T* first, T* last);
  void resize(unsigned int n, const T& value);
  void Construct(unsigned int n, const T* value, void* alloc);
  void Swap(GaitVec& o);
  T* allocate_copy(int n, T* first, T* last);
  T* DoAllocate(unsigned int n, T* first, T* last);
  void DestroyRange(T* first, T* last);
  void push_back(const T& v) {
    if (mpEnd < mpCapacity) {
      T* p = mpEnd++;
      if (p) ::new ((void*)p) T(v);
    } else {
      realloc_insert(mpEnd, v);
    }
  }
  void pop_back() {
    --mpEnd;
    mpEnd->~T();
  }
  GaitVec(unsigned int n, const T& value, int unused = 0);
};

// Single foot-path trajectory (0x40)
struct GaitPath {
  int id;                   // +0x00
  GaitVec<GaitPosKey> a;    // +0x04
  GaitVec<GaitRotKey> b;    // +0x18
  GaitVec<GaitBndKey> c;    // +0x2c
  GaitPath();               // 0x009e1030
  GaitPath(const GaitPath& o);  // 0x009e1100
  GaitPath& operator=(const GaitPath& o) {
    if (this != &o) {
      id = o.id;
      a = o.a;
      b = o.b;
      c = o.c;
    }
    return *this;
  }
};

template <>
__declspec(noinline) void GaitVec<GaitPath>::DestroyRange(GaitPath* begin, GaitPath* end);  // 0x009de770

template <>
inline GaitVec<GaitPath>::~GaitVec() {
  DestroyRange(mpBegin, mpEnd);
  if (mpBegin && ((int*)mpBegin)[-1] != 0)
    operator delete[](mpBegin);
}

// Retail group_gait (0xa0)
struct GaitKeyData {
  int f0;                  // +0x00 mModifiedMembers
  float f4;                // +0x04 mStepHeight
  int f8;                  // +0x08 mTaxon (-1 = unused)
  GaitVec<GaitFoot> items; // +0x0c mFeet
  GaitVec<GaitPath> gaits; // +0x20 mPaths (retail extension)
  float p[26];             // +0x34 tuning parameters
  bool flag;               // +0x9c mAtKey

  GaitKeyData();                              // 0x009e1df0
  GaitKeyData(const GaitKeyData& o);
  GaitKeyData(int index, int count);          // 0x009e4350
  ~GaitKeyData();                             // 0x009dfc40
  GaitKeyData& operator=(const GaitKeyData& o);  // 0x009e3790
  void Assign(const GaitKeyData* src);        // 0x009dbc60
  void CopyMasked(const GaitKeyData* src, unsigned int mask);  // 0x009dba90
  void AssignItemsN(const GaitKeyData* o, unsigned int n);     // 0x009e1160
  void AssignItemsF(const GaitKeyData* o, unsigned int flags); // 0x009e1260
  void AssignItems(const GaitKeyData* o);                // 0x009e1370
  void AssignGaitsN(const GaitKeyData* o, unsigned int n);     // 0x009e1fe0
  void AssignGaitsF(const GaitKeyData* o, unsigned int flags); // 0x009e2140
  void AssignGaits(const GaitKeyData* o);                // 0x009e22f0
  void BlendKeys(const GaitKeyData* a, float f, const GaitKeyData* b);  // 0x009e1470
  void Blend(const GaitKeyData* a, float t, const GaitKeyData* b);      // 0x009e37c0
  void Combine5(GaitFoot* dst, unsigned i, const GaitKeyData* a,
                float f, const GaitKeyData* b);          // 0x009dc5b0
};

struct BinaryGaitSerializer {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual int Write(void* data, unsigned int size);  // slot 3
};

struct ChannelTail {
  float gain;
  GaitKeyData* a;
  GaitKeyData* b;
};

// Retail gait_record_instance_data (0xb4)
struct GaitChannel {
  float gain;        // +0x00
  bool on;           // +0x04
  GaitKeyData in;    // +0x08
  ChannelTail tail;  // +0xa8

  GaitChannel();        // 0x009e3cf0
  ~GaitChannel();       // 0x009dfd30
  void Reset();         // 0x009e3de0
  bool ValidBlocks();   // 0x009de630
};

// Retail gait_record (0x12c0)
struct GaitTable {
  int mNumGroups;                       // +0x00
  int mNumStyles[6];                    // +0x04
  GaitStaticTable* mStaticData[6][4];   // +0x1c
  float mStyleWeight[6][4];             // +0x7c
  float mPrevStyleWeight[6][4];         // +0xdc
  int mStyleTransitionFrames;           // +0x13c
  GaitChannel channels[24];             // +0x140
  GaitKeyData inner;                    // +0x1220

  GaitTable();                                                  // 0x009e3ec0
  void Reset(int n, int m);                                           // 0x009e3f70
  void Sample(float t, int lane, bool first, unsigned mask);          // 0x009e4450
  void SampleAt(float a0, float a1, float a2, int a3, int a4, int a5, int lane);  // 0x009e4600
};

bool __cdecl WriteBinaryGaitRecord(GaitStaticTable* t, BinaryGaitSerializer* serializer);  // 0x009de6e0

#endif  // GAME_SPCREATUREANIM_GAITRECORD_H
