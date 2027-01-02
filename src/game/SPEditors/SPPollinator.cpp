extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
// src/game/SPEditors/SPPollinator.cpp -- migrated from slice(s) s00611860, s0060d860, s00612270, s006108a0, s0060f910, s0060ea40, s0060c780 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPollinator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <new>
#include "EA/ResourceMan/Key.h"
#include "EA/DateTime/DateTime.h"
#include "game/types.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/Variant.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cJobResultMessage.h"
#include "SP/cPollinator.h"
#include "EA/Internet/HTTPClient.h"
#include "EA/Internet/HTTPRequest.h"
#include "SP/cPollinatorCheat.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "eastl/allocator.h"
#include "SP/FunctionalMatch/Constraint.h"
#include <string.h>
#include "EA/Messaging/IMessageRC.h"
#include "SP/cPropertyManager.h"
#include "SP/KeyModeMap.h"
#include "SP/cTextureAsyncQueueEntry.h"
#include "SP/Feed/FeedDescription.h"
#include "SP/Pollen/cAssetDirectory.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/Pollen/cSnapshotUploadTransaction.h"
#include "SP/Pollen/cTransactionQueue.h"
#include "SP/Pollen/cYouTubeAuthenticationTransaction.h"
#include "SP/Pollen/cYouTubeVideoURLTransaction.h"
#include "SP/Pollen/cYouTubeVideoUploadTransaction.h"
#include "SP/Pollen/cITransaction.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/Accessor.h"
#include "SP/cICommandServer.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
struct S_005507a0 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x005507a0
};
void* operator new[](size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct VecBits {  // defined in SPGonzago/_at_00470000.cpp
    void reserve(unsigned int);  // 0x004756f0
};
namespace SP {
namespace Pollen {
struct GuardedFlag {  // defined in SPEditors/_at_00610000.cpp
    bool Get() const;  // 0x0061e180
}; } }
struct HTTPClientImpl {  // defined in UTFSpore_Win32/HTTPClient.cpp
    bool CancelAllJobs(bool, unsigned int);  // 0x00943a30
    bool CancelJob(unsigned int);            // 0x00943910
};
struct cFetchSampleVector {  // defined in SPGonzago/SPMissionFetch.cpp
    void clear();  // 0x00c53a90
};
struct FreeCtx {  // defined in SPBake/SPEditorStats.cpp
    void FreeNodes(void*);  // 0x004e8a30
};
struct Vec8 {  // defined in SPGonzago/_at_00470000.cpp
    void push_backB(unsigned int*);  // 0x00475800
};
namespace eastl { void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }  // 0x00921880
namespace EA { namespace Messaging { Server* GetServer(); } }  // 0x00883860
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
using SP::Pollen::cITransaction;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // E8 call (0x011e0744)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern const char kJobResultMessageType[];  // 0x0164d214
#pragma intrinsic(strlen)
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement)

// ---- items of slice s0060c780 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void*);
extern "C" void* FUN_006158b0(size_t n) throw(...);
void* FUN_00615a90(size_t n);
void* FUN_00615af0(size_t n);
void* FUN_00615b20(size_t n);
void* FUN_00615b50(size_t n);
void* FUN_00615b80(size_t n);
void* FUN_00615ac0(size_t n);
#define PV(n) virtual void pv##n();
class IMessageListener {
 public:
  PV(0) PV(1)
};
class IMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void MessageSend(uint32_t messageID, void* pData, void* pListener);  // +0x14
  virtual void MessagePost(uint32_t messageID, void* pData, int, int);  // +0x18
  PV(7) PV(8)
  virtual void AddListener(IMessageListener* pListener, uint32_t messageID);   // +0x24
  PV(10)
  virtual void RemoveListener(IMessageListener* pListener, uint32_t messageID, int priority);  // +0x2c
};
namespace SP {
}
struct ResourceKey {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};
void operator delete(void* p, const char*);
namespace EA {
namespace IO {
class IStream_s0060_c780 {
 public:
  IStream_s0060_c780() {}
  virtual ~IStream_s0060_c780() {}
  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetType() const;
  virtual int GetAccessFlags() const;
  virtual int GetState() const;
  virtual bool Close();
  virtual uint32_t GetSize() const;       // +0x1c
  virtual bool SetSize(uint32_t size);
  virtual int GetPosition(int positionType) const;  // +0x24
  virtual bool SetPosition(int position, int positionType);  // +0x28
  virtual uint32_t GetAvailable() const;  // +0x2c
  virtual uint32_t Read(void* pData, uint32_t nSize);
  virtual bool Flush();
  virtual bool Write(const void* pData, uint32_t nSize);  // +0x38
};
}
}
namespace SP {
struct ResourceKey {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};
}
namespace SP {
struct UploadEntry {
  ResourceKey mKey;
  bool mbFlag0;  // +0xc
  bool mbFlag1;  // +0xd
  UploadEntry(const ResourceKey& key, bool bFlag0, bool bFlag1);
  UploadEntry(const UploadEntry& x) : mKey(x.mKey), mbFlag0(x.mbFlag0), mbFlag1(x.mbFlag1) {}
};
}
namespace SP {
}
namespace SP {
struct cAchievementSource {
  char pad[0x43c];
  int mnID;  // +0x43c
};
}
namespace SP {
class cPollinator_s0060_c780 {
 public:
  void SetEnabledState(int nState);  // 0x0060cec0 (SP::cPollinator::SetEnabledState)
  char pad[0xb0];
  bool mbShutdownInProgress;  // +0xb0
  char pad2[0x40];
  bool mbPollinationEnabled;  // +0xf1 (retail layout; +0xb1 in the 2008 PDB)
};
}
namespace SP {
struct cAchievementsController {
  void AutoTest(uint32_t nAchievementID, int);  // 0x00676e90
};
}
namespace SP {
extern "C" cAchievementsController* GetController_00675250() throw(...);  // 0x00675250
}
namespace SP {
struct cGameEventMessage {
  uint32_t pad0;
  uint32_t mnEventID;  // +0x4
};
}
struct VariantHelper {
  uint64_t mUint64;       // +0x0
  uint32_t pad8[2];
  uint16_t mFlags;        // +0x10
  uint16_t mTypeId;       // +0x12
  VariantHelper& operator=(const uint64_t& value);
  void Assign(int typeId, int, const void* pValue, int nSize, int bCopy);   // 0x0093dd80
};
struct IListener {
  PV(0) PV(1) PV(2) PV(3)
  virtual int GetID();                                    // +0x10
  PV(5)
  virtual void Notify(int, int, void* pData);              // +0x18
  PV(7)
  virtual bool IsReady();                                  // +0x20
};
template <typename T>
struct DequeIterator {
  T* mpCurrent;
  T* mpBegin;
  T* mpEnd;
  T** mpCurrentArrayPtr;
  enum { kSubarraySize = 0x100 / sizeof(T) };
  DequeIterator& operator++() {
    ++mpCurrent;
    if (mpCurrent == mpEnd) {
      ++mpCurrentArrayPtr;
      mpBegin = *mpCurrentArrayPtr;
      mpEnd = mpBegin + kSubarraySize;
      mpCurrent = mpBegin;
    }
    return *this;
  }
  void SetSubarray(T** pArrayPtr) {
    mpCurrentArrayPtr = pArrayPtr;
    mpBegin = *pArrayPtr;
    mpEnd = mpBegin + kSubarraySize;
  }
};
typedef DequeIterator<IListener*> ListenerIterator;
struct ListenerQuery {
  int mnID;
  void* mpData;
};
namespace StreamDeque {
using EA::IO::IStream_s0060_c780;
}
namespace StreamDeque {
struct StreamPtr {
  IStream_s0060_c780* mpObject;
  ~StreamPtr() {
    if (mpObject) mpObject->Release();
  }
  StreamPtr& operator=(const StreamPtr& x) {
    IStream_s0060_c780* const pObject = x.mpObject;
    IStream_s0060_c780* const pTemp = mpObject;
    if (pObject != pTemp) {
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
};
}
namespace StreamDeque {
struct Iterator {
  StreamPtr* mpCurrent;
  StreamPtr* mpBegin;
  StreamPtr* mpEnd;
  StreamPtr** mpCurrentArrayPtr;
  enum { kSubarraySize = 64 };
  Iterator& operator++() {
    ++mpCurrent;
    if (mpCurrent == mpEnd) {
      ++mpCurrentArrayPtr;
      mpBegin = *mpCurrentArrayPtr;
      mpEnd = mpBegin + kSubarraySize;
      mpCurrent = mpBegin;
    }
    return *this;
  }
  Iterator& operator--() {
    if (mpCurrent == mpBegin) {
      --mpCurrentArrayPtr;
      mpBegin = *mpCurrentArrayPtr;
      mpEnd = mpBegin + kSubarraySize;
      mpCurrent = mpEnd;
    }
    --mpCurrent;
    return *this;
  }
  void SetSubarray(StreamPtr** pArrayPtr) {
    mpCurrentArrayPtr = pArrayPtr;
    mpBegin = *pArrayPtr;
    mpEnd = mpBegin + kSubarraySize;
  }
};
}
namespace StreamDeque {
enum Side { kSideFront, kSideBack };
}
namespace StreamDeque {
template <typename T>
inline const T& max_alt(const T& a, const T& b) { return a < b ? b : a; }
}
namespace StreamDeque {
#define USED_PTR_SPACE ((unsigned int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*))
}
namespace StreamDeque {
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
}
namespace StreamDeque {
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
}
namespace StreamDeque {
struct DequeBase {
  StreamPtr** mpPtrArray;    // +0x0
  unsigned int mnPtrArraySize;  // +0x4
  Iterator mItBegin;         // +0x8
  Iterator mItEnd;           // +0x18

  void DoFreeSubarray(StreamPtr* p) {
    if (p) operator delete[](p);
  }
  __forceinline void DoDestroyRange(StreamPtr* pBegin, StreamPtr* const& pEnd) {
    for (; pBegin < pEnd; ++pBegin) pBegin->~StreamPtr();
  }
  void clear();
  void DoReallocPtrArray(unsigned int nAdditionalCapacity, Side allocationSide);
};
}
namespace SP {
class AtomicRefCounted {
 public:
  virtual ~AtomicRefCounted() {}
  volatile long mRefCount;  // +0x4
  int AddRef() { return _InterlockedIncrement(&mRefCount); }
  int Release() {
    const int n = _InterlockedDecrement(&mRefCount);
    if (n == 0) {
      _InterlockedExchange(&mRefCount, 1);
      delete this;
      return 0;
    }
    return n;
  }
};
}
namespace SP {
struct AtomicRef {
  AtomicRefCounted* mpObject;
  ~AtomicRef();   // 0x0060d210
  AtomicRef& reset();  // 0x0060d240
};
}
namespace SP {
struct HashNode {
  uint32_t mValue[2];
  HashNode* mpNext;  // +0x8
};
}
namespace SP {
struct HashIterator {
  HashNode* mpNode;
  HashNode** mpBucket;
  HashIterator(const HashIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
  HashIterator& operator++() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
    return *this;
  }
};
}
namespace Pollinator {
class __declspec(novtable) IMessageBase {
 public:
  virtual void m0() = 0;
};
}
namespace Pollinator {
class DefaultRefCounted {
 public:
  DefaultRefCounted() : mnRefCount(0) {}
  ~DefaultRefCounted() {}
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  int mnRefCount;  // +0x8
};
}
namespace Pollinator {
class cJobResultMessage : public IMessageBase, public DefaultRefCounted {
 public:
  cJobResultMessage(uint32_t nJobID, uint32_t nResult, SP::AtomicRefCounted* pData);
  virtual void m0();
  virtual void d0();
  uint32_t mnJobID;                   // +0xc
  uint32_t mnResult;                  // +0x10
  SP::AtomicRefCounted* mpData;       // +0x14
};
}
class IMessagingServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
  virtual void Post(const void* pMessageType, void* pMessage, int, int);  // +0x18
};
IMessagingServer* GetMessagingServer();  // 0x00883860
namespace SP {
struct cCommandBase {
  ~cCommandBase();  // 0x0083c750
  char pad[0x10];
};
}
namespace SP {
extern void* gPaintSystemVtbl[];  // 0x013eb394
}
namespace SP {
class cPollinatorCheat_s0060_c780 : public cCommandBase {
 public:
  cPollinatorCheat_s0060_c780* DeletingDtor(unsigned char flags);
  void* mpVtbl10;  // +0x10
};
}
// ---- items of slice s0060c780 end

// ---- items of slice s0060ea40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
namespace eastl {
struct allocator_s0060_ea40 {
    void* allocate(size_t n) { return operator new[]((uint32_t)n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};  // namespace eastl
}
struct RefCounted {
    virtual void Delete(unsigned char flags);
    void AddRef() { _InterlockedExchangeAdd((volatile long*)((char*)this + 4), 1); }
    void Release() {
        if (_InterlockedExchangeAdd((volatile long*)((char*)this + 4), -1) == 1) {
            _InterlockedExchange((volatile long*)((char*)this + 4), 1);
            Delete(1);
        }
    }
};
struct IObj4 {
    virtual void v0();
    virtual void AddRef4();   // +0x4
    virtual void Release8();  // +0x8
};
struct VObjPtr {
    IObj4* mpObj;  // +0x0, AddRef through the vtable slot at +0x4
    VObjPtr() : mpObj(0) {}
    VObjPtr(const VObjPtr& x) : mpObj(x.mpObj) {
        if (mpObj) mpObj->AddRef4();
    }
};
struct CObjPtr {
    RefCounted* mpObj;  // +0x0, ref count at object +0x4
    CObjPtr() : mpObj(0) {}
    CObjPtr(const CObjPtr& x) : mpObj(x.mpObj) {
        if (mpObj) _InterlockedIncrement((volatile long*)((char*)mpObj + 4));
    }
};
struct NodeValue {
    uint32_t mKey0;   // +0x0
    VObjPtr  mVObj;   // +0x4
    CObjPtr  mCObj;   // +0x8
    uint16_t mFlags;  // +0xc
    __forceinline NodeValue(const NodeValue& x)
        : mKey0(x.mKey0), mVObj(x.mVObj), mCObj(x.mCObj), mFlags(x.mFlags) {}
};
struct QValue {
    uint32_t mKey0;  // +0x0
    uint32_t mKey1;  // +0x4
    uint32_t mKey2;  // +0x8
    bool mFlag0;     // +0xc
    bool mFlag1;     // +0xd
    uint8_t mPad[2];
    QValue() {}
    QValue(const QValue& x)
        : mKey0(x.mKey0), mKey1(x.mKey1), mKey2(x.mKey2), mFlag0(x.mFlag0), mFlag1(x.mFlag1) {}
};
extern "C" QValue* copy_705250(const QValue* first, const QValue* last, QValue* dest) throw(...);   // 0x00705250 eastl copy
struct UploadQueue {
    QValue* mpBegin;     // +0x0
    QValue* mpEnd;       // +0x4
    QValue* mpCapacity;  // +0x8
    uint32_t mPad0c;     // +0xc

