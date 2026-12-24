// Functions near 0x00ae3ed0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#pragma intrinsic(_InterlockedExchangeAdd)

namespace SP {

class cGameplayMarkerView;
} struct tMarkerNode; namespace SP { using ::tMarkerNode;

struct tMarkerStyle {
  unsigned char mPad0[0x40];
  bool mNoEffect;                // +0x40
  unsigned char mPad41[3];
  unsigned int mColorId;         // +0x44
};

struct tMarker {
  int mId;               // +0x00
  float mPosition[3];    // +0x04
  void* mpEffect;        // +0x10 (IEffect*)
  void* mpOrientation;   // +0x14
  void* mpArgument;      // +0x18
  int mUnk1c;            // +0x1c
  float mSurface[4];     // +0x20
  int mStyle;            // +0x30
  int mUnk34;            // +0x34
  int mUnk38;            // +0x38
};

struct ImageRef {
  void* mpPtr;                 // +0x00
  void Assign(void* src);      // 0x00576650
};

struct Vec3f {
  float v[3];
};

} using namespace ::SP; struct tMarkerNode {
  int mId;                     // +0x00
  Vec3f mPosition;             // +0x04
  int mUnk10;                  // +0x10
  void* mpUnk14;               // +0x14
  void* mpUnk18;               // +0x18
  int mUnk1c;                  // +0x1c
  int mUnk20;                  // +0x20
  bool mFlag24;                // +0x24
  bool mFlag25;                // +0x25
  bool mFlag26;                // +0x26
  int mUnk28;                  // +0x28
  int mUnk2c;                  // +0x2c
  bool mFlag30;                // +0x30
  bool mFlag31;                // +0x31
  int mUnk34;                  // +0x34
  void* mpModel;               // +0x38
  int mUnk3c;                  // +0x3c
  bool mFlag40;                // +0x40
  int mUnk44[4];               // +0x44..+0x50
  int mUnk54[3];               // +0x54..+0x5c
  ImageRef mEffect;            // +0x60

  tMarkerNode* InitMarkerNode();                  // 0x00ae4230 (returns this in eax)
  void ReleaseMarkerNode();                       // 0x00ae42a0
  tMarkerNode* AssignMarkerNode(tMarkerNode* s);  // 0x00ae4430
}; namespace SP { 

struct tMarkerList {
  tMarkerList* mpNext;   // +0x00
  tMarkerList* mpPrev;   // +0x04

  tMarkerNode* AllocMarkerNode();  // 0x00ae43a0
};

class cGameplayMarkerView {
 public:
  unsigned char mPad0[0x14];       // +0x00
  tMarkerNode* mpArrayBegin;       // +0x14
  tMarkerNode* mpArrayEnd;         // +0x18
  unsigned char mPad1[0x0c];       // +0x1c
  tMarkerList mListHead;           // +0x28
  unsigned char mPad2[0x7c];       // +0x30
  int mCount;                      // +0xac

  bool HasMarker(unsigned int id);                              // 0x00ae4180
  tMarkerNode* FindMarkerNear(float* position, float radius);   // 0x00ae41b0
  void RemoveMarker();                                          // 0x00ae4610
  void UpdateMarkerTransform(unsigned int id, float* position,
                             float* quaternion);                // 0x00ae46f0
  tMarker* AddMarker(int a1, unsigned int id, float* position, int kind, void* key,
                     tMarkerStyle* pStyle, float* pQuat, bool bSilent);   // 0x00ae49d0
  tMarker* AddMarkerSimple(int a0, unsigned int id, float* position, int q0,
                           int q1, int q2, int q3, tMarkerStyle* pStyle);  // 0x00ae4d10
  bool HandleSimulationUpdate(unsigned int a1, unsigned int a2,
                              unsigned int a3);                 // 0x00ae3ed0
};

class cCityDisplayStrategy {
 public:
  unsigned char mPad0[0x14];       // +0x00
  void* mpArrayBegin;              // +0x14
  unsigned char mPad1[0x94];       // +0x18
  int mCount;                      // +0xac

  void UpdateMinimapCityIcon(int icon);  // 0x00ae4ec0
};

}  // namespace SP

