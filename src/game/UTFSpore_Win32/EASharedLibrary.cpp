// src/game/UTFSpore_Win32/EASharedLibrary.cpp -- migrated from slice(s) s005c7500, s00936090, s008dd0d0, s005c1d70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EASharedLibrary.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f65b4[];

#include "game/types.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSPEditorColorPicker.h"
#include "SP/cSPEditorPageControls.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPalettePage.h"
#include "SP/cSPPalettePageUI.h"
#include "SP/cSPPaletteSubCategoryUI.h"
#include "SP/cSPSwatch.h"
#include "SP/cSPEditorVerbIconTray.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
// retail callees defined elsewhere with C linkage (declare exactly as the definer spells them)
extern "C" void* FUN_0062ffd0(void* first, void* last, void* result) throw(...);  // 0x0062ffd0 copy_impl::do_copy
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);  // 0x00d018d0 erase 8-byte pairs
#include <new>
#include <string.h>
#include "EA/AutoRefCount.h"
#include "EA/SharedLibrary.h"
#include "eastl/string.h"
#include "EA/SharedLibraryRegistry.h"
#include "EA/Thread/Mutex.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPropertyList.h"
#include "SP/cSPOLDPaletteItemUI.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteItem.h"
#include "cSPUILayout.h"
#include "cSPUITooltipWinProc.h"
#include "SP/cString.h"
#include "EA/Random/RandomMersenneTwister.h"
extern "C" char const kEastlTag[];
extern "C" char const kEastlAllocFile[];
extern wchar_t gEmptyString16[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct S_005c6710 {  // defined in SPEditors/SmallFunctions.cpp
    void f();  // 0x005c6710
};
void operator delete[](void*);  // 0x00f47380
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};

// ---- items of slice s005c1d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class AutoRefCount_s005c_1d70 {
 public:
  T* mpObject;
  AutoRefCount_s005c_1d70() : mpObject(0) {}
  AutoRefCount_s005c_1d70(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005c_1d70(const AutoRefCount_s005c_1d70& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005c_1d70() { if (mpObject) mpObject->Release(); }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace eastl {
template <typename T>
struct copy_impl_do {
  static T* do_copy(T* first, T* last, T* result);  // copy_impl<0,random_access>::do_copy
};
}
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      EASTL_allocator_deallocate(mpBegin);
  }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  T& operator[](unsigned int i) { return mpBegin[i]; }
  T* DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  T* insert(T* position, const T& value);
  T* erase(T* first, T* last) {  // trivially copyable T
    memcpy(first, last, (unsigned int)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};
}
namespace eastl {
template <typename T>
inline T* copy(T* first, T* last, T* result) {
  return (T*)FUN_0062ffd0((void*)first, (void*)last, (void*)result);
}
}
namespace eastl {
template <typename T>
inline void destruct(T* first, T* last) {
  for (; first < last; ++first)
    first->~T();
}
}
namespace eastl {
template <typename T>
class sp_ref_vector : public sp_vector<EA::AutoRefCount_s005c_1d70<T> > {
 public:
  typedef EA::AutoRefCount_s005c_1d70<T> value_type;
  ~sp_ref_vector();  // FUN_005c7f10 (out of line)
  value_type* erase(value_type* first, value_type* last);
  void clear() { erase(this->mpBegin, this->mpEnd); }
};
}
namespace SP {
class cSPPalettePage_s005c_1d70 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  void Shutdown();  // 0x005c7ed0
  char pad04[0x58 - 4];
  uint32_t mSequenceNumber;  // +0x58
  uint32_t mPackID;          // +0x5c
  uint32_t mRegionFilter;    // +0x60
};
}
// ---- items of slice s005c1d70 end

// ---- items of slice s008dd0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedDecrement)
// ---- items of slice s008dd0d0 end