    void DoInsertValue(QValue* position, const QValue* value);  // 0x0060ec20
    void push_back(const QValue& value);                        // 0x0060f080
    void erase(QValue* position)
    {
        if (position + 1 < mpEnd)
            copy_705250(position + 1, mpEnd, position);
        --mpEnd;
    }
};
struct EmptyQueue {
    char* mpBegin;  // +0x0
    char* mpEnd;    // +0x4
    char* mpCap;    // +0x8
    ~EmptyQueue();
};
extern "C" char g_1667bac[];  // shared empty string storage
struct TransactionPtr {
    cITransaction* mpObject;
    TransactionPtr() : mpObject(0) {}
    TransactionPtr(const TransactionPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~TransactionPtr() { if (mpObject) mpObject->Release(); }
    TransactionPtr& operator=(const TransactionPtr& x) {
        cITransaction* const pNew = x.mpObject;
        if (pNew != mpObject) {
            cITransaction* const pOld = mpObject;
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
extern "C" void FUN_007a9a80();   // 0x007a9a80 DequeIterator::operator+=
extern "C" void FUN_0060f180();   // 0x0060f180 DequeIterator::copy
extern "C" void FUN_0060f1f0();   // 0x0060f1f0 DequeIterator::copy_backward
extern "C" void FUN_00e2fd40();   // 0x00e2fd40 deque::pop_front
extern "C" void FUN_0060dae0();   // 0x0060dae0 deque::pop_back
template <class T, int kSubarraySize = 64>
struct DequeIterator_s0060_ea40 {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;
    DequeIterator_s0060_ea40() {}
    DequeIterator_s0060_ea40(T* pCurrent, T* pBegin, T* pEnd, T** ppArray) : mpCurrent(pCurrent), mpBegin(pBegin), mpEnd(pEnd), mpCurrentArrayPtr(ppArray) {}
    DequeIterator_s0060_ea40(const DequeIterator_s0060_ea40& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    void SetSubarray(T** p) {
        mpCurrentArrayPtr = p;
        mpBegin = *p;
        mpEnd = mpBegin + kSubarraySize;
    }
    DequeIterator_s0060_ea40& operator++() {
        if (++mpCurrent == mpEnd) {
            ++mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + kSubarraySize;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    DequeIterator_s0060_ea40& operator--() {
        if (mpCurrent == mpBegin) {
            SetSubarray(mpCurrentArrayPtr - 1);
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
    DequeIterator_s0060_ea40& operator+=(int n) {  // 0x007a9a80
        return *((DequeIterator_s0060_ea40*(__thiscall*)(DequeIterator_s0060_ea40*, int))FUN_007a9a80)(this, n);
    }
    DequeIterator_s0060_ea40 operator+(int n) const { return DequeIterator_s0060_ea40(*this).operator+=(n); }
    int operator-(const DequeIterator_s0060_ea40& x) const {
        return kSubarraySize * ((int)(mpCurrentArrayPtr - x.mpCurrentArrayPtr) - 1)
             + (int)(mpCurrent - mpBegin) + (int)(x.mpEnd - x.mpCurrent);
    }
    __declspec(noalias) DequeIterator_s0060_ea40 Plus(int n) const;   // 0x0060da40 operator+, not inlined; writes its result only
    DequeIterator_s0060_ea40 Minus(int n) const;  // 0x0060da90 operator-, not inlined
    DequeIterator_s0060_ea40& Advance(int n) {    // operator+= as erase(first, last) inlines it
        const int subarrayPosition = (int)(mpCurrent - mpBegin) + n;
        if ((uint32_t)subarrayPosition < (uint32_t)kSubarraySize) {
            mpCurrent += n;
        } else {
            const int subarrayIndex = ((16777216 + subarrayPosition) / kSubarraySize) - (16777216 / kSubarraySize);
            SetSubarray(mpCurrentArrayPtr + subarrayIndex);
            mpCurrent = mpBegin + (subarrayPosition - subarrayIndex * kSubarraySize);
        }
        return *this;
    }
    struct NoRelocTag { NoRelocTag() {} };
    DequeIterator_s0060_ea40 copy(const DequeIterator_s0060_ea40& first, const DequeIterator_s0060_ea40& last, NoRelocTag);           // 0x0060f180
    void copy_backward(const DequeIterator_s0060_ea40& first, const DequeIterator_s0060_ea40& last, NoRelocTag);                      // 0x0060f1f0
};
template <class T>
inline bool operator==(const DequeIterator_s0060_ea40<T>& a, const DequeIterator_s0060_ea40<T>& b) { return a.mpCurrent == b.mpCurrent; }
template <class T>
inline bool operator!=(const DequeIterator_s0060_ea40<T>& a, const DequeIterator_s0060_ea40<T>& b) { return a.mpCurrent != b.mpCurrent; }
template <class T, int kSubarraySize = 64>
struct deque {
    typedef DequeIterator_s0060_ea40<T, kSubarraySize> iterator;
    T** mpPtrArray;
    uint32_t mnPtrArraySize;
    iterator mItBegin;
    iterator mItEnd;
    eastl::allocator_s0060_ea40 mAllocator;
    enum Side { kSideFront, kSideBack };
    void DoReallocPtrArray(uint32_t nAdditionalCapacity, Side allocationSide);
    T* DoAllocateSubarray() { return (T*)mAllocator.allocate(kSubarraySize * sizeof(T)); }
    void DoFreeSubarray(T* p) { if (p) mAllocator.deallocate(p); }
    void DoFreeSubarrays(T** pBegin, T** pEnd) { while (pBegin < pEnd) DoFreeSubarray(*pBegin++); }
    void clear();                                 // 0x0060d2e0
    iterator erase(iterator first, iterator last);  // 0x0060f4a0
    void PushSlow(const T& value, bool bFront);
    uint32_t size() const { return (uint32_t)(mItEnd - mItBegin); }
    void pop_front() { ((void(__thiscall*)(deque*))FUN_00e2fd40)(this); }  // 0x00e2fd40
    void pop_back() { ((void(__thiscall*)(deque*))FUN_0060dae0)(this); }    // 0x0060dae0
    iterator erase(iterator position);  // 0x0060f700
};
template class deque<TransactionPtr>;
struct PollinateRequest {      // ResourceKey + two request flags, as NextIDReady copies it
    uint32_t mKey0, mKey1, mKey2;
    bool mbA;
    bool mbB;
};
// ---- items of slice s0060ea40 end

// ---- items of slice s0060f910 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct allocator_s0060_f910 {
    void* allocate(size_t n) { return operator new[]((uint32_t)n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};  // namespace eastl
}
template <class T, int kSubarraySize = 64>
struct DequeIterator_s0060_f910 {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;
    DequeIterator_s0060_f910() {}
    DequeIterator_s0060_f910(const DequeIterator_s0060_f910& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    void SetSubarray(T** p) { mpCurrentArrayPtr = p; mpBegin = *p; mpEnd = mpBegin + kSubarraySize; }
    DequeIterator_s0060_f910& operator--() {
        if (mpCurrent == mpBegin) {
            --mpCurrentArrayPtr;
            SetSubarray(mpCurrentArrayPtr);
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
    DequeIterator_s0060_f910& operator++() {
        if (++mpCurrent == mpEnd) {
            SetSubarray(mpCurrentArrayPtr + 1);
            mpCurrent = mpBegin;
        }
        return *this;
    }
};
template <class T, int kSubarraySize = 64>
struct deque_s0060_f910 {
    typedef DequeIterator_s0060_f910<T, kSubarraySize> iterator;
    T** mpPtrArray;
    uint32_t mnPtrArraySize;
    iterator mItBegin;
    iterator mItEnd;
    eastl::allocator_s0060_f910 mAllocator;
    void DoPushFrontSlow_0060db40(const T& value);  // 0x0060db40
    void push_front(const T& value) {
        if (mItBegin.mpCurrent == mItBegin.mpBegin) {
            DoPushFrontSlow_0060db40(value);
        } else {
            T* const p = mItBegin.mpCurrent - 1;
            mItBegin.mpCurrent = p;
            if (p) ::new (p) T(value);
        }
    }
};
typedef deque_s0060_f910<AutoRefCount<cITransaction>, 64> TransactionDeque;
#pragma pack(push, 4)   // retail packs the 64-bit asset id on 4 bytes: no padding after the vptr
struct cPollinatorReal {
    virtual void v0();
    virtual bool HandleMessage(uint32_t id, void* msg);
    uint32_t mPad04;           // +0x04
    TransactionDeque mTransactionQueue;  // +0x08 (0x2c bytes)
    char pad34[0x58 - 0x34];
    void* mpAsssetDirectory;   // +0x58
    uint32_t m5c;              // +0x5c
    uint64_t mnNextAssetID;    // +0x60
    UploadQueue mUploadQueue;  // +0x68
    deque<TransactionPtr> mTransactions;  // +0x78

    void NextIDReady();                                                    // 0x0060f010
    void HandlePollinateRequest(const PollinateRequest& request, bool bFlag0, bool bFlag1);  // 0x0060ee90
    void OnGameEvent(const PollinateRequest& request);                     // 0x0060cf30
};
#pragma pack(pop)
struct TxnMem {
    cITransaction* GetAssetFeed(void* a, void* b);  // 0x0061a810
    cITransaction* EditFeed(int a);                 // 0x0061a970
    cITransaction* EatFeed(void* a);                // 0x0061c5e0
    cITransaction* DeleteMyFeed(void* a);           // 0x00619150
    cITransaction* SubscribeFeed(int a, void* b, int c);  // 0x00618da0
    cITransaction* UnsubscribeFeed(void* a);        // 0x006191d0
};
void* __cdecl Alloc0xf0(size_t);
void* __cdecl Alloc0x70(size_t);
void* __cdecl Alloc0x18(size_t);
// cString::Format-style variadic helper (self, format, ...): writes a cString in place.
void __cdecl StringFormat(void* self, const char* fmt, ...);   // 0x00472fe0
// Array container passed to UpdateMyFeed: data pointer at +4, element count at +8.
struct FeedContainer {
    int     mField0;      // +0x0
    void**  mpData;       // +0x4
    int     mnSize;       // +0x8
};
// Feed assembler sub-object (t+0x30 / t+0x50): four-argument thiscall helper.
struct FeedAssembler {
    void FUN_0060f0d0(void* a, void* b, void* c, void* d);   // 0x0060f0d0
};
// Replicates the shipped first-non-null scan then forwards to 0x60f0d0.
static void FeedAppendEntry(void* obj, void* container) {
    FeedContainer* fc = (FeedContainer*)container;
    void** data = fc->mpData;
    void** endPtr = data + fc->mnSize;
    void* endVal = *endPtr;
    void** cur = data;
    void* val = *cur;
    if (val == 0) {
        do { ++cur; } while (*cur == 0);
        val = *cur;
    }
    ((FeedAssembler*)obj)->FUN_0060f0d0(val, cur, endVal, endPtr);
}
namespace SP {
struct cPollinator_s0060_f910 {
    virtual void v0();
    virtual void v1();
    uint32_t mField4;                    // +0x4
    TransactionDeque mTransactionQueue;  // +0x8
    char pad34[0xf1 - 0x34];
    char mEnabled;                       // +0xf1

    void ProcessTransactionQueue();                       // 0x00610140
    void CreateMyFeed(void* a, void* b, int c);           // 0x006104f0
    void UpdateMyFeed(void* a, void* b, void* c, void* d); // 0x006105d0
    void DeleteMyFeed(void* a);                           // 0x006106f0
    void SubscribeToFeed(void* a);                        // 0x00610780
    void UnsubscribeToFeed(void* a);                      // 0x00610810
    void PostGetAssetFeed(void* a, void* b);              // 0x006103d0
    void PostEatFeed(void* a);                            // 0x00610460
};  // namespace SP
}
// ---- items of slice s0060f910 end

// ---- items of slice s006108a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct allocator_s0061_08a0 {
    void* allocate(size_t n) { return operator new[]((uint32_t)n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
}; 
}
template <class T, int N = 64>
struct DequeIterator_s0061_08a0 {
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator_s0061_08a0() {}
    DequeIterator_s0061_08a0(const DequeIterator_s0061_08a0& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    void SetSubarray(T** p) { mpCurrentArrayPtr = p; mpBegin = *p; mpEnd = mpBegin + N; }
    DequeIterator_s0061_08a0& operator--() {
        if (mpCurrent == mpBegin) { --mpCurrentArrayPtr; SetSubarray(mpCurrentArrayPtr); mpCurrent = mpEnd; }
        --mpCurrent; return *this;
    }
    DequeIterator_s0061_08a0& operator++() {
        if (++mpCurrent == mpEnd) { SetSubarray(mpCurrentArrayPtr + 1); mpCurrent = mpBegin; }
        return *this;
    }
};
extern "C" void FUN_0060dbd0();   // 0x0060dbd0 deque::DoPushBackSlow
extern "C" void FUN_0060f700();   // 0x0060f700 deque::erase(iterator)
extern "C" void FUN_00610e90();   // 0x00610e90 deque::PopFront
template <class T, int N = 64>
struct deque_s0061_08a0 {
    typedef DequeIterator_s0061_08a0<T, N> iterator;
    T** mpPtrArray; uint32_t mnPtrArraySize; iterator mItBegin; iterator mItEnd; eastl::allocator_s0061_08a0 mAllocator;
    void DoPushFrontSlow_0060db40(const T& value);  // 0x0060db40
    void push_front(const T& value) {
        if (mItBegin.mpCurrent == mItBegin.mpBegin) {
            DoPushFrontSlow_0060db40(value);
        } else {
            T* const p = mItBegin.mpCurrent - 1;
            mItBegin.mpCurrent = p;
            if (p) ::new (p) T(value);
        }
    }
    void push_back(const T& value) {
        T* const p = mItEnd.mpCurrent;
        if (p + 1 != mItEnd.mpEnd) {
            mItEnd.mpCurrent = p + 1;
            if (p) ::new (p) T(value);
        } else {
            DoPushBackSlow(value);
        }
    }
    __declspec(noinline) void DoPushBackSlow(const T& value) {  // 0x0060dbd0
        T valueSaved(value);
        if ((uint32_t)(mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= mnPtrArraySize)
            DoReallocPtrArray(1, 1);
        mItEnd.mpCurrentArrayPtr[1] = (T*)mAllocator.allocate(N * sizeof(T));
        ::new (mItEnd.mpCurrent) T(valueSaved);
        mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
        mItEnd.mpCurrent = mItEnd.mpBegin;
    }
    void DoReallocPtrArray(uint32_t n, int side);
    iterator erase(iterator position) { return ((iterator(__thiscall*)(deque_s0061_08a0*, iterator))FUN_0060f700)(this, position); }  // 0x0060f700
    void PopFront() { ((void(__thiscall*)(deque_s0061_08a0*))FUN_00610e90)(this); }  // 0x00610e90
};
typedef deque_s0061_08a0<AutoRefCount<cITransaction>, 64> TransactionDeque_s0061_08a0;
struct RbNodeBase { RbNodeBase* mpRight; RbNodeBase* mpLeft; RbNodeBase* mpParent; char mColor; };
struct TxnMem_s0061_08a0 {
    cITransaction* GetAssetFeedEx(void* a, void* b);  // 0x0061a8b0
};
void* __cdecl Alloc0x110(size_t);
typedef DequeIterator_s0061_08a0<AutoRefCount<cITransaction>, 64> TxnIterator_s0061_08a0;
TxnIterator_s0061_08a0 __cdecl RemoveIfCancelled_s0061_08a0(TxnIterator_s0061_08a0 first, TxnIterator_s0061_08a0 last, void* pDeque);  // 0x0060e800
void* __cdecl AllocSmallA(size_t);  // 0x00615970
struct TxnFab_s0061_08a0 {
    cITransaction* InitSmallA(void* a, void* b, void* c);  // 0x00616260 (cSmallA::Init)
    cITransaction* InitFeedBatch(void* a, void* b, void* c, void* pA, void* pB, void* pC);  // 0x0061be80
};
namespace SP {
void ProcessTransactionQueueGlobal();
}
struct FeedList_s0061_08a0 { char mData[0x14]; };  // an eastl::vector of feed descriptions plus its allocator
namespace SP { namespace Pollen { class cAssetDirectory_s0061_2270; } }
namespace SP {
struct cPollinator_s0061_08a0 {
    virtual void v0();
    virtual void v1();
    uint32_t mField4;                                 // +0x4
    TransactionDeque_s0061_08a0 mTransactionQueue;               // +0x8
    RbNodeBase mActiveAnchor;                         // +0x34 (approx)
    char pad44[0x58 - 0x44];
    Pollen::cAssetDirectory_s0061_2270* mpAsssetDirectory;  // +0x58
    char pad5c[0xb4 - 0x5c];
    FeedList_s0061_08a0 mFeedListA;                   // +0xb4
    FeedList_s0061_08a0 mFeedListB;                   // +0xc8
    FeedList_s0061_08a0 mFeedListC;                   // +0xdc
    char padf0;                                       // +0xf0
    char mEnabled;                                    // +0xf1

    void PostGetAssetFeedEx(void* a, void* b);        // 0x00610c20
    void PostTxn0x18(void* a, void* b, void* c);      // 0x00610cb0
    void PostTxn0xa8(void* a, void* b, void* c);      // 0x00611480
    void ProcessTransactionQueue();                   // 0x00610140 (decl here for reuse)
};
}
// ---- items of slice s006108a0 end

// ---- items of slice s00612270 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned __int64 u64;
void __cdecl operator delete[](void* p);  // 0x00f47380
struct ITx {
    virtual int v0();
    virtual int AddRef();
    virtual int Release();
};
struct AutoTx {
    ITx* mpObject;
    AutoTx(ITx* p) : mpObject(p) {
        if (mpObject) mpObject->AddRef();
    }
    AutoTx(const AutoTx& x) : mpObject(x.mpObject) {
        if (mpObject) mpObject->AddRef();
    }
    ~AutoTx() {
        if (mpObject) mpObject->Release();
    }
};
struct TxQueue {
    char pad0[0x18];
    AutoTx* mpCurrent;  // +0x18
    char pad1c[4];
    AutoTx* mpEnd;      // +0x20
    char pad24[0x2c];
    void PushBackSlow(const AutoTx* pItem);   // 0x0060dbd0
    bool Push(ITx* pTx, bool bFront);         // 0x0060eaf0 (ret 8)
    void push_back(const AutoTx& v) {
        AutoTx* const pSlot = mpCurrent;
        if (pSlot + 1 == mpEnd) {
            PushBackSlow(&v);
        } else {
            mpCurrent = pSlot + 1;
            ::new (pSlot) AutoTx(v);
        }
    }
};
struct cTxKind2 : public ITx {
    cTxKind2* Construct(int kind, uint32_t a, uint32_t b);  // 0x00618da0 (ret 0xc)
};
extern "C" void* __cdecl FUN_006158b0(uint32_t size) throw(...);                 // 0x006158b0
struct U64FixedVec20;
struct cTxFeedGet : public ITx {
    cTxFeedGet* Construct(U64FixedVec20* pIds);              // 0x0061c5e0 (ret 4)
};
void* __cdecl PoolAllocFeedGet(uint32_t size);               // 0x006158e0
inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame) {}
struct __declspec(align(8)) DateTime : EA::DateTime::DateTime {
    DateTime(EA::DateTime::TimeFrame tf) : EA::DateTime::DateTime(tf) {}
    void FUN_0092e470(int unit, int value);  // Add(0x0092e470)
};
struct AppProps2 { char pad[0x118]; int mBlocked; };
struct AppProps { char pad[0x3c]; AppProps2* mpState; };
extern AppProps* gpAppProps;  // 0x015fd918
namespace SP {
namespace Pollen {
class cAssetDirectory_s0061_2270 : public PollinatorAssetDirectory { public:
    void Flush();  // 0x0054efb0
};  // namespace Pollen
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0061_2270;
}
}
namespace SP {
namespace FunctionalMatch {
struct CVec {
    Constraint_s0061_2270* mpBegin;
    Constraint_s0061_2270* mpEnd;
    Constraint_s0061_2270* mpCapacity;
    const char* mpName;
    uint32_t mFlags;
    CVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) CVec(const CVec& x);                                          // 0x004e38d0
    __declspec(noinline) void DoDestroyValues(Constraint_s0061_2270* first, Constraint_s0061_2270* last);    // 0x004e39a0
    __declspec(noalias) void DoInsertValue(Constraint_s0061_2270* pos, const Constraint_s0061_2270& v);     // 0x004e39d0
    ~CVec() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    inline void push_back(const Constraint_s0061_2270& v);
};
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0061_2270 {
    uint32_t mParameter;
    uint32_t mType;
    union {
        struct { int mMin; int mMax; } mIntVal;
        struct { float mMin; float mMax; } mFloatVal;
    };
    CVec mConstraints;
    Constraint_s0061_2270(int sentinel);                              // 0x00558830
    Constraint_s0061_2270(uint32_t param, int op, int value);          // 0x00558960
    Constraint_s0061_2270(int any, CVec constraints);                  // 0x00558ae0
};
}
}
namespace SP {
namespace FunctionalMatch {
inline void CVec::DoDestroyValues(Constraint_s0061_2270* first, Constraint_s0061_2270* last) {
    for (; first < last; ++first)
        first->~Constraint_s0061_2270();
}
inline void CVec::push_back(const Constraint_s0061_2270& v) {
    if (mpEnd < mpCapacity) {
        ::new (mpEnd++) Constraint_s0061_2270(v);
    } else {
        DoInsertValue(mpEnd, v);
    }
}
}
}
namespace SP {
struct KeyVec {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    const char* mpName;  // +0xc, allocator name
    uint32_t mFlags;     // +0x10
    KeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    EA::ResourceMan::Key& operator[](size_t n) { return *(mpBegin + n); }
};
}
namespace SP {
struct U64Vec {
    u64* mpBegin;
    u64* mpEnd;
    u64* mpCapacity;
    U64Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~U64Vec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __declspec(noalias) void DoInsertValue(u64* pos, const u64& v);  // 0x004786e0 (ret 8)
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const u64& v) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) u64(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
}
namespace SP {
struct ConstraintRaw { uint32_t w[9]; };
}
namespace SP {
struct IObjectTemplateDB {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
    virtual void v0c();
    virtual bool __cdecl Query(KeyVec* pResults, ...);
};
}
namespace SP {
extern "C" IObjectTemplateDB* ObjectTemplateDB_0067cb40() throw(...);  // 0x0067cb40
}
namespace SP {
struct U32Range { uint32_t* mpBegin; uint32_t* mpEnd; };
}
namespace SP {
struct cFilterOwner {
    char pad[0x1c];
    U32Range mList;
    U32Range* GetList();  // 0x006b42e0 (lea eax,[ecx+0x1c])
};
}
namespace SP {
class cPollinator_s0061_2270 { public:
    virtual void v0();
    virtual bool HandleMessage(uint32_t id, void* msg);  // 0x00611860 (SP::cPollinator::HandleMessage)
    char pad4[4];
    TxQueue mQueue;                                // +8
    Pollen::cAssetDirectory_s0061_2270* mpAsssetDirectory;    // +0x58
    cFilterOwner* mpFilters;                       // +0x5c
    char pad60[0x54];
    char* mpRecordsA;                              // +0xb4
    char* mpRecordsAEnd;                           // +0xb8
    char padbc[0x0c];
    char* mpRecordsB;                              // +0xc8
    char* mpRecordsBEnd;                           // +0xcc
    char padd0[0x0c];
    char* mpRecordsC;                              // +0xdc
    char* mpRecordsCEnd;                           // +0xe0
    char pade4[0x0d];
    bool mbEnabled;                                // +0xf1
    char padf2[0x1a];
    int mRefreshInterval;                          // +0x10c
    void FUN_006103d0(uint32_t lo, uint32_t hi);   // 0x006103d0
    void ProcessTransactionQueue();                // 0x00610140
    void ProcessTransactionTick();                 // 0x00612270
};
}
namespace SP {
extern "C" cPollinator_s0061_2270* Pollinator_0067cb30() throw(...);  // 0x0067cb30
}
struct FloodHandler {
    void* mVtbl;
    int mnFlood;  // cheat + 0x14
    bool HandleMessage(uint32_t id, void* pMessage);
};
struct JobRecord {
    char pad[0x44];
    uint32_t mPendingBegin;  // +0x44
    uint32_t mPendingEnd;    // +0x48
    char pad2[0x18];
    uint32_t mKey;           // +0x64
    uint32_t mState;         // +0x68
    char pad3[4];
};
struct U64FixedVec20 {
    u64* mpBegin;
    u64* mpEnd;
    u64* mpCapacity;
    uint32_t mAllocName;
    uint32_t mAllocFlags;
    uint32_t mCookie;
    u64 mBuffer[20];
    U64FixedVec20() {
        mCookie = 0;
        mpEnd = mpBegin = mBuffer;
        mpCapacity = mBuffer + 20;
    }
    ~U64FixedVec20() {
        for (u64 *first = mpBegin, *last = mpEnd; first < last; ++first) first->~u64();
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    void DoInsertValue(u64* pos, const u64& v);  // 0x004786e0 (ret 8)
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const u64& v) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) u64(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void erase(u64* first, u64* last) {
        memcpy(first, last, (char*)mpEnd - (char*)last);  // 0x011e0744
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
// ---- items of slice s00612270 end

// ---- items of slice s0060d860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
namespace EA {
struct AtomicInt {
    volatile long mValue;
    long Increment() { return _InterlockedExchangeAdd(&mValue, 1) + 1; }
    long Decrement() { return _InterlockedDecrement(&mValue); }
    void SetValue(long v) { _InterlockedExchange(&mValue, v); }
};
}
namespace EA {
class RefCounted_s0060_d860 { public:
    virtual ~RefCounted_s0060_d860();
    AtomicInt mRefCount;
    void AddRef() { mRefCount.Increment(); }
    void Release() {
        long c = mRefCount.Decrement();
        if (c == 0) {
            mRefCount.SetValue(1);
            delete this;
        }
    }
};
}
namespace EA {
template <class T>
class AutoRefCount_s0060_d860 { public:
    T* mpObject;
    ~AutoRefCount_s0060_d860() {
        if (mpObject) mpObject->Release();
    }
};
}
namespace EA {
struct U64Pair {
    uint32_t lo, hi;
};
}
namespace SP {
// A Variant over a C array of 64-bit values (EA::Variant::Construct is protected).
struct cUint64ArrayVariant : EA::Variant {
    __forceinline cUint64ArrayVariant(const uint64_t* pValues, uint32_t count) {
        Construct(kTypeUint64, kfConstruct | kfCArray, pValues, sizeof(uint64_t), count);  // 0x0093dd80
    }
};
}
struct IQueued {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    virtual void v3();
    virtual uint32_t GetId();                          // +0x10
    virtual void v5();
    virtual void Notify(uint32_t, uint32_t, uint32_t);  // +0x18
    virtual void v7();
    virtual bool IsCancelled();                        // +0x20
};
struct QueuedPtr {
    IQueued* mpObject;
    QueuedPtr(const QueuedPtr& x) : mpObject(x.mpObject) {
        if (mpObject) mpObject->AddRef();
    }
    QueuedPtr& operator=(const QueuedPtr& x) {
        IQueued* const pNew = x.mpObject;
        if (pNew != mpObject) {
            IQueued* const pTemp = mpObject;
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator IQueued*() const { return mpObject; }
    ~QueuedPtr() {
        if (mpObject) mpObject->Release();
    }
};
namespace eastl {
class allocator_s0060_d860 { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <class T, int kSubarraySize = 64>
struct DequeIterator_s0060_d860 {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;

    DequeIterator_s0060_d860() {}
    DequeIterator_s0060_d860(const DequeIterator_s0060_d860& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    void SetSubarray(T** pCurrentArrayPtr) {
        mpCurrentArrayPtr = pCurrentArrayPtr;
        mpBegin = *pCurrentArrayPtr;
        mpEnd = mpBegin + kSubarraySize;
    }
    DequeIterator_s0060_d860& operator++() {
        if (++mpCurrent == mpEnd) {
            SetSubarray(mpCurrentArrayPtr + 1);
            mpCurrent = mpBegin;
        }
        return *this;
    }
    DequeIterator_s0060_d860& operator+=(int n);  // 0x007a9a80
    DequeIterator_s0060_d860& operator-=(int n) { return (*this).operator+=(-n); }
    DequeIterator_s0060_d860 operator+(int n) const { return DequeIterator_s0060_d860(*this).operator+=(n); }
    DequeIterator_s0060_d860 operator-(int n) const { return DequeIterator_s0060_d860(*this).operator-=(n); }
};
}
namespace eastl {
template <class T>
inline bool operator==(const DequeIterator_s0060_d860<T>& a, const DequeIterator_s0060_d860<T>& b) { return a.mpCurrent == b.mpCurrent; }
}
namespace eastl {
template <class T>
inline bool operator!=(const DequeIterator_s0060_d860<T>& a, const DequeIterator_s0060_d860<T>& b) { return a.mpCurrent != b.mpCurrent; }
}
namespace eastl {
template <class T, int kSubarraySize = 64>
class deque_s0060_d860 { public:
    typedef DequeIterator_s0060_d860<T, kSubarraySize> iterator;
    T** mpPtrArray;
    uint32_t mnPtrArraySize;
    iterator mItBegin;
    iterator mItEnd;
    allocator_s0060_d860 mAllocator;

    enum Side { kSideFront, kSideBack };
    void DoReallocPtrArray(uint32_t nAdditionalCapacity, Side allocationSide);  // 0x0060d3c0
    T* DoAllocateSubarray() { return (T*)mAllocator.allocate(kSubarraySize * sizeof(T)); }
    void DoFreePtrArray(T** p) {
        if (p) mAllocator.deallocate(p);
    }
    void DoFreeSubarray(T* p) {
        if (p) mAllocator.deallocate(p);
    }

    void pop_back();                       // 0x0060dae0
    void DoPushFrontSlow(const T& value);  // 0x0060db40
    void DoPushBackSlow(const T& value);   // 0x0060dbd0
    ~deque_s0060_d860();                              // 0x0060e660
};
}
namespace eastl {
// @ 0x0060e660
template <class T, int N>
deque_s0060_d860<T, N>::~deque_s0060_d860() {
    for (iterator itCurrent(mItBegin); itCurrent != mItEnd; ++itCurrent) itCurrent.mpCurrent->~T();
    if (mpPtrArray) {
        T** const pEnd = mItEnd.mpCurrentArrayPtr + 1;
        for (T** pCurrent = mItBegin.mpCurrentArrayPtr; pCurrent < pEnd; ++pCurrent) DoFreeSubarray(*pCurrent);
        DoFreePtrArray(mpPtrArray);
    }
}
}
namespace SP {
namespace Pollen {
class cAssetDirectory_s0060_d860 { public:
    bool GetLocalKey(uint64_t serverId, EA::ResourceMan::Key* pKey) const;                       // 0x0054e460
    bool GetServerId(const EA::ResourceMan::Key& key, uint64_t* pServerId, bool bLoad) const;    // 0x0054e530
};
}
}
namespace SP {
class cPropertyManager_s0060_d860 { public:
    void SetProperty(uint32_t id, EA::Variant* v);                              // 0x0061fdb0
    void SetProperty2(uint32_t id, uint32_t lo, uint32_t hi, EA::Variant* v);   // 0x0061fee0
};
}
namespace SP {
cPropertyManager_s0060_d860* GetPropertyManager();  // 0x0061df20
}
template struct eastl::deque_s0060_d860<QueuedPtr>;
struct JobHolder {   // pair<const unsigned, SP::cPollinator::cActiveTransaction>
    uint32_t mField0;
    QueuedPtr mpMessage;                               // +4
    EA::AutoRefCount_s0060_d860<EA::RefCounted_s0060_d860> mpResponse;       // +8
    uint16_t mRetries;                                 // +0xc
    JobHolder(const uint32_t& jobId, const SP::cPollinator::cActiveTransaction& transaction);  // 0x0060d9f0
    void Destroy();
    __declspec(noinline) ~JobHolder() {}
};
// eastl::map<unsigned, cActiveTransaction> (the pollinator's active transactions, at +0x34)
struct ActiveNodeBase {
    ActiveNodeBase* mpRight; ActiveNodeBase* mpLeft; ActiveNodeBase* mpParent; char mColor; char pad0d[3];
};
struct ActiveNode : ActiveNodeBase {
    uint32_t mKey;                                       // +0x10
    SP::cPollinator::cActiveTransaction mValue;          // +0x14
};
struct ActiveIter {
    ActiveNode* mpNode;
    ActiveIter() : mpNode(0) {}
    ActiveIter(ActiveNode* p) : mpNode(p) {}
    ActiveIter(const ActiveIter& x) : mpNode(x.mpNode) {}
};
struct ActiveTransactionMap {
    uint32_t mCompare;       // +0x0
    ActiveNodeBase mAnchor;  // +0x4
    uint32_t mnSize;         // +0x14
    uint32_t mAllocator;     // +0x18
    ActiveNode* end() { return (ActiveNode*)&mAnchor; }
    void* DoInsertValue(void* pResult, const JobHolder& value, bool bUniqueKeys);  // 0x0060f260
    ActiveIter find(const uint32_t& key);                                           // 0x00e5c780
    ActiveIter erase(ActiveIter position);                                          // 0x0060f820
    void DoNukeSubtree(ActiveNode* pNode);                                          // 0x0060f8a0
};
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct MessageBase {
    virtual ~MessageBase() {}
    EA::AtomicInt mRefCount;
    MessageBase() { mRefCount.SetValue(0); }
};
struct MessageData {
    float mValue;
    char pad[0x24];
    uint32_t mMessageId;
    MessageData(uint32_t id) : mMessageId(id) {}
};
struct BehaviorMessage : public MessageData, public MessageBase {
    uint32_t pad34;
    uint32_t mField38;
    uint32_t pad3c;
    BehaviorMessage() : MessageData(0x656435b), mField38(0) {}
};
// ---- items of slice s0060d860 end

// ---- items of slice s00611860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char* s, char** end, int base);
extern "C" int kDefaultInt32Value;                                  // 0x015d1160
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV_s0061_1860 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV_s0061_1860 PV_s0061_1860
#define PV4 PV2 PV2
#define PV8 PV4 PV4
namespace eastl {
struct allocator_s0061_1860 {
    allocator_s0061_1860() {}
    void deallocate(void* p, size_t) { operator delete[](p); }
};
}
namespace eastl {
struct string {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator_s0061_1860 mAllocator;

    struct CtorSprintf {};
    string(const char* p, const allocator_s0061_1860& a = allocator_s0061_1860());   // 0x0057ed80
    string(const string& x);                                     // 0x0057cb10
    string(CtorSprintf, const char* pFormat, ...);               // 0x00472f50
    ~string() { DeallocateSelf(); }                              // 0x00530670 when not inlined
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (size_t)(mpCapacity - mpBegin));
    }
    void DoFree(char* p, size_t n)
    {
        if (p)
            mAllocator.deallocate(p, n);
    }
    const char* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
};
}
namespace eastl {
bool operator==(const string& a, const string& b);              // 0x00554fb0
}
namespace EA {
struct Variant_s0061_1860 {
    void* mValue;                                                // +0x00 (inline storage / pointer)
    uint32_t mStorage[3];
    uint16_t mFlags;                                             // +0x10
    uint16_t mTypeId;                                            // +0x12
    Variant_s0061_1860& operator=(const Variant_s0061_1860& x);                        // 0x00542b80
};
}
namespace EA {
template <typename T> class VariantT : public Variant_s0061_1860 { public:
    VariantT(const Variant_s0061_1860& x);                                  // 0x0060d990 (int), 0x0060d9c0 (string)
    ~VariantT() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(0); }
    T* Get();                                                    // 0x0060d280 (int), 0x0060ebf0 (string)
};
}
namespace EA {
namespace Thread {
struct ThreadTime {
    int mMS;
    ThreadTime(int ms) : mMS(ms) {}
};
}
}
namespace EA {
namespace Thread {
void ThreadSleep(const ThreadTime& t);                           // 0x00921df0
}
}
struct cIntVariant : EA::Variant_s0061_1860 {
    cIntVariant(const EA::Variant_s0061_1860& x) { mTypeId = 9; mFlags = 2; EA::Variant_s0061_1860::operator=(x); }
    ~cIntVariant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(0); }
    int* GetPtr()
    {
        if (mTypeId == 9 || mTypeId == 0x10) {
            if (mFlags & 0x30)
                return (int*)mValue;
            return mTypeId ? (int*)this : 0;
        }
        return &kDefaultInt32Value;
    }
};
struct IResponseCallback {
    PV8 PV2 PV_s0061_1860
    virtual void Complete(int result);                           // +0x2c
};
struct IRequest {
    PV4 PV2 PV_s0061_1860
    virtual EA::Variant_s0061_1860& GetValue(int index);                    // +0x1c
};
struct IRequestMessage {
    PV4
    virtual IRequest* GetRequest();                              // +0x10
    virtual IResponseCallback* GetCallback();                    // +0x14
};
namespace SP {
struct ISporepediaQuery;
}
namespace SP {
namespace Feed {
struct FeedDescription_s0061_1860 {
    uint32_t pad00[0x54 / 4];
    eastl::string mFeedID;                                       // +0x54
    uint32_t pad64[3];
    FeedDescription_s0061_1860& operator=(const FeedDescription_s0061_1860& x);       // 0x005496a0
};                                                               // size 0x70
}
}
namespace SP {
struct FeedDescriptionVector {
    Feed::FeedDescription_s0061_1860* mpBegin;
    Feed::FeedDescription_s0061_1860* mpEnd;
    Feed::FeedDescription_s0061_1860* mpCapacity;
    uint32_t mAllocator[2];
    void push_back(const Feed::FeedDescription_s0061_1860& x);              // 0x00611830
    Feed::FeedDescription_s0061_1860* erase(Feed::FeedDescription_s0061_1860* it);     // 0x00611550
};
}
namespace SP {
struct UIntPair { uint32_t first, second; };
}
namespace SP {
struct UIntInsertResult {
    UIntPair* first; bool second;
    UIntInsertResult(const UIntInsertResult& x) : first(x.first), second(x.second) {}
};
}
namespace SP {
struct UIntVectorMap {
    UIntPair* mpBegin;
    UIntPair* mpEnd;
    uint32_t pad[3];
    UIntInsertResult insert(const UIntPair& value);              // 0x00564960
    UIntPair* end() const { return mpEnd; }
};
}
namespace SP {
struct KeySetInsertResult { void* node; bool second; KeySetInsertResult() : node(0), second(false) {} };  // user ctor: returned through a hidden pointer, as retail does
}
namespace SP {
struct KeySet {
    KeySetInsertResult insert(const EA::ResourceMan::Key& key);           // 0x0060ebc0
    void erase(const EA::ResourceMan::Key* pKey);                         // 0x005648c0
};
}
namespace SP {
struct cUploadRequest {
    EA::ResourceMan::Key mKey;
    bool mbA, mbB;
    cUploadRequest(const EA::ResourceMan::Key& key, bool a, bool b);      // 0x0060ccc0
};
}
namespace SP {
struct UploadQueue_s0061_1860 {
    void push_back(const cUploadRequest& r);                     // 0x0060f080
};
}
namespace SP {
namespace Pollen {
struct cITransaction_s0061_1860 {};
}
}
namespace SP {
namespace Pollen {
struct cTransactionQueue_s0061_1860 {
    bool Add(cITransaction_s0061_1860* p, bool front);                      // 0x0060eaf0
};
}
}
namespace SP {
namespace Pollen {
struct cAssetDirectory_s0061_1860 {
};
}
}
namespace SP {
namespace Pollen {
struct cAssetStatusTransaction : cITransaction_s0061_1860 {                                 // 0xf0 bytes
    uint32_t mData[0xf0 / 4];
    static void* operator new(size_t n) { return FUN_006158b0(n); }  // 0x006158b0
    cAssetStatusTransaction(int type, uint32_t a, uint32_t b, int c);    // 0x00618d40
    cAssetStatusTransaction(int type, const char* id, int c);            // 0x00618da0
};
}
}
namespace SP {
namespace Pollen {
struct cSnapshotUploadTransaction_s0061_1860 : cITransaction_s0061_1860 {                              // 0x54 bytes
    uint32_t mData[0x54 / 4];
    static void* operator new(size_t n) { return FUN_00615a90(n); }  // 0x00615a90
    cSnapshotUploadTransaction_s0061_1860(const EA::ResourceMan::Key& key, const char* a, const char* b, const char* c, const char* d);  // 0x00619250
};
}
}
namespace SP {
namespace Pollen {
struct cYouTubeAuthenticationTransaction_s0061_1860 : cITransaction_s0061_1860 {                       // 0x3c bytes
    uint32_t mData[0x3c / 4];
    static void* operator new(size_t n) { return FUN_00615af0(n); }  // 0x00615af0
    cYouTubeAuthenticationTransaction_s0061_1860(const char* a, const char* b, const char* c, bool d);  // 0x00619300
};
}
}
namespace SP {
namespace Pollen {
struct cYouTubeVideoUploadTransaction_s0061_1860 : cITransaction_s0061_1860 {                          // 0x74 bytes
    uint32_t mData[0x74 / 4];
    static void* operator new(size_t n) { return FUN_00615b20(n); }  // 0x00615b20
    cYouTubeVideoUploadTransaction_s0061_1860(const char* a, const char* b, const char* c, const char* d,
                                   const char* e, EA::ResourceMan::Key key, const char* f);  // 0x00619390
};
}
}
namespace SP {
namespace Pollen {
struct cYouTubeVideoURLTransaction_s0061_1860 : cITransaction_s0061_1860 {                             // 0x48 bytes
    uint32_t mData[0x48 / 4];
    static void* operator new(size_t n) { return FUN_00615b50(n); }  // 0x00615b50
    cYouTubeVideoURLTransaction_s0061_1860(const char* a, const char* b, const char* c, const char* d);  // 0x00619470
};
}
}
namespace SP {
namespace Pollen {
struct cTransaction6166e0 : cITransaction_s0061_1860 {                                      // 0x10 bytes
    uint32_t mData[0x10 / 4];
    static void* operator new(size_t n) { return FUN_00615b80(n); }  // 0x00615b80
    cTransaction6166e0(uint32_t a, uint32_t b);                  // 0x006166e0
};
}
}
namespace SP {
namespace Pollen {
struct cTransaction616660 : cITransaction_s0061_1860 {                                      // 0x18 bytes
    uint32_t mData[0x18 / 4];
    static void* operator new(size_t n) { return FUN_00615ac0(n); }  // 0x00615ac0
    cTransaction616660(ISporepediaQuery* q, uint64_t userID);  // 0x00616660
};
}
}
namespace SP {
struct ISporepediaQuery {
    PV4 PV2 PV_s0061_1860
    virtual uint32_t GetCount();                                 // +0x1c
    PV2
    virtual void Reset(int a, int b);                            // +0x28
};
}
namespace SP {
struct cOnlineState {
    uint32_t pad00[0x30 / 4];
    uint64_t mUserID;                                            // +0x30
    uint32_t pad38;
    uint64_t GetUserID() const { return mUserID; }
    ISporepediaQuery* mpQuery;                                   // +0x3c
};
}
namespace SP {
extern "C" cOnlineState* OnlineSystem() throw(...);                                     // 0x0067de90
}
namespace SP {
struct cHTTPClient { };          // 0x00943a30
}
namespace SP {
struct cFeedManager {
    void Init();                                                 // 0x0061faf0
};
}
namespace SP {
extern "C" cFeedManager* EditorModelCache() throw(...);                                     // 0x0061df20
}
namespace SP {
struct cAppPropertiesData { uint32_t pad[0x118 / 4]; int mbOffline; };  // +0x118
}
namespace SP {
struct cAppProperties { uint32_t pad[0x3c / 4]; cAppPropertiesData* mpData; };  // +0x3c
}
namespace SP {
extern cAppProperties* sAppProperties;                           // 0x015fd918
}
namespace SP {
// the message HandleTransactionResult receives; it is reference counted through its vtable
struct cTransactionResultMessage {
    virtual void v0();
    virtual int AddRef();   // +0x4
    virtual int Release();  // +0x8
    int mRefCount;          // +0x4 of the object (the vptr is at +0)
    uint32_t mPad08;
    uint32_t mJobId;        // +0xc
    int mResultCode;        // +0x10
    void* mpResponse;       // +0x14
};
// what HandleTransactionResult posts once a transaction has its result
struct cTransactionDoneMessage {
    int mResult;  // 0 or 1 as the transaction handled its response, -1 when it built no request
    AutoRefCount<cITransaction> mpTransaction;
    cTransactionDoneMessage(int nResult, cITransaction* pTransaction) : mResult(nResult), mpTransaction(pTransaction) {}
};
struct IAuthSub {
    PV_s0061_1860
    virtual bool IsRecoverable(int, void* pRequest);  // +0x4
};
struct IAuthManager {
    PV8
    virtual void OnAuthFailed(int);                   // +0x20
    PV8 PV2 PV_s0061_1860
    virtual void SetStatus(int);                      // +0x50
    PV2 PV_s0061_1860
    virtual IAuthSub* GetSub();                       // +0x60
};
namespace Pollen {
IAuthManager* AuthManager();                          // 0x00607a60
}
// transactions whose results HandleTransactionResult reads (named by their TypeID)
struct cTransaction_165fea3 : cITransaction {
    EA::ResourceMan::Key mKey;   // +0x8
    char mPad14[0x20 - 0x14];
    uint64_t mAssetID;           // +0x20
};
struct cTransaction_3c88992 : cITransaction {
    char mPad08[0x60 - 0x8];
    uint64_t mAssetID;           // +0x60
    uint32_t mPad68;
    uint32_t mPad6c;
    uint32_t mRefreshInterval;   // +0x70
};
struct cTransaction_68caf64 : cITransaction {
    EA::ResourceMan::Key mKey;   // +0x8
    char mPad14[0x20 - 0x14];
    uint64_t mAssetID;           // +0x20
    char mPad28[0x30 - 0x28];
    bool mbHasKey;               // +0x30
};
}
namespace SP {
struct cPollinator_s0061_1860 {
    void* mpHandlerVtbl;                                         // +0x00 (IHandler)
    cHTTPClient* mpHTTPClient;                                   // +0x04
    Pollen::cTransactionQueue_s0061_1860 mTransactionQueue;                 // +0x08
    uint32_t pad0c[(0x34 - 0x0c) / 4];
    ActiveTransactionMap mActiveTransactions;                    // +0x34
    uint32_t pad50[(0x58 - 0x50) / 4];
    Pollen::cAssetDirectory_s0061_1860* mpAssetDirectory;                   // +0x58
    uint32_t pad5c;
    uint64_t mnNextAssetID;                                      // +0x60
    UploadQueue_s0061_1860 mUploadQueue;                                    // +0x68
    uint32_t pad6c[(0x7c - 0x6c) / 4];
    KeySet mPollinateRequests;                                   // +0x7c
    uint32_t pad80[(0x98 - 0x80) / 4];
    UIntVectorMap mFeedStatus;                                   // +0x98
    uint32_t padac[(0xb0 - 0xac) / 4];
    bool mbShutdownInProgress;                                   // +0xb0
    uint8_t padb1[3];
    FeedDescriptionVector mMySporecasts;                         // +0xb4
    FeedDescriptionVector mMySubscriptions;                      // +0xc8
    uint32_t paddc[(0xf0 - 0xdc) / 4];
    bool mbFlushQueue;                                           // +0xf0
    bool mbPollinationEnabled;                                   // +0xf1
    uint8_t padf2[2];
    UIntVectorMap mAssetStatus;                                  // +0xf4
    uint32_t pad108;
    uint32_t mRefreshInterval;                                   // +0x10c

    void SetEnabledState(uint32_t state);                        // 0x0060cec0
    void HandleTransactionResult(cTransactionResultMessage* pResult);  // 0x006111c0
    void NextIDReady();                                          // 0x0060f010
    void HandlePollinateRequest(const EA::ResourceMan::Key& key, bool a, bool b);  // 0x0060ee90
    void ProcessTransactionQueue();                              // 0x00610140
    bool HandleMessage(uint32_t messageID, void* pMessage);  // 0x00611860 (SP::cPollinator::HandleMessage)
};
}
namespace SP {
struct cAssetIDMessage { uint32_t mLow, mHigh; };
}
namespace SP {
struct cSnapshotUploadMessage {
    EA::ResourceMan::Key mKey;
    eastl::string mA, mB, mC, mD;                                // +0x0c, +0x1c, +0x2c, +0x3c
};
}
namespace SP {
struct cYouTubeAuthMessage {
    eastl::string mA, mB, mC;                                    // +0x00, +0x10, +0x20
    bool mD;                                                     // +0x30
};
}
namespace SP {
struct cYouTubeUploadMessage {
    eastl::string mA, mB, mC, mD, mE;                            // +0x00 .. +0x40
    EA::ResourceMan::Key mKey;                                            // +0x50
    eastl::string mF;                                            // +0x5c
};
}
namespace SP {
struct cYouTubeURLMessage {
    eastl::string mA, mB, mC, mD;                                // +0x00 .. +0x30
};
}
namespace SP {
struct cPairMessage { uint32_t pad[3]; uint32_t mA, mB; uint32_t GetA() const { return mA; } uint32_t GetB() const { return mB; } };       // +0x0c, +0x10
}
// ---- items of slice s00611860 end

// @ 0x0060ccc0
namespace SP {
UploadEntry::UploadEntry(const ResourceKey& key, bool bFlag0, bool bFlag1)
: mKey(key), mbFlag0(bFlag0), mbFlag1(bFlag1) {}
}  // namespace SP

// @ 0x0060ccf0
namespace SP {
bool GetTypeFromName(const char* pName, uint32_t* pType)
{
  const uint32_t nHash = EA::Hash::FNV1_String8(pName, 0x811c9dc5, 1);
  switch (nHash) {
    case 0x72c49181:
    case 0x4178b8e8:
    case 0x2a5147a9:
    case 0x1a4e0708:
    case 0x1f2a25b6:
    case 0x2090a11b:
    case 0x37148141:
    case 0x372e2c04:
    case 0x47c10953:
    case 0x441cd3e6:
    case 0x449c040f:
    case 0x4e3f7777:
    case 0x65672ade:
    case 0xbc1041e6:
    case 0x9ad7d4aa:
    case 0x98e03c0d:
    case 0x7d433fad:
    case 0x8f963dcb:
    case 0x99e92f05:
    case 0x9ea3031a:
    case 0xb8669ec9:
    case 0xc15695da:
    case 0xbcd73e89:
    case 0xbdd15f3d:
    case 0xc0b74287:
    case 0xccc35c46:
    case 0xdfad9f51:
    case 0xf670aa43:
      *pType = nHash;
      return true;
  }
  return false;
}
}  // namespace SP

// @ 0x0060ce10
namespace SP {
int ClassifyCommand(short nCommand, cAchievementSource* pSource)
{
  switch (nCommand) {
    case 0:
      return 0;
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xd:
      return 1;
    case 9:
      if (pSource) {
        const int nID = pSource->mnID;
        if (nID == 0x1a2) return 5;
        if (nID == 0x1c3) return 7;
        if (nID == 0x1c4) return 8;
      }
      return 2;
    case 10:
      return 4;
    case 8:
      return 6;
    case 1:
    case 3:
    case 0xb:
    case 0xc:
    case 0xe:
      return 3;
  }
  return 3;
}
}  // namespace SP

// @ 0x0060cec0
namespace SP {
void cPollinator_s0060_c780::SetEnabledState(int nState)
{
  const bool bWasEnabled = mbPollinationEnabled;
  switch (nState) {
    case 0x4c4d2c3:
      mbPollinationEnabled = true;
      mbShutdownInProgress = false;
      break;
    case 0x4c4d2cd:
      mbPollinationEnabled = false;
      mbShutdownInProgress = false;
      break;
    case 0x4c4d2df:
      mbPollinationEnabled = true;
      mbShutdownInProgress = true;
      break;
    default:
      mbPollinationEnabled = false;
      mbShutdownInProgress = false;
      break;
  }
  if (!bWasEnabled && mbPollinationEnabled) SP::MessageServer()->MessageSend(0x3743e04, 0, 0);
}
}  // namespace SP

// @ 0x0060cf30
namespace SP {
void __stdcall OnGameEvent(cGameEventMessage* pMessage)
{
  cAchievementsController* const pController = GetController_00675250();
  if (pController) {
    switch (pMessage->mnEventID) {
      case 0x2b978c46:
      case 0x3d97a8e4:
        pController->AutoTest(0x2e3fc8f2, 1);
        break;
      case 0x2399be55:
        pController->AutoTest(0x71c5a637, 1);
        break;
      case 0x24682294:
      case 0x476a98c7:
        pController->AutoTest(0xadda228a, 1);
        break;
    }
  }
}
}  // namespace SP

// @ 0x0060cfa0
VariantHelper& VariantHelper::operator=(const uint64_t& value)
{
  if (mFlags & 4) ((EA::Variant*)this)->Destruct(1);
  if ((mFlags & 2) && mTypeId != 0xc) {
    Assign(0xc, 0, &value, 8, 1);
    return *this;
  }
  mUint64 = value;
  mTypeId = 0xc;
  mFlags = mFlags & 2;
  return *this;
}

// @ 0x0060d000
ListenerIterator FindAndNotify(ListenerIterator first, ListenerIterator last, ListenerQuery query)
{
  for (; first.mpCurrent != last.mpCurrent; ++first) {
    IListener* const pListener = *first.mpCurrent;
    if (pListener->GetID() == query.mnID) {
      pListener->Notify(8, 0, query.mpData);
      break;
    }
  }
  return first;
}

// @ 0x0060d0a0
ListenerIterator FindReadyAndNotify(ListenerIterator first, ListenerIterator last, void* pData)
{
  for (; first.mpCurrent != last.mpCurrent; ++first) {
    IListener* const pListener = *first.mpCurrent;
    if (pListener->IsReady()) {
      pListener->Notify(8, 0, pData);
      break;
    }
  }
  return first;
}

// @ 0x0060d140
namespace SP {
UploadEntry* uninitialized_copy_entries(const UploadEntry* first, const UploadEntry* last, UploadEntry* dest)
{
  for (; first != last; ++first, ++dest) ::new (dest) UploadEntry(*first);
  return dest;
}
}  // namespace SP

// @ 0x0060d1b0
namespace SP {
cPollinatorCheat_s0060_c780* cPollinatorCheat_s0060_c780::DeletingDtor(unsigned char flags)
{
  mpVtbl10 = gPaintSystemVtbl;
  cCommandBase::~cCommandBase();
  if (flags & 1) operator delete[](this);
  return this;
}
}  // namespace SP

// @ 0x0060d1e0
namespace SP {
void __stdcall SendNotificationMessage(void*)
{ SP::MessageServer()->MessageSend(0x6299932, 0, 0); }
}  // namespace SP

// @ 0x0060d200
const char* __stdcall FUN_0060d200(int) { return "pollen_test <arg>"; }

// @ 0x0060d210
namespace SP {
AtomicRef::~AtomicRef()
{
  if (mpObject) mpObject->Release();
}
}  // namespace SP

// @ 0x0060d240
namespace SP {
AtomicRef& AtomicRef::reset()
{
  if (mpObject) {
    AtomicRefCounted* const p = mpObject;
    mpObject = 0;
    p->Release();
  }
  return *this;
}
}  // namespace SP

// @ 0x0060d2e0
namespace StreamDeque {
void DequeBase::clear()
{
  if (mItBegin.mpCurrentArrayPtr != mItEnd.mpCurrentArrayPtr) {
    DoDestroyRange(mItBegin.mpCurrent, mItBegin.mpEnd);
    DoDestroyRange(mItEnd.mpBegin, mItEnd.mpCurrent);
    DoFreeSubarray(mItEnd.mpBegin);
  } else {
    DoDestroyRange(mItBegin.mpCurrent, mItEnd.mpCurrent);
  }
  for (StreamPtr** pArray = mItBegin.mpCurrentArrayPtr + 1; pArray < mItEnd.mpCurrentArrayPtr; ++pArray) {
    DoDestroyRange(*pArray, *pArray + Iterator::kSubarraySize);
    DoFreeSubarray(*pArray);
  }
  mItEnd = mItBegin;
}
}  // namespace StreamDeque

// @ 0x0060d3c0
namespace StreamDeque {
void DequeBase::DoReallocPtrArray(unsigned int nAdditionalCapacity, Side allocationSide)
{
  const unsigned int nUsedPtrCount = (unsigned int)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
  const unsigned int nRequiredPtrSpace = nUsedPtrCount + nAdditionalCapacity;
  StreamPtr** pPtrArrayBegin;
  if (mnPtrArraySize <= nRequiredPtrSpace * 2) {
    const unsigned int nNewPtrArraySize = mnPtrArraySize + max_alt(mnPtrArraySize, nAdditionalCapacity) + 2;
    StreamPtr** const pNewPtrArray =
        (StreamPtr**)operator new[](nNewPtrArraySize * sizeof(void*), "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    StreamPtr** pBegin = mItBegin.mpCurrentArrayPtr;
    StreamPtr** pOld = mpPtrArray;
    int nFront = ((char*)pBegin - (char*)pOld) >> 2;
    pPtrArrayBegin = pNewPtrArray + (nFront + ((allocationSide == kSideFront) ? nAdditionalCapacity : 0));
    if (pOld) memcpy(pPtrArrayBegin, pBegin, USED_PTR_SPACE);
    if (mpPtrArray) operator delete[](mpPtrArray);
    mpPtrArray = pNewPtrArray;
    mnPtrArraySize = nNewPtrArraySize;
  } else {
    pPtrArrayBegin = mpPtrArray + (((mnPtrArraySize - nRequiredPtrSpace) >> 1) +
                                   ((allocationSide == kSideFront) ? nAdditionalCapacity : 0));
    if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
      memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, USED_PTR_SPACE);
    else
      memmove(pPtrArrayBegin + (nUsedPtrCount - ((int)USED_PTR_SPACE >> 2)), mItBegin.mpCurrentArrayPtr, USED_PTR_SPACE);
  }
  mItBegin.SetSubarray(pPtrArrayBegin);
  mItEnd.SetSubarray((pPtrArrayBegin + nUsedPtrCount) - 1);
}
}  // namespace StreamDeque

// @ 0x0060d5d0
namespace SP {
int distance(HashIterator first, HashIterator last)
{
  int n = 0;
  while (first.mpNode != last.mpNode) {
    ++first;
    ++n;
  }
  return n;
}
}  // namespace SP

// @ 0x0060d610
namespace StreamDeque {
Iterator copy(Iterator first, Iterator last, Iterator result)
{
  while (first.mpCurrent != last.mpCurrent) {
    *result.mpCurrent = *first.mpCurrent;
    ++result;
    ++first;
  }
  return result;
}
}  // namespace StreamDeque

// @ 0x0060d6e0
namespace StreamDeque {
Iterator copy_backward(Iterator first, Iterator last, Iterator resultEnd)
{
  while (last.mpCurrent != first.mpCurrent) {
    --last;
    --resultEnd;
    *resultEnd.mpCurrent = *last.mpCurrent;
  }
  return resultEnd;
}
}  // namespace StreamDeque

// @ 0x0060d7a0
namespace Pollinator {
cJobResultMessage::cJobResultMessage(uint32_t nJobID, uint32_t nResult, SP::AtomicRefCounted* pData)
: mnJobID(nJobID), mnResult(nResult), mpData(pData) {
  if (pData) pData->AddRef();
}
}  // namespace Pollinator

// @ 0x0060d800
void NotificationFunction(void*, void*, uint32_t nMessage, uint32_t* pData)
{
  if (nMessage == 0x700af301) {
    IMessagingServer* const pServer = GetMessagingServer();
    void* const pMem = operator new(0x18, "Pollinator/cJobResultMessage", 0, 0, 0, 0);
    Pollinator::cJobResultMessage* const pMessage =
        pMem ? new (pMem) Pollinator::cJobResultMessage(pData[0], pData[1], (SP::AtomicRefCounted*)pData[9]) : 0;
    pServer->Post(kJobResultMessageType, pMessage, 0, 0);
  }
}

// @ 0x0060d860
namespace SP {
void cPollinator::UpdateProperty(uint32_t id, const EA::ResourceMan::Key& key)
{
    if (mpAsssetDirectory) {
        uint64_t serverId = (uint64_t)-1;
        Pollen::PollinatorAssetMetadata* pMetadata = 0;
        if (Pollen::GetAssetMetadata(key, &pMetadata)) serverId = *(const uint64_t*)((const EA::U64Pair*)((S_005507a0*)pMetadata)->f());
        if (serverId != (uint64_t)-1) {
            if (cPropertyManager_s0060_d860* pMgr = GetPropertyManager()) {
                EA::Variant v(serverId);
                pMgr->SetProperty(id, &v);
            }
        }
        if (pMetadata) pMetadata->Release();
    }
}
}  // namespace SP

// @ 0x0060d920
namespace SP {
void cPollinator::UpdateProperty2(uint32_t id, const EA::ResourceMan::Key* key, EA::Variant* v)
{
    Pollen::PollinatorAssetMetadata* pMetadata = 0;
    if (Pollen::GetAssetMetadata(*key, &pMetadata)) {
        EA::U64Pair serverId = *((const EA::U64Pair*)((S_005507a0*)pMetadata)->f());
        if ((serverId.hi & serverId.lo) != 0xffffffff) {
            if (cPropertyManager_s0060_d860* pMgr = GetPropertyManager()) pMgr->SetProperty2(id, serverId.lo, serverId.hi, v);
        }
    }
    if (pMetadata) pMetadata->Release();
}
}  // namespace SP

// @ 0x0060d9f0
// Lifted from retail's machine code (match/slices/s0060d9f0): the JobHolder copy constructor, JobHolder(jobId, transaction).
struct il2c_vc0_s0060d9f0 {
    virtual void s0();
    virtual void s1();
};
extern "C" int __fastcall FUN_0060d9f0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1007;
    int t1013;
    int t1014;
    unsigned short t1017;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1003)) = (int)(t1004);
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1003) + 4) = (int)(t1007);
    if (t1007 != (int)0) {
        ((il2c_vc0_s0060d9f0*)(t1007))->s1();
    }
    t1013 = (int)(*(int*)((char*)((int)(a8)) + 4));
    *(int*)((char*)(t1003) + 8) = (int)(t1013);
    if (t1013 != (int)0) {
        t1014 = (int)(t1013 + (int)4);
        _InterlockedIncrement((long volatile*)(t1014));
    }
    t1017 = (unsigned short)(*(unsigned short*)((char*)((int)(a8)) + 8));
    *(unsigned short*)((char*)(t1003) + 12) = (unsigned short)(t1017);
    return (int)(t1003);
}

// @ 0x0060da40
template <class T, int kSubarraySize>
__declspec(noinline) DequeIterator_s0060_ea40<T, kSubarraySize> DequeIterator_s0060_ea40<T, kSubarraySize>::Plus(int n) const
{
    return DequeIterator_s0060_ea40(*this).operator+=(n);
}

// @ 0x0060da90
template <class T, int kSubarraySize>
__declspec(noinline) DequeIterator_s0060_ea40<T, kSubarraySize> DequeIterator_s0060_ea40<T, kSubarraySize>::Minus(int n) const
{
    return DequeIterator_s0060_ea40(*this).operator+=(-n);
}

// @ 0x0060dae0
namespace eastl {
template <class T, int N> void deque_s0060_d860<T, N>::pop_back()
{
    if (mItEnd.mpCurrent != mItEnd.mpBegin) {
        --mItEnd.mpCurrent;
        mItEnd.mpCurrent->~T();
    } else {
        DoFreeSubarray(mItEnd.mpBegin);
        mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr - 1);
        mItEnd.mpCurrent = mItEnd.mpEnd - 1;
        mItEnd.mpCurrent->~T();
    }
}
}  // namespace eastl

// @ 0x0060db40
namespace eastl {
template <class T, int N> void deque_s0060_d860<T, N>::DoPushFrontSlow(const T& value)
{
    T valueSaved(value);
    if (mItBegin.mpCurrentArrayPtr == mpPtrArray) DoReallocPtrArray(1, kSideFront);
    mItBegin.mpCurrentArrayPtr[-1] = DoAllocateSubarray();
    mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr - 1);
    mItBegin.mpCurrent = mItBegin.mpEnd - 1;
    ::new (mItBegin.mpCurrent) T(valueSaved);
}
}  // namespace eastl

// @ 0x0060dbd0
namespace eastl {
template <class T, int N> void deque_s0060_d860<T, N>::DoPushBackSlow(const T& value)
{
    T valueSaved(value);
    if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int)mnPtrArraySize) DoReallocPtrArray(1, kSideBack);
    mItEnd.mpCurrentArrayPtr[1] = DoAllocateSubarray();
    ::new (mItEnd.mpCurrent) T(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
}
}  // namespace eastl

// @ 0x0060df50 (scalar deleting destructor)
namespace SP {
struct IMessageRC_s0060_df50 {
    virtual ~IMessageRC_s0060_df50() {}
    virtual int AddRef();
    virtual int Release();
};
struct RefCountVTemplate_s0060_df50 {
    virtual ~RefCountVTemplate_s0060_df50() {}
    volatile long mRefCount;
};
struct cJobResultMessage_s0060_df50 : public IMessageRC_s0060_df50, public RefCountVTemplate_s0060_df50 {
    uint32_t mnJobId;
    uint32_t mnJobResult;
    EA::AutoRefCount_s0060_d860<EA::RefCounted_s0060_d860> mpIncomingMessage;  // +0x14
    static void operator delete(void* p) { ::operator delete[](p); }
};
cJobResultMessage_s0060_df50* NewJobResult_s0060_df50() { return new cJobResultMessage_s0060_df50; }
}  // namespace SP

// ---- the "pollen" console command (SP::cPollinatorCheat)
extern "C" char g_1667bac[];  // 0x01667bac  the shared empty-string buffer
namespace EA {
namespace ArgScript {
struct Line_s0060_dfb0 {
    bool HasOption(const char* name);                                                    // 0x00837ee0
    const char** GetOption(const char* name, size_t count);                              // 0x00838330
    const char** GetOptionRange(const char* name, size_t* count, size_t nMin, size_t nMax);  // 0x00838130
    bool HasFlag(const char* name);                                                      // 0x008380b0
};
void __cdecl Output(void* pOut, const char* fmt, ...);  // 0x00841000
}  // namespace ArgScript
}  // namespace EA
uint64_t __cdecl StrToU64(const char* s, char** end, int base);       // 0x0092d6f0
void __cdecl SPKeyFromName(EA::ResourceMan::Key* pKey, const char* name, int a, int b);  // 0x0068d5a0

struct SimpleString_s0060_dfb0 {
    const char* mpBegin;
    const char* mpEnd;
    const char* mpCapacity;
    int mAllocator;
    SimpleString_s0060_dfb0() : mpBegin(g_1667bac), mpEnd(mpBegin), mpCapacity(g_1667bac + 1) {}
    ~SimpleString_s0060_dfb0() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) ::operator delete[]((void*)mpBegin);
    }
};
void __cdecl DescribeKey(const EA::ResourceMan::Key* pKey, SimpleString_s0060_dfb0* pOut);  // 0x00563de0

namespace SP {
// The console-command base: a vtable, the output stream and two words the command does not use.
class cCheatCommand_s0060_dfb0 { public:
    virtual void Unknown00();
    void* mpOutput;       // +0x04
    uint32_t mUnused08, mUnused0C;
};
class cPollinatorCheat_s0060_dfb0 : public cCheatCommand_s0060_dfb0, public EA::Messaging::IHandler { public:
    int mnFlood;          // +0x14, after the message handler at +0x10
    void Execute(EA::ArgScript::Line_s0060_dfb0& args);  // 0x0060dfb0
};

// @ 0x0060dfb0
void cPollinatorCheat_s0060_dfb0::Execute(EA::ArgScript::Line_s0060_dfb0& args) {
    using EA::ArgScript::Output;
    cPollinator_s0061_2270* pPollinator = Pollinator_0067cb30();
    if (args.HasOption("get")) {
        const char** a = args.GetOption("get", 1);
        if (a) {
            uint64_t assetId = StrToU64(a[0], 0, 10);
            pPollinator->HandleMessage(0x192dc39, &assetId);
        } else {
            Output(mpOutput, "Usage:\n pollen -get <assetID>\n");
        }
    }
    if (args.HasOption("getBatch")) {
        const char** a = args.GetOption("getBatch", 2);
        if (a) {
            struct { uint32_t type, count; } req;
            if (GetTypeFromName(a[0], &req.type)) {
                req.count = strtoul(a[1], 0, 10);
                if (req.count <= 1000) {
                    pPollinator->HandleMessage(0x19168dd, &req);
                    return;
                }
                Output(mpOutput, "Sorry - maximum batch size is 1000. Try a smaller number...\n");
                return;
            }
            Output(mpOutput, "Unknown type name : %s. Use one of\n", a[0]);
            Output(mpOutput, "\tCell\n");
            Output(mpOutput, "\tCreature\n");
            Output(mpOutput, "\tTribeCreature\n");
            Output(mpOutput, "\tCivCreature\n");
            Output(mpOutput, "\tSpaceCreature\n");
            Output(mpOutput, "\tBuildingCityHall\n");
            Output(mpOutput, "\tBuildingHouse\n");
            Output(mpOutput, "\tBuildingFarm\n");
            Output(mpOutput, "\tBuildingIndustry\n");
            Output(mpOutput, "\tBuildingEntertainment\n");
            Output(mpOutput, "\tVehicleMilitaryLand\n");
            Output(mpOutput, "\tVehicleMilitaryWater\n");
            Output(mpOutput, "\tVehicleMilitaryAir\n");
            Output(mpOutput, "\tVehicleEconomicLand\n");
            Output(mpOutput, "\tVehicleEconomicWater\n");
            Output(mpOutput, "\tVehicleEconomicAir\n");
            Output(mpOutput, "\tVehicleCulturalLand\n");
            Output(mpOutput, "\tVehicleCulturalWater\n");
            Output(mpOutput, "\tVehicleCulturalAir\n");
            Output(mpOutput, "\tVehicleHarvester\n");
            Output(mpOutput, "\tVehicleColonyLand\n");
            Output(mpOutput, "\tVehicleColonyWater\n");
            Output(mpOutput, "\tVehicleColonyAir\n");
            Output(mpOutput, "\tVehicleUFO\n");
            Output(mpOutput, "\tPlantSmall\n");
            Output(mpOutput, "\tPlantMedium\n");
            Output(mpOutput, "\tPlantLarge\n");
            return;
        }
        Output(mpOutput, "Usage:\n pollen -getBatch <type:creature|building|vehicle> <count:integer>\n");
    }
    if (args.HasOption("serverID")) {
        EA::ResourceMan::Key key;
        bool bValidKey = true;
        size_t nArgs;
        const char** a = args.GetOptionRange("serverID", &nArgs, 1, 3);
        if (nArgs == 1) {
            SPKeyFromName(&key, a[0], 0, 0);
        } else if (nArgs == 3) {
            key.mType = strtoul(a[0], 0, 0);
            key.mGroup = strtoul(a[1], 0, 0);
            key.mInstance = strtoul(a[2], 0, 0);
        } else {
            Output(mpOutput, "Usage: -serverID [<key name> | <hex triplet>]\n");
            bValidKey = false;
        }
        if (bValidKey) {
            uint64_t serverId;
            if (((Pollen::cAssetDirectory_s0060_d860*)pPollinator->mpAsssetDirectory)->GetServerId(key, &serverId, false))
                Output(mpOutput, "Server Asset ID = %I64u\n", serverId);
            else
                Output(mpOutput, "Server ID unknown\n");
            SimpleString_s0060_dfb0 desc;
            DescribeKey(&key, &desc);
            if (desc.mpBegin != desc.mpEnd)
                Output(mpOutput, desc.mpBegin);
            else
                Output(mpOutput, "Couldn't find metadata\n");
        }
    }
    if (args.HasOption("queryID")) {
        size_t nArgs;
        const char** a = args.GetOptionRange("queryID", &nArgs, 1, 1);
        EA::ResourceMan::Key key;
        Pollen::cAssetDirectory_s0060_d860* const pDirectory = (Pollen::cAssetDirectory_s0060_d860*)pPollinator->mpAsssetDirectory;
        if (pDirectory->GetLocalKey(StrToU64(a[0], 0, 0), &key)) {
            SimpleString_s0060_dfb0 desc;
            DescribeKey(&key, &desc);
            if (desc.mpBegin != desc.mpEnd)
                Output(mpOutput, desc.mpBegin);
            else
                Output(mpOutput, "Known server ID (0x%08x:0x%08x:0x%08x), but couldn't find metadata\n", key.mType, key.mGroup, key.mInstance);
        } else {
            Output(mpOutput, "Unknown server ID\n");
        }
    }
    if (args.HasOption("flood")) {
        const char** a = args.GetOption("flood", 1);
        if (a) {
            mnFlood = (int)strtoul(a[0], 0, 10) - 1;
            SP::MessageServer()->AddHandler(this, 0x269c832);
            pPollinator->HandleMessage(0x632d709, 0);
        } else {
            Output(mpOutput, "Usage:\n pollen -flood <flood count>\n");
        }
    }
    if (args.HasFlag("floodstop") && mnFlood) mnFlood = 0;
}
}  // namespace SP

// @ 0x0060e540
void PostBehaviorFloat(float value)
{
    BehaviorMessage* pMsg = new ("Pollinator", 0, 0, 0, 0) BehaviorMessage();
    pMsg->mValue = value;
    SP::MessageServer()->MessagePost(0x656435b, (EA::Messaging::IMessageRC*)pMsg, 0, 0);
}

// @ 0x0060e5b0
void JobHolder::Destroy()
{ this->~JobHolder(); }

// @ 0x0060e600
namespace SP {
void cPollinator::UpdatePropertyInt(uint32_t id, const EA::ResourceMan::Key* key, const uint64_t* pValues, uint32_t count)
{
    cUint64ArrayVariant v(pValues, count);
    UpdateProperty2(id, key, &v);
}
}  // namespace SP

namespace port_0060e6e0 {
// True for the transaction with the given id, which it tells that it leaves the queue.
struct Predicate {
    uint32_t mId;
    uint32_t mArg;
    bool operator()(IQueued* pObject) const
    {
        if (pObject->GetId() == mId) {
            pObject->Notify(8, 0, mArg);
            return true;
        }
        return false;
    }
};
// eastl::DequeIterator<QueuedPtr, 64>
struct DequeIterator {
    QueuedPtr*  mpCurrent;
    QueuedPtr*  mpBegin;
    QueuedPtr*  mpEnd;
    QueuedPtr** mpCurrentArrayPtr;
    DequeIterator(const DequeIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    DequeIterator& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 64;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIterator& x) const { return mpCurrent != x.mpCurrent; }
};
DequeIterator __cdecl find_if(DequeIterator first, DequeIterator last, Predicate predicate);  // 0x0060d000

// @ 0x0060dc70
// eastl::remove_copy_if<DequeIterator>
__declspec(noinline) DequeIterator __cdecl remove_copy_if(DequeIterator first, DequeIterator last, DequeIterator result, Predicate predicate)
{
    for (; first != last; ++first) {
        if (!predicate(*first.mpCurrent)) {
            *result.mpCurrent = *first.mpCurrent;
            ++result;
        }
    }
    return result;
}

// @ 0x0060e6e0
// eastl::remove_if<DequeIterator>
DequeIterator __cdecl remove_if(DequeIterator first, DequeIterator last, Predicate predicate)
{
    first = find_if(first, last, predicate);
    if (first != last) {
        DequeIterator i(first);
        return remove_copy_if(++i, last, first, predicate);
    }
    return first;
}
}  // namespace port_0060e6e0

// ---------------------------------------------------------------------------
// 0x0060e800: the same code as 0x0060e800, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0060e800 {
// True for a cancelled transaction, which it tells that it leaves the queue.
struct Predicate {
    void* mpQueue;
    bool operator()(const TransactionPtr& entry) const
    {
        IListener* const pTransaction = (IListener*)entry.mpObject;
        if (pTransaction->IsReady()) {
            pTransaction->Notify(8, 0, mpQueue);
            return true;
        }
        return false;
    }
};
// eastl::DequeIterator<TransactionPtr, 64>, made from the queue's iterator and turned back into one
struct DequeIterator {
    typedef DequeIterator_s0060_ea40<TransactionPtr> QueueIterator;
    TransactionPtr*  mpCurrent;
    TransactionPtr*  mpBegin;
    TransactionPtr*  mpEnd;
    TransactionPtr** mpCurrentArrayPtr;
    DequeIterator(const DequeIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    DequeIterator(const QueueIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    operator QueueIterator() const { return QueueIterator(mpCurrent, mpBegin, mpEnd, mpCurrentArrayPtr); }
    TransactionPtr& operator*() const { return *mpCurrent; }
    DequeIterator& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 64;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIterator& x) const { return mpCurrent != x.mpCurrent; }
};
DequeIterator __cdecl find_if(DequeIterator first, DequeIterator last, Predicate predicate);  // 0x0060d0a0

// @ 0x0060dd60
// eastl::remove_copy_if<DequeIterator>
__declspec(noinline) DequeIterator __cdecl remove_copy_if(DequeIterator first, DequeIterator last, DequeIterator result, Predicate predicate)
{
    for (; first != last; ++first) {
        if (!predicate(*first)) {
            *result = *first;
            ++result;
        }
    }
    return result;
}

// @ 0x0060e800
// eastl::remove_if<DequeIterator>
__declspec(noinline) DequeIterator __cdecl remove_if(DequeIterator first, DequeIterator last, Predicate predicate)
{
    first = find_if(first, last, predicate);
    if (first != last) {
        DequeIterator i(first);
        return remove_copy_if(++i, last, first, predicate);
    }
    return first;
}
}  // namespace port_0060e800

// @ 0x0060ea40
void* __stdcall MakeNode(const NodeValue* src)
{
    char* const pNode = (char*)operator new[](0x20, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    NodeValue* const pValue = (NodeValue*)(pNode + 0x10);
    if (pValue) ::new (pValue) NodeValue(*src);
    return pNode;
}

// @ 0x0060eab0
EmptyQueue* GetEmptyQueueSingleton()
{
    static EmptyQueue s = {g_1667bac, g_1667bac, g_1667bac + 1};
    return &s;
}

// @ 0x0060eaf0
template <class T, int kSubarraySize> void deque<T, kSubarraySize>::PushSlow(const T& value, bool bFront)
{
    if (bFront) {
        if (mItBegin.mpCurrentArrayPtr == mpPtrArray) DoReallocPtrArray(1, kSideFront);
        mItBegin.mpCurrentArrayPtr[-1] = DoAllocateSubarray();
        mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr - 1);
        mItBegin.mpCurrent = mItEnd.mpEnd - 1;
        ::new (mItBegin.mpCurrent) T(value);
    } else {
        if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int)mnPtrArraySize) DoReallocPtrArray(1, kSideBack);
        mItEnd.mpCurrentArrayPtr[1] = DoAllocateSubarray();
        ::new (mItEnd.mpCurrent) T(value);
        mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
        mItEnd.mpCurrent = mItEnd.mpBegin;
    }
}

// @ 0x0060ec20
// Lifted from retail's machine code (match/slices/s0060ec20): UploadQueue::DoInsertValue.
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_0060d140(...);
extern "C" void __cdecl FUN_00edba80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0060ec20 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
};

extern "C" void __fastcall FUN_0060ec20(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1010;
    int t1013;
    int t1014;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    unsigned char t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1056;
    int t1057;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            t1010 = (int)(*(int*)(il2c_s1 + 8));
            *(int*)((char*)(t1004) + 8) = (int)(t1010);
            char* il2c_s2 = il2c_s1;
            *(unsigned char*)((char*)(t1004) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s2 + 12))));
            *(unsigned char*)((char*)(t1004) + 13) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s2 + 13))));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-16));
        FUN_00edba80((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1026 = (int)(t1025 >> (int)4);
    if ((unsigned int)(t1026) > (unsigned int)0) {
        t1027 = (int)(t1026 + t1026);
    } else {
        t1027 = (int)((int)1);
    }
    if (t1027 != (int)0) {
        t1028 = (int)(t1027);
        t1030 = (int)FUN_00f473a0((unsigned int)(((int)(t1028) * 16)), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1033 = (int)(t1030);
    } else {
        t1033 = (int)((int)0);
    }
    t1034 = (int)(*(int*)((char*)(t1003)));
    t1037 = (int)FUN_0060d140((unsigned int)(t1034), (unsigned int)((int)(a4)), (unsigned int)(t1033));
    if (t1037 != (int)0) {
        *(int*)((char*)(t1037)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1037) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1037) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        *(unsigned char*)((char*)(t1037) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 12))));
        t1045 = (unsigned char)(*(unsigned char*)((char*)(a8) + 13));
        *(unsigned char*)((char*)(t1037) + 13) = (unsigned char)(t1045);
    }
    t1047 = (int)(t1037 + (int)16);
    t1046 = (int)(*(int*)((char*)(t1003) + 4));
    t1048 = (int)FUN_0060d140((unsigned int)((int)(a4)), (unsigned int)(t1046), (unsigned int)(t1047));
    t1051 = (int)(t1048);
    ((il2c_m1_0060ec20*)(t1003))->f();
    t1056 = (int)(t1027 * (int)16);
    t1057 = (int)(t1056 + t1033);
    *(int*)((char*)(t1003) + 4) = (int)(t1051);
    *(int*)((char*)(t1003) + 8) = (int)(t1057);
    *(int*)((char*)(t1003)) = (int)(t1033);
    return;
}

