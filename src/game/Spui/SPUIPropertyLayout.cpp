// src/game/Spui/SPUIPropertyLayout.cpp -- migrated from slice(s) s008284a0, s00828c30, s00827bf0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIPropertyLayout.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cString.h"
#include "EA/Stopwatch.h"
#include "EA/Variant.h"

// unnamed retail callees and globals (address in the comment)
extern float g_PropDefaultValue;                 // 0x015d1168 (default "value" variant)
extern "C" unsigned* FUN_0068a2e0() throw(...);                          // 0x0068a2e0
#include <new>
#include <intrin.h>
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Message.h"
#include "Spui/SPUIHelpers.h"
#include "SP/Accessor.h"
namespace SP { class cString; }
namespace SP { struct ResourceKey; }
namespace SP { struct cTextProperty; bool LoadFromTextProperty(const cTextProperty& property, cString* string); }  // 0x006b56d0
namespace EA { namespace Locale { int SetNumberString(double, wchar_t*, int, wchar_t const*); } }  // 0x00881ea0
using EA::Variant;

// ---- items of slice s00827bf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Rect2 { UIPoint a, b; };
struct TextPointer { const wchar_t* mpText; };
struct UIObj {
virtual void s0();
virtual void s1();
virtual void s2();
  virtual void* Cast(unsigned id);  // +0xc
  virtual UIObj* Get10();  // +0x10
virtual void s5();
virtual void s6();
  virtual unsigned GetId();  // +0x1c
virtual void s8();
virtual void s9();
  virtual int Get28();  // +0x28
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
  virtual void SetPos64(float x, float y);  // +0x64
virtual void s26();
virtual void s27();
  virtual void SetPos(float x, float y);  // +0x70
virtual void s29();
virtual void s30();
  virtual void Set7c(int a, int b);  // +0x7c
  virtual void SetText(TextPointer text);  // +0x80
virtual void s33();
virtual void s34();
virtual void s35();
  virtual void Fn90();  // +0x90
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
  virtual bool Fa4(unsigned* a, unsigned* b);  // +0xa4
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void s60();
virtual void s61();
virtual void s62();
virtual void s63();
virtual void s64();
  virtual void Attach(void* p);  // +0x104
virtual void s66();
virtual void s67();
virtual void s68();
virtual void s69();
virtual void s70();
virtual void s71();
virtual void s72();
virtual void s73();
virtual void s74();
virtual void s75();
virtual void s76();
virtual void s77();
virtual void s78();
virtual void s79();
virtual void s80();
virtual void s81();
virtual void s82();
virtual void s83();
virtual void s84();
virtual void s85();
virtual void s86();
virtual void s87();
virtual void s88();
virtual void s89();
virtual void s90();
virtual void s91();
virtual void s92();
virtual void s93();
virtual void s94();
virtual void s95();
virtual void s96();
virtual void s97();
virtual void s98();
virtual void s99();
virtual void s100();
virtual void s101();
virtual void s102();
virtual void s103();
  virtual void F1a0(unsigned a, unsigned b, unsigned* c);  // +0x1a0
virtual void s105();
virtual void s106();
virtual void s107();
virtual void s108();
virtual void s109();
virtual void s110();
virtual void s111();
virtual void s112();
  virtual unsigned F1c4(unsigned a, unsigned b);  // +0x1c4
};
struct QObj {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
  virtual UIRectangleF* GetRect();  // +0x38
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
  virtual UIPoint FindPos(UIPoint p);  // +0xc4
};
struct WinMgr {
  virtual void s0(); 
  virtual QObj* GetMain();  // +0x4
};
struct WinProcBase {
  WinProcBase() {}
  ~WinProcBase() {}
  virtual int AddRef() = 0;  // +0x0
  virtual int Release() = 0;  // +0x4
  virtual void s2() = 0; 
  virtual void* Cast(unsigned id) = 0;  // +0xc
  virtual void s4() = 0; 
  virtual unsigned GetEventMask() = 0;  // +0x14
  virtual bool DoMessage(int, void*) = 0;  // +0x18
  virtual bool Init() = 0;  // +0x1c
  virtual void func20h() = 0;  // +0x20
  virtual bool func24h() = 0;  // +0x24
};
typedef UIObj IWindow;

