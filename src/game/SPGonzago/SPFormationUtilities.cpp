// src/game/SPGonzago/SPFormationUtilities.cpp -- migrated from slice(s) s00afbaf0, s00afab70 (and s00af9aa0, s00afd1c0 parts, moved from _at_00af0000.cpp: retail keeps 0x00af9cf0-0x00afdc00 in this object, between the functions it already had) by tools/migrate/rewrite.py
// Object file: SPGonzago/SPFormationUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cActionCircle.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetModel.h"

// unnamed retail callees and globals (address in the comment)
static const float g_fEps = 1e-08f;           // 0x13ec4b8 = 1e-8f
static const float g_fNegOne = -1.0f;        // 0x13eb1bc = -1.0f
extern float g_defCenter[3];   // 0x167aec4
extern float g_quatIdent[4];   // 0x156737c = {0,0,0,1}
#include <math.h>
#include <intrin.h>
#include "SP/GonzagoSystems.h"
#include "hkThreadMemory.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameData.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct IP_00bab900;
struct AgentListStub {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Destroy();  // 0x00afb7a0
};
struct V_00bab900 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void f(IP_00bab900*, IP_00bab900 const&);  // 0x00bab900
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
};
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// ---- items of slice s00afab70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
namespace EA {
class IRefCounted {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace EA {
template <class T>
class AutoRefCount_s00af_ab70 {
 public:
  T* mpObject;
  AutoRefCount_s00af_ab70() : mpObject(0) {}
  AutoRefCount_s00af_ab70(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s00af_ab70(const AutoRefCount_s00af_ab70& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s00af_ab70() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s00af_ab70& operator=(T* p) {
    if (p != mpObject) {
      T* const old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace SP {
struct cSPVector3_s00af_ab70 { float mX, mY, mZ; };
}
namespace SP {
struct cSPQuaternion { float x, y, z, w; };
}
namespace SP {
}
namespace SP {
class cInteractionAgent_s00af_ab70 : public EA::IRefCounted {};
}
namespace SP {
class cActionCircle_s00af_ab70 {
 public:
  class tSlot {
   public:
    bool mOccupied;                                 // +0x0
    char _pad0[3];
    EA::AutoRefCount_s00af_ab70<SP::cGameData> mpReservingNoun;    // +0x4
    unsigned int mReservingId;                      // +0x8
    cSPVector3_s00af_ab70 mPos;                                // +0xc

    void Clear() {
      *(volatile bool*)&mOccupied = false;
      *(volatile unsigned int*)&mReservingId = 0;
      SP::cGameData* old = *(SP::cGameData* volatile*)&mpReservingNoun.mpObject;
      mpReservingNoun.mpObject = (SP::cGameData*)0;
      if (old) old->Release();
    }
  };

  struct AgentVector {
    EA::AutoRefCount_s00af_ab70<cInteractionAgent_s00af_ab70>* mpBegin;   // +0x0
    EA::AutoRefCount_s00af_ab70<cInteractionAgent_s00af_ab70>* mpEnd;     // +0x4
    EA::AutoRefCount_s00af_ab70<cInteractionAgent_s00af_ab70>* mpCapacity;// +0x8
    int mAllocator[2];                              // +0xc
  };

  struct SlotVector {
    tSlot* mpBegin;                                 // +0x0
    tSlot* mpEnd;                                   // +0x4
    tSlot* mpCapacity;                              // +0x8
    int mAllocator[2];                              // +0xc
    int GetSize() const { return (int)(mpEnd - mpBegin); }
    void Destroy();                                 // 0xafb090
  };

  cSPVector3_s00af_ab70 mFacing;                               // +0x00
  float mRadius;                                    // +0x0c
  float mSlotRadius;                                // +0x10
  cSPVector3_s00af_ab70 mCenter;                               // +0x14
  float mAltitude;                                  // +0x20
  int mPacking;                                     // +0x24
  bool mbRelative;                                  // +0x28
  char _pad28[3];
  cSPQuaternion mOrientation;                       // +0x2c
  AgentVector mAgents;                              // +0x3c
  SlotVector mSlots;                                // +0x50

  ~cActionCircle_s00af_ab70();  // 0x00afbad0 (SP::cActionCircle::~cActionCircle)

  int StartSnapAttractorEffects(const cSPVector3_s00af_ab70* p);   // 0xafab70
  int FindSlotByAgent(SP::cGameData* agent);                // 0xafad30
  tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* p);   // 0xafad70
  void RemoveAgent(SP::cGameData* agent);                   // 0xafae50
  void ProjectSlotsOntoPlanet();                        // 0xafaec0
  void ClearSlots();                                    // 0xafafd0
  void RemoveSlotsByReservingId(unsigned int id);       // 0xafb020
};
}
namespace SP {
class cPlanetModel_s00af_ab70 {
 public:
};
}
namespace SP {
}
using SP::cSPVector3_s00af_ab70;
using SP::cActionCircle_s00af_ab70;
using SP::cGameData;
// squared-distance order of slot indices: the vector, then the circle that holds the slots
struct V3_afb6a0 {
    float x, y, z;
    V3_afb6a0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_afb6a0(const V3_afb6a0& v) : x(v.x), y(v.y), z(v.z) {}
    V3_afb6a0 operator-(const cSPVector3_s00af_ab70& v) const { return V3_afb6a0(x - v.mX, y - v.mY, z - v.mZ); }
    float SquaredLength() const { return x * x + (y * y + z * z); } // this grouping fixes the add order
};
struct SlotVector { void Destroy(); };  // 0x00afb090, defined in SPGonzago/MoreSmallFunctions.cpp
struct DistCmp {
    V3_afb6a0 mP;
    cActionCircle_s00af_ab70* mCircle;
    const cActionCircle_s00af_ab70::tSlot& Slot(int slot) const { return mCircle->mSlots.mpBegin[slot]; }
    float SquaredDistance(int slot) const { return (mP - Slot(slot).mPos).SquaredLength(); }
    bool operator()(int a, int b) const { return SquaredDistance(a) < SquaredDistance(b); }
};
struct DistCtx {
  cSPVector3_s00af_ab70 mP;                 // +0x0
  cActionCircle_s00af_ab70* mCircle;        // +0xc

  DistCtx() {}
  DistCtx(const DistCtx& o) {
    mP.mX = o.mP.mX; mP.mY = o.mP.mY; mP.mZ = o.mP.mZ; mCircle = o.mCircle;
  }
  bool IsCloser(int a, int b) const;   // 0xafadb0
};
// Comparator view used by the quick-sort helpers in slice s00afbaf0. Same 0x10-byte
// layout as DistCtx; IsCloser has the same body (see DistCtx::IsCloser).
union V3_afc500 {
    struct { float x, y, z; };
    struct { float mX, mY, mZ; };
    V3_afc500(const V3_afc500& v) : x(v.x), y(v.y), z(v.z) {}
    V3_afc500() {}
};
struct DistCmp_afc500 {
    V3_afc500 mP;
    cActionCircle_s00af_ab70* mCircle;
    bool IsCloser(int a, int b) const;   // 0xafadb0, same body as DistCtx::IsCloser
};
struct HashNode {
  u32 mKey;                      // +0x0
  unsigned char _pad4[0x1c];     // +0x4
  HashNode* mpNext;              // +0x20
};
struct HashTable {
  unsigned char _pad0[4];
  HashNode** mpBuckets;          // +0x4
  u32 mBucketCount;              // +0x8
  u32 mCount;                    // +0xc

  int erase(const u32& key);     // 0xafb130
};
struct AllocNode {
  u32 mTag;                      // +0x0
  float m4, m8, mC, m10, m14, m18, m1C;
  AllocNode* mpNext;             // +0x20
};
void __stdcall CopyAllocNode(const AllocNode* src);   // 0xafb1d0
static float SlotDist2(const cSPVector3_s00af_ab70& p, const cSPVector3_s00af_ab70& s) {
  float dx = p.mX - s.mX;
  float dy = p.mY - s.mY;
  float dz = p.mZ - s.mZ;
  return (dz * dz + dy * dy) + dx * dx;
}
extern "C" void SortSlotsByDistanceA(int* first, int* last, DistCmp compare) throw(...);   // 0xafb230
extern "C" void SortSlotsByDistanceB(int* first, int* last, DistCmp compare) throw(...);   // 0xafb340
extern "C" const int& MedianOfThree_00afb430(const int& a, const int& b, const int& c, DistCmp_afc500 ctx) throw(...); // 0xafb430
void ShuffleSlots(int* begin, int* end, void* rng);               // 0xafb8a0
extern "C" void HeapSiftDown_00afb8f0(int* first, int topPosition, int heapSize, int position, int value, DistCmp compare) throw(...); // 0xafb8f0
struct RandomLinearCongruential_s00af_ab70 {
};
// ---- items of slice s00afab70 end

// ---- items of slice s00afbaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char g_szSimulator[] = "Simulator";  // 0x013f09b4
static const char g_szAllocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
float g_f2f1c = 2.0f;            // 0x01470f1c
float g_f8a0 = 0.25f;             // 0x013eb8a0
float g_fSpace = 0.0f;           // 0x0167aec4
float g_fSpaceB = 0.0f;          // 0x0167aec8
float g_fSpaceC = 0.0f;          // 0x0167aecc
float g_fVec7c = 0.0f;           // 0x0156737c
float g_fVec80 = 0.0f;           // 0x01567380
float g_fVec84 = 0.0f;           // 0x01567384
float g_fVec88 = 1.0f;           // 0x01567388
extern "C" float DAT_01485548;   // 0x01485548 (1.5, defined in SPEmpire.cpp)
extern const float kUnsetFloat = -1.0f;   // 0x013eb1bc
int32_t g_nSlots = 1;           // 0x0156734c
extern void*    g_154df28;      // 0x0154df28
static const float g_f1_48 = 1.0f;            // 0x01485720  (1.0f)
struct tFloat4 {
    float       x;
    float       y;
    float       z;
    void*       pCtx;

    tFloat4() {}
    tFloat4(const tFloat4& o) { x = o.x; y = o.y; z = o.z; pCtx = o.pCtx; }
    ~tFloat4() {}
};
void    __stdcall FUN_00afb0d0(void* pOut, const void* pKey);                   // 0x00afb0d0
extern "C" void    __cdecl FUN_00c83c90(void* pDst, void* pEnd, void* pSrc) throw(...);               // 0x00c83c90
extern "C" void*   __cdecl FUN_00afa3f0(void* pFirst, void* pLast, void* pOut) throw(...);            // 0x00afa3f0
void*   __cdecl FUN_00afb540(void* pFirst, void* pLast, int32_t nPivot);        // 0x00afb540
void    __cdecl FUN_00afc2a0(int32_t* pFirst, int32_t* pMiddle, int32_t* pLast, DistCmp v); // 0x00afc2a0
extern "C" void    __cdecl FUN_00afc500(int32_t* pFirst, int32_t* pLast, int32_t nLimit, tFloat4 v) throw(...); // 0x00afc500
void    __cdecl FUN_00afbf40(int32_t* pBase, int32_t* pLast, tFloat4 v);        // 0x00afbf40
void    __cdecl FUN_00afbfb0(int32_t* pBase, int32_t* pLast, tFloat4 v);        // 0x00afbfb0
class tSlot {
public:
    virtual void    v00();
    virtual void    v04();                          // +0x04 destructor slot
    void*           mpOwned;                        // +0x04  (owned sub-object pointer)
    uint8_t         mPad08[0x18 - 0x08];

};
class cSlotVec {
public:
    tSlot*  mpBegin;                                // +0x00
    tSlot*  mpEnd;                                  // +0x04
    tSlot*  mpCap;                                  // +0x08

    __declspec(noinline) tSlot* EraseRange(tSlot* pFirst, tSlot* pLast);  // 0x00afc0d0
    __declspec(noinline) void InsertOne(tSlot* pPos, tSlot* pValue);      // 0x00afc150
};
class cActionCircle {
public:
    cSlotVec    mSlots;                             // +0x000  (slot vector: begin/end/cap)
    int32_t     mnField0c;                          // +0x00c
    int32_t     mnField10;                          // +0x010
    int32_t     mnField14;                          // +0x014
    float       mf18;                               // +0x018 (inline slot buffer x)
    float       mf1c;                               // +0x01c
    float       mf20;                               // +0x020
    float       mf24;                               // +0x024
    int32_t     mnField28;                          // +0x028
    int32_t     mnField2c;                          // +0x02c
    int32_t     mnField30;                          // +0x030
    int32_t     mnField34;                          // +0x034
    int32_t     mnField38;                          // +0x038
    void*       mpField3c;                          // +0x03c
    int32_t     mnField40;                          // +0x040
    int32_t     mnField44;                          // +0x044
    float       mfField48;                          // +0x048
    float       mfField4c;                          // +0x04c
    cSlotVec    mSlots2;                            // +0x050  (second slot vector)
    float       mf5c;                               // +0x05c
    int32_t     mn60;                               // +0x060
    float       mf64;                               // +0x064
    float       mf68;                               // +0x068
    float       mf6c;                               // +0x06c
    float       mf70;                               // +0x070
    float       mf74;                               // +0x074
    float       mf78;                               // +0x078
    float       mf7c;                               // +0x07c
    float       mf80;                               // +0x080
    float       mf84;                               // +0x084
    float       mf88;                               // +0x088
    float       mf8c;                               // +0x08c
    float       mf90;                               // +0x090
    float       mf94;                               // +0x094
    uint8_t     mb98;                               // +0x098
    uint8_t     mPad99[3];                          // +0x099
    float       mf9c;                               // +0x09c
    float       mfa0;                               // +0x0a0
    float       mfa4;                               // +0x0a4
    float       mfa8;                               // +0x0a8
    float       mfac;                               // +0x0ac
    float       mfb0;                               // +0x0b0
    float       mfb4;                               // +0x0b4
    float       mfb8;                               // +0x0b8
    float       mfbc;                               // +0x0bc
    float       mfc0;                               // +0x0c0
    float       mfc4;                               // +0x0c4 (unwritten in ctor)
    uint8_t     mbc8;                               // +0x0c8
    uint8_t     mPadc9[3];                          // +0x0c9
    float       mfcc;                               // +0x0cc
    float       mfd0;                               // +0x0d0
    float       mfd4;                               // +0x0d4
    float       mfd8;                               // +0x0d8
    int32_t     mdc;                                // +0x0dc
    int32_t     me0;                                // +0x0e0
    int32_t     me4;                                // +0x0e4
    int32_t     me8;                                // +0x0e8 (unwritten in ctor)
    int32_t     mec;                                // +0x0ec (unwritten in ctor)
    int32_t     mf0;                                // +0x0f0
    int32_t     mf4;                                // +0x0f4
    int32_t     mf8;                                // +0x0f8
    float       mffc;                               // +0x0fc (unwritten in ctor)
    float       mf100;                              // +0x100 (unwritten in ctor)
    float       mf104;                              // +0x104
    float       mf108;                              // +0x108
    float       mf10c;                              // +0x10c
    float       mf110;                              // +0x110
    float       mf114;                              // +0x114
    float       mf118;                              // +0x118
    float       mf11c;                              // +0x11c
    float       mf120;                              // +0x120
    float       mf124;                              // +0x124
    float       mf128;                              // +0x128 (unwritten in ctor)
    uint8_t     mbc12c;                             // +0x12c
    uint8_t     mPad12d[3];                         // +0x12d
    float       mf130;                              // +0x130
    float       mf134;                              // +0x134
    float       mf138;                              // +0x138
    float       mf13c;                              // +0x13c
    int32_t     m140;                               // +0x140
    int32_t     m144;                               // +0x144
    int32_t     m148;                               // +0x148
    int32_t     m14c;                               // +0x14c (unwritten in ctor)
    int32_t     m150;                               // +0x150 (unwritten in ctor)
    int32_t     m154;                               // +0x154
    int32_t     m158;                               // +0x158
    int32_t     m15c;                               // +0x15c
    int32_t     m160;                               // +0x160 (unwritten in ctor)
    int32_t     m164;                               // +0x164 (unwritten in ctor)
    int32_t     m168;                               // +0x168
    int32_t     m16c;                               // +0x16c
    int32_t     m170;                               // +0x170
    int32_t     mnField174;                         // +0x174

    cActionCircle();                                // 0x00afbaf0
    bool        EraseOne(tSlot* pPos);              // 0x00afc410
};
struct tInsertArgs {
    int32_t     nKey;                               // +0x00
    float       f0;                                 // +0x04
    float       f1;                                 // +0x08
    float       f2;                                 // +0x0c
    float       f3;                                 // +0x10
    float       f4;                                 // +0x14
    float       f5;                                 // +0x18
    float       f6;                                 // +0x1c
};
struct cSearchHost {
    int32_t     mnField00;                          // +0x00
    int32_t*    mpTable;                            // +0x04
    int32_t     mnIndex;                            // +0x08

    int32_t*    FindAndInsert(const void* pKey);    // 0x00afc030
    struct tHint { char c; };
    void        FUN_00afb7e0(void* pA, void* pB, tHint hint); // 0x00afb7e0
};
class cPtrVec {
public:
    void**  mpBegin;                                // +0x00
    void**  mpEnd;                                  // +0x04
    void**  mpCap;                                  // +0x08

    void        PushBack(void** ppValue);           // 0x00afc470
};
// ---- items of slice s00afbaf0 end

// ---- items of slice s00af9aa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_fOne;          // 0x1485720 = 1.0f
extern float g_f200;          // 0x1477fbc = 200.0f
extern float g_fPiOver3;      // 0x1567344 = 1.0471976f
extern int   g_n16;           // 0x1567338 = 16
static const float g_fFLTMax = 3.402823466e+38f;       // 0x145c45c = FLT_MAX
// 0x13ec4b8 = 1e-8f
extern float g_quatIdent[4];  // 0x156737c = {0,0,0,1}
extern float g_defFacing[4];  // 0x167af08
extern float g_defCenter[3];  // 0x167aec4
extern void* g_vftableA;      // 0x145c428
extern void* g_vftableB;      // 0x145c414
extern unsigned long g_hkThreadMemoryTls;   // 0x16e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
namespace hkArrayUtil {
void _reserveMore(void* array, int elemSize);                  // 0x107f530
}
namespace hkArrayUtil {
void _reserveExactly(void* array, int count, int elemSize);    // 0x107f4a0
}
namespace EA {
template <class T>
class AutoRefCount_s00af_9aa0 {
 public:
  T* mpObject;
  AutoRefCount_s00af_9aa0() : mpObject(0) {}
  AutoRefCount_s00af_9aa0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s00af_9aa0(const AutoRefCount_s00af_9aa0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s00af_9aa0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s00af_9aa0& operator=(const AutoRefCount_s00af_9aa0& o) { return operator=(o.mpObject); }
  AutoRefCount_s00af_9aa0& operator=(T* p) {
    if (p != mpObject) {
      T* const old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace SP {
struct cSPVector3_s00af_9aa0 { float mX, mY, mZ; };
}
namespace SP {
}
namespace SP {
class cGameData_s00af_9aa0 : public EA::IRefCounted {};
}
namespace SP {
class cInteractionAgent_s00af_9aa0 {
public:
  virtual void vs0();
  virtual void vs1();
  virtual void vs2();
  virtual void vs3();
  virtual void vs4();
  virtual void vs5();
  virtual void vs6();
  virtual void vs7();
  virtual void vs8();
  virtual void vs9();
  virtual void vs10();
  virtual void vs11();
  virtual void vs12();
  virtual void vs13();
  virtual void vs14();
  virtual void vs15();
  virtual void vs16();
  virtual void vs17();
  virtual void vs18();
  virtual void vs19();
  virtual void vs20();
  virtual void vs21();
  virtual void vs22();
  virtual void vs23();
  virtual void vs24();
  virtual void vs25();
  virtual void vs26();
  virtual void vs27();
  virtual void vs28();
  virtual void vs29();
  virtual void vs30();
  virtual void vs31();
  virtual void vs32();
  virtual void vs33();
  virtual void vs34();
  virtual void vs35();
  virtual void vs36();
  virtual void vs37();
  virtual void vs38();
  virtual void vs39();
  virtual void vs40();
  virtual void vs41();
  virtual void vs42();
  virtual void vs43();
  virtual void vs44();
  virtual void vs45();
  virtual void vs46();
  virtual int AddRef();
  virtual int Release();
};
}
namespace SP {
class cActionCircle_s00af_9aa0 {
 public:
  class tSlot { public:
    bool mOccupied;                                 // +0x0
    char _pad0[3];
    EA::AutoRefCount_s00af_9aa0<cGameData_s00af_9aa0> mpReservingNoun;    // +0x4
    unsigned int mReservingId;                      // +0x8
    cSPVector3_s00af_9aa0 mPos;                                // +0xc

    void Reserve(cGameData_s00af_9aa0* noun);                  // 0xafa030
    void ReserveId(unsigned int id);                // 0xafa070
    void Clear();                                   // 0xafa0a0
    tSlot* CopyConstruct(const tSlot* src);         // 0xafa110
    tSlot* Assign(const tSlot* src);                // 0xafa230
  };

  cSPVector3_s00af_9aa0 mFacing;                               // +0x0
  float mRadius;                                    // +0xc
  float mSlotRadius;                                // +0x10
  cSPVector3_s00af_9aa0 mCenter;                               // +0x14
  float mAltitude;                                  // +0x20
  int mPacking;                                     // +0x24
  bool mbRelative;                                  // +0x28
  char _pad28[3];
  Quaternion mOrientation;                       // +0x2c
  struct SlotVec {                                  // eastl::sp_vector<Agent> at +0x3c
    EA::AutoRefCount_s00af_9aa0<cInteractionAgent_s00af_9aa0>* mpBegin;
    EA::AutoRefCount_s00af_9aa0<cInteractionAgent_s00af_9aa0>* mpEnd;
    EA::AutoRefCount_s00af_9aa0<cInteractionAgent_s00af_9aa0>* mpCapacity;
    int mAllocator[2];
  } mAgents;
  struct SlotVector {                               // eastl::sp_vector<tSlot> at +0x50
    tSlot* mpBegin;
    tSlot* mpEnd;
    tSlot* mpCapacity;
    int mAllocator[2];
  } mSlots;

  void SetAtCenter(const cSPVector3_s00af_9aa0* center, float radius, const cSPVector3_s00af_9aa0* facing, float altitude);  // 0xaf9cf0
  void SetRelative(const cSPVector3_s00af_9aa0* center, const Quaternion* orient, float radius);              // 0xaf9d60
  int IsNonDefault() const;                          // 0xaf9ee0
  tSlot* FindFreeSlot();                             // 0xaf9f30
  int CountFreeSlots();                              // 0xaf9f60
  int CountOccupiedSlots();                          // 0xaf9fa0
  tSlot* SlotAt(unsigned int index);                 // 0xaf9ff0
  int FindClosestFreeSlot(const cSPVector3_s00af_9aa0* p);      // 0xafa5d0
  int FindClosestFreeSlotWeighted(const cSPVector3_s00af_9aa0* p, const cSPVector3_s00af_9aa0* q, float weight);  // 0xafa7c0
};
}
namespace SP {
struct hkArrayUint {
  unsigned int* m_data;      // +0x0
  int m_size;                // +0x4
  int m_capacityAndFlags;    // +0x8

  int indexOf(unsigned int v) const {
    for (int i = 0; i < m_size; ++i)
      if (m_data[i] == v) return i;
    return -1;
  }
  void removeAt(int i) {
    m_size--;
    m_data[i] = m_data[m_size];
  }

  void push_back(unsigned int v) {
    if (m_size == (m_capacityAndFlags & 0x3fffffff))
      hkArrayUtil::_reserveMore(this, 4);
    m_data[m_size] = v;
    m_size++;
  }
};
}
namespace SP {
class cEntityListener {
 public:
  bool m0;                    // +0x0
  char _pad0[3];
  void* m4;                   // +0x4
  char _pad8[8];              // +0x8
  float m10, m14, m18, m1c;   // +0x10
  float m20, m24, m28, m2c;   // +0x20
  float m30, m34, m38;        // +0x30
  bool m3c;                   // +0x3c
  char _pad3c[3];
  float m40, m44;             // +0x40
  char m48, m49, m4a;         // +0x48
  char _pad4b;
  int m4c;                    // +0x4c
  float m50, m54, m58, m5c;   // +0x50
  void* m_vtbl;               // +0x60
  cEntityListener* m64;       // +0x64
  void* m68;                  // +0x68
  char _pad6c[4];             // +0x6c
  float m70, m74, m78, m7c;   // +0x70
  float m80, m84, m88, m8c;   // +0x80
  float m90, m94, m98;        // +0x90
  hkArrayUint m9c;            // +0x9c
  float mac;                  // +0xac
  int mb0, mb4;               // +0xb0

  void Attach(int, int, int);          // 0xaf8840
  void AddId(unsigned int id);         // 0xaf9ac0
  void RemoveId(unsigned int id);      // 0xaf9b00
  cEntityListener();                   // 0xaf9b50
  void Destroy();                      // 0xaf9ca0
};
}
namespace SP {
class cListenerHolder {
 public:
  char _pad0[4];
  cEntityListener* m_pListener;        // +0x4
  void Detach(int unused);             // 0xaf9aa0
};
}
using SP::cSPVector3_s00af_9aa0;
using SP::cEntityListener;
using SP::cActionCircle_s00af_9aa0;
using SP::cGameData_s00af_9aa0;
// The 0x18-byte slot record shared by the range-copy helpers at 0x00afa380/430/4a0.
// (The local ::tSlot view in slice s00afbaf0 has the same layout.)
typedef SP::cActionCircle_s00af_9aa0::tSlot Slot9aa0;
namespace eastl {
struct AgentDistanceCompare {
  cSPVector3_s00af_9aa0 mOrigin;
  bool operator()(SP::cInteractionAgent_s00af_9aa0* a, SP::cInteractionAgent_s00af_9aa0* b) const;
};  // namespace eastl
}
struct cPlanetModel_s00af_9aa0 {
  float* __thiscall DirectionToSurfacePosition(void* out, const float* dir);  // 0xb815a0
};
// ---- items of slice s00af9aa0 end

// ---- items of slice s00afd1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_PI = 0.0f;                  // 0x0167af14
namespace SP {
}
namespace SP {
}
namespace SP {
class cGameData_s00af_d1c0 : public EA::IRefCounted {};   // AddRef +0, Release +4
}
namespace SP {
class cGameDataRef {
 public:
	cGameData_s00af_d1c0* mpObject;                    // +0
	void AddRef() { if (mpObject) mpObject->AddRef(); }
	void Release() { if (mpObject) mpObject->Release(); }
};
}
namespace SP {
class cActionCircle_s00af_d1c0 {
 public:
	struct tSlot {                          // 0x18 bytes
		bool mOccupied;                     // +0x0
		char _pad0[3];
		cGameDataRef mReservingNoun;        // +0x4
		unsigned int mReservingId;          // +0x8
		Vector3 mPos;                    // +0xc
	};

	struct SlotVector {
		tSlot* mpBegin;                     // +0
		tSlot* mpEnd;                       // +4
		tSlot* mpCapacity;                  // +8

		__forceinline void Erase(tSlot* first, tSlot* last) {          // 0x00afc0d0
			((cSlotVec*)this)->EraseRange((::tSlot*)first, (::tSlot*)last);
		}
		__forceinline void InsertAtEnd(tSlot* where, tSlot* value) {   // 0x00afc150
			((cSlotVec*)this)->InsertOne((::tSlot*)where, (::tSlot*)value);
		}
		void Reserve(int count);                            // 0x00afbe80

		__forceinline void push_back(tSlot& value) {
			tSlot* end = mpEnd;
			if (end != mpCapacity) {
				mpEnd = end + 1;
				if (end) {
					end->mOccupied = false;
					end->mReservingNoun.mpObject = 0;
					end->mReservingId = 0;
					end->mPos = value.mPos;
				}
			}
			else {
				InsertAtEnd(end, &value);
			}
		}
	};

	Vector3 mFacing;                     // +0x00
	float mRadius;                          // +0x0c
	float mSlotRadius;                      // +0x10
	Vector3 mCenter;                     // +0x14
	float mAltitude;                        // +0x20
	int mPacking;                           // +0x24
	bool mbRelative;                        // +0x28
	char _pad29[0x50 - 0x29];
	SlotVector mSlots;                      // +0x50

	void SetSpiralSlots(float radius, int count);                    // 0x00afd1c0
	void SetRingSlots(float radius, float density, int count);       // 0x00afd6d0
	void SetFanSlots(float radius, float spread, int count);         // 0x00afdc00

	// Appends one slot holding pos (the vector's push_back plus the temporary's release).
	__forceinline void AddSlot(const Vector3& pos) {
		tSlot slot;
		slot.mOccupied = false;
		slot.mReservingNoun.mpObject = 0;
		slot.mReservingId = 0;
		slot.mPos = pos;
		mSlots.push_back(slot);
		slot.mReservingNoun.Release();
	}
};
}
namespace SP {
class cPlanetModel_s00af_d1c0 {
 public:
	Vector3 DirectionToSurfacePosition(const Vector3& dir);    // 0x00b815a0
};
}
namespace SP {
}
using SP::cActionCircle_s00af_d1c0;
extern Vector3 g_defaultAxis;    // 0x0167af18
extern Vector3 g_defaultAxisAlt; // 0x0167af24
static const float kNormEps = 1.0e-08f;   // 0x013ec4b8
static const float kTwo = 2.0f;           // 0x01470f1c
static const float kHalf = 0.5f;          // 0x01471064
static const float kSpiralStep = 0.41666666f;  // 0x0145c464 = 5/12
static const float kDenseLimit = 0.95f;   // 0x013f7344
static Vector3 RotateByQuat(const Quaternion& q, const Vector3& v)
{
	const float xx = q.x * q.x, yy = q.y * q.y, zz = q.z * q.z;
	const float xy = q.x * q.y, xz = q.x * q.z, yz = q.y * q.z;
	const float wx = q.w * q.x, wy = q.w * q.y, wz = q.w * q.z;

	Vector3 r;
	r.x = ((1.0f - (yy + zz) * kTwo) * v.x + (xy - wz) * kTwo * v.y) + (xz + wy) * kTwo * v.z;
	r.y = ((xy + wz) * kTwo * v.x + (1.0f - (xx + zz) * kTwo) * v.y) + (yz - wx) * kTwo * v.z;
	r.z = ((xz - wy) * kTwo * v.x + (yz + wx) * kTwo * v.y) + (1.0f - (xx + yy) * kTwo) * v.z;
	return r;
}
// ---- items of slice s00afd1c0 end


// 0x00af9cf0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00af9cf0/s00af9cf0.cpp
void SP::cActionCircle_s00af_9aa0::SetAtCenter(const cSPVector3_s00af_9aa0* center, float radius, const cSPVector3_s00af_9aa0* facing, float altitude)
{
  mbRelative = false;
  mOrientation.x = g_quatIdent[0];
  mOrientation.y = g_quatIdent[1];
  mOrientation.z = g_quatIdent[2];
  mOrientation.w = g_quatIdent[3];
  mCenter = *center;
  mRadius = radius;
  mFacing = *facing;
  mAltitude = altitude;
}

// @ 0x00af9d60
void SP::cActionCircle_s00af_9aa0::SetRelative(const cSPVector3_s00af_9aa0* center, const Quaternion* orient, float radius)
{
  mbRelative = true;
  mOrientation = *orient;
  mCenter = *center;
  mRadius = radius;
  mFacing = *(SP::cSPVector3_s00af_9aa0*)g_defFacing;
  mAltitude = 0.0f;
}

// @ 0x00af9dd0
long double FUN_00af9dd0(float param_1, int param_2)
{  float f = param_1;
  float step = param_1 * 2.0f;
  param_2 = param_2 - 1;
  if (0 < param_2) {
    int i = 6;
    do {
      param_2 = param_2 - i;
      f = step + f;
      i = i + 6;
    } while (0 < param_2);
  }
  return (long double)f;
}

// @ 0x00af9e20
extern "C" long double FUN_00af9e20(float param_1, int param_2) throw(...)
{
  float step = param_1 * 2.0f;
  float f = step;
  param_2 = param_2 - 1;
  int i = 2;
  while (0 < param_2) {
    f = f + step;
    param_2 = param_2 - i;
    i = i + 1;
  }
  return (long double)f;
}

// @ 0x00af9ee0
int SP::cActionCircle_s00af_9aa0::IsNonDefault() const
{
  if (mCenter.mX == g_defCenter[0] && mCenter.mY == g_defCenter[1] &&
      mCenter.mZ == g_defCenter[2] && !mbRelative)
    return 0;
  return 1;
}

// @ 0x00af9f30
SP::cActionCircle_s00af_9aa0::tSlot* SP::cActionCircle_s00af_9aa0::FindFreeSlot()
{
  tSlot* e = mSlots.mpEnd;
  tSlot* p = mSlots.mpBegin;
  while (p != e && p->mOccupied) p++;
  return (p != e) ? p : 0;
}

// @ 0x00af9ff0
SP::cActionCircle_s00af_9aa0::tSlot* SP::cActionCircle_s00af_9aa0::SlotAt(unsigned int index)
{
  unsigned int n = (unsigned int)(mSlots.mpEnd - mSlots.mpBegin);
  if (index >= n)
    return 0;
  _ReadWriteBarrier();
  return mSlots.mpBegin + index;
}

// @ 0x00afa030
void SP::cActionCircle_s00af_9aa0::tSlot::Reserve(cGameData_s00af_9aa0* noun)
{
  mOccupied = true;
  mpReservingNoun = noun;
}

// @ 0x00afa070
void SP::cActionCircle_s00af_9aa0::tSlot::ReserveId(unsigned int id)
{
  mOccupied = true;
  mReservingId = id;
  _ReadWriteBarrier();
  cGameData_s00af_9aa0* old = mpReservingNoun.mpObject;
  mpReservingNoun.mpObject = (cGameData_s00af_9aa0*)0;
  if (old) old->Release();
}

// @ 0x00afa0a0
void SP::cActionCircle_s00af_9aa0::tSlot::Clear()
{
  mOccupied = false;
  mReservingId = 0;
  _ReadWriteBarrier();
  cGameData_s00af_9aa0* old = mpReservingNoun.mpObject;
  mpReservingNoun.mpObject = 0;
  if (old) old->Release();
}

// @ 0x00afa0c0
extern "C" void FUN_00afa0c0(cSPVector3_s00af_9aa0* dst, const cSPVector3_s00af_9aa0* a, const cSPVector3_s00af_9aa0* b, const cSPVector3_s00af_9aa0* c) throw(...)
{  cSPVector3_s00af_9aa0* __restrict d = dst;
  const cSPVector3_s00af_9aa0* __restrict pa = a;
  const cSPVector3_s00af_9aa0* __restrict pb = b;
  const cSPVector3_s00af_9aa0* __restrict pc = c;
  d[0] = *pc;
  d[1] = *pa;
  d[2] = *pb;
}

// @ 0x00afa110
SP::cActionCircle_s00af_9aa0::tSlot* SP::cActionCircle_s00af_9aa0::tSlot::CopyConstruct(const tSlot* src)
{
  mOccupied = src->mOccupied;
  mpReservingNoun.mpObject = src->mpReservingNoun.mpObject;
  if (mpReservingNoun.mpObject) mpReservingNoun.mpObject->AddRef();
  mReservingId = src->mReservingId;
  mPos.mX = src->mPos.mX;
  mPos.mY = src->mPos.mY;
  mPos.mZ = src->mPos.mZ;
  return this;
}

// @ 0x00afa230
SP::cActionCircle_s00af_9aa0::tSlot* SP::cActionCircle_s00af_9aa0::tSlot::Assign(const tSlot* src)
{
  mOccupied = src->mOccupied;
  mpReservingNoun = src->mpReservingNoun.mpObject;
  mReservingId = src->mReservingId;
  mPos = src->mPos;
  return this;
}

// @ 0x00afa290
void FUN_00afa290(EA::AutoRefCount_s00af_9aa0<SP::cInteractionAgent_s00af_9aa0>* first, EA::AutoRefCount_s00af_9aa0<SP::cInteractionAgent_s00af_9aa0>* last, eastl::AgentDistanceCompare cmp)
{
  typedef EA::AutoRefCount_s00af_9aa0<SP::cInteractionAgent_s00af_9aa0> Ref;
  for (Ref* current = first; current != last; ++current) {
    Ref* end = current;
    Ref* prev = current;
    const Ref value(*current);

    for (--prev; cmp(value, *prev); --end, --prev)
      *end = *prev;

    *end = value;
  }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00afa380 {
    virtual void s0();
};
// @ 0x00afa380
SP::cActionCircle_s00af_9aa0::tSlot* FUN_00afa380(SP::cActionCircle_s00af_9aa0::tSlot* first, SP::cActionCircle_s00af_9aa0::tSlot* last, SP::cActionCircle_s00af_9aa0::tSlot* dst)
{
    if ((*(int*)&first) != (int)last) {
        int t1006 = (*(int*)&dst) + 20;
        int t1007 = (*(int*)&first) + 20;
        do {
            if ((*(int*)&dst) != 0) {
                *(unsigned char*)((char*)((*(int*)&dst))) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)((*(int*)&first))));
                int t1009 = *(int*)((char*)t1007 - 16);
                *(int*)((char*)t1006 - 16) = t1009;
                if (t1009 != 0) {
                    ((il2c_vc0_s00afa380*)t1009)->s0();
                }
                *(int*)((char*)t1006 - 12) = *(int*)((char*)t1007 - 12);
                *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
                *(float*)((char*)t1006 - 4) = (float)(*(float*)((char*)t1007 - 4));
                *(float*)t1006 = (float)(*(float*)t1007);
            }
            (*(int*)&first) = (int)((*(int*)&first) + 24);
            t1007 = t1007 + 24;
            (*(int*)&dst) = (int)((*(int*)&dst) + 24);
            t1006 = t1006 + 24;
        } while ((*(int*)&first) != (int)last);
        return (SP::cActionCircle_s00af_9aa0::tSlot*)((*(int*)&dst));
    }
    return (SP::cActionCircle_s00af_9aa0::tSlot*)((int)((*(int*)&dst)));
}

// @ 0x00afa430
SP::cActionCircle_s00af_9aa0::tSlot* FUN_00afa430(SP::cActionCircle_s00af_9aa0::tSlot* first, SP::cActionCircle_s00af_9aa0::tSlot* last, SP::cActionCircle_s00af_9aa0::tSlot* dst)
{
  while (first != last) {
    dst->Assign(first);
    first++;
    dst++;
  }
  return dst;
}

// @ 0x00afa4a0
SP::cActionCircle_s00af_9aa0::tSlot* FUN_00afa4a0(SP::cActionCircle_s00af_9aa0::tSlot* first, SP::cActionCircle_s00af_9aa0::tSlot* last, SP::cActionCircle_s00af_9aa0::tSlot* dst)
{
  while (last != first) {
    last--;
    dst--;
    dst->Assign(last);
  }
  return dst;
}

#include "cSPVector3.h"
static inline rw::math::fpu::Vector3Template<float, 0> DirectionAdd(const cSPVector3& a, const cSPVector3& b)
{
  rw::math::fpu::Vector3Template<float, 0> r;
  r.x = a.x + b.x;
  r.y = a.y + b.y;
  r.z = a.z + b.z;
  return r;
}
static inline cSPVector3 DirectionScale(const cSPVector3& v, float s)
{
  return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static inline cSPVector3 DirectionNormalize(const cSPVector3& v)
{
  const float inv = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + g_fEps);
  return cSPVector3(v.x * inv, v.y * inv, v.z * inv);
}
// @ 0x00afa510
cSPVector3 FUN_00afa510(const cSPVector3& direction, float altitude)
{
  return DirectionAdd(SP::PlanetModel()->DirectionToSurfacePosition(direction), DirectionScale(DirectionNormalize(direction), altitude));
}

// @ 0x00afa5d0
int SP::cActionCircle_s00af_9aa0::FindClosestFreeSlot(const cSPVector3_s00af_9aa0* p)
{
  float best = g_fFLTMax;
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  int i = 0;
  int found = -1;
  if (3 < n) {
    tSlot* a = mSlots.mpBegin;
    tSlot* b = mSlots.mpBegin + 1;
    tSlot* c = mSlots.mpBegin + 2;
    tSlot* d = mSlots.mpBegin + 3;
    do {
      if (!a->mOccupied) {
        float dx = p->mX - a->mPos.mX, dy = p->mY - a->mPos.mY, dz = p->mZ - a->mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i; best = dist; }
      }
      if (!b->mOccupied) {
        float dx = p->mX - b->mPos.mX, dy = p->mY - b->mPos.mY, dz = p->mZ - b->mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i + 1; best = dist; }
      }
      if (!c->mOccupied) {
        float dx = p->mX - c->mPos.mX, dy = p->mY - c->mPos.mY, dz = p->mZ - c->mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i + 2; best = dist; }
      }
      if (!d->mOccupied) {
        float dx = p->mX - d->mPos.mX, dy = p->mY - d->mPos.mY, dz = p->mZ - d->mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i + 3; best = dist; }
      }
      i += 4;
      a += 4;
      b += 4;
      c += 4;
      d += 4;
    } while (i < n - 3);
  }
  for (; i < n; i++) {
    tSlot* s = mSlots.mpBegin + i;
    if (!s->mOccupied) {
      float dx = p->mX - s->mPos.mX, dy = p->mY - s->mPos.mY, dz = p->mZ - s->mPos.mZ;
      float dist = (dx * dx + dy * dy) + dz * dz;
      if (dist < best) { found = i; best = dist; }
    }
  }
  return found;
}

// @ 0x00afa7c0
int SP::cActionCircle_s00af_9aa0::FindClosestFreeSlotWeighted(const cSPVector3_s00af_9aa0* p, const cSPVector3_s00af_9aa0* q, float weight)
{
  float best = g_fFLTMax;
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  int i = 0;
  int found = -1;
  if (3 < n) {
    tSlot* a = mSlots.mpBegin;
    tSlot* b = mSlots.mpBegin + 1;
    tSlot* c = mSlots.mpBegin + 2;
    tSlot* d = mSlots.mpBegin + 3;
    do {
      if (!a->mOccupied) {
        float px = p->mX - a->mPos.mX, py = p->mY - a->mPos.mY, pz = p->mZ - a->mPos.mZ;
        float qx = q->mX - a->mPos.mX, qy = q->mY - a->mPos.mY, qz = q->mZ - a->mPos.mZ;
        float dist = ((py * py + px * px + pz * pz) * weight + qz * qz) + qy * qy + qx * qx;
        if (dist < best) { found = i; best = dist; }
      }
      if (!b->mOccupied) {
        float px = p->mX - b->mPos.mX, py = p->mY - b->mPos.mY, pz = p->mZ - b->mPos.mZ;
        float qx = q->mX - b->mPos.mX, qy = q->mY - b->mPos.mY, qz = q->mZ - b->mPos.mZ;
        float dist = ((py * py + px * px + pz * pz) * weight + qz * qz) + qy * qy + qx * qx;
        if (dist < best) { found = i + 1; best = dist; }
      }
      if (!c->mOccupied) {
        float px = p->mX - c->mPos.mX, py = p->mY - c->mPos.mY, pz = p->mZ - c->mPos.mZ;
        float qx = q->mX - c->mPos.mX, qy = q->mY - c->mPos.mY, qz = q->mZ - c->mPos.mZ;
        float dist = ((py * py + px * px + pz * pz) * weight + qz * qz) + qy * qy + qx * qx;
        if (dist < best) { found = i + 2; best = dist; }
      }
      if (!d->mOccupied) {
        float px = p->mX - d->mPos.mX, py = p->mY - d->mPos.mY, pz = p->mZ - d->mPos.mZ;
        float qx = q->mX - d->mPos.mX, qy = q->mY - d->mPos.mY, qz = q->mZ - d->mPos.mZ;
        float dist = ((py * py + px * px + pz * pz) * weight + qz * qz) + qy * qy + qx * qx;
        if (dist < best) { found = i + 3; best = dist; }
      }
      i += 4;
      a += 4;
      b += 4;
      c += 4;
      d += 4;
    } while (i < n - 3);
  }
  for (; i < n; i++) {
    tSlot* s = mSlots.mpBegin + i;
    if (!s->mOccupied) {
      float px = p->mX - s->mPos.mX, py = p->mY - s->mPos.mY, pz = p->mZ - s->mPos.mZ;
      float qx = q->mX - s->mPos.mX, qy = q->mY - s->mPos.mY, qz = q->mZ - s->mPos.mZ;
      float dist = ((py * py + px * px + pz * pz) * weight + qz * qz) + qy * qy + qx * qx;
      if (dist < best) { found = i; best = dist; }
    }
  }
  return found;
}

// @ 0x00afad30
int SP::cActionCircle_s00af_ab70::FindSlotByAgent(SP::cGameData* agent)
{
  int n = mSlots.GetSize();
  int i = 0;
  if (0 < n) {
    tSlot* s = mSlots.mpBegin;
    do {
      if (s->mpReservingNoun.mpObject == agent) return i;
      i++;
      s++;
    } while (i < n);
  }
  return -1;
}

// @ 0x00afad70
SP::cActionCircle_s00af_ab70::tSlot* SP::cActionCircle_s00af_ab70::FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* p)
{
  int index = ((SP::cActionCircle_s00af_9aa0*)this)->FindClosestFreeSlot((SP::cSPVector3_s00af_9aa0 const*)p);
  if ((unsigned int)index >= (unsigned int)mSlots.GetSize()) return 0;
  return &mSlots.mpBegin[index];
}

// @ 0x00afadb0
bool DistCtx::IsCloser(int a, int b) const
{
  const float da = (*(const V3_afb6a0*)&mP - mCircle->mSlots.mpBegin[a].mPos).SquaredLength();
  const float db = (*(const V3_afb6a0*)&mP - mCircle->mSlots.mpBegin[b].mPos).SquaredLength();
  return da < db;
}

// Same comparison as DistCtx::IsCloser, for the other 0x10-byte comparator view.
bool DistCmp_afc500::IsCloser(int a, int b) const
{
  const cActionCircle_s00af_ab70::tSlot* sa = mCircle->mSlots.mpBegin + a;
  const cActionCircle_s00af_ab70::tSlot* sb = mCircle->mSlots.mpBegin + b;
  float da = SlotDist2(*(const cSPVector3_s00af_ab70*)&mP, sa->mPos);
  float db = SlotDist2(*(const cSPVector3_s00af_ab70*)&mP, sb->mPos);
  return da < db;
}

// @ 0x00afae50
void SP::cActionCircle_s00af_ab70::RemoveAgent(SP::cGameData* agent)
{
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  for (int i = 0; i < n; i++) {
    if (mSlots.mpBegin[i].mpReservingNoun.mpObject == agent) mSlots.mpBegin[i].Clear();
  }
}

// @ 0x00afaec0
void SP::cActionCircle_s00af_ab70::ProjectSlotsOntoPlanet()
{
  cPlanetModel_s00af_ab70* model = (cPlanetModel_s00af_ab70*)SP::PlanetModel();
  if (!model) return;
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  for (int i = 0; i < n; i++) {
    tSlot* s = mSlots.mpBegin + i;
    cSPVector3_s00af_ab70 local;
    local.mX = s->mPos.mX;
    local.mY = s->mPos.mY;
    local.mZ = s->mPos.mZ;
    float inv = 1.0f / (float)sqrt(
        (double)((local.mX * local.mX + local.mY * local.mY) + local.mZ * local.mZ) + g_fEps);
    local.mX = local.mX * inv;
    local.mY = local.mY * inv;
    local.mZ = local.mZ * inv;
    float radius = ((::cPlanetModel_s00b7_ea80*)model)->GetRadiusAt((unsigned int)(&local)) + mAltitude;
    s->mPos.mX = local.mX * radius;
    s->mPos.mY = local.mY * radius;
    s->mPos.mZ = local.mZ * radius;
  }
}

// @ 0x00afafd0
void SP::cActionCircle_s00af_ab70::ClearSlots()
{
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  for (int i = 0; i < n; i++) {
    mSlots.mpBegin[i].Clear();
  }
}

// @ 0x00afb020
void SP::cActionCircle_s00af_ab70::RemoveSlotsByReservingId(unsigned int id)
{
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  for (int i = 0; i < n; i++) {
    if (mSlots.mpBegin[i].mReservingId == id) mSlots.mpBegin[i].Clear();
  }
}

// @ 0x00afb130
int HashTable::erase(const u32& key)
{
  int oldCount = (int)mCount;
  u32 bucket = key % mBucketCount;
  HashNode** link = &mpBuckets[bucket];
  if (*link) {
    do {
      HashNode* node = *link;
      if (key == node->mKey) break;
      link = &node->mpNext;
    } while (*link);
    while (*link) {
      HashNode* del = *link;
      if (key != del->mKey) break;
      *link = del->mpNext;
      operator delete[](del);
      mCount--;
    }
  }
  return oldCount - (int)mCount;
}

// @ 0x00afb1d0
void __stdcall CopyAllocNode(const AllocNode* src)
{
  AllocNode* node = (AllocNode*)operator new[](
      0x24, "Simulator", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  if (node) {
    float f4 = *(volatile float*)&src->m4;
    u32 tag = src->mTag;
    node->m4 = f4;
    node->mTag = tag;
    node->m8 = src->m8;
    node->mC = src->mC;
    node->m10 = src->m10;
    node->m14 = src->m14;
    node->m18 = src->m18;
    node->m1C = src->m1C;
  }
  node->mpNext = 0;
}

// @ 0x00afb230
extern "C" void SortSlotsByDistanceA(int* first, int* last, DistCmp compare) throw(...)
{
  // eastl::insertion_sort
  if (first != last) {
    int* iCurrent;
    int* iNext;
    int* iSorted = first;
    for (++iSorted; iSorted != last; ++iSorted) {
      const int temp(*iSorted);
      iNext = iCurrent = iSorted;
      for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
        *iNext = *iCurrent;
      *iNext = temp;
    }
  }
}

// @ 0x00afb340
extern "C" void SortSlotsByDistanceB(int* first, int* last, DistCmp compare) throw(...)
{
  // eastl::insertion_sort_simple
  for (int* current = first; current != last; ++current) {
    int* end = current;
    int* prev = current;
    const int value(*current);
    for (--prev; compare(value, *prev); --end, --prev)
      *end = *prev;
    *end = value;
  }
}

// @ 0x00afb430
extern "C" const int& MedianOfThree_00afb430(const int& a, const int& b, const int& c, DistCmp_afc500 ctx) throw(...)
{
  const float da = SlotDist2(*(const cSPVector3_s00af_ab70*)&ctx.mP, ctx.mCircle->mSlots.mpBegin[a].mPos);
  const float db = SlotDist2(*(const cSPVector3_s00af_ab70*)&ctx.mP, ctx.mCircle->mSlots.mpBegin[b].mPos);
  if (da < db) {
    if (ctx.IsCloser(b, c)) return b;
    if (ctx.IsCloser(a, c)) return c;
    return a;
  }
  if (ctx.IsCloser(a, c)) return a;
  if (ctx.IsCloser(b, c)) return c;
  return b;
}

// heap of slot indices ordered by the squared distance of each slot's position from a Vector3
// (memberwise copy ctor) held by the comparator with the action circle
// @ 0x00afb540
extern "C" __declspec(noinline) int* PartitionSlots(int* first, int* last, int pivotValue, DistCmp compare) throw(...)
{
    // eastl::get_partition
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        const int temp(*first);
        *first = *last;
        *last = temp;
    }
}

// @ 0x00afb6a0
void FUN_00afb6a0(int* first, int topPosition, int position, int value, DistCmp compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x00afb8a0
void ShuffleSlots(int* begin, int* end, void* rng)
{
  RandomLinearCongruential_s00af_ab70* random = (RandomLinearCongruential_s00af_ab70*)rng;
  for (int* it = begin + 1; it < end; ++it) {
    u32 idx = ((EA::Random::RandomLinearCongruential*)random)->RandomUint32Uniform((u32)(it - begin) + 1);
    int* p = &begin[idx];
    int tmp = *it;
    *it = *p;
    *p = tmp;
  }
}

// @ 0x00afb8f0
extern "C" void HeapSiftDown_00afb8f0(int* first, int topPosition, int heapSize, int position, int value, DistCmp compare) throw(...)
{
  // eastl::adjust_heap
  int childPosition = (2 * position) + 2;
  for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
    const int right = *(first + childPosition);
    if (compare(right, *(first + (childPosition - 1))))
      --childPosition;
    *(first + position) = *(first + childPosition);
    position = childPosition;
  }
  if (childPosition == heapSize) {
    *(first + position) = *(first + (childPosition - 1));
    position = childPosition - 1;
  }
  FUN_00afb6a0(first, topPosition, position, value, compare);
}

inline cSPQuaternion::cSPQuaternion() {}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0156737c[];
extern "C" unsigned char g_01567380[];
extern "C" unsigned char g_01567384[];
extern "C" unsigned char g_01567388[];
extern "C" unsigned char g_0167aec4[];
extern "C" unsigned char g_0167aec8[];
extern "C" unsigned char g_0167aecc[];
// @ 0x00afba10 ??0cActionCircle@SP@@QAE@XZ
SP::cActionCircle::cActionCircle()
{
    int t1002 = (int)this;
    *(float*)t1002 = (float)(float)(*(float*)g_0167aec4);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 4) = (float)(float)(*(float*)g_0167aec8);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 8) = (float)(float)(*(float*)g_0167aecc);
    float t1005 = (float)(-1.0f);
    *(float*)((char*)t1002 + 12) = (float)t1005;
    *(float*)((char*)t1002 + 16) = (float)t1005;
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 20) = (float)(float)(*(float*)g_0167aec4);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 24) = (float)(float)(*(float*)g_0167aec8);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 28) = (float)(float)(*(float*)g_0167aecc);
    *(float*)((char*)t1002 + 32) = (float)(float)0;
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1002 + 40) = (unsigned char)(0);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 44) = (float)(float)(*(float*)g_0156737c);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 48) = (float)(float)(*(float*)g_01567380);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 52) = (float)(float)(*(float*)g_01567384);
    _ReadWriteBarrier();
    float t1014 = (float)(*(float*)g_01567388);
    *(int*)((char*)t1002 + 60) = 0;
    *(int*)((char*)t1002 + 64) = 0;
    *(int*)((char*)t1002 + 68) = 0;
    *(float*)((char*)t1002 + 56) = (float)t1014;
    *(int*)((char*)t1002 + 80) = 0;
    *(int*)((char*)t1002 + 84) = 0;
    *(int*)((char*)t1002 + 88) = 0;
}