// the transaction queue's front end, and the post of one new transaction
struct Transaction_006105d0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct TransactionDeque_006105d0 {
    void* mPad[2];
    Transaction_006105d0** mpCurrent;   // +0x08
    Transaction_006105d0** mpBegin;     // +0x0c
    void PushFrontSlow(Transaction_006105d0* const& transaction);   // 0x0060db40
    // push_front of a temporary smart pointer on transaction
    __forceinline void PushFront(Transaction_006105d0* transaction)
    {
        Transaction_006105d0* const reference = transaction;
        if (transaction) transaction->AddRef();
        if (mpCurrent != mpBegin) {
            if (--mpCurrent) {
                *mpCurrent = transaction;
                if (transaction) transaction->AddRef();
            }
        } else
            PushFrontSlow(reference);
        if (transaction) transaction->Release();
    }
    __forceinline void Post(Transaction_006105d0* transaction)
    {
        if (transaction) PushFront(transaction);
    }
};

struct cImportExport_s0060_ee90 {
    void UpdateExportThumb(const EA::ResourceMan::Key& key);  // 0x005fb430
};
cImportExport_s0060_ee90* GetImportExport();  // 0x005f7930
struct cAssetUploadTransaction : Transaction_006105d0 {  // 0x30 bytes
    static void* __cdecl operator new(size_t size);  // 0x00615810
    cAssetUploadTransaction(SP::Pollen::PollinatorAssetMetadata* pMetadata, void* pAssetDirectory, bool bFlag0, bool bFlag1, uint32_t nRetries);  // 0x00615d30
    char mPad04[0x30 - 4];
};

