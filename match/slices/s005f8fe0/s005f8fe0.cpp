// slice s005f8fe0 -- SP::Thumbnail::cImportExport import/export helpers and eastl string16 / hashtable
// glue (find + insert for the Key<->wstring maps and the editor string set, plus a deque ctor/dtor).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <string.h>

#include <stdarg.h>

typedef unsigned int uint32;

#define PV(n) virtual void _pv##n();

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }

#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// allocator / deallocator used by every eastl container in this TU
void EASTL_allocator_deallocate(void* p);  // 0x00f47380

namespace eastl {
template <typename T>
class basic_string {
 public:
  basic_string* append_sprintf(const char* fmt, ...);
  void append_sprintf_va_list(const char* fmt, va_list* args);  // 0x00475930
  char pad[16];
};
}  // namespace eastl

namespace EA {
namespace Locale {
bool MakeLocaleAvailable(const void* p, const void* q);  // 0x0087d9a0
}
}  // namespace EA

void FUN_005f8690(void* a, void* b);  // 0x005f8690
void FUN_005f8700(void* a, void* b);  // 0x005f8700

namespace SP {
namespace Thumbnail {
class cImportExport {
 public:
  uint32 mPad[0x184 / 4];  // +0x000
  unsigned char mFlag184;  // +0x184
  bool SetupExportFolderPath(uint32 a, void* path, uint32 b);  // 0x005f9310
};
}  // namespace Thumbnail
}  // namespace SP

namespace eastl {
template class basic_string<char>;
// @ 0x005F9450
basic_string<char>* basic_string<char>::append_sprintf(const char* fmt, ...) {
  append_sprintf_va_list(fmt, (va_list*)(&fmt + 1));
  return this;
}
}  // namespace eastl

// ---------------------------------------------------------------------------------------------
// Shared eastl building blocks

void* EASTL_allocator_allocate(unsigned n, const char* name, int a, int b, int c, int d);  // 0xf473a0

namespace eastl {

class allocator { public:
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};

struct true_type {};
struct false_type {};

extern wchar_t gEmptyString16[];  // 0x01667bac (shared empty string16 buffer)

// eastl::basic_string<wchar_t> (4 dwords: begin / end / capacity + empty allocator padding)
struct WStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  allocator mAllocator;
  WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  WStr(const WStr& o);                     // 0x0056e2d0
  WStr& operator=(const WStr& o);          // 0x0057cb60
  void assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
  void Append(const wchar_t* b, const wchar_t* e);  // 0x00429580
  WStr& replace(uint32 position, uint32 n, const wchar_t* p);  // 0x005f8f80
  ~WStr() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTL_allocator_deallocate(mpBegin);
  }
};

struct Key {
  uint32 a;
  uint32 b;
  uint32 c;
};
inline bool operator==(const Key& x, const Key& y) {
  return x.a == y.a && x.b == y.b && x.c == y.c;
}

template <typename T1, typename T2>
struct pair {
  T1 first;
  T2 second;
  pair(const T1& a, const T2& b) : first(a), second(b) {}
  pair(const pair& p);
};

template <typename T1, typename T2>
__declspec(noinline) pair<T1, T2>::pair(const pair& p) : first(p.first), second(p.second) {}

struct prime_rehash_policy {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32 mnNextResize;
  struct RehashResult {
    bool first;
    uint32 second;
  };
  RehashResult GetRehashRequired(uint32 nBucketCount, uint32 nElementCount, uint32 nElementAdd);  // 0x00921440
};

// string comparison: (begin,end) of two WStr objects (cdecl)
bool __cdecl Str16Equal(const void* a, const void* b);  // 0x0087d9a0

}  // namespace eastl

using eastl::allocator;
using eastl::false_type;
using eastl::Key;
using eastl::pair;
using eastl::prime_rehash_policy;
using eastl::true_type;
using eastl::WStr;

// =============================================================================================
// hashtable<pair<WStr,Key>, ...> : wstring -> Key map (MapWK)