namespace {

struct Quaternion {
  float x, y, z, w;
};

struct Matrix33T {
  float m[9];
  void Assign(const void* src);  // 0x0041cb40
};

struct PropValue {
  unsigned char mPad0[0x12];
  unsigned short mType;          // +0x12
  unsigned int* GetUInt();       // 0x0041ea00 (thiscall)
};

struct XformMsg {
  unsigned short mStatus;  // +0x00
  short mField2;           // +0x02
  float mPosition[3];      // +0x04
  float mField10;          // +0x10
  Matrix33T mMatrix;       // +0x14
  XformMsg* Init();        // 0x00434040 (thiscall)
};

struct IRefCounted {
  virtual void AddRef();   // +0x0
  virtual void Release();  // +0x4
};

struct IEffect {
  virtual void f0();                          // +0x00
  virtual void Release();                     // +0x04
  virtual void SetFlag0(int);                 // +0x08
  virtual void fc();                          // +0x0c
  virtual void f10();                         // +0x10
  virtual void f14();                         // +0x14
  virtual void SetTransform(XformMsg*);       // +0x18
  virtual void f1c();                         // +0x1c
  virtual void SetPosition(XformMsg*);        // +0x20
  virtual void f24();                         // +0x24
  virtual void f28();                         // +0x28
  virtual void f2c();                         // +0x2c
  virtual void f30();                         // +0x30
  virtual void f34();                         // +0x34
  virtual void f38();                         // +0x38
  virtual void f3c();                         // +0x3c
  virtual void f40();                         // +0x40
  virtual void SetParam(int, float*, int);    // +0x44
};

struct IImageSource {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void* GetImage(unsigned int a, unsigned int b, unsigned int c,
                         int d);  // +0x1c
};

struct IPropList {
  virtual void f0();   // +0x00
  virtual void Release();  // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual bool GetProperty(unsigned int key, PropValue** out);  // +0x24
};

struct IManager {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual bool GetEntry(unsigned int key, int a, void* value);  // +0x2c
};

struct IconFlagWord {
  unsigned int mFlags;  // +0x00 (object base: the +4 flag is modelled at +0x04)
};

struct IMinimapEntry {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual float* GetQuaternion(float* q);  // +0x2c
  virtual float* GetPosition();            // +0x30
  virtual void f34();  // +0x34
  virtual void f38();  // +0x38
  virtual void f3c();  // +0x3c
  virtual void f40();  // +0x40
  virtual void f44();  // +0x44
  virtual bool IsActive();                 // +0x48
  virtual void f4c();  // +0x4c
  virtual void f50();  // +0x50
  virtual void f54();  // +0x54
  virtual void f58();  // +0x58
  virtual void f5c();  // +0x5c
  virtual void f60();  // +0x60
  virtual void f64();  // +0x64
  virtual void f68();  // +0x68
  virtual void f6c();  // +0x6c
  virtual void f70();  // +0x70
  virtual void f74();  // +0x74
  virtual void f78();  // +0x78
  virtual void f7c();  // +0x7c
  virtual void f80();  // +0x80
  virtual void f84();  // +0x84
  virtual void f88();  // +0x88
  virtual void f8c();  // +0x8c
  virtual void f90();  // +0x90
  virtual void f94();  // +0x94
  virtual void f98();  // +0x98
  virtual void f9c();  // +0x9c
  virtual void fa0();  // +0xa0
  virtual void fa4();  // +0xa4
  virtual void fa8();  // +0xa8
  virtual unsigned int* GetIconObject();   // +0xac (returns ptr with a flag at +4)
};

struct IMinimapRoot {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual void f2c();  // +0x2c
  virtual void f30();  // +0x30
  virtual void f34();  // +0x34
  virtual void f38();  // +0x38
  virtual void f3c();  // +0x3c
  virtual void f40();  // +0x40
  virtual void f44();  // +0x44
  virtual void f48();  // +0x48
  virtual void f4c();  // +0x4c
  virtual void f50();  // +0x50
  virtual void f54();  // +0x54
  virtual void f58();  // +0x58
  virtual void f5c();  // +0x5c
  virtual void f60();  // +0x60
  virtual void f64();  // +0x64
  virtual void f68();  // +0x68
  virtual void f6c();  // +0x6c
  virtual void f70();  // +0x70
  virtual void f74();  // +0x74
  virtual void f78();  // +0x78
  virtual void f7c();  // +0x7c
  virtual void f80();  // +0x80
  virtual void f84();  // +0x84
  virtual void f88();  // +0x88
  virtual void f8c();  // +0x8c
  virtual void f90();  // +0x90
  virtual void f94();  // +0x94
  virtual void f98();  // +0x98
  virtual void f9c();  // +0x9c
  virtual void fa0();  // +0xa0
  virtual void fa4();  // +0xa4
  virtual void fa8();  // +0xa8
  virtual void* GetEntry34();              // +0xac (returns ptr; sub-object at +0x34)
  virtual void fb0();  // +0xb0
  virtual void fb4();  // +0xb4
  virtual void fb8();  // +0xb8
  virtual void** GetVec();                 // +0xbc (returns {begin,end} ptr)
};

}  // namespace