// ---- items of slice s00936090 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc(void);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(const wchar_t*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) int   __stdcall FreeLibrary(void*);
#pragma intrinsic(__rdtsc)
extern "C" char g_143e9d8[];    // 0x0143e9d8 (SharedLibraryRegistry vftable)
extern "C" char g_143ea00[];    // 0x0143ea00 (SharedLibrary vftable)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void* __cdecl operator new(unsigned int, const char*, int, int, int, int);  // 0x00f473a0
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
namespace EA {
namespace Thread {
struct MutexParameters;
class Mutex_s0092_15c0 {
public:
    Mutex_s0092_15c0() {}
    Mutex_s0092_15c0(const MutexParameters* p, bool bDefault);  // 0x009222a0
    __forceinline void Construct(int, int) { this->Mutex_s0092_15c0::Mutex_s0092_15c0(0, true); }
    __forceinline void Destroy() { ((Mutex*)this)->~Mutex(); }  // 0x00922130
    char mData[0x30];
};
}
}
namespace EA {
struct ILibraryCommand {
    virtual void v0() = 0;                                        // +0x00
    virtual int  AddRef() = 0;                                    // +0x04
    virtual int  Release() = 0;                                   // +0x08
    virtual void v10() = 0;                                       // +0x0c
    virtual bool v11() = 0;                                       // +0x10
    virtual char v14(int) = 0;                                    // +0x14
    virtual char v18(int) = 0;                                    // +0x18
    virtual int  IsLoaded() = 0;                              // +0x1c
    virtual char CanReload() = 0;                                 // +0x20
    virtual void v24(void*, void*) = 0;                           // +0x24
    virtual void v28() = 0;                                       // +0x28
    virtual bool ExecuteCommand(const char*, void*, int, int, int) = 0;  // +0x2c
    virtual void v30() = 0;                                       // +0x30
    virtual const wchar_t* GetName() = 0;                         // +0x34
    virtual void v38() = 0;                                       // +0x38
};
}
namespace EA {
}
namespace EA {
// The retail path string is eastl::basic_string<wchar_t> (0x10 bytes: three pointers plus
// the allocator).  Deriving from the real class lets the copy assignment resolve to the
// real out-of-line `assign(const basic_string&)` at 0x0057cb60, while the stand-in's own
// copy ctor (0x0056e2d0) and append (0x005c3d90) keep their original symbols.
struct WPathString : public eastl::basic_string<wchar_t> {
    WPathString(const WPathString& other);          // 0x0056e2d0
    WPathString& append(const wchar_t* s);          // 0x005c3d90
    __forceinline void DeallocateSelfInline() {
        wchar_t* b = mpBegin;
        if ((int)((int)mpCapacity - (int)b & 0xfffffffeU) > 2 && b)
            operator delete[](b);
    }
};
}
namespace EA {
// eastl::pair<command function, user pointer>
struct CommandHandler {
    void* mpFunction;   // +0x00
    void* mpUser;       // +0x04
    CommandHandler(void* function, void* user) : mpFunction(function), mpUser(user) {}
};
// eastl::vector<CommandHandler>
struct CommandHandlerVector {
    CommandHandler* mpBegin;      // +0x00
    CommandHandler* mpEnd;        // +0x04
    CommandHandler* mpCapacity;   // +0x08
    __declspec(noalias) void insert_pair(CommandHandler* position, const CommandHandler& value);   // 0x009a0c50
    CommandHandler* begin() { return mpBegin; }
    CommandHandler* end() { return mpEnd; }
    void push_back(const CommandHandler& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) CommandHandler(value);
        else
            insert_pair(mpEnd, value);
    }
};
static inline CommandHandler* FindHandler(CommandHandler* first, CommandHandler* last, void* function)
{
    while (first != last && !(first->mpFunction == function))
        ++first;
    return first;
}
}
namespace EA {
class SharedLibrary_s0093_6090 : public ILibraryCommand {
public:
    int    mnRefCount;      // +0x04  (atomic)
    void*  mHandle;         // +0x08
    wchar_t* mpPathBegin;   // +0x0c
    wchar_t* mpPathEnd;     // +0x10
    wchar_t* mpPathCap;     // +0x14
    int    m18;             // +0x18
    CommandHandlerVector mHandlers;   // +0x1c
    int    m28;             // +0x28
    int    m2c;             // +0x2c
    Thread::Mutex_s0092_15c0 mMutex;   // +0x30

    void Construct(uint32_t a, uint32_t b);
    bool Load();                                  // 0x009365E0
    bool Reload(int flag);                        // 0x00936380
    bool CanUnload();                             // 0x00936330
    const void* GetVersionInfo();                 // 0x009363B0
    int  IsLoaded();                              // 0x00936420
    bool Unregister(void* fn);                    // 0x009366D0
    bool ExecuteCmd(const char* name, void* a, int b, int c, int d);  // 0x00936710
    bool Unload(int force);                       // 0x00936B70
    bool Register(void* fn, void* user);          // 0x00936C00
    SharedLibrary_s0093_6090(uint32_t a, uint32_t b);        // 0x00936C80
    ~SharedLibrary_s0093_6090();                             // 0x00936CE0
    bool SetPath(const wchar_t* path, bool flag);  // 0x00936950
};
}
namespace EA {
struct ObjectVector {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08
    void erase(void* first, void* last);   // 0x00d018d0 (equiv t2)
    void DtorSharedLibVec();   // 0x005c7f10 (equiv t3)
    void push_back_impl(void* value);
    void insert_pair(void* pos, void* value);   // 0x009a0c50 (8-byte elements)
    void insert_slot(void* pos, void* value);   // 0x00936a20 (4-byte elements)
};
}
namespace EA {
extern "C" void* gpRegistryMutexName;   // 0x0143e98c
}
extern "C" void* gpSharedLibraryRegistry = 0;   // 0x01669948
extern "C" const char kDefaultSharedLibraryVersionInfo[];   // 0x0143e990
// ---- items of slice s00936090 end

