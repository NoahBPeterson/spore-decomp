// src/game/Spui/SPUIPropertyEditor.cpp
// Object file: Spui/SPUIPropertyEditor.obj.

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cSPUIPropertyEditor.h"
#include "SP/cPropertyUI.h"
#include "SP/cPropertyList.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinDialog.h"
#include "EA/UTFWinControls/IWinGrid.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWinControls/IWinText.h"
#include "EA/UTFWinControls/IWinTextEdit.h"
#include "cSPUILayout.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
#include "eastl/list.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/hash_map.h"
#include <string.h>
#include <stdlib.h>
#include <stddef.h>
#include <wchar.h>
#include <intrin.h>
#include "EA/UTFWin/AllocAligned.h"
extern "C" void* g_13eb394[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" const char kAllocNameUI[];
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern "C" int kDefaultInt32Value;
extern const unsigned int kDefaultUInt32Value;
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace EA { namespace ResourceMan { class Key; }}
bool SPKeyFromNameW(EA::ResourceMan::Key *, wchar_t const *, unsigned int, unsigned int);
namespace EA { namespace Messaging { class Server; } }
namespace SP {
EA::Messaging::Server* MessageServer();  // 0x0067dcc0
}

using EA::ResourceMan::Key;

inline EA::UTFWin::IWinProc::~IWinProc() {}

// Retail runtime externs and helpers (addresses in comments)
namespace EA {
  namespace ResourceMan {
    Manager* GetManager();                  // 0x0067dcd0 / 0x008de1a0
  }
  eastl::string8 ConvertToString8(const wchar_t* src, int count = -1);  // 0x0093c440
  eastl::string8 ConvertToString8(const eastl::string16& src);          // 0x0093c570
  eastl::string16 ConvertToString16(const eastl::string8& src);         // 0x0093c6d0
}


extern int gWindowNodeOffset;                                           // 0x01440aec

extern char gEmptyString8[2];                                           // 0x01667bac
extern wchar_t gEmptyString16[2];                                       // 0x01667bac


static const float kQuarter = 0.25f;                                            // 0x013eb8a0
static const float kRect2W = 20.0f;                                             // 0x013eecd8
static const float kRect2H = 10.0f;                                             // 0x01419d38
static const float kRect1W = 60.0f;                                             // 0x01419d40
static const float kSpin80 = 80.0f;                                             // 0x014763c4
static const float kBtn2Y = 11.0f;                                              // 0x0140c7a4
static const float kAdv30 = 30.0f;                                              // 0x014853bc
static const float kRowAdvance = 210.0f;                                         // 0x01419dd4
static const float kEditW = 200.0f;                                              // 0x01477fbc
static const float kEditH = 20.0f;                                              // 0x013eecd8
extern "C" const wchar_t gwPlus[];                                     // 0x01419de8
extern "C" const wchar_t gLineBreakSeq[];                              // 0x013faf54

double __cdecl StrtodW(const wchar_t* s, wchar_t** end);                // 0x0092ddc0
long double __cdecl ParseFloatW(const wchar_t* s);                          // 0x00671b80
namespace EA { namespace UTFWinControls {
class WinButton {
 public:
  static IWinButton* __cdecl CreateDefault(unsigned int buttonType, unsigned int buttonFlags, unsigned int groupId);  // 0x009671c0
};
} }
class IWinTextBase;
class WinText {
 public:
  static IWinTextBase* CreateDefault(int color, unsigned int styleId);  // 0x00989130
};
EA::UTFWinControls::IWinTextEdit* CreateWinTextEdit();                  // 0x0098c110 (WinTextEdit ctor + IWinTextEdit subobject)
void* operator new[](unsigned int size);
void* operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0
void operator delete[](void*);  // 0x00f47380
void* operator new(unsigned int size, const char* name, int, int, int, int);
void operator delete(void* p);                                          // 0x00f47380
void operator delete[](void* p);                                        // 0x00f47380

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

static const unsigned int kMsgTogglePropertyEditor = 0x015bbbf3u;
static const unsigned int kMsgQueryPropertyEditorActive = 0x016af8d8u;
static const EA::COM::InterfaceId kIIDWindow = static_cast<EA::COM::InterfaceId>(0xeeee8218u);
static const EA::COM::InterfaceId kIIDWinTextEdit = static_cast<EA::COM::InterfaceId>(0xcf428691u);
static const EA::COM::InterfaceId kIIDWinButton = static_cast<EA::COM::InterfaceId>(0x8ed27e7au);

// Ref-counting helpers over canonical EA::AutoRefCount<T>
template <typename T>
static inline void AssignRef(EA::AutoRefCount<T>& ref, T* p)
{
  ref = p;
}

template <typename T>
static inline void ClearRef(EA::AutoRefCount<T>& ref)
{
  ref.Reset();
}

template <typename T>
struct ScopedRef : public EA::AutoRefCount<T> {
  ScopedRef() {}
  explicit ScopedRef(T* p) : EA::AutoRefCount<T>(p) {}
  using EA::AutoRefCount<T>::operator=;
};

typedef EA::UTFWin::IWindow UTFWinWindow;
static inline UTFWinWindow* NodeToWindow(eastl::intrusive_list_node* node)
{
  return static_cast<UTFWinWindow*>(static_cast<void*>(static_cast<char*>(static_cast<void*>(node)) + gWindowNodeOffset));
}

struct WindowChildIterator {
  eastl::intrusive_list_node* mpNode;
  WindowChildIterator(const EA::UTFWin::WindowIterator& it) : mpNode(it.mpNode) {}
  static UTFWinWindow* FromNode(eastl::intrusive_list_node* node) {
    return NodeToWindow(node);
  }
  UTFWinWindow* operator*() const {
    return NodeToWindow(mpNode);
  }
  WindowChildIterator& operator++() {
    mpNode = mpNode->mpNext;
    return *this;
  }
  bool operator!=(const WindowChildIterator& other) const { return mpNode != other.mpNode; }
};

static inline UTFWinWindow* AsWindow(EA::UTFWin::IWindow* w)
{
  return w;
}

template <typename T>
static inline T* QueryWinInterface(EA::UTFWin::IWindow* w, EA::COM::InterfaceId iid)
{
  return w ? static_cast<T*>(w->AsInterface(iid)) : 0;
}

template <typename T, EA::COM::InterfaceId IID>
inline T* InterfaceCast(const EA::AutoRefCount<EA::UTFWin::IWindow>& w)
{
  return w.mpObject ? static_cast<T*>(w.mpObject->AsInterface(IID)) : 0;
}

// Managed wrappers over canonical eastl strings and vectors
struct BasicString8;
struct ManagedString8 : public eastl::string8 {
  ManagedString8() {
    mpBegin = gEmptyString8;
    mpEnd = gEmptyString8;
    mpCapacity = gEmptyString8 + 1;
  }
  ManagedString8(const eastl::string8& other);
  BasicString8* AsBasicString() { return reinterpret_cast<BasicString8*>(this); }
  ~ManagedString8() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  ManagedString8& operator=(const ManagedString8& other) {
    if (&other != this) assign(other.mpBegin, other.mpEnd);
    return *this;
  }
  ManagedString8& operator=(const eastl::string8& other) {
    if (&other != this) assign(other.mpBegin, other.mpEnd);
    return *this;
  }
};

BasicString8* StrSprintf(BasicString8* out, const char* format, ...);  // 0x00472fe0

ManagedString8 ConvertToString8Temp(const wchar_t* src, int count = -1);  // 0x0093c440
ManagedString8 ConvertToString8Temp(const eastl::string16& src);          // 0x0093c570

struct ManagedString16 : public eastl::string16 {
  ManagedString16() {
    mpBegin = gEmptyString16;
    mpEnd = gEmptyString16;
    mpCapacity = gEmptyString16 + 1;
  }
  __declspec(noinline) void RangeInitialize(const wchar_t* s) {  // 0x00579a90
    if (s && !mpEnd) {
      const wchar_t* e = s;
      while (*e) ++e;
      size_t n = static_cast<size_t>(e - s);
      if (n) {
        wchar_t* p = static_cast<wchar_t*>(operator new[]((n + 1) * 2, "EASTL", 0, 0, ALLOC_FILE, 0));
        memcpy(p, s, n * 2);
        p[n] = 0;
        mpBegin = p;
        mpEnd = p + n;
        mpCapacity = p + n + 1;
      } else {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
      }
    }
  }
  explicit ManagedString16(const wchar_t* s) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    RangeInitialize(s);
  }
  ~ManagedString16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  ManagedString16& operator=(const wchar_t* s) {
    const wchar_t* end = s;
    while (*end) ++end;
    assign(s, s + (end - s));
    return *this;
  }
  ManagedString16& operator=(const ManagedString16& other) { assign(other); return *this; }  // 0x0057cb60
  ManagedString16& operator=(const eastl::string16& other) {
    if (&other != this) assign(other.mpBegin, other.mpEnd);
    return *this;
  }
};

struct ManagedUIntVector : public eastl::vector<unsigned int, eastl::sp_vector_allocator> {
  ManagedUIntVector() {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
  }
};
struct UIntVecNoGS {
  unsigned int* mpBegin;
  unsigned int* mpEnd;
  unsigned int* mpCapacity;
  const char* mpName;
  unsigned int mPad;
  UIntVecNoGS() {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
  }
  ~UIntVecNoGS() {
    if (mpBegin && mpBegin[-1])
      operator delete[](mpBegin);
  }
  bool empty() const { return mpBegin == mpEnd; }
  eastl::vector<unsigned int, eastl::sp_vector_allocator>* AsVec() {
    return reinterpret_cast<eastl::vector<unsigned int, eastl::sp_vector_allocator>*>(this);
  }
};

struct sp_vector_allocator_nogs {
  const char* mpName;
  unsigned int mPad;
};

struct ManagedUIntVectorNoGS : public eastl::vector<unsigned int, sp_vector_allocator_nogs> {
  ManagedUIntVectorNoGS() {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
  }
  eastl::vector<unsigned int, eastl::sp_vector_allocator>* AsVec() {
    return reinterpret_cast<eastl::vector<unsigned int, eastl::sp_vector_allocator>*>(this);
  }
};

template <>
inline eastl::vector<unsigned int, sp_vector_allocator_nogs>::~vector()
{
  if (mpBegin && ((int*)mpBegin)[-1] != 0)
    operator delete[](mpBegin);
}

struct ResourceManagerSlot31 {
  virtual void _s0();  virtual void _s1();  virtual void _s2();  virtual void _s3();
  virtual void _s4();  virtual void _s5();  virtual void _s6();  virtual void _s7();
  virtual void _s8();  virtual void _s9();  virtual void _s10(); virtual void _s11();
  virtual void _s12(); virtual void _s13(); virtual void _s14(); virtual void _s15();
  virtual void _s16(); virtual void _s17(); virtual void _s18(); virtual void _s19();
  virtual void _s20(); virtual void _s21(); virtual void _s22(); virtual void _s23();
  virtual void _s24(); virtual void _s25(); virtual void _s26(); virtual void _s27();
  virtual void _s28(); virtual void _s29(); virtual void _s30();
  virtual void GetNameFromKey(const Key&, eastl::string16&);  // slot 31 (+0x7c)
};

// Property variant type IDs and helper methods extending canonical EA::Variant
enum PropertyTypeId {
  kPropTypeBool = EA::Variant::kTypeBool,
  kPropTypeInt32 = EA::Variant::kTypeInt32,
  kPropTypeUInt32 = EA::Variant::kTypeUint32,
  kPropTypeFloat = EA::Variant::kTypeFloat,
  kPropTypeString8 = EA::Variant::kTypeString8,
  kPropTypeString16 = EA::Variant::kTypeString16,
  kPropTypeKey = 0x20,
  kPropTypeVector2 = 0x30,
  kPropTypeVector3 = 0x31,
  kPropTypeColorRGB = 0x32,
  kPropTypeVector4 = 0x33,
  kPropTypeColorRGBA = 0x34,
};
static const unsigned int kPropTypeArray = 0x80000000u;

struct PropertyVariant : public EA::Variant {
  PropertyVariant() {}
  explicit PropertyVariant(unsigned short typeId) {
    mTypeId = typeId;
    mFlags = kfInvariant;
  }

  explicit PropertyVariant(const eastl::string8& value);                // 0x00820b50
  explicit PropertyVariant(const eastl::string16& value);               // 0x00820b80
  PropertyVariant* AssignBoolPointer(bool* value);                      // 0x0081d7a0
  PropertyVariant* AssignKeyPointer(Key* value);                        // 0x0081da30
  PropertyVariant* InitVector4(const cSPVector4* value);                // 0x0081ddd0
  PropertyVariant* InitColorRGBA(const cSPColorRGBA* value);            // 0x0081de30

  PropertyVariant& Assign(const bool& v) { EA::Variant::operator=(v); return *this; }  // 0x00422e20
  PropertyVariant& Assign(const Key& v) { EA::Variant::operator=(v); return *this; }   // 0x00422f40
  PropertyVariant& Assign(const cSPVector2& v) {
    if (mFlags & kfConstruct) Construct(kPropTypeVector2, 0, &v, sizeof(v), 1);
    memcpy(mGeneric.mData, &v, sizeof(cSPVector2));
    mTypeId = kPropTypeVector2;
    mFlags = kfInvariant;
    return *this;
  }
  PropertyVariant& Assign(const cSPVector3& v) {
    if (mFlags & kfConstruct) Construct(kPropTypeVector3, 0, &v, sizeof(v), 1);
    memcpy(mGeneric.mData, &v, sizeof(cSPVector3));
    mTypeId = kPropTypeVector3;
    mFlags = kfInvariant;
    return *this;
  }
  PropertyVariant& Assign(const cSPColorRGB& v) {
    if (mFlags & kfConstruct) Construct(kPropTypeColorRGB, 0, &v, sizeof(v), 1);
    memcpy(mGeneric.mData, &v, sizeof(cSPColorRGB));
    mTypeId = kPropTypeColorRGB;
    mFlags = kfInvariant;
    return *this;
  }
  PropertyVariant& Assign(cSPVector4* p);                               // 0x0081dc60
  PropertyVariant& AssignArray(bool* p);                                // 0x0081d7a0
  PropertyVariant& AssignArray(int* p);                                 // 0x0081d800
  PropertyVariant& AssignArray(unsigned int* p);                        // 0x0081d870
  PropertyVariant& AssignArray(float* p);                               // 0x0081d8e0
  PropertyVariant& AssignArray(eastl::string8* p);                      // 0x0081d950
  PropertyVariant& AssignArray(eastl::string16* p);                     // 0x0081d9c0
  PropertyVariant& AssignArray(Key* p);                                 // 0x0081da30
  PropertyVariant& AssignArray(cSPVector2* p);                          // 0x0081daa0
  PropertyVariant& AssignArray(cSPVector3* p);                          // 0x0081db10
  PropertyVariant& AssignArray(cSPColorRGB* p);                         // 0x0081db80
  PropertyVariant& AssignArray(cSPColorRGBA* p);                        // 0x0081dbf0

  void* GetRawValue() const {
    return (mFlags & (kfCArray | kfRawPointer)) ? mPointer.mpData : (mTypeId ? const_cast<PropertyVariant*>(this) : 0);
  }

  template <typename T>
  T* GetDataPointer() const {
    return static_cast<T*>(GetRawValue());
  }

  template <typename T>
  T* GetInlineDataPointer() const {
    return static_cast<T*>((mFlags & (kfCArray | kfRawPointer)) ? mPointer.mpData
                                                                : (mTypeId ? const_cast<PropertyVariant*>(this) : 0));
  }

