// src/game/SPEditors/_at_005d0000.cpp
// Object file: SPEditors/_at_005d0000.obj.
//
// 2D curve and circle-intersection geometry helpers, the SPEditors token translator
// constructor, and the resource-loader / shared-object globals the SPEditors module uses.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <math.h>
#include <intrin.h>
#include "SP/EditorBaseHelpers.h"
void operator delete[](void*);  // 0x00f47380

// ---- 2D geometry helpers ---------------------------------------------------
// Flat 0x14-byte curve endpoint record iterated by CopyE20Range. PathIntersection in
// the shipping build; the fields are only reached through the pointers.
struct E20 {
  int a;
  int b;
  float c;
  float d;
  int e;
  E20() {}
  E20(const E20& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
struct E20Iter {
  E20* mpNode;
  E20Iter() {}
  E20Iter(E20* p) : mpNode(p) {}
  E20& operator*() const { return *mpNode; }
  bool operator!=(const E20Iter& o) const { return mpNode != o.mpNode; }
  E20Iter& operator++() {
    ++mpNode;
    return *this;
  }
};
// A straight 2D curve segment (two endpoints plus a sweep angle) with param/arc evaluation.
struct Curve2D {
  char pad04[4];
  float x0;    // +0x4
  float y0;    // +0x8
  float x1;    // +0xc
  float y1;    // +0x10
  float angle; // +0x14
  void Lerp(float* out, float t);  // 005d5200
  void Arc(float* out, float t);   // 005d5160
};
// A circle (centre and radius) with a two-circle intersection test.
struct CircXY {
  float x, y, r;
  int Intersect(const CircXY* b, float* out);
};

// Debug-new used by the placement-new loop above.
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// ---- SPEditors token translator and module globals -------------------------

namespace eastl {
// 0x10-byte wchar_t string: begin/end/capacity + a 4-byte allocator, the retail layout
// (eastl::basic_string<wchar_t> is the same 0x10 bytes). RangeInitialize/assign live in
// the shipping build; only the constructor and destructor are compiled here.
class string16_s005d_53e0 {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  string16_s005d_53e0(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(p); }
  ~string16_s005d_53e0() {
    if (((mpCapacity - mpBegin) > 1) && mpBegin)
      operator delete[](mpBegin);
  }
  string16_s005d_53e0& operator=(const string16_s005d_53e0& x);         // 0x0057cb60
  string16_s005d_53e0& operator=(const wchar_t* p);          // 0x005c3d90
  string16_s005d_53e0& assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
  string16_s005d_53e0& assign(const wchar_t* p) {
    const wchar_t* end = p;
    while (*end)
      ++end;
    return assign(p, p + (end - p));
  }
};

}  // namespace eastl

namespace SP {
// Ref-counted token-translator base: a vptr plus the refcount.
class cStringTokenTranslator_s005d_53e0 {
 public:
  cStringTokenTranslator_s005d_53e0();           // 0x006b5870
  virtual ~cStringTokenTranslator_s005d_53e0();  // 0x005725a0
  virtual int AddRef();
  virtual int Release();
  virtual bool TranslateToken(const wchar_t* token, eastl::string16_s005d_53e0& result);
  int mRefCount;
};

// Translates editor tokens, keeping the old and new model names to substitute.
class cEditorsTokenTranslator_s005d_53e0 : public cStringTokenTranslator_s005d_53e0 {
 public:
  cEditorsTokenTranslator_s005d_53e0();
  virtual ~cEditorsTokenTranslator_s005d_53e0();
  virtual bool TranslateToken(const wchar_t* token, eastl::string16_s005d_53e0& result);  // 0x005d5ef0 (SP::cEditorsTokenTranslator::TranslateToken)

  unsigned int mAmount;               // +0x8
  eastl::string16_s005d_53e0 mOldModelName;      // +0xc
  eastl::string16_s005d_53e0 mNewModelName;      // +0x1c
  const wchar_t* mUserName;           // +0x2c
  const wchar_t* mYear;               // +0x30
  const wchar_t* mMonth;              // +0x34
  const wchar_t* mDayOfMonth;         // +0x38
  const wchar_t* mTime;               // +0x3c
};
}  // namespace SP

// Loads a resource through the shared resource loader.
class cResourceLoader {
 public:
  void* Load(void* a, void* b, int c, int d, int e, int f, int g, int h);  // 0x00928a30
};
extern cResourceLoader* gResourceLoader;  // 0x016c8b44

// Reference-counted object released through Release() when the refcount reaches 0.
class cSharedObject {
 public:
  virtual ~cSharedObject();
  short mbRefCounted;  // +0x4
  short mRefCount;     // +0x6
  void Release() {
    if (mbRefCounted) {
      if (--mRefCount == 0)
        delete this;
    }
  }
};
extern cSharedObject* gSharedObject;  // 0x016e4184

// Returns the pack directory name for an index.
class cDataDirectory {
 public:
  const wchar_t* GetDirectoryName(int index);
};

// ---- items of slice s005d53e0_nosse begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

struct Vector2 {
  float x, y;
  Vector2(const Vector2& v) : x(v.x), y(v.y) {}
};
class cPathShape;
struct PathIntersection {
  cPathShape* mpShape;   // +0x0
  cPathShape* mpOther;   // +0x4
  Vector2 mPosition;     // +0x8
  int mFlags;            // +0x10
};
// 20-byte record the retail copy helper at 0x00c50ad0 walks (same shape as PathIntersection).
struct Rec20 { unsigned int a, b, c, d, e; };
// SPMissionExplore.cpp defines this function with C linkage; spell it identically here so
// the call resolves to the same unmangled symbol instead of a C++-mangled template name.
extern "C" Rec20* __cdecl FUN_00c50ad0(Rec20* first, Rec20* last, Rec20* dstEnd) throw(...);  // 0x00c50ad0

namespace eastl {
template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* result);  // 0x005d5120

template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T* DoAllocate(unsigned int n) {
    return n ? (T*)operator new[](n * sizeof(T), "Editor", 0, 0,
                                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFWin", 0xd1)
             : 0;
  }
  void DoFree(T* p) {
    if (p && ((int*)p)[-1] != 0)
      operator delete[](p);
  }
  void DoInsertValue(T* position, const T& value);
  void push_back(const T& value);
};
}
// ---- items of slice s005d53e0_nosse end

// @ 0x005d5120
E20* CopyE20Range(E20* first, E20* last, E20* dest)
{
  for (; first != last; ++first, ++dest)
    if (dest) new ((void*)dest) E20(*first);
  return dest;
}

// @ 0x005d5160
void Curve2D::Arc(float* out, float t)
{
  struct Vec2 {
    float x, y;
    __forceinline Vec2 operator+(const Vec2& o) const { Vec2 r; r.x = x + o.x; r.y = y + o.y; return r; }
    __forceinline Vec2 operator-(const Vec2& o) const { Vec2 r; r.x = x - o.x; r.y = y - o.y; return r; }
    __forceinline void Set(const Vec2& o) { x = o.x; y = o.y; }
  };
  const Vec2& c0 = *(const Vec2*)&x0;
  const Vec2& c1 = *(const Vec2*)&x1;
  float a = -(angle * t);
  Vec2 d = c1 - c0;
  float c;
  *(volatile float*)&c = cosf(a);
  float s = sinf(a);
  Vec2 rot;
  rot.x = d.x * c - d.y * s;
  rot.y = d.x * s + d.y * c;
  ((Vec2*)out)->Set(c0 + rot);
}

// @ 0x005d51e0
// Length of the segment from (f[1], f[2]) to (f[3], f[4]) in a flat 0x14-byte endpoint record.
// The accumulator is kept in two steps (dx*dx, then + dy*dy) to match the retail x87 schedule.
float __fastcall SegmentLength(void* p)
{
  float* f = (float*)p;
  float dx = f[3] - f[1];
  float dy = f[4] - f[2];
  float lenSq = dx * dx;
  lenSq = lenSq + dy * dy;
  return sqrtf(lenSq);
}

// @ 0x005d5200
void Curve2D::Lerp(float* out, float t)
{
  float dx = (x1 - x0) * t;
  float dy = (y1 - y0) * t;
  float* __restrict p = *(float* volatile*)&out;
  _ReadWriteBarrier();
  p[0] = x0 + dx;
  p[1] = y0 + dy;
}

// @ 0x005d5250
int CircXY::Intersect(const CircXY* b, float* out)
{
  struct Vec2 {
    float x, y;
    __forceinline Vec2 operator+(const Vec2& o) const { Vec2 r; r.x = x + o.x; r.y = y + o.y; return r; }
    __forceinline Vec2 operator-(const Vec2& o) const { Vec2 r; r.x = x - o.x; r.y = y - o.y; return r; }
    __forceinline Vec2 operator*(float s) const { Vec2 r; r.x = x * s; r.y = y * s; return r; }
    __forceinline Vec2 operator/(float s) const { Vec2 r; r.x = x / s; r.y = y / s; return r; }
    __forceinline float LengthSq() const { float s = y * y; s += x * x; return s; }
    static __forceinline float Sqr(const float& v) { return v * v; }
    __forceinline void Set(const Vec2& o) { x = o.x; y = o.y; }
  };
  const Vec2& c0 = *(const Vec2*)&x;
  const Vec2& c1 = *(const Vec2*)&b->x;
  Vec2 d = c1 - c0;
  float dist2 = d.LengthSq();
  float dist = sqrtf(dist2);
  if (dist > r + b->r) return 0;
  if (fabsf(b->r - r) > dist) return 0;
  float a = (Vec2::Sqr(r) - Vec2::Sqr(b->r) + dist2) / (dist * 2.0f);
  float h = (float)sqrt((double)r * (double)r - (double)a * (double)a);
  Vec2 p2 = c0 + (d * a) / dist;
  if (h < 1.5258789e-05f) {
    *(Vec2*)out = p2;
    return 1;
  }
  Vec2 perp; perp.x = d.y; perp.y = -d.x;
  Vec2 rvec = (perp * h) / dist;
  Vec2* pOut = (Vec2*)out;
  pOut[0].Set(p2 + rvec);
  pOut[1].Set(p2 - rvec);
  return 2;
}

// @ 0x005d5830
namespace eastl {
template <typename T> void sp_vector<T>::DoInsertValue(T* position, const T& value)
{
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if ((pValue >= position) && (pValue < mpEnd))
      ++pValue;
    ::new (mpEnd) T(*(mpEnd - 1));
    FUN_00c50ad0((Rec20*)position, (Rec20*)(mpEnd - 1), (Rec20*)mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    T* const pNewData = DoAllocate(nNewSize);
    T* pBegin = mpBegin;
    T* pNewEnd = uninitialized_copy_ptr(pBegin, position, pNewData);
    ::new (pNewEnd) T(value);
    T* pEnd = mpEnd;
    pNewEnd = uninitialized_copy_ptr(position, pEnd, ++pNewEnd);
    DoFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}  // namespace eastl

// @ 0x005d5970
namespace eastl {
template <typename T> void sp_vector<T>::push_back(const T& value)
{
  if (mpEnd < mpCapacity)
    ::new (mpEnd++) T(value);
  else
    DoInsertValue(mpEnd, value);
}

template class sp_vector<PathIntersection>;
}  // namespace eastl

// @ 0x005d5e40
namespace SP {
cEditorsTokenTranslator_s005d_53e0::cEditorsTokenTranslator_s005d_53e0()
: mAmount(0), mOldModelName(L"UnsetName"), mNewModelName(L"UnsetName") {}
}  // namespace SP

// @ 0x005d60f0
extern "C" void* LoadResource_005d60f0(void* a, void* b) throw(...)
{
  return gResourceLoader->Load(a, b, 0, 0, 0, 0, 0, 0);
}

// @ 0x005d6120
void SetSharedObject(cSharedObject* object)
{
  if (gSharedObject)
    gSharedObject->Release();
  gSharedObject = object;
}

// @ 0x005d6170
const wchar_t* cDataDirectory::GetDirectoryName(int index)
{
  return index == 0 ? L"data" : 0;
}

// globals this file uses, with the values the game starts with
cSharedObject* gSharedObject = 0;  // 0x016e4184

// ---- items of slice s005daff0, port_005db8a0 (editor animation) ---------------
namespace port_005db8a0 {
typedef unsigned int size_t;
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
extern float gfPi;                                                  // 0x01518e98
struct Interpolator_s005db8a0 {
    static void* __cdecl operator new(size_t nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);  // 0x00f473a0
    int   mnType;
    int   mnDuration;
    float mfFrom;
    float mfTo;
    float mfDelta;                      // +0x10
    float mfLength;
    float mfTime;
    float mfPhase;
    float mfOvershoot;                  // +0x20
    int   mnEasing;
};
static __forceinline void SetUp(Interpolator_s005db8a0* p, int nType, float fFrom, float fTo, float fDelta, int nEasing, int nDuration)
{
    p->mnType = nType;
    p->mnDuration = nDuration;
    p->mfFrom = fFrom;
    p->mfTo = fTo;
    p->mfDelta = fDelta;
    p->mfLength = fDelta;
    p->mfTime = 0.0f;
    p->mfOvershoot = 1.1f;
    p->mfPhase = gfPi - (float)acos(1.0 / 1.1f);
    p->mnEasing = nEasing;
}
struct Window_s005db8a0;
struct WindowManager {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual void Slotb8() = 0;
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void Slotc4() = 0;
    virtual void Slotc8() = 0;
    virtual void Slotcc() = 0;
    virtual void Slotd0() = 0;
    virtual void Slotd4() = 0;
    virtual void Slotd8() = 0;
    virtual void Slotdc() = 0;
    virtual void Slote0() = 0;
    virtual void Slote4() = 0;
    virtual void Slote8() = 0;
    virtual void Slotec() = 0;
    virtual void Slotf0() = 0;
    virtual void Slotf4() = 0;
    virtual void Slotf8() = 0;
    virtual void Slotfc() = 0;
    virtual void Slot100() = 0;
    virtual void Slot104() = 0;
    virtual void Slot108() = 0;
    virtual void Slot10c() = 0;
    virtual void Slot110() = 0;
    virtual void Slot114() = 0;
    virtual void Slot118() = 0;
    virtual void Slot11c() = 0;
    virtual void Slot120() = 0;
    virtual void Slot124() = 0;
    virtual void Slot128() = 0;
    virtual void Slot12c() = 0;
    virtual void Slot130() = 0;
    virtual void Slot134() = 0;
    virtual void Slot138() = 0;
    virtual void Slot13c() = 0;
    virtual void Slot140() = 0;
    virtual void Slot144() = 0;
    virtual void Slot148() = 0;
    virtual void Slot14c() = 0;
    virtual void Slot150() = 0;
    virtual void Slot154() = 0;
    virtual void Slot158() = 0;
    virtual void Slot15c() = 0;
    virtual void Slot160() = 0;
    virtual void Slot164() = 0;
    virtual void Slot168() = 0;
    virtual void Slot16c() = 0;
    virtual void Destroy(Window_s005db8a0* p, bool bOwned) = 0;               // +0x170
};
struct Window_s005db8a0 {
    WindowManager* mpManager;
    unsigned mnFlags : 31;
    unsigned mbOwned : 1;
    int mnData08[14];
    int mnRefCount;                     // +0x40
    void Release()
    {
        if (mnRefCount > 1)
            --mnRefCount;
        else
            mpManager->Destroy(this, mbOwned);
    }
};
struct Handler {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
template <typename T>
struct IntrusivePtr_s005db8a0 {
    T* mpObject;
    IntrusivePtr_s005db8a0(const IntrusivePtr_s005db8a0& x);
    ~IntrusivePtr_s005db8a0()
    {
        if (mpObject)
            mpObject->Release();
    }
    IntrusivePtr_s005db8a0& operator=(const IntrusivePtr_s005db8a0& x) { return operator=(x.mpObject); }
    IntrusivePtr_s005db8a0& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
typedef IntrusivePtr_s005db8a0<Window_s005db8a0> WindowPtr;
typedef IntrusivePtr_s005db8a0<Handler> HandlerPtr;
struct InterpolatorVector {
    int            mnKey;
    Interpolator_s005db8a0** mpEnd;
    Interpolator_s005db8a0** mpCapacity;
    __declspec(noalias) void DoInsertValue(Interpolator_s005db8a0** position, Interpolator_s005db8a0* const& x);  // 0x00630b30
    void push_back(Interpolator_s005db8a0* const& x)
    {
        if (mpEnd < mpCapacity) {
            Interpolator_s005db8a0** const p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
struct HandlerMap {
    int mnData[7];
    HandlerPtr& operator[](const WindowPtr& key);                   // 0x005d9800
};
struct InterpolatorMap {
    int mnData[7];
    InterpolatorVector& operator[](const WindowPtr& key);           // 0x005daf10
};
struct Animator {
    int             mnData00[8];
    InterpolatorMap mInterpolators;     // +0x20
    int             mnData3c[7];
    HandlerMap      mHandlers;          // +0x58
    void Animate(WindowPtr pWindow, HandlerPtr pHandler, int nEasing, float fFrom, float fTo, int nDuration);
};

// @ 0x005db8a0
void Animator::Animate(WindowPtr pWindow, HandlerPtr pHandler, int nEasing, float fFrom, float fTo, int nDuration)
{
    Interpolator_s005db8a0* const p = new("Editor", 0, 0, 0, 0) Interpolator_s005db8a0;
    SetUp(p, 9, fFrom, fTo, fTo - fFrom, nEasing, nDuration);
    mHandlers[pWindow] = pHandler;
    mInterpolators[pWindow].push_back(p);
}
}  // namespace port_005db8a0

// ---- items of slice s005daff0, port_005db9e0 (channel animation) -------------
namespace port_005db9e0 {
typedef unsigned int size_t;
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
extern float gfPi;                                                  // 0x01518e98
struct Interpolator_s005db9e0 {
    static void* __cdecl operator new(size_t nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);  // 0x00f473a0
    int   mnType;
    int   mnDuration;
    float mfFrom;
    float mfTo;
    float mfDelta;                      // +0x10
    float mfLength;
    float mfTime;
    float mfPhase;
    float mfOvershoot;                  // +0x20
    int   mnEasing;
};
struct Window_s005db9e0 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual unsigned GetColor() = 0;                                // +0x30
};
struct HandlerPtr {
    Window_s005db9e0* mpObject;
    HandlerPtr(const HandlerPtr& x);
    ~HandlerPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    Window_s005db9e0* operator->() const { return mpObject; }
};
struct InterpolatorVector {
    int            mnKey;
    Interpolator_s005db9e0** mpEnd;
    Interpolator_s005db9e0** mpCapacity;
    __declspec(noalias) void DoInsertValue(Interpolator_s005db9e0** position, Interpolator_s005db9e0* const& x);  // 0x00630b30
    void push_back(Interpolator_s005db9e0* const& x)
    {
        if (mpEnd < mpCapacity) {
            Interpolator_s005db9e0** const q = mpEnd;
            mpEnd = q + 1;
            if (q)
                *q = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
struct InterpolatorMap {
    int mnData[7];
    InterpolatorVector& operator[](const HandlerPtr& key);          // 0x005daff0
};
struct Animator {
    int             mnData00[15];
    InterpolatorMap mInterpolators;     // +0x3c
    void AnimateChannel(HandlerPtr pWindow, int nType, float fTo, float fDelta, int nDuration);
};

// @ 0x005db9e0
void Animator::AnimateChannel(HandlerPtr pWindow, int nType, float fTo, float fDelta, int nDuration)
{
    Interpolator_s005db9e0* const p = new("Editor", 0, 0, 0, 0) Interpolator_s005db9e0;
    Interpolator_s005db9e0* const pEntry = p;
    float fValue;
    switch (nType) {
    case 4:
        fValue = (float)(pWindow.mpObject->GetColor() >> 24);
        break;
    case 1:
        fValue = (float)((pWindow.mpObject->GetColor() >> 16) & 0xff);
        break;
    case 2:
        fValue = (float)((pWindow.mpObject->GetColor() >> 8) & 0xff);
        break;
    case 3:
        fValue = (float)(pWindow.mpObject->GetColor() & 0xff);
        break;
    }
    p->mnType = nType;
    p->mnDuration = nDuration;
    p->mfFrom = fValue;
    p->mfTo = fTo * 255.0f;
    p->mfDelta = fDelta;
    p->mfLength = fDelta;
    p->mfTime = 0.0f;
    p->mfOvershoot = 1.1f;
    p->mfPhase = gfPi - (float)acos(1.0 / 1.1f);
    p->mnEasing = 0;
    mInterpolators[pWindow].push_back(pEntry);
}
}  // namespace port_005db9e0

// ---- items of slice s005dae60 (editor UI helpers) ----------------------------
namespace port_005dae60 {
void* __cdecl FUN_0067de90();                 // global getter
struct Handler7ebce0 { void f(int); };        // 0x7ebce0
struct Handler7ec160 { void* f(int, int); };  // 0x7ec160
struct Handler7eb820 { void f(int); };        // 0x7eb820

struct Editor {
    void* FUN_005dbb60(int p2);
    void FUN_005dbbb0(int p2);
    void FUN_005dbc10(int p2);
};

// @ 0x005dbb50
void FUN_005dbb50()
{
    ((Handler7ebce0*)FUN_0067de90())->f(-1);
}

// @ 0x005dbb60
void* Editor::FUN_005dbb60(int p2)
{
    void* o = ((Handler7ec160*)FUN_0067de90())->f(5, p2);
    if (o) {
        ((Handler7eb820*)o)->f(2);
        *(uint32_t*)*(uint32_t*)((char*)o + 0xc) = *(uint32_t*)((char*)this + 0x448);
        *(uint32_t*)(*(uint32_t*)((char*)o + 0xc) + 4) =
            *(uint32_t*)(*(uint32_t*)((char*)this + 0x98) + 0x58);
    }
    return o;
}

// @ 0x005dbbb0
void Editor::FUN_005dbbb0(int p2)
{
    void* o = ((Handler7ec160*)FUN_0067de90())->f(5, 4);
    if (o) {
        ((Handler7eb820*)o)->f(2);
        *(uint32_t*)*(uint32_t*)((char*)o + 0xc) = *(uint32_t*)((char*)this + 0x448);
        *(uint32_t*)(*(uint32_t*)((char*)o + 0xc) + 4) =
            *(uint32_t*)(*(uint32_t*)((char*)this + 0x98) + 0x58);
        ((Handler7eb820*)o)->f(3);
        *(uint32_t*)(*(uint32_t*)((char*)o + 0xc) + 8) = (uint32_t)p2;
    }
}

// @ 0x005dbc10
void Editor::FUN_005dbc10(int p2)
{
    void* o = ((Handler7ec160*)FUN_0067de90())->f(5, 0);
    if (o) {
        ((Handler7eb820*)o)->f(2);
        *(uint32_t*)*(uint32_t*)((char*)o + 0xc) = *(uint32_t*)((char*)this + 0x448);
        *(uint32_t*)(*(uint32_t*)((char*)o + 0xc) + 4) =
            *(uint32_t*)(*(uint32_t*)((char*)this + 0x98) + 0x58);
        ((Handler7eb820*)o)->f(3);
        *(uint32_t*)(*(uint32_t*)((char*)o + 0xc) + 8) = (uint32_t)p2;
    }
}
}  // namespace port_005dae60

// ---- items of slice s005dbc70 (HTTP request constructor) ---------------------
extern "C" unsigned char g_013eb8a0[];
extern "C" unsigned char g_013ec480[];
extern "C" unsigned char g_013fb19c[];
extern "C" unsigned char g_01485720[];

// @ 0x005dbc70
extern "C" int __fastcall FUN_005dbc70(char* self, int edx_unused)
{
    float t1000;
    float t1001;
    int t1003;
    float t1004;
    int t1005;
    t1000 = (float)((float)(*(float*)g_01485720));
    t1001 = (float)((float)(*(float*)g_013eb8a0));
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    *(float*)((char*)(t1003_r) + 16) = (float)(t1000);
    *(float*)((char*)(t1003_r) + 20) = (float)(t1000);
    *(float*)((char*)(t1003_r) + 28) = (float)(t1000);
    t1004 = (float)((float)(*(float*)g_013ec480));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003_r)) = (int)((int)g_013fb19c);
    *(float*)((char*)(t1003_r) + 24) = (float)(t1001);
    *(int*)((char*)(t1003_r) + 96) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 100) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 104) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 108) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 112) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 116) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 120) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 124) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 128) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 132) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 136) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 140) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 144) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 148) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 152) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 156) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 160) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 164) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 168) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 172) = (int)(t1005);
    *(int*)((char*)(t1003_r) + 176) = (int)(t1005);
    *(float*)((char*)(t1003_r) + 180) = (float)(t1004);
    return (int)(t1003_r);
}