extern void (__stdcall* g_TimerFunc)(unsigned __int64*);   // 0x013cc2b8 (QueryPerformanceCounter)
extern "C" float kDefaultFloatValue;                 // 0x015d1168 (default "value" variant)
static void* VarData(const Variant* v) {
  if (v->mFlags & 0x30) return *(void**)(void*)v;
  return v->mTypeId ? (void*)v : 0;
}
struct EStringView { const char* mpBegin; const char* mpEnd; };
extern "C" const EStringView* FUN_006bb660() throw(...);                  // 0x006bb660
extern "C" unsigned* FUN_0068a2e0() throw(...);                          // 0x0068a2e0
struct Elem {
  unsigned int first;      // +0x00
  EA::COM::IUnknown32* mpObject; // +0x04
  Variant mVariant;        // +0x08
  int mFlags;              // +0x1c
  Elem(const Elem& o);
  Elem& operator=(const Elem& o);
};
struct ElemVec {
  Elem* mpBegin;
  Elem* mpEnd;
  Elem* mpCapacity;
  ElemVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~ElemVec() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin) operator delete(mpBegin);
  }
  void DoDestroyValues(Elem* first, Elem* last);
  void clear();
  void insert(Elem* position, const Elem& value);
};
struct RefCountBase {
  RefCountBase() : mRefCount(0) {}
  ~RefCountBase() {}
virtual int rc0() = 0;
virtual int rc1() = 0;
virtual int rc2() = 0;
virtual int rc3() = 0;
  int mRefCount;              // +0x8
};
struct CPL : WinProcBase, RefCountBase {
  cSPUILayout mLayout;        // +0xc
  int mKey24;                 // +0x24
  int mKey28;                 // +0x28
  ElemVec mProperties;        // +0x2c
  char pad38[0xc];            // +0x38 .. +0x43
  bool mbInitialized;         // +0x44
  int mRootWinId;             // +0x48
  float mInterval;            // +0x4c
  EA::Stopwatch mStopwatch;   // +0x50
  float mTime;                // +0x68
  float mOffsetX;             // +0x6c
  float mOffsetY;             // +0x70
  bool mbFlag;                // +0x74

  CPL();
  ~CPL();
  cSPUIPropertyLayout* Real() { return reinterpret_cast<cSPUIPropertyLayout*>(this); }
  virtual unsigned GetEventMask() { return Real()->cSPUIPropertyLayout::GetEventMask(); }
  virtual bool DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message) {
    return Real()->cSPUIPropertyLayout::DoMessage(window, message);
  }
  virtual bool Init() { return Real()->cSPUIPropertyLayout::Init(); }
  virtual void func20h();
  virtual bool func24h();
  void SetKey(const wchar_t* name, int uid);
  void SetFlag(bool b);
  void* GetRootWindow();
  void SetPositionAndOffset(float x, float y, float offX, float offY);
  void ForceVisibleLocation();
};
inline Elem& Elem::operator=(const Elem& o) {
  first = o.first;
  EA::COM::IUnknown32* oldOwner = mpObject;
  EA::COM::IUnknown32* newOwner = o.mpObject;
  if (newOwner != oldOwner) {
    if (newOwner) newOwner->AddRef();
    mpObject = newOwner;
    if (oldOwner) oldOwner->Release();
  }
  mVariant = o.mVariant;
  mFlags = o.mFlags;
  return *this;
}