void* EAAllocate(unsigned int size, const char* tag, int a, int b,
                 const char* file, int line);  // 0x00f473a0

namespace {

const char kAllocatorHeader[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

void IntrusiveRelease(void* p) {
  if (p == 0)
    return;
  volatile long* c = (volatile long*)((char*)p + 8);
  _InterlockedExchangeAdd(c, -1);
  if (_InterlockedExchangeAdd(c, 0) < 1)
    _InterlockedExchangeAdd(c, 1);
  else
    _InterlockedExchangeAdd(c, 0);
}

void ReleaseEffectField(SP::tMarkerNode* n) {
  IntrusiveRelease(n->mEffect.mpPtr);
  if (n->mpModel != 0)
    ((IEffect*)n->mpModel)->Release();
}

void __stdcall StartEffect(float* position, float* quaternion);  // 0x00ae4810
SP::tMarkerNode* DestroyMarkerNodeRange(SP::tMarkerNode* first,
                                        SP::tMarkerNode* last,
                                        SP::tMarkerNode* out);    // 0x00ae4520

}  // namespace

void __stdcall FreeMarkerNodeRange(SP::tMarkerNode* first, SP::tMarkerNode* last);  // 0x00ae4930

namespace SP {

// @ 0x00ae41b0
tMarkerNode* cGameplayMarkerView::FindMarkerNear(float* position, float radius) {
  tMarkerList* end = &mListHead;
  tMarkerList* node = end->mpNext;
  if (node == end)
    return 0;
  float r2 = radius * radius;
  float px = position[0];
  float py = position[1];
  float pz = position[2];
  do {
    tMarker* m = (tMarker*)((char*)node + 8);
    float dx = m->mPosition[0] - px;
    float dy = m->mPosition[1] - py;
    float dz = m->mPosition[2] - pz;
    float d2 = dx * dx;
    d2 += dy * dy;
    d2 += dz * dz;
    if (d2 < r2)
      return (tMarkerNode*)m;
    node = node->mpNext;
  } while (node != end);
  return 0;
}

}  // namespace SP

namespace {

void __stdcall StartEffect(float* position, float* quaternion);

}  // namespace

void __stdcall FreeMarkerNodeRange(SP::tMarkerNode* first, SP::tMarkerNode* last);

namespace SP {

struct MinimapVectorElem {
  unsigned char mPad0[0x34];
  IMinimapEntry mEntry;  // +0x34
};

}  // namespace SP