// @ 0x00afbad0
SP::cActionCircle_s00af_ab70::~cActionCircle_s00af_ab70()
{
  ((::SlotVector*)&mSlots)->Destroy();
  ((::AgentListStub*)&mAgents)->Destroy();
}

struct R_s00afbaf0 {
    static float g_0156737c;
    static float g_01567380;
    static float g_01567384;
    static float g_01567388;
    static float g_0167aec4;
    static float g_0167aec8;
    static float g_0167aecc;
};
extern "C" unsigned char g_0154df28[];
extern "C" int g_0156734c;
// @ 0x00afbaf0
cActionCircle::cActionCircle()
{
    int t1001 = (int)this; int& t1001_r = t1001;
    float f1 = 1.0f;
    float f2 = 2.0f;
    int n1 = 0;
    *(int*)((char*)t1001 + 0x14) = n1;
    float f3 = 0.0f;
    float f4 = 0.25f;
    int n2 = (int)(t1001_r + 24);
    *(int*)t1001_r = n2;
    *(int*)((char*)t1001_r + 4) = n2;
    *(int*)((char*)t1001_r + 8) = n2 + 32;
    *(float*)((char*)t1001_r + 0x4c) = f2;
    *(float*)((char*)t1001_r + 0x48) = f1;
    *(int*)((char*)t1001_r + 0x40) = 1;
    *(int*)((char*)t1001_r + 0x3c) = (int)g_0154df28;
    *(int*)((char*)t1001_r + 0x44) = n1;
    *(int*)((char*)t1001_r + 0x50) = n1;
    *(int*)((char*)t1001_r + 0x58) = n1;
    *(int*)((char*)t1001_r + 0x5c) = n1;
    *(int*)((char*)t1001_r + 0x60) = n1;
    *(float*)((char*)t1001_r + 0x64) = R_s00afbaf0::g_0167aec4;
    *(float*)((char*)t1001_r + 0x68) = R_s00afbaf0::g_0167aec8;
    *(float*)((char*)t1001_r + 0x6c) = R_s00afbaf0::g_0167aecc;
    *(float*)((char*)t1001_r + 0x70) = R_s00afbaf0::g_0167aec4;
    *(float*)((char*)t1001_r + 0x74) = R_s00afbaf0::g_0167aec8;
    *(float*)((char*)t1001_r + 0x78) = R_s00afbaf0::g_0167aecc;
    *(float*)((char*)t1001_r + 0x7c) = f3;
    *(float*)((char*)t1001_r + 0x80) = f3;
    *(float*)((char*)t1001_r + 0x84) = f1;
    *(float*)((char*)t1001_r + 0x88) = f1;
    *(float*)((char*)t1001_r + 0x8c) = 1.5f;
    float f5 = -1.0f;
    *(float*)((char*)t1001_r + 0x90) = f5;
    *(float*)((char*)t1001_r + 0x94) = f4;
    *(unsigned char*)((char*)t1001_r + 0x98) = n1;
    *(float*)((char*)t1001_r + 0x9c) = f1;
    *(float*)((char*)t1001_r + 0xa0) = R_s00afbaf0::g_0167aec4;
    *(float*)((char*)t1001_r + 0xa4) = R_s00afbaf0::g_0167aec8;
    *(float*)((char*)t1001_r + 0xa8) = R_s00afbaf0::g_0167aecc;
    *(float*)((char*)t1001_r + 0xac) = f5;
    *(float*)((char*)t1001_r + 0xb0) = f5;
    *(float*)((char*)t1001_r + 0xb4) = R_s00afbaf0::g_0167aec4;
    *(float*)((char*)t1001_r + 0xb8) = R_s00afbaf0::g_0167aec8;
    *(float*)((char*)t1001_r + 0xbc) = R_s00afbaf0::g_0167aecc;
    *(float*)((char*)t1001_r + 0xc0) = f3;
    *(unsigned char*)((char*)t1001_r + 0xc8) = n1;
    *(float*)((char*)t1001_r + 0xcc) = R_s00afbaf0::g_0156737c;
    *(float*)((char*)t1001_r + 0xd0) = R_s00afbaf0::g_01567380;
    *(float*)((char*)t1001_r + 0xd4) = R_s00afbaf0::g_01567384;
    float f6 = R_s00afbaf0::g_01567388;
    *(int*)((char*)t1001_r + 0xdc) = n1;
    *(int*)((char*)t1001_r + 0xe0) = n1;
    *(int*)((char*)t1001_r + 0xe4) = n1;
    *(float*)((char*)t1001_r + 0xd8) = f6;
    *(int*)((char*)t1001_r + 0xf0) = n1;
    *(int*)((char*)t1001_r + 0xf4) = n1;
    *(int*)((char*)t1001_r + 0xf8) = n1;
    *(float*)((char*)t1001_r + 0x104) = R_s00afbaf0::g_0167aec4;
    *(float*)((char*)t1001_r + 0x108) = R_s00afbaf0::g_0167aec8;
    *(float*)((char*)t1001_r + 0x10c) = R_s00afbaf0::g_0167aecc;
    *(float*)((char*)t1001_r + 0x110) = f5;
    *(float*)((char*)t1001_r + 0x114) = f5;
    *(float*)((char*)t1001_r + 0x118) = R_s00afbaf0::g_0167aec4;
    *(float*)((char*)t1001_r + 0x11c) = R_s00afbaf0::g_0167aec8;
    *(float*)((char*)t1001_r + 0x120) = R_s00afbaf0::g_0167aecc;
    *(unsigned char*)((char*)t1001_r + 0x12c) = n1;
    *(float*)((char*)t1001_r + 0x124) = f3;
    *(float*)((char*)t1001_r + 0x130) = R_s00afbaf0::g_0156737c;
    *(float*)((char*)t1001_r + 0x134) = R_s00afbaf0::g_01567380;
    *(float*)((char*)t1001_r + 0x138) = R_s00afbaf0::g_01567384;
    float f7 = R_s00afbaf0::g_01567388;
    *(int*)((char*)t1001_r + 0x140) = n1;
    *(int*)((char*)t1001_r + 0x144) = n1;
    *(int*)((char*)t1001_r + 0x148) = n1;
    *(int*)((char*)t1001_r + 0x154) = n1;
    *(int*)((char*)t1001_r + 0x158) = n1;
    *(int*)((char*)t1001_r + 0x15c) = n1;
    *(float*)((char*)t1001_r + 0x13c) = f7;
    *(int*)((char*)t1001_r + 0x168) = n1;
    *(int*)((char*)t1001_r + 0x16c) = n1;
    *(int*)((char*)t1001_r + 0x170) = n1;
    int n3 = g_0156734c;
    *(int*)((char*)t1001_r + 0x174) = n3;
    g_0156734c = n3 + 1;
}