  const bool* GetBoolUnchecked() const {
    return (mFlags & (kfCArray | kfRawPointer)) ? static_cast<const bool*>(mPointer.mpData) : &mBool;
  }
  const void* GetDataPtrInline() const {
    if (mFlags & (kfCArray | kfRawPointer))
      return mPointer.mpData;
    return mTypeId ? static_cast<const void*>(this) : 0;
  }
  const int* GetInt32Value() const {
    return (mTypeId == kPropTypeInt32 || mTypeId == kTypeVoid)
        ? static_cast<const int*>(GetDataPtrInline()) : &kDefaultInt32Value;
  }
  const uint32_t* GetUInt32Value() const {
    return (mTypeId == kPropTypeUInt32 || mTypeId == kTypeVoid)
        ? static_cast<const uint32_t*>(GetDataPtrInline()) : &kDefaultUInt32Value;
  }
};

static inline const PropertyVariant* AsPropertyVariant(const EA::Variant& v)
{
  return static_cast<const PropertyVariant*>(&v);
}

static inline PropertyVariant MakeConvertedVariant(unsigned short targetType, const EA::Variant& src)
{
  PropertyVariant v(targetType);
  static_cast<EA::Variant&>(v) = src;
  return v;
}

template <typename T>
static inline PropertyVariant MakeInlineVariant(unsigned short typeId, const T& value)
{
  PropertyVariant v(typeId);
  v.Assign(value);
  return v;
}

template <typename T>
static inline PropertyVariant MakeConstructedVariant(unsigned short typeId, unsigned short flags, const T& value)
{
  PropertyVariant v;
  v.mTypeId = typeId;
  v.mFlags = static_cast<unsigned short>(flags | EA::Variant::kfInvariant);
  v.Construct(typeId, flags, &value, sizeof(T), 1);
  return v;
}

template <typename T>
static inline PropertyVariant MakeArrayVariant(unsigned short typeId, T* ptr)
{
  PropertyVariant v(typeId);
  v.AssignArray(ptr);
  return v;
}

struct VariantString : public PropertyVariant {
  VariantString(const eastl::string16& s) {
    Construct(kPropTypeString16, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct, &s, sizeof(eastl::string16), 1);
  }
};

struct VariantPtr : public PropertyVariant {
  VariantPtr(cSPVector4* p) {
    Assign(p);
  }
};

template <unsigned short kType>
struct VariantConv : public PropertyVariant {
  VariantConv(const EA::Variant& v) {
    mTypeId = kType;
    mFlags = EA::Variant::kfInvariant;
    static_cast<EA::Variant&>(*this) = v;
  }
};

template <unsigned short kType, typename T>
struct VariantT : public PropertyVariant {
  VariantT(const T& v) {
    mTypeId = kType;
    mFlags = EA::Variant::kfInvariant;
    Assign(v);
  }
};

template <unsigned short kType, typename T>
struct VariantT16 : public PropertyVariant {
  VariantT16(const T& v) {
    mTypeId = kType;
    mFlags = EA::Variant::kfInvariant;
    Construct(kType, EA::Variant::kfNone, &v, sizeof(T), 1);
  }
};

template <unsigned short kType, typename S>
struct VariantStr : public PropertyVariant {
  VariantStr(const S& s) {
    mTypeId = kType;
    mFlags = EA::Variant::kfInvariant | EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct;
    Construct(kType, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct, &s, sizeof(S), 1);
  }
};

template <unsigned short kType, typename T>
struct VariantArr : public PropertyVariant {
  VariantArr(T* const& p) {
    mTypeId = kType;
    mFlags = EA::Variant::kfInvariant;
    AssignArray(p);
  }
};

// Generic container helpers over canonical eastl::vector and eastl::hash_map
struct PtrVec {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  void DoInsertValue(void** position, void* const& value);
};

template <typename Vec, typename T>
void VectorPushBack(Vec& vec, T value);

template <typename Map>
typename Map::node_type* HashMapFind(Map& map, unsigned int key);

template <typename Map, typename V>
void HashMapSet(Map& map, unsigned int key, V value);

struct WideHashtable {
  void DoFreeNodes(void** pBucketArray, unsigned int n);  // 0x00693230
};

template <typename Map>
static inline void HashMapClear(Map& map)
{
  reinterpret_cast<WideHashtable&>(map).DoFreeNodes(reinterpret_cast<void**>(map.mpBucketArray), map.mnBucketCount);
  map.mnElementCount = 0;
}

static inline float ParseFloatText(const ManagedString16& text)
{
  wchar_t* end;
  return static_cast<float>(StrtodW(text.c_str(), &end));
}

static inline int RoundFloatToInt(float value)
{
  return static_cast<int>(value >= 0.0f ? value + 0.5f : value - 0.5f);
}

struct MessagePayload {
  unsigned int param;
  int keyCode;
  int modifiers;
};

static inline MessagePayload ReadMessagePayload(const EA::UTFWin::Message& message)
{
  MessagePayload payload;
  memcpy(&payload, message.mArgs, sizeof(payload));
  return payload;
}

template <typename Map>
struct HashMapFindView : public Map {
  struct Iter {
    typename Map::node_type* mpNode;
    typename Map::node_type** mpBucket;
    Iter() {}
  };
  __declspec(noinline) Iter find(const unsigned int& key) {  // 0x00645ed0
    unsigned int k = key;
    typename Map::node_type** b = this->mpBucketArray + (k % this->mnBucketCount);
    for (typename Map::node_type* n = *b; n; n = n->mpNext) {
      if (n->mValue.first == k) {
        Iter it;
        it.mpNode = n;
        it.mpBucket = b;
        return it;
      }
    }
    Iter it;
    it.mpNode = this->mpBucketArray[this->mnBucketCount];
    it.mpBucket = this->mpBucketArray + this->mnBucketCount;
    return it;
  }
};

template <typename Map>
static inline typename Map::node_type* HashMapFindNode(Map& map, unsigned int key)
{
  typename HashMapFindView<Map>::Iter it = static_cast<HashMapFindView<Map>&>(map).find(key);
  return it.mpNode;
}

template <typename Map>
static inline typename Map::node_type* HashMapEndNode(Map& map)
{
  return map.mpBucketArray[map.mnBucketCount];
}

static inline unsigned int MsgArg0(const EA::UTFWin::Message& m)
{
  unsigned int v;
  memcpy(&v, m.mArgs, sizeof(v));
  return v;
}

static inline int MsgArg1(const EA::UTFWin::Message& m)
{
  int v;
  memcpy(&v, m.mArgs + 4, sizeof(v));
  return v;
}

static inline int MsgArg2(const EA::UTFWin::Message& m)
{
  int v;
  memcpy(&v, m.mArgs + 8, sizeof(v));
  return v;
}

// Constructor layout matching the proved equivalent hash for 0x00820cc0
struct __declspec(novtable) WinProcBase {
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual int QueryInterface(uint32_t, void**) = 0;
};

struct RefCountBase {
  int32_t mRefCount;
  RefCountBase() : mRefCount(0) {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};


struct RehashPolicyInit {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashPolicyInit() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};

struct HashMapInitStorage {
  void* mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  RehashPolicyInit mRehashPolicy;
  uint32_t mAllocator;
  uint32_t mNextFunctors;
  HashMapInitStorage() : mnBucketCount(0), mnElementCount(0) { reset(); }
  void reset() {
    mnBucketCount = 1;
    mpBucketArray = eastl::gpEmptyBucketArray;
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
  }
};

struct TriplePtrInit {
  void* first;
  void* second;
  void* third;
  TriplePtrInit() : first(0), second(0), third(0) {}
};

struct VectorInitStorage {
  TriplePtrInit mRange;
  uint32_t mAllocatorSlot[2];
};

struct PropertyUIInit : public WinProcBase, public RefCountBase {
  uint32_t mCurrentGroupID;
  uint32_t mCurrentInstanceID;
  float mCurrentX;
  float mCurrentY;
  float mCurrentWindowX;
  float mCurrentWindowY;
  float mPreviousScrollVal;
  float mRefreshScrollVal;
  float mScrollRatio;
  float mScrollHeight;
  uint32_t mSpinnerButtonID;
  float mFloatIncrement;
  uint32_t mIntIncrement;
  bool returnPressed;
  cSPUILayout mLayout;
  void* mEditorDialog;
  void* mChooserDialog;
  void* mHolderWindow;
  void* mScrollbar;
  void* mTitleText;
  VectorInitStorage mButton;
  VectorInitStorage mToggleButton;
  VectorInitStorage mComboBox;
  VectorInitStorage mGrid;
  VectorInitStorage mSpinner;
  VectorInitStorage mSlider;
  VectorInitStorage mText;
  VectorInitStorage mTextEdit;
  VectorInitStorage mSubWindow;
  TriplePtrInit mDialogsAndGrids;
  uint32_t mMapFunctors;
  HashMapInitStorage mPropToTextEditMap;
  HashMapInitStorage mSpinnerToTextEditMap;
  HashMapInitStorage mPropToToggleButtonMap;

