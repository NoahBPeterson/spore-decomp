// src/game/UTFSpore_Win32/EAMessage.cpp
// Object file: UTFSpore_Win32/EAMessage.obj.

#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include <new>
#include "EA/Messaging/Server.h"
#include "EA/Messaging/MessageQueue.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/Thread/Mutex.h"
#include "EA/LimitStopwatch.h"
struct VMHash {  // defined in SPAudio/SPAudioVoiceManagerEAPD.cpp
    unsigned int erase(unsigned int const&);  // 0x00a460d0
};
void operator delete[](void*);  // 0x00f47380
struct StarDeque {  // defined in SPGonzago/SPStarmap.cpp
    void clear();  // 0x00996460
};
struct Rec20;
extern "C" Rec20* FUN_00c50ad0(Rec20*, Rec20*, Rec20*) throw(...);  // 0x00c50ad0

typedef EA::Messaging::MessageQueue::Message Message;
typedef EA::Messaging::Server::HandlerInfo HandlerInfo;
typedef eastl::ListNode<HandlerInfo> HandlerListNode;
typedef eastl::list<HandlerInfo, eastl::allocator> HandlerInfoList;
typedef eastl::hash_map<unsigned int, HandlerInfoList*, eastl::hash<unsigned int>, eastl::equal_to<unsigned int>, eastl::allocator, 0> HandlerInfoMap;
typedef eastl::hash_node<eastl::pair<const unsigned int, HandlerInfoList*> > HandlerMapNode;
typedef eastl::deque<Message, eastl::allocator, 8> MessageDequeBase;
typedef eastl::DequeIterator<Message, Message*, Message&, 8> MessageDequeIterBase;

// unnamed retail callees and globals (address in the comment)
extern "C" void* uninitialized_copy_Rec20(void* first, void* last, void* dst) throw(...);                        // 0x00951bb0
extern "C" __declspec(dllimport) void* memmove(void* dst, const void* src, unsigned int n);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);

unsigned int g_MutexLockTimeout = 0xffffffff;     // 0x01427918
extern void*        g_ServerVftable;        // 0x01427920
extern void*        g_154df28;     // 0x0154df28
extern float        g_DefaultMaxLoadFactor; // 0x01485720 (1.0f)
extern float        g_DefaultGrowthFactor;  // 0x01470f1c (2.0f)

static const char* const kAllocFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// External hashtable / deque helpers defined in other TUs
extern void HashtableFind(void* table, void* outIter, const unsigned int* key);               // 0x00645ed0
extern void HashtableEraseKey(void* table, const unsigned int* key);                          // 0x00a460d0
extern void HashtableInsertNode(void* table, void* listPtr, const unsigned int* key, void* hint); // 0x00902290
extern void DequeClearStorage(void* deque);                                                   // 0x00996460

static inline void CopyMessage(Message& dst, const Message& src)
{
    dst.mId = src.mId;
    dst.mpMessageRC = src.mpMessageRC;
    dst.mpHandlerRC = src.mpHandlerRC;
    dst.mnPriority = src.mnPriority;
    dst.mpHandlerFunction = src.mpHandlerFunction;
    dst.mpHandlerFunctionContext = src.mpHandlerFunctionContext;
}

static inline void CopyHandlerInfo(HandlerInfo& dst, const HandlerInfo& src)
{
    dst.mpHandler = src.mpHandler;
    dst.mnPriority = src.mnPriority;
    *reinterpret_cast<int*>(&dst.mbRefCounted) = *reinterpret_cast<const int*>(&src.mbRefCounted);
    dst.mpHandlerFunction = src.mpHandlerFunction;
    dst.mpHandlerFunctionContext = src.mpHandlerFunctionContext;
}

