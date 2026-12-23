// src/game/SPEngine/SPPropertyList.cpp
// Object file: SPEngine/SPPropertyList.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cPropertyList.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cResourceBase.h"
#include "SP/cPollinator.h"
#include "SP/Pollen/cAssetDirectory.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/Variant.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/ZoneObject.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"
#include "eastl/vector_map_search.h"
#include "eastl/fixed_vector.h"
#include "eastl/map.h"
#include <new>
#include <string.h>
#include <intrin.h>
#include "SP/Accessor.h"
using EA::Variant;
namespace EA { struct Variant; }
struct CSink {  // defined in SPEngine/_at_006b0000.cpp
    void FUN_006b4fd0(EA::Variant*);  // 0x006b4fd0
    void FUN_006b4fa0(EA::Variant*);  // 0x006b4fa0
    void Accumulate(bool);  // 0x006b4f90
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new(size_t, const char*, int, int, const char*, int);  // 0x00926020
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00
bool ReadVariant(EA::IO::IStream*, EA::Variant*, int);  // 0x00694440
namespace EA { struct Variant; }
namespace EA { namespace IO { class IStream; } }
bool WriteVariant(EA::IO::IStream*, EA::Variant*, int);  // 0x00693390
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90

extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

typedef eastl::pair<unsigned int, EA::Variant> PropPair;
typedef unsigned __int64 u64;

// unnamed retail callees and globals (address in the comment)
extern EA::Variant g_sNullVariant;                                            // 0x016027d0
extern "C" const float kDefaultFloatValue;                                             // 0x015d1168
extern "C" const int kDefaultInt32Value;                                                 // 0x015d1160

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);        // 0x00f473a0
void* MemCopy(void* d, const void* s, size_t n);                              // 0x011e0744
void PairsCopyBytes(void* dst, const void* src, unsigned int size);           // 0x011e0744

extern "C" SP::cPollinator* Pollinator_0067cb30() throw(...);                                             // 0x0067cb30

namespace EA {
namespace IO {
bool ReadUint64(IStream* stream, uint64_t* pData, uint32_t count, int flags); // 0x0093a800
bool WriteUint32(IStream* stream, const void* pData, unsigned int count, int flags); // 0x0093aa70
bool WriteUint64(IStream* stream, const uint64_t* pData, uint32_t count, int flags); // 0x0093ab10
}  // namespace IO
}  // namespace EA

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
};

extern "C" const bool kDefaultBoolValue;  // 0x015d115d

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
    if (p != mpPoolBegin) operator delete[](p);
  }
  void* allocate(size_t n) {
    return operator new[]((uint32_t)n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
  }
};

struct PropVector {
  PropPair* mpBegin;
  PropPair* mpEnd;
  PropPair* mpCapacity;
  fixed_vector_allocator mAllocator;