  PropertyUIInit();
};

// Destructor layout matching 0x00826560 (canonical EA::AutoRefCount lacks ~AutoRefCount)
template <typename T>
struct OwningRef {
  T* mpObject;
  OwningRef& operator=(T* p) {
    if (mpObject != p) {
      T* old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  ~OwningRef() {
    if (mpObject) mpObject->Release();
  }
};

static inline unsigned int ExtraDataToId(void* data)
{
  union {
    void* ptr;
    unsigned int id;
  } value;
  value.ptr = data;
  return value.id;
}

template <typename T>
struct OwningSpVector {
  T** mpBegin;
  T** mpEnd;
  T** mpCapacity;
  uint32_t mAllocatorSlot[2];
  ~OwningSpVector() {
    if (mpBegin && static_cast<int*>(static_cast<void*>(mpBegin))[-1]) operator delete(mpBegin);
  }
};

struct OwningHashMap {
  uint32_t mFunctors;
  void** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  eastl::prime_rehash_policy mRehashPolicy;
  eastl::allocator mAllocator;
  void clear() {
    reinterpret_cast<WideHashtable*>(this)->DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~OwningHashMap() {
    clear();
    if (mnBucketCount > 1) operator delete(mpBucketArray);
  }
};

struct PropertyUIDestroy : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate<int> {
  uint32_t mCurrentGroupID;
  uint32_t mCurrentInstanceID;
  float mCurrentX;
  float mCurrentY;
  float mCurrentWindowX;
  float mCurrentWindowY;
  float mPreviousScrollVal;
  float mRefreshScrollVal;
  float mScrollRatio;
  float mScrollHeight;
  uint32_t mSpinnerButtonID;
  float mFloatIncrement;
  uint32_t mIntIncrement;
  bool returnPressed;
  cSPUILayout mLayout;
  OwningRef<EA::UTFWinControls::IWinDialog> mEditorDialog;
  OwningRef<EA::UTFWinControls::IWinDialog> mChooserDialog;
  OwningRef<EA::UTFWin::IWindow> mHolderWindow;
  OwningRef<EA::UTFWinControls::IWinScrollbar> mScrollbar;
  OwningRef<EA::UTFWinControls::IWinText> mTitleText;
  OwningSpVector<EA::UTFWinControls::IWinButton> mButton;
  OwningSpVector<EA::UTFWinControls::IWinButton> mToggleButton;
  OwningSpVector<EA::UTFWinControls::IWinComboBox> mComboBox;
  OwningSpVector<EA::UTFWinControls::IWinGrid> mGrid;
  OwningSpVector<EA::UTFWinControls::IWinSpinner> mSpinner;
  OwningSpVector<EA::UTFWinControls::IWinSlider> mSlider;
  OwningSpVector<EA::UTFWinControls::IWinText> mText;
  OwningSpVector<EA::UTFWinControls::IWinTextEdit> mTextEdit;
  OwningSpVector<EA::UTFWin::IWindow> mSubWindow;
  OwningRef<EA::UTFWinControls::IWinDialog> mDialog;
  OwningRef<EA::UTFWinControls::IWinGrid> mGroupsGrid;
  OwningRef<EA::UTFWinControls::IWinGrid> mPropsGrid;
  OwningHashMap mPropToTextEditMap;
  OwningHashMap mSpinnerToTextEditMap;
  OwningHashMap mPropToToggleButtonMap;

  virtual ~PropertyUIDestroy();
};

// @ 0x0081d7a0
PropertyVariant* PropertyVariant::AssignBoolPointer(bool* value)
{
  if (mFlags & kfDestruct) Destruct(true);
  if ((mFlags & kfInvariant) && mTypeId != kTypeBool) {
    Construct(kTypeBool, kfRawPointer, value, 1, 1);
    return this;
  }
  mTypeId = kTypeBool;
  mFlags = (mFlags & kfInvariant) | kfRawPointer;
  mPointer.mpData = value;
  mPointer.mElementSize = 1;
  mPointer.mElementCount = 1;
  return this;
}

// @ 0x0081da30
PropertyVariant* PropertyVariant::AssignKeyPointer(Key* value)
{
  if (mFlags & kfDestruct) Destruct(true);
  if ((mFlags & kfInvariant) && mTypeId != kPropTypeKey) {
    Construct(kPropTypeKey, kfRawPointer, value, sizeof(Key), 1);
    return this;
  }
  mTypeId = kPropTypeKey;
  mFlags = (mFlags & kfInvariant) | kfRawPointer;
  mPointer.mpData = value;
  mPointer.mElementSize = sizeof(Key);
  mPointer.mElementCount = 1;
  return this;
}

// @ 0x0081dce0
void SP::cSPUIPropertyEditor::Shutdown()
{
  if (mPropUI.mpObject != 0) {
    mPropUI.mpObject->mLayout.Shutdown(true);
    SP::cPropertyUI* propUI = mPropUI.mpObject;
    if (propUI != 0) {
      mPropUI.mpObject = 0;
      propUI->Release();
    }
  }
  EA::Messaging::Server* msgServer = SP::MessageServer();
  if (msgServer != 0) {
    msgServer->RemoveHandler(this, kMsgTogglePropertyEditor, -9999);
    msgServer->RemoveHandler(this, kMsgQueryPropertyEditorActive, -9999);
  }
}

// The handler bases add no code of their own; the header declares their constructors without bodies.
inline EA::Messaging::IHandler::IHandler() {}
inline EA::Messaging::IHandlerRC::IHandlerRC() {}

// @ 0x0081e2b0
SP::cSPUIPropertyEditor::cSPUIPropertyEditor() : EA::RefCountVTemplate<int>(0), mInitialized(false)
{
}

// @ 0x0081ddd0
PropertyVariant* PropertyVariant::InitVector4(const cSPVector4* value)
{
  mTypeId = kPropTypeVector4;
  mFlags = kfInvariant;
  Construct(kPropTypeVector4, kfNone, value, sizeof(cSPVector4), 1);
  return this;
}

// @ 0x0081de30
PropertyVariant* PropertyVariant::InitColorRGBA(const cSPColorRGBA* value)
{
  mTypeId = kPropTypeColorRGBA;
  mFlags = kfInvariant;
  Construct(kPropTypeColorRGBA, kfNone, value, sizeof(cSPColorRGBA), 1);
  return this;
}

// @ 0x0081df10
EA::AutoRefCount<UTFWinWindow> SP::cPropertyUI::FindPropertyUIWindow(unsigned int id)
{
  const eastl::vector<EA::COM::IUnknown32*, eastl::sp_vector_allocator>& objs = mLayout.GetObjects();
  for (int i = 0, n = objs.mpEnd - objs.mpBegin; i < n; i++) {
    EA::AutoRefCount<EA::COM::IUnknown32> obj(objs.mpBegin[i]);
    EA::AutoRefCount<UTFWinWindow> w(obj ? static_cast<UTFWinWindow*>(obj->AsInterface(kIIDWindow)) : 0);
    if (w) {
      if (w->GetId() == id)
        return w;
      w = AsWindow(w->GetChild(id, true));
      if (w)
        return w;
    }
  }
  return 0;
}

// ---------------------------------------------------------------------------
// Slice s0081e070 helpers: retail vtable slots of the UI objects these methods
// call.  Stand-in names carry a `_s81e070` suffix so no generated header class
// is defined twice in this file.
// ---------------------------------------------------------------------------
#define VT81(p, off) ((*(void***)(p))[(off) / 4])
#define VC081(R, p, off) ((R(__thiscall*)(void*))VT81(p, off))(p)



extern "C" void* g_01452a38[];                // DrvBA22 vtable
extern "C" void* g_013f662c[];                // property-filter vtable

struct Svc81;
struct WStr81 { wchar_t* b; wchar_t* e; wchar_t* cap; };
struct WStrE81 : WStr81 { WStrE81() { b = gEmptyString16; e = gEmptyString16; cap = gEmptyString16 + 1; } };
WStr81* __cdecl ConvertToString16_81(WStr81* out, const char* s, int n);  // 0x0093c5a0
struct Item12_81 { uint32_t a, b, c; };
struct Vec12_81 { Item12_81* b; Item12_81* e; Item12_81* c; };
struct Vec20_81 { Item12_81* b; Item12_81* e; Item12_81* c; uint32_t pad[2]; };
struct PropFilter81 { void* vt; uint32_t id; const void* arg; };
struct IW81 {
  virtual void AddRef(); virtual void Release(); virtual void s8();
  virtual IW81* QI(uint32_t iid); virtual IW81* Slot4();
  virtual void s14(); virtual void s18();
  virtual uint32_t GetID(); virtual uint32_t GetFlags();
  virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
  virtual void s34(); virtual int GetN(); virtual void SetN(int a, int b);
  virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
  virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
  virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
  virtual void s70(); virtual void S74(int a, int b, int c); virtual void s78();
  virtual void S7c(int a, int b);
  virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
  virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
  virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac();
  virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
  virtual void sc0(); virtual void sc4(); virtual void sc8();
  virtual char** Begin(void* t); virtual char** End(void* t);
  virtual void sd4(); virtual void sd8(); virtual void sdc(); virtual void se0();
  virtual void se4(); virtual void se8(); virtual void sec(); virtual void sf0();
  virtual void sf4(); virtual void sf8(); virtual void sfc(); virtual void s100();
  virtual void AddProc(void* p);
};
struct Grid81 {
  virtual void s0(); virtual void s4(); virtual void s8(); virtual void sc(); virtual void s10();
  virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
  virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
  virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40();
  virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50();
  virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
  virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
  virtual void s74(); virtual void s78(); virtual void s7c(); virtual void s80();
  virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90();
  virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0();
  virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0();
  virtual void sb4(); virtual void sb8(); virtual void sbc(); virtual void sc0();
  virtual void sc4(); virtual void sc8(); virtual void scc(); virtual void sd0();
  virtual void sd4(); virtual void sd8(); virtual void sdc(); virtual void se0();
  virtual void se4(); virtual void se8(); virtual void sec(); virtual void sf0();
  virtual void sf4(); virtual void sf8(); virtual void sfc(); virtual void s100();
  virtual void s104(); virtual void s108(); virtual void s10c(); virtual void s110();
  virtual void s114(); virtual void s118(); virtual void s11c(); virtual void s120();
  virtual void s124(); virtual void s128(); virtual void s12c(); virtual void s130();
  virtual void s134(); virtual void s138(); virtual void s13c(); virtual void s140();
  virtual void s144(); virtual void s148(); virtual void s14c(); virtual void s150();
  virtual void s154(); virtual void s158(); virtual void s15c(); virtual void s160();
  virtual void s164(); virtual void s168();
  virtual void Clear();
  virtual void s170(); virtual void s174(); virtual void s178(); virtual void s17c();
  virtual void s180(); virtual void s184(); virtual void s188(); virtual void s18c();
  virtual void s190(); virtual void s194(); virtual void s198(); virtual void s19c();
  virtual void s1a0();
  virtual void SetCell(int col, int row, wchar_t* s, int a, int b, int c);
  virtual void s1a8(); virtual void s1ac(); virtual void s1b0(); virtual void s1b4();
  virtual void s1b8(); virtual void s1bc();
  virtual void SetCellData(int col, int row, uint32_t v);
};
struct Svc81 {
  virtual void s0(); virtual void s4(); virtual void s8(); virtual void sc(); virtual void s10();
  virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
  virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
  virtual void s34(); virtual int Query(void* outVec, void* filter, int z);  // +0x38
  virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48();
  virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58();
  virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68();
  virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78();
  virtual void GetName(void* item, void* outStr);  // +0x7c
};
struct PL81 {
  virtual void s0(); virtual void s4(); virtual void s8(); virtual void sc(); virtual void s10();
  virtual void SetValue(uint32_t id, void* v);
  virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
  virtual void* GetItem(uint32_t id);
};
struct PropMgr81 {
  virtual void s0(); virtual void s4(); virtual void s8(); virtual void sc(); virtual void s10();
  virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
  virtual const char* GroupName(uint32_t id); virtual void s28();
  virtual void GetPropList(uint32_t inst, uint32_t grp, void** out);
  virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
  virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
  virtual void s50(); virtual int GroupCount(); virtual void GroupIdAt(int i, uint32_t* out);
};
struct Variant81 {
  uint32_t f0, f4, f8, fc; uint16_t flags, typeId;
  Variant81() { flags = 2; typeId = 1; }
  ~Variant81() { if (flags & 4) Destruct(false); }
  void __thiscall Assign(const bool* b);    // 0x00422e20
  void __thiscall Destruct(bool b);         // 0x0093db80
};
struct ARC81 {
  IW81* p;
  ARC81() { p = 0; }
  ~ARC81() { if (p) p->Release(); }
  ARC81& operator=(IW81* n) {
    IW81* old = p;
    if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); }
    return *this;
  }
  ARC81& operator=(const ARC81& o) { return *this = o.p; }
  IW81** Out() { if (p) { IW81* t = p; p = 0; t->Release(); } return &p; }
};
struct V2_81 {
  float x, y;
  V2_81(float a, float b) { x = a; y = b; }
  V2_81(const V2_81& o) { x = o.x; y = o.y; }
};
inline int Round81(float f) { return SseRoundToInt(f); }
#define NODE_ELEM81(it) ((void*)((char*)gWindowNodeOffset + (int)(it)))
struct WindowRect_0081e070 : EA::RectT<float> {
    WindowRect_0081e070(const EA::RectT<float>& other) { mLeft = other.mLeft; mTop = other.mTop; mRight = other.mRight; mBottom = other.mBottom; }
    EA::Point2DT<float> Center() const { return EA::Point2DT<float>((mRight + mLeft) * 0.5f, (mBottom + mTop) * 0.5f); }
    float HalfHeight() const { return (mBottom - mTop) * 0.5f; }
};
// @ 0x0081e070
__declspec(noinline) void SP::cPropertyUI::ManuallyClipControls()
{
    const WindowRect_0081e070 area(mEditorDialog->AsIWindow()->GetArea());
    const EA::Point2DT<float> center = area.Center();
    const float half = area.HalfHeight();
    for (eastl::intrusive_list_node* __restrict it = mHolderWindow->ChildBegin().mpNode; it != mHolderWindow->ChildEnd().mpNode; it = it->mpNext) {
        const float lower = center.y - half + 80.0f;
        const WindowRect_0081e070 rect(NodeToWindow(it)->GetArea());
        const EA::Point2DT<float> position = NodeToWindow(it)->GetParent()->WindowToScreen(rect.Center());
        const float extent = rect.HalfHeight();
        if (lower > position.y + extent)
            NodeToWindow(it)->SetFlag(1, false);
        else if (position.y - extent > center.y + half - 45.0f)
            NodeToWindow(it)->SetFlag(1, false);
        else
            NodeToWindow(it)->SetFlag(1, true);
    }
}

// @ 0x0081e230
void SP::cPropertyUI::ReloadPropResource()
{
  struct MsgL81 {
    void* vt; long rc; uint32_t f8, fc, f10, f14, f18, f1c, f20, f24;
    static void* operator new(unsigned int size) {
      return operator new[](size, kAllocNameUI, 0, 0, 0, 0);
    }
    MsgL81() {
      f20 = 0;
      *(void* volatile*)&vt = ((void*)vtbl_UI_BehaviorMessage);
      _InterlockedExchange(&rc, 0);
      *(void* volatile*)&vt = g_01452a38;
    }
  };
  void* ms = SP::MessageServer();
  MsgL81* m = new MsgL81;
  if (m) {
    VC081(void, m, 4);
  }
  m->f8 = 0xb1b104;
  m->f10 = mCurrentGroupID;
  m->f18 = mCurrentInstanceID;
  ((void(__thiscall*)(void*, uint32_t, void*, int))VT81(ms, 0x14))(ms, 0xf62ade, (void*)m, 0);
  VC081(void, m, 8);
}

// Declarations the functions below use (from s0081e070.cpp).
struct IW {
  virtual void AddRef();   // +0x0
  virtual void Release();   // +0x4
  virtual void s8();
  virtual IW* QI(uint32_t iid);   // +0xc
  virtual IW* Slot4();   // +0x10
  virtual void s14(); virtual void s18();
  virtual uint32_t GetID();   // +0x1c
  virtual uint32_t GetFlags();   // +0x20
  virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
  virtual void s34();
  virtual int GetN();   // +0x38
  virtual void SetN(int a, int b);   // +0x3c
  virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
  virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
  virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
  virtual void s70();
  virtual void S74(int a, int b, int c);   // +0x74
  virtual void s78();
  virtual void S7c(int a, int b);   // +0x7c
  virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
  virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
  virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac();
  virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
  virtual void sc0(); virtual void sc4(); virtual void sc8();
  virtual char** Begin(void* t);   // +0xcc
  virtual char** End(void* t);   // +0xd0
  virtual void sd4(); virtual void sd8(); virtual void sdc(); virtual void se0();
  virtual void se4(); virtual void se8(); virtual void sec(); virtual void sf0();
  virtual void sf4(); virtual void sf8(); virtual void sfc(); virtual void s100();
  virtual void AddProc(void* p);   // +0x104
};

struct ARC {                                  // EA::AutoRefCount<IW>
  IW* p;
  ARC() { p = 0; }
  ~ARC() { if (p) p->Release(); }
  ARC& operator=(IW* n) {
    IW* old = p;
    if (n != old) {
      if (n) n->AddRef();
      p = n;
      if (old) old->Release();
    }
    return *this;
  }
  ARC& operator=(const ARC& o) { return *this = o.p; }
  IW** Out() { if (p) { IW* t = p; p = 0; t->Release(); } return &p; }   // release and hand out the slot
};

// Loads the layout, finds the child windows and caches them.
//   (complete; register allocation and spill slots differ)
// @ 0x0081e6c0
__declspec(noinline) bool SP::cPropertyUI::Init(const wchar_t* name, int group) {
  if (!mLayout.Init(name, group, true, 0x5b598fa))
    return false;
  EA::AutoRefCount<UTFWinWindow> root = FindPropertyUIWindow(0x153a7a9);
  if (root) {
    root->AddProc(this);
    root->SetFlag(1, false);
    EA::AutoRefCount<UTFWinWindow> wnd;
    wnd = FindPropertyUIWindow(0x153a7c9);
    mEditorDialog = QueryWinInterface<EA::UTFWinControls::IWinDialog>(wnd, static_cast<EA::COM::InterfaceId>(0x6f0b8ac9));
    wnd = FindPropertyUIWindow(0x154feb2);
    mChooserDialog = QueryWinInterface<EA::UTFWinControls::IWinDialog>(wnd, static_cast<EA::COM::InterfaceId>(0x6f0b8ac9));
    wnd = FindPropertyUIWindow(0x154fec5);
    mGroupsGrid = QueryWinInterface<EA::UTFWinControls::IWinGrid>(wnd, static_cast<EA::COM::InterfaceId>(0xaf1ee902));
    mGroupsGrid->ActLikeAListbox(1, 1, true);
    wnd = FindPropertyUIWindow(0x154fed1);
    mPropsGrid = QueryWinInterface<EA::UTFWinControls::IWinGrid>(wnd, static_cast<EA::COM::InterfaceId>(0xaf1ee902));
    mPropsGrid->ActLikeAListbox(1, 1, true);
    mHolderWindow = FindPropertyUIWindow(0x15b42aa);
    wnd = FindPropertyUIWindow(0x15a490f);
    mScrollbar = QueryWinInterface<EA::UTFWinControls::IWinScrollbar>(wnd, static_cast<EA::COM::InterfaceId>(0x2ef0c885));
    float h = static_cast<float>(mScrollbar->GetMaximumValue());
    mScrollHeight = h;
    mScrollbar->SetVisibleRange(SseRoundToInt(h / mScrollRatio), true);
    wnd = FindPropertyUIWindow(0x15b569f);
    mTitleText = QueryWinInterface<EA::UTFWinControls::IWinText>(wnd, static_cast<EA::COM::InterfaceId>(0xf15f4bd));
    mTitleText->AsIWindow()->SetFlag(1, false);
    return true;
  }
  return false;
}

struct TempString16 : public eastl::string16 {
  ~TempString16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      operator delete(mpBegin);
  }
};
TempString16 ConvertToString16Temp81(const char* s, int n);  // 0x0093c5a0

// @ 0x0081eb10
__declspec(noinline) void SP::cPropertyUI::PopulateGroupsGrid()
{
  SP::cIPropertyManager* manager = SP::PropertyManager();
  const int count = manager->GetPropertyGroupCount();
  for (int i = 0; i < count; i++) {
    unsigned int id;
    manager->GetPropertyGroupID(i, &id);
    const char* name = manager->GetGroupNameFromID(id);
    if (name) {
      mGroupsGrid->SetCellTextValue(0, i, ConvertToString16Temp81(name, -1).c_str(), 0, 1, false);
      mGroupsGrid->SetCellExtraData(0, i, reinterpret_cast<void*>(id));
    }
  }
}

// @ 0x0081ebe0
void SP::cPropertyUI::PopulatePropsGrid(unsigned int x)
{
  struct WStr16_81 { wchar_t* b; wchar_t* e; wchar_t* cap; uint32_t alloc;
    WStr16_81() { b = gEmptyString16; e = gEmptyString16; cap = gEmptyString16 + 1; } };
  Svc81* ob = (Svc81*)EA::ResourceMan::GetManager();
  ((Grid81*)mPropsGrid.mpObject)->Clear();
  Vec20_81 vec;
  vec.b = 0; vec.e = 0; vec.c = 0;
  PropFilter81 filt;
  filt.vt = g_013f662c;
  filt.id = 0xb1b104;
  filt.arg = reinterpret_cast<const void*>(static_cast<uintptr_t>(x));
  const int count = reinterpret_cast<Svc81*>(EA::ResourceMan::GetManager())->Query(&vec, &filt, 0);
  if (count > 0) {
    int row = 0;
    int idx = 0;
    int cnt = count;
    do {
      WStr16_81 s;
      ob->GetName((char*)vec.b + idx, &s);
      ((Grid81*)mPropsGrid.mpObject)->SetCell(0, row, s.b, 0, 1, 0);
      ((Grid81*)mPropsGrid.mpObject)->SetCellData(0, row, *(uint32_t*)((char*)vec.b + idx));
      row++;
      if ((s.cap - s.b) > 1 && s.b) operator delete[](s.b);
      idx += 12;
    } while (--cnt);
  }
  *(void* volatile*)&filt.vt = g_13eb394;
  if (vec.b && ((int*)vec.b)[-1]) operator delete[](vec.b);
}

static inline PropertyVariant MakeBoolPtrVariant(bool* value)
{
  PropertyVariant v(EA::Variant::kTypeBool);
  v.mFlags = EA::Variant::kfInvariant | EA::Variant::kfRawPointer;
  v.mPointer.mpData = value;
  v.mPointer.mElementSize = 1;
  v.mPointer.mElementCount = 1;
  return v;
}

// @ 0x0081ed10
void SP::cPropertyUI::ModifyBool(EA::UTFWin::IWindow* window, bool bArray)
{
  static const unsigned int kButtonStateToggled = 4;
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  bool value = false;
  ScopedRef<EA::UTFWinControls::IWinButton> button;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  do {
    if (!bArray) {
      button = QueryWinInterface<EA::UTFWinControls::IWinButton>(window, kIIDWinButton);
      if (button->GetButtonState() & kButtonStateToggled) {
        value = true;
        propList->SetProperty(win->GetId(), MakeInlineVariant(EA::Variant::kTypeBool, value));
        break;
      }
      value = false;
      propList->SetProperty(win->GetId(), MakeInlineVariant(EA::Variant::kTypeBool, value));
    } else {
      bool* pValue = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetDataPointer<bool>();
      int i = 0;
      for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
        if (NodeToWindow(it)->GetId()) {
          childWindow = NodeToWindow(it);
          button = QueryWinInterface<EA::UTFWinControls::IWinButton>(childWindow, kIIDWinButton);
          pValue[i++] = (button->GetButtonState() & kButtonStateToggled) == kButtonStateToggled;
        }
      }
      propList->SetProperty(win->GetId(), MakeBoolPtrVariant(pValue));
      childWindow = 0;
    }
  } while (0);
  button = 0;
  ReloadPropResource();
}