// ---- items of slice s005dbd20 (editor window procs) --------------------------
namespace EA { namespace UTFWin {
struct Message_s005dbd20 {
    uint32_t pad0[2];
    uint32_t eventType;   // +0x8
    union {
        struct { float x, y; } mouse;             // +0xc
        struct { uint32_t chr, vkey; } key;       // +0xc
    };
    uint32_t modifiers;   // +0x14
    uint32_t button;      // +0x18
};
struct IWindow_s005dbd20 {
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6)
    virtual uint32_t GetControlID();                       // +0x1c
    PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14) PH(15) PH(16) PH(17) PH(18) PH(19) PH(20)
    PH(21) PH(22)
    virtual void SetShadeColor(uint32_t color);            // +0x5c
    PH(24) PH(25) PH(26) PH(27) PH(28) PH(29) PH(30)
    virtual void SetFlag(int flag, bool value);            // +0x7c
    virtual void SetCaption(const wchar_t* pText);         // +0x80
    PH(33) PH(34) PH(35) PH(36)
    virtual void Invalidate();                             // +0x94
#undef PH
};
struct IWindowManager_s005dbd20 {
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14)
    PH(15) PH(16) PH(17) PH(18) PH(19) PH(20)
    virtual IWindow_s005dbd20* GetCapture(int type);                 // +0x54
    PH(22)
    virtual void SetCapture(int type, IWindow_s005dbd20* pWindow);   // +0x5c