// teardown of a creature-mode formation
struct node_00ba2980;
void __stdcall FUN_00ba2980(node_00ba2980**, unsigned int);   // 0x00ba2980
struct ObjVec_s00ad_92d0 { void Destroy(); };                         // 0x00ad92d0
struct Releasable_s00afbde0 {   // released through vtable slot 48 (+0xc0)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void Release();
};
struct SlotHash_s00afbde0 {
    uint32_t mAllocPad;
    node_00ba2980** mpBuckets;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    __forceinline void FreeChains(node_00ba2980** buckets, uint32_t n) { ((void (__thiscall*)(void*, node_00ba2980**, unsigned int))FUN_00ba2980)(this, buckets, n); }
};
namespace SP {
struct Formation {
    ObjVec_s00ad_92d0 mMembers;          // +0x00
    char pad0[0x37];
    SlotHash_s00afbde0 mSlots;           // +0x38
    char pad1[0x10];
    Releasable_s00afbde0* mp58;          // +0x58
    Releasable_s00afbde0* mp5c;          // +0x5c
    Releasable_s00afbde0* mp60;          // +0x60
    char pad2[0x78];
    AgentListStub mListDC;               // +0xdc
    char pad3[0x13];
    SlotVector mVecF0;                   // +0xf0
    char pad4[0x4f];
    AgentListStub mList140;              // +0x140
    char pad6[0x13];
    SlotVector mVec154;                  // +0x154
    ~Formation();
};
}