// @ 0x0081f020
__declspec(noinline) void SP::cPropertyUI::ProcessToggleButton(EA::UTFWin::IWindow* w)
{
  IW81* iw = (IW81*)w;
  IW81* b = (IW81*)mHolderWindow.mpObject;
  uint32_t id;
  if (iw->Slot4() != b)
    id = iw->Slot4()->GetID();
  else
    id = iw->GetID();
  ARC81 prop;
  PropMgr81* pm = (PropMgr81*)SP::PropertyManager();
  pm->GetPropList(mCurrentInstanceID, mCurrentGroupID, (void**)prop.Out());
  Variant81* v = (Variant81*)((PL81*)prop.p)->GetItem(id);
  uint16_t ty = v->typeId;
  if (ty == 1) ModifyBool(w, false);
  else if ((uint32_t)ty == 0x80000001) ModifyBool((EA::UTFWin::IWindow*)iw->Slot4(), true);
}

template <>
__declspec(noinline) inline eastl::basic_string<wchar_t, eastl::allocator>& eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* pBegin, const wchar_t* pEnd) {
  size_t n = (size_t)(pEnd - pBegin);
  if (n > (size_t)(mpCapacity - mpBegin)) {
    wchar_t* pNew = static_cast<wchar_t*>(operator new[]((n + 1) * sizeof(wchar_t)));
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
    mpBegin = pNew;
    mpCapacity = pNew + n;
  }
  if (n) memmove(mpBegin, pBegin, n * sizeof(wchar_t));
  mpEnd = mpBegin + n;
  *mpEnd = 0;
  return *this;
}

inline cSPVector2::cSPVector2() {}

static inline PropertyVariant MakeKeyPtrVariant(Key* value)
{
  PropertyVariant v(kPropTypeKey);
  v.AssignKeyPointer(value);
  return v;
}

// @ 0x0081f0e0
void SP::cPropertyUI::ModifyResourceKey(EA::UTFWin::IWindow* window, bool bArray)
{
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  if (!bArray) {
    textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(window, kIIDWinTextEdit);
    text = textEdit->GetText();
    Key key;
    SPKeyFromNameW(&key, text.c_str(), 0, 0);
    propList->SetProperty(win->GetId(), MakeInlineVariant(kPropTypeKey, key));
  } else {
    Key* pValue = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetDataPointer<Key>();
    int idx = 0;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        SPKeyFromNameW(&pValue[idx++], text.c_str(), 0, 0);
      }
    }
    propList->SetProperty(win->GetId(), MakeKeyPtrVariant(pValue));
  }
  childWindow = 0;
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x0081f490
void SP::cPropertyUI::ModifyVec2(EA::UTFWin::IWindow* window, bool bArray)
{
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  cSPVector2 v2;
  if (!bArray) {
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      unsigned int idx = NodeToWindow(it)->GetId();
      if (idx) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&v2.x)[idx - 1] = static_cast<float>(StrtodW(text.c_str(), &end));
      }
    }
    propList->SetProperty(win->GetId(), MakeInlineVariant(kPropTypeVector2, v2));
  } else {
    const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(win->GetId()));
    unsigned int i = 0;
    int idx = 0;
    cSPVector2* pValue = prop->GetDataPointer<cSPVector2>();
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&v2.x)[i] = static_cast<float>(StrtodW(text.c_str(), &end));
        ++i;
        if (i == 2) {
          ++idx;
          i = 0;
          pValue[idx] = v2;
        }
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeVector2, pValue));
  }
  childWindow = 0;
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x0081f900
void SP::cPropertyUI::ModifyVec3(EA::UTFWin::IWindow* window, bool bArray)
{
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  cSPVector3 v3;
  if (!bArray) {
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      unsigned int idx = NodeToWindow(it)->GetId();
      if (idx) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&v3.x)[idx - 1] = static_cast<float>(StrtodW(text.c_str(), &end));
      }
    }
    propList->SetProperty(win->GetId(), MakeInlineVariant(kPropTypeVector3, v3));
  } else {
    const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(win->GetId()));
    unsigned int i = 0;
    int idx = 0;
    cSPVector3* pValue = prop->GetDataPointer<cSPVector3>();
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&v3.x)[i] = static_cast<float>(StrtodW(text.c_str(), &end));
        ++i;
        if (i == 3) {
          ++idx;
          i = 0;
          pValue[idx] = v3;
        }
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeVector3, pValue));
  }
  childWindow = 0;
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x0081fd70
void SP::cPropertyUI::ModifyVec4(EA::UTFWin::IWindow* window, bool bArray)
{
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  cSPVector4 v4;
  if (!bArray) {
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      unsigned int idx = NodeToWindow(it)->GetId();
      if (idx) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&v4.x)[idx - 1] = static_cast<float>(StrtodW(text.c_str(), &end));
      }
    }
    propList->SetProperty(win->GetId(), MakeConstructedVariant(kPropTypeVector4, EA::Variant::kfNone, v4));
  } else {
    const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(win->GetId()));
    unsigned int i = 0;
    int idx = 0;
    cSPVector4* pValue = prop->GetDataPointer<cSPVector4>();
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&v4.x)[i] = static_cast<float>(StrtodW(text.c_str(), &end));
        ++i;
        if (i == 4) {
          ++idx;
          i = 0;
          pValue[idx] = v4;
        }
      }
    }
    PropertyVariant refVar;
    refVar.Assign(pValue);
    propList->SetProperty(win->GetId(), MakeConvertedVariant(kPropTypeVector3, refVar));
  }
  childWindow = 0;
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x00820210
void SP::cPropertyUI::ModifyRGB(EA::UTFWin::IWindow* window, bool bArray)
{
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  cSPColorRGB c;
  if (!bArray) {
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      unsigned int idx = NodeToWindow(it)->GetId();
      if (idx) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&c.x)[idx - 1] = static_cast<float>(StrtodW(text.c_str(), &end));
      }
    }
    propList->SetProperty(win->GetId(), MakeInlineVariant(kPropTypeColorRGB, c));
  } else {
    const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(win->GetId()));
    unsigned int i = 0;
    int idx = 0;
    cSPColorRGB* pValue = prop->GetDataPointer<cSPColorRGB>();
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&c.x)[i] = static_cast<float>(StrtodW(text.c_str(), &end));
        ++i;
        if (i == 3) {
          ++idx;
          i = 0;
          pValue[idx] = c;
        }
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeColorRGB, pValue));
  }
  childWindow = 0;
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x00820680
void SP::cPropertyUI::ModifyRGBA(EA::UTFWin::IWindow* window, bool bArray)
{
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit2;
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  cSPColorRGBA c;
  if (!bArray) {
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      unsigned int idx = NodeToWindow(it)->GetId();
      if (idx) {
        childWindow = NodeToWindow(it);
        textEdit2 = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit2->GetText();
        (&c.x)[idx - 1] = static_cast<float>(StrtodW(text.c_str(), &end));
      }
    }
    propList->SetProperty(win->GetId(), MakeConstructedVariant(kPropTypeColorRGBA, EA::Variant::kfNone, c));
  } else {
    const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(win->GetId()));
    unsigned int i = 0;
    int idx = 0;
    cSPColorRGBA* pValue = prop->GetDataPointer<cSPColorRGBA>();
    wchar_t* end;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        (&c.x)[i] = static_cast<float>(StrtodW(text.c_str(), &end));
        ++i;
        if (i == 4) {
          ++idx;
          i = 0;
          pValue[idx] = c;
        }
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeColorRGBA, pValue));
  }
  childWindow = 0;
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x00820b50
PropertyVariant::PropertyVariant(const eastl::string8& value)
{
  mTypeId = kTypeString8;
  mFlags = kfTypeConstruct | kfInvariant | kfConstruct;
  Construct(kTypeString8, kfTypeConstruct | kfConstruct, &value, sizeof(value), 1);
}

// @ 0x00820b80
PropertyVariant::PropertyVariant(const eastl::string16& value)
{
  mTypeId = kTypeString16;
  mFlags = kfTypeConstruct | kfInvariant | kfConstruct;
  Construct(kTypeString16, kfTypeConstruct | kfConstruct, &value, sizeof(value), 1);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
struct il2c_m1_00820bb0 {
    __forceinline void f_s00820bb0() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                operator delete[]((void*)(t1054));
            }
        }
    }
};
// @ 0x00820bb0
void PtrVec::DoInsertValue(void** position, void* const& value)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&value));
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)((int)&value) + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)position)), (int)position, (int)((char*)il2c_l - (char*)position));
        *(int*)(char*)position = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)position - (char*)t1035)) + ((int*)position - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)((char*)((int)((int)&value))))));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)position, (unsigned int)((char*)t1046 - (char*)position)) + ((int*)t1046 - (int*)position));
    ((il2c_m1_00820bb0*)t1003)->f_s00820bb0();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

// @ 0x00820cc0
PropertyUIInit::PropertyUIInit()
  : mCurrentGroupID(0), mCurrentInstanceID(0),
    mCurrentX(0.0f), mCurrentY(10.0f), mCurrentWindowX(8.0f), mCurrentWindowY(60.0f),
    mPreviousScrollVal(0.0f), mScrollRatio(1.0f), mScrollHeight(256.0f),
    mSpinnerButtonID(0), mFloatIncrement(0.25f), mIntIncrement(1), returnPressed(false),
    mEditorDialog(0), mChooserDialog(0), mHolderWindow(0), mScrollbar(0), mTitleText(0)
{
}

// @ 0x00820ec0
void SP::cPropertyUI::ModifyInt32(EA::UTFWin::IWindow* window, bool bArray)
{
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  if (!bArray) {
    textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(window, kIIDWinTextEdit);
    text = textEdit->GetText();
    PropertyVariant strVar;
    strVar.Construct(kPropTypeString16, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct, &text, sizeof(eastl::string16), 1);
    propList->SetProperty(win->GetId(), MakeConvertedVariant(kPropTypeInt32, strVar));
  } else {
    int32_t* base = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetDataPointer<int32_t>();
    int i = 0;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (WindowChildIterator::FromNode(it)->GetId()) {
        childWindow = WindowChildIterator::FromNode(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        base[i++] = wcstol(text.c_str(), 0, 0);
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeInt32, base));
    childWindow = 0;
  }
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x00821260
void SP::cPropertyUI::ModifyUInt32(EA::UTFWin::IWindow* window, bool bArray)
{
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  if (!bArray) {
    textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(window, kIIDWinTextEdit);
    text = textEdit->GetText();
    PropertyVariant strVar;
    strVar.Construct(kPropTypeString16, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct, &text, sizeof(eastl::string16), 1);
    propList->SetProperty(win->GetId(), MakeConvertedVariant(kPropTypeUInt32, strVar));
  } else {
    uint32_t* base = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetDataPointer<uint32_t>();
    int i = 0;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (WindowChildIterator::FromNode(it)->GetId()) {
        childWindow = WindowChildIterator::FromNode(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        base[i++] = wcstoul(text.c_str(), 0, 0);
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeUInt32, base));
    childWindow = 0;
  }
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x00821600
void SP::cPropertyUI::ModifyFloat(EA::UTFWin::IWindow* window, bool bArray)
{
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  if (!bArray) {
    textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(window, kIIDWinTextEdit);
    text = textEdit->GetText();
    PropertyVariant strVar;
    strVar.Construct(kPropTypeString16, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct, &text, sizeof(eastl::string16), 1);
    propList->SetProperty(win->GetId(), MakeConvertedVariant(kPropTypeFloat, strVar));
  } else {
    float* base = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetDataPointer<float>();
    int i = 0;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (WindowChildIterator::FromNode(it)->GetId()) {
        childWindow = WindowChildIterator::FromNode(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        base[i++] = ParseFloatText(text);
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeFloat, base));
    childWindow = 0;
  }
  textEdit = 0;
  ReloadPropResource();
}

namespace EA {
  ManagedString8 ConvertToManagedString8(const wchar_t* src, int count = -1);  // 0x0093c440
  ManagedString8 ConvertToManagedString8(const eastl::string16& src);          // 0x0093c570
}

// @ 0x008219a0
void SP::cPropertyUI::ModifyString8(EA::UTFWin::IWindow* window, bool bArray)
{
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  if (!bArray) {
    textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(window, kIIDWinTextEdit);
    text = textEdit->GetText();
    ManagedString8 str8 = EA::ConvertToManagedString8(text.c_str(), -1);
    propList->SetProperty(
        win->GetId(),
        MakeConstructedVariant(kPropTypeString8, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct,
                               static_cast<eastl::string8&>(str8)));
  } else {
    eastl::string8* pValue = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetInlineDataPointer<eastl::string8>();
    int i = 0;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        *static_cast<ManagedString8*>(&pValue[i]) = EA::ConvertToManagedString8(text);
        ++i;
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeString8, pValue));
    childWindow = 0;
  }
  textEdit = 0;
  ReloadPropResource();
}

