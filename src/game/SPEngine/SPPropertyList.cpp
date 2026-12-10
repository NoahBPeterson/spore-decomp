// src/game/SPEngine/SPPropertyList.cpp
// Object file: SPEngine/SPPropertyList.obj.

#include "game/types.h"
#include "SP/cPropertyList.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cResourceBase.h"
#include "SP/cPollinator.h"
#include "SP/Pollen/cAssetDirectory.h"
#include "EA/Variant.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/ZoneObject.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"
#include "eastl/vector_map.h"
#include "eastl/fixed_vector.h"
#include "eastl/map.h"
#include <new>
#include <string.h>
#include <intrin.h>

extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

typedef eastl::pair<unsigned int, EA::Variant> PropPair;
typedef unsigned __int64 u64;

// unnamed retail callees and globals (address in the comment)
extern EA::Variant g_sNullVariant;                                            // 0x016027d0
extern const float kDefaultFloat;                                             // 0x015d1168
extern const int kDefaultInt;                                                 // 0x015d1160

void* EASTLAllocate(uint32_t size, const char* name, int flags,
                    int debugFlags, const char* file, int line);              // 0x00f473a0
void EASTLFree(void* p);                                                      // 0x00f47380
void ZoneFree(void* p) throw();                                               // 0x00f47380
void* PollNew(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
void* operator new[](size_t size, const char* pName, int flags,
                     unsigned debugFlags, const char* file, int line);        // 0x00f473a0
void Memset32(void* dest, int value, int count);                              // 0x0092cb00
void* MemCopy(void* d, const void* s, size_t n);                              // 0x011e0744
void PairsCopyBytes(void* dst, const void* src, unsigned int size);           // 0x011e0744

void* PropertyManager();                                                      // 0x0067de30
void* GetSaveArea(uint32_t id);                                               // 0x006b1f90 (SP::GetSaveArea)
SP::cPollinator* GetPollinator();                                             // 0x0067cb30

namespace EA {
namespace IO {
bool ReadInt32(IStream* stream, void* pData, unsigned int count, int flags);  // 0x0093a780
bool ReadUint64(IStream* stream, uint64_t* pData, uint32_t count, int flags); // 0x0093a800
bool WriteUint32(IStream* stream, const void* pData, unsigned int count, int flags); // 0x0093aa70
bool WriteUint64(IStream* stream, const uint64_t* pData, uint32_t count, int flags); // 0x0093ab10
}  // namespace IO
namespace Messaging {
void RemoveHandler(void* server, void* handler, void* msgId, void* arg3, void* arg4); // 0x00571db0
}  // namespace Messaging
}  // namespace EA

bool WriteVariant(EA::IO::IStream* stream, EA::Variant* value, int flags);    // 0x00694440
EA::Variant& __fastcall VariantAssignCopy(EA::Variant* self, int reserved,
                                          const EA::Variant& o);              // 0x00542b80
void __fastcall VariantCopyAssign(EA::Variant* dst, int unused,
                                  const EA::Variant* src);                    // 0x00542b80

struct VariantSetter {
  EA::Variant& SetBool(const bool& v);                                        // 0x00422e20
  EA::Variant& SetInt(const int& v);                                          // 0x00422eb0
  EA::Variant& SetFloat(const float& v);                                      // 0x00428060
};

// Variant type-conversion helpers on stack-allocated EA::Variant
struct VariantOps {
  void* ToStr(const void* src);    // 0x006a19b0
  void* ToInt(const void* src);    // 0x0060d990
  void* ToFloat(const void* src);  // 0x006a1a10
};

static const void* VariantData(const EA::Variant* v, unsigned short tA,
                               unsigned short tB, unsigned int emptyAddr) {
  unsigned short t = v->mTypeId;
  if (t == tA || t == tB) {
    if ((v->mFlags & 0x30) == 0)
      return (const void*)(-(unsigned)(t != 0) & (unsigned)(size_t)v);
    return *(const void**)(const void*)v;
  }
  return (const void*)(size_t)emptyAddr;
}

struct VariantTemp {
  unsigned int mData[4];
  unsigned short mFlags;
  unsigned short mTypeId;
  void Destruct(bool);  // 0x0093db80
};

extern const bool kDefaultBoolValue;  // 0x015d115d

static __forceinline const void* VariantData(const EA::Variant* v, unsigned short tA,
                                             unsigned short tB, const void* emptyPtr) {
  unsigned short t = v->mTypeId;
  if (t == tA || t == tB) {
    if (v->mFlags & 0x30)
      return *(const void**)(const void*)v;
    return t ? (const void*)v : (const void*)0;
  }
  return emptyPtr;
}

#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace eastl {

const PropPair* lower_bound(const PropPair* first, const PropPair* last,
                            const unsigned int* key, unsigned char comp);     // 0x00612db0
PropPair* lower_bound(PropPair* first, PropPair* last,
                      const unsigned int* key, unsigned char comp);           // 0x00612db0

struct MapCompare {};

struct fixed_vector_allocator {
  const char* mpName;
  void* mpPoolBegin;
  void deallocate(void* p) {
    if (p != mpPoolBegin) EASTLFree(p);
  }
  void* allocate(size_t n) {
    return EASTLAllocate((uint32_t)n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
  }
};

struct PropVector {
  PropPair* mpBegin;
  PropPair* mpEnd;
  PropPair* mpCapacity;
  fixed_vector_allocator mAllocator;

  void reserve(size_t n);                                                     // 0x00613020
  PropPair* DoRealloc(size_t n, const PropPair* first, int tag);              // 0x00612ea0
  void DestructRangeV(PropPair* first, PropPair* last);                       // 0x00685a30
  void assign(const PropPair* first, const PropPair* last, int tag);          // 0x00613140
  PropPair* erase(PropPair* first, PropPair* last);
};

}  // namespace eastl

// Kept for 0x00613240 in equivalent.txt (symbol name must remain exact)
namespace EA {
struct Variant_s0061_3240 {
  char mData[16];
  uint16_t mFlags;
  uint16_t mTypeId;
  Variant_s0061_3240& Assign(const Variant_s0061_3240& x);                    // 0x00542b80
  void Destruct(int);                                                         // 0x0093db80
  Variant_s0061_3240() : mFlags(0), mTypeId(0) {}
  Variant_s0061_3240(const Variant_s0061_3240& x) : mFlags(0), mTypeId(0) { Assign(x); }
  ~Variant_s0061_3240() {
    if (mFlags & 4) Destruct(0);
  }
};
}  // namespace EA

namespace eastl {

template <class T1, class T2>
struct pair_s0061_3240 {
  T1 first;
  T2 second;
  pair_s0061_3240() : second() {}
  pair_s0061_3240(const T1& a, const T2& b) : first(a), second(b) {}
  pair_s0061_3240(const pair_s0061_3240& x) : first(x.first), second(x.second) {}
  pair_s0061_3240& operator=(const pair_s0061_3240& x) {
    first = x.first;
    second.Assign(x.second);
    return *this;
  }
};
typedef pair_s0061_3240<uint32_t, EA::Variant_s0061_3240> PropPair_s0061_3240;

struct PropVector_s0061_3240 {
  PropPair_s0061_3240* mpBegin;
  PropPair_s0061_3240* mpEnd;
  PropPair_s0061_3240* mpCapacity;
  fixed_vector_allocator mAllocator;

  PropPair_s0061_3240* DoAllocate(size_t n) {
    return n ? (PropPair_s0061_3240*)mAllocator.allocate(n * sizeof(PropPair_s0061_3240)) : 0;
  }
  void DoInsertValue(PropPair_s0061_3240* position, const PropPair_s0061_3240& value); // 0x00613240
};

class pvector {
 public:
  PropPair* mpBegin;
  PropPair* mpEnd;
  PropPair* mpCapacity;

  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  unsigned int capacity() const { return (unsigned int)(mpCapacity - mpBegin); }

  pvector& operator=(const pvector& x);
  void resize(unsigned int n);
  PropPair* erase(PropPair* first, PropPair* last);
  PropPair* insert(PropPair* position, const PropPair& value);                // 0x006a2940
  void DoInsertValue(PropPair* position, const PropPair& value);              // 0x006a22a0
  void DoInsertValues(PropPair* position, unsigned int n, const PropPair& value); // 0x006a2010
  PropPair* ReallocM(unsigned int n, PropPair* first, PropPair* last);        // 0x006a1d80
  void DestroyM(PropPair* first, PropPair* last);                             // 0x00685a30
  PropPair* DoAllocate(unsigned int n);
};

}  // namespace eastl

// Kept for 0x00613240
eastl::PropPair_s0061_3240* __cdecl UninitializedCopy_3240(
    const eastl::PropPair_s0061_3240*, const eastl::PropPair_s0061_3240*,
    eastl::PropPair_s0061_3240*);                                             // 0x00612d50
eastl::PropPair_s0061_3240* __cdecl DestructRange_3240(
    eastl::PropPair_s0061_3240*, eastl::PropPair_s0061_3240*,
    eastl::PropPair_s0061_3240*);                                             // 0x00612a90
eastl::PropPair_s0061_3240* __cdecl CopyBackward_3240(
    eastl::PropPair_s0061_3240*, eastl::PropPair_s0061_3240*,
    eastl::PropPair_s0061_3240*);                                             // 0x00612b60
inline eastl::PropPair_s0061_3240* RelocatePairs_3240(
    eastl::PropPair_s0061_3240* first, eastl::PropPair_s0061_3240* last,
    eastl::PropPair_s0061_3240* dest) {
  eastl::PropPair_s0061_3240* const pEnd = UninitializedCopy_3240(first, last, dest);
  DestructRange_3240(first, last, dest);
  return pEnd;
}

// Pair range helpers
struct GenIter {
  PropPair* mIterator;
  GenIter() {}
  GenIter(PropPair* p) : mIterator(p) {}
  GenIter(const GenIter& x) : mIterator(x.mIterator) {}
};
struct CGenIter {
  const PropPair* mIterator;
  CGenIter() {}
  CGenIter(const PropPair* p) : mIterator(p) {}
  CGenIter(const CGenIter& x) : mIterator(x.mIterator) {}
};

__declspec(noinline) PropPair* DestructRange(PropPair* first, PropPair* last, PropPair* dest); // 0x00612a90
PropPair* __cdecl CopyPairs(const PropPair* first, const PropPair* last, PropPair* dest);       // 0x00612b20
PropPair* __cdecl UninitializedCopy(const PropPair* first, const PropPair* last, PropPair* dest); // 0x00612d50
PropPair* __cdecl CopyBackward(PropPair* first, PropPair* last, PropPair* destEnd);            // 0x00612b60
extern "C" char g_13ebb38[];                                                                   // EASTL/allocator.h path
extern "C" char g_13ebc58[];                                                                   // "App"
GenIter UninitializedCopyIter(CGenIter first, CGenIter last, GenIter dest);                    // 0x00612e00
const PropPair* __cdecl LowerBound(const PropPair* first, const PropPair* last,
                                   const uint32_t& key, eastl::MapCompare comp);              // 0x00612db0

PropPair* __fastcall PairsRealloc(void* self, int reserved, unsigned int n,
                                  PropPair* first, PropPair* last);           // 0x006a1d80
void __fastcall PairsDestroy(void* self, int reserved, PropPair* first,
                             PropPair* last);                                 // 0x00685a30
void __stdcall PairsDestroyRange(PropPair* first, PropPair* last);            // 0x00685a30
PropPair* PairsCopyRange(PropPair* first, PropPair* last, PropPair* dst);     // 0x00612b20
struct PropPairIt {
  PropPair* p;
  PropPairIt(PropPair* q) : p(q) {}
  PropPair& operator*() const { return *p; }
  PropPairIt& operator++() { ++p; return *this; }
  bool operator!=(const PropPairIt& o) const { return p != o.p; }
};
PropPairIt PairsUninitMoveStart(PropPairIt first, PropPairIt last, PropPairIt dest);
void PairsFillN(PropPairIt first, unsigned int n, const PropPair& value);

static PropPair* PairsAllocate(unsigned int n) {
  if (n == 0) return 0;
  return new ("App/cDirectPropertyList", 0, 0, 0, 0) PropPair[n];
}
static void PairsMoveBack(PropPair* dstEnd, PropPair* first, PropPair* last) {
  for (; last != first;) *--dstEnd = *--last;
}
static unsigned int* ShrinkUIntEnd(unsigned int* base, unsigned int* end) {
  int diff = (int)((char*)end - (char*)base);
  return (unsigned int*)((char*)end - (diff >> 2) * 4);
}

// VariantMap (kept for 0x006a2cb0 in equivalent.txt and 0x006a28f0 in manifest.txt)
namespace SP {
struct VariantMap {
  PropPair* mpBegin;
  PropPair* mpEnd;
  PropPair* mpCapacity;
  unsigned int mAllocA;
  unsigned int mAllocB;
  unsigned char mCompare;
  VariantMap() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  unsigned int erase(const unsigned int& key);                                // 0x006a2cb0
  PropPair* insert(PropPair* out, const PropPair& value);                     // 0x006a2c50
  PropPair* insert_pos(PropPair* position, const PropPair& value);
  void ClearMapOnly();                                                        // 0x006a28f0
  void DestructRange(PropPair* first, PropPair* last);                        // 0x00685a30
};
}  // namespace SP

PropPair* SP::VariantMap::insert_pos(PropPair* position, const PropPair& value) {
  if (position == mpEnd && mpEnd != mpCapacity) {
    *mpEnd = value;
    mpEnd = mpEnd + 1;
    return position;
  }
  unsigned int n = (unsigned int)(position - mpBegin);
  unsigned int cur = (unsigned int)(mpEnd - mpBegin);
  unsigned int newCap = cur ? cur * 2 : 1;
  PropPair* p = PairsAllocate(newCap);
  PairsCopyRange(mpBegin, position, p);
  p[n] = value;
  PairsCopyRange(position, mpEnd, p + n + 1);
  PairsDestroyRange(mpBegin, mpEnd);
  if (mpBegin) EA::Allocator::ZoneObject::operator delete(mpBegin);
  mpBegin = p;
  mpEnd = p + cur + 1;
  mpCapacity = p + newCap;
  return p + n;
}

PropPair* eastl::pvector::erase(PropPair* first, PropPair* last) {
  unsigned int n = (unsigned int)(last - first);
  PairsCopyRange(last, mpEnd, first);
  PairsDestroyRange(mpEnd - n, mpEnd);
  mpEnd = mpEnd - n;
  return first;
}


PropPair* eastl::PropVector::erase(PropPair* first, PropPair* last) {
  PropPair* const pNewEnd = CopyPairs(last, mpEnd, first);
  DestructRangeV(pNewEnd, mpEnd);
  mpEnd -= (last - first);
  return first;
}

struct UIntVector {
  unsigned int* mpBegin;
  unsigned int* mpEnd;
  unsigned int* mpCapacity;
  void resize(unsigned int n);                                                // 0x004cd3c0
  void DoInsertValue(unsigned int* position, const unsigned int& value);      // 0x004558a0
  void DoInsertValues(unsigned int* position, unsigned int n, const unsigned int& value); // 0x004cea40
};

// PropertyBag / Stream / AssetCache support types
struct IRefObj {
  virtual int AddRef();
  virtual int Release();
};

struct Elem16 {
  uint32_t mKeyLow;
  uint32_t mKeyHigh;
  IRefObj* mpRef;
  uint32_t mReserved;
  Elem16(const Elem16& x) : mKeyLow(x.mKeyLow), mKeyHigh(x.mKeyHigh), mpRef(x.mpRef) {
    if (mpRef) mpRef->AddRef();
  }
  ~Elem16() {
    IRefObj* const pObj = mpRef;
    if (pObj) pObj->Release();
  }
};

struct Elem16VectorD {
  Elem16* mpBegin;
  Elem16* mpEnd;
  ~Elem16VectorD() {
    Elem16* const pEnd = mpEnd;
    for (Elem16* p = mpBegin; p < pEnd; ++p) p->~Elem16();
    if (mpBegin) EASTLFree(mpBegin);
  }
};

struct Elem16Vector {
  Elem16* mpBegin;
  Elem16* mpEnd;
  Elem16* mpCapacity;
  eastl::fixed_vector_allocator mAllocator;
  eastl::MapCompare mCompare;
  ~Elem16Vector() { ((Elem16VectorD*)this)->~Elem16VectorD(); }
};

struct cStreamWriter {
  uint32_t mReserved0;
  uint32_t mReserved4;
  EA::IO::IStream* mpStream;
  int mEndian;
  bool mbOk;
  cStreamWriter(EA::IO::IStream* pStream, bool bBigEndian);                   // 0x006b4f60
  void Accumulate(bool bResult);                                              // 0x006b4f90
  void WriteVariant(const EA::Variant* v);                                    // 0x006b4fa0
  ~cStreamWriter();                                                           // 0x006b5000
  void WriteU32(uint32_t v) {
    if (mbOk) Accumulate(EA::IO::WriteUint32(mpStream, &v, 1, mEndian));
  }
  void WriteU64(uint64_t v) {
    if (mbOk) Accumulate(EA::IO::WriteUint64(mpStream, &v, 1, mEndian));
  }
};

struct cStreamReader {
  EA::IO::IStream* mpStream;
  int mEndian;
  bool mbOk;
  uint8_t mReserved[7];
  cStreamReader(EA::IO::IStream* pStream, bool bBigEndian);                   // 0x006b4f60
  void Accumulate(bool bResult);                                              // 0x006b4f90
  void ReadVariant(EA::Variant* v);                                           // 0x006b4fd0
  ~cStreamReader();                                                           // 0x006b5000
};

struct RefCountBase {
  virtual int AddRef();
  virtual int Release();
  virtual ~RefCountBase() {}
  volatile long mRefCount;
  RefCountBase() { _InterlockedExchange(&mRefCount, 0); }
};

struct PropertyBagBase : public RefCountBase {
  EA::ResourceMan::Key mKey;
  uint32_t mReleaseCallback;
  uint64_t mId;
  PropertyBagBase(uint64_t id) : mReleaseCallback(0), mId(id) {}
};

struct PropMap {
  eastl::PropVector mVec;
  uint32_t mReserved14;
  char mBuffer[0xf0];
  eastl::MapCompare mCompare;

  PropMap() {
    mVec.mpBegin = mVec.mpEnd = (PropPair*)(mVec.mAllocator.mpPoolBegin = mBuffer);
    mVec.mpCapacity = (PropPair*)((char*)mVec.mpBegin + 0xf0);
  }
  EA::Variant& operator[](const uint32_t& key);                               // 0x00613d20
  PropPair* insertHint(PropPair* hint, const PropPair& value);                // 0x00613b90
  ~PropMap() {
    mVec.DestructRangeV(mVec.mpBegin, mVec.mpEnd);
    if (mVec.mpBegin && mVec.mpBegin != mVec.mAllocator.mpPoolBegin)
      EASTLFree(mVec.mpBegin);
  }
  const PropPair* find(const uint32_t& key) const {
    const PropPair* const itEnd = mVec.mpEnd;
    const PropPair* it = LowerBound(mVec.mpBegin, itEnd, key, mCompare);
    if (it != itEnd && !(key < it->first)) return it;
    return itEnd;
  }
};

struct cPropertyBag : public PropertyBagBase {
  PropMap mMap;
  uint32_t mReserved12C;
  cPropertyBag();                                                             // 0x00613530
  bool GetFloat(uint32_t key, float* pOut);                                   // 0x006135d0
  bool GetInt32(uint32_t key, int32_t* pOut);                                 // 0x00613660
};

struct cPropertyListWriter {
  bool Write(EA::IO::IStream* pStream, const cPropertyBag* pBag);             // 0x00612ba0
  bool WriteResource(void* pObject, void* pStreamHolder, int, uint32_t typeId); // 0x00612e50
};

struct cPropertyReader {
  bool Read(EA::IO::IStream* pStream, cPropertyBag* pBag);                    // 0x00613e50
};

struct ICastable {
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual cPropertyBag* Cast(uint32_t typeId);                                // +0xc
};

struct IStreamProvider {
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual EA::IO::IStream* GetStream();                                       // +0x18
};

struct MsgHandle {
  void* mpServer;
  void* mpHandler;
  void* mpMessageId;
  void* mArg3;
  void* mArg4;
  MsgHandle() : mpServer(0), mpHandler(0), mpMessageId(0), mArg3(0), mArg4(0) {}
  ~MsgHandle() { Reset(); }
  void Reset() {
    if (mpServer) {
      void* const pServer = mpServer;
      mpServer = 0;
      EA::Messaging::RemoveHandler(pServer, mpHandler, mpMessageId, mArg3, mArg4);
    }
  }
};

struct FixedUIntSet {
  eastl::fixed_vector<uint32_t, 20> mVec;
  eastl::MapCompare mCompare;
  ~FixedUIntSet() {
    if (mVec.mpBegin && mVec.mpBegin != mVec.mpPoolBegin) EASTLFree(mVec.mpBegin);
  }
};

struct cMessageBase {
  virtual ~cMessageBase() {}
};

struct cListenerSet : public cMessageBase {
  MsgHandle mHandle;
  uint32_t mField18;
  FixedUIntSet mSet;
  Elem16Vector mListeners;
  void DestroyBody();                                                         // 0x006137e0
};

// Pollinator / AssetCache types
struct IRefCounted {
  virtual int AddRef();
  virtual int Release();
  virtual int Reserved2();
  virtual void* Cast(uint32_t typeID);
};

template <typename T> struct RefPtrNI {
  T* p;
  RefPtrNI() : p(0) {}
  __declspec(noinline) RefPtrNI& operator=(T* o) {
    if (o != p) {
      T* t = p;
      if (o) o->AddRef();
      p = o;
      if (t) t->Release();
    }
    return *this;
  }
};

template <typename T> struct RefPtr {
  T* p;
  RefPtr() : p(0) {}
  RefPtr(T* o) : p(o) { if (p) p->AddRef(); }
  __declspec(noinline) RefPtr& operator=(const RefPtrNI<T>& x) { return operator=(x.p); }
  ~RefPtr() { if (p) p->Release(); }
  __forceinline RefPtr& operator=(T* o) {
    if (o != p) {
      T* t = p;
      if (o) o->AddRef();
      p = o;
      if (t) t->Release();
    }
    return *this;
  }
};

struct IResourceManager {
  virtual ~IResourceManager();
  virtual bool Initialize();
  virtual bool Dispose();
  virtual bool GetResource(const EA::ResourceMan::Key* key, RefPtr<IRefCounted>* dst,
                           void* a, void* b, void* c, void* d);
  virtual bool GetResourceAsync();
  virtual bool GetLoadedResource(const EA::ResourceMan::Key* key, RefPtr<IRefCounted>* dst);
  virtual bool ReloadResource();
  virtual bool GetPrivateResource();
  virtual bool WriteResource(IRefCounted* res, void* data, void* db, void* factory, void* name);
  virtual void SetTypeMapping();
  virtual int GetRecordTypesFromResourceType();
  virtual int GetTypeMapping();
  virtual int FindRecord();
  virtual int GetResourceKeyList();
  virtual int GetRecordKeyList();
  virtual int GetRecordKeyList2();
  virtual bool RegisterChangeNotification();
  virtual bool RegisterFactory();
  virtual int FindFactory();
  virtual int GetFactoryList();
  virtual bool RegisterDatabase();
  virtual bool IsDatabaseRegistered();
  virtual int FindDatabase();
  virtual int GetDatabaseList();
  virtual void DoDatabaseChanged();
  virtual bool RegisterCache();
  virtual int FindCache();
  virtual bool CacheResource(IRefCounted* res, bool flag);
};
IResourceManager* GetManager();                                               // 0x0067dcd0

bool __fastcall AssetDirectoryHasAsset(SP::Pollen::cAssetDirectory* dir, int unused, u64 id); // 0x0054e740

struct cPollenAssetData {
  char mData[0x130 - 0x20];
  void SetData(uint32_t a, uint32_t b, void* c);                            // 0x00613140
};

struct cPollenAsset : IRefCounted {
  int mnRef;
  EA::ResourceMan::Key mKey;
  int mField14;
  u64 mId;
  cPollenAssetData mData;
  cPollenAsset(u64 id);                                                       // 0x00612f00
  static void* operator new(size_t n, const char* name, int a, int b, int c, int d) {
    return PollNew((unsigned)n, name, a, b, c, d);
  }
};

struct AssetEntry {
  u64 key;
  RefPtr<cPollenAsset> value;
  int mReserved;
};

struct AssetRange {
  AssetEntry* first;
  AssetEntry* second;
};

AssetEntry* lower_bound_asset(AssetEntry* b, AssetEntry* e, const u64* key, bool flag); // 0x007c8160

struct AssetMap {
  AssetEntry* mpBegin;
  AssetEntry* mpEnd;
  AssetEntry* mpCapacity;
  uint32_t mAllocA;
  uint32_t mAllocB;
  bool mbFlag;
  RefPtr<cPollenAsset>* operator_index(const u64& key);                       // 0x00613dd0
  AssetEntry* find(const u64& key) {
    AssetRange r;
    AssetEntry* const itEnd = mpEnd;
    AssetEntry* it = lower_bound_asset(mpBegin, itEnd, &key, mbFlag);
    if (it != itEnd && !(key < it->key)) {
      r.first = it;
      r.second = it + 1;
    } else {
      r.first = it;
      r.second = it;
    }
    return (r.first != r.second) ? r.first : itEnd;
  }
};

struct IMessageServer;

struct cAssetCache {
  void* mpVtable;
  IMessageServer* mpServer;
  cAssetCache* mpSelf;
  const uint32_t* mpMessages;
  int mnMessages;
  int mnZero;
  SP::cPollinator* mpPollinator;
  uint32_t mReserved[27];
  AssetMap mMap;

  void AddAsset(u64 id, const void* data);                                    // 0x00614280
  bool LoadAssetData(uint32_t size, cPollenAsset* obj);                       // 0x00613e50
  bool ReadRecord(void* rec, cPollenAsset* obj, uint32_t unused, uint32_t type); // 0x00614560
};

struct IAssetRecord {
  virtual int Reserved0();
  virtual int Reserved1();
  virtual int Reserved2();
  virtual int Reserved3();
  virtual const EA::ResourceMan::Key* GetKey();                               // 0x10
  virtual int Reserved5();
  virtual uint32_t GetSize();                                                 // 0x18
};

struct IPropertyManagerInternal {
  virtual void Reserved00(); virtual void Reserved01(); virtual void Reserved02(); virtual void Reserved03();
  virtual void Reserved04(); virtual void Reserved05(); virtual void Reserved06(); virtual void Reserved07();
  virtual void Reserved08(); virtual void Reserved09(); virtual void Reserved10(); virtual void Reserved11();
  virtual void Reserved12(); virtual void Reserved13(); virtual void Reserved14(); virtual void Reserved15();
  virtual void Reserved16(); virtual void Reserved17(); virtual void Reserved18(); virtual void Reserved19();
  virtual const EA::Variant* GetPropertyDef(unsigned int key);
};

// @ 0x00614280
void cAssetCache::AddAsset(u64 id, const void* data)
{
  cPollenAsset* asset;
  RefPtrNI<cPollenAsset> assetRef;
  AssetEntry* it = mMap.find(id);
  if (it != mMap.mpEnd) {
    asset = it->value.p;
    if (!asset) return;
    asset->AddRef();
  } else {
    EA::ResourceMan::Key localKey;
    if (!GetPollinator()->mpAsssetDirectory->GetLocalKey(id, &localKey)) return;
    if (!AssetDirectoryHasAsset(GetPollinator()->mpAsssetDirectory, 0, id)) {
      if (!GetManager()->GetResource(&localKey, 0, 0, 0, 0, 0)) return;
    }
    EA::ResourceMan::Key key;
    key.mInstance = localKey.mInstance;
    key.mType = 0xfd60f0c1;
    key.mGroup = localKey.mGroup;
    RefPtr<IRefCounted> res;
    IResourceManager* mgr = GetManager();
    res = 0;
    if (mgr->GetLoadedResource(&key, &res)) {
      if (res.p)
        assetRef = (cPollenAsset*)res.p->Cast(0xaaff1cde);
      else
        assetRef = 0;
      asset = assetRef.p;
    } else {
      assetRef = new ("Pollinator", 0, 0, 0, 0) cPollenAsset(id);
      asset = assetRef.p;
      asset->mKey = key;
      RefPtr<cPollenAsset>* slot = mMap.operator_index(id);
      *slot = assetRef;
    }
  }
  if (asset) {
    asset->mData.SetData(((const uint32_t*)data)[0], ((const uint32_t*)data)[1], (void*)data);
    void* area = GetSaveArea(0x11ac19d);
    GetManager()->WriteResource(asset, 0, area, 0, 0);
    GetManager()->CacheResource(asset, true);
    asset->Release();
  }
}

// @ 0x00612a90
__declspec(noinline) PropPair* DestructRange(PropPair* first, PropPair* last, PropPair* dest)
{
  for (; first != last; ++first, ++dest) first->~PropPair();
  return dest;
}

// @ 0x00612ba0
bool cPropertyListWriter::Write(EA::IO::IStream* pStream, const cPropertyBag* pBag)
{
  cStreamWriter w(pStream, true);
  w.WriteU32(3);
  w.WriteU64(pBag->mId);
  w.WriteU32((uint32_t)(pBag->mMap.mVec.mpEnd - pBag->mMap.mVec.mpBegin));
  for (const PropPair* it = pBag->mMap.mVec.mpBegin; it != pBag->mMap.mVec.mpEnd; ++it) {
    uint32_t key = it->first;
    EA::Variant v;
    v = it->second;
    w.WriteU32(key);
    w.WriteVariant(&v);
  }
  return w.mbOk;
}

// @ 0x00612d10
void DestroyElem16VectorD(Elem16VectorD* v)
{
  v->~Elem16VectorD();
}

// @ 0x00612d50
__declspec(noinline) PropPair* UninitializedCopy(const PropPair* first, const PropPair* last, PropPair* dest)
{
  for (; first != last; ++first, ++dest) ::new (dest) PropPair(*first);
  return dest;
}

// @ 0x00612db0
const PropPair* LowerBound(const PropPair* first, const PropPair* last, const uint32_t& value)
{
  int length = (int)(last - first);
  while (length > 0) {
    const int half = length >> 1;
    const PropPair* const middle = first + half;
    if (middle->first < value) {
      first = middle;
      ++first;
      length = length - half - 1;
    } else {
      length = half;
    }
  }
  return first;
}

// @ 0x00612e50
bool cPropertyListWriter::WriteResource(void* pObject, void* pStreamHolder, int, uint32_t typeId)
{
  ICastable* pObj = (ICastable*)pObject;
  if (typeId == 0xfd60f0c1 && pObj) {
    cPropertyBag* pBag = pObj->Cast(0xaaff1cde);
    if (pBag) {
      if (Write(((IStreamProvider*)pStreamHolder)->GetStream(), pBag)) return true;
    }
  }
  return false;
}

// @ 0x00613020
void eastl::PropVector::reserve(size_t n)
{
  if (n > (size_t)(mpCapacity - mpBegin)) {
    PropPair* const pNewData = n ? (PropPair*)mAllocator.allocate(n * sizeof(PropPair)) : 0;
    PropPair* const pOldEnd = mpEnd;
    PropPair* const pOldBegin = mpBegin;
    UninitializedCopy(pOldBegin, pOldEnd, pNewData);
    DestructRange(pOldBegin, pOldEnd, pNewData);
    if (mpBegin) mAllocator.deallocate(mpBegin);
    mpEnd = pNewData + (mpEnd - mpBegin);
    mpBegin = pNewData;
    mpCapacity = pNewData + n;
  }
}

// @ 0x00613140
void eastl::PropVector::assign(const PropPair* first, const PropPair* last, int tag)
{
  const size_t n = (size_t)(last - first);
  PropPair* const pBegin = mpBegin;
  if (n > (size_t)(mpCapacity - pBegin)) {
    PropPair* const pNewData = DoRealloc(n, first, tag);
    DestructRangeV(mpBegin, mpEnd);
    if (mpBegin) mAllocator.deallocate(mpBegin);
    mpBegin = pNewData;
    mpEnd = mpCapacity = pNewData + n;
  } else if (n <= (size_t)(mpEnd - pBegin)) {
    PropPair* const pNewEnd = CopyPairs(first, last, pBegin);
    DestructRangeV(pNewEnd, mpEnd);
    mpEnd = pNewEnd;
  } else {
    const PropPair* pMid = first + (mpEnd - pBegin);
    CopyPairs(first, pMid, pBegin);
    mpEnd = UninitializedCopyIter(pMid, last, mpEnd).mIterator;
  }
}

// @ 0x00613240
void eastl::PropVector_s0061_3240::DoInsertValue(PropPair_s0061_3240* position, const PropPair_s0061_3240& value)
{
  if (mpEnd != mpCapacity) {
    const PropPair_s0061_3240* pValue = &value;
    if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
    ::new (mpEnd) PropPair_s0061_3240(*(mpEnd - 1));
    CopyBackward_3240(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
    const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
    PropPair_s0061_3240* const pNewData = DoAllocate(nNewSize);
    PropPair_s0061_3240* pNewEnd = RelocatePairs_3240(mpBegin, position, pNewData);
    ::new (pNewEnd) PropPair_s0061_3240(value);
    ++pNewEnd;
    pNewEnd = RelocatePairs_3240(position, mpEnd, pNewEnd);
    if (mpBegin && mpBegin != mAllocator.mpPoolBegin) EASTLFree(mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
    mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x006135d0
bool cPropertyBag::GetFloat(uint32_t key, float* pOut)
{
  const PropPair* const itEnd = mMap.mVec.mpEnd;
  const PropPair* it = LowerBound(mMap.mVec.mpBegin, itEnd, key, mMap.mCompare);
  if (it == itEnd || key < it->first) it = itEnd;
  else if (it == it + 1) it = itEnd;
  if (it != itEnd) {
    if (pOut) {
      const EA::Variant& v = it->second;
      const float* pSrc;
      if (v.mTypeId == 0xd || v.mTypeId == 0x10) {
        if (v.mFlags & 0x30)
          pSrc = *(float**)v.mGeneric.mData;
        else
          pSrc = (const float*)(v.mTypeId ? (const void*)v.mGeneric.mData : 0);
      } else {
        pSrc = &kDefaultFloat;
      }
      *pOut = *pSrc;
    }
    return true;
  }
  return false;
}

// @ 0x00613660
bool cPropertyBag::GetInt32(uint32_t key, int32_t* pOut)
{
  const PropPair* const itEnd = mMap.mVec.mpEnd;
  const PropPair* it = LowerBound(mMap.mVec.mpBegin, itEnd, key, mMap.mCompare);
  if (it == itEnd || key < it->first) it = itEnd;
  else if (it == it + 1) it = itEnd;
  if (it != itEnd) {
    if (pOut) {
      const EA::Variant& v = it->second;
      const int* pSrc;
      if (v.mTypeId == 9 || v.mTypeId == 0x10) {
        if (v.mFlags & 0x30)
          pSrc = *(int**)v.mGeneric.mData;
        else
          pSrc = (const int*)(v.mTypeId ? (const void*)v.mGeneric.mData : 0);
      } else {
        pSrc = &kDefaultInt;
      }
      *pOut = *pSrc;
    }
    return true;
  }
  return false;
}

// @ 0x006137e0
void cListenerSet::DestroyBody()
{
  mListeners.~Elem16Vector();
  mSet.~FixedUIntSet();
  mHandle.~MsgHandle();
  this->cMessageBase::~cMessageBase();
}

struct PropPairCtor {
  unsigned int first;
  EA::Variant second;
  PropPairCtor(unsigned int k, const EA::Variant& v) : first(k), second(v) {}
};

// @ 0x00613d20
EA::Variant& PropMap::operator[](const uint32_t& key)
{
  const PropPair* const itEnd = mVec.mpEnd;
  const PropPair* it = LowerBound(mVec.mpBegin, itEnd, key, mCompare);
  if (it == itEnd || key < it->first) {
    it = insertHint((PropPair*)it, *(const PropPair*)&PropPairCtor(key, EA::Variant()));
  }
  return ((PropPair*)it)->second;
}

// @ 0x00613e50
bool cPropertyReader::Read(EA::IO::IStream* pStream, cPropertyBag* pBag)
{
  cStreamReader reader(pStream, true);
  int32_t version = 0;
  if (reader.mbOk) reader.Accumulate(EA::IO::ReadInt32(reader.mpStream, &version, 1, reader.mEndian));
  if (!reader.mbOk || (uint32_t)version < 3) return false;
  if (reader.mbOk) reader.Accumulate(EA::IO::ReadUint64(reader.mpStream, &pBag->mId, 1, reader.mEndian));
  int32_t count = 0;
  if (reader.mbOk) reader.Accumulate(EA::IO::ReadInt32(reader.mpStream, &count, 1, reader.mEndian));
  if (!reader.mbOk) return false;
  pBag->mMap.mVec.reserve((size_t)count);
  for (uint32_t i = 0; i < (uint32_t)count; ++i) {
    uint32_t key = 0;
    EA::Variant v;
    v.mInt32 = 0;
    v.mTypeId = 9;
    v.mFlags = 0;
    if (reader.mbOk) reader.Accumulate(EA::IO::ReadInt32(reader.mpStream, &key, 1, reader.mEndian));
    reader.ReadVariant(&v);
    if (!reader.mbOk) break;
    pBag->mMap[key] = v;
  }
  if (reader.mbOk) return true;
  pBag->mMap.mVec.erase(pBag->mMap.mVec.mpBegin, pBag->mMap.mVec.mpEnd);
  return false;
}

// @ 0x00614560
bool cAssetCache::ReadRecord(void* rec, cPollenAsset* obj, uint32_t unused, uint32_t type)
{
  if (type == 0xfd60f0c1 && obj) {
    cPollenAsset* asset = (cPollenAsset*)obj->Cast(0xaaff1cde);
    if (asset) {
      IAssetRecord* r = (IAssetRecord*)rec;
      if (LoadAssetData(r->GetSize(), asset)) {
        obj->mKey = *r->GetKey();
        return true;
      }
    }
  }
  return false;
}

// @ 0x006a14d0
void SP::cPropertyList::DeepCopy(SP::cPropertyList* src)
{
  if (this == src) return;
  cPropertyList* old = mParent.mpObject;
  if (old) {
    mParent.mpObject = 0;
    old->Release();
  }
  ClearProperties();
  DeepAdd(src);
}

// @ 0x006a1510
void SP::cPropertyList::DeepAdd(SP::cPropertyList* src)
{
  if (src->mParent.mpObject) DeepAdd(src->mParent.mpObject);
  Add(src);
}

// @ 0x006a1540
bool SP::cPropertyList::Write(EA::IO::IStream* stream) const
{
  int nCount = (int)(mPropertyMap.mpEnd - mPropertyMap.mpBegin);
  bool bResult = EA::IO::WriteUint32(stream, &nCount, 1, 0);
  int nLoop = (int)(mPropertyMap.mpEnd - mPropertyMap.mpBegin);
  for (int i = 0; i < nLoop; ++i) {
    if (bResult) {
      unsigned int key = mPropertyMap.mpBegin[i].first;
      bResult = EA::IO::WriteUint32(stream, &key, 1, 0);
      if (bResult)
        bResult = WriteVariant(stream, &mPropertyMap.mpBegin[i].second, 0) ? true : false;
    }
  }
  return bResult;
}

// @ 0x006a1600
void SP::cDirectPropertyList::Add(SP::cPropertyList* src)
{
  if (this == src) return;
  PropPair* it = src->mPropertyMap.mpBegin;
  PropPair* end = src->mPropertyMap.mpEnd;
  for (; it != end; ++it) {
    SetProperty(it->first, it->second);
  }
  mModificationCount++;
}

// @ 0x006a1a70
PropPairIt PairsUninitMoveStart(PropPairIt first, PropPairIt last, PropPairIt dest)
{
  PropPairIt result(dest);
  for (; first != last; ++first, ++result)
    ::new (&*result) PropPair(*first);
  return result;
}

// @ 0x006a1b00
void PairsFillN(PropPairIt first, unsigned int n, const PropPair& value)
{
  PropPairIt cur(first);
  for (; 0 < n; --n, ++cur)
    ::new (&*cur) PropPair(value);
}

// @ 0x006a1b90
SP::cPropertyList::cPropertyList(const char* name)
    : SP::cResourceBase(), mParent(), mModificationCount(0) {}

// @ 0x006a1bd0
SP::cDirectPropertyList::~cDirectPropertyList()
{
  ZoneFree(mDirectProps);
}

// @ 0x006a1c40
SP::cPropertyList::cPropertyList()
    : SP::cResourceBase(), mParent(), mModificationCount(0) {}

// @ 0x006a1ca0
SP::cDirectPropertyList::cDirectPropertyList(int count)
    : SP::cPropertyList(), mNumDirectProps(0), mDirectProps(0)
{
  if (count) {
    mNumDirectProps = count;
    mDirectProps = new ("App/cDirectPropertyList", 0, 0, 0, 0) int[count];
    Memset32(mDirectProps, 0, mNumDirectProps);
  }
}

struct PropPairRange_006a1de0 {
  PropPair* first;
  PropPair* second;
  PropPairRange_006a1de0(PropPair* a, PropPair* b) : first(a), second(b) {}
};

__declspec(noinline) PropPair* lower_bound_006a1de0(
    PropPair* first, PropPair* last, const unsigned int& value, eastl::less<unsigned int>) // 0x00612db0
{
  int length = (int)(last - first);
  while (length > 0) {
    const int half = length >> 1;
    PropPair* const middle = first + half;
    if (middle->first < value) {
      first = middle + 1;
      length = length - half - 1;
    } else {
      length = half;
    }
  }
  return first;
}

static inline PropPairRange_006a1de0 equal_range_006a1de0(
    const eastl::vector_map<unsigned int, EA::Variant, eastl::less<unsigned int>, eastl::allocator,
                            eastl::vector<eastl::pair<unsigned int, EA::Variant>, eastl::allocator> >& m,
    const unsigned int& key)
{
  PropPair* const end = m.mpEnd;
  PropPair* const it = lower_bound_006a1de0(m.mpBegin, end, key, m.mCompare);
  if (it != end && !(key < it->first))
    return PropPairRange_006a1de0(it, it + 1);
  return PropPairRange_006a1de0(it, it);
}

static inline PropPair* find_006a1de0(
    const eastl::vector_map<unsigned int, EA::Variant, eastl::less<unsigned int>, eastl::allocator,
                            eastl::vector<eastl::pair<unsigned int, EA::Variant>, eastl::allocator> >& m,
    const unsigned int& key)
{
  const PropPairRange_006a1de0 p = equal_range_006a1de0(m, key);
  if (p.first != p.second)
    return p.first;
  return m.mpEnd;
}

// @ 0x006a1de0
bool SP::cPropertyList::GetProperty(unsigned int key, EA::Variant** out)
{
  PropPair* it = find_006a1de0(mPropertyMap, key);
  if (it != mPropertyMap.mpEnd) {
    *out = &it->second;
    return true;
  }
  SP::cPropertyList* parent = mParent.mpObject;
  if (parent) return parent->GetProperty(key, out);
  return false;
}

// @ 0x006a1e50
bool SP::cDirectPropertyList::GetProperty(unsigned int key, EA::Variant** out)
{
  if (key < mNumDirectProps) {
    *out = (EA::Variant*)&GetProperty(key);
    return true;
  }
  return cPropertyList::GetProperty(key, out);
}

PropPair** __cdecl PairsUninitMoveStart5(PropPair** out, PropPair* first, PropPair* last,
                                          PropPair* dest, PropPair* extra);  // 0x006a1a70
static __forceinline void UCopyW(eastl::pvector* self, const eastl::pvector& x) {
  PropPair* tmp = x.mpEnd;
  PropPair* d = self->mpEnd;
  _ReadWriteBarrier();
  PropPair* f = x.mpBegin + (unsigned int)(d - self->mpBegin);
  PropPair* ex = *(PropPair* volatile*)&tmp;
  PairsUninitMoveStart5(&tmp, f, tmp, d, ex);
}

// @ 0x006a1e80
eastl::pvector& eastl::pvector::operator=(const eastl::pvector& x)
{
  if (&x == this) return *this;

  const unsigned int n = x.size();

  if (n > capacity()) {
    PropPair* p = ReallocM(n, x.mpBegin, x.mpEnd);
    DestroyM(mpBegin, mpEnd);
    if (mpBegin) EA::Allocator::ZoneObject::operator delete(mpBegin);
    mpCapacity = p + n;
    mpBegin = p;
  } else if (n > size()) {
    CopyPairs(x.mpBegin, x.mpBegin + size(), mpBegin);
    UCopyW(this, x);
  } else {
    PropPair* const d = CopyPairs(x.mpBegin, x.mpEnd, mpBegin);
    DestroyM(d, mpEnd);
  }
  mpEnd = mpBegin + n;
  return *this;
}

PropPair* eastl::pvector::DoAllocate(unsigned int n)
{
  return n ? (PropPair*)EASTLAllocate(n * sizeof(PropPair), g_13ebc58, 0, 0, g_13ebb38, 0xd1) : 0;
}

// move [first, last) into the raw storage at dest, then destroy the originals
static inline PropPair* RelocatePairs(PropPair* first, PropPair* last, PropPair* dest)
{
  PropPair* const pEnd = UninitializedCopy(first, last, dest);
  DestructRange(first, last, dest);
  return pEnd;
}

// @ 0x006a2010
void eastl::pvector::DoInsertValues(PropPair* position, unsigned int n, const PropPair& value)
{
  if (n == 0) return;

  if ((unsigned int)(mpCapacity - mpEnd) >= n) {
    const PropPair temp(value);
    const unsigned int nExtra = (unsigned int)(mpEnd - position);
    PropPair* const pOldEnd = mpEnd;

    if (n < nExtra) {
      PairsUninitMoveStart(PropPairIt(pOldEnd - n), PropPairIt(pOldEnd), PropPairIt(pOldEnd));
      mpEnd += n;
      CopyBackward(position, pOldEnd - n, pOldEnd);
      for (PropPair* p = position; p != position + n; ++p) *p = temp;
    } else {
      PairsFillN(PropPairIt(pOldEnd), n - nExtra, temp);
      mpEnd += n - nExtra;
      PairsUninitMoveStart(PropPairIt(position), PropPairIt(pOldEnd), PropPairIt(mpEnd));
      mpEnd += nExtra;
      for (PropPair* p = position; p != pOldEnd; ++p) *p = temp;
    }
  } else {
    const unsigned int nPrevSize = size();
    const unsigned int nGrowSize = nPrevSize ? 2 * nPrevSize : 1;
    const unsigned int nNewSize = (nGrowSize > nPrevSize + n) ? nGrowSize : nPrevSize + n;
    PropPair* const pNewData = DoAllocate(nNewSize);
    PropPair* pNewEnd = RelocatePairs(mpBegin, position, pNewData);
    PairsFillN(PropPairIt(pNewEnd), n, value);
    pNewEnd += n;
    pNewEnd = RelocatePairs(position, mpEnd, pNewEnd);
    if (mpBegin) EA::Allocator::ZoneObject::operator delete(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x006a22a0
void eastl::pvector::DoInsertValue(PropPair* position, const PropPair& value)
{
  if (mpEnd != mpCapacity) {
    const PropPair* pValue = &value;
    if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
    ::new (mpEnd) PropPair(*(mpEnd - 1));
    CopyBackward(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int nPrevSize = size();
    const unsigned int nNewSize = nPrevSize ? 2 * nPrevSize : 1;
    PropPair* const pNewData = DoAllocate(nNewSize);
    PropPair* pNewEnd = RelocatePairs(mpBegin, position, pNewData);
    ::new (pNewEnd) PropPair(value);
    ++pNewEnd;
    pNewEnd = RelocatePairs(position, mpEnd, pNewEnd);
    if (mpBegin) EA::Allocator::ZoneObject::operator delete(mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
    mpCapacity = pNewData + nNewSize;
  }
}

struct PropPairRange_006a2470 {
  PropPair* first;
  PropPair* second;
  PropPairRange_006a2470(PropPair* a, PropPair* b) : first(a), second(b) {}
};

__declspec(noinline) PropPair* lower_bound_006a2470(
    PropPair* first, PropPair* last, const unsigned int& value, eastl::less<unsigned int>) // 0x00612db0
{
  int length = (int)(last - first);
  while (length > 0) {
    const int half = length >> 1;
    PropPair* const middle = first + half;
    if (middle->first < value) {
      first = middle + 1;
      length = length - half - 1;
    } else {
      length = half;
    }
  }
  return first;
}

static inline PropPairRange_006a2470 equal_range_006a2470(
    const eastl::vector_map<unsigned int, EA::Variant, eastl::less<unsigned int>, eastl::allocator,
                            eastl::vector<eastl::pair<unsigned int, EA::Variant>, eastl::allocator> >& m,
    const unsigned int& key)
{
  PropPair* const end = m.mpEnd;
  PropPair* const it = lower_bound_006a2470(m.mpBegin, end, key, m.mCompare);
  if (it != end && !(key < it->first))
    return PropPairRange_006a2470(it, it + 1);
  return PropPairRange_006a2470(it, it);
}

static inline PropPair* find_006a2470(
    const eastl::vector_map<unsigned int, EA::Variant, eastl::less<unsigned int>, eastl::allocator,
                            eastl::vector<eastl::pair<unsigned int, EA::Variant>, eastl::allocator> >& m,
    const unsigned int& key)
{
  const PropPairRange_006a2470 p = equal_range_006a2470(m, key);
  if (p.first != p.second)
    return p.first;
  return m.mpEnd;
}

// @ 0x006a2470
bool SP::cPropertyList::HasProperty(unsigned int key) const
{
  PropPair* it = find_006a2470(mPropertyMap, key);
  if (it != mPropertyMap.mpEnd) return true;
  SP::cPropertyList* parent = mParent.mpObject;
  if (parent) return parent->HasProperty(key);
  return false;
}

struct PropPairRange_006a24d0 {
  PropPair* first;
  PropPair* second;
  PropPairRange_006a24d0(PropPair* a, PropPair* b) : first(a), second(b) {}
};

__declspec(noinline) PropPair* lower_bound_00612db0(
    PropPair* first, PropPair* last, const unsigned int& value, eastl::less<unsigned int>) // 0x00612db0
{
  int length = (int)(last - first);
  while (length > 0) {
    const int half = length >> 1;
    PropPair* const middle = first + half;
    if (middle->first < value) {
      first = middle + 1;
      length = length - half - 1;
    } else {
      length = half;
    }
  }
  return first;
}

static inline PropPairRange_006a24d0 equal_range_006a24d0(
    const eastl::vector_map<unsigned int, EA::Variant, eastl::less<unsigned int>, eastl::allocator,
                            eastl::vector<eastl::pair<unsigned int, EA::Variant>, eastl::allocator> >& m,
    const unsigned int& key)
{
  PropPair* const end = m.mpEnd;
  PropPair* const it = lower_bound_00612db0(m.mpBegin, end, key, m.mCompare);
  if (it != end && !(key < it->first))
    return PropPairRange_006a24d0(it, it + 1);
  return PropPairRange_006a24d0(it, it);
}

static inline PropPair* find_006a24d0(
    const eastl::vector_map<unsigned int, EA::Variant, eastl::less<unsigned int>, eastl::allocator,
                            eastl::vector<eastl::pair<unsigned int, EA::Variant>, eastl::allocator> >& m,
    const unsigned int& key)
{
  const PropPairRange_006a24d0 p = equal_range_006a24d0(m, key);
  if (p.first != p.second)
    return p.first;
  return m.mpEnd;
}

// @ 0x006a24d0
EA::Variant const& SP::cPropertyList::GetProperty(unsigned int key) const
{
  PropPair* it = find_006a24d0(mPropertyMap, key);
  if (it != mPropertyMap.mpEnd) return it->second;
  SP::cPropertyList* parent = mParent.mpObject;
  if (parent) return parent->GetProperty(key);
  return g_sNullVariant;
}

// @ 0x006a2530
bool SP::cPropertyList::GetProperty(unsigned int key, EA::Variant const** out) const
{
  PropPair* it = find_006a24d0(mPropertyMap, key);
  if (it != mPropertyMap.mpEnd) {
    *out = &it->second;
    return true;
  }
  SP::cPropertyList* parent = mParent.mpObject;
  if (parent) return parent->GetProperty(key, out);
  return false;
}

// @ 0x006a25a0
bool SP::cDirectPropertyList::BoolProp(unsigned int key) const
{
  if (key < mNumDirectProps) return mDirectProps[key] != 0;
  PropPair* it = find_006a24d0(mPropertyMap, key);
  if (it != mPropertyMap.mpEnd) {
    VariantTemp v;
    const EA::Variant* rv = (const EA::Variant*)((VariantOps*)&v)->ToStr(&it->second);
    const void* p = VariantData(rv, 1, 0x10, &kDefaultBoolValue);
    bool r = *(const bool*)p;
    if (v.mFlags & 4) v.Destruct(0);
    return r;
  }
  return false;
}

// @ 0x006a2660
int SP::cDirectPropertyList::GetIntProperty(unsigned int index) const
{
  if (index < mNumDirectProps) return mDirectProps[index];
  PropPair* it = find_006a24d0(mPropertyMap, index);
  if (it != mPropertyMap.mpEnd) {
    VariantTemp v;
    const EA::Variant* rv = (const EA::Variant*)((VariantOps*)&v)->ToInt(&it->second);
    const void* p = VariantData(rv, 9, 0x10, &kDefaultInt);
    int r = *(const int*)p;
    if (v.mFlags & 4) v.Destruct(0);
    return r;
  }
  return 0;
}

// @ 0x006a2710
float SP::cDirectPropertyList::GetFloatProperty(unsigned int index) const
{
  if (index < mNumDirectProps) return ((float*)mDirectProps)[index];
  PropPair* it = find_006a24d0(mPropertyMap, index);
  if (it != mPropertyMap.mpEnd) {
    VariantTemp v;
    const EA::Variant* rv = (const EA::Variant*)((VariantOps*)&v)->ToFloat(&it->second);
    const void* p = VariantData(rv, 0xd, 0x10, &kDefaultFloat);
    float r = *(const float*)p;
    if (v.mFlags & 4) v.Destruct(0);
    return r;
  }
  return 0.0f;
}

// 0x006a27d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006a27d0/s006a27d0.cpp
bool SP::cDirectPropertyList::HasProperty(unsigned int key) const
{
  if (key != 0 && key < mNumDirectProps) return true;
  // Widen callee's bool through a volatile int so retail keeps a full-width 0/1 return.
  volatile int bInherited = cPropertyList::HasProperty(key);
  return bInherited != 0;
}

// @ 0x006a2800
EA::Variant const& SP::cDirectPropertyList::GetProperty(unsigned int key) const
{
  if (key < mNumDirectProps) {
    const_cast<EA::Variant&>(mTempDirectVariant) =
        *((IPropertyManagerInternal*)PropertyManager())->GetPropertyDef(key);
    if (!(mTempDirectVariant.mFlags & 0x10)) {
      if (mTempDirectVariant.mTypeId == 1) {
        bool b = mDirectProps[key] != 0;
        ((VariantSetter*)const_cast<EA::Variant*>(&mTempDirectVariant))->SetBool(b);
      } else if (mTempDirectVariant.mTypeId == 9) {
        int v = mDirectProps[key];
        ((VariantSetter*)const_cast<EA::Variant*>(&mTempDirectVariant))->SetInt(v);
      } else if (mTempDirectVariant.mTypeId == 0xd) {
        float f = ((float*)mDirectProps)[key];
        ((VariantSetter*)const_cast<EA::Variant*>(&mTempDirectVariant))->SetFloat(f);
      }
    }
    return mTempDirectVariant;
  }
  return cPropertyList::GetProperty(key);
}

// @ 0x006a28c0
bool SP::cDirectPropertyList::GetProperty(unsigned int key, EA::Variant const** out) const
{
  if (key < mNumDirectProps) {
    *out = (EA::Variant*)&GetProperty(key);
    return true;
  }
  return cPropertyList::GetProperty(key, out);
}

// @ 0x006a2940
PropPair* eastl::pvector::insert(PropPair* position, const PropPair& value)
{
  PropPair* beg = mpBegin;
  unsigned int idx = (unsigned int)(position - beg);
  if (position == mpEnd && mpEnd != mpCapacity) {
    PropPair* e = mpEnd;
    mpEnd = e + 1;
    ::new (e) PropPair(value);
  } else {
    DoInsertValue(position, value);
  }
  return mpBegin + idx;
}

// @ 0x006a2a80
void SP::cPropertyList::ClearProperties()
{
  ((SP::VariantMap*)&mPropertyMap)->ClearMapOnly();
  mModificationCount++;
}

// @ 0x006a2ad0
void SP::cDirectPropertyList::Copy(SP::cPropertyList* src)
{
  if (this == src) return;
  ((SP::VariantMap*)&mPropertyMap)->ClearMapOnly();
  PropPair* it = src->mPropertyMap.mpBegin;
  PropPair* end = src->mPropertyMap.mpEnd;
  for (; it != end; ++it) SetProperty(it->first, it->second);
  SetParent(mParent.mpObject);
}

// @ 0x006a28f0
void SP::VariantMap::ClearMapOnly()
{
  PropPair* first = mpBegin;
  PropPair* last = mpEnd;
  PropPair* res = PairsCopyRange(last, mpEnd, first);
  DestructRange(res, mpEnd);
  mpEnd -= last - first;
}

// 0x006a2b20: not byte-exact; the byte-exact version is the lifted one in match/slices/s006a2b20/s006a2b20.cpp
void SP::cDirectPropertyList::ClearProperties()
{
  Memset32(mDirectProps, 0, mNumDirectProps);
  PairsDestroyRange(mPropertyMap.mpBegin, mPropertyMap.mpEnd);
  mPropertyMap.mpEnd = mPropertyMap.mpBegin;
}

// 0x006a2c50 (byte-exact version: match/slices/s006a2c50/s006a2c50.cpp)
PropPair* SP::VariantMap::insert(PropPair* out, const PropPair& value)
{
  PropPair* end = mpEnd;
  PropPair* it = eastl::lower_bound(mpBegin, end, &value.first, mCompare);
  if (it == end || value.first < it->first)
    it = end;
  else if (it == it + 1)
    it = end;
  if (it != end) {
    out[0] = *it;
    ((unsigned char*)out)[4] = 0;
    return out;
  }
  *out = *insert_pos(it, value);
  ((unsigned char*)out)[4] = 1;
  return out;
}

// @ 0x006a2cb0
unsigned int SP::VariantMap::erase(const unsigned int& key)
{
  PropPair* end = mpEnd;
  PropPair* it = eastl::lower_bound(mpBegin, end, &key, mCompare);
  if (it == end || key < it->first)
    it = end;
  else if (it == it + 1)
    it = end;
  if (it == end) return 0;
  if (it + 1 < end) PairsCopyRange(it + 1, end, it);
  mpEnd = mpEnd - 1;
  mpEnd->~PropPair();
  return 1;
}

// @ 0x006a2ef0
void SP::cPropertyList::RemoveProperty(unsigned int key)
{
  mPropertyMap.erase(key);
  mModificationCount++;
}

// @ 0x006a2f60
bool SP::cPropertyList::Read(EA::IO::IStream* stream)
{
  int nCount;
  bool bResult = EA::IO::ReadInt32(stream, &nCount, 1, 0);
  if (bResult && nCount < 0) {
    int key[3] = {0, 0, 0};
    bResult = EA::IO::ReadInt32(stream, key, 3, 0);
    void* mgr = PropertyManager();
    if (mParent.mpObject) {
      cPropertyList* old = mParent.mpObject;
      mParent.mpObject = 0;
      old->Release();
    }
    // PropertyManager vtable slot 11: `this` in ecx, three stack arguments (a thiscall member)
    typedef void (__fastcall* LoadParentFn)(void* mgr, int unused, int a, int b, void** out);
    (*(LoadParentFn*)(*(int*)mgr + 0x2c))(mgr, 0, key[0], key[2], (void**)&mParent.mpObject);
  }
  unsigned int want = (unsigned int)nCount & 0x7fffffff;
  ((eastl::pvector*)&mPropertyMap)->resize(want);
  const int n = (int)(mPropertyMap.mpEnd - mPropertyMap.mpBegin);
  for (int i = 0; i < n; ++i) {
    if (bResult) {
      PropPair* e = mPropertyMap.mpBegin + i;
      if (EA::IO::ReadInt32(stream, &e->first, 1, 0) && WriteVariant(stream, &e->second, 0))
        bResult = true;
      else
        bResult = false;
    } else {
      bResult = false;
    }
  }
  return bResult;
}

// @ 0x006a3070
void SP::cPropertyList::GetPropertyIDs(eastl::vector<unsigned int, eastl::sp_vector_allocator>* ids)
{
  UIntVector* v = (UIntVector*)ids;
  unsigned int n = (unsigned int)(mPropertyMap.mpEnd - mPropertyMap.mpBegin);
  v->resize(n);
  unsigned int i = 0;
  for (PropPair* it = mPropertyMap.mpBegin; it != mPropertyMap.mpEnd; ++it) {
    v->mpBegin[i] = it->first;
    i++;
  }
}

// @ 0x006a3180
void SP::cDirectPropertyList::GetPropertyIDs(eastl::vector<unsigned int, eastl::sp_vector_allocator>* ids)
{
  UIntVector* v = (UIntVector*)ids;
  PairsCopyBytes(v->mpBegin, v->mpEnd, 0);
  v->mpEnd = ShrinkUIntEnd(v->mpBegin, v->mpEnd);
  IPropertyManagerInternal* mgr = (IPropertyManagerInternal*)PropertyManager();
  for (unsigned int i = 1; i < mNumDirectProps; i++) {
    const EA::Variant* entry = mgr->GetPropertyDef(i);
    if (entry->mTypeId != 0) {
      unsigned int* e = v->mpEnd;
      if (e < v->mpCapacity) {
        v->mpEnd = e + 1;
        if (e) *e = i;
      } else {
        v->DoInsertValue(e, i);
      }
    }
  }
  unsigned int mapN = (unsigned int)(mPropertyMap.mpEnd - mPropertyMap.mpBegin);
  unsigned int oldN = (unsigned int)(v->mpEnd - v->mpBegin);
  unsigned int total = oldN + mapN;
  if (total > oldN) {
    unsigned int zero = 0;
    v->DoInsertValues(v->mpEnd, total - oldN, zero);
  } else {
    unsigned int* dst = v->mpBegin + total;
    PairsCopyBytes(dst, v->mpEnd, 0);
    v->mpEnd = ShrinkUIntEnd(dst, v->mpEnd);
  }
  unsigned int k = oldN;
  for (PropPair* it = mPropertyMap.mpBegin; it != mPropertyMap.mpEnd; ++it) {
    v->mpBegin[k] = it->first;
    k++;
  }
}
