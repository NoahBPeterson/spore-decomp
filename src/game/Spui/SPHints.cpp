// src/game/Spui/SPHints.cpp
// Object file: Spui/SPHints.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <new>
#include <string.h>
#include "EA/Point2DT.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "SP/cString.h"
#include "SP/Accessor.h"
#include "cSPUILayout.h"
#include "Spui/cUIHints.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/PropertyHelpers.h"
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
void operator delete[](void*);  // 0x00f47380
struct WStr6 {  // defined in SPGonzago/_at_00420000.cpp
    WStr6& Erase(unsigned int, unsigned int);  // 0x004228e0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
extern "C" void** CopyRefs_00d3b3c0(void**, void**, void**) throw(...);  // 0x00d3b3c0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080

using EA::ResourceMan::Key;
using SP::cString;

extern "C" {
__declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
void __cdecl CopyHintRefs(void*, void*, void*); // 0x00a690d0
}

extern char kHintVtbl[];             // 0x014014ec
extern "C" void* const kRefCountBaseVtbl[];
extern "C" void* g_14426a0[];
extern char kHintMgrVtbl0[];         // 0x01401510
extern char kHintMgrVtbl8[];         // 0x014014f4
extern char kKillAllHintsCmdVtbl[];  // 0x014014b4
char kKillAllHintsName[] = "killallhints";     // 0x01401520 "killallhints"
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];         // 0x013ec458
extern "C" char const kEditorAllocName[];
extern "C" char kEastlAllocFile[];         // 0x013ebb38 allocation debug file
extern "C" void _ReadWriteBarrier(void);  // compiler intrinsic
#pragma intrinsic(_ReadWriteBarrier)

void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0

struct VTableObj {
  void** vt;
};

struct wstring {  // defined in SPBake/SPEditorValidity.cpp
  void push_back(wchar_t ch); // 0x004f6510
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
  void DoInsertValue(unsigned int* pos, unsigned int const& v); // 0x004558a0
};
struct RefObject;
struct RefVec {
  void DestroyRange(RefObject** begin, RefObject** end);   // 0x00a693f0
  int* begin;
  int* end;
  int* cap;
};
namespace eastl {
struct allocator_s0060_7800;
template <class T, class Allocator> struct basic_string_s0060_7800 {  // defined in SPEditors/SPAuthentication.cpp
  unsigned int find(const T* s, unsigned int pos) const; // 0x00608340
};
}

struct IHintConditionProc {
  virtual bool Evaluate(int conditionID) = 0;
};

namespace SP { class cTextureInstance; }
template <class T> class RefPtr;
template <class T> class EastlVector { public: void reserve(unsigned int n); };  // 0x004e0880, SPEngine/SPGraphicsTextureUtilities.cpp
struct HintConditionVector {
  unsigned int* mpBegin;
  unsigned int* mpEnd;
  unsigned int* mpCapacity;
  unsigned int mAllocator[2];

  HintConditionVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline void Reserve(unsigned n)                   // 0x004e0880
  { reinterpret_cast<EastlVector<RefPtr<SP::cTextureInstance> >*>(this)->reserve(n); }
  void DoInsertValue(unsigned int* pos, const unsigned int& v) { // 0x004558a0
    reinterpret_cast<SpUIntVector*>(this)->DoInsertValue(pos, v);
  }
  unsigned int size() const { return mpEnd - mpBegin; }
  unsigned int byteSpan() const {
    return (reinterpret_cast<unsigned int>(mpEnd) - reinterpret_cast<unsigned int>(mpBegin)) & 0xfffffffcU;
  }
  void push_back(const unsigned int& v) {
    if (mpEnd < mpCapacity) ::new (mpEnd++) unsigned int(v);
    else DoInsertValue(mpEnd, v);
  }
  ~HintConditionVector() {
    if (mpBegin) {
      if (reinterpret_cast<int*>(mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
  }
};

struct WStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAlloc;
  WStr() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
  ~WStr() {
    int n = static_cast<int>(reinterpret_cast<char*>(mpCapacity) - reinterpret_cast<char*>(mpBegin)) & ~1;
    if (n > 2 && mpBegin) operator delete[](mpBegin);
  }
  void Assign(const wchar_t* b, const wchar_t* e);     // 0x00423650
  void AppendSz(const wchar_t* s);                     // 0x005c3d90
  unsigned Find(const wchar_t* s, unsigned pos) const { // 0x00608340
    return reinterpret_cast<const eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*>(this)->find(s, pos);
  }
  int Insert(int a, int b);                            // 0x0067bbf0
};

struct HintProperty {
  void* ptr;
  unsigned int pad[3];
  unsigned char flags; // +0x10 (0x30 = value lives behind ptr)
  unsigned char pad2;
  unsigned short type; // +0x12
  void* Data() { return (flags & 0x30) ? ptr : static_cast<void*>(this); }
};

struct IPropertyListOps {
  virtual void s0();
  virtual void Release(); // slot 1
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual bool GetProperty(unsigned int id, HintProperty** out); // slot 9 (+0x24)
  int mRefCount;
  unsigned int mId; // +8
};

struct PropertyListRef {
  IPropertyListOps* p;
  PropertyListRef() : p(0) {}
  ~PropertyListRef() { if (p) p->Release(); }
  void Reset() {
    if (p) {
      IPropertyListOps* t = p;
      p = 0;
      t->Release();
    }
  }
};

struct IPropManagerOps {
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
  virtual void GetList(unsigned int instance, unsigned int group, PropertyListRef* out); // +0x2c
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void GetIds(unsigned int group, HintConditionVector* out); // +0x48
};

struct IHintImage {
  virtual void s0();
  virtual void Release();
};

struct ImageRef {
  IHintImage* p;
  ImageRef() : p(0) {}
  ~ImageRef() { if (p) p->Release(); }
};

struct IWindowOps {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual IWindowOps* Find(unsigned int id);          // 3  (+0x0c)
  virtual IWindowOps* GetOwner();                     // 4  (+0x10)
  virtual void SetImage(void* img);                   // 5  (+0x14)
  virtual void s6();
  virtual void SetVisibleFlag(int v);                 // 7  (+0x1c)
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual int GetStateValue();                        // 12 (+0x30)
  virtual void s13();
  virtual const EA::RectT<float>& GetArea();          // 14 (+0x38)
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void SetShadeColor(unsigned int v);         // 23 (+0x5c)
  virtual void s24();
  virtual void SetPosition(float x, float y);         // 25 (+0x64)
  virtual void s26();
  virtual void SetArea(const EA::RectT<float>& area); // 27 (+0x6c)
  virtual void SetPhysicalPosition(float x, float y); // 28 (+0x70)
  virtual void SetSize(float x, float y);             // 29 (+0x74)
  virtual void s30();
  virtual void SetFlag(int a, int b);                 // 31 (+0x7c)
  virtual void SetText(const wchar_t* s);             // 32 (+0x80)
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void InvalidateLayout();                    // 36 (+0x90)
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s40();
  virtual void s41();
  virtual IWindowOps* GetChildImage();                // 42 (+0xa8)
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
  virtual void BringToFront(IWindowOps* w);           // 58 (+0xe8)
  virtual void s59();
  virtual void s60();
  virtual void s61();
  virtual void s62();
  virtual void s63();
  virtual void s64();
  virtual void AddWinProc(EA::UTFWin::IWinProc* proc);        // 65 (+0x104)
};

using EA::ArgScript::cCommandBase;
struct __declspec(novtable) KillAllHintsCmd : cCommandBase {
  int mPad0c;
  KillAllHintsCmd() { *reinterpret_cast<void**>(this) = kKillAllHintsCmdVtbl; }
};

namespace SP { class cICheatManager { public:
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void AddCommand(const char* name, cCommandBase* cmd, int flag); // +0x18
  virtual void RemoveCommand(const char* name);                      // +0x1c
}; } using ::SP::cICheatManager;

struct IConfigManagerOps {
  virtual void s00();
  virtual void s04();
  virtual void s08();
  virtual void s0c();
  virtual void s10();
  virtual void s14();
  virtual void s18();
  virtual void s1c();
  virtual void s20();
  virtual void s24();
  virtual void s28();
  virtual void SetBool(int, int); // +0x2c
  virtual int GetBool(int);       // +0x30
};

struct IMessageServerOps {
  virtual void s00();
  virtual void s04();
  virtual void s08();
  virtual void s0c();
  virtual void s10();
  virtual void PostMsg(int, int, int); // +0x14
};

namespace SP { cIPropertyManager* PropertyManager(); }
namespace SP { extern cICheatManager* __cdecl CheatManager(); } using ::SP::CheatManager;   // 0x0067de20
namespace SP { class cHintManager; cHintManager* HintManager(); }

extern "C" bool __cdecl GetPropertyAsText(IPropertyListOps* pl, unsigned int id, void* out) throw(...);          // 0x006a1360
extern void __cdecl GetPropertyArray(IPropertyListOps* pl, unsigned int id, unsigned* count, Key** data); // 0x006a0ae0
extern "C" void __cdecl CreateImageFromResource2(Key* key, void** ppOut, int a, int b, int c) throw(...);        // 0x00806230

template <class T>
inline void ReadProp(PropertyListRef& plr, unsigned int id, unsigned short type, T* out) {
  IPropertyListOps* pl = plr.p;
  if (pl) {
    HintProperty* pr;
    if (pl->GetProperty(id, &pr) && pr->type == type) {
      *out = *static_cast<T*>(pr->Data());
    }
  }
}

struct cHintDtor {
  virtual ~cHintDtor();
};

struct cHint {
  void* mpVtable;                  // +0x00
  int mRefCount;                   // +0x04
  unsigned int mTriggerID;         // +0x08
  HintConditionVector mPresentList;// +0x0c
  HintConditionVector mAbsentList; // +0x20
  HintConditionVector mCancelList; // +0x34
  float mPeriod;                   // +0x48
  float mFlash;                    // +0x4c
  float mWait;                     // +0x50
  float mLife;                     // +0x54
  float mCooldown;                 // +0x58
  unsigned int mPriority;          // +0x5c
  Key mIcon;                       // +0x60
  unsigned int mFlashInstance;     // +0x6c
  unsigned int mTypeInstance;      // +0x70
  unsigned char mbHasText;         // +0x74
  unsigned char mbB75;             // +0x75
  unsigned char mbB76;             // +0x76
  unsigned char mPad77;            // +0x77
  cString mText;                   // +0x78
  unsigned int mTextColor;         // +0x8c
  int mState;                      // +0x90
  float mTimer;                    // +0x94

  cHint();                         // 0x0067b150
  int AddRef() { return ++mRefCount; }
  // The new count is the old value minus one, not a second read of the member (retail loads, adds -1, stores).
  int Release() {
    int n = mRefCount-- - 1;
    if (n == 0) {
      mRefCount = 1;
      delete reinterpret_cast<cHintDtor*>(this);
    }
    return n;
  }
  cHint* init();                   // 0x0067b150
  void dtor();                     // 0x0067b1f0
};

template <class T>
struct HintRef {
  T* p;
  HintRef(T* q) : p(q) { if (p) p->AddRef(); }
  HintRef(const HintRef& other) : p(other.p) { if (p) p->AddRef(); }
  ~HintRef() { if (p) p->Release(); }
  T* operator->() const { return p; }
};

cHint** HintVec::erase(cHint** first, cHint** last) {
  cHint** r = (cHint**)CopyRefs_00d3b3c0((void**)last, (void**)mpEnd, (void**)first);
  reinterpret_cast<RefVec*>(this)->DestroyRange((RefObject**)r, (RefObject**)mpEnd);
  *reinterpret_cast<int*>(&mpEnd) += (last - first) * -4;
  return first;
}

struct cHintManager {
  void* vt0;
  int f4;
  void* volatile vt8;              // +0x08
  int* p0c;
  int* p10;
  int* p14;                        // +0x0c
  int f18;
  int f1c;
  int* p20;
  int* p24;
  int* p28;                        // +0x20
  int f2c;
  int f30;
  float f34;
  float f38;
  int f3c;
  float f40;
  float f44;
  int f48;
  int f4c;
  float f50;

  cHintManager* init();            // 0x0067b270
  void dtor();                     // 0x0067b2f0
};

struct Vec16 {
  wchar_t* begin;
  wchar_t* end;
  wchar_t* cap;
  char* insert(char* pos, unsigned short v); // 0x0067b030
};

struct PtrVec {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  void DoInsertValue(void** pPos, void** pValue);
};

// Copies a rectangle side by side (EA::RectT has no assignment operator of its own).
inline EA::RectT<float>& AssignRect(EA::RectT<float>& dst, const EA::RectT<float>& src) {
  dst.mLeft = src.mLeft;
  dst.mTop = src.mTop;
  dst.mRight = src.mRight;
  dst.mBottom = src.mBottom;
  return dst;
}

inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
inline float Height(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
inline EA::Point2DT<float> Center(const EA::RectT<float>& r) {
  EA::Point2DT<float> center;
  center.x = (r.mRight + r.mLeft) * 0.5f;
  center.y = (r.mBottom + r.mTop) * 0.5f;
  return center;
}

inline bool IsKeySet(const Key& key) { return key.mInstance != 0 || key.mType != 0 || key.mGroup != 0; }

IWindowOps* cUIHints::FindHintWin(int id) {
  return reinterpret_cast<IWindowOps*>(mpLayout->FindWindowByID(static_cast<unsigned int>(id), true));
}

struct cUIHintsUpdateRet {
  int UpdateHints(char b, char c); // 0x0067c350
};

struct cUIHintsThunkTarget {
  unsigned int mGap00[4]; // +0x00
  int mValue;             // +0x10
};

bool cUIHints::Any(HintConditionVector* v) {
  unsigned n = static_cast<unsigned>(v->mpEnd - v->mpBegin) >> 2;
  for (unsigned i = 0; i < n; ++i) {
    if (mCondEnd != mCondBegin) {
      IHintConditionProc* p = *(mCondEnd - 1);
      if (p->Evaluate(v->mpBegin[i])) return false;
    }
  }
  return true;
}

bool cUIHints::Check(cHint* h) {
  if (!All(&h->mPresentList)) return false;
  if (h->mAbsentList.byteSpan() != 0 && !Any(&h->mAbsentList)) return false;
  if (h->mCancelList.byteSpan() != 0 && All(&h->mCancelList)) return false;
  return true;
}

extern "C" void* GetManager_00957f30() throw(...);                                   // 0x00957f30

// @ 0x0067acc0
IWindowOps* cUIHints::GetFlashParent() {
  if (!mCur || !mCur->mFlashInstance) return 0;
  EA::UTFWin::IWindowMgr* manager = (EA::UTFWin::IWindowMgr*)GetManager_00957f30();
  return reinterpret_cast<IWindowOps*>(manager->GetMainWindow()->GetChild(mCur->mFlashInstance, true));
}

// @ 0x0067aed0
const char* __stdcall FUN_0067aed0(int) { return "Remove all hints from the game."; }

// @ 0x0067aee0
cHint* cUIHints::FindHint(int id) {
  cHint** p = mHintList.mpBegin;
  for (; p != mHintList.mpEnd; ++p) {
    cHint* e = *p;
    if (static_cast<int>(e->mTriggerID) == id) return e;
  }
  return 0;
}
namespace SP { class cIConfigManager; }
namespace SP { SP::cIConfigManager * ConfigManager(); }

struct il2c_vc0_s0067af10 {
    virtual int s0(int);
};
struct il2c_vr_s0067af10 { __forceinline int d4_s0067af10() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s0067af10() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x0067af10
__declspec(noinline) bool cUIHints::All(HintConditionVector* v) {
    int t1004, t1011, t1016, t1017, t1020;
    int t1006 = 0;
    int t1007 = (((il2c_vr_s0067af10*)(char*)v)->d4_s0067af10()) >> 2;
    if ((unsigned int)t1007 > 0) {
        do {
            int t1014 = *(int*)((char*)*(int*)(char*)v + t1006*4);
            int t1015 = (((il2c_vr_s0067af10*)((char*)this + 12))->d4_s0067af10()) >> 2;
            if ((unsigned int)t1015 <= (unsigned int)0 || (t1016 = (int)mCondEnd, t1017 = (int)(*(int*)((char*)t1016 - 4)), t1020 = (int)((il2c_vc0_s0067af10*)t1017)->s0(t1014), (unsigned char)t1020 == (unsigned char)0)) {
                return false;
            }
            t1006 = t1006 + 1;
        } while ((unsigned int)t1006 < t1007);
    }
    return true;
}

// @ 0x0067af70
bool cUIHints::TestNoConditions(const HintConditionVector& conditions) {
  unsigned int count = conditions.mpEnd - conditions.mpBegin;
  for (unsigned int i = 0; i < count; ++i) {
    unsigned int processorCount = mCondEnd - mCondBegin;
    unsigned int condition = conditions.mpBegin[i];
    if (processorCount > 0) {
      if (mCondEnd[-1]->Evaluate(condition)) return false;
    }
  }
  return true;
}

// @ 0x0067afd0
bool cUIHints::CheckConditions(cHint* pHint) {
  if (All(&pHint->mPresentList) &&
      (pHint->mAbsentList.size() == 0 || TestNoConditions(pHint->mAbsentList)) &&
      (pHint->mCancelList.size() == 0 || !All(&pHint->mCancelList))) {
    return true;
  }
  return false;
}

template <class T> static inline const T& MaxAlt(const T& a, const T& b) { return a < b ? b : a; }
static inline wchar_t* UninitializedCopy_67b030(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest) {
  memcpy(pDest, pFirst, static_cast<unsigned>(pLast - pFirst) * sizeof(wchar_t));
  return pDest + (pLast - pFirst);
}

// @ 0x0067b030
char* Vec16::insert(char* pos, unsigned short v) {
  wchar_t* const position = reinterpret_cast<wchar_t*>(pos);
  wchar_t* pNewPosition = position;
  if ((end + 1) < cap) {
    *(end + 1) = 0;
    memmove(position + 1, position, static_cast<unsigned>(end - position) * sizeof(wchar_t));
    *position = static_cast<wchar_t>(v);
    ++end;
  }
  else {
    const unsigned nOldSize = static_cast<unsigned>(end - begin);
    const unsigned nOldCapacity = static_cast<unsigned>((cap - begin) - 1);
    const unsigned nNewCapacity = nOldCapacity > 8 ? nOldCapacity * 2 : 8;
    const unsigned nLength = MaxAlt(nNewCapacity, nOldSize + 1) + 1;
    wchar_t* const pNewBegin = reinterpret_cast<wchar_t*>(
        new (kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1) char[nLength * sizeof(wchar_t)]);
    wchar_t* pNewEnd = pNewBegin;
    pNewEnd = UninitializedCopy_67b030(begin, position, pNewEnd);
    pNewPosition = pNewEnd;
    *pNewEnd = static_cast<wchar_t>(v);
    pNewEnd = UninitializedCopy_67b030(position, end, ++pNewEnd);
    *pNewEnd = 0;
    if ((cap - begin) > 1 && begin) operator delete[](begin);
    begin = pNewBegin;
    end = pNewEnd;
    cap = pNewBegin + nLength;
  }
  return reinterpret_cast<char*>(pNewPosition);
}

struct HintCount_0067b150 {
    int mnRefCount;   // +0x04
    HintCount_0067b150() : mnRefCount(0) {}
};
struct HintList_0067b150 {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned mAllocator[2];
    HintList_0067b150() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct HintKey_0067b150 {
    unsigned mInstance, mType, mGroup;
    HintKey_0067b150() : mInstance(0), mType(0), mGroup(0) {}
};
struct cHint_0067b150 : HintCount_0067b150 {
    unsigned mTriggerID;   // +0x08
    HintList_0067b150 mPresentList;   // +0x0c
    HintList_0067b150 mAbsentList;   // +0x20
    HintList_0067b150 mCancelList;   // +0x34
    float mPeriod;   // +0x48
    float mFlash;   // +0x4c
    float mWait;   // +0x50
    float mLife;   // +0x54
    float mCooldown;   // +0x58
    unsigned mPriority;   // +0x5c
    HintKey_0067b150 mIcon;   // +0x60
    unsigned mFlashInstance;   // +0x6c
    unsigned mTypeInstance;   // +0x70
    bool mbHasText;   // +0x74
    bool mbB75;   // +0x75
    bool mbB76;   // +0x76
    cString mText;   // +0x78
    unsigned mTextColor;   // +0x8c
    int mState;   // +0x90
    float mTimer;   // +0x94
    cHint_0067b150();
    virtual void Slot0() = 0;
};
// @ 0x0067b150
cHint_0067b150::cHint_0067b150()
    : mPeriod(1.0e10f),
      mFlash(1.0f),
      mWait(0.0f),
      mLife(1.0f),
      mCooldown(2.0f),
      mPriority(0),
      mFlashInstance(0),
      mTypeInstance(0x1f9e21e8),
      mbHasText(false),
      mbB75(false),
      mbB76(false),
      mTextColor(static_cast<unsigned>(-1)),
      mTimer(0.0f)
{
}

// @ 0x0067b1f0
void cHint::dtor() {
  mText.~cString();
  if (mCancelList.mpBegin && reinterpret_cast<int*>(mCancelList.mpBegin)[-1] != 0) {
    operator delete[](mCancelList.mpBegin);
  }
  if (mAbsentList.mpBegin && reinterpret_cast<int*>(mAbsentList.mpBegin)[-1] != 0) {
    operator delete[](mAbsentList.mpBegin);
  }
  if (mPresentList.mpBegin && reinterpret_cast<int*>(mPresentList.mpBegin)[-1] != 0) {
    operator delete[](mPresentList.mpBegin);
  }
  mpVtable = ((char*)kRefCountBaseVtbl);
}

// @ 0x0067b270
cHintManager* cHintManager::init() {
  f4 = 0;
  vt8 = g_14426a0;
  vt0 = kHintMgrVtbl0;
  vt8 = kHintMgrVtbl8;
  p0c = 0;
  p10 = 0;
  p14 = 0;
  p20 = 0;
  p24 = 0;
  p28 = 0;
  f34 = 0.0f;
  f38 = 0.0f;
  f3c = 0;
  f40 = 0.0f;
  f44 = 0.0f;
  f48 = 3;
  f4c = 0;
  f50 = 0.0f;
  return this;
}

// The destructor's source sees a non-volatile vtable slot; init() (above) needs the
// volatile declaration to keep its redundant store. Mirror the dtor's view of the type.
struct cHintManager_s0067b2f0 {
  void* vt0;
  int f4;
  void* vt8;
  int* p0c;
  int* p10;
  int* p14;
  int f18;
  int f1c;
  int* p20;
  int* p24;
  int* p28;
};

// @ 0x0067b2f0
void cHintManager::dtor() {
  cHintManager_s0067b2f0* self = reinterpret_cast<cHintManager_s0067b2f0*>(this);
  RefVec* v = reinterpret_cast<RefVec*>(&self->p20);
  self->vt0 = kHintMgrVtbl0;
  self->vt8 = kHintMgrVtbl8;
  _ReadWriteBarrier();
  v->DestroyRange(reinterpret_cast<RefObject**>(v->begin), reinterpret_cast<RefObject**>(v->end));
  if (self->p20 && reinterpret_cast<int*>(self->p20)[-1] != 0) operator delete[](self->p20);
  if (self->p0c && reinterpret_cast<int*>(self->p0c)[-1] != 0) operator delete[](self->p0c);
  self->vt8 = vtbl_cEditorResource;
  self->vt0 = g_13ec458;
}

// EASTL ref-counted element and vector view used by the 0x0067b370 insert.
struct CountedRef_67b370 {
  virtual void Destroy(int flag);   // vtable slot 0
  volatile int mnRefCount;          // +0x04
};
struct CountedRefVec_67b370 {
  CountedRef_67b370** mpBegin;
  CountedRef_67b370** mpEnd;
  CountedRef_67b370** mpCapacity;
};
CountedRef_67b370** CopyBackwardCounted_67b370(
    CountedRef_67b370** first, CountedRef_67b370** last, CountedRef_67b370** destEnd); // 0x00a690d0
static __forceinline void ReleaseRef_67b370(CountedRef_67b370* o) {
  int n = (o->mnRefCount += -1);
  if (n == 0) {
    o->mnRefCount = 1;
    _ReadWriteBarrier();
    o->Destroy(1);
  }
}
static __forceinline void InsertCounted_67b370(
    CountedRefVec_67b370* v, CountedRef_67b370** pos, CountedRef_67b370** val) {
  if (v->mpEnd != v->mpCapacity) {
    CountedRef_67b370** pVal = val;
    if (val >= pos && val < v->mpEnd)
      pVal = val + 1;
    if (v->mpEnd) {
      CountedRef_67b370* t = v->mpEnd[-1];
      *v->mpEnd = t;
      if (t)
        t->mnRefCount += 1;
    }
    CopyBackwardCounted_67b370(pos, v->mpEnd - 1, v->mpEnd);
    CountedRef_67b370* nv = *pVal;
    CountedRef_67b370* old = *pos;
    if (nv != old) {
      if (nv)
        nv->mnRefCount += 1;
      *pos = nv;
      if (old)
        ReleaseRef_67b370(old);
    }
    v->mpEnd += 1;
    return;
  }
  unsigned cnt = static_cast<unsigned>(v->mpEnd - v->mpBegin);
  unsigned newCap;
  if (cnt > 0) {
    newCap = cnt * 2;
  } else {
    newCap = 1;
  }
  CountedRef_67b370** nb;
  if (newCap)
    nb = static_cast<CountedRef_67b370**>(
        operator new[](newCap * 4, kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1));
  else
    nb = 0;
  int bytes = static_cast<int>(reinterpret_cast<char*>(pos) - reinterpret_cast<char*>(v->mpBegin));
  CountedRef_67b370** p = static_cast<CountedRef_67b370**>(
      memcpy(nb, v->mpBegin, bytes));
  p = p + (bytes >> 2);
  if (p) {
    CountedRef_67b370* t = *val;
    *p = t;
    if (t)
      t->mnRefCount += 1;
  }
  int bytes2 = static_cast<int>(reinterpret_cast<char*>(v->mpEnd) - reinterpret_cast<char*>(pos));
  CountedRef_67b370** q = static_cast<CountedRef_67b370**>(
      memcpy(p + 1, pos, bytes2));
  CountedRef_67b370** ne = q + (bytes2 >> 2);
  if (v->mpBegin && reinterpret_cast<int*>(v->mpBegin)[-1] != 0)
    operator delete[](v->mpBegin);
  v->mpBegin = nb;
  v->mpEnd = ne;
  v->mpCapacity = nb + newCap;
}

// @ 0x0067b370
void HintVec::DoInsertValue(cHint** pos, HintRef<cHint>* value) {
  InsertCounted_67b370(reinterpret_cast<CountedRefVec_67b370*>(this),
                       reinterpret_cast<CountedRef_67b370**>(pos),
                       reinterpret_cast<CountedRef_67b370**>(value));
}

// @ 0x0067b4c0
void cUIHints::ParseHints() {
  HintVec* vec = &mHintList;
  vec->erase(vec->mpBegin, vec->mpEnd);

  HintConditionVector ids;
  ((IPropManagerOps* (__cdecl *)())&SP::PropertyManager)()->GetIds(0x522de06, &ids);
  int n = static_cast<int>(ids.mpEnd - ids.mpBegin);
  vec->Reserve(n);
  for (int i = 0; i < n; i++) {
    HintRef<cHint> hint(new ("UI", 0, 0, 0, 0) cHint());
    PropertyListRef pl;
    unsigned count = 0;
    Key* data = 0;
    IPropManagerOps* pm = ((IPropManagerOps* (__cdecl *)())&SP::PropertyManager)();
    pl.Reset();
    pm->GetList(ids.mpBegin[i], 0x522de06, &pl);
    hint->mTriggerID = pl.p->mId;

    GetPropertyArray(pl.p, 0x522de07, &count, &data);
    hint->mPresentList.Reserve(count);
    for (int k = 0; k < static_cast<int>(count); k++) {
      hint->mPresentList.push_back(data[k].mInstance);
    }

    count = 0;
    GetPropertyArray(pl.p, 0x522de08, &count, &data);
    hint->mAbsentList.Reserve(count);
    for (int k = 0; k < static_cast<int>(count); k++) {
      hint->mAbsentList.push_back(data[k].mInstance);
    }

    count = 0;
    GetPropertyArray(pl.p, 0x522de09, &count, &data);
    hint->mCancelList.Reserve(count);
    for (int k = 0; k < static_cast<int>(count); k++) {
      hint->mCancelList.push_back(data[k].mInstance);
    }

    ReadProp(pl, 0x60472a7, 1, &hint->mbB75);
    ReadProp(pl, 0x60472a8, 1, &hint->mbB76);
    ReadProp(pl, 0x522de0a, 0xd, &hint->mPeriod);
    ReadProp(pl, 0x522de0b, 0xd, &hint->mWait);
    ReadProp(pl, 0x7e8708c, 0xd, &hint->mLife);
    ReadProp(pl, 0x7e87096, 0xd, &hint->mCooldown);
    ReadProp(pl, 0x522de0c, 0xd, &hint->mFlash);
    ReadProp(pl, 0x522de0d, 9, &hint->mPriority);

    hint->mbHasText = GetPropertyAsText(pl.p, 0x522de0e, &hint->mText);
    SP::GetPropertyAsKeyInstance((const SP::cPropertyList *)pl.p, 0x522de11, &hint->mFlashInstance);
    SP::GetPropertyAsKeyInstance((const SP::cPropertyList *)pl.p, 0x5234ce1, &hint->mTypeInstance);
    if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)pl.p, 0x522de10, (EA::ResourceMan::Key*)&hint->mIcon)) hint->mIcon.mType = 0x2f7d0004;
    ReadProp(pl, 0x522de12, 0xa, &hint->mTextColor);
    hint->mState = (hint->mTypeInstance != 0x1f9e21e8);

    if (vec->mpEnd < vec->mpCapacity) {
      ::new (vec->mpEnd++) HintRef<cHint>(hint);
    } else {
      vec->DoInsertValue(vec->mpEnd, &hint);
    }
  }
}

// @ 0x0067ba10
void cUIHints::InitHints() {
  IHintConditionProc** first = mCondBegin;
  IHintConditionProc** last = mCondEnd;
  memcpy(first, last, reinterpret_cast<char*>(mCondEnd) - reinterpret_cast<char*>(last));
  mCondEnd -= (last - first);
  ParseHints();

  cSPUILayout* lay = new ("UI", 0, 0, 0, 0) cSPUILayout();
  mpLayout = lay;
  lay->Init(L"Hint", 0x40464100, true, 0xcbdf6e1d);
  IWindowOps* w = FindHintWin(-1);
  if (w) w->AddWinProc(this);
  mpLayout->SetVisibility(false);
  w = FindHintWin(0x5244c08);
  AssignRect(mIconArea, w->GetArea());
  w = FindHintWin(0x5246048);
  if (w) mFlashTime = Height(w->GetArea());
  w = FindHintWin(0x52432e0);
  if (w) mOriginalFlash = Height(w->GetArea());
  mState = 0;
  KillAllHintsCmd* cmd = new ("UI", 0, 0, 0, 0) KillAllHintsCmd();
  CheatManager()->AddCommand(kKillAllHintsName, cmd, 0);
}

// @ 0x0067bb80
void cUIHints::Destroy2() {
  HintVec* v = &mHintList;
  v->erase(v->mpBegin, v->mpEnd);
  if (mpLayout) {
    mpLayout->Shutdown(true);
    if (mpLayout) {
      delete mpLayout;
    }
    mpLayout = 0;
  }
  CheatManager()->RemoveCommand(kKillAllHintsName);
}

// @ 0x0067bbf0
int WStr::Insert(int a, int b) {
  if (a == reinterpret_cast<int>(mpEnd)) {
    reinterpret_cast<wstring*>(this)->push_back(b);
    return reinterpret_cast<int>(mpEnd) - 2;
  }
  return reinterpret_cast<int>(reinterpret_cast<Vec16*>(this)->insert(reinterpret_cast<char*>(a), b));
}

// @ 0x0067bc30
void cUIHints::SetVisibility(bool show, cHint* h) {
  mpLayout->SetVisibility(show);
  mF50 = 0.0f;
  if (!show) {
    if (mCur) {
      IWindowOps* fp = GetFlashParent();
      if (fp) fp->SetShadeColor(mV54);
    }
    mCur = 0;
    return;
  }
  if (!h) return;
  mCur = h;
  IWindowOps* fp = h->mFlashInstance != 0 ? GetFlashParent() : 0;
  if (fp) mV54 = fp->GetStateValue();
  IWindowOps* w0 = FindHintWin(-1);
  IWindowOps* w1 = FindHintWin(0x52432e0);
  IWindowOps* w2 = FindHintWin(0x5244c68);
  IWindowOps* w3 = FindHintWin(0x52432e1);
  IWindowOps* w4 = FindHintWin(0x52432e2);
  IWindowOps* w5 = FindHintWin(0x5244c08);
  IWindowOps* w6 = FindHintWin(0x6525790);
  if (h->mbB76) {
    // The alternate pair of text windows (w3, w4) takes the place of the normal pair.
    w1->SetFlag(1, 0);
    w2->SetFlag(1, 0);
    w3->SetFlag(1, 1);
    w4->SetFlag(1, 1);
    w1 = w3;
    w2 = w4;
  } else {
    w1->SetFlag(1, 1);
    w2->SetFlag(1, 1);
    w3->SetFlag(1, 0);
    w4->SetFlag(1, 0);
  }
  w6->SetFlag(1, h->mbB76);
  w0->GetOwner()->BringToFront(w0);

  WStr s1;
  WStr s2;
  bool bSplit = false;
  s2.Assign(L"", L"");
  if (h->mbHasText) {
    s1.AppendSz(h->mText.c_str());
    unsigned pos = s1.Find(L"<hinticon>", 0);
    if (pos != static_cast<unsigned>(-1)) {
      s2.Assign(s1.mpBegin, s1.mpEnd);
      bSplit = (s2.mpBegin[0] == 0xffff);
      ((WStr6*)&s1)->Erase(pos, static_cast<unsigned>(s1.mpEnd - s1.mpBegin));
      ((WStr6*)&s2)->Erase(0, pos + 10);
      if (bSplit) s2.Insert(reinterpret_cast<int>(s2.mpBegin), 0xffff);
      bSplit = true;
    }
    w1->SetText(s1.mpBegin);
  } else {
    w1->SetText(L"");
  }
  w1->SetShadeColor(h->mTextColor);
  EA::RectT<float> area;
  SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
  w1->Find(0xf15f4bd)->SetVisibleFlag(0);
  float extraHeight = 0.0f;
  const EA::RectT<float>& textArea = w1->GetArea();
  float areaWidth = Width(area);
  if (Width(textArea) + 20.0f > areaWidth) {
    w1->SetSize(areaWidth - 20.0f, mOriginalFlash * 2.0f);
    extraHeight = mOriginalFlash;
  } else {
    w1->SetSize(Width(w1->GetArea()), mOriginalFlash);
  }
  float right = w1->GetArea().mRight;
  if (IsKeySet(h->mIcon)) {
    w5->SetFlag(1, 1);
    ImageRef img;
    if (w5->GetChildImage()) {
      IWindowOps* child = w5->GetChildImage();
      IWindowOps* icon = child ? child->Find(0xef3c47cf) : 0;
      if (h->mIcon.mInstance != 0) {
        CreateImageFromResource2(&h->mIcon, ((void**)((AutoRefCount*)&img)->AsPPTypeParam()), 0, -1, -1);
        icon->SetImage(img.p);
      }
      w5->InvalidateLayout();
      w5->SetArea(mIconArea);
      right += 3.0f;
      EA::Point2DT<float> textCenter = Center(w1->GetArea());
      w5->SetPhysicalPosition(right, textCenter.y - Height(w5->GetArea()) * 0.5f);
      if (fp) {
        const EA::RectT<float>& flashArea = fp->GetArea();
        float halfHeight = (Height(flashArea) * Width(mIconArea) * 0.5f) / Width(flashArea);
        float centerY = Center(mIconArea).y;
        EA::RectT<float> iconArea;
        iconArea.mLeft = right;
        iconArea.mTop = centerY - halfHeight;
        iconArea.mRight = right + Width(mIconArea);
        iconArea.mBottom = centerY + halfHeight;
        w5->SetArea(iconArea);
      }
      right += Width(w5->GetArea()) + 3.0f;
    }
  } else {
    w5->SetFlag(1, 0);
  }
  if (bSplit) {
    w2->SetFlag(1, 1);
    w2->SetText(s2.mpBegin);
    w2->SetShadeColor(h->mTextColor);
    w2->Find(0xf15f4bd)->SetVisibleFlag(0);
    w2->SetPhysicalPosition(right, w2->GetArea().mTop);
    right += Width(w2->GetArea());
  } else {
    w2->SetFlag(1, 0);
  }
  IWindowOps* w7 = FindHintWin(0x5246048);
  w7->SetSize(right + 10.0f, mFlashTime + extraHeight);
  EA::RectT<float> panelArea;
  AssignRect(panelArea, w7->GetArea());
  w7->SetPosition(
      static_cast<float>(floor(static_cast<double>(area.mLeft + (Width(area) - Width(panelArea)) * 0.5f))),
      panelArea.mTop);
}

// @ 0x0067c350
void cUIHints::UpdateHints(char b, char c) {
  cHint* e = mCur;
  if (e) {
    char v;
    if (c == 0 || e->mTypeInstance != 0x1f9e21e8) v = b;
    else v = 1;
    e->mState = (v == 0);
    mCur->mTimer = 0.0f;
    SetVisibility(0, mCur);
  }
  mCur = 0;
}

struct C_0067c350_s0067c3b0 { void FUN_0067c350(unsigned int, unsigned int); };
// @ 0x0067c3b0
void cUIHints::Next(int a, char b) {
    int t1006;
    int t1001 = *(int*)((char*)this + 32);
    int t1002 = *(int*)((char*)this + 36);
    if (t1001 != t1002) {
        for (;;) {
            t1006 = *(int*)t1001;
            if (*(int*)((char*)t1006 + 8) != (int)a) {
                t1001 = t1001 + 4;
                if (t1001 != t1002) {
                    continue;
                }
                return;
            }
            break;
        }
        if (b != 0) {
            if (*(int*)((char*)t1006 + 144) == 1) {
                return;
            }
            *(int*)((char*)t1006 + 144) = 1;
        } else {
            if (*(int*)((char*)t1006 + 144) == 0) {
                return;
            }
            if ((int)mCur == t1006) {
                ((C_0067c350_s0067c3b0*)this)->FUN_0067c350(0, 1);
            }
            *(int*)((char*)t1006 + 144) = 0;
        }
        *(float*)((char*)t1006 + 148) = (float)(float)0;
    }
}

// @ 0x0067c420
int cUIHints::SetEnabled(char a, int b) {
  unsigned old = mState;
  if (old > 2) return static_cast<int>(old);
  if (a != 0) {
    mState = 0;
    return static_cast<int>(old);
  }
  mState = 2;
  return reinterpret_cast<cUIHintsUpdateRet*>(this)->UpdateHints(0, static_cast<char>(b));
}

// @ 0x0067c450
void cUIHints::UpdateHintTimers(float dt) {
  int bestPriority = -1;
  unsigned int bestType = 0;
  cHint* pBest = 0;
  cHint** pCurrent = mHintList.mpBegin;
  cHint** pRangeEnd = mHintList.mpEnd;
  for (; pCurrent != pRangeEnd; ++pCurrent) {
    cHint* pHint = *pCurrent;
    switch (pHint->mState) {
      case 1:
        pHint->mTimer += dt;
        if (pHint->mTimer > pHint->mPeriod && pHint->mTimer != pHint->mPeriod) {
          if (CheckConditions(pHint)) pHint->mState = 2;
          pHint->mTimer = 0;
        }
        continue;
      case 2:
        pHint->mTimer += dt;
        if (pHint->mTimer > pHint->mFlash && pHint->mTimer != pHint->mFlash) {
          pHint->mState = CheckConditions(pHint) ? 3 : 1;
          pHint->mTimer = 0;
        }
        continue;
      case 3:
        if (pHint->mCancelList.byteSpan() != 0 && All(&pHint->mCancelList)) {
          pHint->mState = (pHint->mTypeInstance != 0x1f9e21e8);
          pHint->mTimer = 0;
          continue;
        }
        break;
      case 4:
        pHint->mTimer += dt;
        if (pHint->mTimer > pHint->mLife && pHint->mTimer != pHint->mLife) {
          pHint->mState = 5;
          pHint->mTimer = 0;
        }
        break;
      case 7:
        pHint->mTimer += dt;
        if (pHint->mTimer > pHint->mCooldown && pHint->mTimer != pHint->mCooldown) {
          pHint->mState = (pHint->mTypeInstance != 0x1f9e21e8);
          SetVisibility(0, pHint);
          pHint->mTimer = 0;
          continue;
        }
        break;
      case 6:
        pHint->mTimer += dt;
        if (pHint->mTimer > pHint->mCooldown && pHint->mTimer != pHint->mCooldown) {
          pHint->mState = (pHint->mTypeInstance == 0x4527c498);
          SetVisibility(0, pHint);
          pHint->mTimer = 0;
          continue;
        }
        break;
      case 5:
        pHint->mTimer += dt;
        {
          float threshold = pHint->mWait;
          if (pHint->mTimer > threshold && threshold != 0.0f) {
            pHint->mState = 7;
            pHint->mTimer = 0;
          } else if (pHint->mCancelList.byteSpan() != 0 && All(&pHint->mCancelList)) {
            pHint->mState = 6;
            pHint->mTimer = 0;
          }
        }
        break;
      default:
        continue;
    }
    if (mState == 0 || pHint->mbB75 != 0) {
      if (pHint->mTypeInstance == 2 && bestType != 2) {
        bestType = pHint->mTypeInstance;
        bestPriority = pHint->mPriority;
        pBest = pHint;
      } else if ((pHint->mTypeInstance == 2 && bestType == 2) || (pHint->mTypeInstance != 2 && bestType != 2)) {
        if ((int)pHint->mPriority > bestPriority) {
          bestPriority = pHint->mPriority;
          bestType = pHint->mTypeInstance;
          pBest = pHint;
        }
      }
    }
  }

  if (pBest != 0) {
    if (pBest->mTypeInstance == 0x1f9e21e8 || mLastUpdateTime - 20.0f > mLastHintTime) {
      if (mCur != 0 && mCur != pBest) {
        mCur->mState = 3;
        SetVisibility(0, mCur);
      }
      if (pBest->mState == 3) {
        pBest->mState = 4;
        SetVisibility(1, pBest);
        pBest->mTimer = 0;
        mLastHintTime = mLastUpdateTime;
      }
    }
    UpdateVisibleHint(pBest, dt);
  }
}

struct il2c_vc0_s0067c790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc1_s0067c790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x0067c790
void __stdcall DisableAllHints(int /*unused*/) {
    int t1002 = (int)FUN_0067cac0();
    if ((unsigned int)*(volatile int*)((char*)t1002 + 72) <= 2) {
        int t1007 = *(int*)((char*)t1002 + 76);
        unsigned char t1008 = 0;
        *(int*)((char*)t1002 + 72) = 2;
        if (t1007 != 0) {
            if (*(int*)((char*)t1007 + 112) == 530457064) {
                t1008 = 1;
            }
            *(int*)((char*)t1007 + 144) = (int)(unsigned char)((int)t1008 == 0);
            *(float*)((char*)*(int*)((char*)t1002 + 76) + 148) = (float)(float)0;
            ((cUIHints*)t1002)->SetVisibility(false, (cHint *)((unsigned int)*(int*)((char*)t1002 + 76)));
        }
        *(int*)((char*)t1002 + 76) = 0;
    }
    *(int*)((char*)FUN_0067cac0() + 72) = 3;
    ((il2c_vc0_s0067c790*)(int)SP::ConfigManager())->s11(82482891, 0);
    ((il2c_vc1_s0067c790*)FUN_0067dcc0())->s5(108063949, 0, 0);
}

// @ 0x0067c830
void cUIHints::TriggerHint(unsigned int id) {
  cHint** pCurrent = mHintList.mpBegin;
  cHint** pRangeEnd = mHintList.mpEnd;
  cHint* pHint = 0;
  while (pCurrent != pRangeEnd) {
    pHint = *pCurrent;
    if (pHint->mTriggerID == id && pHint != mCur) {
      bool sameType = false;
      if (mCur != 0) {
        if (mCur->mTypeInstance == 0x1f9e21e8) sameType = true;
        mCur->mState = sameType ? 0 : 1;
        mCur->mTimer = 0.0f;
        SetVisibility(0, mCur);
      }
      mCur = 0;
      pHint->mState = 3;
      pHint->mTimer = 0.0f;
      return;
    }
    ++pCurrent;
  }
}

static __forceinline void ClearCurrentHint_0067c8c0(cUIHints* self, bool reset) {
  if (self->mCur != 0) {
    if (self->mCur->mTypeInstance == 0x1f9e21e8) reset = true;
    self->mCur->mState = reset ? 0 : 1;
    self->mCur->mTimer = 0.0f;
    self->SetVisibility(0, self->mCur);
  }
  self->mCur = 0;
}

// @ 0x0067c8c0
void cUIHints::UnTriggerHint(unsigned int id, bool active) {
  cHint** pCurrent = mHintList.mpBegin;
  cHint** pRangeEnd = mHintList.mpEnd;
  while (pCurrent != pRangeEnd) {
    cHint* pHint = *pCurrent;
    if (pHint->mTriggerID == id) {
      if (mCur == pHint) {
        ClearCurrentHint_0067c8c0(this, active);
        return;
      }
      pHint->mTimer = 0.0f;
      pHint->mState = (active == false);
      return;
    }
    ++pCurrent;
  }
}

// @ 0x0067c960
void cUIHints::Update() {
  float elapsed = SPUIHelpers::GetElapsedSeconds();
  float delta = elapsed - mLastUpdateTime;
  mLastUpdateTime = elapsed;
  if (mState <= 1) {
    int n = ((IConfigManagerOps*)SP::ConfigManager())->GetBool(0x5b5bb5e);
    mState = (n == 0);
    UpdateHintTimers(delta);
  }
}

struct C_0067bc30_s0067c9b0 { void FUN_0067bc30(unsigned int, unsigned int); };
// @ 0x0067c9b0
void cUIHints::Refresh() {
    int t1019;
    float t1001 = (float)0;
    int t1005 = *(int*)&mCur;
    unsigned char t1006 = 0;
    if (t1005 != 0) {
        if (*(int*)((char*)t1005 + 112) == 530457064) {
            t1006 = 1;
        }
        *(int*)((char*)t1005 + 144) = (int)(unsigned char)((int)t1006 == 0);
        *(float*)((char*)(*(int*)&mCur) + 148) = (float)t1001;
        ((cUIHints*)((C_0067bc30_s0067c9b0*)this))->SetVisibility(false, (cHint *)(*(int*)&mCur));
        t1001 = (float)0;
    }
    int t1015 = *(int*)((char*)this + 32);
    mCur = 0;
    int t1016 = *(int*)((char*)this + 36);
    if (t1015 != t1016) {
        do {
            int t1017 = *(int*)t1015;
            int t1018 = *(int*)((char*)t1017 + 144);
            do {
                if (t1018 != 1) {
                    if (t1018 < 2 || t1018 > 3) {
                        break;
                    }
                    *(int*)((char*)t1017 + 144) = (int)(unsigned char)((int)(*(int*)((char*)t1017 + 112)) != 530457064);
                }
                *(float*)((char*)t1017 + 148) = (float)t1001;
            } while (0);
            t1015 = t1015 + 4;
        } while (t1015 != t1016);
    }
}

// @ 0x0067ca40
void __fastcall RefreshHintsThunk(cUIHintsThunkTarget* self) {
  self->mValue -= 4;
  reinterpret_cast<cUIHints*>(self)->Refresh();
}

// @ 0x0067ca50
void cUIHints::AddCondition(void* pCondition) {
  PtrVec& vec = *reinterpret_cast<PtrVec*>(&mCondBegin);
  void** pSlot = vec.mpEnd;
  if (pSlot < vec.mpCapacity) {
    vec.mpEnd = pSlot + 1;
    if (pSlot != 0) {
      *pSlot = pCondition;
      Refresh();
      return;
    }
  } else {
    vec.DoInsertValue(pSlot, &pCondition);
  }
  Refresh();
}