Elem* ElemCopy(Elem* first, Elem* last, Elem* dst);  // 0x00828560 (defined below; used by a stub's inline body)
inline void ElemVec::clear() {
  Elem* first = mpBegin;
  Elem* last = mpEnd;
  Elem* newEnd = ElemCopy(last, last, first);
  DoDestroyValues(newEnd, mpEnd);
  mpEnd -= (last - first);
}
// ---- items of slice s00827bf0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" const EStringView* FUN_006bb660() throw(...);                  // 0x006bb660

// ---- items of slice s00828c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
class IRef {
public:
    virtual void AddRef();  // slot 0 +0x0
    virtual void Release();  // slot 1 +0x4
};
template <class T> class IRefPtr {
 public:
  T* p;
  IRefPtr() : p(0) {}
  IRefPtr(T* n) : p(n) { if (n) n->AddRef(); }
  ~IRefPtr() { if (p) p->Release(); }
  IRefPtr& operator=(T* n) {
    T* old = p;
    if (n != old) {
      if (n) n->AddRef();
      p = n;
      if (old) old->Release();
    }
    return *this;
  }
};
struct Variant_s0082_8c30 : EA::Variant {
  Variant_s0082_8c30& operator=(const Variant_s0082_8c30& o) {  // 0x00542b80
    const EA::Variant& source = o;
    EA::Variant::operator=(source);
    return *this;
  }
};
struct VarSlot {
  IRefPtr<IRef> p;
  Variant_s0082_8c30 v;
  union {
    unsigned extra;
    struct { unsigned short extraLo, extraHi; };
  };
  VarSlot() {}
};
struct MapNode {
  unsigned key;
  IRef* p;
  Variant_s0082_8c30 v;
  unsigned flags;
};
struct MapPair {
  unsigned key;
  VarSlot s;
  MapPair(unsigned k, const VarSlot& o) : key(k) { s.v = o.v; s.extra = o.extra; }
};
extern "C" MapNode* Fd01210(MapNode* first, MapNode* last, unsigned* key, bool flag) throw(...);   // 0x00d01210
struct MapVec {       // sorted vector of MapNode values
  MapNode* mBegin;    // +0x2c
  MapNode* mEnd;      // +0x30
  MapNode* mCapacity;
  char mAllocator[8];
  bool mCompare;      // +0x40
  MapNode* Insert(MapNode* pos, const MapPair* value);
  __forceinline MapNode* FindOrInsert(const MapPair& b) {
    MapNode* end = mEnd;
    MapNode* it = Fd01210(mBegin, end, (unsigned*)&b.key, mCompare);
    if (it != end && !(b.key < it->key))
      return it;
    return Insert(it, &b);
  }   // 0x00828b80
};
class cEntryMap {
 public:
  char pad0[0x2c];
  MapVec mVec;        // +0x2c
  bool Set(unsigned key, const Variant_s0082_8c30* value, unsigned flags, IRef* ref);
};
// ---- items of slice s00828c30 end

struct PropertyEntry {
  unsigned int mWindowId;
  EA::AutoRefCount<EA::COM::IUnknown32> mpOwner;
  Variant mValue;
  int mFlags;

  PropertyEntry& operator=(const PropertyEntry& source);
};

// @ 0x00828070
unsigned int cSPUIPropertyLayout::GetEventMask() const
{
  return mbFlag ? 2 : 0;
}

// @ 0x00828080
bool cSPUIPropertyLayout::DoMessage(EA::UTFWin::IWindow*, const EA::UTFWin::Message& message)
{
  if (message.mType == EA::UTFWin::Message::kTypeTick) {
    if (mTimeSinceLastUpdate > mAutoUpdateIntervalSeconds) {
      Update();
    }
    EA::Stopwatch& sw = mStopwatch;
    mTimeSinceLastUpdate = (float)sw.GetElapsedTimeCycles() * sw.mfStopwatchCyclesToUnitsCoefficient;
  }
  return false;
}