#undef PH
};
struct IWinProc_s005dbd20 {
    virtual ~IWinProc_s005dbd20() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual uint32_t GetEventFlags() = 0;
    virtual bool HandleUIMessage(IWindow_s005dbd20* pWindow, const Message_s005dbd20& msg) = 0;
};
} }
namespace SP {
EA::UTFWin::IWindowManager_s005dbd20* WindowManager();   // 0x0067CAA0

#define PH(n) virtual void ph##n();
class cSPEditorMouseListener_s005dbd20 {
public:
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10)
#undef PH
    virtual bool OnMouseDown(uint32_t button, float x, float y, uint32_t modifiers);   // +0x2c
    virtual bool OnMouseUp(uint32_t button, float x, float y, uint32_t modifiers);     // +0x30
    virtual void OnMouseMove(float x, float y, uint32_t modifiers);                    // +0x34
    virtual void OnMouseWheel(uint32_t button, float x, float y, uint32_t modifiers);  // +0x38
    void OnKeyDown(uint32_t key, uint32_t modifiers);    // 0x00585830
    void OnKeyUp(uint32_t key, uint32_t modifiers);      // 0x00585860
};

class cSPEditorKeyWinProc_s005dbd20 : public EA::UTFWin::IWinProc_s005dbd20 {
public:
    virtual bool HandleUIMessage(EA::UTFWin::IWindow_s005dbd20* pWindow, const EA::UTFWin::Message_s005dbd20& msg);
    int mRefCount;                         // +0x4
    uint32_t mUnknown8;                    // +0x8
    cSPEditorMouseListener_s005dbd20* mpListener;    // +0xc
};

