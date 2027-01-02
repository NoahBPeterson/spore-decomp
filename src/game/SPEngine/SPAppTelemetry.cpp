// src/game/SPEngine/SPAppTelemetry.cpp
// Object file: SPEngine/SPAppTelemetry.obj.

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include "SP/cTelemetry.h"
#include "SP/cTelemetryItem.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cString.h"
#include "EA/DateTime/DateTime.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/EditorBaseHelpers.h"
wchar_t const * GetBasePath();

extern const wchar_t g_TelemetryDatName[] = L"telemetry.dat";           // 0x0141428c  L"telemetry.dat"
extern const wchar_t g_TelemetrySessionFmt[] = L"%u-";        // 0x014142a8  session format

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);    // 0x00f473a0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line);
void operator delete(void* p) throw();                       // 0x00f47380
void operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
inline void* AppAlloc(size_t n) { return operator new[](n, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1); }

namespace EA {
namespace Messaging {
Server* GetServer();  // 0x00883860
}
}

void operator delete[](void* p) throw();  // 0x00f47380

namespace SP {
void WstrFormat(eastl::string16* s, const wchar_t* fmt, ...);  // 0x004e0850
}

#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
static inline EA::IO::IStream* DbGetStream(void* dbStream) {
  typedef void* (__thiscall *GetBoxFn)(void*);
  typedef EA::IO::IStream* (__thiscall *GetStreamFn)(void*);
  void* box = ((GetBoxFn)VSLOT(dbStream, 0x20))(dbStream);
  return ((GetStreamFn)VSLOT(box, 0x18))(box);
}
static inline uint32_t DbGetVersion(void* dbStream) {
  typedef uint32_t (__thiscall *GetVerFn)(void*);
  return ((GetVerFn)VSLOT(dbStream, 0x3c))(dbStream);
}
static inline void DbWriteBytes(void* dbOStream, const void* p, int n) {
  typedef void (__thiscall *WriteFn)(void*, const void*, int);
  ((WriteFn)VSLOT(dbOStream, 0x34))(dbOStream, p, n);
}
static inline void DbReadBytes(void* dbIStream, void* p, int n) {
  typedef void (__thiscall *ReadFn)(void*, void*, int);
  ((ReadFn)VSLOT(dbIStream, 0x34))(dbIStream, p, n);
}

// ---- Telemetry internal container & view helpers ----

struct SerializableAsInterfaceView {
  void* AsInterface(int id);  // 0x007eaf30
};

namespace SP {

struct IntVecBase {
  int* mpBegin;     // +0x0
  int* mpEnd;       // +0x4
  int* mpCapacity;  // +0x8
  void DoInsertValues(int* position, uint32_t n, const int& value);  // 0x007eb430
  int* copyDown(int* dst, int* src);                                 // 0x007eb3b0
};

struct TelemetryDataVecCopyView {
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  const char* mpName;
  uint32_t mFlags;
  void ReserveAndInit(int n, const void* tag);  // 0x007eb000
  TelemetryDataVecCopyView(const TelemetryDataVecCopyView& x);  // 0x007eb360
};

struct TelemetryItemCopyView {
  int64_t mSystemTime;
  uint32_t mType;
  TelemetryDataVecCopyView mData;
};

struct TelemetryItemListNode {
  TelemetryItemListNode* mpNext;  // +0x0
  TelemetryItemListNode* mpPrev;  // +0x4
  cTelemetryItem mValue;          // +0x8
};

struct TelemetryListAllocator {
  char mUnused;
  TelemetryListAllocator() : mUnused(0) {}
  TelemetryListAllocator(int) {}
};

struct TelemetryItemList {
  TelemetryItemListNode* mpNext;  // +0x0
  TelemetryItemListNode* mpPrev;  // +0x4
  uint32_t mnSize;                // +0x8
  TelemetryItemList() {
    mpNext = 0;
    mpPrev = 0;
    _ReadWriteBarrier();
    mpNext = (TelemetryItemListNode*)this;
    mpPrev = (TelemetryItemListNode*)this;
  }
  TelemetryItemList(const TelemetryItemList& x);  // 0x007eb870 (TelemetryItemListCopyView)
  // eastl::list's destructor: DoClear (FreeNodes), which retail inlines in erase and calls elsewhere
  ~TelemetryItemList() { FreeNodes(); }
  __declspec(noinline) TelemetryItemListNode* AllocNode(const cTelemetryItem& value);  // 0x007eb720
  struct iterator { TelemetryItemListNode* mpNode; };
  void CopyRange(TelemetryItemListNode* dst, iterator first, iterator last, TelemetryListAllocator allocator);  // 0x007eb7d0
  void FreeNodes();  // 0x007eb3f0
};

struct TelemetryItemListHead {
  TelemetryItemListNode* mpNext;
  TelemetryItemListNode* mpPrev;
  TelemetryItemListHead() {}
  ~TelemetryItemListHead();
};

struct __declspec(novtable) TelemetryItemListCopyView : TelemetryItemListHead {
  uint32_t mnSize;
  TelemetryItemListCopyView(const TelemetryItemListCopyView& x);  // 0x007eb870
};

struct TelemetryItemMapNode {
  uint32_t mKey;                   // +0x0
  TelemetryItemList mList;         // +0x4
  TelemetryItemMapNode* mpNext;    // +0x10
};  // size 0x14

struct TelemetryItemMapFindResult {
  TelemetryItemMapNode* mpNode;     // +0x0
  TelemetryItemMapNode** mppSlot;   // +0x4
};

struct TelemetryItemMapInsertResult {
  TelemetryItemMapNode* mpNode;     // +0x0
  TelemetryItemMapNode** mppSlot;   // +0x4
  bool mbInserted;                  // +0x8
};

struct TelemetryItemMapInsertPair {
  uint32_t mKey;            // +0x0
  TelemetryItemList mList;  // +0x4
};

struct TelemetryItemMap {
  uint32_t mHash;                       // +0x0
  TelemetryItemMapNode** mpBucketArray; // +0x4
  uint32_t mnBucketCount;               // +0x8
  uint32_t mnElementCount;              // +0xc
  float mfMaxLoadFactor;                // +0x10
  float mfGrowthFactor;                 // +0x14
  uint32_t mnNextResize;                // +0x18
  uint32_t mAllocator;                  // +0x1c