// @ 0x008280d0
void* cSPUIPropertyLayout::AsInterface(EA::COM::InterfaceId id)
{
    void* result = this;
    if ((unsigned int)id == 0xae9cb0fa)
        return result;
    if ((unsigned int)id == 0xee3f516e)
        return result;
    return (unsigned int)id == 0x2f009dd0 ? result : 0;
}

// @ 0x00828100
EA::UTFWin::IWindow * cSPUIPropertyLayout::GetRootWindow()
{
  return mLayout.FindWindowByID(mRootWinId, 1);
}

// @ 0x00828110
void cSPUIPropertyLayout::ForceVisibleLocation()
{
  EA::UTFWin::IWindow* w = mLayout.FindWindowByID(mRootWinId, 1);
  if (w) {
    if (w->GetParent()) {
      if (((WinMgr*)SP::WindowManager())->GetMain()) {
        QObj* q = ((WinMgr*)SP::WindowManager())->GetMain();
        UIRectangleF* r = q->GetRect();
        Rect2 R;
        ComputeWindowBounds(&R.a.x, (UIWindowInterface*)w, 1);
        UIPoint b = R.b;
        struct Helper {
          static __forceinline void Read(const UIPoint& p, float& ox, float& oy) {
            ox = p.x;
            oy = p.y;
          }
        };
        float pfx, pfy;
        Helper::Read(q->FindPos(b), pfx, pfy);
        _ReadWriteBarrier();
        float x = R.a.x;
        float y = R.a.y;
        if (pfx > r->r) x = (R.a.x - mOffsetX * 2.0f) - (R.b.x - R.a.x);
        if (pfy > r->b) y = (R.a.y - mOffsetY * 2.0f) - (R.b.y - R.a.y);
        w->SetPhysicalPosition(x, y);
      }
    }
  }
}

// @ 0x00828250
bool cSPUIPropertyLayout::Init()
{
  if (!mbInitialized) {
    mTimeSinceLastUpdate = 1.0e30f;
    EA::ResourceMan::Key k(mResInstanceId, 0x510a95b, mResGroupId);
    mbInitialized = mLayout.Init(k, false, 0x5b598fa);
    if (mbInitialized) {
      EA::UTFWin::IWindow* w = mLayout.FindWindowByID(mRootWinId, 1);
      if (!w) {
        const eastl::vector<EA::COM::IUnknown32*, eastl::sp_vector_allocator>& objs = mLayout.GetObjects();
        int n = (int)objs.size();
        for (int i = 0; i < n; ++i) {
          EA::UTFWin::IWindow* c = static_cast<EA::UTFWin::IWindow*>(
              objs.mpBegin[i]->AsInterface((EA::COM::InterfaceId)0xeeee8218));
          if (c) {
            mRootWinId = c->GetId();
            w = c;
            break;
          }
        }
      }
      mbInitialized = (w != 0);
      if (w) w->AddProc(this);
    }
  }
  return mbInitialized;
}

// @ 0x00828350
Elem* ElemDestroyRange(Elem* first, Elem* last, Elem* dst) {
  struct LocalAutoRef {
    EA::COM::IUnknown32* p;
    void Destroy() {
      if (p) p->Release();
    }
  };
  struct LocalVariant {
    char data[0x10];
    unsigned short mFlags;
    unsigned short mTypeId;
    void Destroy() {
      if (mFlags & 4) ((Variant*)this)->Destruct(0);
    }
  };
  while (first != last) {
    ((LocalVariant*)&first->mVariant)->Destroy();
    ((LocalAutoRef*)&first->mpObject)->Destroy();
    ++first;
    ++dst;
  }
  return dst;
}

// @ 0x008283a0
void cSPUIPropertyLayout::SetPositionAndOffset(float x, float y, float offX, float offY)
{
  mOffsetX = offX;
  mOffsetY = offY;
  EA::UTFWin::IWindow* w = mLayout.FindWindowByID(mRootWinId, 1);
  if (w) {
    w->SetPhysicalPosition(x + offX, y + offY);
    ForceVisibleLocation();
  }
}