  void reserve(size_t n);                                                     // 0x00613020
  PropPair* DoRealloc(unsigned int n, const PropPair* first, const PropPair* last); // 0x00612ea0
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
  Variant_s0061_3240() : mFlags(0), mTypeId(0) {}
  Variant_s0061_3240(const Variant_s0061_3240& x) : mFlags(0), mTypeId(0) { Assign(x); }
  ~Variant_s0061_3240() {
    if (mFlags & 4) ((EA::Variant*)this)->Destruct(0);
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
PropPair* __cdecl CopyBackward(PropPair* first, PropPair* last, PropPair* destEnd);             // 0x00612b60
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
PropPair* PairsFillN(PropPair* dest, unsigned int n, const PropPair& value);              // 0x006a1b00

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
// The map's value type with eastl::pair's converting constructor, which the shared pair header leaves out
struct VariantMapValue {
  unsigned int first;
  EA::Variant second;
  VariantMapValue(const unsigned int& key, const EA::Variant& value) : first(key), second(value) {}
};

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
  EA::Variant& operator[](const unsigned int& key);                           // 0x006a2d30
  PropPair* insertHint(PropPair* hint, const VariantMapValue& value);         // 0x006a29f0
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
    if (mpBegin) operator delete[](mpBegin);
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
  void WriteVariant(const EA::Variant* v);                                    // 0x006b4fa0
  ~cStreamWriter();                                                           // 0x006b5000
  void WriteU32(uint32_t v) {
    if (mbOk) ((::CSink*)this)->Accumulate(EA::IO::WriteUint32(mpStream, &v, 1, mEndian));
  }
  void WriteU64(uint64_t v) {
    if (mbOk) ((::CSink*)this)->Accumulate(EA::IO::WriteUint64(mpStream, &v, 1, mEndian));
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
      operator delete[](mVec.mpBegin);
  }
  const PropPair* find(const uint32_t& key) const {
    typedef eastl::map_value_compare<uint32_t, PropPair, eastl::less<uint32_t> > ValueCompare;
    return eastl::find_sorted((const PropPair*)mVec.mpBegin, (const PropPair*)mVec.mpEnd, key, (const ValueCompare&)mCompare);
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
  EA::Messaging::Server* mpServer;
  EA::Messaging::IHandler* mpHandler;
  const unsigned int* mpMessageId;
  unsigned int mArg3;
  int mArg4;
  MsgHandle() : mpServer(0), mpHandler(0), mpMessageId(0), mArg3(0), mArg4(0) {}
  ~MsgHandle() { Reset(); }
  void Reset() {
    if (mpServer) {
      EA::Messaging::Server* const pServer = mpServer;
      mpServer = 0;
      EA::Messaging::RemoveHandler(pServer, mpHandler, mpMessageId, mArg3, mArg4);
    }
  }
};

const uint32_t* __cdecl LowerBoundSet(const uint32_t* first, const uint32_t* last, const uint32_t* value, eastl::MapCompare) {  // 0x00555a20
    int d = (int)(last - first);
    while (d > 0) {
        const uint32_t* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*i < *value) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}

// pair of const pointers with the same constructors as the eastl::pair these helpers were written against
template <class T1, class T2>
struct ConstPtrPair {
  T1 first;
  T2 second;
  ConstPtrPair() : second() {}
  ConstPtrPair(const T1& a, const T2& b) : first(a), second(b) {}
  ConstPtrPair(const ConstPtrPair& x) : first(x.first), second(x.second) {}
  ConstPtrPair& operator=(const ConstPtrPair& x) {
    first = x.first;
    second = x.second;
    return *this;
  }
};

struct FixedUIntSet {
  eastl::fixed_vector<uint32_t, 20> mVec;
  eastl::MapCompare mCompare;
  ~FixedUIntSet() {
    if (mVec.mpBegin && mVec.mpBegin != mVec.mpPoolBegin) operator delete[](mVec.mpBegin);
  }
  const uint32_t* end() const { return mVec.mpEnd; }
  ConstPtrPair<const uint32_t*, const uint32_t*> equal_range(const uint32_t& key) const {
    const uint32_t* const it = LowerBoundSet(mVec.mpBegin, mVec.mpEnd, &key, mCompare);
    if (it == mVec.mpEnd || key < *it)
      return ConstPtrPair<const uint32_t*, const uint32_t*>(it, it);
    return ConstPtrPair<const uint32_t*, const uint32_t*>(it, it + 1);
  }
  const uint32_t* find(const uint32_t& key) const {
    const ConstPtrPair<const uint32_t*, const uint32_t*> pairIts(equal_range(key));
    if (pairIts.first != pairIts.second)
      return pairIts.first;
    return mVec.mpEnd;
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
  bool contains(uint32_t key);                                                // 0x00613860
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
union ResourceManagerHandle {
  EA::ResourceMan::Manager* mReal;
  IResourceManager* mDev;
};
static inline IResourceManager* AsDevManager(EA::ResourceMan::Manager* p) {
  ResourceManagerHandle h;
  h.mReal = p;
  return h.mDev;
}

union AssetDirectoryHandle {
  SP::Pollen::cAssetDirectory* mDev;
  SP::Pollen::PollinatorAssetDirectory* mRetail;
};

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
    return operator new[]((unsigned)n, name, a, b, (char const*)c, d);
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

extern "C" AssetEntry* LowerBoundPair_007c8160(AssetEntry* b, AssetEntry* e, const u64* key, bool flag) throw(...); // 0x007c8160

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
    AssetEntry* it = LowerBoundPair_007c8160(mpBegin, itEnd, &key, mbFlag);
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

// ---- moved from src/game/SPEditors/_at_00610000.cpp (SPEngine/SPPropertyList object) ----
namespace mig_00612270 {
inline void* operator new(unsigned int, void* p) { return p; }

namespace EA {
struct Variant_s0061_2270 {
    char mData[16];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant_s0061_2270& operator=(const Variant_s0061_2270& x);  // 0x00542b80
    void Destruct(int);                                          // 0x0093db80
    Variant_s0061_2270() : mFlags(0), mTypeId(0) {}
    Variant_s0061_2270(const Variant_s0061_2270& x) : mFlags(0), mTypeId(0) { *this = x; }
    ~Variant_s0061_2270() { if (mFlags & 4) Destruct(0); }
};
}  // namespace EA

namespace eastl {
template <class T1, class T2> struct pair {
    T1 first;
    T2 second;
    pair() : second() {}
    pair(const pair& x) : first(x.first), second(x.second) {}
    pair& operator=(const pair& x) { first = x.first; second = x.second; return *this; }
};
class fixed_vector_allocator_s0061_2270 { public:
    const char* mpName;
    void* mpPoolBegin;
    void deallocate(void* p);
    void* allocate(size_t n);
};
}  // namespace eastl

typedef eastl::pair<uint32_t, EA::Variant_s0061_2270> PropPair;

// Intrusive-refcounted object with AddRef in slot 0 and Release in slot 1.
struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};

// 16-byte element: two words and an intrusive pointer at +8 (padding word at +0xc).
struct Elem16 {
    uint32_t a;
    uint32_t b;
    IRefObj* p;
    uint32_t pad;
    Elem16(const Elem16& x) : a(x.a), b(x.b), p(x.p) {
        if (p) p->AddRef();
    }
    ~Elem16() {
        IRefObj* const pObj = p;
        if (pObj) pObj->Release();
    }
};

struct Elem16Vector {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* erase(Elem16* first, Elem16* last);
};
// the copy this erase calls (symbols/ names 0x006df2d0 CopyElem16; retail calls this twin)
Elem16* __cdecl FUN_007c7e10(Elem16* first, Elem16* last, Elem16* dest);

struct RefCountBase {
    virtual ~RefCountBase() {}
    volatile long mRefCount;
    RefCountBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct PropertyBagBase : public RefCountBase {
    uint32_t pad8, padC, pad10, pad14;
    uint32_t mField18;
    PropertyBagBase(uint32_t a) : pad8(0), padC(0), pad10(0), pad14(0), mField18(a) {}
};
struct cPropertyBag : public PropertyBagBase {
    struct Field1C { uint32_t v; Field1C(uint32_t x) : v(x) {} } mField1C;  // +0x1c
    PropPair* mpBegin;       // +0x20
    PropPair* mpEnd;         // +0x24
    PropPair* mpCapacity;    // +0x28
    uint32_t mAllocName;     // +0x2c
    void* mpPoolBegin;       // +0x30
    char pad34[4];
    char mFixedBuffer[0xf0]; // +0x38
    cPropertyBag(uint32_t a, uint32_t b);  // 0x00612f00
    virtual ~cPropertyBag() {}
};

// SP::cPollinator lookup in a sorted vector of (64-bit key -> object).
struct KeyEntry {
    uint64_t key;
    IRefObj* pObject;  // +8
    uint32_t pad;
};
struct cAuthManager_s0061_2270 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool IsLoggedIn();  // +0x24
};
cAuthManager_s0061_2270* GetAuthManager();  // 0x00607a60
const KeyEntry* __cdecl FindKey(const KeyEntry* first, const KeyEntry* last, const uint64_t* pKey, bool bFlag);  // 0x007c8160

namespace SP {
struct cPollinator_s0061_2270 {
    virtual void v0();
    virtual bool HandleMessage(uint32_t id, void* msg);
    void FUN_006103d0(uint32_t lo, uint32_t hi);   // 0x006103d0
};
cPollinator_s0061_2270* GetPollinator();  // 0x0067cb30
}  // namespace SP

struct cPollinatorLookup {
    char pad[0x88];
    const KeyEntry* mpBegin;   // +0x88
    const KeyEntry* mpEnd;     // +0x8c
    char pad2[0x0c];
    bool mbFlag;               // +0x9c
    bool Lookup(uint64_t key, IRefObj** ppOut, bool bTouch);  // 0x00612f50
};
}  // namespace mig_00612270

namespace mig_00613240 {
inline void* operator new(unsigned int, void* p) { return p; }
void operator delete(void* p);
void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl EASTL_allocator_deallocate(void* p);                                                                                  // 0x00f47380

namespace EA {
struct Variant_s0061_3240 {
    char mData[16];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant_s0061_3240& Assign(const Variant_s0061_3240& x);  // 0x00542b80
    void Destruct(int);                                        // 0x0093db80
    Variant_s0061_3240() : mFlags(0), mTypeId(0) {}
    Variant_s0061_3240(const Variant_s0061_3240& x) : mFlags(0), mTypeId(0) { Assign(x); }
    ~Variant_s0061_3240() { if (mFlags & 4) Destruct(0); }
};
namespace Messaging {
void RemoveHandler(void* a, void* b, void* c, void* d, void* e);  // 0x00571db0
}
}  // namespace EA

namespace eastl {
template <class T1, class T2> struct pair {
    T1 first;
    T2 second;
    pair() : second() {}
    pair(const T1& a, const T2& b) : first(a), second(b) {}
    pair(const pair& x) : first(x.first), second(x.second) {}
    pair& operator=(const pair& x) { first = x.first; second.Assign(x.second); return *this; }
};
class fixed_vector_allocator_s0061_3240 { public:
    const char* mpName;
    void* mpPoolBegin;
    void deallocate(void* p) { if (p != mpPoolBegin) EASTL_allocator_deallocate(p); }
    void* allocate(size_t n) {
        return EASTL_allocator_allocate(n, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
};
struct MapCompare {};  // empty comparator (1 byte member)
}  // namespace eastl

typedef eastl::pair<uint32_t, EA::Variant_s0061_3240> PropPair;

struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};
struct Elem16 {  // pair<uint64, intrusive_ptr<IRefObj>> (16 bytes)
    uint32_t a;
    uint32_t b;
    IRefObj* p;
    uint32_t pad;
    Elem16(const uint64_t& key, IRefObj* ptr) : a(((const uint32_t*)&key)[0]), b(((const uint32_t*)&key)[1]), p(ptr) {}
    Elem16(const Elem16& x) : a(x.a), b(x.b), p(x.p) {
        if (p) p->AddRef();
    }
    Elem16& operator=(const Elem16& x) {
        a = x.a;
        b = x.b;
        IRefObj* const pNew = *(IRefObj* const volatile*)&x.p;
        IRefObj* const pTemp = p;
        if (pNew != pTemp) {
            if (pNew) pNew->AddRef();
            p = pNew;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    ~Elem16() {
        IRefObj* const pObj = p;
        if (pObj) pObj->Release();
    }
};

// External helpers (other slices).
PropPair* __cdecl UninitializedCopy(const PropPair*, const PropPair*, PropPair*);   // 0x00612d50
PropPair* __cdecl DestructRange(PropPair*, PropPair*, PropPair*);                    // 0x00612a90
PropPair* __cdecl CopyPairs(const PropPair*, const PropPair*, PropPair*);            // 0x00612b20
PropPair* __cdecl CopyBackward(PropPair*, PropPair*, PropPair*);                     // 0x00612b60
const PropPair* __cdecl LowerBound(const PropPair*, const PropPair*, const uint32_t&, eastl::MapCompare);  // 0x00612db0
Elem16* __cdecl UninitializedCopyElem16(const Elem16*, const Elem16*, Elem16*);      // 0x00612ad0
Elem16* __cdecl DestructElem16Range(Elem16*, Elem16*, Elem16*);                      // 0x007cddf0
Elem16* __cdecl CopyBackwardRefPairs(Elem16*, Elem16*, Elem16*);                      // 0x007cde80
Elem16* __cdecl CopyElem16(Elem16*, Elem16*, Elem16*);                               // 0x007c7e10
const Elem16* __cdecl LowerBoundKey64(const Elem16* first, const Elem16* last, const uint64_t* value, eastl::MapCompare) {  // 0x007c8160
    int d = (int)(last - first);
    while (d > 0) {
        const Elem16* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*(const uint64_t*)i < *value) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}
const uint32_t* __cdecl LowerBoundSet(const uint32_t* first, const uint32_t* last, const uint32_t* value, eastl::MapCompare) {  // 0x00555a20
    int d = (int)(last - first);
    while (d > 0) {
        const uint32_t* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*i < *value) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}

inline PropPair* RelocatePairs(PropPair* first, PropPair* last, PropPair* dest) {
    PropPair* const pEnd = UninitializedCopy(first, last, dest);
    DestructRange(first, last, dest);
    return pEnd;
}
inline Elem16* RelocateElem16(Elem16* first, Elem16* last, Elem16* dest) {
    Elem16* const pEnd = UninitializedCopyElem16(first, last, dest);
    DestructElem16Range(first, last, dest);
    return pEnd;
}

namespace eastl {
struct PropVector {
    PropPair* mpBegin;
    PropPair* mpEnd;
    PropPair* mpCapacity;
    fixed_vector_allocator_s0061_3240 mAllocator;

    PropPair* DoAllocate(size_t n) { return n ? (PropPair*)mAllocator.allocate(n * sizeof(PropPair)) : 0; }
    void DoInsertValue(PropPair* position, const PropPair& value);   // 0x00613240
    PropPair* insert(PropPair* position, const PropPair& value);     // 0x00613920
    void DestructRangeV(PropPair* first, PropPair* last);            // 0x00685a30
    void reserve(size_t n);                                          // 0x00613020 (other slice)
    PropPair* erase(PropPair* first, PropPair* last) {
        PropPair* const pNewEnd = CopyPairs(last, mpEnd, first);
        DestructRangeV(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
};
}  // namespace eastl

// Elem16 vectors (vector<pair<uint64, intrusive_ptr>> with fixed storage allocator).
struct Elem16Vector {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    eastl::fixed_vector_allocator_s0061_3240 mAllocator;
    eastl::MapCompare mCompare;  // +0x14

    Elem16Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Elem16Vector();
    Elem16* DoAllocate(size_t n) { return n ? (Elem16*)mAllocator.allocate(n * sizeof(Elem16)) : 0; }
    void DoInsertValue(Elem16* position, const Elem16& value);       // 0x006133b0
    Elem16* insert(Elem16* position, const Elem16& value);           // 0x006139a0
    Elem16* insertHint(Elem16* hint, const Elem16& value);           // 0x00613bf0
    Elem16* end() { return mpEnd; }
    eastl::pair<Elem16*, Elem16*> equal_range(const uint64_t& key) {
        Elem16* const it = (Elem16*)LowerBoundKey64(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < *(const uint64_t*)it)
            return eastl::pair<Elem16*, Elem16*>(it, it);
        return eastl::pair<Elem16*, Elem16*>(it, it + 1);
    }
    Elem16* find(const uint64_t& key) {
        const eastl::pair<Elem16*, Elem16*> pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    Elem16* erase_at_00613b10(Elem16* position) {
        extern Elem16* CopyElem16_007c7e10(Elem16* first, Elem16* last, Elem16* out); // 0x007c7e10
        if (position + 1 < mpEnd) CopyElem16_007c7e10(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~Elem16();
        return position;
    }
    size_t erase(const uint64_t& key);                                // 0x00613b10
    Elem16* eraseRange(Elem16* first, Elem16* last);                  // 0x006130e0
    IRefObj** FindOrInsert(const uint64_t& key);                     // 0x00613dd0
};

// Property bag: vptr, refcount, fixed-storage vector_map<uint32, Variant> at +0x20.
struct RefCountBase {
    virtual int AddRef();
    virtual int Release();
    virtual ~RefCountBase() {}
    volatile long mRefCount;
    RefCountBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct PropertyBagBase : public RefCountBase {
    uint32_t pad8, padC, pad10, pad14;
    uint64_t mId;
    PropertyBagBase(uint64_t id) : pad8(0), padC(0), pad10(0), pad14(0), mId(id) {}
};

struct PropMap {
    eastl::PropVector mVec;      // +0x00
    char pad14[4];
    char mBuffer[0xf0];          // +0x18
    eastl::MapCompare mCompare;  // +0x108

    PropMap() {
        mVec.mpBegin = mVec.mpEnd = (PropPair*)(mVec.mAllocator.mpPoolBegin = mBuffer);
        mVec.mpCapacity = (PropPair*)((char*)mVec.mpBegin + 0xf0);
    }
    EA::Variant_s0061_3240& operator[](const uint32_t& key);             // 0x00613d20
    PropPair* insertHint(PropPair* hint, const PropPair& value);          // 0x00613b90
    ~PropMap() {
        mVec.DestructRangeV(mVec.mpBegin, mVec.mpEnd);
        if (mVec.mpBegin && mVec.mpBegin != mVec.mAllocator.mpPoolBegin) EASTL_allocator_deallocate(mVec.mpBegin);
    }
    const PropPair* find(const uint32_t& key) const {
        const PropPair* const itEnd = mVec.mpEnd;
        const PropPair* it = LowerBound(mVec.mpBegin, itEnd, key, mCompare);
        if (it != itEnd && !(key < it->first)) return it;
        return itEnd;
    }
};

struct cPropertyBag : public PropertyBagBase {
    PropMap mMap;  // +0x20
    char pad12c[4];
    cPropertyBag();  // 0x00613530
};

// Resource factory CreateResource for property bags.
struct IStreamLike;
struct cPropertyListFactory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool ReadResource(IStreamLike* pStream, cPropertyBag* pBag, int unused, uint32_t typeId);  // +0x24
    bool CreateResource(IStreamLike* pStream, cPropertyBag** ppOut, int unused, uint32_t typeId);
};

// Message-listener set: handler handle at +4, vector_set<uint32,5> at +0x1c (fixed), Elem16 vector at +0x88.
struct MsgHandle {
    void* a; void* b; void* c; void* d; void* e;
    MsgHandle() : a(0), b(0), c(0), d(0), e(0) {}
    ~MsgHandle() { Reset(); }
    void Reset() {
        if (a) {
            void* const pa = a;
            a = 0;
            EA::Messaging::RemoveHandler(pa, b, c, d, e);
        }
    }
};
struct FixedUIntSet {
    uint32_t* mpBegin;   // +0x1c
    uint32_t* mpEnd;     // +0x20
    uint32_t* mpCapacity;// +0x24
    const char* mpName;  // +0x28
    void* mpPoolBegin;   // +0x2c
    char pad[4];         // +0x30
    uint32_t mBuffer[20];// +0x34
    eastl::MapCompare mCompare;  // +0x84

    FixedUIntSet() {
        mpBegin = mpEnd = (uint32_t*)(mpPoolBegin = mBuffer);
        mpCapacity = mpBegin + 20;
    }
    void DoInsertValue(uint32_t* position, const uint32_t& value);  // 0x0060a600
    const uint32_t* end() const { return mpEnd; }
    eastl::pair<const uint32_t*, const uint32_t*> equal_range(const uint32_t& key) const {
        const uint32_t* const it = LowerBoundSet(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < *it)
            return eastl::pair<const uint32_t*, const uint32_t*>(it, it);
        return eastl::pair<const uint32_t*, const uint32_t*>(it, it + 1);
    }
    const uint32_t* find(const uint32_t& key) const {
        const eastl::pair<const uint32_t*, const uint32_t*> pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    bool contains(uint32_t key) const { return find(key) != end(); }
    __forceinline void insert(const uint32_t& key) {
        const uint32_t* it = LowerBoundSet(mpBegin, mpEnd, &key, mCompare);
        if (it != mpEnd && !(key < *it))
            return;
        insertAt((uint32_t*)it, key);
    }
    __forceinline void insertAt(uint32_t* position, const uint32_t& value) {
        if (position == mpEnd && mpEnd != mpCapacity) {
            uint32_t* const p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValue(position, value);
        }
    }
    void erase(uint32_t* pFirst, uint32_t* pLast) {
        memcpy(pFirst, pLast, (size_t)((char*)mpEnd - (char*)pLast));
        mpEnd -= (pLast - pFirst);
    }
    void clear() { erase(mpBegin, mpEnd); }
    ~FixedUIntSet() {
        if (mpBegin && mpBegin != mpPoolBegin) EASTL_allocator_deallocate(mpBegin);
    }
};

struct Elem16VectorD {
    Elem16* mpBegin;
    Elem16* mpEnd;
    ~Elem16VectorD();  // 0x00612d10
};
inline Elem16Vector::~Elem16Vector() { ((Elem16VectorD*)this)->~Elem16VectorD(); }

struct cMessageBase { virtual ~cMessageBase() {} };
struct cEntry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void Method16(void* pKey);  // +0x40
};
struct cManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool Query(void* pKey, IRefObj** ppOut);       // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual void SetDefault(IRefObj* pObj, uint32_t flags, uint32_t id);  // +0x44
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual struct cEntry* Lookup(void* pKey);             // +0x58
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void Apply(IRefObj* pObj, int flag);           // +0x6c
};
cManager* GetManager();  // 0x0067dcd0
struct IRefObj3 { virtual void v0(); virtual int AddRef(); virtual int Release(); };
extern IRefObj3* g_pDefaultObject;  // 0x015f4ccc

struct cListenerSet : public cMessageBase {
    MsgHandle mHandle;       // +4
    uint32_t mField18;
    FixedUIntSet mSet;       // +0x1c
    Elem16Vector mListeners; // +0x88

    cListenerSet();                               // 0x00613790
    void DestroyBody();                           // 0x006137e0
    void Shutdown();                              // 0x00613a10
    bool HandleMessage(char* pMsg);               // 0x00613c60
    bool contains(uint32_t key);                  // 0x00613860
    void insertKey(uint32_t key);                 // 0x00613ab0
};

// SP::cPollinator lookup by resource key (resolves the server id through the asset directory).
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct cAssetMetadata_s0061_3240 {
    virtual int AddRef();
    virtual int Release();
    const uint32_t* GetServerId();  // 0x005507a0
};
bool GetAssetMetadata(const ResourceKey& key, cAssetMetadata_s0061_3240** ppMetadata);  // 0x00552450
struct cPollinatorLookup {
    bool Lookup(uint64_t key, IRefObj** ppOut, bool bTouch);  // 0x00612f50
    bool LookupByKey(const ResourceKey* pKey, IRefObj** ppOut, bool bTouch);
};
struct MetaRef {
    cAssetMetadata_s0061_3240* mpObject;
    MetaRef() : mpObject(0) {}
    ~MetaRef() { if (mpObject) mpObject->Release(); }
};

// unmarked helpers that share the moved functions' types
void DeletePropertyBag(cPropertyBag* p) { delete p; }
Elem16* Elem16Vector::eraseRange(Elem16* first, Elem16* last) {
    Elem16* const pNewEnd = CopyElem16(last, mpEnd, first);
    for (Elem16* p = pNewEnd; p < mpEnd; ++p) p->~Elem16();
    mpEnd -= (last - first);
    return first;
}
}  // namespace mig_00613240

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
    if (!((SP::Pollen::PollinatorAssetDirectory*)Pollinator_0067cb30()->mpAsssetDirectory)->GetLocalKey(id, &localKey)) return;
    if (!((SP::Pollen::PollinatorAssetDirectory*)Pollinator_0067cb30()->mpAsssetDirectory)->IsPending(id)) {
      if (!AsDevManager(SP::ResourceManager())->GetResource(&localKey, 0, 0, 0, 0, 0)) return;
    }
    EA::ResourceMan::Key key;
    key.mInstance = localKey.mInstance;
    key.mType = 0xfd60f0c1;
    key.mGroup = localKey.mGroup;
    RefPtr<IRefCounted> res;
    IResourceManager* mgr = AsDevManager(SP::ResourceManager());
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
    void* area = SP_GetSaveArea(0x11ac19d);
    AsDevManager(SP::ResourceManager())->WriteResource(asset, 0, area, 0, 0);
    AsDevManager(SP::ResourceManager())->CacheResource(asset, true);
    asset->Release();
  }
}

// @ 0x00612a90
__declspec(noinline) PropPair* DestructRange(PropPair* first, PropPair* last, PropPair* dest)
{
  for (; first != last; ++first, ++dest) first->~PropPair();
  return dest;
}

// @ 0x00612ad0: copy [first,last) of Elem16 into raw storage (a, b copied, p add-ref'd).
Elem16* UninitializedCopyElem16(const Elem16* first, const Elem16* last, Elem16* dest) {
    for (; first != last; ++first, ++dest) ::new (dest) Elem16(*first);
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
    ((CSink*)&w)->FUN_006b4fa0(&v);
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

// @ 0x00612e00
GenIter UninitializedCopyIter(CGenIter first, CGenIter last, GenIter dest) {
    GenIter result(dest);
    for (; first.mIterator != last.mIterator; ) {
        if (result.mIterator) {
            PropPair* __restrict const dst = result.mIterator;
            dst->first = first.mIterator->first;
            EA::Variant& dstVar = dst->second;
            const EA::Variant& srcVar = first.mIterator->second;
            dstVar.mFlags = 0;
            dstVar.mTypeId = 0;
            dstVar = srcVar;
        }
        if ((uint32_t)first.mIterator & 0x100) {
            ++result.mIterator;
            ++first.mIterator;
        } else if ((uint32_t)first.mIterator & 0x200) {
            ++result.mIterator;
            ++first.mIterator;
        } else {
            ++result.mIterator;
            ++first.mIterator;
        }
    }
    return result;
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

namespace mig_00612270 {

// @ 0x00612f00
cPropertyBag::cPropertyBag(uint32_t a, uint32_t b) : PropertyBagBase(a), mField1C(b) {
    mpBegin = mpEnd = (PropPair*)(mpPoolBegin = mFixedBuffer);
    mpCapacity = (PropPair*)((char*)mpBegin + 0xf0);
}

// @ 0x00612f50: SP::cPollinator lookup in a sorted vector of (64-bit key -> object).
// @ 0x00612f50
bool cPollinatorLookup::Lookup(uint64_t key, IRefObj** ppOut, bool bTouch) {
    const KeyEntry* pEnd = mpEnd;
    const KeyEntry* lo = FindKey(mpBegin, pEnd, &key, mbFlag);
    const KeyEntry* hi = lo;
    if (lo != pEnd && !(key < lo->key)) hi = lo + 1;
    if (lo != hi) pEnd = lo;
    bool bSkipAuth = false;
    if (pEnd == mpEnd) {
        if (!bTouch) return false;
    } else if (!bTouch) {
        bSkipAuth = true;
    }
    if (!bSkipAuth) {
        if (GetAuthManager()->IsLoggedIn()) return false;
        if (!*((char*)SP::GetPollinator() + 0xf1)) return false;
    }
    if (ppOut) {
        IRefObj* pObj = pEnd->pObject;
        if (pObj) pObj->AddRef();
        *ppOut = pObj;
    }
    if (bTouch) SP::GetPollinator()->FUN_006103d0((uint32_t)key, (uint32_t)(key >> 32));
    return true;
}
}  // namespace mig_00612270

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

namespace mig_00612270 {

// @ 0x006130e0: vector<Elem16>::erase(first, last)
// @ 0x006130e0
Elem16* Elem16Vector::erase(Elem16* first, Elem16* last) {
    Elem16* const pOldEnd = mpEnd;
    Elem16* const pNewEnd = FUN_007c7e10(last, pOldEnd, first);
    Elem16* const pEnd = mpEnd;
    if (pNewEnd < pEnd) {
        unsigned int n = ((unsigned int)((char*)pEnd - (char*)pNewEnd - 1) >> 4) + 1;
        IRefObj** q = &pNewEnd->p;
        unsigned int left = n;
        do {
            IRefObj* const pObj = *q;
            if (pObj) pObj->Release();
            q = (IRefObj**)((char*)q + sizeof(Elem16));
        } while (--left);
    }
    mpEnd -= (last - first);
    return first;
}
}  // namespace mig_00612270

// Helper shape used by eastl::uninitialized_copy_impl at 0x00612e00: the empty
// tag travels by value in a hidden stack slot, so mirror the slice's wrapper.
struct UninitCopyTag {};
// The retail iterator is a trivially copyable one-pointer struct, so cl passes
// these by value in registers; a user-defined copy ctor would put them on the
// stack and change every call site.
template <typename It> struct PropGenIter {
  It mIterator;
  PropGenIter() : mIterator(It()) {}
  explicit PropGenIter(const It& x) : mIterator(x) {}
  It base() const { return mIterator; }
};
PropGenIter<PropPair*> __cdecl UninitializedCopyIterTagged(PropGenIter<const PropPair*> first, PropGenIter<const PropPair*> last, PropGenIter<PropPair*> dest, UninitCopyTag tag); // 0x00612e00
static __forceinline PropPair* UninitializedCopyNoTag(const PropPair* first, const PropPair* last, PropPair* dest) {
  UninitCopyTag tag;
  const PropGenIter<PropPair*> i(UninitializedCopyIterTagged(PropGenIter<const PropPair*>(first), PropGenIter<const PropPair*>(last),
                                                          PropGenIter<PropPair*>(dest), tag));
  return i.base();
}

// @ 0x00613140
void eastl::PropVector::assign(const PropPair* first, const PropPair* last, int /*tag*/)
{
  const size_t n = (size_t)(last - first);
  if (n > (size_t)(mpCapacity - mpBegin)) {
    PropPair* const pNewData = DoRealloc((unsigned int)n, first, last);
    DestructRangeV(mpBegin, mpEnd);
    if (mpBegin && mpBegin != mAllocator.mpPoolBegin) operator delete[](mpBegin);
    mpBegin = pNewData;
    mpCapacity = mpEnd = mpBegin + n;
  } else if (n <= (size_t)(mpEnd - mpBegin)) {
    PropPair* const pNewEnd = CopyPairs(first, last, mpBegin);
    DestructRangeV(pNewEnd, mpEnd);
    mpEnd = pNewEnd;
  } else {
    const PropPair* const position = first + (mpEnd - mpBegin);
    CopyPairs(first, position, mpBegin);
    mpEnd = UninitializedCopyNoTag(position, last, mpEnd);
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
    if (mpBegin && mpBegin != mAllocator.mpPoolBegin) operator delete[](mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
    mpCapacity = pNewData + nNewSize;
  }
}

namespace mig_00613240 {

// @ 0x00613240
void eastl::PropVector::DoInsertValue(PropPair* position, const PropPair& value) {
    if (mpEnd != mpCapacity) {
        const PropPair* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
        ::new (mpEnd) PropPair(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        PropPair* const pNewData = DoAllocate(nNewSize);
        PropPair* pNewEnd = RelocatePairs(mpBegin, position, pNewData);
        ::new (pNewEnd) PropPair(value);
        ++pNewEnd;
        pNewEnd = RelocatePairs(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mAllocator.mpPoolBegin) EASTL_allocator_deallocate(mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNewData;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x006133b0
void Elem16Vector::DoInsertValue(Elem16* position, const Elem16& value) {
    if (mpEnd != mpCapacity) {
        const Elem16* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
        ::new (mpEnd) Elem16(*(mpEnd - 1));
        CopyBackwardRefPairs(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem16* const pNewData = DoAllocate(nNewSize);
        Elem16* pNewEnd = RelocateElem16(mpBegin, position, pNewData);
        ::new (pNewEnd) Elem16(value);
        ++pNewEnd;
        pNewEnd = RelocateElem16(position, mpEnd, pNewEnd);
        if (mpBegin) EASTL_allocator_deallocate(mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNewData;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00613530
cPropertyBag::cPropertyBag() : PropertyBagBase((uint64_t)-1) {}
}  // namespace mig_00613240

static inline const float& VariantAsFloat(const EA::Variant& v)
{
  if (v.mTypeId == 0xd || v.mTypeId == 0x10) {
    if (v.mFlags & 0x30)
      return **(float**)v.mGeneric.mData;
    return *(const float*)(v.mTypeId ? (const void*)v.mGeneric.mData : 0);
  }
  return kDefaultFloatValue;
}

static inline const int& VariantAsInt32(const EA::Variant& v)
{
  if (v.mTypeId == 9 || v.mTypeId == 0x10) {
    if (v.mFlags & 0x30)
      return **(int**)v.mGeneric.mData;
    return *(const int*)(v.mTypeId ? (const void*)v.mGeneric.mData : 0);
  }
  return kDefaultInt32Value;
}

// @ 0x006135d0
bool cPropertyBag::GetFloat(uint32_t key, float* pOut)
{
  const PropPair* it = mMap.find(key);
  if (it != mMap.mVec.mpEnd) {
    if (pOut)
      *pOut = VariantAsFloat(it->second);
    return true;
  }
  return false;
}

// @ 0x00613660
bool cPropertyBag::GetInt32(uint32_t key, int32_t* pOut)
{
  const PropPair* it = mMap.find(key);
  if (it != mMap.mVec.mpEnd) {
    if (pOut)
      *pOut = VariantAsInt32(it->second);
    return true;
  }
  return false;
}

namespace mig_00613240 {

// @ 0x006136f0: resource factory CreateResource for property bags.
// @ 0x006136f0
bool cPropertyListFactory::CreateResource(IStreamLike* pStream, cPropertyBag** ppOut, int unused, uint32_t typeId) {
    bool bResult = false;
    if (typeId == 0xfd60f0c1) {
        cPropertyBag* pBag = new ("Pollinator", 0, 0, 0, 0) cPropertyBag();
        if (pBag) pBag->AddRef();
        if (pStream) {
            if (ReadResource(pStream, pBag, unused, 0xfd60f0c1)) {
                *ppOut = pBag;
                return true;
            }
            if (pBag) pBag->Release();
        } else {
            *ppOut = pBag;
            return true;
        }
    }
    return bResult;
}
}  // namespace mig_00613240

// @ 0x006137e0
void cListenerSet::DestroyBody()
{
  mListeners.~Elem16Vector();
  mSet.~FixedUIntSet();
  mHandle.~MsgHandle();
  this->cMessageBase::~cMessageBase();
}

// @ 0x00613860
bool cListenerSet::contains(uint32_t key) {
    return mSet.find(key) != mSet.end();
}

namespace mig_00613240 {

// @ 0x00613790
cListenerSet::cListenerSet() : mField18(0) {}

// @ 0x006138b0
bool cPollinatorLookup::LookupByKey(const ResourceKey* pKey, IRefObj** ppOut, bool bTouch) {
    MetaRef metadata;
    if (GetAssetMetadata(*pKey, &metadata.mpObject)) {
        const uint32_t* pId = metadata.mpObject->GetServerId();
        const uint64_t serverId = *reinterpret_cast<const uint64_t*>(pId);
        IRefObj** output = ppOut;
        const bool touch = bTouch;
        return Lookup(serverId, output, touch);
    }
    return false;
}

// @ 0x00613920
PropPair* eastl::PropVector::insert(PropPair* position, const PropPair& value) {
    const int n = (int)(position - mpBegin);
    if (position == mpEnd && mpEnd != mpCapacity) {
        ::new (mpEnd++) PropPair(value);
    } else {
        DoInsertValue(position, value);
    }
    return mpBegin + n;
}

// @ 0x006139a0
Elem16* Elem16Vector::insert(Elem16* position, const Elem16& value) {
    const int n = (int)(position - mpBegin);
    if (position == mpEnd && mpEnd != mpCapacity) {
        ::new (mpEnd++) Elem16(value);
    } else {
        DoInsertValue(position, value);
    }
    return mpBegin + n;
}

// @ 0x00613a10
void cListenerSet::Shutdown() {
    Elem16Vector& l = mListeners;
    l.eraseRange(l.mpBegin, l.mpEnd);
    mSet.clear();
    mHandle.Reset();
    if (cManager* pMgr = GetManager()) {
        pMgr->SetDefault(0, (uint32_t)g_pDefaultObject, 0);
        if (IRefObj3* pOld = g_pDefaultObject) {
            g_pDefaultObject = 0;
            pOld->Release();
        }
    }
    mField18 = 0;
}

// @ 0x00613ab0
void cListenerSet::insertKey(uint32_t key) {
    mSet.insert(key);
}

// @ 0x00613b10
size_t Elem16Vector::erase(const uint64_t& key) {
    Elem16* const it = find(key);
    if (it != end()) {
        erase_at_00613b10(it);
        return 1;
    }
    return 0;
}

// @ 0x00613bf0
Elem16* Elem16Vector::insertHint(Elem16* hint, const Elem16& value) {
    Elem16* const pEnd = mpEnd;
    const uint64_t& key = *(const uint64_t*)&value;
    const Elem16* it;
    if (hint != pEnd && key < *(const uint64_t*)hint)
        it = LowerBoundKey64(mpBegin, hint, &key, mCompare);
    else
        it = LowerBoundKey64(hint, pEnd, &key, mCompare);
    if (it == pEnd || key < *(const uint64_t*)it) it = insert((Elem16*)it, value);
    return (Elem16*)it;
}

// @ 0x00613c60
bool cListenerSet::HandleMessage(char* pMsg) {
    uint64_t key = *(uint64_t*)(pMsg + 0x18);
    mListeners.erase(key);
    void* const pField = pMsg + 8;
    if (*(uint32_t*)pField != 0) {
        cManager* pMgr = GetManager();
        if (cEntry* pEntry = pMgr->Lookup(pField)) pEntry->Method16(pField);
        IRefObj* pObj = 0;
        cManager* pMgr2 = GetManager();
        if (pObj) {
            IRefObj* const pOld = pObj;
            pObj = 0;
            pOld->Release();
        }
        if (pMgr2->Query(pField, &pObj)) GetManager()->Apply(pObj, 0);
        if (pObj) pObj->Release();
    }
    return true;
}
}  // namespace mig_00613240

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

namespace mig_00613240 {

// @ 0x00613dd0
IRefObj** Elem16Vector::FindOrInsert(const uint64_t& key) {
    Elem16* const pEnd = mpEnd;
    const Elem16* it = LowerBoundKey64(mpBegin, pEnd, &key, mCompare);
    if (it == pEnd || key < *(const uint64_t*)it) {
        Elem16 value(key, 0);
        it = insertHint((Elem16*)it, value);
    }
    return &((Elem16*)it)->p;
}
}  // namespace mig_00613240

// @ 0x00613e50
bool cPropertyReader::Read(EA::IO::IStream* pStream, cPropertyBag* pBag)
{
  cStreamReader reader(pStream, true);
  int32_t version = 0;
  if (reader.mbOk) ((::CSink*)&reader)->Accumulate(EA::IO::ReadInt32(reader.mpStream, &version, 1, reader.mEndian));
  if (!reader.mbOk || (uint32_t)version < 3) return false;
  if (reader.mbOk) ((::CSink*)&reader)->Accumulate(EA::IO::ReadUint64(reader.mpStream, &pBag->mId, 1, reader.mEndian));
  int32_t count = 0;
  if (reader.mbOk) ((::CSink*)&reader)->Accumulate(EA::IO::ReadInt32(reader.mpStream, &count, 1, reader.mEndian));
  if (!reader.mbOk) return false;
  pBag->mMap.mVec.reserve((size_t)count);
  for (uint32_t i = 0; i < (uint32_t)count; ++i) {
    int32_t key = 0;
    EA::Variant v;
    v.mInt32 = 0;
    v.mTypeId = 9;
    v.mFlags = 0;
    if (reader.mbOk) ((::CSink*)&reader)->Accumulate(EA::IO::ReadInt32(reader.mpStream, &key, 1, reader.mEndian));
    ((CSink*)&reader)->FUN_006b4fd0(&v);
    if (!reader.mbOk) break;
    pBag->mMap[key] = v;
  }
  if (reader.mbOk) return true;
  pBag->mMap.mVec.erase(pBag->mMap.mVec.mpBegin, pBag->mMap.mVec.mpEnd);
  return false;
}

// ---- moved from src/game/SPEditors/_at_00610000.cpp (SPEngine/SPPropertyList object) ----
namespace mig_00614050 {
typedef unsigned int size_type;
typedef unsigned __int64 u64;

void* operator new(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00926020
void* PollNew(unsigned size, const char* name, int a, int b, int c, int d);        // 0x00f473a0
void EASTL_free(void* p);                                                          // 0x00f47380

struct ResourceKey { uint32_t instanceID, typeID, groupID; };

struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
    virtual int slot8();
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

struct IKeyFilter;
template <typename T> struct KeyVec { T* mpBegin; T* mpEnd; T* mpCapacity; };
struct IResourceManager {
    virtual ~IResourceManager();
    virtual bool Initialize();
    virtual bool Dispose();
    virtual bool GetResource(const ResourceKey* key, RefPtr<IRefCounted>* dst, void* a, void* b, void* c, void* d);  // 0x0c
    virtual bool GetResourceAsync();
    virtual bool GetLoadedResource(const ResourceKey* key, RefPtr<IRefCounted>* dst);                                 // 0x14
    virtual bool ReloadResource();
    virtual bool GetPrivateResource();
    virtual bool WriteResource(IRefCounted* res, void* data, void* db, void* factory, void* name);                    // 0x20
    virtual void SetTypeMapping();
    virtual int GetRecordTypesFromResourceType();
    virtual int GetTypeMapping();
    virtual int FindRecord();
    virtual int GetResourceKeyList();
    virtual int GetRecordKeyList(KeyVec<ResourceKey>* dst, IKeyFilter* filter, void* dbs);                            // 0x38
    virtual int GetRecordKeyList2();
    virtual bool RegisterChangeNotification();
    virtual bool RegisterFactory(bool add, struct IFactory_s0061_4050* factory, int arg);                            // 0x44
    virtual int FindFactory();
    virtual int GetFactoryList();
    virtual bool RegisterDatabase();
    virtual bool IsDatabaseRegistered();
    virtual int FindDatabase();
    virtual int GetDatabaseList();
    virtual void DoDatabaseChanged();
    virtual bool RegisterCache();
    virtual int FindCache();
    virtual bool CacheResource(IRefCounted* res, bool flag);                                                          // 0x6c
};
IResourceManager* GetManager();   // 0x0067dcd0 (EA::ResourceMan::GetManager)

struct IKeyFilter { virtual bool Accept(const ResourceKey*); };
extern void* kFilterBaseVtbl[];   // 0x013eb394
struct TypeKeyFilter : IKeyFilter {
    uint32_t mnType;
    TypeKeyFilter(uint32_t t) : mnType(t) {}
};

struct cAssetDirectory_s0061_4050 {
    char pad[0];
    bool GetLocalKey(u64 id, ResourceKey* out);                 // 0x0054e460
    bool HasAsset(u64 id);                                      // 0x0054e740
    bool GetServerId(const ResourceKey* key, u64* out, bool b); // 0x0054e530
};
struct cPollinator_s0061_4050 {
    char pad[0x58];
    cAssetDirectory_s0061_4050* mpAssetDirectory;
};
cPollinator_s0061_4050* GetPollinator();   // 0x0067cb30

struct cPollenAssetData {
    char mData[0x130 - 0x20];
    void SetData(uint32_t a, uint32_t b, void* c);   // 0x00613140
};
struct cPollenAsset : IRefCounted {
    int mnRef;                      // +4
    ResourceKey mKey;               // +8
    int pad14;
    u64 mId;                        // +0x18
    u64 GetId() const { return mId; }
    cPollenAssetData mData;         // +0x20
    cPollenAsset(u64 id);           // 0x00612f00
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d);   // 0x00f473a0
};
void* GetSaveArea(uint32_t id);    // SP::GetSaveArea 0x006b1f90

struct AssetEntry {
    u64 key;
    RefPtr<cPollenAsset> value;
    int pad;
};
struct AssetMap {
    AssetEntry* mpBegin;
    AssetEntry* mpEnd;
    char pad[0x14 - 8];
    bool mbFlag;                                   // +0x14
    RefPtr<cPollenAsset>* operator_index(const u64& key);   // 0x00613dd0
    AssetEntry* find(const u64& key);
};
AssetEntry* lower_bound_asset(AssetEntry* b, AssetEntry* e, const u64* key, bool flag);   // 0x007c8160
struct AssetRange { AssetEntry* first; AssetEntry* second; };
inline AssetEntry* AssetMap::find(const u64& key) {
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

struct IMessageServer {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual int slot10();
    virtual bool PostMessage(uint32_t id, void* data, int flag);   // 0x14
    virtual int slot18(); virtual int slot1c(); virtual int slot20();
    virtual bool AddListener(void* listener, uint32_t id);          // 0x24
};
IMessageServer* GetMessageServer();   // SP::MessageServer 0x0067dcc0

struct IMsgObj {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual uint32_t GetTypeID();   // 0x10
};

struct cAssetCache {
    void* vtbl;                     // +0
    IMessageServer* mpServer;       // +4
    cAssetCache* mpSelf;            // +8
    const uint32_t* mpMessages;     // +0xc
    int mnMessages;                 // +0x10
    int mnZero;                     // +0x14
    cPollinator_s0061_4050* mpPollinator;      // +0x18
    char pad1c[0x88 - 0x1c];
    AssetMap mMap;                  // +0x88

    void LoadAll();                                      // 0x00614050
    bool RemoveAsset(u64 id);                            // 0x006144c0
    bool Fn613c60(cPollenAsset* a);                      // 0x00613c60
    void Fn613ab0(uint32_t a);                           // 0x00613ab0
    void Init(cPollinator_s0061_4050* pollinator);       // 0x006145d0
    bool HandleMessage(uint32_t id, void* msg);          // 0x006146c0
};

struct IRecord {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual const ResourceKey* GetKey();    // 0x10
    virtual int slot14();
    virtual uint32_t GetSize();             // 0x18
};
struct IFactory_s0061_4050 { virtual void slot0(); virtual int AddRef(); virtual int Release(); };
extern RefPtr<IFactory_s0061_4050> gPFRecordReadFactory;   // 0x015f4ccc
struct RecordReadBase : IFactory_s0061_4050 {
    volatile long mnRef;
    RecordReadBase() { _InterlockedExchange(&mnRef, 0); }
    virtual void slot0();
    virtual int AddRef();
    virtual int Release();
};
struct PFRecordRead_s0061_4050 : RecordReadBase {
    PFRecordRead_s0061_4050() {}
    virtual void slot0();
    virtual int AddRef();
    virtual int Release();
};
extern uint32_t kPollenMessages;   // 0x013fc0bc (2 entries)

// @ 0x00614050
void cAssetCache::LoadAll()
{
    KeyVec<ResourceKey> keys = { 0, 0, 0 };
    TypeKeyFilter filter(0xfd60f0c1);
    GetManager()->GetRecordKeyList(&keys, &filter, 0);
    for (uint32_t i = 0; i < (uint32_t)(keys.mpEnd - keys.mpBegin); ++i) {
        RefPtr<IRefCounted> obj;
        IResourceManager* mgr = GetManager();
        obj = 0;
        if (mgr->GetResource(&keys.mpBegin[i], &obj, 0, 0, 0, 0)) {
            if (obj.p) {
                cPollenAsset* a = (cPollenAsset*)obj.p->Cast(0xaaff1cde);
                if (a) {
                    u64 key1;
                    u64 key2;
                    ResourceKey lk = { 0, 0, 0 };
                    if (mpPollinator->mpAssetDirectory->GetLocalKey(a->GetId(), &lk) &&
                        GetManager()->GetResource(&lk, 0, 0, 0, 0, 0)) {
                        key1 = a->GetId();
                        *mMap.operator_index(key1) = a;
                    } else if (a->GetId() < 0xffffffffull) {
                        key2 = a->GetId();
                        *mMap.operator_index(key2) = a;
                    } else {
                        Fn613c60(a);
                    }
                }
            }
        }
    }
    *(void* volatile*)&filter = kFilterBaseVtbl;
    if (keys.mpBegin) {
        if (((int*)keys.mpBegin)[-1]) EASTL_free(keys.mpBegin);
    }
}

// @ 0x006144c0
bool cAssetCache::RemoveAsset(u64 id)
{
    if (mMap.find(id) != mMap.mpEnd) {
        RefPtr<cPollenAsset> e(mMap.operator_index(id)->p);
        bool r = Fn613c60(e.p);
        return r;
    }
    return false;
}
}  // namespace mig_00614050

// @ 0x00614560
bool cAssetCache::ReadRecord(void* rec, cPollenAsset* obj, uint32_t unused, uint32_t type)
{
  if (type == 0xfd60f0c1 && obj) {
    cPollenAsset* asset = (cPollenAsset*)obj->Cast(0xaaff1cde);
    if (asset) {
      IAssetRecord* r = (IAssetRecord*)rec;
      if (((cPropertyReader*)this)->Read((EA::IO::IStream*)(r->GetSize()), (cPropertyBag*)asset)) {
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

static inline bool WriteKey_006a1540(EA::IO::IStream* stream, unsigned int key) { return EA::IO::WriteUint32(stream, &key, 1, 0); }
struct Entry_006a1540 {
    unsigned int first;
    EA::Variant second;
};
static inline bool WriteValue_006a1540(EA::IO::IStream* stream, Entry_006a1540& entry) { return WriteVariant(stream, &entry.second, 0); }
// @ 0x006a1540
bool SP::cPropertyList::Write(EA::IO::IStream* stream) const
{
    bool ok = WriteKey_006a1540(stream, (unsigned int)(mPropertyMap.mpEnd - mPropertyMap.mpBegin));
    const int count = mPropertyMap.mpEnd - mPropertyMap.mpBegin;
    for (int i = 0; i < count; ++i) {
        ok = ok && WriteKey_006a1540(stream, ((Entry_006a1540*)mPropertyMap.mpBegin)[i].first) && WriteValue_006a1540(stream, ((Entry_006a1540*)mPropertyMap.mpBegin)[i]);
    }
    return ok;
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

// @ 0x006a1710
void SP::cPropertyList::SetParent(SP::cPropertyList* parent)
{
  SP::cPropertyList* old = mParent.mpObject;
  if (parent != old) {
    if (parent) parent->AddRef();
    mParent.mpObject = parent;
    if (old) old->Release();
  }
  if (parent != 0) {
    EA::Variant v(parent->mKey);
    SetProperty(0xb2cccb, v);
  } else {
    RemoveProperty(0xb2cccb);
  }
}

struct VariantCtor_s006a17e0 {
  unsigned int mData[4];
  unsigned short mFlags;
  unsigned short mTypeId;
  VariantCtor_s006a17e0(const bool& v);                                       // 0x00422e20
  VariantCtor_s006a17e0(const int& v);                                        // 0x00422eb0
  VariantCtor_s006a17e0(const float& v);                                      // 0x00428060
  void Destruct(int flags);                                                   // 0x0093db80
  ~VariantCtor_s006a17e0() { if (mFlags & 4) Destruct(0); }
};

// @ 0x006a17e0
void SP::cDirectPropertyList::SetBoolProperty(unsigned int index, bool value)
{
  if (index < mNumDirectProps) {
    mDirectProps[index] = value;
    return;
  }
  SetProperty(index, *(const EA::Variant*)&VariantCtor_s006a17e0(value));
}

// @ 0x006a1880
void SP::cDirectPropertyList::SetIntProperty(unsigned int index, int value)
{
  if (index < mNumDirectProps) {
    mDirectProps[index] = value;
    return;
  }
  SetProperty(index, *(const EA::Variant*)&VariantCtor_s006a17e0(value));
}

// @ 0x006a1910
void SP::cDirectPropertyList::SetFloatProperty(unsigned int index, float value)
{
  if (index < mNumDirectProps) {
    ((float*)mDirectProps)[index] = value;
    return;
  }
  SetProperty(index, *(const EA::Variant*)&VariantCtor_s006a17e0(value));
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
  operator delete[](mDirectProps);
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
    Memset32((unsigned int*)mDirectProps, 0, mNumDirectProps);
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

struct UCopyTag { UCopyTag() {} };
struct UCopyOut { PropPair* volatile current; };
UCopyOut* __cdecl PairsUninitMoveStart5(UCopyOut* out, PropPair* first, PropPair* last,
                                          PropPair* dest, UCopyTag tag);  // 0x006a1a70
static __forceinline void UCopyW(eastl::pvector* self, const eastl::pvector& x) {
  UCopyOut cursor = { x.mpEnd };
  PropPair* d = self->mpEnd;
  PropPair* f = x.mpBegin + (d - self->mpBegin);
  PairsUninitMoveStart5(&cursor, f, cursor.current, d, UCopyTag());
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

// eastl's uninitialized algorithms as the retail compiler emits them here:
// an empty tag by value in a hidden slot, a result iterator returned by value,
// and move-as-start+commit.  Keeping these shapes is what makes the body match.
struct PropNotTrivial {};
struct PropIterResult { PropPair* mpCurrent; PropIterResult() : mpCurrent(0) {} };
__declspec(noinline) PropIterResult PropUninitCopyImpl(const PropPair* first, const PropPair* last, PropPair* dest, PropNotTrivial);
static __forceinline PropPair* PropUninitCopy(const PropPair* first, const PropPair* last, PropPair* dest) {
  PropNotTrivial tag;
  const PropIterResult it(PropUninitCopyImpl(first, last, dest, tag));
  return it.mpCurrent;
}
void PropUninitFillNImpl(PropPair* dest, unsigned int n, const PropPair* value, PropNotTrivial);
static __forceinline void PropUninitFillN(PropPair* dest, unsigned int n, const PropPair* value) {
  PropNotTrivial tag;
  PropUninitFillNImpl(dest, n, value, tag);
}
static __forceinline void PropFill(PropPair* first, PropPair* last, const PropPair* value) {
  for (; first != last; ++first) *first = *value;
}
PropPair* PropMoveStart(PropPair* first, PropPair* last, PropPair* dest);
void PropMoveCommit(PropPair* first, PropPair* last, PropPair* dest);
static __forceinline PropPair* PropMove(PropPair* first, PropPair* last, PropPair* dest) {
  PropPair* const pResult = PropMoveStart(first, last, dest);
  PropMoveCommit(first, last, dest);
  return pResult;
}

// @ 0x006a2010
void eastl::pvector::DoInsertValues(PropPair* position, unsigned int n, const PropPair& value)
{
  if (n <= (unsigned int)(mpCapacity - mpEnd)) {
    if (n > 0) {
      const PropPair temp = value;
      const unsigned int nExtra = (unsigned int)(mpEnd - position);
      PropPair* const pEnd = mpEnd;
      if (n < nExtra) {
        PropUninitCopy(pEnd - n, pEnd, pEnd);
        mpEnd += n;
        CopyBackward(position, pEnd - n, pEnd);
        PropFill(position, position + n, &temp);
      } else {
        PropUninitFillN(pEnd, n - nExtra, &temp);
        mpEnd += n - nExtra;
        PropUninitCopy(position, pEnd, mpEnd);
        mpEnd += nExtra;
        PropFill(position, pEnd, &temp);
      }
    }
  } else {
    const unsigned int nPreviousSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
    const unsigned int nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
    PropPair* const pNewData = nNewSize
        ? (PropPair*)operator new[](nNewSize * sizeof(PropPair), "App/cDirectPropertyList", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1)
        : 0;
    PropPair* pNewEnd = PropMove(mpBegin, position, pNewData);
    PropUninitFillN(pNewEnd, n, &value);
    pNewEnd += n;
    pNewEnd = PropMove(position, mpEnd, pNewEnd);
    if (mpBegin) operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x006a22a0
void eastl::pvector::DoInsertValue(PropPair* position, const PropPair& value)
{
  if (mpEnd != mpCapacity) {
    PairsMoveBack(mpEnd + 1, position, mpEnd);
    *position = value;
    mpEnd = mpEnd + 1;
    return;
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
    if (v.mFlags & 4) ((EA::Variant*)&v)->Destruct(0);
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
    const void* p = VariantData(rv, 9, 0x10, &kDefaultInt32Value);
    int r = *(const int*)p;
    if (v.mFlags & 4) ((EA::Variant*)&v)->Destruct(0);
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
    const void* p = VariantData(rv, 0xd, 0x10, &kDefaultFloatValue);
    float r = *(const float*)p;
    if (v.mFlags & 4) ((EA::Variant*)&v)->Destruct(0);
    return r;
  }
  return 0.0f;
}

struct C_006a2470_s006a27d0 { int FUN_006a2470(unsigned int); }; // 0x006a2470

// @ 0x006a27d0
extern "C" int __fastcall FUN_006a27d0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1002;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a4));
    if ((unsigned int)(t1000) <= (unsigned int)0 || (unsigned int)(t1000) >= (unsigned int)*(int*)((char*)((int)(self)) + 56)) {
        t1002 = (int)((C_006a2470_s006a27d0*)((int)(self)))->FUN_006a2470((unsigned int)(t1000));
        if ((unsigned char)(t1002) == (unsigned char)0) {
            t1005 = (int)((int)0);
            return (int)(t1005);
        }
    }
    t1006 = (int)((int)1);
    return (int)(t1006);
}

// @ 0x006a2800
EA::Variant const& SP::cDirectPropertyList::GetProperty(unsigned int key) const
{
  if (key < mNumDirectProps) {
    const_cast<EA::Variant&>(mTempDirectVariant) =
        *((IPropertyManagerInternal*)SP::PropertyManager())->GetPropertyDef(key);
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
  const int n = (int)(position - mpBegin);
  if (position == mpEnd && mpEnd != mpCapacity)
    ::new (mpEnd++) PropPair(value);
  else
    DoInsertValue(position, value);
  return mpBegin + n;
}

struct ValueCompare_s006a2a40 {
  eastl::less<unsigned int> c;
  ValueCompare_s006a2a40(const eastl::less<unsigned int>& x) : c(x) {}
};
struct VariantMap_s006a2a40 : eastl::pvector {
  unsigned int mAllocA;   // +0xc
  unsigned int mAllocB;   // +0x10
  ValueCompare_s006a2a40 mCompare;   // +0x14
  VariantMap_s006a2a40& operator=(const VariantMap_s006a2a40& src) {
    eastl::pvector::operator=(src);
    mCompare = ValueCompare_s006a2a40(src.mCompare);
    return *this;
  }
};

// @ 0x006a2a40
void SP::cPropertyList::Copy(SP::cPropertyList* src)
{
  if (this == src) return;
  (*(VariantMap_s006a2a40*)&mPropertyMap) = *(const VariantMap_s006a2a40*)&src->mPropertyMap;
  SetParent(mParent);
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

extern "C" int __cdecl FUN_00612b20(...);                          // 0x00612b20
struct C_00685a30_s006a2b20 { void FUN_00685a30(unsigned int, unsigned int); }; // 0x00685a30
extern "C" void __cdecl FUN_0092cb00(...);                         // 0x0092cb00

// @ 0x006a2b20
extern "C" int __fastcall FUN_006a2b20(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1012;
    int t1010;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t1028;
    int t10;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 56));
    t1005 = (int)(*(int*)((char*)(t1003) + 60));
    FUN_0092cb00((unsigned int)(t1005), (unsigned int)((int)0), (unsigned int)(t1004));
    t1012 = (int)(t1003 + (int)24);
    t1010 = (int)(*(int*)((char*)(t1012)));
    t1011 = (int)(*(int*)((char*)(t1012) + 4));
    t1013 = (int)FUN_00612b20((unsigned int)(t1011), (unsigned int)(t1011), (unsigned int)(t1010));
    t1016 = (int)(*(int*)((char*)(t1012) + 4));
    t1017 = (int)(t1012);
    ((C_00685a30_s006a2b20*)(t1017))->FUN_00685a30((unsigned int)(t1013), (unsigned int)(t1016));
    t1021 = (int)(t1011 - t1010);
    t1028 = (int)(t1021 / (int)(-24));
    t10 = (int)(t1028 << (int)1);
    t1029 = (int)(t1028 + t10);
    t1030 = (int)(t1029 + t1029);
    t1031 = (int)(t1030 + t1030);
    t1032 = (int)(t1031 + t1031);
    *(int*)((char*)(t1012) + 4) += t1032;
    return (int)(t1032);
}

struct EmptyVariantPair_s006a2b80 {
  unsigned int first;
  EA::Variant second;
  EmptyVariantPair_s006a2b80() : first(0), second() {}
};

// @ 0x006a2b80
void eastl::pvector::resize(unsigned int n)
{
  if (n > (unsigned int)(mpEnd - mpBegin)) {
    EmptyVariantPair_s006a2b80 value;
    const unsigned int d = n - (unsigned int)(mpEnd - mpBegin);
    DoInsertValues(mpEnd, d, (const PropPair&)value);
  } else
    erase(mpBegin + n, mpEnd);
}

namespace EA { struct Variant_s006a2c50 { int mType; int mValue; }; }
struct VariantPair_s006a2c50 {
    unsigned int first;
    EA::Variant_s006a2c50 second;
};
struct VariantMapCompare_s006a2c50 {};       // eastl::map_value_compare<unsigned int, ..., eastl::less<unsigned int> >: empty
// 0x00612db0 eastl::lower_bound<const VariantPair*, unsigned int, VariantMapCompare>
VariantPair_s006a2c50* VariantLowerBound(VariantPair_s006a2c50* first, VariantPair_s006a2c50* last, const VariantPair_s006a2c50* value, VariantMapCompare_s006a2c50 compare); // 0x00612db0
struct InsertResult_s006a2c50 {
    VariantPair_s006a2c50* position;
    bool inserted;
};
class VariantMap_s006a2c50 {
public:
    VariantPair_s006a2c50* mpBegin;
    VariantPair_s006a2c50* mpEnd;
    VariantPair_s006a2c50* mpCapacity;
    int mAllocator[2];
    VariantMapCompare_s006a2c50 mCompare;    // +0x14

    VariantPair_s006a2c50* insert(VariantPair_s006a2c50* position, const VariantPair_s006a2c50& value);   // 0x006a2940
    InsertResult_s006a2c50* insert(InsertResult_s006a2c50* result, const VariantPair_s006a2c50& value);
};

// @ 0x006a2c50
InsertResult_s006a2c50* VariantMap_s006a2c50::insert(InsertResult_s006a2c50* result, const VariantPair_s006a2c50& value)
{
    VariantPair_s006a2c50* end = mpEnd;
    VariantPair_s006a2c50* it = VariantLowerBound(mpBegin, end, &value, mCompare);
    if (it != end && !(value.first < it->first)) {
        result->position = it;
        result->inserted = false;
        return result;
    }
    result->position = insert(it, value);
    result->inserted = true;
    return result;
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

// @ 0x006a2d30 ??AVariantMap@SP@@QAEAAUVariant@EA@@ABI@Z
EA::Variant& SP::VariantMap::operator[](const unsigned int& key)
{
  const PropPair* const itBegin = mpBegin;
  const PropPair* const itEnd = mpEnd;
  const PropPair* it = LowerBound(itBegin, itEnd, key, (const eastl::MapCompare&)mCompare);
  if (it == itEnd || key < it->first)
    it = insertHint((PropPair*)it, VariantMapValue(key, EA::Variant()));
  return ((PropPair*)it)->second;
}

// @ 0x006a2e20
static void SetProperty_s006a2e20(SP::cPropertyList* self, unsigned int key, EA::Variant* value)
{
  PropPair* end = self->mPropertyMap.mpEnd;
  PropPair* it = lower_bound_006a1de0(self->mPropertyMap.mpBegin, end, key, self->mPropertyMap.mCompare);
  if (it == end || key < it->first)
    it = end;
  else if (it == it + 1)
    it = end;
  if (it == end) {
    PropPair v;
    v.second = *value;
    v.first = key;
    ((SP::VariantMap*)&self->mPropertyMap)->insert_pos(it, v);
  } else {
    it->second = *value;
  }
  self->mModificationCount++;
}

struct C_00542b80_s006a2f10 { int FUN_00542b80(); };                 // 0x00542b80
struct C_006a2d30_s006a2f10 { int FUN_006a2d30(unsigned int, unsigned int); }; // 0x006a2d30

// @ 0x006a2f10
extern "C" int __fastcall FUN_006a2f10(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1005;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t1003 != t1000) {
        t1005 = (int)(*(int*)((char*)(t1000) + 24));
        t1007 = (int)(*(int*)((char*)(t1000) + 28));
        if (t1005 != t1007) {
            t1009 = (int)(t1003 + (int)24);
            do {
                t1012 = (int)(t1005 + (int)4);
                t1013 = (int)(t1009);
                t1014 = (int)((C_006a2d30_s006a2f10*)(t1013))->FUN_006a2d30((unsigned int)(t1005), (unsigned int)(t1012));
                t1017 = (int)(t1014);
                t1000 = (int)((C_00542b80_s006a2f10*)(t1017))->FUN_00542b80();
                t1005 = (int)(t1005 + (int)24);
            } while (t1005 != t1007);
        }
        *(int*)((char*)(t1003) + 52) += (int)1;
    }
    return (int)(t1000);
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
    void* mgr = SP::PropertyManager();
    if (mParent.mpObject) {
      cPropertyList* old = mParent.mpObject;
      mParent.mpObject = 0;
      old->Release();
    }
    (*(void (**)(void*, int, int, void**))(*(int*)mgr + 0x2c))(mgr, key[0], key[2],
                                                               (void**)&mParent.mpObject);
  }
  unsigned int want = (unsigned int)nCount & 0x7fffffff;
  ((eastl::pvector*)&mPropertyMap)->resize(want);
  for (PropPair* it = mPropertyMap.mpBegin; it != mPropertyMap.mpEnd; ++it) {
    if (!bResult) break;
    bResult = EA::IO::ReadInt32(stream, (int*)&it->first, 1, 0);
    if (bResult) bResult = ReadVariant(stream, &it->second, 0) != 0;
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

struct il2c_vc0_s006a30c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20(int);
};

extern "C" unsigned char g_015fd918[];                               // 0x015fd918
struct C_0041e920_s006a30c0 { int FUN_0041e920(); };                 // 0x0041e920
struct C_0041e990_s006a30c0 { int FUN_0041e990(); };                 // 0x0041e990
struct C_0041ea70_s006a30c0 { int FUN_0041ea70(); };                 // 0x0041ea70
struct C_0067de30_s006a30c0 { int FUN_0067de30(); };                 // 0x0067de30
struct C_006a17e0_s006a30c0 { int FUN_006a17e0(unsigned int, unsigned int); }; // 0x006a17e0
struct C_006a1880_s006a30c0 { int FUN_006a1880(unsigned int, unsigned int); }; // 0x006a1880
struct C_006a1910_s006a30c0 { int FUN_006a1910(unsigned int, float); };       // 0x006a1910
struct C_006a2e20_s006a30c0 { int FUN_006a2e20(unsigned int, unsigned int); }; // 0x006a2e20

// @ 0x006a30c0
extern "C" void __fastcall FUN_006a30c0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int t1007;
    int t1009;
    int t1012;
    unsigned char t1013;
    unsigned char t6;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    unsigned char t13;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    unsigned char t20;
    int t1034;
    int t1035;
    int t1038;
    int t1043;
    t1001 = (int)((int)(a4));
    if ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)((int)(self)) + 56)) {
        t1003 = (int)((C_0067de30_s006a30c0*)((int)(self)))->FUN_0067de30();
        t1007 = (int)(t1003);
        t1009 = (int)((il2c_vc0_s006a30c0*)(t1007))->s20((int)(t1001));
        t1012 = (int)(*(unsigned short*)((char*)(t1009) + 18));
        t1013 = (unsigned char)((int)16);
        if ((unsigned short)(t1012) == (unsigned short)1) {
            t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1009) + 16) & t1013);
            if (t6 == (unsigned char)0) {
                t1014 = (int)((int)(a8));
                t1015 = (int)((C_0041e920_s006a30c0*)(t1014))->FUN_0041e920();
                t1018 = (int)(*(unsigned char*)((char*)(t1015)));
                t1019 = (int)((int)(*(int*)g_015fd918));
                ((C_006a17e0_s006a30c0*)(t1019))->FUN_006a17e0((unsigned int)(t1001), (unsigned int)(t1018));
                return;
            }
        }
        if ((unsigned short)(t1012) == (unsigned short)9) {
            t13 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1009) + 16) & t1013);
            if (t13 == (unsigned char)0) {
                t1024 = (int)((int)(a8));
                t1025 = (int)((C_0041e990_s006a30c0*)(t1024))->FUN_0041e990();
                t1028 = (int)(*(int*)((char*)(t1025)));
                t1029 = (int)((int)(*(int*)g_015fd918));
                ((C_006a1880_s006a30c0*)(t1029))->FUN_006a1880((unsigned int)(t1001), (unsigned int)(t1028));
                return;
            }
        }
        if ((unsigned short)(t1012) != (unsigned short)13) {
            return;
        }
        t20 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1009) + 16) & t1013);
        if (t20 != (unsigned char)0) {
            return;
        }
        t1034 = (int)((int)(a8));
        t1035 = (int)((C_0041ea70_s006a30c0*)(t1034))->FUN_0041ea70();
        t1038 = (int)((int)(*(int*)g_015fd918));
        ((C_006a1910_s006a30c0*)(t1038))->FUN_006a1910((unsigned int)(t1001), (float)(*(float*)((char*)(t1035))));
        return;
    }
    t1043 = (int)((int)(a8));
    t1009 = (int)((C_006a2e20_s006a30c0*)((int)(self)))->FUN_006a2e20((unsigned int)(t1001), (unsigned int)(t1043));
    return;
}

// @ 0x006a3180
void SP::cDirectPropertyList::GetPropertyIDs(eastl::vector<unsigned int, eastl::sp_vector_allocator>* ids)
{
  UIntVector* v = (UIntVector*)ids;
  PairsCopyBytes(v->mpBegin, v->mpEnd, 0);
  v->mpEnd = ShrinkUIntEnd(v->mpBegin, v->mpEnd);
  IPropertyManagerInternal* mgr = (IPropertyManagerInternal*)SP::PropertyManager();
  for (unsigned int i = 1; i < mNumDirectProps; i++) {
    const EA::Variant* entry = mgr->GetPropertyDef(i);
    if (entry->mTypeId != 0) {
      unsigned int* e = v->mpEnd;
      if (e < v->mpCapacity) {
        v->mpEnd = e + 1;
        if (e) *e = i;
      } else {
        ((SpUIntVector*)v)->DoInsertValue(e, i);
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

#define APP_ALLOCATOR_FILE_006a84f0 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* EASTL_allocator_allocate_006a84f0(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line); // 0x00f473a0
void  EASTL_allocator_deallocate_006a84f0(void* p);                                                                             // 0x00f47380
void relocateA_006a84f0(void* first, void* last, void* dest);
void relocateB_006a84f0(void* first, void* last, void* dest);

struct PVec_s006a84f0 {
    char* mpBegin;      // +0
    char* mpEnd;        // +4
    char* mpCapacity;   // +8

    void reserve(uint32_t n);
};

// @ 0x006a84f0
void PVec_s006a84f0::reserve(uint32_t n)
{
    if (n <= (uint32_t)((mpCapacity - mpBegin) / 0x18))
        return;

    char* pNewData = n ? (char*)EASTL_allocator_allocate_006a84f0(n * 0x18, "App", 0, 0, APP_ALLOCATOR_FILE_006a84f0, 0xd1) : 0;
    char* pEnd   = mpEnd;
    char* pBegin = mpBegin;
    relocateA_006a84f0(pBegin, pEnd, pNewData);
    relocateB_006a84f0(pBegin, pEnd, pNewData);
    if (mpBegin)
        EASTL_allocator_deallocate_006a84f0(mpBegin);

    uint32_t nPrevSize = (uint32_t)((mpEnd - mpBegin) / 0x18);
    mpBegin    = pNewData;
    mpEnd      = pNewData + nPrevSize * 0x18;
    mpCapacity = pNewData + n * 0x18;
}