typedef pair<WStr, Key> PairWK;
struct NodeWK {
  PairWK mValue;
  NodeWK* mpNext;
};
struct IterWK {
  NodeWK* mpNode;
  NodeWK** mpBucket;
  IterWK(NodeWK* n, NodeWK** b) : mpNode(n), mpBucket(b) {}
  IterWK(NodeWK** b) : mpNode(*b), mpBucket(b) {}
  IterWK(const IterWK& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct MapWK {
  uint32 mHash;                       // +0x00
  NodeWK** mpBucketArray;             // +0x04
  uint32 mnBucketCount;               // +0x08
  uint32 mnElementCount;              // +0x0c
  prime_rehash_policy mRehashPolicy;  // +0x10
  allocator mAllocator;               // +0x1c

  __forceinline NodeWK* DoFindNode(NodeWK* pNode, const WStr& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (Str16Equal(&k, &pNode->mValue.first)) return pNode;
    return 0;
  }
  __forceinline NodeWK* DoAllocateNode(const PairWK& value) {
    NodeWK* p = (NodeWK*)mAllocator.allocate(sizeof(NodeWK));
    if (p) new (p) PairWK(value);
    p->mpNext = 0;
    return p;
  }
  void DoRehash(uint32 nBucketCount);  // 0x005f85c0
  IterWK find(const WStr& k);
  pair<IterWK, bool> DoInsertValue(const PairWK& value, true_type);
};

// @ 0x005F8FE0
IterWK MapWK::find(const WStr& k) {
  const wchar_t* c = k.mpBegin;
  uint32 h = 0x811c9dc5u;
  uint32 ch;
  while ((ch = (uint32)*c++) != 0) h = (h * 16777619u) ^ ch;
  const uint32 cnt = mnBucketCount;
  const uint32 n = h % cnt;
  NodeWK** const arr = mpBucketArray;
  NodeWK** const pb = arr + n;
  NodeWK* pNode = *pb;
  for (; pNode; pNode = pNode->mpNext)
    if (Str16Equal(&k, &pNode->mValue.first)) break;
  return pNode ? IterWK(pNode, pb) : IterWK(arr + cnt);
}

// =============================================================================================
// hashtable<WStr, ...> : wstring set (uses same FNV hash + string equality)

struct NodeW {
  WStr mValue;
  NodeW* mpNext;
};
struct IterW {
  NodeW* mpNode;
  NodeW** mpBucket;
  IterW(NodeW* n, NodeW** b) : mpNode(n), mpBucket(b) {}
  IterW(NodeW** b) : mpNode(*b), mpBucket(b) {}
  IterW(const IterW& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct SetWStr {
  uint32 mHash;                       // +0x00
  NodeW** mpBucketArray;              // +0x04
  uint32 mnBucketCount;               // +0x08
  uint32 mnElementCount;              // +0x0c
  prime_rehash_policy mRehashPolicy;  // +0x10
  allocator mAllocator;               // +0x1c

  __forceinline NodeW* DoFindNode(NodeW* pNode, const WStr& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (Str16Equal(&k, &pNode->mValue)) return pNode;
    return 0;
  }
  __forceinline NodeW* DoAllocateNode(const WStr& value) {
    NodeW* p = (NodeW*)mAllocator.allocate(sizeof(NodeW));
    if (p) new (p) WStr(value);
    p->mpNext = 0;
    return p;
  }
  void DoRehash(uint32 nBucketCount);  // 0x005f8770
  pair<IterW, bool> DoInsertValue(const WStr& value, true_type);
};

// @ 0x005F9100
pair<IterW, bool> SetWStr::DoInsertValue(const WStr& value, true_type) {
  const wchar_t* cp = value.mpBegin;
  uint32 h = 0x811c9dc5u;
  uint32 ch;
  while ((ch = (uint32)*cp++) != 0) h = (h * 16777619u) ^ ch;
  const uint32 nBuckets = mnBucketCount;
  uint32 n = h % nBuckets;
  __assume(n < nBuckets);
  NodeW** const pBucket = mpBucketArray + n;
  NodeW* const pNode = DoFindNode(*pBucket, value);
  if (pNode == 0) {
    const uint32 nElems = mnElementCount;
    __assume(nElems != 0xffffffffu);
    const prime_rehash_policy::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElems, 1);
    NodeW* const pNodeNew = DoAllocateNode(value);
    if (bRehash.first) {
      n = h % bRehash.second;
      DoRehash(bRehash.second);
    }
    pNodeNew->mpNext = mpBucketArray[n];
    mpBucketArray[n] = pNodeNew;
    ++mnElementCount;
    return pair<IterW, bool>(IterW(pNodeNew, mpBucketArray + n), true);
  }
  return pair<IterW, bool>(IterW(pNode, pBucket), false);
}

// =============================================================================================
// hashtable<pair<Key,WStr>, KeyXorHash> : Key -> wstring multimap (MapKW)

typedef pair<Key, WStr> PairKW;
struct NodeKW {
  PairKW mValue;
  NodeKW* mpNext;
};
struct IterKW {
  NodeKW* mpNode;
  NodeKW** mpBucket;
  IterKW(NodeKW* n, NodeKW** b) : mpNode(n), mpBucket(b) {}
  IterKW(NodeKW** b) : mpNode(*b), mpBucket(b) {}
  IterKW(const IterKW& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct MapKW {
  uint32 mHash;                       // +0x00
  NodeKW** mpBucketArray;             // +0x04
  uint32 mnBucketCount;               // +0x08
  uint32 mnElementCount;              // +0x0c
  prime_rehash_policy mRehashPolicy;  // +0x10
  allocator mAllocator;               // +0x1c

  __forceinline NodeKW* DoAllocateNode(const PairKW& value) {
    NodeKW* p = (NodeKW*)mAllocator.allocate(sizeof(NodeKW));
    if (p) new (p) PairKW(value);
    p->mpNext = 0;
    return p;
  }
  void DoRehash(uint32 nBucketCount);  // 0x005f7ad0
  pair<IterKW, bool> DoInsertValue(const PairKW& value, false_type);
};

// @ 0x005F95A0
pair<IterKW, bool> MapKW::DoInsertValue(const PairKW& value, false_type) {
  const prime_rehash_policy::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
  if (bRehash.first) DoRehash(bRehash.second);
  const uint32 n = (value.first.a ^ value.first.c) % mnBucketCount;
  NodeKW* const pNodeNew = DoAllocateNode(value);
  NodeKW* pNode = mpBucketArray[n];
  NodeKW* p = pNode;
  while (p && !(value.first == p->mValue.first)) p = p->mpNext;
  if (p) {
    pNodeNew->mpNext = p->mpNext;
    p->mpNext = pNodeNew;
  } else {
    pNodeNew->mpNext = pNode;
    mpBucketArray[n] = pNodeNew;
  }
  ++mnElementCount;
  return pair<IterKW, bool>(IterKW(pNodeNew, mpBucketArray + n), true);
}

// ---------------------------------------------------------------------------------------------
// eastl::pair copy-ctor instantiations used by the node allocators above
template struct pair<WStr, Key>;
template struct pair<Key, WStr>;

// =============================================================================================
// DequeBase<T, core_allocator_adapter, 4> : deque of 0x30-byte records with a string member.

namespace EA {
namespace Allocator {
class ICoreAllocator {
 public:
  PV(0) PV(1)
  virtual void* AllocFlags(size_t size, const char* name, unsigned flags);  // +0x08
  virtual void Free(void* p, size_t size);                                  // +0x0c
};
}  // namespace Allocator
}  // namespace EA

namespace eastl {

struct core_allocator_adapter {
  EA::Allocator::ICoreAllocator* mpCoreAllocator;
  unsigned mnFlags;
  void* allocate(size_t n) { return mpCoreAllocator->AllocFlags(n, 0, mnFlags); }
  void deallocate(void* p, size_t n) { mpCoreAllocator->Free(p, n); }
};

// 0x30-byte deque record: header dword + string16 at +4
struct DequeItem {
  uint32 mHead;
  WStr mName;         // +0x04
  uint32 mRest[7];    // +0x14
};

template <typename T, typename Allocator, unsigned kDequeSubarraySize>
struct DequeIterator {
  T* mpCurrent;
  T* mpBegin;
  T* mpEnd;
  T** mpCurrentArrayPtr;
  DequeIterator() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
  void SetSubarray() {
    mpBegin = *mpCurrentArrayPtr;
    mpEnd = mpBegin + kDequeSubarraySize;
  }
  DequeIterator& operator++() {
    ++mpCurrent;
    if (mpCurrent == mpEnd) {
      ++mpCurrentArrayPtr;
      SetSubarray();
      mpCurrent = mpBegin;
    }
    return *this;
  }
};

template <typename T, typename Allocator, unsigned kDequeSubarraySize>
struct DequeBase { private:
 public:
  typedef DequeIterator<T, Allocator, kDequeSubarraySize> iterator;
  T** mpPtrArray;         // +0x00
  size_t mnPtrArraySize;  // +0x04
  iterator mItBegin;      // +0x08
  iterator mItEnd;        // +0x18
  Allocator mAllocator;   // +0x28

  explicit DequeBase(const Allocator& allocator);
  ~DequeBase();
  T** DoAllocatePtrArray(size_t n) { return (T**)mAllocator.allocate(n * sizeof(T*)); }
  T* DoAllocateSubarray() { return (T*)mAllocator.allocate(kDequeSubarraySize * sizeof(T)); }
  void DoInit(size_t n);  // 0x005f8840
};

// @ 0x005F9680
template <typename T, typename Allocator, unsigned kDequeSubarraySize>
DequeBase<T, Allocator, kDequeSubarraySize>::DequeBase(const Allocator& allocator)
    : mpPtrArray(0), mnPtrArraySize(0), mAllocator(allocator) {
  DoInit(0);
}

template struct DequeBase<DequeItem, core_allocator_adapter, 4>;

}  // namespace eastl

// =============================================================================================
// eastl string16 -> Key pair construction shims (LTCG-generated single-object helpers).

// 0x005f9080: not byte-exact; the byte-exact version is the lifted one in match/slices/s005f9080/s005f9080.cpp
void* FUN_005f9080(PairWK* pThis, const WStr* pStr, const Key* pKey) {
  new (pThis) PairWK(*pStr, *pKey);
  return pThis;
}

// 0x005f90c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005f90c0/s005f90c0.cpp
void* FUN_005f90c0(PairKW* pThis, const Key* pKey, const WStr* pStr) {
  new (pThis) PairKW(*pKey, *pStr);
  return pThis;
}

// =============================================================================================
// eastl::basic_string<wchar_t> property accessor table (switch on a 32-bit field id).

namespace eastl {
struct StringProps {
  uint32 mPad[0x104 / 4];  // +0x000 .. +0x103
  WStr m104;               // +0x104
  WStr m114;               // +0x114
  WStr m124;               // +0x124
  WStr m134;               // +0x134
  WStr m144;               // +0x144
  WStr m154;               // +0x154
  WStr m164;               // +0x164
  WStr m174;               // +0x174
  bool Prop(uint32 code, WStr& out);
  bool FUN_005f97c0(const wchar_t* name, uint32 code, WStr* out, int flag, const wchar_t* suffix);
};

// 0x005f9230: not byte-exact; the byte-exact version is the lifted one in match/slices/s005f9230/s005f9230.cpp
bool StringProps::Prop(uint32 code, WStr& out) {
  switch (code) {
    case 0x2399be55u:
      out = m124;
      break;
    case 0x04f684a4u:
      out = m164;
      break;
    case 0x24682294u:
      out = m144;
      break;
    case 0x2b978c46u:
      out = m114;
      break;
    case 0x366a930du:
      if (&out != &m174) out.assign(m174.mpBegin, m174.mpEnd);
      break;
    case 0x438f6347u:
      if (&out != &m134) out.assign(m134.mpBegin, m134.mpEnd);
      break;
    case 0x3d97a8e4u:
      if (&out != &m104) out.assign(m104.mpBegin, m104.mpEnd);
      break;
    case 0x476a98c7u:
      out = m154;
      break;
    default:
      break;
  }
  return true;
}
}  // namespace eastl

// =============================================================================================
// SP::Thumbnail::cImportExport::SetupExportFolderPath

namespace SP {
class cString {
 public:
  cString(uint32 a, uint32 b, const wchar_t* s);  // 0x006b5770
  ~cString();                                     // 0x006b5240
  const wchar_t* GetText();                       // 0x006b55c0
};
}  // namespace SP

void FUN_00688830(uint32 a, void* p, int b);                 // 0x00688830
bool __cdecl EnsureDirectoryExists(const wchar_t* path);      // 0x00932ae0

extern wchar_t gSlashStr[];  // 0x013fa030

static const wchar_t* WEnd(const wchar_t* p) {
  while (*p) ++p;
  return p;
}

// @ 0x005F9310
bool SP::Thumbnail::cImportExport::SetupExportFolderPath(uint32 a, void* path, uint32 b) {
  if (b == 0xffffffffu) b = 0x19f76d11u;
  SP::cString text(b, a, L"Default Folder Thumb");
  FUN_00688830(0xa0214bu, path, 0);
  eastl::WStr* pPath = (eastl::WStr*)path;
  if (!mFlag184) {
    const wchar_t* pDir = L"Thumbnails/";
    pPath->Append(pDir, WEnd(pDir));
  }
  const wchar_t* pText = text.GetText();
  pPath->Append(pText, WEnd(pText));
  const uint32 nLen = (uint32)(pPath->mpEnd - pPath->mpBegin);
  const wchar_t cLast = pPath->mpBegin[nLen - 1];
  if (cLast == (wchar_t)0xff0f) {
    pPath->replace(nLen - 1, 1, gSlashStr);
  } else if (cLast != L'/') {
    pPath->Append(gSlashStr, WEnd(gSlashStr));
  }
  return EnsureDirectoryExists(pPath->mpBegin);
}

// ---------------------------------------------------------------------------------------------
// Hashtable bucket-array teardown: walk each bucket's node chain, destroy the node's string16
// value (releasing a grown buffer) and free the node, then null the bucket head.

// @ 0x005F9760
void __stdcall FUN_005f9760(NodeW** buckets, uint32 count) {
  for (uint32 i = 0; i < count; ++i) {
    NodeW* p = buckets[i];
    while (p) {
      NodeW* pCur = p;
      p = p->mpNext;
      pCur->mValue.~WStr();
      EASTL_allocator_deallocate(pCur);
    }
    buckets[i] = 0;
  }
}

// ---------------------------------------------------------------------------------------------
// Thumbnail output-filename builder: resolve a property string, ensure its directory exists,
// format "<prop><name>.png" (or "<prop><name> (n).png" while the name collides) into out.

namespace eastl {
template <typename T>
const T& min(const T& a, const T& b) {
  return (a < b) ? a : b;
}
}  // namespace eastl

namespace EA {
namespace IO {
namespace File {
bool Exists(const wchar_t* path);  // 0x00931fa0
}
}  // namespace IO
}  // namespace EA

void __cdecl WStr_Format(WStr* out, const wchar_t* fmt, ...);          // 0x0041e050
bool __cdecl FUN_005f8da0(WStr* out, const wchar_t* suffix);           // 0x005f8da0
int __cdecl CompareI16(const wchar_t* a, const wchar_t* b, unsigned n);  // 0x00572930

// @ 0x005F97C0
bool eastl::StringProps::FUN_005f97c0(const wchar_t* name, uint32 code, WStr* out, int flag, const wchar_t* suffix) {
  WStr prop;
  bool result = true;
  Prop(code, prop);
  EnsureDirectoryExists(prop.mpBegin);
  WStr_Format(out, L"%s%s.png", prop.mpBegin, name);
  if (flag == 0 && !FUN_005f8da0(out, suffix)) {
    uint32 n = 1;
    do {
      WStr_Format(out, L"%s%s (%d).png", prop.mpBegin, name, n);
      if (suffix) {
        const wchar_t* pEnd = suffix;
        while (*pEnd) ++pEnd;
        const uint32 olen = (uint32)(out->mpEnd - out->mpBegin);
        const uint32 slen = (uint32)(pEnd - suffix);
        if (CompareI16(out->mpBegin, suffix, eastl::min(slen, olen)) == 0 && slen <= olen && olen <= slen)
          break;
      }
      const bool bMissing = !EA::IO::File::Exists(out->mpBegin);
      if (bMissing) {
        break;
      }
      ++n;
    } while (n < 1000);
    result = (n != 1000);
  }
  return result;
}

// ---------------------------------------------------------------------------
// 0x005f9470: the same code as 0x0088d020, for the type used here.
// ---------------------------------------------------------------------------
namespace port_005f9470 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
// eastl::prime_rehash_policy
struct RehashResult { bool mbRehash; unsigned mnBucketCount; };
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    RehashResult GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const;   // 0x00921440
};
struct String16 {
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    const wchar_t* mpCapacity;
    int            mAllocator;
};
bool __cdecl IsEqual(const String16& a, const String16& b);             // 0x0087d9a0
struct HashValue {
    String16 mKey;              // +0x00
    int      mData[3];          // +0x10
    HashValue(const HashValue& x);
};
// eastl::hash<string16>: FNV-1
static inline unsigned HashKey(const String16& key)
{
    const wchar_t* p = key.mpBegin;
    unsigned c, result = 2166136261u;
    while ((c = *p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}
struct HashNode {
    HashValue mValue;
    HashNode* mpNext;
};
struct HashIterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct InsertResult {
    HashIterator first;
    bool         second;
    InsertResult(HashNode* node, HashNode** bucket, bool inserted) : first(node, bucket), second(inserted) {}
};
struct TrueType {};
// eastl::hashtable with unique keys
struct HashTable {
    int          mHash;                 // +0x00
    HashNode**   mpBucketArray;         // +0x04
    unsigned     mnBucketCount;         // +0x08
    unsigned     mnElementCount;        // +0x0c
    RehashPolicy mRehashPolicy;         // +0x10
    void DoRehash(unsigned nBucketCount);
    HashNode* DoFindNode(HashNode* node, const String16& key) const
    {
        while (node && !(IsEqual(key, node->mValue.mKey)))
            node = node->mpNext;
        return node;
    }
    HashNode* DoAllocateNode(const HashValue& value)
    {
        HashNode* const node = (HashNode*)Allocate(sizeof(HashNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        ::new ((void*)&node->mValue) HashValue(value);
        node->mpNext = 0;
        return node;
    }
    InsertResult DoInsertValue(const HashValue& value, TrueType);
};

// @ 0x005f9470
InsertResult HashTable::DoInsertValue(const HashValue& value, TrueType)
{
    const String16& key = value.mKey;
    const unsigned c = HashKey(key);
    const unsigned nBucketCount = mnBucketCount;
    unsigned n = c % nBucketCount;
    __assume(n < nBucketCount);
    HashNode** const bucket = mpBucketArray + n;
    HashNode* const node = DoFindNode(*bucket, key);
    if (node == 0) {
        const unsigned nElementCount = mnElementCount;
        __assume(nElementCount != 0xffffffff);
        const RehashResult rehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElementCount, 1);
        HashNode* const newNode = DoAllocateNode(value);
        if (rehash.mbRehash) {
            n = c % rehash.mnBucketCount;
            DoRehash(rehash.mnBucketCount);
        }
        newNode->mpNext = mpBucketArray[n];
        mpBucketArray[n] = newNode;
        ++mnElementCount;
        return InsertResult(newNode, mpBucketArray + n, true);
    }
    return InsertResult(node, bucket, false);
}
}  // namespace port_005f9470

// ---------------------------------------------------------------------------
// 0x005f96c0: the same code as 0x005f96c0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_005f96c0 {
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
struct Allocator {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void Free(void* p, unsigned nSize);                     // +0x0c
};
// eastl::basic_string<wchar_t>
struct String {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    ~String() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
struct Entry {
    int    mnType;
    String mName;                   // +0x04
    int    mnData14[7];
};
// eastl::deque<Entry, Allocator*, 4>::iterator
struct Iterator {
    Entry*  mpCurrent;
    Entry*  mpBegin;
    Entry*  mpEnd;
    Entry** mpCurrentArrayPtr;
    Iterator(const Iterator& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    Iterator& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpCurrent != x.mpCurrent; }
};
struct DequeBase {
    Entry**    mpPtrArray;
    unsigned   mnPtrArraySize;
    Iterator   mItBegin;            // +0x08
    Iterator   mItEnd;              // +0x18
    Allocator* mpAllocator;         // +0x28
    void DoFreeSubarray(Entry* p) { if (p) mpAllocator->Free(p, 4 * sizeof(Entry)); }
    void DoFreeSubarrays(Entry** pBegin, Entry** pEnd)
    {
        while (pBegin < pEnd)
            DoFreeSubarray(*pBegin++);
    }
    void DoFreePtrArray(Entry** p, unsigned n) { if (p) mpAllocator->Free(p, n * sizeof(Entry*)); }
    ~DequeBase()
    {
        if (mpPtrArray) {
            DoFreeSubarrays(mItBegin.mpCurrentArrayPtr, mItEnd.mpCurrentArrayPtr + 1);
            DoFreePtrArray(mpPtrArray, mnPtrArraySize);
        }
    }
};
struct EntryDeque : DequeBase {
    ~EntryDeque();
};

// @ 0x005f96c0
EntryDeque::~EntryDeque()
{
    for (Iterator it(mItBegin); it != mItEnd; ++it)
        it.mpCurrent->~Entry();
}
}  // namespace port_005f96c0