// @ 0x00afbde0
SP::Formation::~Formation()
{
    mVec154.Destroy();
    mList140.Destroy();
    mVecF0.Destroy();
    mListDC.Destroy();
    Releasable_s00afbde0* p60 = mp60;
    if (p60) p60->Release();
    Releasable_s00afbde0* p5c = mp5c;
    if (p5c) p5c->Release();
    Releasable_s00afbde0* p58 = mp58;
    if (p58) p58->Release();
    SlotHash_s00afbde0* pSlots = &mSlots;
    uint32_t nBuckets = pSlots->mnBucketCount;
    node_00ba2980** ppBuckets = pSlots->mpBuckets;
    pSlots->FreeChains(ppBuckets, nBuckets);
    uint32_t nCount = pSlots->mnBucketCount;
    pSlots->mnElementCount = 0;
    if (nCount > 1) operator delete[](pSlots->mpBuckets);
    mMembers.Destroy();
}

// @ 0x00afbf40
void __cdecl FUN_00afbf40(int32_t* pBase, int32_t* pLast, tFloat4 v)
{
    int32_t nCount = (int32_t)(pLast - pBase);
    if (nCount >= 2) {
        int32_t i = ((nCount - 2) >> 1) + 1;
        do {
            i = i - 1;
            HeapSiftDown_00afb8f0(pBase, i, nCount, i, pBase[i], *(DistCmp*)&v);
        } while (i != 0);
    }
}