// @ 0x00821d70
void SP::cPropertyUI::ModifyString16(EA::UTFWin::IWindow* window, bool bArray)
{
  ScopedRef<EA::UTFWin::IWindow> childWindow;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  UTFWinWindow* win = AsWindow(window);
  if (!bArray) {
    textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(window, kIIDWinTextEdit);
    text = textEdit->GetText();
    propList->SetProperty(
        win->GetId(),
        MakeConstructedVariant(kPropTypeString16, EA::Variant::kfTypeConstruct | EA::Variant::kfConstruct,
                               static_cast<eastl::string16&>(text)));
  } else {
    eastl::string16* pValue = AsPropertyVariant(propList->GetProperty(win->GetId()))->GetInlineDataPointer<eastl::string16>();
    int i = 0;
    for (eastl::intrusive_list_node* __restrict it = win->ChildBegin().mpNode; it != win->ChildEnd().mpNode; it = it->mpNext) {
      if (NodeToWindow(it)->GetId()) {
        childWindow = NodeToWindow(it);
        textEdit = QueryWinInterface<EA::UTFWinControls::IWinTextEdit>(childWindow, kIIDWinTextEdit);
        text = textEdit->GetText();
        if (&text != &pValue[i]) pValue[i].assign(text.mpBegin, text.mpEnd);
        ++i;
      }
    }
    propList->SetProperty(win->GetId(), MakeArrayVariant(kPropTypeString16, pValue));
    childWindow = 0;
  }
  textEdit = 0;
  ReloadPropResource();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x008220e0
void SP::cPropertyUI::SavePropFile()
{
  ScopedRef<SP::cPropertyList> propList;
  UIntVecNoGS ids;
  cSPVector2 v2;
  cSPVector3 v3;
  cSPVector4 v4;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  bool bValue = false;
  eastl::intrusive_list_node* c = 0;
  eastl::intrusive_list_node* __restrict it = 0;
  ScopedRef<EA::UTFWinControls::IWinButton> button;
  ManagedString16 text;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> textEdit;
  ScopedRef<EA::UTFWin::IWindow> window;
  ScopedRef<EA::UTFWinControls::IWinTextEdit> childTextEdit;
  ScopedRef<EA::UTFWin::IWindow> childWindow;

  if (propList) {
    propList->GetPropertyIDs(ids.AsVec());
    if (!ids.empty()) {
      SP::cPropertyList* __restrict pList;
      for (it = AsWindow(mHolderWindow)->ChildBegin().mpNode;
           it != AsWindow(mHolderWindow)->ChildEnd().mpNode; it = it->mpNext) {
        unsigned int id = NodeToWindow(it)->GetId();
        if (!id) continue;
        const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(id));
        unsigned short type = prop->mTypeId;

        if (type == kPropTypeBool) {
          window = NodeToWindow(it);
          button = InterfaceCast<EA::UTFWinControls::IWinButton, kIIDWinButton>(window);
          if (button->GetButtonState() & EA::UTFWinControls::IWinButton::kBtnStateFlagSelected) {
            pList = propList;
            _ReadWriteBarrier();
            bValue = true;
            pList->SetProperty(id, VariantT<kPropTypeBool, bool>(bValue));
          } else {
            pList = propList;
            _ReadWriteBarrier();
            bValue = false;
            pList->SetProperty(id, VariantT<kPropTypeBool, bool>(bValue));
          }
        } else if (type == kPropTypeInt32) {
          window = NodeToWindow(it);
          textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(window);
          text = textEdit->GetText();
          VariantString strVar(text);
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantConv<kPropTypeInt32>(strVar));
        } else if (type == kPropTypeUInt32) {
          window = NodeToWindow(it);
          textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(window);
          text = textEdit->GetText();
          VariantString strVar(text);
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantConv<kPropTypeUInt32>(strVar));
        } else if (type == kPropTypeFloat) {
          window = NodeToWindow(it);
          textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(window);
          text = textEdit->GetText();
          VariantString strVar(text);
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantConv<kPropTypeFloat>(strVar));
        } else if (type == kPropTypeString8) {
          window = NodeToWindow(it);
          textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(window);
          text = textEdit->GetText();
          ManagedString8 text8 = ConvertToString8Temp(text.c_str());
          int za2 = static_cast<int>(id);
          int za3 = static_cast<int>(id);
          if (za2 & 0x100)
            pList = *(&propList.mpObject + ((za2 + za3) - 2 * static_cast<int>(id)));
          else
            pList = *(&propList.mpObject + ((za2 + za3) - 2 * static_cast<int>(id)));
          pList->SetProperty(static_cast<unsigned int>(za3), VariantStr<kPropTypeString8, eastl::string8>(text8));
        } else if (type == kPropTypeString16) {
          window = NodeToWindow(it);
          textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(window);
          text = textEdit->GetText();
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantStr<kPropTypeString16, eastl::string16>(text));
        } else if (type == kPropTypeKey) {
          window = NodeToWindow(it);
          textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(window);
          text = textEdit->GetText();
          Key key;
          SPKeyFromNameW(&key, text.c_str(), 0, 0);
          int za2 = static_cast<int>(id);
          int za3 = static_cast<int>(id);
          if (za2 & 0x100)
            pList = *(&propList.mpObject + ((za2 + za3) - 2 * static_cast<int>(id)));
          else
            pList = *(&propList.mpObject + ((za2 + za3) - 2 * static_cast<int>(id)));
          pList->SetProperty(static_cast<unsigned int>(za3), VariantT<kPropTypeKey, Key>(key));
        } else if (type == kPropTypeVector2) {
          window = NodeToWindow(it);
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            unsigned int cid = NodeToWindow(c)->GetId();
            if (cid) {
              childWindow = NodeToWindow(c);
              childTextEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = childTextEdit->GetText();
              (&v2.x)[cid - 1] = ParseFloatW(text.c_str());
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantT<kPropTypeVector2, cSPVector2>(v2));
        } else if (type == kPropTypeVector3) {
          window = NodeToWindow(it);
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            unsigned int cid = NodeToWindow(c)->GetId();
            if (cid) {
              childWindow = NodeToWindow(c);
              childTextEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = childTextEdit->GetText();
              (&v3.x)[cid - 1] = ParseFloatW(text.c_str());
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantT<kPropTypeVector3, cSPVector3>(v3));
        } else if (type == kPropTypeVector4) {
          window = NodeToWindow(it);
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            unsigned int cid = NodeToWindow(c)->GetId();
            if (cid) {
              childWindow = NodeToWindow(c);
              childTextEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = childTextEdit->GetText();
              (&v4.x)[cid - 1] = ParseFloatW(text.c_str());
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantT16<kPropTypeVector4, cSPVector4>(v4));
        } else if (type == kPropTypeColorRGB) {
          cSPColorRGB color;
          window = NodeToWindow(it);
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            unsigned int cid = NodeToWindow(c)->GetId();
            if (cid) {
              childWindow = NodeToWindow(c);
              childTextEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = childTextEdit->GetText();
              (&color.x)[cid - 1] = ParseFloatW(text.c_str());
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantT<kPropTypeColorRGB, cSPColorRGB>(color));
        } else if (type == kPropTypeColorRGBA) {
          cSPColorRGBA color;
          window = NodeToWindow(it);
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            unsigned int cid = NodeToWindow(c)->GetId();
            if (cid) {
              childWindow = NodeToWindow(c);
              childTextEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = childTextEdit->GetText();
              (&color.x)[cid - 1] = ParseFloatW(text.c_str());
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantT16<kPropTypeColorRGBA, cSPColorRGBA>(color));
        }
        // Array types: mTypeId is 16 bits, so these never match at run time, but the
        // original compiled them (the compares are emitted after a movzx).
        else if (type == (kPropTypeArray | kPropTypeBool)) {
          window = NodeToWindow(it);
          bool* p = prop->GetDataPointer<bool>();
          bool* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              button = InterfaceCast<EA::UTFWinControls::IWinButton, kIIDWinButton>(childWindow);
              *p++ = (button->GetButtonState() & EA::UTFWinControls::IWinButton::kBtnStateFlagSelected) ==
                     EA::UTFWinControls::IWinButton::kBtnStateFlagSelected;
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeBool, bool>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeInt32)) {
          window = NodeToWindow(it);
          int* p = prop->GetDataPointer<int>();
          int* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              *p++ = wcstol(text.c_str(), 0, 0);
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeInt32, int>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeUInt32)) {
          window = NodeToWindow(it);
          unsigned int* p = prop->GetDataPointer<unsigned int>();
          unsigned int* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              *p++ = wcstoul(text.c_str(), 0, 0);
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeUInt32, unsigned int>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeFloat)) {
          window = NodeToWindow(it);
          float* p = prop->GetDataPointer<float>();
          float* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              *p++ = ParseFloatW(text.c_str());
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeFloat, float>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeString8)) {
          window = NodeToWindow(it);
          eastl::string8* p = prop->GetDataPointer<eastl::string8>();
          eastl::string8* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              static_cast<ManagedString8&>(*p) = ConvertToString8Temp(text);
              ++p;
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeString8, eastl::string8>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeString16)) {
          window = NodeToWindow(it);
          eastl::string16* p = prop->GetDataPointer<eastl::string16>();
          eastl::string16* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              static_cast<ManagedString16&>(*p) = text;
              ++p;
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeString16, eastl::string16>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeKey)) {
          window = NodeToWindow(it);
          Key* p = prop->GetDataPointer<Key>();
          Key* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              SPKeyFromNameW(p, text.c_str(), 0, 0);
              ++p;
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeKey, Key>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeVector2)) {
          window = NodeToWindow(it);
          int n = 0;
          cSPVector2* p = prop->GetDataPointer<cSPVector2>();
          cSPVector2* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              (&v2.x)[n] = ParseFloatW(text.c_str());
              if (++n == 2) {
                ++p;
                n = 0;
                *p = v2;
              }
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeVector2, cSPVector2>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeVector3)) {
          window = NodeToWindow(it);
          int n = 0;
          cSPVector3* p = prop->GetDataPointer<cSPVector3>();
          cSPVector3* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              (&v3.x)[n] = ParseFloatW(text.c_str());
              if (++n == 3) {
                ++p;
                n = 0;
                *p = v3;
              }
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeVector3, cSPVector3>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeVector4)) {
          window = NodeToWindow(it);
          int n = 0;
          cSPVector4* pStart = prop->GetDataPointer<cSPVector4>();
          eastl::intrusive_list_node* endNode;
          typedef eastl::intrusive_list_node** (__thiscall* ChildEndFn)(EA::UTFWin::IWindow*, eastl::intrusive_list_node**);
          c = AsWindow(window)->ChildBegin().mpNode;
          if (c != *((*reinterpret_cast<ChildEndFn**>(AsWindow(window)))[52])(AsWindow(window), &endNode)) {
            cSPVector4* p = pStart;
            do {
              if (NodeToWindow(c)->GetId()) {
                childWindow = NodeToWindow(c);
                textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
                text = textEdit->GetText();
                (&v4.x)[n] = ParseFloatW(text.c_str());
                if (reinterpret_cast<int>(p) & 1) {
                  if (reinterpret_cast<int>(p) & 2) ++n; else ++n;
                } else {
                  if (reinterpret_cast<int>(p) & 2) ++n; else ++n;
                }
                if (n == 4) {
                  ++p;
                  n = 0;
                  *p = v4;
                }
              }
              c = c->mpNext;
            } while (c != *((*reinterpret_cast<ChildEndFn**>(AsWindow(window)))[52])(AsWindow(window), &endNode));
          }
          VariantPtr refVar(pStart);
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantConv<kPropTypeVector3>(refVar));
        } else if (type == (kPropTypeArray | kPropTypeColorRGB)) {
          window = NodeToWindow(it);
          int n = 0;
          cSPColorRGB color;
          cSPColorRGB* p = prop->GetDataPointer<cSPColorRGB>();
          cSPColorRGB* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              (&color.x)[n] = ParseFloatW(text.c_str());
              if (++n == 3) {
                ++p;
                n = 0;
                *p = color;
              }
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeColorRGB, cSPColorRGB>(pStart));
        } else if (type == (kPropTypeArray | kPropTypeColorRGBA)) {
          window = NodeToWindow(it);
          int n = 0;
          cSPColorRGBA color;
          cSPColorRGBA* p = prop->GetDataPointer<cSPColorRGBA>();
          cSPColorRGBA* pStart = p;
          for (c = AsWindow(window)->ChildBegin().mpNode;
               c != AsWindow(window)->ChildEnd().mpNode; c = c->mpNext) {
            if (NodeToWindow(c)->GetId()) {
              childWindow = NodeToWindow(c);
              textEdit = InterfaceCast<EA::UTFWinControls::IWinTextEdit, kIIDWinTextEdit>(childWindow);
              text = textEdit->GetText();
              (&color.x)[n] = ParseFloatW(text.c_str());
              if (n & 0x100) ++n; else ++n;
              if (n == 4) {
                ++p;
                n = 0;
                *p = color;
              }
            }
          }
          pList = propList;
          _ReadWriteBarrier();
          pList->SetProperty(id, VariantArr<kPropTypeColorRGBA, cSPColorRGBA>(pStart));
        }
      }
    }
  }

  EA::ResourceMan::GetManager()->WriteResource(propList, 0, 0, 0, 0);
  propList = 0;
  textEdit = 0;
  if (window) window = 0;
  if (childTextEdit) childTextEdit = 0;
  if (childWindow) childWindow = 0;
  ReloadPropResource();
}

// @ 0x00823a00
void SP::cSPUIPropertyEditor::Init()
{
  if (mInitialized) return;
  AssignRef(mPropUI, new ("UI/SPUIPropertyEditor/mPropUI", 0, 0, 0, 0) SP::cPropertyUI());
  if (mPropUI->Init(L"PropertyEditor", 0x40464100)) {
    mPropUI->PopulateGroupsGrid();
    mInitialized = true;
    EA::Messaging::Server* ms = SP::MessageServer();
    if (ms) {
      ms->AddHandler(this, kMsgTogglePropertyEditor);
      ms->AddHandler(this, kMsgQueryPropertyEditorActive);
    }
  } else {
    ClearRef(mPropUI);
  }
}

// @ 0x00823ac0
bool SP::cSPUIPropertyEditor::HandleMessage(unsigned int msg, void* arg)
{
  switch (msg) {
    case kMsgTogglePropertyEditor:
      if (SP::sAppProperties->mDirectProps[0x15] != 0) {
        if (mInitialized) {
          mPropUI.mpObject->PopulateGroupsGrid();
          mPropUI.mpObject->mLayout.SetVisibility(true);
          return true;
        }
        Init();
        mPropUI.mpObject->mLayout.SetVisibility(true);
        return true;
      }
      mPropUI.mpObject->mLayout.SetVisibility(false);
      return true;
    case kMsgQueryPropertyEditorActive:
      if (mPropUI.mpObject->mCurrentGroupID != 0 && mPropUI.mpObject->mCurrentInstanceID != 0)
        return true;
      return false;
  }
  return false;
}

// @ 0x00823b50
void SP::cPropertyUI::ProcessTextChange(EA::UTFWin::IWindow* window)
{
  UTFWinWindow* win = AsWindow(window);
  EA::UTFWin::IWindow* holder = mHolderWindow.mpObject;
  unsigned int id = (win->GetParent() != holder) ? AsWindow(win->GetParent())->GetId() : win->GetId();
  SP::cPropertyList* list = 0;
  SP::cIPropertyManager* pm = SP::PropertyManager();
  if (list) {
    SP::cPropertyList* old = list;
    list = 0;
    old->Release();
  }
  pm->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, &list);
  unsigned short type = list->GetProperty(id).mTypeId;
  if (type == kPropTypeInt32) ModifyInt32(window, false);
  else if (type == kPropTypeUInt32) ModifyUInt32(window, false);
  else if (type == kPropTypeFloat) ModifyFloat(window, false);
  else if (type == kPropTypeString16) ModifyString16(window, false);
  else if (type == kPropTypeString8) ModifyString8(window, false);
  else if (type == kPropTypeKey) ModifyResourceKey(window, false);
  else if (type == kPropTypeVector2) ModifyVec2(win->GetParent(), false);
  else if (type == kPropTypeVector3) ModifyVec3(win->GetParent(), false);
  else if (type == kPropTypeVector4) ModifyVec4(win->GetParent(), false);
  else if (type == kPropTypeColorRGB) ModifyRGB(win->GetParent(), false);
  else if (type == kPropTypeColorRGBA) ModifyRGBA(win->GetParent(), false);
  else {
    unsigned int u = type;
    if (u == (kPropTypeArray | kPropTypeInt32)) ModifyInt32(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeUInt32)) ModifyUInt32(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeFloat)) ModifyFloat(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeString16)) ModifyString16(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeString8)) ModifyString8(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeKey)) ModifyResourceKey(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeVector2)) ModifyVec2(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeVector3)) ModifyVec3(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeVector4)) ModifyVec4(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeColorRGB)) ModifyRGB(win->GetParent(), true);
    else if (u == (kPropTypeArray | kPropTypeColorRGBA)) ModifyRGBA(win->GetParent(), true);
  }
  if (list) {
    SP::cPropertyList* old = list;
    list = 0;
    old->Release();
  }
  if (list) list->Release();
}

TempString16 ConvertToString16Temp(const eastl::string8& src);  // 0x0093c6d0