// @ 0x00828410
void ElemVec::DoDestroyValues(Elem* first, Elem* last)
{
  struct LocalAutoRef {
    EA::COM::IUnknown32* p;
    void Destroy() {
      if (p) p->Release();
    }
  };
  struct LocalVariant {
    char data[0x10];
    unsigned short mFlags;
    unsigned short mTypeId;
    void Destroy() {
      if (mFlags & 4) ((Variant*)this)->Destruct(0);
    }
  };
  for (; first < last; ++first) {
    ((LocalVariant*)&first->mVariant)->Destroy();
    ((LocalAutoRef*)&first->mpObject)->Destroy();
  }
}

// @ 0x00828450
extern "C" Elem* __fastcall FUN_00828450(Elem* destination, int, const Elem& source)
{
  destination->first = source.first;
  EA::COM::IUnknown32* owner = source.mpObject;
  destination->mpObject = owner;
  if (owner) owner->AddRef();
  Variant* value = &destination->mVariant;
  value->mFlags = 0;
  const Variant* sourceValue = &source.mVariant;
  value->mTypeId = 0;
  *value = *sourceValue;
  destination->mFlags = source.mFlags;
  return destination;
}

Elem::Elem(const Elem& o)
: first(o.first), mpObject(o.mpObject), mVariant(o.mVariant), mFlags(o.mFlags) {
  if (mpObject) mpObject->AddRef();
}

// @ 0x008284a0
PropertyEntry& PropertyEntry::operator=(const PropertyEntry& source)
{
  mWindowId = source.mWindowId;
  mpOwner = source.mpOwner;
  mValue = source.mValue;
  mFlags = source.mFlags;
  return *this;
}

// @ 0x008284f0
Elem* ElemMoveStart(Elem* first, Elem* last, Elem* dst)
{
  if (first != last) {
    // The copy loop keeps cursors at the source flags and destination Variant type.
    const char* src = (const char*)first + 0x1c;
    char* pos = (char*)dst + 0x1a;
    do {
      if (dst) {
        dst->first = first->first;
        EA::COM::IUnknown32* owner = *(EA::COM::IUnknown32* const*)(src - 0x18);
        *(EA::COM::IUnknown32**)(pos - 0x16) = owner;
        if (owner) owner->AddRef();
        Variant* value = (Variant*)(pos - 0x12);
        value->mFlags = 0;
        value->mTypeId = 0;
        *value = *(const Variant*)(src - 0x14);
        *(int*)(pos + 2) = *(const int*)src;
      }
      ++first;
      src += sizeof(Elem);
      ++dst;
      pos += sizeof(Elem);
    } while (first != last);
  }
  return dst;
}

// The element as eastl::pair<const uint, Value> for the copy loop: the value part assigns as one sub-object.
struct ElemValueV {
  EA::COM::IUnknown32* mpObject; // +0x04 (AutoRefCount)
  Variant mVariant;        // +0x08
  int mFlags;              // +0x1c
  ElemValueV& operator=(const ElemValueV& o) {
    EA::COM::IUnknown32* nw = o.mpObject;
    EA::COM::IUnknown32* old = mpObject;
    if (nw != old) {
      if (nw) nw->AddRef();
      mpObject = nw;
      if (old) old->Release();
    }
    mVariant = o.mVariant;
    mFlags = o.mFlags;
    return *this;
  }
};
struct ElemPairV {
  unsigned int first;
  ElemValueV second;
  ElemPairV& operator=(const ElemPairV& o) { first = o.first; second = o.second; return *this; }
};

// @ 0x00828560
Elem* ElemCopy(Elem* first, Elem* last, Elem* dst)
{
  for (; first != last; ++dst, ++first) *(ElemPairV*)dst = *(const ElemPairV*)first;
  return dst;
}

// @ 0x008285e0
Elem* ElemCopyBackward(Elem* first, Elem* last, Elem* dst)
{
  while (last != first)
    *(ElemPairV*)--dst = *(const ElemPairV*)--last;
  return dst;
}