struct HashMapIter {
    HandlerMapNode* mpNode;
    HandlerMapNode** mpBucket;
    HashMapIter() {}
    HashMapIter(const HashMapIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    HashMapIter(HandlerMapNode** b) : mpNode(*b), mpBucket(b) {}
    HashMapIter(HandlerMapNode* n, HandlerMapNode** b) : mpNode(n), mpBucket(b) {}
};

struct HashInsertResult {
    HashMapIter first;
    bool second;
};

struct HashTrueType {
};

struct HashValPair {
    unsigned int first;
    HandlerInfoList* second;
    HashValPair(unsigned int k, HandlerInfoList* v) : first(k), second(v) {}
};

struct WideHashtable { void DoFreeNodes(void** ppBuckets, unsigned nBuckets); };  // 0x00693230

struct HashTableOps : public HandlerInfoMap {
    void find(void* outIter, const unsigned int* key);                  // 0x00645ed0
    __declspec(noalias) void findNoAlias(void* outIter, const unsigned int* key) const; // 0x00645ed0
    HashInsertResult insertValue(const HashValPair& val, HashTrueType); // 0x00902290
    HashMapIter end() { return HashMapIter(mpBucketArray + mnBucketCount); }
};

namespace EA { namespace Thread {
struct MutexParameters;
class Mutex_s0092_15c0 {
public:
    Mutex_s0092_15c0(const MutexParameters* p, bool bDefault);  // 0x009222a0
};
}}

struct ServerCtorHelper : public EA::Messaging::Server {
    EA::Messaging::Server* ctor_impl(); // 0x00884a20
};

struct MapIterArg {
    HandlerMapNode* mpNode;
    HandlerMapNode** mpBucket;
    MapIterArg(HandlerMapNode* n, HandlerMapNode** b) : mpNode(n), mpBucket(b) {}
    MapIterArg(const MapIterArg& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct HashEraseOps : public HandlerInfoMap {
    __declspec(noalias) int* eraseIter(int* out, MapIterArg it); // 0x01068380
};

struct DequeClearOps : public MessageDequeBase {
};

struct ServerDtorHelper : public EA::Messaging::Server {
    void dtor_impl(); // 0x00884fb0
};

struct DequeFalseTag { DequeFalseTag() {} };

static inline int DequeIterDiff(const MessageDequeIterBase& a, const MessageDequeIterBase& b)
{
    return (int)(8 * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1)) + (int)(a.mpCurrent - a.mpBegin) + (int)(b.mpEnd - b.mpCurrent);
}

struct DequeDecrement {};

struct MessageDequeIter : public MessageDequeIterBase {
    MessageDequeIter() {}
    MessageDequeIter(const MessageDequeIterBase& x, DequeDecrement)
    {
        mpCurrent = x.mpCurrent;
        mpBegin = x.mpBegin;
        mpEnd = x.mpEnd;
        mpCurrentArrayPtr = x.mpCurrentArrayPtr;
        dec();
    }
    MessageDequeIter(const MessageDequeIter& o)
    {
        mpCurrent = o.mpCurrent;
        mpBegin = o.mpBegin;
        mpEnd = o.mpEnd;
        mpCurrentArrayPtr = o.mpCurrentArrayPtr;
    }
    MessageDequeIter& operator=(const MessageDequeIter& o)
    {
        mpCurrent = o.mpCurrent;
        mpBegin = o.mpBegin;
        mpEnd = o.mpEnd;
        mpCurrentArrayPtr = o.mpCurrentArrayPtr;
        return *this;
    }
    __declspec(noalias) void* moveForward(MessageDequeIter* ret, const MessageDequeIter* second, const MessageDequeIter* next, DequeFalseTag tag); // 0x00884ed0
    __declspec(noalias) void moveBackward(MessageDequeIter* dst, const MessageDequeIter* end2, DequeFalseTag tag);                // 0x00884f40
    MessageDequeIter& advanceBy(int n);
    MessageDequeIter& inc()
    {
        ++mpCurrent;
        if (mpCurrent == mpEnd) {
            ++mpCurrentArrayPtr;
            mpCurrent = *mpCurrentArrayPtr;
            mpEnd = mpCurrent + 8;
            mpBegin = mpCurrent;
        }
        return *this;
    }
    MessageDequeIter& next()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 8;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    MessageDequeIter& dec()
    {
        if (mpCurrent == mpBegin) {
            --mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 8;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
    MessageDequeIter add(int n) const;
    __declspec(noalias) MessageDequeIter* addInto(MessageDequeIter* out, int n) const; // 0x00883d90
    void SetSubarray(Message** pNewArrayPtr)
    {
        mpCurrentArrayPtr = pNewArrayPtr;
        mpBegin = *pNewArrayPtr;
        mpEnd = mpBegin + 8;
    }
};

struct HandlerListIter {
    HandlerListNode* mpNode;
    HandlerListIter() {}
    HandlerListIter(HandlerListNode* n) : mpNode(n) {}
};

struct ListIterArg {
    HandlerListNode* mpNode;
    ListIterArg(HandlerListNode* n) : mpNode(n) {}
    ListIterArg(const ListIterArg& o) : mpNode(o.mpNode) {}
};

struct HandlerListOps : public HandlerInfoList {
    __declspec(noinline) void initFirst(HandlerListNode* list, const HandlerInfo* info);  // 0x00883d30
    __declspec(noinline) HandlerListIter insertBefore(ListIterArg position, const HandlerInfo& info); // 0x00884260
};

struct MessageDeque : public MessageDequeBase {
    unsigned int size() const { return (unsigned int)DequeIterDiff(mItEnd, mItBegin); }
    void init(int n);                                                       // 0x00883f10
    void grow(unsigned int n, int side);                                    // 0x00883de0
    void pushFrontAux(const Message* value);                                // 0x008842e0
    void pushBackAux(const Message* value);                                 // 0x00884390
    void pushFront(const Message* value);                                   // 0x008848a0
    void pushBack(const Message* value);                                    // 0x008848e0
    MessageDequeIter insert(MessageDequeIter position, const Message* value); // 0x00885610
    MessageDequeIter DoInsertValue(MessageDequeIter position, const Message* value); // 0x00885010
    void destroy();                                                         // 0x008841f0
};

// fixed_vector<HandlerInfo, 128>: the handlers are copied here so they can be called without the lock
struct HandlerStackVector {
    HandlerInfo* mpBegin;     // +0x00
    HandlerInfo* mpEnd;       // +0x04
    HandlerInfo* mpCapacity;  // +0x08
    int mAllocator;           // +0x0c (empty overflow allocator, never written)
    HandlerInfo* mpStackBase; // +0x10
    int mBufferPad;           // +0x14 (never written)
    char mBuffer[128 * sizeof(HandlerInfo)]; // +0x18
    void insertAt(HandlerInfo* pos, HandlerInfo* val); // 0x00884d90
    void push_back(HandlerInfo& value)
    {
        if (mpEnd < mpCapacity) {
            HandlerInfo* p = mpEnd++;
            if (p != 0)
                CopyHandlerInfo(*p, value);
        }
        else
            insertAt(mpEnd, &value);
    }
};

struct HashNodeBase {
    void*         mFirst;   // +0x00
    void*         mSecond;  // +0x04
    HashNodeBase* mpNext;   // +0x08
};

struct HashTableEraser {
    void* m00;
    void* m04;
    void* m08;
    unsigned int mnElementCount;
    int* eraseNode(int* out, HashNodeBase* self, HashNodeBase* root); // 0x01068380
};

// @ 0x00883880
int EA::Messaging::Server::GetOption(int option) const
{
    switch (option) {
    case 1: return this->mbThreadSafetyEnabled != false;
    case 2: return this->mbReentrantSafetyEnabled != false;
    case 3: return this->mbQueueProcessingEnabled != false;
    case 4: return this->mbClearQueueEnabled != false;
    case 5: return this->mbRefCountEnabled != false;
    case 6: return this->mbTraceEnabled != false;
    default: return 0;
    }
}

// @ 0x00883910
void EA::Messaging::Server::SetOption(int option, int value)
{
    switch (option) {
    case 1: this->mbThreadSafetyEnabled = value != 0; return;
    case 2: this->mbReentrantSafetyEnabled = value != 0; return;
    case 3: this->mbQueueProcessingEnabled = value != 0; return;
    case 4: this->mbClearQueueEnabled = value != 0; return;
    case 5: this->mbRefCountEnabled = value != 0; return;
    case 6: this->mbTraceEnabled = value != 0; return;
    }
}

// @ 0x008839a0
void EA::Messaging::Server::AddHandler(EA::Messaging::IHandler* handler, unsigned int id)
{
    if (handler != 0) {
        HandlerInfo info;
        info.mpHandler = handler;
        info.mnPriority = 0;
        info.mbRefCounted = false;
        info.mpHandlerFunction = 0;
        info.mpHandlerFunctionContext = 0;
        this->AddHandlerInternal(info, id);
    }
}

// @ 0x008839e0
void EA::Messaging::Server::AddHandler(EA::Messaging::IHandlerRC* handler, unsigned int id)
{
    if (handler != 0) {
        HandlerInfo info;
        info.mpHandler = handler;
        info.mnPriority = 0;
        info.mbRefCounted = true;
        info.mpHandlerFunction = 0;
        info.mpHandlerFunctionContext = 0;
        if (this->mbRefCountEnabled)
            handler->AddRef();
        this->AddHandlerInternal(info, id);
    }
}

// @ 0x00883a30
void EA::Messaging::Server::AddHandlerFunction(bool (__cdecl *fn)(unsigned int, void*, void*), void* ctx, unsigned int id, bool refcounted, int priority)
{
    if (fn != 0) {
        HandlerInfo info;
        info.mpHandler = 0;
        info.mpHandlerFunction = reinterpret_cast<void (*)()>(fn);
        info.mpHandlerFunctionContext = ctx;
        info.mnPriority = priority;
        info.mbRefCounted = refcounted;
        if (this->mbRefCountEnabled && refcounted)
            fn(1, 0, info.mpHandlerFunctionContext);
        this->AddHandlerInternal(info, id);
    }
}

// @ 0x00883ab0
int EA::Messaging::Server::Lock(bool lock)
{
    if (this->mbThreadSafetyEnabled) {
        if (lock) {
            this->mHandlerInfoMapMutex.Lock(g_MutexLockTimeout);
            return this->mQueueMutex.Lock(g_MutexLockTimeout);
        }
        this->mHandlerInfoMapMutex.Unlock();
        return this->mQueueMutex.Unlock();
    }
    return 0;
}

// @ 0x00883b00
MessageDequeIter& MessageDequeIter::advanceBy(int n)
{
    const int subarrayPosition = (int)((this->mpCurrent - this->mpBegin) + n);
    if ((unsigned)subarrayPosition < 8u) {
        this->mpCurrent += n;
    }
    else {
        const int subarrayIndex = (((16777216 + subarrayPosition) / 8)) - (16777216 / 8);
        this->SetSubarray(this->mpCurrentArrayPtr + subarrayIndex);
        this->mpCurrent = this->mpBegin + (subarrayPosition - (subarrayIndex * 8));
    }
    return *this;
}

// the same iterator over the element's words (six to an element, 0x30 to a block)
struct DequeWordIter_00883b80 {
    unsigned int* mpCurrent; unsigned int* mpBegin; unsigned int* mpEnd; unsigned int** mpCurrentArrayPtr;
};

// @ 0x00883b80
MessageDequeIter* DequeCopyForward(MessageDequeIter* out, MessageDequeIter first, MessageDequeIter last, MessageDequeIter result)
{
    while (first.mpCurrent != last.mpCurrent) {
        const unsigned int* const from = ((DequeWordIter_00883b80&)first).mpCurrent;
        ((DequeWordIter_00883b80&)result).mpCurrent[0] = from[0];
        ((DequeWordIter_00883b80&)result).mpCurrent[1] = from[1];
        ((DequeWordIter_00883b80&)result).mpCurrent[2] = from[2];
        ((DequeWordIter_00883b80&)result).mpCurrent[3] = from[3];
        ((DequeWordIter_00883b80&)result).mpCurrent[4] = from[4];
        ((DequeWordIter_00883b80&)result).mpCurrent[5] = from[5];
        ((DequeWordIter_00883b80&)result).mpCurrent += 6;
        if (((DequeWordIter_00883b80&)result).mpCurrent == ((DequeWordIter_00883b80&)result).mpEnd) {
            ((DequeWordIter_00883b80&)result).mpCurrentArrayPtr += 1;
            ((DequeWordIter_00883b80&)result).mpBegin = *((DequeWordIter_00883b80&)result).mpCurrentArrayPtr;
            ((DequeWordIter_00883b80&)result).mpEnd = ((DequeWordIter_00883b80&)result).mpBegin + 0x30;
            ((DequeWordIter_00883b80&)result).mpCurrent = ((DequeWordIter_00883b80&)result).mpBegin;
        }
        ((DequeWordIter_00883b80&)first).mpCurrent += 6;
        if (((DequeWordIter_00883b80&)first).mpCurrent == ((DequeWordIter_00883b80&)first).mpEnd) {
            ((DequeWordIter_00883b80&)first).mpCurrentArrayPtr += 1;
            ((DequeWordIter_00883b80&)first).mpBegin = *((DequeWordIter_00883b80&)first).mpCurrentArrayPtr;
            ((DequeWordIter_00883b80&)first).mpEnd = ((DequeWordIter_00883b80&)first).mpBegin + 0x30;
            ((DequeWordIter_00883b80&)first).mpCurrent = ((DequeWordIter_00883b80&)first).mpBegin;
        }
    }
    *out = result;
    return out;
}

// @ 0x00883c60
MessageDequeIter* DequeCopyBackward(MessageDequeIter* out, MessageDequeIter first, MessageDequeIter last, MessageDequeIter result)
{
    DequeWordIter_00883b80& from = (DequeWordIter_00883b80&)last;
    DequeWordIter_00883b80& to = (DequeWordIter_00883b80&)result;
    while (last.mpCurrent != first.mpCurrent) {
        if (from.mpCurrent == from.mpBegin) {
            from.mpBegin = *--from.mpCurrentArrayPtr;
            from.mpEnd = from.mpBegin + 0x30;
            from.mpCurrent = from.mpEnd;
        }
        from.mpCurrent -= 6;
        if (to.mpCurrent == to.mpBegin) {
            to.mpBegin = *--to.mpCurrentArrayPtr;
            to.mpEnd = to.mpBegin + 0x30;
            to.mpCurrent = to.mpEnd;
        }
        to.mpCurrent -= 6;
        const unsigned int* const source = from.mpCurrent;
        to.mpCurrent[0] = source[0];
        to.mpCurrent[1] = source[1];
        to.mpCurrent[2] = source[2];
        to.mpCurrent[3] = source[3];
        to.mpCurrent[4] = source[4];
        to.mpCurrent[5] = source[5];
    }
    *out = result;
    return out;
}

// @ 0x00883d30
void HandlerListOps::initFirst(HandlerListNode* list, const HandlerInfo* info)
{
    HandlerListNode* node = static_cast<HandlerListNode*>(operator new[](sizeof(HandlerListNode), "EASTL", 0, 0, kAllocFile, 0xd1));
    if (&node->mValue != 0)
        CopyHandlerInfo(node->mValue, *info);
    node->mpNext = list;
    node->mpPrev = list->mpPrev;
    list->mpPrev->mpNext = node;
    list->mpPrev = node;
}

// @ 0x00883d90
MessageDequeIter MessageDequeIter::add(int n) const
{
    MessageDequeIter tmp = *this;
    return tmp.advanceBy(n);
}

template <typename T>
static __forceinline const T& MaxOf_00883de0(const T& a, const T& b)
{
    return (a < b) ? b : a;
}
// DequeIterator::SetSubarray: the block pointer, then that block's begin and end
static __forceinline void SetSubarray_00883de0(MessageDequeIterBase& it, Message** block)
{
    it.mpCurrentArrayPtr = block;
    it.mpBegin = *block;
    it.mpEnd = it.mpBegin + 8;
}

// @ 0x00883de0
void MessageDeque::grow(unsigned int n, int side)
{
    const unsigned int usedCount = (unsigned int)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned int needed = usedCount + n;
    Message** dest;
    if (mnPtrArraySize <= needed * 2) {
        const unsigned int newSize = mnPtrArraySize + MaxOf_00883de0(mnPtrArraySize, n) + 2;
        Message** const newArray = static_cast<Message**>(operator new[](newSize * sizeof(Message*), "EASTL", 0, 0, kAllocFile, 0xd1));
        Message** const first = mItBegin.mpCurrentArrayPtr;
        Message** const oldArray = mpPtrArray;
        const int front = ((char*)first - (char*)oldArray) >> 2;
        dest = newArray + (front + (side == 0 ? n : 0));
        if (oldArray)
            memcpy(dest, first, (unsigned int)((char*)mItEnd.mpCurrentArrayPtr - (char*)first) + sizeof(Message*));
        if (mpPtrArray)
            operator delete[](mpPtrArray);
        mpPtrArray = newArray;
        mnPtrArraySize = newSize;
    } else {
        dest = mpPtrArray + (((mnPtrArraySize - needed) >> 1) + (side == 0 ? n : 0));
        if (dest < mItBegin.mpCurrentArrayPtr)
            memcpy(dest, mItBegin.mpCurrentArrayPtr, (unsigned int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(Message*));
        else
            memmove(dest + (usedCount - (((int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + (int)sizeof(Message*)) >> 2)),
                    mItBegin.mpCurrentArrayPtr, (unsigned int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(Message*));
    }
    SetSubarray_00883de0(mItBegin, dest);
    SetSubarray_00883de0(mItEnd, dest + usedCount - 1);
}

// @ 0x00883f10
void MessageDeque::init(int n)
{
    unsigned int k = ((unsigned int)n >> 3) + 1;
    unsigned int c = k + 2;
    unsigned int eight = 8;
    const unsigned int* pcap = (c > eight) ? &c : &eight;
    this->mnPtrArraySize = *pcap;

    this->mpPtrArray = static_cast<Message**>(operator new[]((int)(this->mnPtrArraySize * 4), "EASTL", 0, 0, kAllocFile, 0xd1));
    Message** p = this->mpPtrArray + ((this->mnPtrArraySize - k) >> 1);
    Message** pe = p + k;
    for (Message** q = p; q < pe; ++q)
        *q = static_cast<Message*>(operator new[](0xc0, "EASTL", 0, 0, kAllocFile, 0xd1));

    this->mItBegin.mpCurrentArrayPtr = p;
    this->mItBegin.mpBegin = *p;
    this->mItBegin.mpEnd = this->mItBegin.mpBegin + 8;
    this->mItBegin.mpCurrent = this->mItBegin.mpBegin;
    this->mItEnd.mpCurrentArrayPtr = pe - 1;
    this->mItEnd.mpBegin = *this->mItEnd.mpCurrentArrayPtr;
    this->mItEnd.mpEnd = this->mItEnd.mpBegin + 8;
    this->mItEnd.mpCurrent = this->mItEnd.mpBegin + (n & 7);
}

struct LimitStopwatchLocal : public EA::Stopwatch {
    unsigned long long mnEndTime;
    LimitStopwatchLocal(int units, bool start) : EA::Stopwatch(units, start) {}
};

// @ 0x00884100
unsigned int EA::Messaging::Server::ProcessQueue(unsigned int threshold, unsigned int maxCount, unsigned int timeout)
{
    unsigned int count = 0;
    unsigned int total = 0;
    if (this->mbQueueProcessingEnabled) {
        LimitStopwatchLocal sw(EA::Stopwatch::kUnitsMilliseconds, false);
        reinterpret_cast<EA::LimitStopwatch*>(&sw)->SetTimeLimit(timeout, true);
        for (; count < maxCount; ++count) {
            MessageDeque& q = static_cast<MessageDeque&>(this->mQueue.mQueue);
            MessageDequeIter& itB = static_cast<MessageDequeIter&>(q.mItBegin);
            if (((((unsigned int)(q.mItEnd.mpCurrentArrayPtr - itB.mpCurrentArrayPtr) - 1u) * 8u)
                + (int)(itB.mpEnd - itB.mpCurrent)
                + (int)(q.mItEnd.mpCurrent - q.mItEnd.mpBegin)) == 0)
                break;
            total += this->ProcessQueue();
            if (count > threshold) {
                long long now;
                QueryPerformanceCounter(&now);
                long long remain = (long long)sw.mnEndTime - now;
                if (remain < 0)
                    break;
            }
        }
    }
    return total;
}

// @ 0x00884260
HandlerListIter HandlerListOps::insertBefore(ListIterArg position, const HandlerInfo& info)
{
    HandlerListNode* node = static_cast<HandlerListNode*>(operator new[](sizeof(HandlerListNode), "EASTL", 0, 0, kAllocFile, 0xd1));
    if (&node->mValue != 0)
        CopyHandlerInfo(node->mValue, info);
    node->mpNext = position.mpNode;
    node->mpPrev = position.mpNode->mpPrev;
    position.mpNode->mpPrev->mpNext = node;
    position.mpNode->mpPrev = node;
    return HandlerListIter(node);
}

// @ 0x008842e0
void MessageDeque::pushFrontAux(const Message* value)
{
    Message v;
    CopyMessage(v, *value);
    if (this->mItBegin.mpCurrentArrayPtr == this->mpPtrArray)
        this->grow(1, 0);
    Message* node = static_cast<Message*>(operator new[](0xc0, "EASTL", 0, 0, kAllocFile, 0xd1));
    this->mItBegin.mpCurrentArrayPtr[-1] = node;
    static_cast<MessageDequeIter&>(this->mItBegin).SetSubarray(this->mItBegin.mpCurrentArrayPtr - 1);
    this->mItBegin.mpCurrent = this->mItBegin.mpEnd - 1;
    Message* cur = this->mItBegin.mpCurrent;
    if (cur != 0) {
        *(volatile unsigned int*)&cur->mId = v.mId;
        *(EA::Messaging::IMessageRC* volatile*)&cur->mpMessageRC = v.mpMessageRC;
        *(EA::Messaging::IHandlerRC* volatile*)&cur->mpHandlerRC = v.mpHandlerRC;
        *(volatile int*)&cur->mnPriority = v.mnPriority;
        cur->mpHandlerFunction = v.mpHandlerFunction;
        cur->mpHandlerFunctionContext = v.mpHandlerFunctionContext;
    }
}

// @ 0x00884390
void MessageDeque::pushBackAux(const Message* value)
{
    Message v;
    CopyMessage(v, *value);
    if ((int)(this->mItEnd.mpCurrentArrayPtr - this->mpPtrArray) + 1 >= (int)this->mnPtrArraySize)
        this->grow(1, 1);
    Message* node = static_cast<Message*>(operator new[](0xc0, "EASTL", 0, 0, kAllocFile, 0xd1));
    this->mItEnd.mpCurrentArrayPtr[1] = node;
    Message* cur = this->mItEnd.mpCurrent;
    if (cur != 0)
    {
        *(volatile unsigned int*)&cur->mId = v.mId;
        *(EA::Messaging::IMessageRC* volatile*)&cur->mpMessageRC = v.mpMessageRC;
        *(EA::Messaging::IHandlerRC* volatile*)&cur->mpHandlerRC = v.mpHandlerRC;
        *(volatile int*)&cur->mnPriority = v.mnPriority;
        cur->mpHandlerFunction = v.mpHandlerFunction;
        cur->mpHandlerFunctionContext = v.mpHandlerFunctionContext;
    }
    static_cast<MessageDequeIter&>(this->mItEnd).SetSubarray(this->mItEnd.mpCurrentArrayPtr + 1);
    this->mItEnd.mpCurrent = this->mItEnd.mpBegin;
}

// @ 0x00884550
bool EA::Messaging::MessageQueue::GetNextMessage(Message& out)
{
    MessageDequeIterBase& it = this->mQueue.mItBegin;
    Message* p = this->mQueue.mItBegin.mpCurrent;
    if (p != this->mQueue.mItEnd.mpCurrent) {
        CopyMessage(out, *p);
        Message* next = this->mQueue.mItBegin.mpCurrent + 1;
        if (next != this->mQueue.mItBegin.mpEnd) {
            this->mQueue.mItBegin.mpCurrent = next;
            return true;
        }
        if (this->mQueue.mItBegin.mpBegin != 0)
            operator delete[](this->mQueue.mItBegin.mpBegin);
        Message** a = this->mQueue.mItBegin.mpCurrentArrayPtr + 1;
        this->mQueue.mItBegin.mpCurrentArrayPtr = a;
        Message* nb = a[0];
        this->mQueue.mItBegin.mpBegin = nb;
        this->mQueue.mItBegin.mpEnd = nb + 8;
        it.mpCurrent = it.mpBegin;
        return true;
    }
    return false;
}

// @ 0x00883aa0 (RemoveHandlerFunction is the same code, folded onto this address)
bool EA::Messaging::Server::RemoveHandler(EA::Messaging::IHandler* handler, unsigned int id, int priority)
{
    return RemoveHandlerInternal(handler, id, priority);
}

// @ 0x008845d0
bool EA::Messaging::Server::RemoveHandlerInternal(void* handler, unsigned int id, int priority)
{
    bool found = false;
    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Lock(g_MutexLockTimeout);

    HandlerMapNode* it[2];
    HashTableOps* tbl = static_cast<HashTableOps*>(&this->mHandlerInfoMap);
    tbl->find(it, &id);
    if (it[0] != tbl->mpBucketArray[tbl->mnBucketCount]) {
        HandlerInfoList* list = it[0]->mValue.second;
        HandlerListNode* head = static_cast<HandlerListNode*>(&list->mNode);
        for (HandlerListNode* p = static_cast<HandlerListNode*>(head->mpNext); p != head; p = static_cast<HandlerListNode*>(p->mpNext)) {
            HandlerInfo* h = &p->mValue;
            if ((h->mpHandler == handler || h->mpHandlerFunction == handler) &&
                (priority == -9999 || h->mnPriority == priority)) {
                if (this->mbRefCountEnabled && h->mbRefCounted) {
                    if (h->mpHandler != 0)
                        static_cast<EA::Messaging::IHandlerRC*>(h->mpHandler)->Release();
                    else
                        reinterpret_cast<void (*)(int, int, void*)>(h->mpHandlerFunction)(
                            2, 0, h->mpHandlerFunctionContext);
                }
                found = true;
                if (p != head) {
                    p = static_cast<HandlerListNode*>(p->mpNext);
                    eastl::ListNodeBase* dead = p->mpPrev;
                    dead->mpPrev->mpNext = dead->mpNext;
                    dead->mpNext->mpPrev = dead->mpPrev;
                    operator delete[](dead);
                    if (head->mpNext == head) {
                        _ReadWriteBarrier();
                        eastl::ListNodeBase* q = head->mpNext;
                        while (q != head) {
                            eastl::ListNodeBase* cur = q;
                            q = q->mpNext;
                            operator delete[](cur);
                        }
                        operator delete[](list);
                        ((::VMHash*)tbl)->erase((*(unsigned int const*)(&id)));
                    }
                }
                break;
            }
        }
    }

    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Unlock();
    return found;
}

// @ 0x00884700 ?ProcessQueue@Server@Messaging@EA@@UAEIXZ
unsigned int EA::Messaging::Server::ProcessQueue()
{
    unsigned int processed = 0;
    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Lock(g_MutexLockTimeout);

    const unsigned int size = static_cast<MessageDeque&>(this->mQueue.mQueue).size();
    unsigned long long target = (unsigned long long)size + this->mnQueueProcessedMessageCount;

    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Unlock();

    Message msg;
    do {
        if (this->mbThreadSafetyEnabled)
            this->mQueueMutex.Lock(g_MutexLockTimeout);
        bool got = this->mQueue.GetNextMessage(msg);
        if (got) {
            ++this->mnQueueProcessedMessageCount;
            ++processed;
        }
        if (this->mbThreadSafetyEnabled)
            this->mQueueMutex.Unlock();
        if (!got)
            break;

        if (msg.mpHandlerRC != 0) {
            msg.mpHandlerRC->HandleMessage(msg.mId, msg.mpMessageRC);
            if (this->mbRefCountEnabled)
                msg.mpHandlerRC->Release();
        } else if (msg.mpHandlerFunction != 0) {
            reinterpret_cast<void (*)(unsigned int, void*, void*)>(msg.mpHandlerFunction)(
                msg.mId, msg.mpMessageRC, msg.mpHandlerFunctionContext);
            if (this->mbRefCountEnabled)
                reinterpret_cast<void (*)(int, int, void*)>(msg.mpHandlerFunction)(
                    2, 0, msg.mpHandlerFunctionContext);
        } else {
            this->MessageSend(msg.mId, msg.mpMessageRC, 0);
        }

        if (msg.mpMessageRC != 0 && this->mbRefCountEnabled)
            msg.mpMessageRC->Release();

    } while (this->mbClearQueueEnabled || this->mnQueueProcessedMessageCount < target);
    return processed;
}

// @ 0x008848a0
void MessageDeque::pushFront(const Message* value)
{
    Message* cur = this->mItBegin.mpCurrent;
    if (cur != this->mItBegin.mpBegin) {
        Message* p = cur - 1;
        this->mItBegin.mpCurrent = p;
        if (p != 0)
            CopyMessage(*p, *value);
        return;
    }
    this->pushFrontAux(value);
}

// @ 0x008848e0
void MessageDeque::pushBack(const Message* value)
{
    Message* cur = this->mItEnd.mpCurrent;
    Message* next = cur + 1;
    if (next != this->mItEnd.mpEnd) {
        this->mItEnd.mpCurrent = next;
        if (cur != 0)
            CopyMessage(*cur, *value);
        return;
    }
    this->pushBackAux(value);
}

// The default constructors of the server's eastl members, inline in its own constructor.
struct QueueIteratorConstructor : MessageDequeIterBase {
    QueueIteratorConstructor()
    {
        mpCurrent = 0;
        mpBegin = 0;
        mpEnd = 0;
        mpCurrentArrayPtr = 0;
    }
};

struct QueueConstructor : MessageDeque {
    QueueConstructor()
    {
        mpPtrArray = 0;
        mnPtrArraySize = 0;
        ((QueueIteratorConstructor*)&mItBegin)->QueueIteratorConstructor::QueueIteratorConstructor();
        ((QueueIteratorConstructor*)&mItEnd)->QueueIteratorConstructor::QueueIteratorConstructor();
        init(0);
    }
};

struct RehashPolicyConstructor : eastl::prime_rehash_policy {
    RehashPolicyConstructor(float fMaxLoadFactor = 1.0f)
    {
        mfMaxLoadFactor = fMaxLoadFactor;
        mfGrowthFactor = 2.0f;
        mnNextResize = 0;
    }
};

struct HandlerMapConstructor : HandlerInfoMap {
    HandlerMapConstructor()
    {
        ((RehashPolicyConstructor*)&mRehashPolicy)->RehashPolicyConstructor::RehashPolicyConstructor();
        reset();
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = reinterpret_cast<HandlerMapNode**>(&g_154df28);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};

// @ 0x00884a20
EA::Messaging::Server* ServerCtorHelper::ctor_impl()
{
    EA::Messaging::Server* self = this;
    *(void***)self = &g_ServerVftable;
    ((QueueConstructor*)&self->mQueue.mQueue)->QueueConstructor::QueueConstructor();
    // Placement-construct mutexes via helper or direct call
    ((EA::Thread::Mutex_s0092_15c0*)&self->mQueueMutex)->EA::Thread::Mutex_s0092_15c0::Mutex_s0092_15c0(0, true);
    self->mnQueueProcessedMessageCount = 0;
    ((HandlerMapConstructor*)&self->mHandlerInfoMap)->HandlerMapConstructor::HandlerMapConstructor();
    ((EA::Thread::Mutex_s0092_15c0*)&self->mHandlerInfoMapMutex)->EA::Thread::Mutex_s0092_15c0::Mutex_s0092_15c0(0, true);
    self->mbThreadSafetyEnabled = true;
    self->mbReentrantSafetyEnabled = true;
    self->mbQueueProcessingEnabled = true;
    self->mbClearQueueEnabled = true;
    self->mbRefCountEnabled = true;
    self->mbTraceEnabled = true;
    return self;
}

// @ 0x00884ae0
bool EA::Messaging::Server::Shutdown()
{
    union { int itbuf[4]; Message* e; } u;
    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Lock(g_MutexLockTimeout);

    while (this->mHandlerInfoMap.mnElementCount != 0) {
        HandlerMapNode** buckets = this->mHandlerInfoMap.mpBucketArray;
        HandlerMapNode** slot = buckets;
        HandlerMapNode* node = *slot;
        if (node == 0) {
            slot += 1;
            while (*slot == 0)
                ++slot;
            node = *slot;
        }
        HandlerInfoList* list = node->mValue.second;
        MapIterArg it(node, slot);
        static_cast<HashEraseOps&>(this->mHandlerInfoMap).eraseIter(u.itbuf, it);

        if (list != 0) {
            HandlerListNode* head = static_cast<HandlerListNode*>(&list->mNode);
            HandlerListNode* p = static_cast<HandlerListNode*>(head->mpNext);
            while (p != head) {
                struct {
                    EA::Messaging::IHandler* mpHandler;
                    volatile int mnPriority;
                    int mbRefCounted;
                    void (*mpHandlerFunction)();
                    void* mpHandlerFunctionContext;
                } info;
                info.mpHandler = p->mValue.mpHandler;
                info.mnPriority = p->mValue.mnPriority;
                info.mbRefCounted = *reinterpret_cast<const int*>(&p->mValue.mbRefCounted);
                info.mpHandlerFunction = p->mValue.mpHandlerFunction;
                info.mpHandlerFunctionContext = p->mValue.mpHandlerFunctionContext;
                p->mpPrev->mpNext = p->mpNext;
                p->mpNext->mpPrev = p->mpPrev;
                operator delete[](p);
                if (this->mbRefCountEnabled && (char)info.mbRefCounted) {
                    if (info.mpHandler != 0)
                        static_cast<EA::Messaging::IHandlerRC*>(info.mpHandler)->Release();
                    else
                        reinterpret_cast<void (*)(int, int, void*)>(info.mpHandlerFunction)(
                            2, 0, info.mpHandlerFunctionContext);
                }
                p = static_cast<HandlerListNode*>(head->mpNext);
            }
            eastl::ListNodeBase* q = head->mpNext;
            while (q != head) {
                eastl::ListNodeBase* cur = q;
                q = q->mpNext;
                operator delete[](cur);
            }
            operator delete[](head);
        }
    }

    if (this->mbThreadSafetyEnabled) {
        this->mHandlerInfoMapMutex.Unlock();
        this->mQueueMutex.Lock(g_MutexLockTimeout);
    }

    DequeClearOps* dq = static_cast<DequeClearOps*>(&this->mQueue.mQueue);
    u.e = dq->mItEnd.mpCurrent;
    Message*& e = u.e;
    Message* b = dq->mItBegin.mpCurrent;
    Message* en = dq->mItBegin.mpEnd;
    Message** arr = dq->mItBegin.mpCurrentArrayPtr;
    if (b != e) {
        for (;;) {
            if (b->mpMessageRC != 0) {
                b->mpMessageRC->Release();
                b->mpMessageRC = 0;
            }
            ++b;
            if (b == en) {
                ++arr;
                en = *arr + 8;
                b = *arr;
            }
            if (b == e)
                break;
        }
    }
    ((StarDeque*)dq)->clear();

    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Unlock();
    return true;
}

// @ 0x00884c80
void EA::Messaging::Server::AddHandlerInternal(HandlerInfo& info, unsigned int key)
{
    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Lock(g_MutexLockTimeout);

    HashTableOps* ht = static_cast<HashTableOps*>(&this->mHandlerInfoMap);
    HandlerMapNode* node;
    {
        HashMapIter it;
        ht->findNoAlias(&it, &key);
        node = it.mpNode;
    }
    if (node == ht->end().mpNode) {
        HandlerInfoList* mem = static_cast<HandlerInfoList*>(operator new[](sizeof(HandlerInfoList), "Messaging/HIList", 0, 0, 0, 0));
        HandlerInfoList* list;
        if (mem != 0) {
            mem->mNode.mpNext = &mem->mNode;
            mem->mNode.mpPrev = &mem->mNode;
            list = mem;
        } else {
            list = 0;
        }
        static_cast<HandlerListOps*>(list)->initFirst(static_cast<HandlerListNode*>(&list->mNode), &info);
        HashValPair val(key, list);
        ht->insertValue(val, HashTrueType());
    } else {
        HandlerInfoList* list = node->mValue.second;
        HandlerListNode* head = static_cast<HandlerListNode*>(&list->mNode);
        HandlerListNode* p = static_cast<HandlerListNode*>(head->mpNext);
        while (p != head) {
            if (info.mnPriority >= p->mValue.mnPriority) {
                static_cast<HandlerListOps*>(list)->insertBefore(ListIterArg(p), info);
                break;
            }
            p = static_cast<HandlerListNode*>(p->mpNext);
        }
        if (p == head)
            static_cast<HandlerListOps*>(list)->insertBefore(ListIterArg(p), info);
    }

    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Unlock();
}

// @ 0x00884d90
void HandlerStackVector::insertAt(HandlerInfo* pos, HandlerInfo* val)
{
    HandlerInfo* e = this->mpEnd;
    if (e != this->mpCapacity) {
        if (pos <= val && val < e)
            ++val;
        if (e != 0)
            CopyHandlerInfo(*e, *(e - 1));
        FUN_00c50ad0((Rec20*)pos, (Rec20*)(this->mpEnd - 1), (Rec20*)this->mpEnd);
        CopyHandlerInfo(*pos, *val);
        ++this->mpEnd;
        return;
    }
    long n = (long)(e - this->mpBegin);
    int count = (n == 0) ? 1 : (int)(n * 2);
    HandlerInfo* fresh = 0;
    if (count != 0)
        fresh = static_cast<HandlerInfo*>(operator new[](count * sizeof(HandlerInfo), "EASTL", 0, 0, kAllocFile, 0xd1));

    HandlerInfo* mid = static_cast<HandlerInfo*>(uninitialized_copy_Rec20(this->mpBegin, pos, fresh));
    if (mid != 0)
        CopyHandlerInfo(*mid, *val);
    HandlerInfo* nend = static_cast<HandlerInfo*>(uninitialized_copy_Rec20(pos, this->mpEnd, mid + 1));
    if (this->mpBegin != 0 && this->mpBegin != this->mpStackBase)
        operator delete[](this->mpBegin);
    this->mpBegin = fresh;
    this->mpEnd = nend;
    this->mpCapacity = fresh + count;
}

// @ 0x00884fb0
void ServerDtorHelper::dtor_impl()
{
    *(void***)this = &g_ServerVftable;
    this->EA::Messaging::Server::Shutdown();
    this->mHandlerInfoMapMutex.~Mutex();
    HashTableOps* ht = static_cast<HashTableOps*>(&this->mHandlerInfoMap);
    ((WideHashtable*)ht)->DoFreeNodes((void**)ht->mpBucketArray, ht->mnBucketCount);
    ht->mnElementCount = 0;
    if (ht->mnBucketCount > 1)
        operator delete[](ht->mpBucketArray);
    this->mQueueMutex.~Mutex();
    static_cast<MessageDeque&>(this->mQueue.mQueue).destroy();
}

// @ 0x00885010
MessageDequeIter MessageDeque::DoInsertValue(MessageDequeIter position, const Message* value)
{
    Message valueSaved;
    CopyMessage(valueSaved, *value);

    const int i = DequeIterDiff(position, this->mItBegin);

    if (i < (int)((unsigned int)DequeIterDiff(this->mItEnd, this->mItBegin) / 2)) {
        this->pushFront(this->mItBegin.mpCurrent);

        position = static_cast<MessageDequeIter&>(this->mItBegin).add(i);

        MessageDequeIter newPosition(position);
        newPosition.next();
        MessageDequeIter oldBegin(static_cast<MessageDequeIter&>(this->mItBegin));
        oldBegin.next();
        MessageDequeIter oldBeginPlus1(oldBegin);
        oldBeginPlus1.next();

        MessageDequeIter ret;
        oldBegin.moveForward(&ret, &oldBeginPlus1, &newPosition, DequeFalseTag());
    } else {
        MessageDequeIter last(static_cast<MessageDequeIter&>(this->mItEnd));
        last.dec();
        this->pushBack(last.mpCurrent);

        position = static_cast<MessageDequeIter&>(this->mItBegin).add(i);

        MessageDequeIter oldBack(static_cast<MessageDequeIter&>(this->mItEnd));
        oldBack.dec();
        MessageDequeIter oldBackMinus1(oldBack);
        oldBackMinus1.dec();

        oldBack.moveBackward(&position, &oldBackMinus1, DequeFalseTag());
    }

    position.mpCurrent->mId = valueSaved.mId;
    position.mpCurrent->mpMessageRC = valueSaved.mpMessageRC;
    position.mpCurrent->mpHandlerRC = valueSaved.mpHandlerRC;
    position.mpCurrent->mnPriority = valueSaved.mnPriority;
    position.mpCurrent->mpHandlerFunction = valueSaved.mpHandlerFunction;
    position.mpCurrent->mpHandlerFunctionContext = valueSaved.mpHandlerFunctionContext;
    return position;
}

// hash_map<unsigned int, HandlerInfoList*>::find, as EASTL writes it
static inline HandlerMapNode* FindHandlerNode(HandlerMapNode* n, unsigned int key)
{
    for (; n != 0; n = n->mpNext) {
        if (key == n->mValue.first)
            return n;
    }
    return 0;
}

static inline HashMapIter FindHandlers(HandlerInfoMap& map, unsigned int key)
{
    unsigned int i = key % map.mnBucketCount;
    HandlerMapNode* n = FindHandlerNode(map.mpBucketArray[i], key);
    return n ? HashMapIter(n, map.mpBucketArray + i) : HashMapIter(map.mpBucketArray + map.mnBucketCount);
}

// @ 0x008853b0
void EA::Messaging::Server::MessageSend(unsigned int id, void* arg, EA::Messaging::IHandler* rc)
{
    if (rc != 0) {
        rc->HandleMessage(id, arg);
        return;
    }

    HandlerStackVector handlers;
    handlers.mpStackBase = reinterpret_cast<HandlerInfo*>(handlers.mBuffer);
    handlers.mpBegin = handlers.mpEnd = reinterpret_cast<HandlerInfo*>(handlers.mBuffer);
    handlers.mpCapacity = handlers.mpBegin + 128;

    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Lock(g_MutexLockTimeout);

    // first the handlers registered for every message, then the handlers of this one
    for (unsigned int uid = 0xffffffff;; uid = id) {
        HashMapIter it = FindHandlers(this->mHandlerInfoMap, uid);

        if (it.mpNode != this->mHandlerInfoMap.mpBucketArray[this->mHandlerInfoMap.mnBucketCount]) {
            HandlerInfoList* list = it.mpNode->mValue.second;
            HandlerListNode* head = static_cast<HandlerListNode*>(&list->mNode);
            for (HandlerListNode* p = static_cast<HandlerListNode*>(head->mpNext); p != head; p = static_cast<HandlerListNode*>(p->mpNext)) {
                HandlerInfo& info = p->mValue;

                if (!this->mbReentrantSafetyEnabled && !this->mbThreadSafetyEnabled) {
                    if (info.mpHandler != 0)
                        info.mpHandler->HandleMessage(id, arg);
                    else
                        reinterpret_cast<void (*)(unsigned int, void*, void*)>(info.mpHandlerFunction)(id, arg, info.mpHandlerFunctionContext);
                } else {
                    handlers.push_back(info);
                    if (this->mbRefCountEnabled && info.mbRefCounted) {
                        if (info.mpHandler != 0)
                            static_cast<EA::Messaging::IHandlerRC*>(info.mpHandler)->AddRef();
                        else
                            reinterpret_cast<void (*)(int, int, void*)>(info.mpHandlerFunction)(1, 0, info.mpHandlerFunctionContext);
                    }
                }
            }
        }

        if (uid == id)
            break;
    }

    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Unlock();

    for (HandlerInfo* r = handlers.mpBegin, *rEnd = handlers.mpEnd; r != rEnd; ++r) {
        if (r->mpHandler != 0)
            r->mpHandler->HandleMessage(id, arg);
        else
            reinterpret_cast<void (*)(unsigned int, void*, void*)>(r->mpHandlerFunction)(id, arg, r->mpHandlerFunctionContext);

        if (this->mbRefCountEnabled && r->mbRefCounted) {
            if (r->mpHandler != 0)
                static_cast<EA::Messaging::IHandlerRC*>(r->mpHandler)->Release();
            else
                reinterpret_cast<void (*)(int, int, void*)>(r->mpHandlerFunction)(2, 0, r->mpHandlerFunctionContext);
        }
    }
    if (handlers.mpBegin != 0 && handlers.mpBegin != handlers.mpStackBase)
        operator delete[](handlers.mpBegin);
}

// @ 0x00885610
MessageDequeIter MessageDeque::insert(MessageDequeIter position, const Message* value)
{
    if (position.mpCurrent == this->mItEnd.mpCurrent) {
        this->pushBack(value);
        return MessageDequeIter(this->mItEnd, DequeDecrement());
    }
    if (position.mpCurrent == this->mItBegin.mpCurrent) {
        this->pushFront(value);
        return static_cast<MessageDequeIter&>(this->mItBegin);
    }
    return DoInsertValue(position, value);
}

// @ 0x00885710
void EA::Messaging::MessageQueue::InsertMessage(const Message& msg)
{
    MessageDeque& d = static_cast<MessageDeque&>(this->mQueue);
    Message* e = d.mItEnd.mpCurrent;
    Message* b = d.mItBegin.mpCurrent;
    if (b != e) {
        Message* pe = d.mItEnd.mpBegin;
        Message* last = e;
        if (e == pe)
            last = d.mItEnd.mpCurrentArrayPtr[-1] + 8;
        int prio = msg.mnPriority;
        if (last[-1].mnPriority < prio) {
            if (prio <= b->mnPriority) {
                if (prio > 0) {
                    Message* cur = d.mItBegin.mpBegin;
                    Message** arr = d.mItBegin.mpCurrentArrayPtr;
                    Message* be = d.mItBegin.mpEnd;
                    while (b != d.mItEnd.mpCurrent) {
                        if (b->mnPriority < prio) {
                            MessageDequeIter it;
                            it.mpCurrent = b;
                            it.mpBegin = cur;
                            it.mpEnd = be;
                            it.mpCurrentArrayPtr = arr;
                            d.insert(it, &msg);
                            return;
                        }
                        ++b;
                        if (b == be) {
                            ++arr;
                            b = *arr;
                            be = b + 8;
                            cur = b;
                        }
                    }
                    d.pushBack(&msg);
                    return;
                }
                Message* ee = d.mItEnd.mpEnd;
                Message** arr2 = d.mItEnd.mpCurrentArrayPtr;
                Message* pb2 = d.mItEnd.mpBegin;
                while (e != d.mItBegin.mpCurrent) {
                    Message* last2 = e;
                    if (e == pb2)
                        last2 = arr2[-1] + 8;
                    if (prio <= last2[-1].mnPriority) {
                        MessageDequeIter it;
                        it.mpCurrent = e;
                        it.mpBegin = pb2;
                        it.mpEnd = ee;
                        it.mpCurrentArrayPtr = arr2;
                        d.insert(it, &msg);
                        return;
                    }
                    if (e == pb2) {
                        pb2 = arr2[-1];
                        --arr2;
                        e = pb2 + 8;
                        ee = e;
                    }
                    --e;
                }
            }
            d.pushFront(&msg);
            return;
        }
    }
    if (e + 1 == d.mItEnd.mpEnd) {
        d.pushBackAux(&msg);
    } else {
        d.mItEnd.mpCurrent = e + 1;
        if (e != 0)
            CopyMessage(*e, msg);
    }
}

// @ 0x00885890
void EA::Messaging::Server::MessagePost(unsigned int id, EA::Messaging::IMessageRC* rc, int priority, EA::Messaging::IHandlerRC* handler)
{
    if (this->mbRefCountEnabled) {
        if (rc != 0)
            rc->AddRef();
        if (handler != 0)
            handler->AddRef();
    }
    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Lock(g_MutexLockTimeout);
    Message msg;
    msg.mId = id;
    msg.mpMessageRC = rc;
    msg.mpHandlerRC = handler;
    msg.mnPriority = priority;
    msg.mpHandlerFunction = 0;
    msg.mpHandlerFunctionContext = 0;
    this->mQueue.InsertMessage(msg);
    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Unlock();
}

// @ 0x00885930
void EA::Messaging::Server::MessagePostFunction(unsigned int id, EA::Messaging::IMessageRC* rc, int priority, bool (__cdecl *fn)(unsigned int, void*, void*), void* ctx)
{
    if (this->mbRefCountEnabled) {
        if (rc != 0)
            rc->AddRef();
        if (fn != 0)
            fn(1, 0, ctx);
    }
    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Lock(g_MutexLockTimeout);
    Message msg;
    msg.mId = id;
    msg.mpMessageRC = rc;
    msg.mpHandlerRC = 0;
    msg.mnPriority = priority;
    msg.mpHandlerFunction = reinterpret_cast<void (*)()>(fn);
    msg.mpHandlerFunctionContext = ctx;
    this->mQueue.InsertMessage(msg);
    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Unlock();
}

// @ 0x01068380
int* HashTableEraser::eraseNode(int* out, HashNodeBase* self, HashNodeBase* root)
{
    HashNodeBase* n = self->mpNext;
    out[1] = reinterpret_cast<int>(root);
    out[0] = reinterpret_cast<int>(n);
    while (out[0] == 0) {
        out[1] += 4;
        out[0] = *reinterpret_cast<int*>(out[1]);
    }
    HashNodeBase* r = static_cast<HashNodeBase*>(root->mFirst);
    if (r == self) {
        root->mFirst = r->mpNext;
    } else {
        HashNodeBase* e = r->mpNext;
        while (e != self) {
            r = e;
            e = r->mpNext;
        }
        r->mpNext = e->mpNext;
    }
    operator delete[](self);
    this->mnElementCount = this->mnElementCount - 1;
    return out;
}

namespace EA { namespace Messaging { class Server; }}
EA::Messaging::Server* gMessageServer;  // 0x016514cc
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); }}

// @ 0x00883860
EA::Messaging::Server* EA::Messaging::GetServer()
{
    return gMessageServer;
}