// @ 0x00823e30
void SP::cPropertyUI::ProcessSpinnerButtons(unsigned int buttonID)
{
  typedef eastl::hash_map<unsigned int, EA::UTFWinControls::IWinTextEdit*,
                          eastl::hash<unsigned int>, eastl::equal_to<unsigned int>,
                          eastl::allocator, false> SpinnerMap;
  HashMapFindView<SpinnerMap>& map =
      static_cast<HashMapFindView<SpinnerMap>&>(mSpinnerToTextEditMap);
  SpinnerMap::node_type* node;
  {
    HashMapFindView<SpinnerMap>::Iter it = map.find(buttonID);
    node = it.mpNode;
  }
  if (node != map.mpBucketArray[map.mnBucketCount]) {
  unsigned int id;
  if (AsWindow(node->mValue.second->AsIWindow())->GetParent() != mHolderWindow) {
    id = AsWindow(AsWindow(node->mValue.second->AsIWindow())->GetParent())->GetId();
  } else {
    id = AsWindow(node->mValue.second->AsIWindow())->GetId();
  }
  ScopedRef<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(mCurrentInstanceID, mCurrentGroupID, propList.AsPPTypeParam());
  const EA::Variant& prop = propList->GetProperty(id);
  ManagedString16 text(node->mValue.second->GetText());
  const unsigned short& type = prop.mTypeId;

  if ((buttonID & 1) == 0) {
    if (type == kPropTypeInt32) {
      unsigned long v = wcstol(text.c_str(), 0, 0);
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%d", mIntIncrement + v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyInt32(node->mValue.second->AsIWindow(), false);
    } else if (type == kPropTypeUInt32) {
      unsigned long v = wcstoul(text.c_str(), 0, 0);
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%d", mIntIncrement + v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyUInt32(node->mValue.second->AsIWindow(), false);
    } else if (type == kPropTypeFloat) {
      double v = ParseFloatW(text.c_str());
      v += mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyFloat(node->mValue.second->AsIWindow(), false);
    } else if (type == kPropTypeVector2) {
      double v = ParseFloatW(text.c_str());
      v += mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyVec2(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeVector3) {
      double v = ParseFloatW(text.c_str());
      v += mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyVec3(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeVector4) {
      double v = ParseFloatW(text.c_str());
      v += mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyVec4(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeColorRGB) {
      double v = ParseFloatW(text.c_str());
      v += mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyRGB(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeColorRGBA) {
      double v = ParseFloatW(text.c_str());
      v += mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyRGBA(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else {
      unsigned int t = type;
      if (t == (kPropTypeArray | kPropTypeInt32)) {
        unsigned long v = wcstol(text.c_str(), 0, 0);
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", mIntIncrement + v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyInt32(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeUInt32)) {
        unsigned long v = wcstoul(text.c_str(), 0, 0);
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", mIntIncrement + v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyUInt32(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeFloat)) {
        double v = ParseFloatW(text.c_str());
        v += mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyFloat(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeVector2)) {
        double v = ParseFloatW(text.c_str());
        v += mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyVec2(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeVector3)) {
        double v = ParseFloatW(text.c_str());
        v += mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyVec3(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeVector4)) {
        double v = ParseFloatW(text.c_str());
        v += mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyVec4(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeColorRGB)) {
        double v = ParseFloatW(text.c_str());
        v += mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyRGB(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeColorRGBA)) {
        double v = ParseFloatW(text.c_str());
        v += mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyRGBA(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      }
    }
  } else {
    if (type == kPropTypeInt32) {
      unsigned long v = wcstol(text.c_str(), 0, 0);
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v - mIntIncrement);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyInt32(node->mValue.second->AsIWindow(), false);
    } else if (type == kPropTypeUInt32) {
      unsigned long v = wcstoul(text.c_str(), 0, 0);
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v - mIntIncrement);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyUInt32(node->mValue.second->AsIWindow(), false);
    } else if (type == kPropTypeFloat) {
      double v = ParseFloatW(text.c_str());
      v -= mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyFloat(node->mValue.second->AsIWindow(), false);
    } else if (type == kPropTypeVector2) {
      double v = ParseFloatW(text.c_str());
      v -= mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyVec2(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeVector3) {
      double v = ParseFloatW(text.c_str());
      v -= mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyVec3(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeVector4) {
      double v = ParseFloatW(text.c_str());
      v -= mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyVec4(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeColorRGB) {
      double v = ParseFloatW(text.c_str());
      v -= mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyRGB(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else if (type == kPropTypeColorRGBA) {
      double v = ParseFloatW(text.c_str());
      v -= mFloatIncrement;
      ManagedString8 s;
      StrSprintf(s.AsBasicString(), "%f", v);
      AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
      ModifyRGBA(AsWindow(node->mValue.second->AsIWindow())->GetParent(), false);
    } else {
      unsigned int t = type;
      if (t == (kPropTypeArray | kPropTypeInt32)) {
        unsigned long v = wcstol(text.c_str(), 0, 0);
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v - mIntIncrement);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyInt32(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeUInt32)) {
        unsigned long v = wcstoul(text.c_str(), 0, 0);
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v - mIntIncrement);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyUInt32(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeFloat)) {
        double v = ParseFloatW(text.c_str());
        v -= mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyFloat(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeVector2)) {
        double v = ParseFloatW(text.c_str());
        v -= mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyVec2(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeVector3)) {
        double v = ParseFloatW(text.c_str());
        v -= mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyVec3(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeVector4)) {
        double v = ParseFloatW(text.c_str());
        v -= mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyVec4(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeColorRGB)) {
        double v = ParseFloatW(text.c_str());
        v -= mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyRGB(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      } else if (t == (kPropTypeArray | kPropTypeColorRGBA)) {
        double v = ParseFloatW(text.c_str());
        v -= mFloatIncrement;
        ManagedString8 s;
        StrSprintf(s.AsBasicString(), "%f", v);
        AsWindow(node->mValue.second->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
        ModifyRGBA(AsWindow(node->mValue.second->AsIWindow())->GetParent(), true);
      }
    }
  }
  }
}


static const char kTextEditName[] = "UI/UI/WinTextEdit";  // 0x01419dec
extern "C" void* GetDefaultAllocator_009512c0() throw(...);     // 0x009512c0

namespace EA { namespace UTFWinControls {
struct WinTextEdit : public EA::UTFWin::Window, public EA::UTFWinControls::IWinTextEdit {
  uint8_t mRest[0x658 - 0x210];
  WinTextEdit();  // 0x0098c110
  static void* operator new(size_t size, int align, const char* name, void* alloc) {
    return AllocAligned(static_cast<unsigned int>(size), align, name, (EA::Allocator::ICoreAllocator *)alloc);
  }
  static void operator delete(void*, int, const char*, void*) {}
};
}}
using EA::UTFWinControls::WinTextEdit;

template <typename Vec>
static __forceinline unsigned int VecSize(const Vec& v)
{
  return (v.mpBegin == v.mpEnd) ? 0u : static_cast<unsigned int>(v.mpEnd - v.mpBegin);
}

template <typename Vec>
static __forceinline unsigned int VecSizePlus1(const Vec& v)
{
  return (v.mpBegin == v.mpEnd) ? 1u : static_cast<unsigned int>(v.mpEnd - v.mpBegin) + 1u;
}

template <typename Map, typename V>
struct HashMapAccessor : public Map {
  typedef typename Map::node_type node_type;
  struct Iter {
    node_type* mpNode;
    node_type** mpBucket;
  };
  struct InsertRet {
    Iter first;
    bool second;
  };
  struct FalseType { bool b; };
  InsertRet DoInsertValue(const eastl::pair<const unsigned int, V>& val, FalseType f);
  __declspec(noinline) V& operator[](const unsigned int& k) {
    unsigned int key = k;
    node_type** b = this->mpBucketArray + (key % this->mnBucketCount);
    for (node_type* n = *b; n; n = n->mpNext) {
      if (n->mValue.first == key) return n->mValue.second;
    }
    eastl::pair<const unsigned int, V> v = { key, 0 };
    FalseType f;
    f.b = false;
    return DoInsertValue(v, f).first.mpNode->mValue.second;
  }
};

template <typename Map, typename V>
static __forceinline void HashMapPut(Map& map, const unsigned int& key, V val)
{
  static_cast<HashMapAccessor<Map, V>&>(map)[key] = val;
}

template <typename T>
struct VecAccessor : public eastl::vector<T, eastl::sp_vector_allocator> {
  void DoInsertValue(T* position, const T& value);
  __forceinline void PushBack(const T& value) {
    T tmp = value;
    T* at = this->mpEnd;
    if (at < this->mpCapacity) {
      this->mpEnd = at + 1;
      if (at) *at = tmp;
    } else {
      DoInsertValue(at, tmp);
    }
  }
};

// @ 0x00820bb0
template <typename T>
static __forceinline void VecPushBack(eastl::vector<T, eastl::sp_vector_allocator>& vec, const T& value)
{
  static_cast<VecAccessor<T>&>(vec).PushBack(value);
}

// ---------------------------------------------------------------------------
// Slice s00824c20: cPropertyUI control-building helpers.
// ---------------------------------------------------------------------------
extern "C" void* __cdecl memmove_nd_011e0744(void* dst, const void* src, unsigned n);
extern const float g_gait_default_id;            // label height 0x013f1cac
extern const float gPropertyRowAdvance;          // 0x01419dd4
extern const char g_01419dd8[];                  // "UI/UI/WindowLayout" 0x01419dd8
void* __cdecl AllocWindow81(unsigned size, int align, const char* name, void* alloc);  // 0x009512d0
void* __cdecl ConstructWindow81(void* mem);     // 0x00962a10

template <typename T>
static inline void ClearVecRange81(eastl::vector<T*, eastl::sp_vector_allocator>& v)
{
  T** const first = v.begin();
  T** const last = v.end();
  memmove_nd_011e0744(first, last, (char*)v.mpEnd - (char*)last);
  v.mpEnd -= (last - first);
}

// @ 0x00824c20 ?ClearControlVectors@cPropertyUI@SP@@QAEXXZ
__declspec(noinline) void SP::cPropertyUI::ClearControlVectors()
{
  if (!mButton.empty()) ClearVecRange81(mButton);
  if (!mToggleButton.empty()) ClearVecRange81(mToggleButton);
  if (!mComboBox.empty()) ClearVecRange81(mComboBox);
  if (!mSpinner.empty()) ClearVecRange81(mSpinner);
  if (!mSlider.empty()) ClearVecRange81(mSlider);
  if (!mText.empty()) ClearVecRange81(mText);
  if (!mTextEdit.empty()) ClearVecRange81(mTextEdit);
  if (!mGrid.empty()) ClearVecRange81(mGrid);
  if (!mSubWindow.empty()) ClearVecRange81(mSubWindow);
}

struct il2c_vc0_s00824e10 {
    virtual void s0();
};
struct il2c_vc1_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int);
};
struct il2c_vc3_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc4_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc5_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual void s43(int);
};
struct il2c_vc7_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc8_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc9_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc10_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc11_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc12_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
struct il2c_vc13_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc14_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc15_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(float, float);
};
struct il2c_vc16_s00824e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_gm17_s00824e10 { void m(unsigned int); };
typedef void (il2c_gm17_s00824e10::*il2c_gp17_s00824e10)(unsigned int);
struct il2c_vc18_s00824e10 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_015a5d0e[];
struct C_00820bb0_s00824e10 { void FUN_00820bb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0093c5a0(...);
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00824e10
__declspec(noinline) void SP::cPropertyUI::AddLabel(const char* text)
{
    int v_l36;
    int v_l32[4];
    int v_l16[4];
    int t1005 = (int)this + 232;
    if (((int)(*(int*)((char*)this + 232))) == *(int*)((char*)t1005 + 4)) {
        v_l36 = 0;
    } else {
        v_l36 = (int)(((int)(((int)(((int)(*(volatile int*)((char*)t1005 + 4))) - *(int*)t1005)) >> 2)));
    }
    int t1014 = (int)WinText::CreateDefault((int)(-1), (unsigned int)(-1396751004));
    if (t1014 != 0) {
        ((il2c_vc0_s00824e10*)t1014)->s0();
    }
    (*(float*)&v_l32[0]) = (float)(float)0;
    (*(float*)&v_l32[1]) = (float)(float)0;
    (*(float*)&v_l32[2]) = (float)(((float)((float)(200.0f))));
    (*(float*)&v_l32[3]) = (float)(((float)((float)(50.0f))));
    ((il2c_vc2_s00824e10*)((int)((il2c_vc1_s00824e10*)t1014)->s4()))->s33((int)g_015a5d0e);
    ((il2c_vc4_s00824e10*)((int)((il2c_vc3_s00824e10*)t1014)->s4()))->s24((int)(((int)((int)&v_l32))));
    ((il2c_vc6_s00824e10*)((int)((il2c_vc5_s00824e10*)t1014)->s4()))->s43((int)((-4537933)));
    ((il2c_vc8_s00824e10*)((int)((il2c_vc7_s00824e10*)t1014)->s4()))->s23((int)((-1)));
    int t1077 = (int)((il2c_vc9_s00824e10*)t1014)->s4();
    int t1083 = (int)FUN_0093c5a0((unsigned int)(((int)((int)&v_l16))), text, (unsigned int)((-1)));
    ((il2c_vc10_s00824e10*)t1077)->s32((int)(((int)(*(int*)t1083))));
    int t1094 = (v_l16[0]);
    if (((int)(((int)(((int)((v_l16[2]))) - t1094)) & (-2))) > 2) {
        if (t1094 != 0) {
            operator delete[]((void *)t1094);
        }
    }
    ((il2c_vc12_s00824e10*)((int)((il2c_vc11_s00824e10*)t1014)->s4()))->s36();
    ((il2c_vc13_s00824e10*)t1014)->s5(1);
    ((il2c_vc15_s00824e10*)((int)((il2c_vc14_s00824e10*)t1014)->s4()))->s25((float)mCurrentX, (float)mCurrentY);
    mCurrentX = (float)(((float)(((float)mCurrentX) + (float)(210.0f))));
    int t1132 = *(int*)((char*)t1005 + 4);
    *(int*)&(text) = t1014;
    if ((unsigned int)t1132 < (unsigned int)*(int*)((char*)t1005 + 8)) {
        *(int*)((char*)t1005 + 4) = (int)(((int)(t1132 + 4)));
        if (t1132 != 0) {
            *(int*)t1132 = t1014;
        }
    } else {
        ((C_00820bb0_s00824e10*)t1005)->FUN_00820bb0(t1132, (unsigned int)(((int)((int)&text))));
    }
    int t1142 = *(int*)((char*)this + 100);
    int t1146 = ((int)(*(int*)t1142)) + 216;
    int t1147 = (int)((il2c_vc16_s00824e10*)(((int)(*(int*)((char*)(((int)(*(int*)t1005))) + (int)v_l36*4)))))->s4();
    (((il2c_gm17_s00824e10*)(t1142))->*(*(il2c_gp17_s00824e10*)&(*(int*)t1146)))((unsigned int)(t1147));
    ((il2c_vc18_s00824e10*)t1014)->s1();
}

struct WindowLayout : public EA::UTFWin::Window {
  uint8_t mRest[0x20c - sizeof(EA::UTFWin::Window)];
  WindowLayout();  // 0x00962a10
  static void* operator new(size_t size, int align, const char* name, void* alloc) {
    return AllocAligned(static_cast<unsigned int>(size), align, name, (EA::Allocator::ICoreAllocator *)alloc);
  }
  static void operator delete(void*, int, const char*, void*) {}
};

// @ 0x00824ff0
__declspec(noinline) unsigned int SP::cPropertyUI::AddGroup(unsigned int id)
{
  unsigned int idx = mSubWindow.empty() ? 0u : mSubWindow.size();
  EA::UTFWin::Window* w = new (4, g_01419dd8, GetDefaultAllocator_009512c0()) WindowLayout();
  ScopedRef<EA::UTFWin::IWindow> sw(w ? static_cast<EA::UTFWin::IWindow*>(w) : 0);
  EA::RectT<float> r = {0.0f, 0.0f, kEditH, kEditH};
  sw->SetArea(r);
  sw->SetId(id);
  sw->SetPosition(mCurrentX, mCurrentY);
  VecPushBack(mSubWindow, sw.mpObject);
  mHolderWindow->ChildAdd(mSubWindow[idx]);
  return idx;
}

// @ 0x00825110
__declspec(noinline) unsigned int SP::cPropertyUI::AddBool(unsigned int id, bool state, EA::UTFWin::IWindow* parent)
{
  unsigned int idx = mToggleButton.empty() ? 0u : mToggleButton.size();
  ScopedRef<EA::UTFWinControls::IWinButton> b(EA::UTFWinControls::WinButton::CreateDefault(2, 0, 0));
  b->SetButtonStateFlag(4, state);
  EA::RectT<float> r = {0.0f, 0.0f, kEditH, kEditH};
  AsWindow(b->AsIWindow())->SetArea(r);
  AsWindow(b->AsIWindow())->SetId(id);
  if (parent == mHolderWindow.mpObject) {
    AsWindow(b->AsIWindow())->SetPosition(mCurrentX, mCurrentY);
    AsWindow(b->AsIWindow())->SetCommandId(id);
    HashMapPut(mPropToToggleButtonMap, id, b.mpObject);
  } else {
    AsWindow(b->AsIWindow())->SetPosition(mCurrentX, 0.0f);
    unsigned int pid = AsWindow(parent)->GetId();
    AsWindow(b->AsIWindow())->SetCommandId(pid);
    HashMapPut(mPropToToggleButtonMap, pid, b.mpObject);
  }
  VecPushBack(mToggleButton, b.mpObject);
  mCurrentX += kAdv30;
  parent->ChildAdd(mToggleButton[idx]->AsIWindow());
  return idx;
}

// @ 0x008252b0
unsigned int SP::cPropertyUI::AddInt(unsigned int id, int value, EA::UTFWin::IWindow* parent)
{
  unsigned int idx = mTextEdit.empty() ? 0u : mTextEdit.size();
  unsigned int n0 = mButton.empty() ? 0u : mButton.size();
  unsigned int n1 = mButton.empty() ? 1u : mButton.size() + 1u;
  ScopedRef<EA::UTFWinControls::IWinButton> b1(EA::UTFWinControls::WinButton::CreateDefault(1, 0, 0));
  ScopedRef<EA::UTFWinControls::IWinButton> b2(EA::UTFWinControls::WinButton::CreateDefault(1, 0, 0));
  WinTextEdit* w = new (8, kTextEditName, GetDefaultAllocator_009512c0()) WinTextEdit();
  ScopedRef<EA::UTFWinControls::IWinTextEdit> te(w ? static_cast<EA::UTFWinControls::IWinTextEdit*>(w) : 0);
  EA::RectT<float> r1 = {0.0f, 0.0f, kRect1W, kRect2W};
  AsWindow(te->AsIWindow())->SetArea(r1);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorText, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackground, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextDisabled, 0xff777777);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundDisabled, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextSelected, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundSelected, 0xff43a2ff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextCaret, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundCaret, 0xff000000);
  te->SetTextStyle(0x015a4361u);
  ManagedString8 s;
  StrSprintf(s.AsBasicString(), "%d", value);
  AsWindow(te->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
  te->SetCaretPeriod(kQuarter);
  te->SetCursorAndAnchor(0, 0);
  te->SetTextEditFlag(EA::UTFWinControls::IWinTextEdit::kEditFlagsDefault, true);
  te->SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::kLineWrapModeSingleLine);
  te->SetUndoHistorySize(10);
  if (parent == mHolderWindow.mpObject) {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, mCurrentY);
    AsWindow(te->AsIWindow())->SetCommandId(id);
    HashMapPut(mPropToTextEditMap, id, te.mpObject);
  } else {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, 0.0f);
    unsigned int pid = AsWindow(parent)->GetId();
    AsWindow(te->AsIWindow())->SetCommandId(pid);
    HashMapPut(mPropToTextEditMap, pid, te.mpObject);
  }
  AsWindow(te->AsIWindow())->Invalidate();
  AsWindow(te->AsIWindow())->SetId(id);
  mCurrentX += kSpin80;
  EA::RectT<float> r2 = {0.0f, 0.0f, kRect2W, kRect2H};
  AsWindow(b1->AsIWindow())->SetArea(r2);
  AsWindow(b2->AsIWindow())->SetArea(r2);
  AsWindow(b1->AsIWindow())->SetTextStyle(0xaf14b67eu);
  AsWindow(b2->AsIWindow())->SetTextStyle(0xaf14b67eu);
  AsWindow(b1->AsIWindow())->SetText(gwPlus);
  AsWindow(b2->AsIWindow())->SetText(gLineBreakSeq);
  AsWindow(b1->AsIWindow())->SetId(0);
  AsWindow(b1->AsIWindow())->SetCommandId(mSpinnerButtonID);
  HashMapPut(mSpinnerToTextEditMap, mSpinnerButtonID, te.mpObject);
  ++mSpinnerButtonID;
  AsWindow(b2->AsIWindow())->SetId(0);
  AsWindow(b2->AsIWindow())->SetCommandId(mSpinnerButtonID);
  HashMapPut(mSpinnerToTextEditMap, mSpinnerButtonID, te.mpObject);
  ++mSpinnerButtonID;
  if (parent == mHolderWindow.mpObject) {
    AsWindow(b1->AsIWindow())->SetPosition(kSpin80, 0.0f);
    AsWindow(b2->AsIWindow())->SetPosition(kSpin80, kBtn2Y);
  } else {
    AsWindow(b1->AsIWindow())->SetPosition(kSpin80, 0.0f);
    AsWindow(b2->AsIWindow())->SetPosition(kSpin80, kBtn2Y);
  }
  mCurrentX += kAdv30;
  VecPushBack(mTextEdit, te.mpObject);
  VecPushBack(mButton, b1.mpObject);
  VecPushBack(mButton, b2.mpObject);
  static_cast<UTFWinWindow*>(parent)->ChildAdd(mTextEdit[idx]->AsIWindow());
  AsWindow(mTextEdit[idx]->AsIWindow())->ChildAdd(mButton[n0]->AsIWindow());
  AsWindow(mTextEdit[idx]->AsIWindow())->ChildAdd(mButton[n1]->AsIWindow());
  return idx;
}

// @ 0x00825930
unsigned int SP::cPropertyUI::AddFloat(unsigned int id, float value, EA::UTFWin::IWindow* parent)
{
  unsigned int idx = mTextEdit.empty() ? 0u : mTextEdit.size();
  unsigned int n0 = mButton.empty() ? 0u : mButton.size();
  unsigned int n1 = mButton.empty() ? 1u : mButton.size() + 1u;
  ScopedRef<EA::UTFWinControls::IWinButton> b1(EA::UTFWinControls::WinButton::CreateDefault(1, 0, 0));
  ScopedRef<EA::UTFWinControls::IWinButton> b2(EA::UTFWinControls::WinButton::CreateDefault(1, 0, 0));
  WinTextEdit* w = new (8, kTextEditName, GetDefaultAllocator_009512c0()) WinTextEdit();
  ScopedRef<EA::UTFWinControls::IWinTextEdit> te(w ? static_cast<EA::UTFWinControls::IWinTextEdit*>(w) : 0);
  EA::RectT<float> r1 = {0.0f, 0.0f, kRect1W, kRect2W};
  AsWindow(te->AsIWindow())->SetArea(r1);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorText, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackground, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextDisabled, 0xff777777);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundDisabled, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextSelected, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundSelected, 0xff43a2ff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextCaret, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundCaret, 0xff000000);
  te->SetTextStyle(0x015a4361u);
  ManagedString8 s;
  StrSprintf(s.AsBasicString(), "%f", static_cast<double>(value));
  AsWindow(te->AsIWindow())->SetText(ConvertToString16Temp(s).c_str());
  te->SetCaretPeriod(kQuarter);
  te->SetCursorAndAnchor(0, 0);
  te->SetTextEditFlag(EA::UTFWinControls::IWinTextEdit::kEditFlagsDefault, true);
  te->SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::kLineWrapModeSingleLine);
  te->SetUndoHistorySize(10);
  if (parent == mHolderWindow.mpObject) {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, mCurrentY);
    AsWindow(te->AsIWindow())->SetCommandId(id);
    HashMapPut(mPropToTextEditMap, id, te.mpObject);
  } else {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, 0.0f);
    unsigned int pid = AsWindow(parent)->GetId();
    AsWindow(te->AsIWindow())->SetCommandId(pid);
    HashMapPut(mPropToTextEditMap, pid, te.mpObject);
  }
  AsWindow(te->AsIWindow())->Invalidate();
  AsWindow(te->AsIWindow())->SetId(id);
  mCurrentX += 80.0f;
  EA::RectT<float> r2 = {0.0f, 0.0f, kRect2W, kRect2H};
  AsWindow(b1->AsIWindow())->SetArea(r2);
  AsWindow(b2->AsIWindow())->SetArea(r2);
  AsWindow(b1->AsIWindow())->SetTextStyle(0xaf14b67eu);
  AsWindow(b2->AsIWindow())->SetTextStyle(0xaf14b67eu);
  AsWindow(b1->AsIWindow())->SetText(gwPlus);
  AsWindow(b2->AsIWindow())->SetText(gLineBreakSeq);
  AsWindow(b1->AsIWindow())->SetId(0);
  AsWindow(b1->AsIWindow())->SetCommandId(mSpinnerButtonID);
  HashMapPut(mSpinnerToTextEditMap, mSpinnerButtonID, te.mpObject);
  ++mSpinnerButtonID;
  AsWindow(b2->AsIWindow())->SetId(0);
  AsWindow(b2->AsIWindow())->SetCommandId(mSpinnerButtonID);
  HashMapPut(mSpinnerToTextEditMap, mSpinnerButtonID, te.mpObject);
  ++mSpinnerButtonID;
  if (parent == mHolderWindow.mpObject) {
    AsWindow(b1->AsIWindow())->SetPosition(kSpin80, 0.0f);
    AsWindow(b2->AsIWindow())->SetPosition(kSpin80, kBtn2Y);
  } else {
    AsWindow(b1->AsIWindow())->SetPosition(kSpin80, 0.0f);
    AsWindow(b2->AsIWindow())->SetPosition(kSpin80, kBtn2Y);
  }
  mCurrentX += 30.0f;
  VecPushBack(mTextEdit, te.mpObject);
  VecPushBack(mButton, b1.mpObject);
  VecPushBack(mButton, b2.mpObject);
  static_cast<UTFWinWindow*>(parent)->ChildAdd(mTextEdit[idx]->AsIWindow());
  AsWindow(mTextEdit[idx]->AsIWindow())->ChildAdd(mButton[n0]->AsIWindow());
  AsWindow(mTextEdit[idx]->AsIWindow())->ChildAdd(mButton[n1]->AsIWindow());
  return idx;
}