class cSPEditorInputWinProc_s005dbd20 : public EA::UTFWin::IWinProc_s005dbd20 {
public:
    virtual bool HandleUIMessage(EA::UTFWin::IWindow_s005dbd20* pWindow, const EA::UTFWin::Message_s005dbd20& msg);
    int mRefCount;                         // +0x4
    uint32_t mUnknown8;                    // +0x8
    cSPEditorMouseListener_s005dbd20* mpListener;    // +0xc
};

// @ 0x005dbef0
bool cSPEditorKeyWinProc_s005dbd20::HandleUIMessage(EA::UTFWin::IWindow_s005dbd20* pWindow, const EA::UTFWin::Message_s005dbd20& msg)
{
    switch (msg.eventType) {
    case 1:
        if (mpListener)
            mpListener->OnKeyDown(msg.key.vkey, msg.modifiers);
        return true;
    case 2:
        if (mpListener)
            mpListener->OnKeyUp(msg.key.vkey, msg.modifiers);
        return true;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return true;
    }
    return false;
}

// @ 0x005dbf80
bool cSPEditorInputWinProc_s005dbd20::HandleUIMessage(EA::UTFWin::IWindow_s005dbd20* pWindow, const EA::UTFWin::Message_s005dbd20& msg)
{
    EA::UTFWin::IWindow_s005dbd20* const pCapture = WindowManager()->GetCapture(1);
    if (WindowManager()->GetCapture(1) != pWindow)
        return false;
    switch (msg.eventType) {
    case 1:
        if (mpListener)
            mpListener->OnKeyDown(msg.key.vkey, msg.modifiers);
        return true;
    case 2:
        if (mpListener)
            mpListener->OnKeyUp(msg.key.vkey, msg.modifiers);
        return true;
    case 5:
        return true;
    case 6:
        if (msg.button == 1000) {
            if (mpListener && mpListener->OnMouseDown(msg.button, msg.mouse.x, msg.mouse.y, msg.modifiers))
                return true;
            return false;
        }
        return true;
    case 8:
        if (mpListener)
            mpListener->OnMouseMove(msg.mouse.x, msg.mouse.y, msg.modifiers);
        return true;
    case 9:
        if (mpListener)
            mpListener->OnMouseWheel(msg.button, msg.mouse.x, msg.mouse.y, msg.modifiers);
        return true;
    case 0x287259F6:
        return true;
    case 7:
        if (msg.button == 1000) {
            pCapture->SetFlag(1, false);
            WindowManager()->SetCapture(1, pWindow);
            WindowManager()->SetCapture(0, pWindow);
            if (!mpListener)
                return false;
            if (!mpListener->OnMouseUp(msg.button, msg.mouse.x, msg.mouse.y, msg.modifiers))
                return false;
        }
        return true;
    }
    return false;
}
}  // namespace SP