// @ 0x00828670
CPL::~CPL()
{
  mLayout.Shutdown(1);
}

// @ 0x008286d0
CPL::CPL()
: mKey24(-1), mKey28(-1), mbInitialized(false), mRootWinId(0), mInterval(1.0f),
  mStopwatch(EA::Stopwatch::kUnitsSeconds, false) {
  mTime = 1.0e30f;
  mbFlag = true;
}

// The part of a property entry after its window id.
struct PropertySlot {
  EA::COM::IUnknown32* mpOwner;   // +0x00
  Variant mValue;                 // +0x04
  int mFlags;                     // +0x18
};
// Value of a property of type 0x1d00: a function that supplies the current value.
struct PropertyGetter {
  bool (*mpFunction)(Variant* value, void* context);
  void* mpContext;
};
// The interface of a progress window (id 0x10edf11).
struct IProgressWindow {
  virtual void AddRef();
  virtual void SetPercent(float percent);   // +0x04
};
typedef eastl::basic_string<wchar_t, eastl::allocator> WString;

inline const float& GetFloat(const Variant& v)
{
  return *((v.mTypeId == Variant::kTypeFloat || v.mTypeId == Variant::kTypeVoid) ? (const float*)VarData(&v) : &kDefaultFloatValue);
}
inline const WString& GetString16(const Variant& v)
{
  return *((v.mTypeId == Variant::kTypeString16 || v.mTypeId == Variant::kTypeVoid) ? (const WString*)VarData(&v) : (const WString*)FUN_0068a2e0());
}
inline const void* GetTextKey(const Variant& v)
{
  return (v.mTypeId == 0x22 || v.mTypeId == Variant::kTypeVoid) ? VarData(&v) : (const void*)FUN_006bb660();
}
__forceinline float ToFloat(const Variant& v)
{
  Variant converted;
  converted.mTypeId = Variant::kTypeFloat;
  converted.mFlags = Variant::kfInvariant;
  converted = v;
  return GetFloat(converted);
}
__forceinline float Clamp(float value, float low, float high)
{
  if (value > high)
    return high;
  if (value < low)
    return low;
  return value;
}
// EA::Stopwatch::Restart (0x00571e80), inlined
__forceinline void RestartStopwatch(EA::Stopwatch& watch)
{
  if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles)
    watch.mnStartTime = __rdtsc();
  else {
    unsigned __int64 now;
    g_TimerFunc(&now);
    watch.mnStartTime = now;
  }
  watch.mnTotalElapsedTime = 0;
}
__forceinline float ElapsedTime(const EA::Stopwatch& watch)
{
  return (float)watch.GetElapsedTimeCycles() * watch.mfStopwatchCyclesToUnitsCoefficient;
}

// @ 0x00828740
// Shows the changed properties in their windows and restarts the update timer.
void CPL::func20h()
{
  Elem* it = mProperties.mpBegin;
  Elem* const end = mProperties.mpEnd;
  while (it != end) {
    const unsigned int id = it->first;
    PropertySlot& slot = *(PropertySlot*)&it->mpObject;
    ++it;
    if (!(slot.mFlags & 5))
      continue;
    slot.mFlags &= ~4;

    const Variant* value = &slot.mValue;
    Variant current;
    if (slot.mValue.mTypeId == 0x1d00) {
      const PropertyGetter* getter = (const PropertyGetter*)VarData(value);
      if (!getter->mpFunction || !getter->mpFunction(&current, getter->mpContext))
        continue;
      value = &current;
    }

    EA::UTFWin::IWindow* window = mLayout.FindWindowByID(id, true);
    if (!window)
      continue;
    if (value->mTypeId < Variant::kTypePointer && value->mTypeId > Variant::kTypeInt8) {
      const float number = ToFloat(*value);
      IProgressWindow* progress = (IProgressWindow*)window->AsInterface((EA::COM::InterfaceId)0x10edf11);
      if ((slot.mFlags & 2) && progress) {
        progress->SetPercent(Clamp(number, 0.0f, 100.0f));
      } else {
        wchar_t text[32];
        EA::Locale::SetNumberString(number, text, 32, L"%-F%-p");
        window->SetText(text);
      }
    } else if (value->mTypeId == 0x22) {
      SP::cString text;
      SP::LoadFromTextProperty(*(const SP::cTextProperty*)GetTextKey(*value), &text);
      window->SetText(text.c_str());
    } else {
      const TextPointer text = { GetString16(*value).c_str() };
      ((UIObj*)window)->SetText(text);
    }
  }
  RestartStopwatch(mStopwatch);
  mTime = ElapsedTime(mStopwatch);
}