// @ 0x00825fc0
unsigned int SP::cPropertyUI::AddString(unsigned int id, const wchar_t* text, EA::UTFWin::IWindow* parent)
{
  unsigned int idx = mTextEdit.empty() ? 0u : mTextEdit.size();
  WinTextEdit* w = new (8, kTextEditName, GetDefaultAllocator_009512c0()) WinTextEdit();
  ScopedRef<EA::UTFWinControls::IWinTextEdit> te(w ? static_cast<EA::UTFWinControls::IWinTextEdit*>(w) : 0);
  EA::RectT<float> r1 = {0.0f, 0.0f, kEditW, kEditH};
  AsWindow(te->AsIWindow())->SetArea(r1);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorText, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackground, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextDisabled, 0xff777777);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundDisabled, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextSelected, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundSelected, 0xff43a2ff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextCaret, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundCaret, 0xff000000);
  te->SetTextStyle(0x015a4361u);
  AsWindow(te->AsIWindow())->SetText(text);
  te->SetCaretPeriod(kQuarter);
  te->SetCursorAndAnchor(0, 0);
  te->SetTextEditFlag(EA::UTFWinControls::IWinTextEdit::kEditFlagsDefault, true);
  te->SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::kLineWrapModeSingleLine);
  te->SetUndoHistorySize(10);
  AsWindow(te->AsIWindow())->Invalidate();
  AsWindow(te->AsIWindow())->SetId(id);
  if (parent == mHolderWindow.mpObject) {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, mCurrentY);
  } else {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, 0.0f);
    id = AsWindow(parent)->GetId();
  }
  AsWindow(te->AsIWindow())->SetCommandId(id);
  HashMapPut(mPropToTextEditMap, id, te.mpObject);
  VecPushBack(mTextEdit, te.mpObject);
  mCurrentX += kRowAdvance;
  static_cast<UTFWinWindow*>(parent)->ChildAdd(mTextEdit[idx]->AsIWindow());
  return idx;
}

// @ 0x00826290
unsigned int SP::cPropertyUI::AddKey(unsigned int id, const wchar_t* text, EA::UTFWin::IWindow* parent)
{
  unsigned int idx = mTextEdit.empty() ? 0u : mTextEdit.size();
  WinTextEdit* w = new (8, kTextEditName, GetDefaultAllocator_009512c0()) WinTextEdit();
  ScopedRef<EA::UTFWinControls::IWinTextEdit> te(w ? static_cast<EA::UTFWinControls::IWinTextEdit*>(w) : 0);
  EA::RectT<float> r1 = {0.0f, 0.0f, kEditW, kEditH};
  AsWindow(te->AsIWindow())->SetArea(r1);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorText, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackground, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextDisabled, 0xff777777);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundDisabled, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextSelected, 0xffffffff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundSelected, 0xff43a2ff);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorTextCaret, 0xff000000);
  te->SetColor(EA::UTFWinControls::IWinTextEdit::kColorBackgroundCaret, 0xff000000);
  te->SetTextStyle(0x15a4361u);
  te->SetCaretPeriod(kQuarter);
  te->SetCursorAndAnchor(0, 0);
  AsWindow(te->AsIWindow())->SetText(text);
  te->SetTextEditFlag(EA::UTFWinControls::IWinTextEdit::kEditFlagsDefault, true);
  te->SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::kLineWrapModeSingleLine);
  te->SetUndoHistorySize(10);
  AsWindow(te->AsIWindow())->SetId(id);
  AsWindow(te->AsIWindow())->Invalidate();
  VecPushBack(mTextEdit, te.mpObject);
  if (parent == mHolderWindow.mpObject) {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, mCurrentY);
    AsWindow(te->AsIWindow())->SetCommandId(id);
    HashMapPut(mPropToTextEditMap, id, te.mpObject);
  } else {
    AsWindow(te->AsIWindow())->SetPosition(mCurrentX, 0.0f);
    id = static_cast<UTFWinWindow*>(parent)->GetId();
    AsWindow(te->AsIWindow())->SetCommandId(id);
    HashMapPut(mPropToTextEditMap, id, te.mpObject);
  }
  mCurrentX += kRowAdvance;
  static_cast<UTFWinWindow*>(parent)->ChildAdd(mTextEdit[idx]->AsIWindow());
  return idx;
}

// @ 0x00826560
PropertyUIDestroy::~PropertyUIDestroy()
{
  if (mEditorDialog.mpObject) mEditorDialog = 0;
  if (mScrollbar.mpObject) mScrollbar = 0;
  if (mHolderWindow.mpObject) mHolderWindow = 0;
  if (mChooserDialog.mpObject) mChooserDialog = 0;
  if (mTitleText.mpObject) mTitleText = 0;
  reinterpret_cast<SP::cPropertyUI*>(this)->ClearControlVectors();
  if (mGroupsGrid.mpObject) {
    mGroupsGrid.mpObject->ClearAllCells();
    mGroupsGrid = 0;
  }
  if (mPropsGrid.mpObject) {
    mPropsGrid.mpObject->ClearAllCells();
    mPropsGrid = 0;
  }
  if (mSpinnerToTextEditMap.mnElementCount) mSpinnerToTextEditMap.clear();
  if (mPropToTextEditMap.mnElementCount) mPropToTextEditMap.clear();
  if (mPropToToggleButtonMap.mnElementCount) mPropToToggleButtonMap.clear();
}