// slot indices ordered by distance: the comparator holds a Vector3 (memberwise copy ctor) and the action circle
struct V3 {
    float x, y, z;
    V3() {}
    V3(const V3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct DistCmp_afbfb0 {
    V3 mP;
    cActionCircle_s00af_ab70* mCircle;
    DistCmp_afbfb0() {}
    DistCmp_afbfb0(const DistCmp_afbfb0& o) {
      mP.x = o.mP.x; mP.y = o.mP.y; mP.z = o.mP.z; mCircle = o.mCircle;
    }
};
inline void PopHeap(int* first, int* last, DistCmp_afbfb0 compare)
{
    // eastl::pop_heap
    const int tempBottom(*(last - 1));
    *(last - 1) = *first;
    HeapSiftDown_00afb8f0(first, 0, (int)(last - first - 1), 0, tempBottom, *(DistCmp*)&compare);
}
// @ 0x00afbfb0
void FUN_00afbfb0(int* first, int* last, DistCmp_afbfb0 compare)
{
    // eastl::sort_heap
    for (; (last - first) > 1; --last)
        PopHeap(first, last, compare);
}


// @ 0x00afc030
int32_t* cSearchHost::FindAndInsert(const void* pKey)
{
    int32_t aSlot[3];
    FUN_00afb0d0(aSlot, pKey);
    if (aSlot[0] == mpTable[mnIndex]) {
        tInsertArgs aValue;
        aValue.nKey = *(int32_t*)pKey;
        aValue.f0 = 0.0f;
        aValue.f1 = g_fSpace;
        aValue.f2 = g_fSpaceB;
        aValue.f3 = g_fSpaceC;
        aValue.f4 = g_fSpace;
        aValue.f5 = g_fSpaceB;
        aValue.f6 = g_fSpaceC;
        tHint hint;
        hint.c = 0;
        FUN_00afb7e0(aSlot, &aValue, hint);
    }
    return (int32_t*)(aSlot[0] + 4);
}

// @ 0x00afc0d0
tSlot* cSlotVec::EraseRange(tSlot* pFirst, tSlot* pLast)
{
    tSlot* pOldEnd = mpEnd;
    tSlot* pNewEnd = (tSlot*)FUN_00afa430((Slot9aa0*)pLast, (Slot9aa0*)pOldEnd, (Slot9aa0*)pFirst);
    tSlot* pEnd = mpEnd;
    if (pNewEnd < pEnd) {
        uint32_t bytes = (uint32_t)((char*)pEnd - (char*)pNewEnd);
        int32_t* pi = (int32_t*)((char*)pNewEnd + 4);
        uint32_t n = (bytes - 1) / 0x18 + 1;
        do {
            if (*pi != 0) {
                int32_t pObj = *pi;
                (*(void(__thiscall**)(int32_t))((char*)*(int32_t*)pObj + 4))(pObj);
            }
            pi = pi + 6;
            n = n - 1;
        } while (n != 0);
    }
    mpEnd -= (pLast - pFirst);
    return pFirst;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00afc150 {
    __forceinline void f_s00afc150() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            if ((int)*(int*)((char*)(t1066) - 4) != (int)0) {
                operator delete[]((void *)t1066);
            }
        }
    }
};
// @ 0x00afc150
void cSlotVec::InsertOne(tSlot* pPos, tSlot* pValue)
{
    int t1072, t1073;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)pValue;
        if ((unsigned int)pValue >= (unsigned int)pPos) {
            if ((unsigned int)pValue < t1004) {
                t1008 = (int)pValue + 24;
            }
        }
        if (t1004 != 0) {
            ((SP::cActionCircle_s00af_9aa0::tSlot*)t1004)->CopyConstruct((const SP::cActionCircle_s00af_9aa0::tSlot*)(t1004 + (-24)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00afa4a0)(pPos, (unsigned int)(t1013 + (-24)), t1013);
        ((SP::cActionCircle_s00af_9aa0::tSlot*)pPos)->Assign((const SP::cActionCircle_s00af_9aa0::tSlot*)t1008);
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 24;
    if (t1032 != 0) {
        t1072 = t1032 + t1032;
    } else {
        t1072 = 1;
    }
    if (t1072 != 0) {
        int t1034 = t1072 + (t1072 * 2);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        int t1037 = t1036 + t1036;
        t1073 = (int)operator new[]((unsigned int)t1037, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1073 = 0;
    }
    int t1044 = *(int*)t1003;
    int t1045 = (int)((int(__cdecl*)(...))&FUN_00afa380)(t1044, pPos, t1073);
    ((void(__cdecl*)(...))&FUN_00afa3f0)(t1044, pPos, t1073);
    if (t1045 != 0) {
        ((SP::cActionCircle_s00af_9aa0::tSlot*)t1045)->CopyConstruct((const SP::cActionCircle_s00af_9aa0::tSlot*)pValue);
    }
    int t1059 = t1045 + 24;
    int t1058 = *(int*)((char*)t1003 + 4);
    int t1071 = (int)((int(__cdecl*)(...))&FUN_00afa380)(pPos, t1058, t1059);
    ((void(__cdecl*)(...))&FUN_00afa3f0)(pPos, t1058, t1059);
    ((il2c_m1_00afc150*)t1003)->f_s00afc150();
    *(int*)t1003 = t1073;
    *(int*)((char*)t1003 + 4) = t1071;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1073 + ((t1072 + (t1072 * 2)) * 8))));
}