// @ 0x0060ee90
void cPollinatorReal::HandlePollinateRequest(const PollinateRequest& request, bool bFlag0, bool bFlag1)
{
    const EA::ResourceMan::Key& key = reinterpret_cast<const EA::ResourceMan::Key&>(request);
    EA::ResourceMan::Key metadataKey = key;
    metadataKey.mType = SP::Pollen::PollinatorAssetMetadata::TYPE;
    EA::AutoRefCount<EA::ResourceMan::Resource> pResource;
    if (!SP::ResourceManager()->GetResource(metadataKey, pResource.AsPPTypeParam(), 0, 0, 0, 0))
        return;
    SP::Pollen::PollinatorAssetMetadata* const pMetadata = pResource
        ? static_cast<SP::Pollen::PollinatorAssetMetadata*>(pResource->AsInterface((EA::COM::InterfaceId)SP::Pollen::PollinatorAssetMetadata::TYPE)) : 0;
    if (pMetadata->GetServerID() == (uint64_t)-1) {
        pMetadata->SetID(mnNextAssetID);
        SP::ResourceManager()->WriteResource(pResource, 0, 0, 0, 0);
        SP::ResourceManager()->CacheResource(pResource, true);
        GetImportExport()->UpdateExportThumb(key);
    }
    mnNextAssetID = (uint64_t)-1;
    reinterpret_cast<TransactionDeque_006105d0&>(mTransactionQueue).Post(
        new cAssetUploadTransaction(pMetadata, mpAsssetDirectory, bFlag0, bFlag1, 0));
    OnGameEvent(request);
}