// @ 0x008268b0
void SP::cPropertyUI::ClearAllPropertyControls()
{
  mCurrentX = 0.0f;
  mCurrentY = 10.0f;
  mCurrentWindowX = 8.0f;
  mCurrentWindowY = 60.0f;
  AsWindow(mHolderWindow)->SetPosition(8.0f, 60.0f);
  mRefreshScrollVal = mPreviousScrollVal;
  mPreviousScrollVal = 0.0f;
  mScrollbar->SetValue(0, true);
  AsWindow(mHolderWindow)->ChildDeleteAll();
  ClearControlVectors();
}

struct WideStr : public eastl::string16 {
  WideStr() {
    mpBegin = gEmptyString16;
    mpEnd = gEmptyString16;
    mpCapacity = gEmptyString16 + 1;
  }
  ~WideStr() { DeallocateSelf(); }
  void DeallocateSelf();  // 0x00933960
};
WideStr ConvertToKeyString16(const eastl::string8& src);  // 0x0093c6d0

inline void SP::cPropertyUI::AddNewLine()
{
  mCurrentX = 0.0f;
  mCurrentY += 30.0f;
}

// @ 0x00826960
void SP::cPropertyUI::LoadPropFile(unsigned int groupID, unsigned int instanceID, bool refresh)
{
  unsigned int za2 = groupID, za3 = groupID;
  mCurrentGroupID = za2;
  mCurrentInstanceID = instanceID;
  ClearAllPropertyControls();
  mSpinnerButtonID = 0;

  ScopedRef<SP::cPropertyList> propList;
  ManagedUIntVectorNoGS ids;
  cSPVector2 vector2;
  cSPVector3 vector3;
  cSPVector4 vector4;
  cSPColorRGB colorRGB;
  cSPColorRGBA colorRGBA;
  SP::cIPropertyManager* propManager = SP::PropertyManager();
  propManager->GetPropertyList(instanceID, za3, propList.AsPPTypeParam());

  HashMapClear(mSpinnerToTextEditMap);
  HashMapClear(mPropToTextEditMap);
  HashMapClear(mPropToToggleButtonMap);

  if (propList) {
    propList->GetPropertyIDs(ids.AsVec());
    if (!ids.empty()) {
      int count = static_cast<int>(ids.size());
      for (int i = 0; i < count; i++) {
        const char* name = propManager->GetNameFromID(ids[i]);
        const PropertyVariant* prop = AsPropertyVariant(propList->GetProperty(ids[i]));
        uint16_t type = prop->mTypeId;

        if (type == kPropTypeBool) {
          if (*prop->GetBoolUnchecked())
            AddBool(ids[i], true, mHolderWindow);
          else
            AddBool(ids[i], false, mHolderWindow);
          AddLabel(name);
          AddNewLine();
        } else if (type == kPropTypeInt32) {
          AddLabel(name);
          AddInt(ids[i], *prop->GetInt32Value(), mHolderWindow);
          AddNewLine();
        } else if (type == kPropTypeUInt32) {
          AddLabel(name);
          AddInt(ids[i], *prop->GetUInt32Value(), mHolderWindow);
          AddNewLine();
        } else if (type == kPropTypeFloat) {
          AddLabel(name);
          AddFloat(ids.AsVec()->mpBegin[i], prop->GetFloat()[(za2 + za3) - 2 * groupID], mHolderWindow.mpObject);
          AddNewLine();
        } else if (type == kPropTypeString8) {
          AddLabel(name);
          AddString(ids[i], ConvertToKeyString16(*prop->GetString8()).c_str(), mHolderWindow);
          AddNewLine();
        } else if (type == kPropTypeString16) {
          AddLabel(name);
          AddString(ids[i], prop->GetString16()->c_str(), mHolderWindow);
          AddNewLine();
        } else if (type == kPropTypeKey) {
          ResourceManagerSlot31* resourceManager = reinterpret_cast<ResourceManagerSlot31*>(EA::ResourceMan::GetManager());
          const Key* key = prop->GetKey();
          WideStr keyName;
          resourceManager->GetNameFromKey(*key, keyName);
          AddLabel(name);
          AddKey(ids[i], keyName.c_str(), mHolderWindow);
          AddNewLine();
        } else if (type == kPropTypeVector2) {
          vector2 = *prop->GetVector2();
          AddLabel(name);
          AddNewLine();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddFloat(1, vector2.x, mSubWindow[window]);
          AddFloat(2, vector2.y, mSubWindow[window]);
          AddNewLine();
        } else if (type == kPropTypeVector3) {
          vector3 = *prop->GetVector3();
          AddLabel(name);
          AddNewLine();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddFloat(1, vector3.x, mSubWindow[window]);
          AddFloat(2, vector3.y, mSubWindow[window]);
          AddFloat(3, vector3.z, mSubWindow[window]);
          AddNewLine();
        } else if (type == kPropTypeVector4) {
          vector4 = *prop->GetVector4();
          AddLabel(name);
          AddNewLine();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddFloat(1, vector4.x, mSubWindow[window]);
          AddFloat(2, vector4.y, mSubWindow[window]);
          AddFloat(2, vector4.z, mSubWindow[window]);  // sic: retail passes 2 twice
          AddFloat(4, vector4.w, mSubWindow[window]);
          AddNewLine();
        } else if (type == kPropTypeColorRGB) {
          {
            const cSPColorRGB* pColor = prop->GetColorRGB();
            colorRGB.x = pColor->x;
            colorRGB.y = pColor->y;
            colorRGB.z = pColor->z;
          }
          AddLabel(name);
          AddNewLine();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddFloat(1, colorRGB.x, mSubWindow[window]);
          AddFloat(2, colorRGB.y, mSubWindow[window]);
          AddFloat(3, colorRGB.z, mSubWindow[window]);
          AddNewLine();
        } else if (type == kPropTypeColorRGBA) {
          {
            const cSPColorRGBA* pColor = prop->GetColorRGBA();
            colorRGBA.x = pColor->x;
            colorRGBA.y = pColor->y;
            colorRGBA.z = pColor->z;
            colorRGBA.w = pColor->w;
          }
          AddLabel(name);
          AddNewLine();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddFloat(1, colorRGBA.x, mSubWindow[window]);
          AddFloat(2, colorRGBA.y, mSubWindow[window]);
          AddFloat(3, colorRGBA.z, mSubWindow[window]);
          AddFloat(4, colorRGBA.w, mSubWindow[window]);
          AddNewLine();
        } else if (type == (kPropTypeArray | kPropTypeBool)) {
          int n = prop->GetElementCount();
          const bool* values = prop->GetDataPointer<const bool>();
          AddLabel(name);
          AddNewLine();
          int window = static_cast<int>(AddGroup(ids[i]));
          for (int j = 0; j < n; j++) {
            if (values[j])
              AddBool(j + 1, true, mSubWindow[window]);
            else
              AddBool(j + 1, false, mSubWindow[window]);
            if (values == 0)
              AddNewLine();
            else if (values == reinterpret_cast<const bool*>(1))
              AddNewLine();
            else
              AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeInt32)) {
          int n = prop->GetElementCount();
          const int* values = prop->GetDataPointer<const int>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            AddInt(j + 1, values[j], mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeUInt32)) {
          int n = prop->GetElementCount();
          const uint32_t* values = prop->GetDataPointer<const uint32_t>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            AddInt(j + 1, values[j], mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeFloat)) {
          int n = prop->GetElementCount();
          const float* values = prop->GetDataPointer<const float>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            AddFloat(j + 1, values[j], mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeString8)) {
          int n = prop->GetElementCount();
          const eastl::string8* values = prop->GetDataPointer<const eastl::string8>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            AddString(j + 1, ConvertToKeyString16(values[j]).c_str(), mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeString16)) {
          int n = prop->GetElementCount();
          const eastl::string16* values = prop->GetDataPointer<const eastl::string16>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            AddString(j + 1, values[j].c_str(), mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeKey)) {
          ResourceManagerSlot31* resourceManager = reinterpret_cast<ResourceManagerSlot31*>(EA::ResourceMan::GetManager());
          int n = prop->GetElementCount();
          const Key* values = prop->GetDataPointer<const Key>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          WideStr keyName;
          for (int j = 0; j < n; j++) {
            resourceManager->GetNameFromKey(values[j], keyName);
            AddKey(j + 1, keyName.c_str(), mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeVector2)) {
          int n = prop->GetElementCount();
          const cSPVector2* values = prop->GetDataPointer<const cSPVector2>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            vector2 = values[j];
            AddFloat(j + 1, vector2.x, mSubWindow[window]);
            AddFloat(j + 2, vector2.y, mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeVector3)) {
          int n = prop->GetElementCount();
          const cSPVector3* values = prop->GetDataPointer<const cSPVector3>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            vector3 = values[j];
            AddFloat(j + 1, vector3.x, mSubWindow[window]);
            AddFloat(j + 2, vector3.y, mSubWindow[window]);
            AddFloat(j + 3, vector3.z, mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeVector4)) {
          int n = prop->GetElementCount();
          const cSPVector4* values = prop->GetDataPointer<const cSPVector4>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            vector4 = values[j];
            AddFloat(j + 1, vector4.x, mSubWindow[window]);
            AddFloat(j + 2, vector4.y, mSubWindow[window]);
            AddFloat(j + 3, vector4.z, mSubWindow[window]);
            AddFloat(j + 4, vector4.w, mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeColorRGB)) {
          int n = prop->GetElementCount();
          const cSPVector3* values = prop->GetDataPointer<const cSPVector3>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            vector3 = values[j];
            AddFloat(j + 1, vector3.x, mSubWindow[window]);
            AddFloat(j + 2, vector3.y, mSubWindow[window]);
            AddFloat(j + 3, vector3.z, mSubWindow[window]);
            AddNewLine();
          }
        } else if (type == (kPropTypeArray | kPropTypeColorRGBA)) {
          int n = prop->GetElementCount();
          const cSPVector4* values = prop->GetDataPointer<const cSPVector4>();
          int window = static_cast<int>(AddGroup(ids[i]));
          AddLabel(name);
          AddNewLine();
          for (int j = 0; j < n; j++) {
            vector4 = values[j];
            AddFloat(j + 1, vector4.x, mSubWindow[window]);
            AddFloat(j + 2, vector4.y, mSubWindow[window]);
            AddFloat(j + 3, vector4.z, mSubWindow[window]);
            AddFloat(j + 4, vector4.w, mSubWindow[window]);
            AddNewLine();
          }
        }
      }

      mScrollRatio = mCurrentY / mScrollHeight;
      if (mScrollRatio > 1.0f) {
        float visibleRange = static_cast<float>(mScrollbar->GetMaximumValue()) / mScrollRatio;
        int newMax = SseRoundToInt(visibleRange);
        mScrollbar->SetVisibleRange(newMax, true);
      }
      if (refresh) {
        mScrollbar->SetValue(SseRoundToInt(mRefreshScrollVal), true);
      }
      ManuallyClipControls();
    }
  }
}

// @ 0x00827bf0
bool SP::cPropertyUI::DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message)
{
  if (!mLayout.IsVisible()) return false;
  if (message.mType == EA::UTFWin::Message::kTypeKeyDown && MsgArg2(message) == 0 && MsgArg1(message) == 0x0d)
    returnPressed = true;

  const EA::UTFWin::Message* __restrict msg = &message;
  if (msg->mType == static_cast<unsigned int>(EA::UTFWinControls::IWinDialog::kDialogBoxClosePressed)) {
    unsigned int param = MsgArg0(*msg);
    if (param == kChooserDialog) {
      AsWindow(mChooserDialog->AsIWindow())->SetFlag(1, false);
      return true;
    }
    if (param == kEditorDialog) {
      SP::sAppProperties->SetBoolProperty(0x15, SP::sAppProperties->mDirectProps[0x15] == 0);
      SP::MessageServer()->MessageSend(kMsgTogglePropertyEditor, 0, 0);
      return true;
    }
  }
  if (msg->mType == static_cast<unsigned int>(EA::UTFWinControls::IWinTextEdit::kEditMessageTextChanged)) {
    eastl::hash_node<eastl::pair<const unsigned int, EA::UTFWinControls::IWinTextEdit*> >* node =
        HashMapFindNode(mPropToTextEditMap, MsgArg0(*msg));
    if (node != HashMapEndNode(mPropToTextEditMap)) {
      ProcessTextChange(node->mValue.second->AsIWindow());
      returnPressed = false;
      return true;
    }
  }
  if (msg->mType == static_cast<unsigned int>(EA::UTFWinControls::IWinButton::kBtnMessageClicked)) {
    unsigned int id = MsgArg0(*msg);
    switch (id) {
      case kButtonSave:
        SavePropFile();
        return true;
      case kButtonChooser:
        AsWindow(mChooserDialog->AsIWindow())->SetFlag(1, true);
        return true;
      case kHideChooserButton:
        AsWindow(mChooserDialog->AsIWindow())->SetFlag(1, false);
        return true;
      default: {
        eastl::hash_node<eastl::pair<const unsigned int, EA::UTFWinControls::IWinButton*> >* node =
            HashMapFindNode(mPropToToggleButtonMap, id);
        if (node != HashMapEndNode(mPropToToggleButtonMap)) {
          ProcessToggleButton(node->mValue.second->AsIWindow());
          return true;
        }
        ProcessSpinnerButtons(id);
        return true;
      }
    }
  }
  if (msg->mType == static_cast<unsigned int>(EA::UTFWinControls::IWinScrollbar::kScrollbarMessageValueChanged) &&
      MsgArg0(*msg) == kScrollbar) {
    float val = static_cast<float>(mScrollbar->GetValue());
    float delta = val - mPreviousScrollVal;
    mPreviousScrollVal = val;
    mCurrentWindowY -= mScrollRatio * delta;
    AsWindow(mHolderWindow)->SetPosition(mCurrentWindowX, mCurrentWindowY);
    ManuallyClipControls();
    return true;
  }
  if (msg->mType == static_cast<unsigned int>(EA::UTFWinControls::IWinGrid::kMessageSingleClick)) {
    unsigned int id = MsgArg0(*msg);
    switch (id) {
      case kGroupsGrid: {
        int col;
        int row;
        if (mGroupsGrid->GetSelection(col, row)) {
          mCurrentGroupID = ExtraDataToId(mGroupsGrid->GetCellExtraData(col, row));
          PopulatePropsGrid(mCurrentGroupID);
        }
        return true;
      }
      case kPropsGrid: {
        int col;
        int row;
        wchar_t* titleText;
        if (mPropsGrid->GetSelection(col, row)) {
          unsigned int instanceId = ExtraDataToId(mPropsGrid->GetCellExtraData(col, row));
          if (!instanceId) break;
          mPropsGrid->GetCellTextValue(col, row, titleText);
          AsWindow(mTitleText->AsIWindow())->SetFlag(1, true);
          AsWindow(mTitleText->AsIWindow())->SetText(titleText);
          AsWindow(mTitleText->AsIWindow())->Invalidate();
          LoadPropFile(mCurrentGroupID, instanceId, false);
        }
        return true;
      }
      default:
        return false;
    }
    return true;
  }
  return false;
}

// @ 0x00b5f950
// EA::AutoRefCount<IWinText>::operator=(IWinText*): retail keeps it out of line; the body is the header's.
template EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);

// Globals this file owns
const char g_01419dd8[] = "UI/UI/SubWindow";   // 0x01419dd8