// @ 0x00afc2a0
void __cdecl FUN_00afc2a0(int32_t* pFirst, int32_t* pMiddle, int32_t* pLast, DistCmp v)
{
    // eastl::partial_sort
    FUN_00afbf40(pFirst, pMiddle, *(tFloat4*)&v);
    for (int32_t* i = pMiddle; i < pLast; ++i) {
        const int32_t a = *i, b = *pFirst;
        if (v(a, b)) {
            const int32_t temp(*i);
            *i = *pFirst;
            HeapSiftDown_00afb8f0(pFirst, 0, (int32_t)(pMiddle - pFirst), 0, temp, v);
        }
    }
    FUN_00afbfb0(pFirst, pMiddle, *(DistCmp_afbfb0*)&v);
}

// @ 0x00afc410
bool cActionCircle::EraseOne(tSlot* pPos)
{    tSlot* pBegin = mSlots2.mpBegin;
    tSlot* pEnd = mSlots2.mpEnd;
    bool bResult = false;
    if (pBegin != pEnd) {
        for (; pBegin != pEnd; pBegin++) {
            if (pPos == pBegin) {
                if (pBegin + 1 < pEnd)
                    FUN_00afa430((Slot9aa0*)(pBegin + 1), (Slot9aa0*)pEnd, (Slot9aa0*)pBegin);
                mSlots2.mpEnd = mSlots2.mpEnd - 1;
                void** ppField = (void**)((char*)mSlots2.mpEnd + 4);
                if (*ppField != 0) {
                    void* pObj = *ppField;
                    (*(void(__thiscall**)(void*))((char*)*(void**)pObj + 4))(pObj);
                }
                bResult = true;
                break;
            }
        }
    }
    return bResult;
}