// ---- items of slice s005dc5a0 (button panel selection) -----------------------
namespace port_005dc5a0 {
struct IWindow_s005dc5a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual int  GetValue();                           // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetState(bool a, bool b);             // +0x7c
};

struct cSPUILayout_s005dc5a0 {
    char pad[0x18];
    IWindow_s005dc5a0* FindWindowByID(unsigned int id, bool recurse);   // 0x008105b0
};

struct ButtonPanel {
    char pad[0x14];
    cSPUILayout_s005dc5a0 mLayoutA;        // +0x14
    cSPUILayout_s005dc5a0 mLayoutB;        // +0x2c
    void Select(int value);
    // The button with this id, looked up in the first layout and then in the second.
    IWindow_s005dc5a0* FindButton(unsigned int id)
    {
        IWindow_s005dc5a0* pWin = mLayoutA.FindWindowByID(id, true);
        if (pWin)
            return pWin;
        return mLayoutB.FindWindowByID(id, true);
    }
};

extern "C" unsigned int g_1519a54[];   // three button ids

// @ 0x005dc5a0
void ButtonPanel::Select(int value)
{
    for (int i = 0; i < 3; ++i) {
        unsigned int id = g_1519a54[i];
        IWindow_s005dc5a0* pWin = FindButton(id);
        if (pWin) {
            if (pWin->GetValue() == value)
                pWin->SetState(true, true);
            else
                pWin->SetState(true, false);
        }
    }
}
}  // namespace port_005dc5a0