// @ 0x0060f010
void cPollinatorReal::NextIDReady()
{
    if (mUploadQueue.mpBegin == mUploadQueue.mpEnd) return;
    if (mnNextAssetID == 0xffffffffffffffffULL) return;
    const QValue* front = mUploadQueue.mpBegin;
    PollinateRequest local;
    local.mKey0 = front->mKey0;
    local.mKey1 = front->mKey1;
    local.mKey2 = front->mKey2;
    local.mbA = front->mFlag0;
    local.mbB = front->mFlag1;
    mUploadQueue.erase(mUploadQueue.mpBegin);
    HandlePollinateRequest(local, local.mbA, local.mbB);
}

// @ 0x0060f080
void UploadQueue::push_back(const QValue& value)
{
    QValue* const p = mpEnd;
    if (p < mpCapacity) {
        mpEnd = p + 1;
        ::new (p) QValue(value);
    } else {
        DoInsertValue(p, &value);
    }
}

// @ 0x0060f370
struct ServerIdVector : SP::U64Vec {
    uint32_t mAllocator[2];             // +0xc
    __declspec(noalias) void reserve(size_t n);             // 0x004756f0
    __declspec(noalias) void push_back(const uint64_t& v);  // 0x00475800
};
namespace SP {
void cPollinator::UpdateAssetVariant(uint32_t propID, const EA::ResourceMan::Key* pKey, uint64_t value)
{
    if (mpAsssetDirectory) {
        EA::AutoRefCount<Pollen::PollinatorAssetMetadata> pMetadata;
        if (Pollen::GetAssetMetadata(*pKey, &pMetadata.mpObject)) {
            const uint64_t serverId = pMetadata->GetServerID();
            if (serverId != (uint64_t)-1) {
                if (cPropertyManager_s0060_d860* pMgr = GetPropertyManager()) {
                    EA::Variant v;
                    ServerIdVector ids;
                    ids.reserve(2);
                    ids.push_back(serverId);
                    ids.push_back(value);
                    v = cUint64ArrayVariant(ids.mpBegin, 2);
                    pMgr->SetProperty(propID, &v);
                }
            }
        }
    }
}
}  // namespace SP

// @ 0x0060f4a0 ?erase@?$deque@UTransactionPtr@@$0EA@@@QAE?AU?$DequeIterator_s0060_ea40@UTransactionPtr@@$0EA@@@U2@0@Z
template <class T, int kSubarraySize>
typename deque<T, kSubarraySize>::iterator deque<T, kSubarraySize>::erase(iterator first, iterator last)
{
    if (first != mItBegin || last != mItEnd) {
        const int n = last - first;
        const int i = first - mItBegin;
        if (i < (int)((size() - n) / 2)) {  // close the gap from the shorter side
            const iterator itNewBegin(mItBegin.Plus(n));
            T** const pPtrArrayBegin = mItBegin.mpCurrentArrayPtr;
            last.copy_backward(mItBegin, first, typename iterator::NoRelocTag());
            for (; mItBegin != itNewBegin; ++mItBegin) mItBegin.mpCurrent->~T();
            DoFreeSubarrays(pPtrArrayBegin, itNewBegin.mpCurrentArrayPtr);
        } else {
            const iterator itNewEnd(mItEnd.Minus(n));
            first.copy(last, mItEnd, typename iterator::NoRelocTag());
            for (iterator itTemp(itNewEnd); itTemp != mItEnd; ++itTemp) itTemp.mpCurrent->~T();
            DoFreeSubarrays(itNewEnd.mpCurrentArrayPtr + 1, mItEnd.mpCurrentArrayPtr + 1);
            mItEnd = itNewEnd;
        }
        return iterator(mItBegin).Advance(i);
    }
    clear();
    return mItEnd;
}

// @ 0x0060f700 ?erase@?$deque@UTransactionPtr@@$0EA@@@QAE?AU?$DequeIterator_s0060_ea40@UTransactionPtr@@$0EA@@@U2@@Z
template <class T, int kSubarraySize> typename deque<T, kSubarraySize>::iterator deque<T, kSubarraySize>::erase(iterator position)
{
    int i;
    {   // itNext's scope ends before the return: retail builds the returned iterator in its stack slot
        iterator itNext(position);
        ++itNext;
        i = (int)(position - mItBegin);
        if (i < (int)(size() / 2)) {
            itNext.copy_backward(mItBegin, position, typename iterator::NoRelocTag());
            pop_front();
        } else {
            position.copy(itNext, mItEnd, typename iterator::NoRelocTag());
            pop_back();
        }
    }
    return mItBegin + i;
}

namespace SP { extern "C" void* GetCommandServer() throw(...); }  // 0x006895b0
class IRefCounted;
namespace UI { void SetInsertDiscHandle(IRefCounted* pHandle); }  // 0x0060b8b0
namespace SP { namespace Pollen { class IUnknownCast; void SetAuthManager(IUnknownCast* pManager); } }  // 0x00607530
extern "C" SP::cICommandServer::cGameCommandInfo g_151fafc[3];  // the pollinator's three cheat commands
#include "SP/cIConfigManager.h"
// What Init (0x0060f910) builds and calls.
#pragma intrinsic(memcpy)
extern "C" char g_13fbb28[];  // the vtable of the "pollen" command's subcommand (Execute 0x0060d1e0)
extern "C" char g_13fb82c[];  // cPollinatorCheat's vtable
extern "C" char g_13fb824[];  // its message handler part's vtable
#include "SPEditors/PollinatorCallees.h"
struct Layout_s0060f910 { char mBase[0x5c]; mig_00614050::cAssetCache* mpAssetCache; };
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
namespace SP {
struct cAtomic_0060f910 {
    long mnValue;
    long Increment() { return _InterlockedIncrement(&mnValue); }
    long Decrement() { const long n = _InterlockedDecrement(&mnValue); return n; }
    void SetValue(long n) { _InterlockedExchange(&mnValue, n); }
};
// The empty tag that selects string8's sprintf constructor, passed by value.
static inline int SprintfTag()
{
    union { bool mbUnused; int mValue; } tag;
    tag.mbUnused = false;
    return tag.mValue;
}
struct cName_0060f910 {  // a string8 with the retail constructor inlined
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    __forceinline cName_0060f910(const char* pBegin, const char* pEnd) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        AllocateSelf((uint32_t)(pEnd - pBegin) + 1);
        mpEnd = Copy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    ~cName_0060f910() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    __forceinline void AllocateSelf(uint32_t n)
    {
        mpBegin = (char*)operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    static char* Copy(const char* pBegin, const char* pEnd, char* pDest)
    {
        memcpy(pDest, pBegin, (size_t)(pEnd - pBegin));
        return pDest + (pEnd - pBegin);
    }
};
struct cFilter_0060f910 {  // the cookie handler: reference counted through its member
    virtual ~cFilter_0060f910();
    cAtomic_0060f910 mRefCount;
    void AddRef() { mRefCount.Increment(); }
    void Release()
    {
        if (mRefCount.Decrement() == 0) {
            mRefCount.SetValue(1);
            delete this;
        }
    }
};
struct cManager_0060f910 {
    virtual int AddRef();
    virtual int Release();
    PV(2) PV(3)
    virtual bool Init();  // +0x10
};
struct cLocale_0060f910 { PV(0) PV(1) PV(2) PV(3) PV(4) virtual const wchar_t** GetLanguage(); };  // +0x14
struct cAmount_0060f910 { uint32_t mnKey, mnAmount; cAmount_0060f910(const uint32_t& key, const uint32_t& amount) : mnKey(key), mnAmount(amount) {} };
struct cAmountMap_0060f910 {  // vector_map<uint32_t, uint32_t>
    cAmount_0060f910* mpBegin; cAmount_0060f910* mpEnd; cAmount_0060f910* mpCapacity;
    cAmount_0060f910* lower_bound(const uint32_t& key)
    {
        cAmount_0060f910* first = mpBegin;
        int n = (int)(mpEnd - mpBegin);
        while (n > 0) {
            const int half = n >> 1;
            cAmount_0060f910* const mid = first + half;
            if (mid->mnKey < key) { first = mid + 1; n -= half + 1; }
            else n = half;
        }
        return first;
    }
    void insert(const cAmount_0060f910& value)
    {
        cAmount_0060f910* const pos = lower_bound(value.mnKey);
        if (pos == mpEnd || value.mnKey < pos->mnKey) {
            if (pos == mpEnd && mpEnd != mpCapacity)
                ::new (mpEnd++) cAmount_0060f910(value);
            else
                ((IdMap*)this)->InsertOne(pos, (void*)&value);
        }
    }
};
static inline cManager_0060f910* AuthInterface(SP::Pollen::cAuthManager_s0060_7800* p) { return p ? (cManager_0060f910*)p->mInterface : 0; }
static inline bool ReadUint(cPropertyList* pList, uint32_t id, uint32_t& value)
{
    const EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == EA::Variant::kTypeUint32) {
        value = *((pVariant->mFlags & 0x30) ? (const uint32_t*)pVariant->mPointer.mpData : (const uint32_t*)pVariant);
        return true;
    }
    return false;
}
}
using SP::cName_0060f910;