// @ 0x00afc470
void cPtrVec::PushBack(void** ppValue)
{
    void** p = mpEnd;
    if (p < mpCap) {
        mpEnd = p + 1;
        if (p != 0) {
            void* pObj = *ppValue;
            *p = pObj;
            if (pObj != 0) {
                (*(void(__thiscall**)(void*))((char*)*(void**)pObj + 0xbc))(pObj);
                return;
            }
        }
        return;
    }
    ((::V_00bab900*)this)->f((IP_00bab900*)(p), (*(IP_00bab900 const*)(ppValue)));
}

// @ 0x00afc4b0
extern "C" bool __cdecl FUN_00afc4b0(void** pVec, void** ppKey) throw(...)
{
    void** p = (void**)pVec[0];
    void** pEnd = (void**)pVec[1];
    bool found = false;
    if (p != pEnd) {
        void* pKey = *ppKey;
        do {
            if (*p == pKey) {
                found = true;
                break;
            }
            p = p + 1;
        } while (p != pEnd);
    }
    if (!found)
        return false;

    if (p + 1 < pEnd)
        FUN_00c83c90(p + 1, pEnd, p);

    pVec[1] = (void*)((char*)pVec[1] - 4);
    void** pLast = (void**)pVec[1];
    if (*pLast != 0) {
        void* pObj = *pLast;
        (*(void(__thiscall**)(void*))((char*)*(void**)pObj + 0xc0))(pObj);
    }
    return true;
}