  void DoFreeNodes(TelemetryItemMapNode** bucketArray, uint32_t n) throw();  // 0x007eb950
  uint32_t erase(const uint32_t& key);                               // 0x007eb9e0
  void find(TelemetryItemMapFindResult* out, const uint32_t* key);   // 0x00db4780
  void insert(TelemetryItemMapInsertResult* out, uint32_t key, const void* value);  // 0x007ebaa0
  __declspec(noinline) TelemetryItemList* operator[](const uint32_t& key);  // 0x007ebfd0
};  // size 0x20

}  // namespace SP
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
namespace SP {

struct TelemetryItemMapNodeAlloc {
  TelemetryItemMapNode* DoAllocateNode(const TelemetryItemMapInsertPair& val);  // 0x007eb8d0
};

struct TelemetryItemMapOwner : TelemetryItemMap {
  TelemetryItemMapOwner() {
    mfMaxLoadFactor = 1.0f;
    mfGrowthFactor = 2.0f;
    mnBucketCount = 1;
    mpBucketArray = (TelemetryItemMapNode**)eastl::gpEmptyBucketArray;
    mnElementCount = 0;
    mnNextResize = 0;
  }
  ~TelemetryItemMapOwner();  // 0x007ebe40
};

class TelemetryRefCountView {
 public:
  int mRefCount;
  TelemetryRefCountView() : mRefCount(0) {}
  virtual ~TelemetryRefCountView() {}
};

class cISerializableCtorView {
 public:
  virtual void v0() = 0;
  virtual void v1() = 0;
  virtual void v2() = 0;
  virtual void v3() = 0;
  virtual void v4() = 0;
  virtual void v5() = 0;
  virtual ~cISerializableCtorView() {}
};

struct TelemetryStreamRefDtorView {
  EA::IO::MemoryStream* mpObject;
  TelemetryStreamRefDtorView(EA::IO::MemoryStream* p = 0) : mpObject(p) {}
  ~TelemetryStreamRefDtorView() { if (mpObject) mpObject->Release(); }
  TelemetryStreamRefDtorView& operator=(EA::IO::MemoryStream* p) {
    EA::IO::MemoryStream* pOld = mpObject;
    if (pOld) {
      mpObject = p;
      pOld->Release();
    }
    return *this;
  }
};

class cTelemetryCtorView : public TelemetryRefCountView, public cISerializableCtorView {
 public:
  TelemetryItemMapOwner mStats;
  int64_t mSession;
  bool mbFileDump;
  TelemetryStreamRefDtorView mpStream;
  cTelemetryCtorView();  // 0x007ec0a0
};

struct TelemetryMapDtorView {
  uint32_t mHash;
  TelemetryItemMapNode** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  char rest[0x24 - 0x18];
  ~TelemetryMapDtorView() {
    ((TelemetryItemMap*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
    uint32_t nBucketCount = mnBucketCount;
    mnElementCount = 0;
    if (nBucketCount > 1) operator delete[](mpBucketArray);
  }
};

struct TelemetryRefBaseDtorView {
  virtual void a0() = 0;
  int mRefCount;
  virtual ~TelemetryRefBaseDtorView() {}
};

struct TelemetrySerBaseDtorView {
  virtual void b0() = 0;
  virtual ~TelemetrySerBaseDtorView() {}
};

class cTelemetryDtorView : public TelemetryRefBaseDtorView, public TelemetrySerBaseDtorView {
 public:
  TelemetryMapDtorView mStats;          // +0xc
  int64_t mSession;                     // +0x30
  bool mbFileDump;                      // +0x38
  TelemetryStreamRefDtorView mpStream;  // +0x3c
  ~cTelemetryDtorView();                // 0x007ebe70
};

}  // namespace SP

// @ 0x007eaf30
void* SerializableAsInterfaceView::AsInterface(int id)
{
  if (id == 0x45a9b42)
    return (char*)this - 8;
  return 0;
}

// @ 0x007eb060
__declspec(noinline) int* CopyInts(int* first, int* last, int* dst)
{
    int t1002 = (int)dst;
    if ((int)first != (int)last) {
        int t1003 = (int)first - t1002;
        do {
            if (t1002 != 0) {
                *(int*)t1002 = *(int*)((char*)t1003 + t1002);
            }
            t1002 = t1002 + 4;
        } while ((t1003 + t1002) != (int)last);
    }
    return (int*)t1002;
}

// @ 0x007eb090
unsigned int SP::cTelemetry::GetItemCount() const
{
  typedef eastl::hash_map<unsigned int, eastl::list<SP::cTelemetryItem, eastl::allocator>, eastl::hash<unsigned int>, eastl::equal_to<unsigned int>, eastl::allocator, 0>::node_type Node;
  Node** bucket = mStats.mpBucketArray;
  Node* node = *bucket;
  unsigned int count = 0;
  if (node == 0) {
    ++bucket;
    while (*bucket == 0)
      ++bucket;
    node = *bucket;
  }
  _ReadWriteBarrier();
  Node* end = mStats.mpBucketArray[mStats.mnBucketCount];
  while (node != end) {
    unsigned int n = 0;
    for (eastl::ListNodeBase* p = node->mValue.second.mNode.mpNext;
         p != &node->mValue.second.mNode;
         p = p->mpNext) {
      ++n;
    }
    count += n;
    node = node->mpNext;
    while (node == 0)
      node = *++bucket;
  }
  return count;
}

// @ 0x007eb100
eastl::list<SP::cTelemetryItem, eastl::allocator> const* SP::cTelemetry::GetItems(unsigned int key) const
{
  TelemetryItemMap* t = (TelemetryItemMap*)&mStats;
  TelemetryItemMapFindResult found;
  t->find(&found, &key);
  if (found.mpNode != t->mpBucketArray[t->mnBucketCount])
    return (eastl::list<SP::cTelemetryItem, eastl::allocator> const*)&found.mpNode->mList;
  return 0;
}

struct C_007eb000_s007eb360 { void FUN_007eb000(unsigned int, unsigned int); };
// @ 0x007eb360
SP::TelemetryDataVecCopyView::TelemetryDataVecCopyView(const TelemetryDataVecCopyView& x)
{
    int t1001 = (int)((int)&x);
    ((C_007eb000_s007eb360*)this)->FUN_007eb000((unsigned int)((*(int*)((char*)t1001 + 4) - *(int*)t1001) >> 2), (unsigned int)(t1001 + 12));
    int t1013 = *(int*)((char*)t1001 + 4);
    int t1014 = *(int*)t1001;
    int t1015 = *(int*)&mpBegin;
    if (t1014 != t1013) {
        do {
            if (t1015 != 0) {
                *(int*)t1015 = *(int*)t1014;
            }
            t1014 = t1014 + 4;
            t1015 = t1015 + 4;
        } while (t1014 != t1013);
    }
    int t1017 = (int)this;
    *(int*)&mpEnd = t1015;
}

// @ 0x007eb3b0
int* SP::IntVecBase::copyDown(int* dst, int* src)
{
  int* const end = mpEnd;
  int* dest = dst;
  for (int* s = src; s != end; ++s, ++dest)
    *dest = *s;
  for (; dest != end; ++dest)
    ;
  mpEnd -= src - dst;
  return dst;
}

// @ 0x007eb7b0
void __fastcall FUN_007eb7b0(SP::TelemetryItemList* p, int)
{
    p->FreeNodes();
}

// @ 0x007eb3f0
void SP::TelemetryItemList::FreeNodes()
{
  TelemetryItemListNode* node = mpNext;
  while (node != (TelemetryItemListNode*)this) {
    TelemetryItemListNode* cur = node;
    node = node->mpNext;
    SP::tData* pData = cur->mValue.mData.mpBegin;
    if (pData && ((uint32_t*)pData)[-1])
      operator delete(pData);
    operator delete(cur);
  }
}

int*  __cdecl CopyIntsBackward_007eb430(const int* first, const int* last, int* destEnd);    // 0x00c16090
void FillInt(int* first, int* last, const int* value);                 // 0x0071e5e0
void FillNInt(int* first, unsigned n, const int* value);               // 0x0071e7a0
static __forceinline int* UninitCopyInts_007eb430(const int* first, const int* last, int* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            *dest = *first;
    return dest;
}
static __forceinline void UninitFillIntsN_007eb430(int* first, uint32_t n, const int& value)
{
    for (; n > 0; --n, ++first)
        if (first)
            *first = value;
}

// @ 0x007eb430
void SP::IntVecBase::DoInsertValues(int* position, uint32_t n, const int& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const int temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            int* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyInts(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyIntsBackward_007eb430(position, pEnd - n, pEnd);
                FillInt(position, position + n, &temp);
            } else {
                FillNInt(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                CopyInts(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillInt(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        int* const pNewData = nNewSize ? (int*)operator new[](nNewSize * sizeof(int), "App", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        int* pNewEnd = UninitCopyInts_007eb430(mpBegin, position, pNewData);
        UninitFillIntsN_007eb430(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyInts_007eb430(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// The dump path: eastl::string16(const wchar_t*), whose constructor and destructor eastl/string.h (hand-maintained)
// does not give a body. Retail builds it in place (RangeInitialize) and frees it after the stream is destroyed.
struct TelemetryDumpPath {
  union { cWString w; eastl::string16 s; };
  explicit TelemetryDumpPath(const wchar_t* p) {
    w.mpBegin = 0;
    w.mpEnd = 0;
    w.mpCapacity = 0;
    w.RangeInitialize(p);
  }
  ~TelemetryDumpPath() {
    if (w.mpCapacity - w.mpBegin > 1 && w.mpBegin)
      operator delete[](w.mpBegin);
  }
};

// @ 0x007eb600
void SP::cTelemetry::FileDump()
{
  if (!mbFileDump) return;
  TelemetryDumpPath path(GetBasePath());
  WstrFormat(&path.s, g_TelemetrySessionFmt, mSession);
  WstrFormat(&path.s, g_TelemetryDatName);
  EA::IO::FileStream fs(path.w.mpBegin);
  if (fs.Open(3, 4, 1, 0)) {
    fs.SetPosition(0, EA::IO::kPositionTypeEnd);
    EA::IO::MemoryStream* pStream = mpStream.mpObject;
    uint32_t nSize = pStream->GetSize();
    fs.Write(pStream->GetData(), nSize);
    fs.Close();
  }
}

// @ 0x007eb720
SP::TelemetryItemListNode* SP::TelemetryItemList::AllocNode(const cTelemetryItem& value)
{
  TelemetryItemListNode* pNode = (TelemetryItemListNode*)AppAlloc(sizeof(TelemetryItemListNode));
  new (&pNode->mValue) TelemetryItemCopyView(*(const TelemetryItemCopyView*)&value);
  return pNode;
}

// @ 0x007eb7d0
void SP::TelemetryItemList::CopyRange(TelemetryItemListNode* dst, iterator first, iterator last, TelemetryListAllocator)
{
  for (; first.mpNode != last.mpNode; first.mpNode = first.mpNode->mpNext) {
    TelemetryItemListNode* pNode = AllocNode(first.mpNode->mValue);
    pNode->mpNext = dst;
    pNode->mpPrev = dst->mpPrev;
    dst->mpPrev->mpNext = pNode;
    dst->mpPrev = pNode;
  }
}

// @ 0x007eb820
void SP::cTelemetryItem::SetDataSize(int n)
{
  // eastl::vector<tData>::resize(n), inlined; its out-of-line helpers are written for the int view
  IntVecBase* data = (IntVecBase*)&mData;
  uint32_t size = data->mpEnd - data->mpBegin;
  if (n > size) {
    int zero = 0;
    data->DoInsertValues(data->mpEnd, n - (data->mpEnd - data->mpBegin), zero);
  } else {
    data->copyDown(data->mpBegin + n, data->mpEnd);
  }
}

// @ 0x007eb870
SP::TelemetryItemListCopyView::TelemetryItemListCopyView(const TelemetryItemListCopyView& x)
  : TelemetryItemListHead()
{
  *(TelemetryItemListNode* volatile*)&mpNext = (TelemetryItemListNode*)this;
  *(TelemetryItemListNode* volatile*)&mpPrev = (TelemetryItemListNode*)this;
  TelemetryListAllocator allocator(0);
  *(volatile char*)&allocator.mUnused = 0;
  TelemetryItemList::iterator first = { x.mpNext };
  TelemetryItemList::iterator last = { (TelemetryItemListNode*)&x };
  ((TelemetryItemList*)this)->CopyRange((TelemetryItemListNode*)this, first, last, allocator);
}

// @ 0x007eb8d0
SP::TelemetryItemMapNode* SP::TelemetryItemMapNodeAlloc::DoAllocateNode(const TelemetryItemMapInsertPair& val)
{
  TelemetryItemMapNode* node = (TelemetryItemMapNode*)operator new[](
      sizeof(TelemetryItemMapNode), "App", 0, 0, EASTL_ALLOC_FILE, 0xd1);
  new (node) TelemetryItemMapInsertPair(val);
  node->mpNext = 0;
  return node;
}

// @ 0x007eb950
void SP::TelemetryItemMap::DoFreeNodes(TelemetryItemMapNode** bucketArray, uint32_t n) throw()
{
  for (uint32_t i = 0; i < n; ++i) {
    TelemetryItemMapNode* pNode = bucketArray[i];
    while (pNode) {
      TelemetryItemMapNode* const pTempNode = pNode;
      pNode = pNode->mpNext;
      TelemetryItemListNode* pEnd = (TelemetryItemListNode*)&pTempNode->mList;
      TelemetryItemListNode* pItem = pTempNode->mList.mpNext;
      while (pItem != pEnd) {
        TelemetryItemListNode* const pTempItem = pItem;
        pItem = pItem->mpNext;
        SP::tData* pData = pTempItem->mValue.mData.mpBegin;
        if (pData && ((uint32_t*)pData)[-1]) operator delete(pData);
        operator delete(pTempItem);
      }
      operator delete(pTempNode);
    }
    bucketArray[i] = 0;
  }
}

// @ 0x007eb9e0
uint32_t SP::TelemetryItemMap::erase(const uint32_t& key)
{
  uint32_t nElementCountSaved = mnElementCount;
  uint32_t n = key % mnBucketCount;
  TelemetryItemMapNode** pBucket = mpBucketArray + n;
  while (*pBucket && key != (*pBucket)->mKey) pBucket = &(*pBucket)->mpNext;
  while (*pBucket && key == (*pBucket)->mKey) {
    TelemetryItemMapNode* pNode = *pBucket;
    *pBucket = pNode->mpNext;
    pNode->mList.~TelemetryItemList();
    operator delete(pNode);
    --mnElementCount;
  }
  return nElementCountSaved - mnElementCount;
}

// @ 0x007ebb60
void SP::cTelemetry::Reset(unsigned int id)
{
  if (id == 0xffffffff) {
    TelemetryItemMap* m = (TelemetryItemMap*)&mStats;
    m->DoFreeNodes(m->mpBucketArray, m->mnBucketCount);
    m->mnElementCount = 0;
  } else {
    ((TelemetryItemMap*)&mStats)->erase(id);
  }
}

namespace SP {
// The telemetry map (cTelemetry +0xc) with EASTL's inline iterator functions
struct TelemetryMapIterator {
    TelemetryItemMapNode* mpNode;
    TelemetryItemMapNode** mpBucket;
    TelemetryMapIterator(TelemetryItemMapNode* pNode, TelemetryItemMapNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit TelemetryMapIterator(TelemetryItemMapNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
};
inline bool operator!=(const TelemetryMapIterator& a, const TelemetryMapIterator& b) { return a.mpNode != b.mpNode; }

struct TelemetryMap : TelemetryItemMap {
    static TelemetryItemMapNode* DoFindNode(TelemetryItemMapNode* pNode, const uint32_t& key)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mKey)
                return pNode;
        }
        return 0;
    }
    TelemetryMapIterator end() const { return TelemetryMapIterator(mpBucketArray + mnBucketCount); }
    TelemetryMapIterator find(const uint32_t& key) const
    {
        const uint32_t n = key % mnBucketCount;
        TelemetryItemMapNode* const pNode = DoFindNode(mpBucketArray[n], key);
        return pNode ? TelemetryMapIterator(pNode, mpBucketArray + n) : TelemetryMapIterator(mpBucketArray + mnBucketCount);
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};

// cTelemetry's GetItems and Reset as PrepareFlush inlines them
struct TelemetryStats {
    char pad00[0xc];
    TelemetryMap mStats;    // +0x0c

    TelemetryItemList* GetItems(uint32_t key) const
    {
        TelemetryMapIterator it = mStats.find(key);
        if (it != mStats.end())
            return (TelemetryItemList*)&it.mpNode->mList;
        return 0;
    }
    void Reset(uint32_t key)
    {
        if (key == 0xffffffff)
            mStats.clear();
        else
            mStats.erase(key);
    }
};

// An item's data: a vector of 4-byte values
struct TelemetryItemData {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const uint32_t* begin() const { return mpBegin; }
};

static __forceinline void WriteValue(EA::IO::MemoryStream* stream, uint32_t value) { EA::IO::WriteUint32(stream, &value, 1, 0); }
}  // namespace SP

static __forceinline void WriteTelemetry32(EA::IO::IStream* stream, uint32_t value)
{
    EA::IO::WriteUint32(stream, &value, 1, 0);
}

static __forceinline void WriteTelemetry64(EA::IO::IStream* stream, uint64_t value)
{
    EA::IO::WriteUint64(stream, &value, 1, 0);
}

// @ 0x007eb140
bool SP::cTelemetry::Write(SP::cIObjectDatabaseOStream& writer) const
{
    WriteTelemetry32(writer.GetRecord()->GetStream(), 0x45a9b42);

    const TelemetryStats* stats = (const TelemetryStats*)this;
    for (uint32_t key = 7; key <= 0xc; ++key) {
        const TelemetryItemList* items = stats->GetItems(key);
        uint32_t n = 0;
        if (items) {
            uint32_t length = 0;
            for (const TelemetryItemListNode* p = items->mpNext; p != (const TelemetryItemListNode*)items; p = p->mpNext)
                ++length;
            n = length;
        }
        WriteTelemetry32(writer.GetRecord()->GetStream(), n);
        if (!items)
            continue;
        for (const TelemetryItemListNode* p = items->mpNext; p != (const TelemetryItemListNode*)items; p = p->mpNext) {
            const cTelemetryItem& item = p->mValue;
            uint32_t count = (uint32_t)(item.mData.mpEnd - item.mData.mpBegin);
            WriteTelemetry32(writer.GetRecord()->GetStream(), item.mType);
            uint64_t time = item.mSystemTime.mnSeconds;
            WriteTelemetry64(writer.GetRecord()->GetStream(), time);
            WriteTelemetry32(writer.GetRecord()->GetStream(), count);
            writer.WriteRawData(item.mData.mpBegin, count * sizeof(*item.mData.mpBegin));
        }
    }
    WriteTelemetry64(writer.GetRecord()->GetStream(), mSession);
    return true;
}

// @ 0x007ebba0
void SP::cTelemetry::PrepareFlush(EA::IO::MemoryStream* stream, unsigned int id)
{
    TelemetryStats* const pStats = (TelemetryStats*)this;
    for (uint32_t key = 0; key <= 6; ++key) {
        if (id != 0xffffffff && key != id)
            continue;
        TelemetryItemList* const pList = pStats->GetItems(key);
        if (pList) {
            for (TelemetryItemListNode* p = pList->mpNext; p != (TelemetryItemListNode*)pList; p = p->mpNext) {
                uint64_t time = p->mValue.mSystemTime.mnSeconds;
                EA::IO::WriteUint64(stream, &time, 1, 0);
                WriteValue(stream, key);
                WriteValue(stream, p->mValue.mType);
                EA::IO::WriteUint32(stream, ((const TelemetryItemData*)&p->mValue.mData)->begin(), ((const TelemetryItemData*)&p->mValue.mData)->size(), 0);
            }
        }
        pStats->Reset(key);
    }
}

inline EA::Messaging::IMessageRC::IMessageRC() {}
inline EA::Messaging::MessageRC::MessageRC() {}

// @ 0x007ebce0
__declspec(noinline) void SP::cTelemetry::Flush(unsigned int id)
{
  bool all = id == 0xffffffff;
  if (all || id <= 6) {
    EA::IO::MemoryStream* pNew = new ("App", 0, 0, 0, 0) EA::IO::MemoryStream("App/Telemetry");
    EA::IO::MemoryStream* pOld = mpStream.mpObject;
    if (pNew != pOld) {
      if (pNew) pNew->AddRef();
      mpStream.mpObject = pNew;
      if (pOld) pOld->Release();
    }
    mpStream->SetOption(EA::IO::MemoryStream::kOptionResizeEnabled, 1.0f);
    mpStream->SetOption((EA::IO::MemoryStream::Options)2, 2.0f);
    mpStream->SetPosition(0, EA::IO::kPositionTypeBegin);
    PrepareFlush(mpStream, id);
    FileDump();
    SP::MessageBasicRC<5> msg;
    EA::Messaging::GetServer()->MessageSend(0x46d05ee, &msg, 0);
    if (mpStream.mpObject) {
      EA::IO::MemoryStream* p = mpStream.mpObject;
      mpStream.mpObject = 0;
      p->Release();
    }
  }
}

// @ 0x007ebe70
SP::cTelemetryDtorView::~cTelemetryDtorView()
{
}

// @ 0x007ebf20
int __fastcall TelemetryRelease(int* p)
{
  struct SubObj { virtual ~SubObj() {} int rc; };
  p -= 2;
  SubObj* q = (SubObj*)p;
  int n = q->rc;
  q->rc = n - 1;
  if (n - 1 != 0) return n - 1;
  q->rc = 1;
  delete q;
  return 0;
}

struct il2c_m1_007ebf40 {
    __forceinline int f(int (&v_l8)[2]) {
        int t1004;
        int t1005;
        int t1011;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((SP::TelemetryItemMap*)this)->DoFreeNodes((SP::TelemetryItemMapNode**)t1005, t1004);
        t1011 = (int)((int)&v_l8);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1011;
    }
};
// @ 0x007ebf40
extern "C" bool __fastcall FUN_007ebf40(char* self, int edx_unused)
{
    int t1003;
    int t1011;
    int v_l8[2];
    int t1015;
    int t1016;
    bool t1018;
    t1003 = (int)((int)(self));
    t1011 = ((il2c_m1_007ebf40*)((int)(t1003 + (int)12)))->f(v_l8);
    ((EA::DateTime::DateTime*)t1011)->Set((EA::DateTime::TimeFrame)2);
    t1015 = (int)((*(int*)&v_l8[1]));
    t1016 = (int)((*(int*)&v_l8[0]));
    *(int*)((char*)(t1003) + 48) = (int)(t1016);
    *(int*)((char*)(t1003) + 52) = (int)(t1015);
    t1018 = true;
    return (bool)(t1018);
}

// @ 0x007ebf90
bool SP::cTelemetry::Shutdown()
{
  TelemetryItemMap* m = (TelemetryItemMap*)&mStats;
  m->DoFreeNodes(m->mpBucketArray, m->mnBucketCount);
  m->mnElementCount = 0;
  EA::IO::MemoryStream* p = mpStream.mpObject;
  if (p) {
    mpStream.mpObject = 0;
    p->Release();
  }
  return true;
}

// @ 0x007ebfd0 ??ATelemetryItemMap@SP@@QAEPAUTelemetryItemList@1@ABI@Z
SP::TelemetryItemList* SP::TelemetryItemMap::operator[](const uint32_t& key)
{
  TelemetryItemMapFindResult found;
  find(&found, &key);
  TelemetryItemMapFindResult end = { mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount };
  if (found.mpNode != end.mpNode) return &found.mpNode->mList;
  TelemetryItemList empty;
  TelemetryItemMapInsertPair pair = { key, empty };
  TelemetryItemMapInsertResult res;
  insert(&res, pair.mKey, &pair);
  return &res.mpNode->mList;
}

// @ 0x007ec0a0
SP::cTelemetryCtorView::cTelemetryCtorView()
  : mpStream(0)
{
  mpStream = 0;
  mSession = 0;
  mbFileDump = false;
}

inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame tf) { Set(tf); }

inline SP::cTelemetryItem::cTelemetryItem()
  : mSystemTime((EA::DateTime::TimeFrame)2)
{
  mData.mpBegin = 0;
  mData.mpEnd = 0;
  mData.mpCapacity = 0;
}

template <>
inline eastl::vector<SP::tData, eastl::sp_vector_allocator>::~vector()
{
  if (mpBegin && ((uint32_t*)mpBegin)[-1])
    operator delete(mpBegin);
}

inline SP::cTelemetryItem::~cTelemetryItem() {}

// @ 0x007ec160
SP::cTelemetryItem* SP::cTelemetry::AddStat(unsigned int key, unsigned int value)
{
  if (0x2800 < GetItemCount() * 0x20) Flush(key);
  TelemetryItemList* pList = (*(TelemetryItemMap*)&mStats)[key];
  {
    cTelemetryItem item;
    TelemetryItemListNode* pNode = pList->AllocNode(item);
    pNode->mpNext = (TelemetryItemListNode*)pList;
    pNode->mpPrev = pList->mpPrev;
    pList->mpPrev->mpNext = pNode;
    pList->mpPrev = pNode;
  }
  cTelemetryItem* pItem = &pList->mpPrev->mValue;
  pItem->mType = value;
  return pItem;
}

typedef eastl::vector<SP::tData, eastl::sp_vector_allocator> TDataVec;
static __forceinline void CopyTData(SP::tData* first, SP::tData* last, SP::tData*& dst) {
  while (first != last) *dst++ = *first++;
}
// eastl::vector::resize(n), inlined as in retail: insert zeros at the end, or erase the tail.
static __forceinline void ResizeTData(TDataVec& v, uint32_t n) {
  SP::tData* begin = v.mpBegin;
  SP::tData* end = v.mpEnd;
  uint32_t size = (uint32_t)(end - begin);
  if (n > size) {
    int zero = 0;
    ((SP::IntVecBase*)&v)->DoInsertValues((int*)end, n - size, zero);
  } else {
    SP::tData* first = begin + n;
    SP::tData* dst = first;
    CopyTData(end, v.mpEnd, dst);
    for (; dst != v.mpEnd; ++dst) ;
    v.mpEnd -= (end - first);
  }
}

static inline void RdInt32(void* r, void* dst) {
  EA::IO::IStream* s = DbGetStream(r);
  union { void* p; int32_t* i; } u; u.p = dst;
  EA::IO::ReadInt32(s, u.i, 1, 0);
}
static inline void RdTriple(void* r, void* dst) {
  EA::IO::IStream* s = DbGetStream(r);
  union { void* p; uint64_t* i; } u; u.p = dst;
  EA::IO::ReadUint64(s, u.i, 1, 0);
}

// @ 0x007ec220
bool SP::cTelemetry::Read(SP::cIObjectDatabaseIStream& reader)
{
  uint32_t magic;  // 0x45a9b42, as Write puts it first; not checked
  RdInt32(&reader, &magic);
  uint32_t version = 0xc;
  if (DbGetVersion(&reader) < 0x1c0012)
    version = 9;
  else if (DbGetVersion(&reader) < 0x1c0013)
    version = 0xf;

  TelemetryItemMap* stats = (TelemetryItemMap*)&mStats;
  uint32_t key = 7;
  if (key <= version) {
    do {
      TelemetryItemList* pList = (*stats)[key];
      uint32_t count;
      RdInt32(&reader, &count);
      for (uint32_t i = 0; i < count; ++i) {
        {
          cTelemetryItem item;
          TelemetryItemListNode* pNew = pList->AllocNode(item);
          pNew->mpNext = (TelemetryItemListNode*)pList;
          pNew->mpPrev = pList->mpPrev;
          pList->mpPrev->mpNext = pNew;
          pList->mpPrev = pNew;
        }
        cTelemetryItem* pItem = &pList->mpPrev->mValue;
        RdInt32(&reader, &pItem->mType);
        int64_t time;
        RdTriple(&reader, &time);
        uint32_t nData;
        RdInt32(&reader, &nData);
        pItem->mSystemTime.mnSeconds = time;
        ResizeTData(pItem->mData, nData);
        DbReadBytes(&reader, pItem->mData.mpBegin, (int)(nData * 4));
        if (DbGetVersion(&reader) <= 0x230001) {
          uint32_t k = key;
          _ReadWriteBarrier();
          if (k == 7 || k == 8 || k == 9 || k == 10 || k == 11) {
            ResizeTData(pItem->mData, nData + 1);
            pItem->mData.mpBegin[0xb].mFloat = 10.0f;
          }
        }
      }
      ++key;
    } while (key <= version);
  }
  RdTriple(&reader, &mSession);
  return true;
}

// @ 0x01216ee0 __unwindfunclet$?Flush@cTelemetry@SP@@QAEXI@Z$0
// (the unwind funclet the compiler emits for the function at 0x007ebce0)

// @ 0x007ebe40
SP::TelemetryItemMapOwner::~TelemetryItemMapOwner()
{
  DoFreeNodes(mpBucketArray, mnBucketCount);
  mnElementCount = 0;
  if (mnBucketCount > 1) operator delete[](mpBucketArray);
}