// @ 0x0060f910
bool SP::cPollinator::Init()
{
    if (SP::CheatManager()) {
        if (EA::ArgScript::cCommandBase* const pCommand = (EA::ArgScript::cCommandBase*)operator new[](0x10, "Pollinator", 0, 0, 0, 0)) {
            pCommand->EA::ArgScript::cCommandBase::cCommandBase();
            *(void**)pCommand = g_13fbb28;
        }
        if (int* const pCheat = (int*)operator new[](0x18, "Pollinator", 0, 0, 0, 0)) {
            ((EA::ArgScript::cCommandBase*)pCheat)->EA::ArgScript::cCommandBase::cCommandBase();
            *(void**)(pCheat + 4) = gPaintSystemVtbl;
            _ReadWriteBarrier();
            *(void**)pCheat = g_13fb82c;
            *(void**)(pCheat + 4) = g_13fb824;
            pCheat[5] = 0;
        }
    }

    mpHTTPClient = new ("Pollinator", 0, 0, 0, 0) EA::Internet::HTTPClient();
    mpHTTPClient->SetNotificationTarget((void (__cdecl*)(void*, EA::Internet::HTTPClient*, unsigned int, EA::Internet::HTTPClient::Job*, EA::Internet::HTTPClient::JobUpdate*))&::NotificationFunction, 0);

    static const char kUnknown[] = "Unknown";
    cName_0060f910 version(kUnknown, kUnknown + 7);
    cName_0060f910 platform(kUnknown, kUnknown + 7);
    SP::ConfigManager()->GetConfigString(5, (eastl::basic_string<char, eastl::allocator>&)version);
    SP::ConfigManager()->GetConfigString(4, (eastl::basic_string<char, eastl::allocator>&)platform);
    if (SP::sAppProperties->mpData->mbOffline)
        mpHTTPClient.mpObject->SetUserAgent(D_00475930(SprintfTag(), "SPORE-CSA-2-COMPLETE/%s (Pollinator; %s)", platform.mpBegin, version.mpBegin).mpBegin);
    else
        mpHTTPClient.mpObject->SetUserAgent(D_00475930(SprintfTag(), "SPORE/%s (Pollinator; %s)", platform.mpBegin, version.mpBegin).mpBegin);
    mpHTTPClient->Init();

    AutoRefCount<cFilter_0060f910> pCookies((cFilter_0060f910*)new ("Pollinator", 0, 0, 0, 0) SP::Pollen::CookieHandler_s0060_a720(10, 0x800));
    ((CellHolder*)mpHTTPClient.mpObject)->AddCell((EA::UTFWinControls::IWinGrid::CellData*)pCookies.mpObject);

    AutoRefCount<cManager_0060f910> pInsertDisc((cManager_0060f910*)new ("Pollinator", 0, 0, 0, 0) ::UI::InsertDisc());
    pInsertDisc->Init();
    ::UI::SetInsertDiscHandle((IRefCounted*)pInsertDisc.mpObject);

    AutoRefCount<cManager_0060f910> pAuthManager(AuthInterface(new ("Pollinator", 0, 0, 0, 0) SP::Pollen::cAuthManager_s0060_7800()));
    pAuthManager->Init();
    SP::Pollen::SetAuthManager((SP::Pollen::IUnknownCast*)pAuthManager.mpObject);

    if (EA::Messaging::Server* const pServer = EA::Messaging::GetServer()) {
        pServer->AddHandler(this, 0x164d214);
        pServer->AddHandler(this, 0x2ba2010);
        pServer->AddHandler(this, 0x73e46f6);
        pServer->AddHandler(this, 0x611a3f72);
        pServer->AddHandler(this, 0x238de9c);
        pServer->AddHandler(this, 0x457076f);
        pServer->AddHandler(this, 0x46d05ee);
        pServer->AddHandler(this, 0x55be439);
        pServer->AddHandler(this, 0x55e8bc8);
        pServer->AddHandler(this, 0x55e8be4);
        pServer->AddHandler(this, 0x56cd8c4);
        pServer->AddHandler(this, 0x49a3777);
        pServer->AddHandler(this, 0x5d313c7);
        pServer->AddHandler(this, 0x5fff3ff);
        ((SP::cICommandServer*)SP::GetCommandServer())->RegisterCommands(g_151fafc, 3);
        for (int i = 0; i < 3; ++i)
            EA::Messaging::GetServer()->AddHandler(this, g_151fafc[i].mnID);
    }

    mpAsssetDirectory = (SP::Pollen::cAssetDirectory*)new ("Pollinator", 0, 0, 0, 0) SP::Pollen::PollinatorAssetDirectory();
    if (mpAsssetDirectory)
        ((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->Init();
    mig_00614050::cAssetCache*& pAssetCache = ((Layout_s0060f910*)this)->mpAssetCache;
    pAssetCache = (mig_00614050::cAssetCache*)new ("Pollinator", 0, 0, 0, 0) mig_00613240::cListenerSet();
    if (pAssetCache)
        pAssetCache->Init((mig_00614050::cPollinator_s0061_4050*)this);

    AutoRefCount<cPropertyList> pConfig;
    SP::PropertyManager()->GetPropertyList(0x21d4b8c, 0x21403e6, pConfig.AsPPTypeParam());
    if (pConfig) {
        const EA::Variant* pVariant;
        pConfig->GetProperty(0x4363000, &pVariant);
    }
    uint32_t timeout = 30;
    ReadUint(pConfig, 0x5c29d33, timeout);
    mpHTTPClient->SetTimeoutSeconds(timeout);
    ReadUint(pConfig, 0x5433c88, mnActiveLowWater);
    ReadUint(pConfig, 0x5433ca3, mnActiveHighWater);

    const EA::Variant* pAmounts;
    if (pConfig && pConfig->GetProperty(0x4598a70, &pAmounts)) {
        const uint32_t* p = (const uint32_t*)((pAmounts->mFlags & 0x30) ? pAmounts->mPointer.mpData : pAmounts->mTypeId ? (void*)pAmounts : 0);
        const uint32_t n = (pAmounts->mFlags & 0x30) ? pAmounts->mPointer.mElementCount : pAmounts->mTypeId != 0;
        const uint32_t* const pEnd = p + (n & ~1u);
        while (p != pEnd) {
            const uint32_t key = *p++;
            const uint32_t amount = *p++;
            ((cAmountMap_0060f910&)mRefillAmounts).insert(cAmount_0060f910(key, amount));
        }
    }

    StrSprintf((BasicString8*)&mAcceptLanguage, "%ls, en;q=0.5", *((cLocale_0060f910*)SP::StatusDisplay())->GetLanguage());
    return true;
}

struct HTTPRequestHeaders_00610140 {
    bool AddHeaderEntry(int field, const eastl::basic_string<char, eastl::allocator>& value);  // 0x00944d50
};
// Retail's HTTPRequest is 0xd98 bytes; the generated header lays it out at 0xec, so its two stream members
// are not at the retail offsets this function reads.
struct RetailRequest_s0061_0070 {
    char mPad[0x2f4];
    HTTPRequestHeaders_00610140 mRequestHeaders;  // +0x2f4
    char mPad2f5[0xd8c - 0x2f5];
    EA::IO::IStream* mpRequestBodyStream;   // +0xd8c
    EA::IO::IStream* mpResponseBodyStream;  // +0xd90
};
// the transaction's vtable slot at +0x1c (how long its request may run, in seconds)
struct ITransactionTimeout {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
    virtual int GetTimeoutSeconds();  // +0x1c
};

struct il2c_vc0_s00610070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc1_s00610070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc2_s00610070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int);
};
struct il2c_vc3_s00610070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct C_0060f260_s00610070 { void FUN_0060f260(unsigned int, unsigned int, unsigned int); };
struct C_00946680_s00610070 { int FUN_00946680(unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00610070
bool SP::cPollinator::RetryTransaction(cActiveTransaction& entry)
{
    int x4;
    int t1009;
    bool t1013;
    int t1019, t1022, t1023, t1026;
    int v_l16[4];
    int v_l24[2];
    int t1002 = (int)((int)&entry);
    int t1006 = *(int*)((char*)(((int)(*(int*)((char*)t1002 + 4)))) + 3468);
    if (!(t1006 == 0 || (t1009 = (int)((il2c_vc0_s00610070*)t1006)->s10(0, 0), (unsigned char)t1009 != (unsigned char)0))) {
        t1013 = false;
        return t1013;
    }
    int t1016 = *(int*)((char*)(((int)(*(int*)((char*)t1002 + 4)))) + 3472);
    if (t1016 != 0 && (t1019 = (int)((il2c_vc1_s00610070*)t1016)->s10(0, 0), ((unsigned char)t1019 == (unsigned char)0 || (t1022 = (int)(*(int*)((char*)t1002 + 4)), t1023 = (int)(*(int*)((char*)t1022 + 3472)), t1026 = (int)((il2c_vc2_s00610070*)t1023)->s8(0), (unsigned char)t1026 == (unsigned char)0)))) {
        t1013 = false;
        return t1013;
    }
    int t1035 = *(int*)((char*)t1002 + 4);
    int t1039 = *(int*)((char*)this + 4);
    int t1040 = (int)((C_00946680_s00610070*)t1039)->FUN_00946680(t1035, 0, 0, (unsigned int)(((int)((il2c_vc3_s00610070*)(((int)(*(int*)t1002))))->s7())));
    *(int*)&(x4) = t1040;
    if (t1040 == 0) {
        t1013 = false;
        return t1013;
    }
    *(unsigned short*)((char*)t1002 + 8) += 1;
    int t1047 = (int)((int (__thiscall*)(void*, void*, int))&FUN_0060d9f0)(&v_l16, &x4, t1002);
    *(unsigned char*)&(x4) = 0;
    ((C_0060f260_s00610070*)(((int)((int)this + 52))))->FUN_0060f260((unsigned int)(((int)((int)&v_l24))), t1047, x4);
    ((JobHolder*)&v_l16)->~JobHolder();
    return true;
}

// EA::COM::RefCountTemplate<AtomicInt>: the shared header declares these two without a body
namespace EA { namespace COM {
template <typename Counter> inline int RefCountTemplate<Counter>::AddRef()
{
    return _InterlockedIncrement((volatile long*)&mRefCount.mValue);
}
template <typename Counter> inline int RefCountTemplate<Counter>::Release()
{
    const long n = _InterlockedDecrement((volatile long*)&mRefCount.mValue);
    if (n == 0) {
        _InterlockedExchange((volatile long*)&mRefCount.mValue, 1);
        delete this;
    }
    return n;
}
} }  // namespace EA::COM
inline bool SP::Pollen::cTransactionQueue::Empty() const { return mQueue.mItBegin.mpCurrent == mQueue.mItEnd.mpCurrent; }
inline cITransaction* SP::Pollen::cTransactionQueue::NextTransaction() { return *mQueue.mItBegin.mpCurrent; }
inline SP::cPollinator::cActiveTransaction::cActiveTransaction(cITransaction* pTransaction, EA::Internet::HTTPRequest* pRequest)
    : mpTransaction(pTransaction), mpRequest(pRequest), mRetries(0) {}
inline SP::cPollinator::cActiveTransaction::cActiveTransaction(const cActiveTransaction& x)
    : mpTransaction(x.mpTransaction), mpRequest(x.mpRequest), mRetries(x.mRetries) {}
inline SP::cPollinator::cActiveTransaction::~cActiveTransaction() {}

// @ 0x0060f820
ActiveIter ActiveTransactionMap::erase(ActiveIter position)
{
    const ActiveIter iErase(position);
    --mnSize;
    position.mpNode = (ActiveNode*)RBTreeIncrement((RBNode*)position.mpNode);
    eastl::RBTreeErase((eastl::rbtree_node_base*)iErase.mpNode, (eastl::rbtree_node_base*)&mAnchor);
    iErase.mpNode->mValue.~cActiveTransaction();
    operator delete[](iErase.mpNode);
    return position;
}

// @ 0x0060f8a0
void ActiveTransactionMap::DoNukeSubtree(ActiveNode* pNode)
{
    while (pNode) {
        DoNukeSubtree((ActiveNode*)pNode->mpRight);
        ActiveNode* const pLeft = (ActiveNode*)pNode->mpLeft;
        pNode->mValue.~cActiveTransaction();
        operator delete[](pNode);
        pNode = pLeft;
    }
}
// the value type of cPollinator::mActiveTransactions, and the unique-key insert of its tree
struct ActiveTransactionPair {
    const uint32_t first;
    SP::cPollinator::cActiveTransaction second;
    ActiveTransactionPair(const uint32_t& jobId, const SP::cPollinator::cActiveTransaction& transaction) : first(jobId), second(transaction) {}
};
struct UniqueKeysTag { bool mValue; UniqueKeysTag() : mValue(false) {} };
struct ActiveInsertResult { ActiveNode* first; bool second; ActiveInsertResult(const ActiveInsertResult& x) : first(x.first), second(x.second) {} };
struct ActiveTransactionTree {
    __declspec(noalias) ActiveInsertResult DoInsertValue(const ActiveTransactionPair& value, UniqueKeysTag tag);  // 0x0060f260
    ActiveInsertResult insert(const ActiveTransactionPair& value) { return DoInsertValue(value, UniqueKeysTag()); }
};
enum { kHTTPHeaderAcceptLanguage = 0xb };
// message 0x068cd252: an asset finished uploading
struct AssetPollinatedMessage {
    bool mbSuccess;
    EA::ResourceMan::Key mKey;
};

// @ 0x00610140
void SP::cPollinator::ProcessTransactionQueue()
{
    if (!mTransactionQueue.Empty()) {
        if (mActiveTransactions.size() >= mnActiveLowWater) return;
        while (!mTransactionQueue.Empty()) {
            if (mActiveTransactions.size() >= mnActiveHighWater) break;
            cITransaction* const pTransaction = mTransactionQueue.NextTransaction();
            EA::AutoRefCount<EA::Internet::HTTPRequest> pNewMessage;
            if (pTransaction->ConstructRequest(&pNewMessage.mpObject)) {
                ((RetailRequest_s0061_0070*)pNewMessage.mpObject)->mRequestHeaders.AddHeaderEntry(kHTTPHeaderAcceptLanguage, mAcceptLanguage);
                const uint32_t nJobId = mpHTTPClient->AddNewJob(pNewMessage, 0, false, ((ITransactionTimeout*)pTransaction)->GetTimeoutSeconds());
                if (nJobId != 0)
                    ((ActiveTransactionTree&)mActiveTransactions).insert(ActiveTransactionPair(nJobId, cActiveTransaction(pTransaction, pNewMessage)));
            } else {
                if (pTransaction->TypeID() == 0x165fea3) {
                    cTransaction_165fea3* const pUpload = (cTransaction_165fea3*)pTransaction;
                    mnNextAssetID = pUpload->mAssetID;
                    ((KeySet&)mPollinateRequests).erase(&pUpload->mKey);
                    ((cPollinatorReal*)this)->NextIDReady();
                    AssetPollinatedMessage pollinated;
                    pollinated.mbSuccess = false;
                    pollinated.mKey = pUpload->mKey;
                    ((EA::Messaging::Server*)GetMessagingServer())->MessageSend(0x68cd252, &pollinated, 0);
                }
                cTransactionDoneMessage done(-1, pTransaction);
                SP::MessageServer()->MessageSend(0x1dd7bda9, &done, 0);
            }
            ((deque<TransactionPtr>&)mTransactionQueue).pop_front();
        }
        mbQueueActive = true;
    } else if (mActiveTransactions.size() == 0) {
        if (mbQueueActive) SP::MessageServer()->MessageSend(0x269c832, 0, 0);
        mbQueueActive = false;
    }
}

// Mark the second argument as address-taken so cl 15 puts the queue's temporary
// reference in the first argument slot. The marker folds away (docs/codegen.md 20.7).
static __forceinline void PreserveFeedArgumentSlot(void** argument)
{
    const bool markSlot = false;
    if (markSlot) {
        void** volatile slot = argument;
    }
}

// @ 0x006103d0
namespace SP {
void cPollinator_s0060_f910::PostGetAssetFeed(void* a, void* b)
{
    if (mEnabled == 0) return;
    PreserveFeedArgumentSlot(&b);
    void* const mem = Alloc0xf0(0xf0);
    void* const transaction = mem ? ((TxnMem*)mem)->GetAssetFeed(a, b) : 0;
    ((TransactionDeque_006105d0*)&mTransactionQueue)->Post((Transaction_006105d0*)transaction);
    ProcessTransactionQueue();
}
}  // namespace SP

struct il2c_vc0_s00610460 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00610460 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00610460 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_0060db40_s00610460 { void FUN_0060db40(unsigned int); };
struct C_00610140_s00610460 { int FUN_00610140(); };
extern "C" int __cdecl FUN_006158e0(...);
struct C_0061c5e0_s00610460 { int FUN_0061c5e0(unsigned int); };
struct il2c_m1_00610460 {
    __forceinline void f_s00610460(int t1013) {
        int t1017;
        int t1021;
        int t1022;
        int t1025;
        int t1036;
        if (t1013 != (int)0) {
            int x4;
            t1017 = (int)(t1013);
            *(int*)&(x4) = (int)(t1013);
            ((il2c_vc0_s00610460*)(t1017))->s1();
            t1021 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1021 != (int)*(int*)((char*)((int)this) + 12)) {
                t1022 = (int)(t1021 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1022);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1013);
                    t1025 = (int)(t1013);
                    ((il2c_vc1_s00610460*)(t1025))->s1();
                }
            } else {
                ((C_0060db40_s00610460*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1036 = (int)(t1013);
            ((il2c_vc2_s00610460*)(t1036))->s2();
        }
    }
};
// @ 0x00610460
namespace SP {
void cPollinator_s0060_f910::PostEatFeed(void* a)
{
    int t1013;
    if (mEnabled != 0) {
        int t1005 = (int)FUN_006158e0(240);
        if (t1005 != 0) {
            t1013 = ((int)((C_0061c5e0_s00610460*)t1005)->FUN_0061c5e0((unsigned int)a));
        } else {
            t1013 = 0;
        }
        ((il2c_m1_00610460*)((int)((int)this + 8)))->f_s00610460(t1013);
        ((C_00610140_s00610460*)this)->FUN_00610140();
    }
}
}  // namespace SP

struct il2c_vc0_s006104f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s006104f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s006104f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013ef064[];
extern "C" void __cdecl FUN_00472fe0(...);
struct C_0060db40_s006104f0 { void FUN_0060db40(unsigned int); };
struct C_0060f0d0_s006104f0 { void FUN_0060f0d0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00610140_s006104f0 { int FUN_00610140(); };
extern "C" int __cdecl FUN_00615940(...);
struct C_0061a970_s006104f0 { int FUN_0061a970(unsigned int); };
struct il2c_m1_006104f0 {
    __forceinline void f_s006104f0(int t1012) {
        int t1036;
        int t1040;
        int t1041;
        int t1044;
        int t1055;
        if (t1012 != (int)0) {
            int x4;
            t1036 = (int)(t1012);
            *(int*)&(x4) = (int)(t1012);
            ((il2c_vc0_s006104f0*)(t1036))->s1();
            t1040 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1040 != (int)*(int*)((char*)((int)this) + 12)) {
                t1041 = (int)(t1040 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1041);
                if (t1041 != (int)0) {
                    *(int*)((char*)(t1041)) = (int)(t1012);
                    t1044 = (int)(t1012);
                    ((il2c_vc1_s006104f0*)(t1044))->s1();
                }
            } else {
                ((C_0060db40_s006104f0*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1055 = (int)(t1012);
            ((il2c_vc2_s006104f0*)(t1055))->s2();
        }
    }
};
// @ 0x006104f0
namespace SP {
void cPollinator_s0060_f910::CreateMyFeed(void* a, void* b, int c)
{
    int t1012;
    if (mEnabled != 0) {
        int t1005 = (int)FUN_00615940(112);
        if (t1005 != 0) {
            t1012 = ((int)((C_0061a970_s006104f0*)t1005)->FUN_0061a970(0));
        } else {
            t1012 = 0;
        }
        FUN_00472fe0((unsigned int)(t1012 + 16), g_013ef064, a);
        FUN_00472fe0((unsigned int)(t1012 + 32), g_013ef064, b);
        int t1024 = *(int*)((char*)c + 4);
        int t1027 = t1024 + (*(int*)((char*)c + 8) * 4);
        int t1026 = *(int*)t1027;
        int t1028 = *(int*)t1024;
        if (t1028 == 0) {
            t1024 = t1024 + 4;
            if (*(int*)t1024 == t1028) {
                do {
                    t1024 = t1024 + 4;
                } while (*(int*)t1024 == 0);
            }
            t1028 = *(volatile int*)t1024;
        }
        ((C_0060f0d0_s006104f0*)(t1012 + 48))->FUN_0060f0d0(t1028, t1024, t1026, t1027);
        ((il2c_m1_006104f0*)((int)((int)this + 8)))->f_s006104f0(t1012);
        ((C_00610140_s006104f0*)this)->FUN_00610140();
    }
}
}  // namespace SP

extern "C" const char kTitleFormat_006105d0[];         // 0x013f5b98
extern "C" const char kDescriptionFormat_006105d0[];   // 0x013ef064
// a hash set appended to another: insert(begin(), end())
struct FeedIter_006105d0 { void* mpNode; void** mpBucket; FeedIter_006105d0(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
    __forceinline void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
};
struct FeedTable_006105d0 {
    unsigned int mFunctors; void** mpBucketArray; unsigned int mnBucketCount;
    __forceinline FeedIter_006105d0 begin() const
    {
        FeedIter_006105d0 first(*mpBucketArray, mpBucketArray);
        if (first.mpNode == 0)
            first.increment_bucket();
        return first;
    }
    __forceinline FeedIter_006105d0 end() const { return FeedIter_006105d0(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    void insert(FeedIter_006105d0 first, FeedIter_006105d0 last);   // 0x0060f0d0
};
// @ 0x006105d0
namespace SP {
void cPollinator_s0060_f910::UpdateMyFeed(void* a, void* b, void* c, void* d)
{
    if (mEnabled == 0) return;
    void* const mem = Alloc0x70(0x70);
    void* const transaction = mem ? ((TxnMem*)mem)->EditFeed(1) : 0;
    StringFormat((char*)transaction + 0x10, kTitleFormat_006105d0, a);
    StringFormat((char*)transaction + 0x20, kDescriptionFormat_006105d0, b);
    ((FeedTable_006105d0*)((char*)transaction + 0x30))->insert(((const FeedTable_006105d0*)c)->begin(), ((const FeedTable_006105d0*)c)->end());
    ((FeedTable_006105d0*)((char*)transaction + 0x50))->insert(((const FeedTable_006105d0*)d)->begin(), ((const FeedTable_006105d0*)d)->end());
    ((TransactionDeque_006105d0*)&mTransactionQueue)->Post((Transaction_006105d0*)transaction);
    ProcessTransactionQueue();
}
}  // namespace SP

struct il2c_vc0_s006106f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s006106f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s006106f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_0060db40_s006106f0 { void FUN_0060db40(unsigned int); };
struct C_00610140_s006106f0 { int FUN_00610140(); };
extern "C" int __cdecl FUN_00615a30(...);
#define STANDIN_FEED_TRANSACTIONS
#include "SPGonzago/StandInCallees.h"
struct il2c_m1_006106f0 {
    __forceinline void f_s006106f0(int t1013) {
        int t1017;
        int t1021;
        int t1022;
        int t1025;
        int t1036;
        if (t1013 != (int)0) {
            int x4;
            t1017 = (int)(t1013);
            *(int*)&(x4) = (int)(t1013);
            ((il2c_vc0_s006106f0*)(t1017))->s1();
            t1021 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1021 != (int)*(int*)((char*)((int)this) + 12)) {
                t1022 = (int)(t1021 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1022);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1013);
                    t1025 = (int)(t1013);
                    ((il2c_vc1_s006106f0*)(t1025))->s1();
                }
            } else {
                ((C_0060db40_s006106f0*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1036 = (int)(t1013);
            ((il2c_vc2_s006106f0*)(t1036))->s2();
        }
    }
};
// @ 0x006106f0
namespace SP {
void cPollinator_s0060_f910::DeleteMyFeed(void* a)
{
    int t1013;
    if (mEnabled != 0) {
        int t1005 = (int)FUN_00615a30(24);
        if (t1005 != 0) {
            t1013 = ((int)(int)new ((void*)t1005) SP::Pollen::cDeleteMyFeedTransaction_s0061_9150((const char*)a));
        } else {
            t1013 = 0;
        }
        ((il2c_m1_006106f0*)((int)((int)this + 8)))->f_s006106f0(t1013);
        ((C_00610140_s006106f0*)this)->FUN_00610140();
    }
}
}  // namespace SP

struct il2c_vc0_s00610780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00610780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00610780 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_0060db40_s00610780 { void FUN_0060db40(unsigned int); };
struct C_00610140_s00610780 { int FUN_00610140(); };
struct C_00618da0_s00610780 { int FUN_00618da0(unsigned int, unsigned int, unsigned int); };
struct il2c_m1_00610780 {
    __forceinline void f_s00610780(int t1013) {
        int t1017;
        int t1021;
        int t1022;
        int t1025;
        int t1036;
        if (t1013 != (int)0) {
            int x4;
            t1017 = (int)(t1013);
            *(int*)&(x4) = (int)(t1013);
            ((il2c_vc0_s00610780*)(t1017))->s1();
            t1021 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1021 != (int)*(int*)((char*)((int)this) + 12)) {
                t1022 = (int)(t1021 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1022);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1013);
                    t1025 = (int)(t1013);
                    ((il2c_vc1_s00610780*)(t1025))->s1();
                }
            } else {
                ((C_0060db40_s00610780*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1036 = (int)(t1013);
            ((il2c_vc2_s00610780*)(t1036))->s2();
        }
    }
};
// @ 0x00610780
namespace SP {
void cPollinator_s0060_f910::SubscribeToFeed(void* a)
{
    int t1013;
    if (mEnabled != 0) {
        int t1005 = (int)((int(__cdecl*)(...))&FUN_006158b0)((unsigned int)(240));
        if (t1005 != 0) {
            t1013 = ((int)((C_00618da0_s00610780*)t1005)->FUN_00618da0(1, (unsigned int)a, 0));
        } else {
            t1013 = 0;
        }
        ((il2c_m1_00610780*)((int)((int)this + 8)))->f_s00610780(t1013);
        ((C_00610140_s00610780*)this)->FUN_00610140();
    }
}
}  // namespace SP

struct il2c_vc0_s00610810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00610810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00610810 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_0060db40_s00610810 { void FUN_0060db40(unsigned int); };
struct C_00610140_s00610810 { int FUN_00610140(); };
extern "C" int __cdecl FUN_00615a60(...);
struct il2c_m1_00610810 {
    __forceinline void f_s00610810(int t1013) {
        int t1017;
        int t1021;
        int t1022;
        int t1025;
        int t1036;
        if (t1013 != (int)0) {
            int x4;
            t1017 = (int)(t1013);
            *(int*)&(x4) = (int)(t1013);
            ((il2c_vc0_s00610810*)(t1017))->s1();
            t1021 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1021 != (int)*(int*)((char*)((int)this) + 12)) {
                t1022 = (int)(t1021 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1022);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1013);
                    t1025 = (int)(t1013);
                    ((il2c_vc1_s00610810*)(t1025))->s1();
                }
            } else {
                ((C_0060db40_s00610810*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1036 = (int)(t1013);
            ((il2c_vc2_s00610810*)(t1036))->s2();
        }
    }
};
// @ 0x00610810
namespace SP {
void cPollinator_s0060_f910::UnsubscribeToFeed(void* a)
{
    int t1013;
    if (mEnabled != 0) {
        int t1005 = (int)FUN_00615a60(24);
        if (t1005 != 0) {
            t1013 = (int)new ((void*)t1005) SP::Pollen::cFeedUnsubscribeTransaction_s0061_9150((const char*)a);
        } else {
            t1013 = 0;
        }
        ((il2c_m1_00610810*)((int)((int)this + 8)))->f_s00610810(t1013);
        ((C_00610140_s00610810*)this)->FUN_00610140();
    }
}
}  // namespace SP

// the transactions DownloadAsset looks for: their asset key follows the transaction header
struct DownloadStatusTransaction : cITransaction {  // type 0x030d7c0b
    enum { TYPE = 0x030d7c0b };
    char mPad08;
    bool mbFlag;  // +0x9
    char mPad0a[0x14 - 0xa];
    EA::ResourceMan::Key mKey;  // +0x14
};
struct AssetDirectoryPending {  // SP::Pollen::cAssetDirectory
    bool IsPending(unsigned __int64 nAssetID) const;  // 0x0054e740
};
struct DownloadFeedTransaction : cITransaction {  // type 0x030d6f6b
    enum { TYPE = 0x030d6f6b };
    char mPad08[0x10 - 0x8];
    EA::ResourceMan::Key mKey;  // +0x10
};
inline deque<TransactionPtr>& Queue(SP::cPollinator* p) { return (deque<TransactionPtr>&)p->mTransactionQueue; }
// the queue slot of the last waiting transaction of type T for the asset, or end()
template <class T>
__forceinline deque<TransactionPtr>::iterator FindTransaction(SP::cPollinator* pPollinator, const EA::ResourceMan::Key& key)
{
    deque<TransactionPtr>::iterator itFound(Queue(pPollinator).mItEnd);
    for (deque<TransactionPtr>::iterator it(Queue(pPollinator).mItBegin); it != Queue(pPollinator).mItEnd; ++it) {
        cITransaction* const pTransaction = it.mpCurrent->mpObject;
        if (pTransaction->TypeID() == T::TYPE) {
            const EA::ResourceMan::Key& k = static_cast<T*>(pTransaction)->mKey;
            if (k.mInstance == key.mInstance && k.mType == key.mType && k.mGroup == key.mGroup) itFound = it;
        }
    }
    return itFound;
}

// @ 0x006108a0
void SP::cPollinator::DownloadAsset(unsigned __int64 nAssetID)
{
    if (!mbPollinationEnabled) return;
    eastl::string assetIdStr(eastl::string::CtorSprintf(), "%I64u", nAssetID);
    EA::ResourceMan::Key key;
    if (mpAsssetDirectory->GetLocalKey(nAssetID, &key) && ((AssetDirectoryPending*)mpAsssetDirectory)->IsPending(nAssetID)) {
        // the asset is already on its way: move its transactions to the front of the queue
        deque<TransactionPtr>::iterator itStatus = FindTransaction<DownloadStatusTransaction>(this, key);
        if (itStatus != Queue(this).mItEnd) {
            AutoRefCount<DownloadStatusTransaction> pStatus(static_cast<DownloadStatusTransaction*>(itStatus.mpCurrent->mpObject));
            pStatus->mbFlag = false;
            Queue(this).erase(itStatus);
            ((TransactionDeque_006105d0&)mTransactionQueue).PushFront((Transaction_006105d0*)(DownloadStatusTransaction*)pStatus);
        }
        deque<TransactionPtr>::iterator itFeed = FindTransaction<DownloadFeedTransaction>(this, key);
        if (itFeed != Queue(this).mItEnd) {
            AutoRefCount<DownloadFeedTransaction> pFeed(static_cast<DownloadFeedTransaction*>(itFeed.mpCurrent->mpObject));
            Queue(this).erase(itFeed);
            ((TransactionDeque_006105d0&)mTransactionQueue).PushFront((Transaction_006105d0*)(DownloadFeedTransaction*)pFeed);
        }
    }
    ((TransactionDeque_006105d0&)mTransactionQueue).Post((Transaction_006105d0*)new Pollen::cAssetStatusTransaction(3, assetIdStr.c_str(), 0));
    ProcessTransactionQueue();
}

// @ 0x00610c20
namespace SP {
void cPollinator_s0061_08a0::PostGetAssetFeedEx(void* a, void* b)
{
    if (mEnabled == 0) return;
    PreserveFeedArgumentSlot(&b);
    void* const mem = Alloc0x110(0x110);
    void* const transaction = mem ? (void*)((TxnMem_s0061_08a0*)mem)->GetAssetFeedEx(a, b) : 0;
    ((TransactionDeque_006105d0*)&mTransactionQueue)->Post((Transaction_006105d0*)transaction);
    ProcessTransactionQueue();
}
}  // namespace SP

struct il2c_vc0_s00610cb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00610cb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00610cb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_0060db40_s00610cb0 { void FUN_0060db40(unsigned int); };
struct C_00610140_s00610cb0 { int FUN_00610140(); };
extern "C" int __cdecl FUN_00615970(...);
struct C_00616260_s00610cb0 { int FUN_00616260(unsigned int, unsigned int, unsigned int); };
struct il2c_m1_00610cb0 {
    __forceinline void f_s00610cb0(int t1015) {
        int t1019;
        int t1023;
        int t1024;
        int t1027;
        int t1038;
        if (t1015 != (int)0) {
            int x12;
            t1019 = (int)(t1015);
            *(int*)&(x12) = (int)(t1015);
            ((il2c_vc0_s00610cb0*)(t1019))->s1();
            t1023 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1023 != (int)*(int*)((char*)((int)this) + 12)) {
                t1024 = (int)(t1023 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1024);
                if (t1024 != (int)0) {
                    *(int*)((char*)(t1024)) = (int)(t1015);
                    t1027 = (int)(t1015);
                    ((il2c_vc1_s00610cb0*)(t1027))->s1();
                }
            } else {
                ((C_0060db40_s00610cb0*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x12))));
            }
            t1038 = (int)(t1015);
            ((il2c_vc2_s00610cb0*)(t1038))->s2();
        }
    }
};
// @ 0x00610cb0
namespace SP {
void cPollinator_s0061_08a0::PostTxn0x18(void* a, void* b, void* c)
{
    int t1015;
    if (mEnabled != 0) {
        int t1005 = (int)FUN_00615970(24);
        if (t1005 != 0) {
            t1015 = ((int)((C_00616260_s00610cb0*)t1005)->FUN_00616260((unsigned int)a, (unsigned int)b, (unsigned int)c));
        } else {
            t1015 = 0;
        }
        ((il2c_m1_00610cb0*)((int)((int)this + 8)))->f_s00610cb0(t1015);
        ((C_00610140_s00610cb0*)this)->FUN_00610140();
    }
}
}  // namespace SP

struct cSmallB { cSmallB* Init(int lo, int hi); };  // 0x006162d0
void* FUN_006159a0(size_t n);
namespace SP { namespace Pollen { int GetAssetState(const EA::ResourceMan::Key& key); } }  // 0x00552300
struct Pollinator54 : SP::cPollinator { void PostAddPending(void* p); };

// @ 0x00610d40
void Pollinator54::PostAddPending(void* p)
{
    const EA::ResourceMan::Key* const pKey = (const EA::ResourceMan::Key*)p;
    if (!mbPollinationEnabled) return;
    uint64_t id;
    if (!((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->GetServerId(*pKey, &id, false)) return;
    void* const mem = FUN_006159a0(0x10);
    cITransaction* const t = mem ? (cITransaction*)((cSmallB*)mem)->Init((int)id, (int)(id >> 32)) : 0;
    typedef void (deque<TransactionPtr>::*AddTransaction)(cITransaction*, bool);
    (((deque<TransactionPtr>*)&mTransactionQueue)->*reinterpret_cast<AddTransaction>(&deque<TransactionPtr>::PushSlow))(t, true);
    ProcessTransactionQueue();
    if (SP::Pollen::GetAssetState(*pKey) != 1)
        ((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->AddPending2(id);
}

// @ 0x00610df0
void SP::Pollen::cTransactionQueue::FlushTransactions(unsigned int id)
{
    deque<TransactionPtr>& queue = reinterpret_cast<deque<TransactionPtr>&>(mQueue);
    port_0060e6e0::Predicate pred = { id, (uint32_t)this };
    typedef port_0060e6e0::DequeIterator Iterator;
    Iterator first = port_0060e6e0::remove_if(reinterpret_cast<const Iterator&>(queue.mItBegin),
                                             reinterpret_cast<const Iterator&>(queue.mItEnd), pred);
    queue.erase(reinterpret_cast<const deque<TransactionPtr>::iterator&>(first), queue.mItEnd);
}
template struct deque_s0061_08a0<AutoRefCount<cITransaction>, 64>;

struct TxnDeque_00610e90 : deque<TransactionPtr> {
    void Clear();
};
// @ 0x00610e90
// Takes the cancelled transactions out of the queue.
void TxnDeque_00610e90::Clear()
{
    port_0060e800::Predicate pred = { this };
    port_0060e800::DequeIterator first = port_0060e800::remove_if(mItBegin, mItEnd, pred);
    erase(first, mItEnd);
}

extern "C" const char* g_151fb20;
extern "C" const char* g_151fb24;
struct cICheatManager_s00610f30 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
    virtual void RemoveCheat(const char* pName);  // +0x1c
};
struct IAuthManager_s00610f30 {
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual void Shutdown();  // +0x14
};
struct Deletable_s00610f30 { virtual ~Deletable_s00610f30(); };
struct Layout_s00610f30 { char mBase[0x5c]; mig_00613240::cListenerSet* mpListenerSet; };

// @ 0x00610f30
bool SP::cPollinator::Shutdown()
{
    if (cICheatManager_s00610f30* const pCheats = (cICheatManager_s00610f30*)SP::CheatManager()) {
        pCheats->RemoveCheat(g_151fb20);
        pCheats->RemoveCheat(g_151fb24);
    }
    if (mpHTTPClient) {
        mpHTTPClient->Shutdown();
        mpHTTPClient = 0;
    }
    ActiveTransactionMap& active = (ActiveTransactionMap&)mActiveTransactions;
    active.DoNukeSubtree((ActiveNode*)active.mAnchor.mpParent);
    active.mAnchor.mpRight = &active.mAnchor;
    active.mAnchor.mpLeft = &active.mAnchor;
    active.mAnchor.mpParent = 0;
    active.mAnchor.mColor = 0;
    active.mnSize = 0;
    if (EA::Messaging::Server* const pServer = EA::Messaging::GetServer()) {
        pServer->RemoveHandler(this, 0x164d214, -9999);
        pServer->RemoveHandler(this, 0x2ba2010, -9999);
        pServer->RemoveHandler(this, 0x73e46f6, -9999);
        pServer->RemoveHandler(this, 0x611a3f72, -9999);
        pServer->RemoveHandler(this, 0x238de9c, -9999);
        pServer->RemoveHandler(this, 0x457076f, -9999);
        pServer->RemoveHandler(this, 0x46d05ee, -9999);
        pServer->RemoveHandler(this, 0x55be439, -9999);
        pServer->RemoveHandler(this, 0x55e8bc8, -9999);
        pServer->RemoveHandler(this, 0x55e8be4, -9999);
        pServer->RemoveHandler(this, 0x56cd8c4, -9999);
        pServer->RemoveHandler(this, 0x49a3777, -9999);
        pServer->RemoveHandler(this, 0x5d313c7, -9999);
        pServer->RemoveHandler(this, 0x5fff3ff, -9999);
        ((SP::cICommandServer*)SP::GetCommandServer())->UnregisterCommands(g_151fafc, 3);
        for (int i = 0; i < 3; ++i)
            EA::Messaging::GetServer()->RemoveHandler(this, g_151fafc[i].mnID, -9999);
    }
    UI::SetInsertDiscHandle(0);
    ((IAuthManager_s00610f30*)SP::Pollen::AuthManager())->Shutdown();
    SP::Pollen::SetAuthManager(0);
    mig_00613240::cListenerSet*& pListenerSet = ((Layout_s00610f30*)this)->mpListenerSet;
    if (pListenerSet) {
        pListenerSet->Shutdown();
        delete (Deletable_s00610f30*)pListenerSet;
        pListenerSet = 0;
    }
    if (mpAsssetDirectory) {
        ((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->Shutdown();
        delete (Deletable_s00610f30*)mpAsssetDirectory;
        mpAsssetDirectory = 0;
    }
    return true;
}

// @ 0x00611170
__declspec(noinline) void SP::cPollinator::CancelTransactions(unsigned int id)
{
    ActiveTransactionMap& active = (ActiveTransactionMap&)mActiveTransactions;
    for (ActiveNodeBase* p = active.mAnchor.mpLeft; p != &active.mAnchor; p = (ActiveNodeBase*)RBTreeIncrement((RBNode*)p)) {
        ActiveNode* const pNode = (ActiveNode*)p;
        if (pNode->mValue.mpTransaction.mpObject->TypeID() == id)
            ((HTTPClientImpl*)mpHTTPClient.mpObject)->CancelJob(pNode->mKey);
    }
    mTransactionQueue.FlushTransactions(id);
}

// @ 0x006111c0
namespace SP {
void cPollinator_s0061_1860::HandleTransactionResult(cTransactionResultMessage* pResult)
{
    AutoRefCount<cTransactionResultMessage> result(pResult);
    ActiveIter itActive = mActiveTransactions.find(pResult->mJobId);
    if (itActive.mpNode != mActiveTransactions.end()) {
        cPollinator::cActiveTransaction& active = itActive.mpNode->mValue;
        const uint32_t id = active.mpTransaction.mpObject->TypeID();
        bool bRetried = false;
        if (pResult->mResultCode == 10 && id != 0x3c88992) {
            IAuthManager* const pAuth = Pollen::AuthManager();
            if (active.mRetries > 0) {
                mbPollinationEnabled = false;
                mbShutdownInProgress = false;
                pAuth->OnAuthFailed(1);
            } else if (pAuth) {
                if (pAuth->GetSub()->IsRecoverable(0, active.mpRequest)) bRetried = ((SP::cPollinator*)this)->RetryTransaction(active);
            }
        }
        if (!bRetried) {
            if (EA::IO::IStream* const pBodyStream = ((RetailRequest_s0061_0070*)active.mpRequest.get())->mpRequestBodyStream)
                pBodyStream->Close();
            EA::Internet::HTTPResponse* const pResponse = (EA::Internet::HTTPResponse*)pResult->mpResponse;
            const uint32_t bHandled = active.mpTransaction.mpObject->HandleResult(
                pResult->mResultCode, pResponse, (Pollen::cTransactionQueue&)mTransactionQueue);
            const UIntPair status = { id, bHandled };
            uint32_t& bStatus = mFeedStatus.insert(status).first->second;
            bStatus = bStatus && bHandled;
            switch (id) {
                case 0x165fea3: {
                    cTransaction_165fea3* const pTransaction = (cTransaction_165fea3*)active.mpTransaction.mpObject;
                    mnNextAssetID = pTransaction->mAssetID;
                    if (mnNextAssetID != (uint64_t)-1) {
                        mPollinateRequests.erase(&pTransaction->mKey);
                        NextIDReady();
                    }
                    PostBehaviorFloat(1.0f);
                    break;
                }
                case 0x30d7c0b:
                case 0x1774a64:
                    PostBehaviorFloat(1.0f);
                    break;
                case 0x3c88992: {
                    if (bHandled) {
                        cTransaction_3c88992* const pTransaction = (cTransaction_3c88992*)active.mpTransaction.mpObject;
                        mRefreshInterval = pTransaction->mRefreshInterval;
                        mnNextAssetID = pTransaction->mAssetID;
                        NextIDReady();
                    }
                    if (IAuthManager* const pAuth = Pollen::AuthManager()) {
                        if (pResult->mResultCode != 8)
                            pAuth->SetStatus((unsigned short)ClassifyCommand((short)pResult->mResultCode, (cAchievementSource*)pResult->mpResponse));
                    }
                    break;
                }
                case 0x68caf64: {
                    cTransaction_68caf64* const pTransaction = (cTransaction_68caf64*)active.mpTransaction.mpObject;
                    mnNextAssetID = pTransaction->mAssetID;
                    if (bHandled) {
                        if (pTransaction->mbHasKey) {
                            mPollinateRequests.erase(&pTransaction->mKey);
                            NextIDReady();
                        }
                    } else {
                        mbPollinationEnabled = false;
                        mbShutdownInProgress = false;
                        Pollen::AuthManager()->OnAuthFailed(1);
                        mPollinateRequests.erase(&pTransaction->mKey);
                        ((cFetchSampleVector*)&mUploadQueue)->clear();
                    }
                    break;
                }
            }
            cTransactionDoneMessage message(bHandled != 0, active.mpTransaction.mpObject);
            SP::MessageServer()->MessageSend(0x1dd7bda9, &message, 0);
        }
        mActiveTransactions.erase(itActive);
    }
}
}  // namespace SP

// Queues a new transaction; a failed allocation is ignored.
static inline void QueueTransaction(TransactionDeque_s0061_08a0& q, cITransaction* t) {
    if (t) {
        AutoRefCount<cITransaction> ref(t);
        q.push_back(ref);
    }
}
// @ 0x00611480
namespace SP {
void cPollinator_s0061_08a0::PostTxn0xa8(void* a, void* b, void* c)
{
    mTransactionQueue.PopFront();
    ((SP::Pollen::PollinatorAssetDirectory*)Pollinator_0067cb30()->mpAsssetDirectory)->PurgePendingAssets();
    void* const mem = operator new[](0xa8, "Pollinator", 0, 0, 0, 0);
    QueueTransaction(mTransactionQueue, mem ? ((TxnFab_s0061_08a0*)mem)->InitFeedBatch(a, b, c, &mFeedListA, &mFeedListB, &mFeedListC) : 0);
    ProcessTransactionQueue();
}
}  // namespace SP

// @ 0x00611540
namespace SP {
void cPollinator::CancelAllTransactions()
{
    CancelTransactions(0x3c88992);
}
}  // namespace SP

extern "C" SP::Feed::FeedDescription* FUN_0060ee50(SP::Feed::FeedDescription* first, SP::Feed::FeedDescription* last, SP::Feed::FeedDescription* dest);  // 0x0060ee50

// @ 0x00611550
SP::Feed::FeedDescription_s0061_1860* SP::FeedDescriptionVector::erase(SP::Feed::FeedDescription_s0061_1860* it)
{
    if (it + 1 < mpEnd)
        FUN_0060ee50((SP::Feed::FeedDescription*)(it + 1), (SP::Feed::FeedDescription*)mpEnd, (SP::Feed::FeedDescription*)it);
    --mpEnd;
    ((SP::Feed::FeedDescription*)mpEnd)->~FeedDescription();
    return it;
}

// cPollinator construction and teardown (retail layout: vtable +0x0, field +0x4, deque +0x8, rb-tree +0x34,
// vectors at +0x68 / +0x7c / +0x98 / +0xb4 / +0xc8 / +0xdc / +0xf4, string at +0x110).
extern "C" char g_13fc000[];   // cPollinator vtable
extern "C" char g_13eb394[];   // IHandler vtable
extern "C" char g_1667bac[];   // shared empty string storage
extern "C" char g_1667bad[];
extern "C" void FUN_00547840();   // 0x00547840 ~PollinatorFeedDesc
struct PollinatorFeedDesc_s0061_1580 { char mData[0x70]; ~PollinatorFeedDesc_s0061_1580() { ((void(__thiscall*)(void*))FUN_00547840)(this); } };  // 0x00547840
struct IPollinatorField4_s0061_1580 { virtual void v0(); virtual void Release(); };
struct PollinatorFeedVec7c_s0061_1580 {
};
struct PollinatorDequeIt_s0061_1580 {
    void* mpCurrent; void* mpBegin; void* mpEnd; void** mpCurrentArrayPtr;
    PollinatorDequeIt_s0061_1580() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct PollinatorDeque8_s0061_1580 {
    void** mpPtrArray;
    int mnPtrArraySize;
    PollinatorDequeIt_s0061_1580 mItBegin;
    PollinatorDequeIt_s0061_1580 mItEnd;
    PollinatorDeque8_s0061_1580() : mpPtrArray(0), mnPtrArraySize(0), mItBegin(), mItEnd() { Ctor(0); }
    void Ctor(int n);            // 0x0060d4f0 (thiscall)
    void Dtor();                 // 0x0060e660 (thiscall)
};
// eastl::rbtree as cPollinator's two trees build it: the anchor is value-initialised, then reset()
struct PollinatorTree_s0061_1580 {
    char mCompare;
    eastl::rbtree_node_base mAnchor;
    unsigned int mnSize;
    PollinatorTree_s0061_1580() : mAnchor() { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
// the owner pointer at +4 and the transaction queue's deque share one sub-object
struct PollinatorQueue_s0061_1580 {
    IPollinatorField4_s0061_1580* mpOwner;
    PollinatorDeque8_s0061_1580 mDeque;
    int mUnk30;
    PollinatorQueue_s0061_1580() : mpOwner(0) {}
};
struct PollinatorIds_s0061_1580 {
    int mId50, mId54, mCount58, mUnk5c, mId60, mId64;
    PollinatorIds_s0061_1580() { mCount58 = 0; mId50 = -1; mId54 = -1; mId60 = -1; mId64 = -1; }
};
struct PollinatorVec_s0061_1580 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    PollinatorVec_s0061_1580() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct PollinatorString_s0061_1580 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    PollinatorString_s0061_1580() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCapacity(g_1667bad) {}
};
struct PollinatorRaw_s0061_1580 {
    void* mpVtable;                          // +0x00
    PollinatorQueue_s0061_1580 mQueue;       // +0x04
    PollinatorTree_s0061_1580 mActive;       // +0x34
    int mUnk4c;
    PollinatorIds_s0061_1580 mIds;           // +0x50
    PollinatorVec_s0061_1580 mUploadQueue;   // +0x68
    int mUnk74, mUnk78;
    PollinatorTree_s0061_1580 mStatus;       // +0x7c
    int mUnk94;
    PollinatorVec_s0061_1580 mVec98;         // +0x98
    int mUnkA4, mUnkA8, mUnkAC;
    bool mFlagB0, mFlagB1;                   // +0xb0
    PollinatorVec_s0061_1580 mSporecasts;    // +0xb4
    int mUnkC0, mUnkC4;
    PollinatorVec_s0061_1580 mSubscriptions; // +0xc8
    int mUnkD4, mUnkD8;
    PollinatorVec_s0061_1580 mVecDC;         // +0xdc
    int mUnkE8, mUnkEC;
    bool mFlagF0, mFlagF1;                   // +0xf0
    PollinatorVec_s0061_1580 mVecF4;         // +0xf4
    int mUnk100, mUnk104, mUnk108;
    int mUnk10c;                             // +0x10c
    PollinatorString_s0061_1580 mAcceptLanguage; // +0x110
    PollinatorRaw_s0061_1580();
    void Destroy();
};

// @ 0x00611580
PollinatorRaw_s0061_1580::PollinatorRaw_s0061_1580()
    : mpVtable(g_13fc000), mFlagB0(false), mFlagB1(false), mFlagF0(false), mFlagF1(false), mUnk10c(0xf)
{
}

struct il2c_vc0_s006116c0 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013eb394[];
struct C_00547840_s006116c0 { void FUN_00547840(); };
struct C_0060e660_s006116c0 { int FUN_0060e660(); };
struct il2c_m1_006116c0 {
    __forceinline void f_s006116c0() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this + 12));
        ((FreeCtx*)((int)this))->FreeNodes((void *)t1051);
    }
};
struct il2c_m2_006116c0 {
    __forceinline void f_s006116c0() {
        int t1060;
        t1060 = (int)(*(int*)((char*)this + 12));
        ((ActiveTransactionMap*)((int)this))->DoNukeSubtree((ActiveNode *)t1060);
    }
};
struct il2c_m3_006116c0 {
    __forceinline void f_s006116c0() {
        int t1003;
        int t1004;
        int t1005;
        t1003 = (int)(*(int*)((char*)this));
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(t1004 - t1003);
        if (t1005 > (int)1) {
            if (t1003 != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
};
struct il2c_m4_006116c0 {
    __forceinline void f_s006116c0() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            FUN_00f47380((unsigned int)(t1009));
        }
    }
};
struct il2c_m5_006116c0 {
    __forceinline void f_s006116c0() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1021));
            }
        }
    }
};
struct il2c_m6_006116c0 {
    __forceinline void f_s006116c0() {
        int t1031;
        t1031 = (int)(*(int*)((char*)this));
        if (t1031 != (int)0) {
            if ((int)*(int*)((char*)(t1031) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1031));
            }
        }
    }
};
struct il2c_m7_006116c0 {
    __forceinline void f_s006116c0() {
        int t1041;
        t1041 = (int)(*(int*)((char*)this));
        if (t1041 != (int)0) {
            if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1041));
            }
        }
    }
};
struct il2c_m8_006116c0 {
    __forceinline void f_s006116c0() {
        int t1047;
        t1047 = (int)(*(int*)((char*)this));
        if (t1047 != (int)0) {
            FUN_00f47380((unsigned int)(t1047));
        }
    }
};
struct il2c_m9_006116c0 {
    __forceinline void f_s006116c0() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1056));
            }
        }
    }
};
struct il2c_m10_006116c0 {
    __forceinline void f_s006116c0() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            ((il2c_vc0_s006116c0*)(t1069))->s1();
        }
    }
};
// @ 0x006116c0
void PollinatorRaw_s0061_1580::Destroy()
{
    int t1002 = (int)this;
    ((il2c_m3_006116c0*)((int)(t1002 + 272)))->f_s006116c0();
    ((il2c_m4_006116c0*)((int)(t1002 + 244)))->f_s006116c0();
    int t1014 = *(int*)((char*)t1002 + 224);
    int t1016 = *(int*)((char*)t1002 + 220);
    if ((unsigned int)t1016 < t1014) {
        do {
            ((C_00547840_s006116c0*)t1016)->FUN_00547840();
            t1016 = t1016 + 112;
        } while ((unsigned int)t1016 < t1014);
    }
    ((il2c_m5_006116c0*)((int)(t1002 + 220)))->f_s006116c0();
    int t1025 = *(int*)((char*)t1002 + 204);
    int t1026 = *(int*)((char*)t1002 + 200);
    if ((unsigned int)t1026 < t1025) {
        do {
            ((C_00547840_s006116c0*)t1026)->FUN_00547840();
            t1026 = t1026 + 112;
        } while ((unsigned int)t1026 < t1025);
    }
    ((il2c_m6_006116c0*)((int)(t1002 + 200)))->f_s006116c0();
    int t1035 = *(int*)((char*)t1002 + 184);
    int t1036 = *(int*)((char*)t1002 + 180);
    if ((unsigned int)t1036 < t1035) {
        do {
            ((C_00547840_s006116c0*)t1036)->FUN_00547840();
            t1036 = t1036 + 112;
        } while ((unsigned int)t1036 < t1035);
    }
    ((il2c_m7_006116c0*)((int)(t1002 + 180)))->f_s006116c0();
    ((il2c_m8_006116c0*)((int)(t1002 + 152)))->f_s006116c0();
    ((il2c_m1_006116c0*)((int)(t1002 + 124)))->f_s006116c0();
    ((il2c_m9_006116c0*)((int)(t1002 + 104)))->f_s006116c0();
    ((il2c_m2_006116c0*)((int)(t1002 + 52)))->f_s006116c0();
    ((C_0060e660_s006116c0*)(t1002 + 8))->FUN_0060e660();
    ((il2c_m10_006116c0*)((int)(t1002 + 4)))->f_s006116c0();
    *(int*)t1002 = (int)g_013eb394;
}