// ---- items of slice s005c7500 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class AutoRefCount_s005c_7500 {
 public:
  T* mpObject;
  AutoRefCount_s005c_7500() : mpObject(0) {}
  AutoRefCount_s005c_7500(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005c_7500(const AutoRefCount_s005c_7500& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005c_7500() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005c_7500& operator=(T* p) {
    if (p != mpObject) {
      T* const pTemp = mpObject;
      if (p)
        p->AddRef();
      mpObject = p;
      if (pTemp)
        pTemp->Release();
    }
    return *this;
  }
  AutoRefCount_s005c_7500& operator=(const AutoRefCount_s005c_7500& x);  // 0x005766e0 (out of line)
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005c_7500 {
 public:
  RefCountVTemplate_s005c_7500() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_7500() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005c_7500 {
 public:
  ~IUnknown32_s005c_7500() {}
  virtual int AddRef();
  virtual int Release();
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
class Key_s005c_7500 {
 public:
  unsigned int mInstance, mType, mGroup;
  Key_s005c_7500() {}
  Key_s005c_7500(unsigned int i, unsigned int t, unsigned int g) : mInstance(i), mType(t), mGroup(g) {}
};  // namespace ResourceMan
}
}
namespace eastl {
template <typename T>
class sp_vector0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector0();
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
};
}
using EA::AutoRefCount_s005c_7500;
namespace SP {
class cSPPalettePage_s005c_7500;
}
namespace SP {
class cSPPaletteItem_s005c_7500;
}
namespace SP {
class cSPPaletteItem_s005c_7500 : public EA::RefCountVTemplate_s005c_7500<int>, public EA::COM::IUnknown32_s005c_7500 {
 public:
  using EA::RefCountVTemplate_s005c_7500<int>::AddRef;
  using EA::RefCountVTemplate_s005c_7500<int>::Release;
  cSPPaletteItem_s005c_7500();  // 0x005c66a0
  bool Init(const EA::ResourceMan::Key_s005c_7500& key, int index, uint32_t thumbnailGroupID);  // 0x005c6810
  enum eItemType {
    kItemTypeUnknown = -1,
    kBlock = 0xa2e50993,
    kBakedModel = 0x674ab27,
    kSwatch = 0x2c7c0887,
  };
  EA::ResourceMan::Key_s005c_7500 mItemKey;          // +0xc
  EA::ResourceMan::Key_s005c_7500 mThumbnailKey;     // +0x18
  eItemType mItemType;                    // +0x24
  int mPriority;                          // +0x28
  EA::ResourceMan::Key_s005c_7500 mSwatchKey;        // +0x2c
  uint32_t mSwatchColor;                  // +0x38
  EA::ResourceMan::Key_s005c_7500 mSwatchKey2;       // +0x3c
  int mIndex;                             // +0x48
  bool mbHidden;                          // +0x4c
  AutoRefCount_s005c_7500<EA::COM::IUnknown32_s005c_7500> mpData;  // +0x50
  // Out-of-line trivial accessors / checks called by cSPOLDPaletteItemUI::Init.
  int GetPriority();                      // 0x00641770: return [this+0x28]
  EA::ResourceMan::Key_s005c_7500* GetPlanetKey();   // 0x00b7e380: return &[this+0x2c]
  uint32_t GetSwatchColor();              // 0x00a1ad10: return [this+0x38]
  EA::ResourceMan::Key_s005c_7500* GetCities();      // 0x005c65e0: return &[this+0x3c]
  bool IsHidden();                        // 0x005c6620: return mbHidden
  bool CheckInfo(struct SwatchInfo* info);  // 0x005c65f0, ret 4
};
}
namespace SP {
class cSPPalettePage_s005c_7500 : public EA::RefCountVTemplate_s005c_7500<int>, public EA::COM::IUnknown32_s005c_7500 {
 public:
  cSPPalettePage_s005c_7500();
  virtual ~cSPPalettePage_s005c_7500();
  __declspec(noinline) void Shutdown();  // 0x005c7ed0
  int GetItemIndex(int itemIndex);  // 0x005c7f00
  void ProcessPagePart(const EA::ResourceMan::Key_s005c_7500& pageName,
                       const EA::ResourceMan::Key_s005c_7500& moduleName,
                       uint32_t thumbnailGroupID);  // 0x005c7ff0

  uint32_t mLayoutInstanceID;  // +0xc
  int mField10;                // +0x10
  float mFloat14;              // +0x14
  float mFloat18;              // +0x18
  float mFloat1c;              // +0x1c
  float mFloat20;              // +0x20
  float mFloat24;              // +0x24
  float mFloat28;              // +0x28
  bool mBool2c;                // +0x2c
  bool mBool2d;                // +0x2d
  char pad2e[0x48 - 0x2e];
  bool mBool48;  // +0x48
  bool mBool49;  // +0x49
  bool mBool4a;  // +0x4a
  char pad4b;
  float mFloat4c;              // +0x4c
  int mnNumRows;               // +0x50
  int mnNumColumns;            // +0x54
  uint32_t mField58;           // +0x58
  int mField5c;                // +0x5c
  int mCategoryKey0;           // +0x60
  int mCategoryKey1;           // +0x64
  int mCategoryKey2;           // +0x68
  int mField6c;                // +0x6c
  eastl::sp_vector0<AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> > mItems;  // +0x70
};
// the palette category shuts its pages down through this retail body (0x005c7ed0)
inline void cSPPalettePage_s005c_1d70::Shutdown() { ((cSPPalettePage_s005c_7500*)this)->Shutdown(); }
}
namespace SP {
struct SwatchInfo {
  bool Has(uint64_t key);  // 0x00595110, ret 8
};
}
// ---- items of slice s005c7500 end

// @ 0x005c2170
namespace eastl {
template <typename T> EA::AutoRefCount_s005c_1d70<T>* sp_ref_vector<T>::erase(value_type* first, value_type* last)
{
  value_type* const position = eastl::copy(last, this->mpEnd, first);
  destruct(position, this->mpEnd);
  this->mpEnd -= (last - first);
  return first;
}
template EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>* sp_ref_vector<SP::cSPPalettePage_s005c_1d70>::erase(EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>*, EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>*);
}  // namespace eastl

namespace eastl {
// @ 0x005c21d0  eastl::sp_vector<EA::AutoRefCount<cSPPalettePage> >::insert
template <typename T>
__declspec(noinline) T* sp_vector<T>::insert(T* position, const T& value) {
  const int n = (int)(position - mpBegin);
  if ((position == mpEnd) && (mpEnd != mpCapacity))
    ::new (mpEnd++) T(value);
  else
    DoInsertValue(position, value);
  return mpBegin + n;
}
template EA::AutoRefCount<SP::cSPPalettePage_s005c_1d70>* sp_vector<EA::AutoRefCount<SP::cSPPalettePage_s005c_1d70> >::insert(EA::AutoRefCount<SP::cSPPalettePage_s005c_1d70>* position, const EA::AutoRefCount<SP::cSPPalettePage_s005c_1d70>& value);
}  // namespace eastl

namespace SP {
// The retail category's vector members are the slice's sp_vector/sp_ref_vector (the canonical
// eastl::vector header has no clear() and an out-of-line erase); this stand-in reproduces their layout.
class cSPPaletteCategory_s005c2230 : public EA::RefCountVTemplate<int>, public EA::COM::IUnknown32 {
 public:
  int AddRef() { return EA::RefCountVTemplate<int>::AddRef(); }
  int Release() { return EA::RefCountVTemplate<int>::Release(); }
  eastl::sp_ref_vector<cSPPalettePage_s005c_1d70> mPages;             // +0xc
  eastl::sp_vector<unsigned int> mPacks;                              // +0x20
  eastl::sp_ref_vector<cSPPaletteCategory_s005c2230> mSubCategories;  // +0x34
};
}

// @ 0x005c2230
void SP::cSPPaletteCategory::Shutdown()
{
  cSPPaletteCategory_s005c2230* self = (cSPPaletteCategory_s005c2230*)this;
  int numPages = (int)self->mPages.size();
  for (int i = 0; i < numPages; i++)
    self->mPages[i]->Shutdown();
  self->mPages.clear();
  self->mPacks.clear();
  self->mSubCategories.clear();
}

// @ 0x005c7ed0
namespace SP {
void cSPPalettePage_s005c_7500::Shutdown()
{
  int count = (int)(mItems.mpEnd - mItems.mpBegin);
  for (int i = 0; i < count; i++) {
    cSPPaletteItem_s005c_7500* item = mItems.mpBegin[i];
    if (item)
      ((S_005c6710*)item)->f();
  }
}
}  // namespace SP

// @ 0x008dd1c0
int EA::SharedLibrary::Release()
{
    int n = _InterlockedDecrement((volatile long*)((char*)this + 4));
    if (n == 0) {
        _InterlockedExchange((volatile long*)((char*)this + 4), 1);
        if (this != 0)
            ((void (__thiscall*)(void*, int))(*(void***)this)[0])(this, 1);
        n = 0;
    }
    return n;
}

// @ 0x00936330
bool EA::SharedLibrary::CanUnload() const
{
    void* p = 0;
    return !IsLoaded() || (ExecuteCommand("CanSharedLibraryUnload", &p, 0, 0, 0) && p != 0);
}

// 0x00936380 (byte-exact lifted version: match/slices/s00936380/s00936380.cpp)
bool EA::SharedLibrary::Reload(bool flag)
{
    if (!Unload(flag))
        return false;
    return Load();
}

// @ 0x009363b0
EA::SharedLibrary::VersionInfo const * EA::SharedLibrary::GetVersionInfo() const
{
    void** p = 0;
    if (IsLoaded() && ExecuteCommand("GetSharedLibraryVersion", &p, 0, 0, 0) && p != 0)
        return (EA::SharedLibrary::VersionInfo const *)p;
    return (EA::SharedLibrary::VersionInfo const *)kDefaultSharedLibraryVersionInfo;
}

// @ 0x00936420
int EA::SharedLibrary_s0093_6090::IsLoaded()
{
    if (mHandle == 0 && mHandlers.mpBegin == mHandlers.mpEnd)
        return 0;
    return 1;
}

// @ 0x00936440
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
bool __cdecl EA_generic_command_function(const char* name, void* self, void** out, int a, int b, int c)
{
    if (self != 0) {
        int it = *(int*)((char*)self + 28);
        int end = *(int*)((char*)self + 32);
        if ((unsigned int)it < (unsigned int)end) {
            do {
                if ((unsigned char)((int (__cdecl*)(int, int, int, int, int, int))(*(int*)it))((int)name, *(int*)(it + 4), (int)out, a, b, c) != 0)
                    return true;
                it = it + 8;
            } while ((unsigned int)it < (unsigned int)end);
        }
    }
    if (strcmp(name, "GetSharedLibraryVersion") == 0) {
        *out = (void*)kDefaultSharedLibraryVersionInfo;
        return true;
    }
    return false;
}

// @ 0x009364f0
bool EA::SharedLibraryRegistry::RemoveAllLibraries(bool flag)
{    mMutex.Lock(*(unsigned int const *)&gpRegistryMutexName);
    if (!mSharedLibraries.empty()) {
        while (mSharedLibraries.size() > 1) {
            RemoveLibrary(mSharedLibraries[1], flag);
        }
    }
    mMutex.Unlock();
    return true;
}

// @ 0x00936550
unsigned int EA::SharedLibraryRegistry::ExecuteCommandAll(char const * a, void * b, void * c, void * d, void * e)
{
    int count = 0;
    mMutex.Lock(*(unsigned int const *)&gpRegistryMutexName);
    unsigned int n = (unsigned int)(((char*)mSharedLibraries.mpEnd - (char*)mSharedLibraries.mpBegin) >> 2);
    for (unsigned int i = 0; i < n; i++) {
        EA::SharedLibrary* lib = ((EA::SharedLibrary**)mSharedLibraries.mpBegin)[i];
        if (lib->ExecuteCommand((const char*)a, b, c, d, e))
            count++;
    }
    mMutex.Unlock();
    return count;
}

// @ 0x009365d0
EA::SharedLibrary * EA::SharedLibraryRegistry::GetMainLibrary()
{
    return *(EA::SharedLibrary**)mSharedLibraries.mpBegin;
}

struct LibraryRegistry_009365e0 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8();
    virtual void* GetContext();   // +0x24
};
struct LibraryView_009365e0 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8();
    virtual void OnLoad(void* command, void* result);   // +0x24
};
typedef bool (__cdecl *LibraryCommand_009365e0)(const char*, void*, void**, int, int, int);
typedef bool (__cdecl *LibraryStartup_009365e0)(void*, void*, LibraryCommand_009365e0*, void**);
// @ 0x009365e0
bool EA::SharedLibrary::Load()
{
    if (IsLoaded())
        return true;
    if (!mPath.empty()) {
        void* const library = LoadLibraryW(mPath.c_str());
        if (library) {
            const LibraryStartup_009365e0 startup = (LibraryStartup_009365e0)GetProcAddress(library, "EASharedLibraryStartupFunction");
            if (startup) {
                void* const registry = gpSharedLibraryRegistry ? ((LibraryRegistry_009365e0*)gpSharedLibraryRegistry)->GetContext() : 0;
                void* result = 0;
                LibraryCommand_009365e0 command = 0;
                if (startup(EA_generic_command_function, registry, &command, &result) && command) {
                    void* error = 0;
                    if (!command("OnSharedLibraryLoad", result, &error, 0, 0, 0) || error) {
                        mHandle = library;
                        ((LibraryView_009365e0*)this)->OnLoad(command, result);
                        return true;
                    }
                }
            }
            FreeLibrary(library);
        }
    }
    return false;
}