struct ElemStorage_s00828a50 {
  __forceinline void Free() {
    void* p = *(void**)this;
    if (p != 0) operator delete[](p);
  }
};
struct ElemThunk_s00828a50 {};
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
// @ 0x00828a50
void ElemVec::insert(Elem* position, const Elem& value)
{
  union { Elem* (__fastcall* mFree)(Elem*, int, const Elem&); Elem* (ElemThunk_s00828a50::*mMember)(const Elem&); } copy;
  copy.mFree = &FUN_00828450;
  Elem* end = mpEnd;
  if (end != mpCapacity) {
    const Elem* source = &value;
    if (&value >= position && &value < end)
      source = &value + 1;
    if (end != 0)
      (((ElemThunk_s00828a50*)end)->*copy.mMember)(*(end - 1));
    Elem* last = mpEnd;
    ElemCopyBackward(position, last - 1, last);
    *(PropertyEntry*)position = *(const PropertyEntry*)source;
    ++mpEnd;
    return;
  }
  int count = (int)(end - mpBegin);
  int newCapacity;
  if ((unsigned int)count > 0)
    newCapacity = count + count;
  else
    newCapacity = 1;
  Elem* pNew;
  if (newCapacity != 0)
    pNew = (Elem*)operator new[](newCapacity * sizeof(Elem), (const char*)g_013f6b3c, 0, 0u, (const char*)g_013ebb38, 209);
  else
    pNew = 0;
  Elem* begin = mpBegin;
  Elem* newEnd = ElemMoveStart(begin, position, pNew);
  ElemDestroyRange(begin, position, pNew);
  if (newEnd != 0)
    (((ElemThunk_s00828a50*)newEnd)->*copy.mMember)(value);
  Elem* tail = newEnd + 1;
  Elem* oldEnd = mpEnd;
  Elem* result = ElemMoveStart(position, oldEnd, tail);
  ElemDestroyRange(position, oldEnd, tail);
  ((ElemStorage_s00828a50*)this)->Free();
  mpBegin = pNew;
  mpEnd = result;
  mpCapacity = pNew + newCapacity;
}

// @ 0x00828be0
bool CPL::func24h()
{
  if (mbInitialized) {
    mLayout.Shutdown(1);
    mProperties.clear();
  }
  mbInitialized = false;
  return true;
}

// @ 0x00828c30
bool cEntryMap::Set(unsigned key, const Variant_s0082_8c30* value, unsigned flags, IRef* ref)
{
  MapNode* n;
  {
    VarSlot a;
    MapPair b(key, a);
    n = mVec.FindOrInsert(b);
  }
  n->v = *value;
  n->flags = flags | 4;
  IRef* old = n->p;
  if (ref != old) {
    if (ref) ref->AddRef();
    n->p = ref;
    if (old) old->Release();
  }
  return true;
}

// @ 0x00c6a960
int cSPUIPropertyLayout::AddRef()
{
    volatile int& count = mRefCount;
    const int next = count + 1;
    count = next;
    return next;
}

// Globals this file owns
extern "C" float kDefaultFloatValue = 0;   // 0x015d1168