namespace SP {
// The first pair in the sorted range whose key is not less than *pKey.
__declspec(noalias) __declspec(noinline) KeyModePair* __cdecl LowerBound(KeyModePair* pFirst, KeyModePair* pLast, const uint32_t* pKey, uint8_t)
{
    int count = (int)(pLast - pFirst);
    while (count > 0) {
        KeyModePair* it = pFirst;
        const int half = count >> 1;
        it += half;
        if (it->first < *pKey) {
            pFirst = ++it;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return pFirst;
}
}

// @ 0x00611860
namespace SP {
bool cPollinator_s0061_1860::HandleMessage(uint32_t messageID, void* pMessage)
{
    switch (messageID) {
    case 0x192dc39:
        if (mbPollinationEnabled) {
            uint64_t assetID = *(uint64_t*)pMessage;
            ((SP::Pollen::PollinatorAssetDirectory*)mpAssetDirectory)->PurgeAssetById(assetID, 0);
            mTransactionQueue.Add(new Pollen::cAssetStatusTransaction(3, eastl::string(eastl::string::CtorSprintf(), "%I64u", assetID).c_str(), 0), false);
        }
        break;
    case 0x45883b0:
        if (mbPollinationEnabled && !sAppProperties->mpData->mbOffline) {
            const uint32_t assetID = *(uint32_t*)pMessage;
            uint32_t status = 5;
            UIntPair* it = ((UIntPair*)((SP::KeyModeMap*)&mAssetStatus)->find(assetID));
            if (it != mAssetStatus.end())
                status = it->second;
            mTransactionQueue.Add(new Pollen::cAssetStatusTransaction(0, assetID, status, 0), false);
        }
        break;
    case 0x19168dd:
        if (mbPollinationEnabled) {
            cAssetIDMessage* pID = (cAssetIDMessage*)pMessage;
            mTransactionQueue.Add(new Pollen::cAssetStatusTransaction(0, pID->mLow, pID->mHigh, 0), false);
        }
        break;
    case 0x164d214:
        HandleTransactionResult((cTransactionResultMessage*)pMessage);
        break;
    case 0x238de9c: {
        mbFlushQueue = true;
        ((TxnDeque_00610e90*)&mTransactionQueue)->Clear();
        ((HTTPClientImpl*)mpHTTPClient)->CancelAllJobs(1, 10000);
        cFeedManager* pFeedManager = EditorModelCache();
        if (pFeedManager) {
            uint32_t i = 0;
            pFeedManager->Init();
            while (((SP::Pollen::GuardedFlag*)pFeedManager)->Get() && i++ < 40) {
                ProcessTransactionQueue();
                SP::MessageServer()->ProcessQueue();
                EA::Thread::ThreadSleep(EA::Thread::ThreadTime(250));
            }
        }
        break;
    }
    case 0x23a1f6c: {
        IRequestMessage* pRequest = (IRequestMessage*)pMessage;
        IResponseCallback* pCallback = pRequest->GetCallback();
        int value = *EA::VariantT<int>(pRequest->GetRequest()->GetValue(0)).Get();
        if (value) {
            SetEnabledState(0x4c4d2c3);
            pCallback->Complete(0);
        } else {
            mbPollinationEnabled = false;
            mbShutdownInProgress = false;
            pCallback->Complete(0);
        }
        break;
    }
    case 0x23a1f6d: {
        IRequestMessage* pRequest = (IRequestMessage*)pMessage;
        IResponseCallback* pCallback = pRequest->GetCallback();
        eastl::string feedID(*EA::VariantT<eastl::string>(pRequest->GetRequest()->GetValue(0)).Get());
        uint32_t id = strtoul(feedID.c_str(), 0, 0);
        UIntPair* it = ((UIntPair*)((SP::KeyModeMap*)&mFeedStatus)->find(id));
        if (it != mFeedStatus.end() && it->second != 0)
            pCallback->Complete(0);
        else
            pCallback->Complete(2);
        break;
    }
    case 0x30547f1:
        break;
    case 0x3cdd5f9:
        if (pMessage)
            mMySporecasts.push_back(*(Feed::FeedDescription_s0061_1860*)pMessage);
        break;
    case 0x3cf0359: {
        const eastl::allocator_s0061_1860 a; eastl::string feedID((const char*)pMessage, a);
        if (!feedID.empty()) {
            Feed::FeedDescription_s0061_1860* it = mMySporecasts.mpBegin;
            Feed::FeedDescription_s0061_1860* end = mMySporecasts.mpEnd;
            for (; it != end; ++it) {
                if (it->mFeedID == feedID)
                    break;
            }
            if (it != end)
                mMySporecasts.erase(it);
        }
        break;
    }
    case 0x3d1cd0b:
        if (pMessage)
            mMySubscriptions.push_back(*(Feed::FeedDescription_s0061_1860*)pMessage);
        break;
    case 0x3ffd8c9:
        if (pMessage) {
            const eastl::allocator_s0061_1860 a; eastl::string feedID((const char*)pMessage, a);
            if (!feedID.empty()) {
                Feed::FeedDescription_s0061_1860* it = mMySubscriptions.mpBegin;
                Feed::FeedDescription_s0061_1860* end = mMySubscriptions.mpEnd;
                for (; it != end; ++it) {
                    if (it->mFeedID == feedID)
                        break;
                }
                if (it != end)
                    mMySubscriptions.erase(it);
            }
        }
        break;
    case 0x457076f: {
        cSnapshotUploadMessage* pMsg = (cSnapshotUploadMessage*)pMessage;
        mTransactionQueue.Add(new Pollen::cSnapshotUploadTransaction_s0061_1860(pMsg->mKey, pMsg->mA.c_str(), pMsg->mB.c_str(), pMsg->mC.c_str(), pMsg->mD.c_str()), false);
        break;
    }
    case 0x46d05ee:
        if (mbPollinationEnabled) {
            ISporepediaQuery* pQuery = OnlineSystem()->mpQuery;
            if (pQuery && pQuery->GetCount() > 0) {
                pQuery->Reset(0, 0);
                mTransactionQueue.Add(new Pollen::cTransaction616660(pQuery, OnlineSystem()->GetUserID()), false);
            }
        }
        break;
    case 0x49a3777:
        if (pMessage) {
            Feed::FeedDescription_s0061_1860* pFeed = (Feed::FeedDescription_s0061_1860*)pMessage;
            Feed::FeedDescription_s0061_1860* it = mMySporecasts.mpBegin;
            Feed::FeedDescription_s0061_1860* end = mMySporecasts.mpEnd;
            for (; it != end; ++it) {
                if (it->mFeedID == pFeed->mFeedID)
                    break;
            }
            if (it != end)
                *it = *pFeed;
        }
        break;
    case 0x55be439: {
        cYouTubeAuthMessage* pMsg = (cYouTubeAuthMessage*)pMessage;
        mTransactionQueue.Add(new Pollen::cYouTubeAuthenticationTransaction_s0061_1860(pMsg->mA.c_str(), pMsg->mB.c_str(), pMsg->mC.c_str(), pMsg->mD), false);
        break;
    }
    case 0x55e8bc8: {
        cYouTubeUploadMessage* pMsg = (cYouTubeUploadMessage*)pMessage;
        mTransactionQueue.Add(new Pollen::cYouTubeVideoUploadTransaction_s0061_1860(pMsg->mA.c_str(), pMsg->mB.c_str(), pMsg->mC.c_str(), pMsg->mD.c_str(), pMsg->mE.c_str(), pMsg->mKey, pMsg->mF.c_str()), false);
        break;
    }
    case 0x56cd8c4: {
        cYouTubeURLMessage* pMsg = (cYouTubeURLMessage*)pMessage;
        mTransactionQueue.Add(new Pollen::cYouTubeVideoURLTransaction_s0061_1860(pMsg->mA.c_str(), pMsg->mB.c_str(), pMsg->mC.c_str(), pMsg->mD.c_str()), false);
        break;
    }
    case 0x56d09b3: {
        IRequestMessage* pRequest = (IRequestMessage*)pMessage;
        IResponseCallback* pCallback = pRequest->GetCallback();
        int value = *cIntVariant(pRequest->GetRequest()->GetValue(0)).GetPtr();
        mbShutdownInProgress = value != 0;
        pCallback->Complete(0);
        break;
    }
    case 0x5d313c7:
        ((SP::cPollinator*)this)->CancelTransactions(*(uint32_t*)pMessage);
        break;
    case 0x5fff3ff:
        if (mbPollinationEnabled && pMessage) {
            cPairMessage* pMsg = (cPairMessage*)pMessage;
            if (mTransactionQueue.Add(new Pollen::cTransaction6166e0(pMsg->GetA(), pMsg->GetB()), false))
                break;
        }
        SP::MessageServer()->MessageSend(0x60ba744, 0, 0);
        break;
    case 0x632d709: {
        UIntPair* it = mAssetStatus.mpBegin;
        UIntPair* end = mAssetStatus.mpEnd;
        for (; it != end; ++it)
            mTransactionQueue.Add(new Pollen::cAssetStatusTransaction(0, it->first, it->second, 0), false);
        break;
    }
    case 0x2ba2010:
    case 0x73e46f6:
    case 0x611a3f72:
        if (mbPollinationEnabled && !mbShutdownInProgress) {
            bool bA = messageID == 0x73e46f6;
            bool bB = messageID == 0x611a3f72;
            EA::ResourceMan::Key key = *(EA::ResourceMan::Key*)pMessage;
            if (mPollinateRequests.insert(key).second) {
                if (mnNextAssetID == 0xffffffffffffffffULL)
                    mUploadQueue.push_back(cUploadRequest(key, bA, bB));
                else
                    HandlePollinateRequest(key, bA, bB);
            }
        }
        break;
    default:
        return true;
    }

    if (mbFlushQueue)
        ((TxnDeque_00610e90*)&mTransactionQueue)->Clear();
    ProcessTransactionQueue();
    return true;
}
}  // namespace SP

// @ 0x00612270
void SP::cPollinator_s0061_2270::ProcessTransactionTick()
{
    struct Local {
        static __forceinline void Post(TxQueue* q, ITx* p)
        {
            if (p) {
                ITx* tx = p;
                p->AddRef();
                AutoTx* const pSlot = q->mpCurrent;
                if (pSlot + 1 != q->mpEnd) {
                    q->mpCurrent = pSlot + 1;
                    if (pSlot) {
                        pSlot->mpObject = p;
                        p->AddRef();
                    }
                } else {
                    q->PushBackSlow((const AutoTx*)&tx);
                }
                p->Release();
            }
        }
        static __forceinline uint32_t Begin(const JobRecord* r) { return r->mPendingBegin; }
    };
    if (!mbEnabled) return;
    if (gpAppProps->mpState->mBlocked != 0) return;

    DateTime dt(EA::DateTime::kTimeFrameUTC);
    dt.Set(EA::DateTime::kTimeFrameUTC);
    dt.FUN_0092e470(9, -mRefreshInterval);
    const u64 now = dt.mnSeconds;

    JobRecord* r;
    JobRecord* pEnd;
    for (r = (JobRecord*)mpRecordsB, pEnd = (JobRecord*)mpRecordsBEnd; r != pEnd; ++r) {
        if (r->mPendingBegin != r->mPendingEnd && ((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->GetAuthorB(r->mKey) < now) {
            void* const pMem = FUN_006158b0(0xf0);
            cTxKind2* const pTx = pMem ? ((cTxKind2*)pMem)->Construct(2, Local::Begin(r), r->mKey) : 0;
            mQueue.Push(pTx, r->mState == 0xb);
        }
    }
    for (r = (JobRecord*)mpRecordsA, pEnd = (JobRecord*)mpRecordsAEnd; r != pEnd; ++r) {
        if (r->mPendingBegin != r->mPendingEnd && ((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->GetAuthorB(r->mKey) < now) {
            void* const pMem = FUN_006158b0(0xf0);
            cTxKind2* const pTx = pMem ? ((cTxKind2*)pMem)->Construct(2, Local::Begin(r), r->mKey) : 0;
            Local::Post(&mQueue, pTx);
        }
    }
    for (r = (JobRecord*)mpRecordsC, pEnd = (JobRecord*)mpRecordsCEnd; r != pEnd; ++r) {
        if (r->mPendingBegin != r->mPendingEnd && ((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->GetAuthorB(r->mKey) < now) {
            void* const pMem = FUN_006158b0(0xf0);
            cTxKind2* const pTx = pMem ? ((cTxKind2*)pMem)->Construct(2, Local::Begin(r), r->mKey) : 0;
            Local::Post(&mQueue, pTx);
        }
    }

    if (((SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory)->GetAuthorB(0xa86067e7) < now) {
        using namespace FunctionalMatch;
        CVec filters;
        U32Range* const pList = mpFilters->GetList();
        for (uint32_t* p = pList->mpBegin; p != pList->mpEnd; ++p) {
            const uint32_t id = *p;
            filters.push_back(Constraint_s0061_2270(0x2dd90af, 0, id));
        }

        KeyVec results;
        IObjectTemplateDB* const pDb = ObjectTemplateDB_0067cb40();
        if (pDb->Query(&results, Constraint_s0061_2270(0, filters), Constraint_s0061_2270(0))) {
            ServerIdVector ids;
            ids.reserve(results.size());
            for (uint32_t i = 0; i < results.size(); ++i) {
                u64 id;
                if (mpAsssetDirectory->GetServerId(results[i], &id, false)) ids.U64Vec::push_back(id);
            }
            U64FixedVec20 batch;
            const u64* pId = ids.mpBegin;
            for (uint32_t i = 0, n = (uint32_t)ids.size(); i < n; ++i, ++pId) {
                batch.push_back(*pId);
                if (batch.size() == 20 || i == n - 1) {
                    void* const pMem = PoolAllocFeedGet(0xf0);
                    cTxFeedGet* const pTx = pMem ? ((cTxFeedGet*)pMem)->Construct(&batch) : 0;
                    Local::Post(&mQueue, pTx);
                    batch.clear();
                }
            }
        }
    }
    ProcessTransactionQueue();
}

// @ 0x00612980
bool FloodHandler::HandleMessage(uint32_t id, void* pMessage)
{
    SP::cPollinator_s0061_2270* pPollinator = SP::Pollinator_0067cb30();
    if (id == 0x269c832) {
        if (mnFlood != 0) {
            pPollinator->mpAsssetDirectory->Flush();
            pPollinator->HandleMessage(0x632d709, 0);
            --mnFlood;
            return true;
        }
        FloodHandler* const pCheat = ((uint32_t)this - 0x10) ? this : 0;
        FloodHandler* const& pHandler = pCheat; EA::Messaging::Server* const pServer = SP::MessageServer();
        pServer->RemoveHandler((EA::Messaging::IHandler*)pHandler, 0x269c832, -9999);
        pPollinator->ProcessTransactionTick();
    }
    return true;
}