// @ 0x009366d0
bool EA::SharedLibrary_s0093_6090::Unregister(void* fn)
{
    if (fn != 0) {
        char** end = (char**)mHandlers.mpEnd;
        char** it = (char**)mHandlers.mpBegin;
        for (; it != end; it += 2) {
            if (*it == fn)
                break;
        }
        if (it != (char**)mHandlers.mpEnd) {
            it[0] = end[-2];
            it[1] = end[-1];
            --mHandlers.mpEnd;
            return true;
        }
    }
    return false;
}

// @ 0x00936710
bool EA::SharedLibrary::ExecuteCommand(char const * name, void * a, void * b, void * c, void * d) const
{
    int d_v = (int)d;
    int c_v = (int)c;
    int b_v = (int)b;
    return EA_generic_command_function(name, (void*)this, (void**)a, b_v, c_v, d_v);
}

// @ 0x00936740
EA::SharedLibraryRegistry::~SharedLibraryRegistry()
{
    (void)0;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_gm0_s00936760 { int m(); };
typedef int (il2c_gm0_s00936760::*il2c_gp0_s00936760)();
struct il2c_vc1_s00936760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc2_s00936760 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00936760 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00936760 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_0143e98c[];
// @ 0x00936760
bool EA::SharedLibraryRegistry::RemoveLibrary(EA::SharedLibrary* lib, bool flag)
{
    if ((int)lib != 0) {
        if ((int)lib == (int)(((il2c_gm0_s00936760*)this)->*(*(il2c_gp0_s00936760*)&(*(int*)((char*)(((int)(*(int*)this))) + 36))))()) {
            return false;
        }
    }
    int t1059 = (int)this + 32;
    ((EA::Thread::Mutex*)t1059)->Lock(*(unsigned int const*)g_0143e98c);
    int t1020 = *(int*)((char*)this + 8);
    int t1021 = *(int*)((char*)this + 12);
    if ((unsigned int)t1020 < t1021) {
        do {
            int t1022 = *(int*)t1020;
            if (t1022 == (int)lib) {
                if (flag != 0) {
                    ((il2c_vc1_s00936760*)t1022)->s6(1);
                }
                int t1038 = *(int*)((char*)*(int*)((char*)this + 12) - 4);
                int t1039 = *(int*)t1020;
                if (t1038 != t1039) {
                    if (t1038 != 0) {
                        ((il2c_vc2_s00936760*)t1038)->s1();
                    }
                    *(int*)t1020 = t1038;
                    if (t1039 != 0) {
                        ((il2c_vc3_s00936760*)t1039)->s2();
                    }
                }
                *(int*)((char*)this + 12) += (-4);
                int t1052 = *(volatile int*)((char*)this + 12);
                int t1053 = *(int*)t1052;
                if (t1053 != 0) {
                    ((il2c_vc4_s00936760*)t1053)->s2();
                }
                ((EA::Thread::Mutex*)t1059)->Unlock();
                return true;
            }
            t1020 = t1020 + 4;
        } while ((unsigned int)t1020 < t1021);
    }
    ((EA::Thread::Mutex*)t1059)->Unlock();
    return false;
}

// Types of the lifted 0x00936820 implementation (kept machine-shaped: the bytes are the match).
struct il2c_vc0 { virtual void s0(); virtual void s1(); };
struct il2c_vc1 { virtual void s0(); virtual void s1(); virtual void s2(); };

// @ 0x00936820
unsigned int EA::SharedLibraryRegistry::GetLibraries(EA::AutoRefCount<EA::SharedLibrary>* const a4, unsigned int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1018;
    int t1022;
    int t1023;
    int v_l8;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int v_l4;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1042;
    int t1045;
    int t1049;
    int t1054;
    t1004 = (int)this;
    if ((int)(a4) == (int)0) {
        t1005 = (int)(t1004 + (int)32);
        t1006 = (int)(t1005);
        ((EA::Thread::Mutex*)(t1006))->Lock(*(unsigned int const *)&EA::gpRegistryMutexName);
        t1010 = (int)(*(int*)((char*)(t1004) + 12));
        t1011 = (int)(t1010 - (int)*(int*)((char*)(t1004) + 8));
        t1012 = (int)(t1005);
        t1013 = (int)(t1011 >> (int)2);
        ((EA::Thread::Mutex*)(t1012))->Unlock();
        t1018 = (int)(t1013);
        return (int)(t1018);
    }
    t1022 = (int)(t1004 + (int)32);
    t1023 = (int)(t1022);
    v_l8 = (int)(t1022);
    ((EA::Thread::Mutex*)(t1023))->Lock(*(unsigned int const *)&EA::gpRegistryMutexName);
    t1027 = (int)(*(int*)((char*)(t1004) + 12));
    t1028 = (int)(t1027 - (int)*(int*)((char*)(t1004) + 8));
    t1029 = (int)((int)(a8));
    t1030 = (int)(t1028 >> (int)2);
    v_l4 = (int)(t1030);
    *(int*)&(a8) = (int)(t1030);
    if ((unsigned int)(t1030) >= (unsigned int)(t1029)) {
        *(int*)&(a8) = (int)(t1029);
    }
    t1031 = (int)((int)0);
    if ((unsigned int)((int)(a8)) > (unsigned int)(t1031)) {
        do {
            t1032 = (int)(*(int*)((char*)(t1004) + 8));
            t1033 = (int)((int)(a4));
            t1034 = (int)(*(int*)((char*)(t1032) + (t1031)*4));
            t1035 = (int)(*(int*)((char*)(t1033) + (t1031)*4));
            if (t1034 != t1035) {
                if (t1034 != (int)0) {
                    t1038 = (int)(t1034);
                    ((il2c_vc0*)(t1038))->s1();
                }
                t1042 = (int)((int)(a4));
                *(int*)((char*)(t1042) + (t1031)*4) = (int)(t1034);
                if (t1035 != (int)0) {
                    t1045 = (int)(t1035);
                    ((il2c_vc1*)(t1045))->s2();
                }
            }
            t1031 = (int)(t1031 + (int)1);
        } while ((unsigned int)(t1031) < (unsigned int)((int)(a8)));
        t1022 = (int)(v_l8);
        t1030 = (int)(v_l4);
    }
    t1049 = (int)(t1022);
    ((EA::Thread::Mutex*)(t1049))->Unlock();
    t1054 = (int)(t1030);
    return (int)(t1054);
}

// The registry's own layout for the constructor and scalar deleting destructor: it mirrors the
// retail object (vptr, vector at +8, mutex at +0x20) without redefining any header class.
namespace EA {
} struct cVectorBase {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08
    cVectorBase() : mpBegin(0), mpEnd(0), mpCap(0) {}
    void DtorSharedLibVec();   // 0x005c7f10
}; namespace EA { using ::cVectorBase;
class SharedLibraryRegistry_s009368f0 {
public:
    virtual void v0() = 0;
    int m04;                                  // +0x04
    cVectorBase mSharedLibraries;  // +0x08
    int m14, m18, m1c;                        // +0x14 .. +0x1c
    Thread::Mutex_s0092_15c0 mMutex;          // +0x20
    SharedLibraryRegistry_s009368f0();           // 0x009368f0
    void* scalar_deleting_destructor(uint8_t f); // 0x00936920
};
}

// @ 0x009368f0
EA::SharedLibraryRegistry_s009368f0::SharedLibraryRegistry_s009368f0()
{
    mMutex.Construct(0, 1);
}

// @ 0x00936920
void* EA::SharedLibraryRegistry_s009368f0::scalar_deleting_destructor(uint8_t f)
{
    *(void**)this = (void*)g_143e9d8;
    mMutex.Destroy();
    mSharedLibraries.DtorSharedLibVec();
    if (f & 1)
        EASTL_allocator_deallocate(this);
    return this;
}

// @ 0x00936950
bool EA::SharedLibrary_s0093_6090::SetPath(const wchar_t* path, bool flag)
{
    if (path == 0)
        return false;
    if (CanReload()) {
        void* h = LoadLibraryW(path);
        if (h != 0) {
            bool ok = GetProcAddress(h, "EASharedLibraryStartupFunction") != 0;
            FreeLibrary(h);
            if (ok) {
                WPathString& p = *(WPathString*)&mpPathBegin;
                WPathString temp(p);
                p.append(path);
                if (flag == 0 || v14(0)) {
                    temp.DeallocateSelfInline();
                    return true;
                }
                p.assign(temp);
                ((WideStr*)&temp)->DeallocateSelf();
            }
        }
    }
    return false;
}

// @ 0x00936b70
bool EA::SharedLibrary_s0093_6090::Unload(int force)
{
    if (!(char)IsLoaded())
        return true;
    char canReload = CanReload();
    if ((char)force == 0 && canReload == 0)
        return false;
    if (mHandle != 0) {
        int ctx = 0;
        ExecuteCommand("OnSharedLibraryUnload", &ctx, 0, 0, 0);
        ((void (__thiscall*)(void*, void*, void*))&Fd018d0)(&mHandlers, mHandlers.mpBegin, mHandlers.mpEnd);
        void* h = mHandle;
        mHandle = 0;
        if (h != 0) {
            FreeLibrary(h);
            return true;
        }
    } else {
        ((void (__thiscall*)(void*, void*, void*))&Fd018d0)(&mHandlers, mHandlers.mpBegin, mHandlers.mpEnd);
    }
    return true;
}

// @ 0x00936c00
bool EA::SharedLibrary_s0093_6090::Register(void* fn, void* user)
{
    if (fn != 0) {
        if (FindHandler(mHandlers.begin(), mHandlers.end(), fn) == mHandlers.end())
            mHandlers.push_back(CommandHandler(fn, user));
        return true;
    }
    return false;
}

// @ 0x00936c80
EA::SharedLibrary_s0093_6090::SharedLibrary_s0093_6090(uint32_t a, uint32_t b)
{
    *(void**)this = (void*)g_13f65b4;   // ILibraryCommand vftable
    _InterlockedExchange((volatile long*)&mnRefCount, 0);  // AtomicInt assignment
    *(void**)this = (void*)g_143ea00;   // SharedLibrary vftable
    mHandle = 0;
    _ReadWriteBarrier();
    mpPathBegin = gEmptyString16;
    mpPathEnd = gEmptyString16;
    mpPathCap = gEmptyString16 + 1;
    _ReadWriteBarrier();
    mHandlers.mpBegin = 0;
    mHandlers.mpEnd = 0;
    mHandlers.mpCapacity = 0;
    mMutex.Construct(0, 1);
    Register((void*)a, (void*)b);
}

// @ 0x00936ce0
EA::SharedLibrary_s0093_6090::~SharedLibrary_s0093_6090()
{
    if (mHandle != 0 || mHandlers.mpBegin != mHandlers.mpEnd)
        Unload(1);
    mMutex.Destroy();
    if (mHandlers.mpBegin != 0 && ((int*)mHandlers.mpBegin)[-1] != 0)
        operator delete[](mHandlers.mpBegin);
    wchar_t* p = mpPathBegin;
    int d = (int)((int)((int)mpPathCap - (int)p) & 0xfffffffeU);
    if (d > 2 && p != 0)
        operator delete[](p);
    *(void**)this = (void*)g_13f65b4;   // ILibraryCommand vftable
}

extern "C" void* __cdecl memcpy(void* destination, const void* source, size_t count);
typedef EA::AutoRefCount<EA::SharedLibrary> LibraryRef;
// eastl::copy_backward
static __declspec(noinline) LibraryRef* CopyLibrariesBackward(LibraryRef* first, LibraryRef* last, LibraryRef* result)
{
    while (last != first)
        *--result = *--last;
    return result;
}
struct LibraryRefVector {
    LibraryRef* mpBegin;
    LibraryRef* mpEnd;
    LibraryRef* mpCapacity;
    void DoInsertValue(LibraryRef* position, const LibraryRef& value);   // 0x00936a20
    void push_back(const LibraryRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) LibraryRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// eastl::vector<AutoRefCount<SharedLibrary>>::DoInsertValue (retail's copy is 0x00936a20, matched elsewhere). Its body is visible
// here because AddLibrary depends on it: cl sees that the address of the new reference does not escape.
__declspec(noinline) void LibraryRefVector::DoInsertValue(LibraryRef* position, const LibraryRef& value)
{
    if (mpEnd != mpCapacity) {
        const LibraryRef* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        ::new (mpEnd) LibraryRef(*(mpEnd - 1));
        CopyLibrariesBackward(position, mpEnd - 1, mpEnd);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned oldCapacity = (unsigned)(mpEnd - mpBegin);
        const unsigned newCapacity = oldCapacity > 0 ? 2 * oldCapacity : 1;
        LibraryRef* const newBegin = newCapacity ? (LibraryRef*)operator new[](newCapacity * sizeof(LibraryRef), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        LibraryRef* newEnd = (LibraryRef*)memcpy(newBegin, mpBegin, (char*)position - (char*)mpBegin) + (position - mpBegin);
        ::new (newEnd) LibraryRef(value);
        ++newEnd;
        newEnd = (LibraryRef*)memcpy(newEnd, position, (char*)mpEnd - (char*)position) + (mpEnd - position);
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
        mpBegin = newBegin;
        mpEnd = newEnd;
        mpCapacity = newBegin + newCapacity;
    }
}

// @ 0x00936d50
bool EA::SharedLibraryRegistry::Init(bool (__cdecl *fn)(char const *, void *, void *, void *, void *, void *), void *user)
{
    mMutex.Lock(*(unsigned int const *)&gpRegistryMutexName);
    if (mSharedLibraries.empty())
        ((LibraryRefVector&)mSharedLibraries).push_back(LibraryRef(new ("UTF/SharedLibraryRegistry/SharedLibrary", 0, 0, 0, 0) EA::SharedLibrary(fn, user)));
    mMutex.Unlock();
    return true;
}

// @ 0x00936e10
bool EA::SharedLibraryRegistry::Shutdown()
{
    RemoveAllLibraries(1);
    mMutex.Lock(*(unsigned int const *)&gpRegistryMutexName);
    mSharedLibraries.erase(mSharedLibraries.mpBegin, mSharedLibraries.mpEnd);
    mMutex.Unlock();
    return true;
}

struct R_s00936e50 {
    static unsigned char g_0143e98c[];
};
#pragma intrinsic(wcscmp)
struct il2c_vc0_s00936e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc1_s00936e50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00936e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc3_s00936e50 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00936e50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00936e50 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013f65b4[];
extern "C" unsigned char g_0143ea00[];
extern "C" unsigned char g_0143ea40[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_009221b0_s00936e50 { void FUN_009221b0(unsigned int); };
struct C_00922270_s00936e50 { void FUN_00922270(); };
struct C_00936a20_s00936e50 { void FUN_00936a20(unsigned int, unsigned int); };
// @ 0x00936e50
EA::SharedLibrary* EA::SharedLibraryRegistry::AddLibrary(wchar_t const *path, bool flag)
{
    int t1019, t1022;
    int t1076 = (int)this + 32;
    ((EA::Thread::Mutex*)((C_009221b0_s00936e50*)t1076))->Lock(*(unsigned int const*)((int)R_s00936e50::g_0143e98c));
    int t1010 = *(int*)((char*)this + 8);
    int t1081 = (int)this + 8;
    if ((unsigned int)t1010 < (unsigned int)*(int*)((char*)this + 12)) {
        do {
            int t1012 = *(int*)t1010;
            int t1016 = (int)((il2c_vc0_s00936e50*)*(int*)t1010)->s13();
            if (!(t1016 != 0 && (t1019 = (int)path, (t1019 != 0 && (t1022 = (int)wcscmp((const wchar_t*)(t1016), (const wchar_t*)(t1019)), t1022 == 0))))) {
                t1010 = t1010 + 4;
            } else {
                ((EA::Thread::Mutex*)((C_00922270_s00936e50*)t1076))->Unlock();
                return (EA::SharedLibrary*)(t1012);
            }
        } while ((unsigned int)t1010 < (unsigned int)*(int*)((char*)this + 12));
    }
    ((EA::Thread::Mutex*)((C_00922270_s00936e50*)t1076))->Unlock();
    int t1031 = (int)((*(int*)&flag));
    int t1032 = (int)operator new[](96, (char const *)g_0143ea40, 0, 0, (char const *)0, 0);
    if (t1032 != 0) {
        *(int*)t1032 = (int)g_013f65b4;
        _InterlockedExchange((long volatile*)(((int)(t1032 + 4))), (long)(0));
        *(int*)t1032 = (int)g_0143ea00;
        *(int*)((char*)t1032 + 8) = 0;
        char* op1 = (char*)t1032 + 12;
        *(int*)op1 = (int)g_01667bac;
        *(int*)(op1 + 4) = (int)g_01667bac;
        *(int*)(op1 + 8) = (int)g_01667bae;
        *(int*)((char*)t1032 + 28) = 0;
        *(int*)((char*)t1032 + 32) = 0;
        *(int*)((char*)t1032 + 36) = 0;
        ((EA::Thread::Mutex_s0092_15c0*)(((int)(t1032 + 48))))->EA::Thread::Mutex_s0092_15c0::Mutex_s0092_15c0((EA::Thread::MutexParameters const *)0, true);
        (((EA::SharedLibrary_s0093_6090*)t1032)->*reinterpret_cast<void (EA::SharedLibrary_s0093_6090::*)(unsigned int, unsigned int)>(&EA::SharedLibrary_s0093_6090::SetPath))((unsigned int)path, (unsigned int)t1031);
    } else {
        t1032 = 0;
    }
    {
        int x4;
        *(int*)&(x4) = t1032;
        if (t1032 != 0) {
            ((il2c_vc1_s00936e50*)t1032)->s1();
        }
        if ((unsigned char)t1031 != (unsigned char)0) {
            if ((unsigned char)((int)((il2c_vc2_s00936e50*)t1032)->s7()) == (unsigned char)0) {
                ((il2c_vc3_s00936e50*)t1032)->s2();
                return (EA::SharedLibrary*)(0);
            }
        }
        ((EA::Thread::Mutex*)((C_009221b0_s00936e50*)t1076))->Lock(*(unsigned int const*)((int)R_s00936e50::g_0143e98c));
        int t1082 = *(int*)((char*)t1081 + 4);
        if ((unsigned int)t1082 < (unsigned int)*(int*)((char*)t1081 + 8)) {
            *(int*)((char*)t1081 + 4) = (int)(((int)(t1082 + 4)));
            if (t1082 != 0) {
                *(int*)t1082 = t1032;
                if (t1032 != 0) {
                    ((il2c_vc4_s00936e50*)t1032)->s1();
                }
            }
        } else {
            ((C_00936a20_s00936e50*)t1081)->FUN_00936a20(t1082, (unsigned int)(((int)((int)&x4))));
            t1032 = (int)x4;
        }
    }
    ((EA::Thread::Mutex*)((C_00922270_s00936e50*)t1076))->Unlock();
    if (t1032 != 0) {
        ((il2c_vc5_s00936e50*)t1032)->s2();
    }
    return (EA::SharedLibrary*)(t1032);
}

// @ 0x00937010
bool EA::SharedLibraryRegistry::AddLibrary(EA::SharedLibrary *lib)
{
    mMutex.Lock(*(unsigned int const *)&gpRegistryMutexName);
    LibraryRef* it = ((LibraryRefVector&)mSharedLibraries).mpBegin;
    LibraryRef* const end = ((LibraryRefVector&)mSharedLibraries).mpEnd;
    for (; it < end; ++it) {
        if (it->mpObject == lib) {
            mMutex.Unlock();
            return true;
        }
    }
    ((LibraryRefVector&)mSharedLibraries).push_back(LibraryRef(lib));
    mMutex.Unlock();
    return true;
}

// 0x00936380: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/EASharedLibrary.cpp.

struct il2c_vc0_00936380 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc1_00936380 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual bool s4();
};


// @ 0x00936380
extern "C" bool __fastcall FUN_00936380(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1012;
    bool t1013;
    bool t1017;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1006 = (int)(t1002);
    t1007 = (int)((il2c_vc0_00936380*)(t1006))->s6((int)(t1003));
    if ((unsigned char)(t1007) != (unsigned char)0) {
        t1012 = (int)(t1002);
        t1013 = (bool)((il2c_vc1_00936380*)(t1012))->s4();
        return (bool)((unsigned char)(t1013));
    }
    t1017 = false;
    return (bool)(t1017);
}