// slot indices ordered by distance: V3_afc500 / DistCmp_afc500 are defined above (near DistCtx).
// @ 0x00afc500
void FUN_00afc500(int* first, int* last, int kRecursionCount, DistCmp_afc500 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        int* const position(PartitionSlots(first, last,
            (int)MedianOfThree_00afb430(*first, *(first + (last - first) / 2), *(last - 1), compare), *(DistCmp*)&compare));
        FUN_00afc500(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        FUN_00afc2a0(first, last, last, *(DistCmp*)&compare);
}


// @ 0x00afd1c0
void SP::cActionCircle_s00af_d1c0::SetSpiralSlots(float radius, int count)
{
	mPacking = 7;
	mSlotRadius = radius;
	mSlots.Erase(mSlots.mpBegin, mSlots.mpEnd);

	const float twoRadius = radius * kTwo;

	// Axis the facing vector is turned about, and the cross product used for the row step.
	Vector3 computedAxis;
	const Vector3* axis = &g_defaultAxis;
	if (!mbRelative) {
		const float inv = 1.0f / sqrtf(((mCenter.z * mCenter.z + mCenter.y * mCenter.y) +
		                                mCenter.x * mCenter.x) + kNormEps);
		computedAxis.x = mCenter.x * inv;
		computedAxis.y = mCenter.y * inv;
		computedAxis.z = mCenter.z * inv;
		axis = &computedAxis;
	}

	const float crossX = axis->y * mFacing.z - axis->z * mFacing.y;
	const float crossY = axis->z * mFacing.x - axis->x * mFacing.z;
	const float crossZ = axis->x * mFacing.y - axis->y * mFacing.x;

	Vector3 first = mbRelative ? *(const Vector3*)g_defCenter : mCenter;
	const Vector3 origin = first;

	const float sinStep = sinf(g_PI * kSpiralStep);
	const float cosStep = cosf(g_PI * kSpiralStep);

	Vector3 step, tangent;
	step.x = (mFacing.x * cosStep + crossX * sinStep) * twoRadius;
	step.y = (mFacing.y * cosStep + crossY * sinStep) * twoRadius;
	step.z = (mFacing.z * cosStep + crossZ * sinStep) * twoRadius;
	tangent.x = -crossX * twoRadius;
	tangent.y = -crossY * twoRadius;
	tangent.z = -crossZ * twoRadius;

	AddSlot(first);

	int remaining = count - 1;
	int rowLength = 2;
	while (remaining > 0) {
		Vector3 rowStart;
		rowStart.x = first.x + step.x;
		rowStart.y = first.y + step.y;
		rowStart.z = first.z + step.z;
		first = rowStart;

		Vector3 p = rowStart;
		int left = rowLength;
		if (left > 0) {
			do {
				Vector3 pos;
				if (!mbRelative) {
					const float altitude = mAltitude;
					const float inv = 1.0f / sqrtf(((p.y * p.y + p.z * p.z) +
					                                p.x * p.x) + kNormEps);
					Vector3 dir;
					dir.x = p.x * inv * altitude;
					dir.y = p.y * inv * altitude;
					dir.z = p.z * inv * altitude;
					const Vector3 surf = ((cPlanetModel_s00af_d1c0*)SP::PlanetModel())->DirectionToSurfacePosition(p);
					pos.x = surf.x + dir.x;
					pos.y = surf.y + dir.y;
					pos.z = surf.z + dir.z;
				}
				else {
					pos = p;
				}
				AddSlot(pos);

				p.x = p.x + tangent.x;
				p.y = p.y + tangent.y;
				p.z = p.z + tangent.z;
				--left;
			} while (left != 0);
		}

		remaining -= rowLength;
		++rowLength;
	}

	const Vector3& last = (mSlots.mpEnd - 1)->mPos;
	const float dx = last.x - origin.x;
	const float dy = last.y - origin.y;
	const float dz = last.z - origin.z;
	mRadius = sqrtf((dz * dz + dy * dy) + dx * dx) + radius;
}

// @ 0x00afd6d0
void SP::cActionCircle_s00af_d1c0::SetRingSlots(float radius, float density, int count)
{
	mPacking = 1;
	mSlotRadius = radius;
	mSlots.Erase(mSlots.mpBegin, mSlots.mpEnd);

	const float slots = (count > 0) ? (float)count : 1.0f;
	float start = 0.0f;
	float step = 0.0f;
	if (count > 1) {
		start = (g_PI * density) * -kHalf;
		if (density >= kDenseLimit) {
			step = (1.0f / slots) * g_PI;
		}
		else {
			step = (1.0f / (slots - 1.0f)) * (g_PI * density);
		}
	}

	const Vector3 center = mbRelative ? *(const Vector3*)g_defCenter : mCenter;

	Vector3 computedAxis;
	const Vector3* axis = &g_defaultAxis;
	if (!mbRelative) {
		const float inv = 1.0f / sqrtf(((mCenter.z * mCenter.z + mCenter.y * mCenter.y) +
		                                mCenter.x * mCenter.x) + kNormEps);
		computedAxis.x = mCenter.x * inv;
		computedAxis.y = mCenter.y * inv;
		computedAxis.z = mCenter.z * inv;
		axis = &computedAxis;
	}

	float i = 0.0f;
	while (i < slots) {
		const float angle = (i * step + start) * kHalf;
		const float s = sinf(angle);
		const float c = cosf(angle);

		Vector3 negFacing;
		negFacing.x = -mFacing.x;
		negFacing.y = -mFacing.y;
		negFacing.z = -mFacing.z;

		Quaternion q;
		q.x = axis->x * s;
		q.y = axis->y * s;
		q.z = axis->z * s;
		q.w = c;

		const Vector3 rotated = RotateByQuat(q, negFacing);
		Vector3 p;
		p.x = rotated.x * mRadius + center.x;
		p.y = rotated.y * mRadius + center.y;
		p.z = rotated.z * mRadius + center.z;

		Vector3 pos;
		if (!mbRelative) {
			const float altitude = mAltitude;
			const float inv = 1.0f / sqrtf(((p.y * p.y + p.z * p.z) + p.x * p.x) + kNormEps);
			Vector3 dir;
			dir.x = p.x * inv * altitude;
			dir.y = p.y * inv * altitude;
			dir.z = p.z * inv * altitude;
			const Vector3 surf = ((cPlanetModel_s00af_d1c0*)SP::PlanetModel())->DirectionToSurfacePosition(p);
			pos.x = surf.x + dir.x;
			pos.y = surf.y + dir.y;
			pos.z = surf.z + dir.z;
		}
		else {
			pos = p;
		}
		AddSlot(pos);

		i = i + 1.0f;
	}
}

// @ 0x00afdc00
void SP::cActionCircle_s00af_d1c0::SetFanSlots(float radius, float spread, int count)
{
	const float total = radius + spread;
	mPacking = 2;
	mRadius = total;
	mSlotRadius = radius;

	const float halfAngle = asin(radius / total);
	const float sides = g_PI / (halfAngle + halfAngle);
	int numSides = (int)sides;
	if (sides < (float)numSides) {
		numSides = numSides - 1;
	}
	if (count > 0 && count < numSides) {
		numSides = count;
	}

	const float step = g_PI / (float)numSides;

	Vector3 computedAxis;
	const Vector3* axis = &g_defaultAxisAlt;
	if (!mbRelative) {
		const float inv = 1.0f / sqrtf(((mCenter.z * mCenter.z + mCenter.y * mCenter.y) +
		                                mCenter.x * mCenter.x) + kNormEps);
		const float cx = mCenter.x * inv;
		const float cy = mCenter.y * inv;
		const float cz = mCenter.z * inv;
		computedAxis.x = mFacing.z * cy - mFacing.y * cz;
		computedAxis.y = mFacing.x * cz - mFacing.z * cx;
		computedAxis.z = mFacing.y * cx - mFacing.x * cy;
		axis = &computedAxis;
	}

	mSlots.Erase(mSlots.mpBegin, mSlots.mpEnd);
	mSlots.Reserve(numSides);

	float angle = 0.0f;
	for (int n = numSides; n > 0; --n) {
		const float s = sinf(angle);
		const float c = cosf(angle);

		Vector3 p;
		p.x = (mFacing.x * c + axis->x * s) * total;
		p.y = (mFacing.y * c + axis->y * s) * total;
		p.z = (mFacing.z * c + axis->z * s) * total;

		Vector3 pos;
		if (!mbRelative) {
			Vector3 q;
			q.x = mCenter.x + p.x;
			q.y = mCenter.y + p.y;
			q.z = mCenter.z + p.z;
			const float altitude = mAltitude;
			const float inv = 1.0f / sqrtf(((q.y * q.y + q.z * q.z) + q.x * q.x) + kNormEps);
			Vector3 dir;
			dir.x = q.x * inv * altitude;
			dir.y = q.y * inv * altitude;
			dir.z = q.z * inv * altitude;
			const Vector3 surf = ((cPlanetModel_s00af_d1c0*)SP::PlanetModel())->DirectionToSurfacePosition(q);
			pos.x = surf.x + dir.x;
			pos.y = surf.y + dir.y;
			pos.z = surf.z + dir.z;
		}
		else {
			pos = p;
		}
		AddSlot(pos);

		angle = angle + step;
	}
}

// globals this file uses, with the values the game starts with
float g_quatIdent[4] = { 0.0f, 0.0f, 0.0f, 1.0f };  // 0x0156737c
float g_defCenter[3];  // 0x0167aec4
float g_defFacing[4];  // 0x0167af08
Vector3 g_defaultAxis;  // 0x0167af18
Vector3 g_defaultAxisAlt;  // 0x0167af24
