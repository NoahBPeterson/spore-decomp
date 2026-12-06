// src/game/UTFSpore_Win32/EAMessage.cpp
// Object file: UTFSpore_Win32/EAMessage.obj.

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

typedef EA::Messaging::MessageQueue::Message Message;
typedef EA::Messaging::Server::HandlerInfo HandlerInfo;
typedef eastl::ListNode<HandlerInfo> HandlerListNode;
typedef eastl::list<HandlerInfo, eastl::allocator> HandlerInfoList;
typedef eastl::hash_map<unsigned int, HandlerInfoList*, eastl::hash<unsigned int>, eastl::equal_to<unsigned int>, eastl::allocator, 0> HandlerInfoMap;
typedef eastl::hash_node<eastl::pair<const unsigned int, HandlerInfoList*> > HandlerMapNode;
typedef eastl::deque<Message, eastl::allocator, 8> MessageDequeBase;
typedef eastl::DequeIterator<Message, Message*, Message&, 8> MessageDequeIterBase;

// unnamed retail callees and globals (address in the comment)
extern void* EASTLAlloc(int size, const char* name, int a, int b, const char* file, int line); // 0x00f473a0
extern void  FreeMemory(void* p);                                                             // 0x00f47380
extern void* CopyHandlerInfoRange(void* first, void* last, void* dst);                        // 0x00951bb0
extern void  MoveHandlerInfoBackward(void* dst, void* first, void* last);                     // 0x00c50ad0
extern void* CopyPtrArray(void* dst, void* first, void* last);                                // 0x011e0744
extern "C" __declspec(dllimport) void* memmove(void* dst, const void* src, unsigned int n);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);

extern unsigned int g_MutexLockTimeout;     // 0x01427918
extern void*        g_ServerVftable;        // 0x01427920
extern void*        g_EmptyBucketArray;     // 0x0154df28
extern float        g_DefaultMaxLoadFactor; // 0x01485720 (1.0f)
extern float        g_DefaultGrowthFactor;  // 0x01470f1c (2.0f)

static const char* const kAllocFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// External hashtable / deque helpers defined in other TUs
extern void HashtableFind(void* table, void* outIter, const unsigned int* key);               // 0x00645ed0
extern void HashtableEraseKey(void* table, const unsigned int* key);                          // 0x00a460d0
extern void HashtableInsertNode(void* table, void* listPtr, const unsigned int* key, void* hint); // 0x00902290
extern void DequeClearStorage(void* deque);                                                   // 0x00996460
extern void* DequeMoveRangeForward(void* dst, void* ret, const void* first, const void* last, int count); // 0x00884ed0
extern void DequeMoveRangeBackward(void* dst, const void* first, const void* last, int count); // 0x00884f40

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
    HashMapIter(HandlerMapNode** b) : mpNode(*b), mpBucket(b) {}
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

struct HashTableOps : public HandlerInfoMap {
    void allocateBuckets(HandlerMapNode** buckets, unsigned int count); // 0x00693230
    void find(void* outIter, const unsigned int* key);                  // 0x00645ed0
    __declspec(noalias) void findNoAlias(void* outIter, const unsigned int* key) const; // 0x00645ed0
    void eraseKey(const unsigned int* key);                             // 0x00a460d0
    HashInsertResult insertValue(const HashValPair& val, HashTrueType); // 0x00902290
    HashMapIter end() { return HashMapIter(mpBucketArray + mnBucketCount); }
};

struct MutexCtorOps : public EA::Thread::Mutex {
    void construct(const void* params, bool dflt); // 0x009222a0
};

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
    void clearStorage(); // 0x00996460
};

struct ServerDtorHelper : public EA::Messaging::Server {
    void dtor_impl(); // 0x00884fb0
};

struct MessageDequeIter : public MessageDequeIterBase {
    MessageDequeIter() {}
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
    MessageDequeIter add(int n) const;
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
    void initFirst(HandlerListNode* list, const HandlerInfo* info);        // 0x00883d30
    HandlerListIter insertBefore(ListIterArg position, const HandlerInfo& info); // 0x00884260
};

struct MessageDeque : public MessageDequeBase {
    int count() const
    {
        return (int)(mItBegin.mpEnd - mItBegin.mpCurrent) / 0x18
             + ((int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) >> 2) * 8
             + (int)(mItEnd.mpCurrent - mItEnd.mpBegin) / 0x18
             - 8;
    }
    void init(int n);                                                       // 0x00883f10
    void grow(unsigned int n, int side);                                    // 0x00883de0
    void pushFrontAux(const Message* value);                                // 0x008842e0
    void pushBackAux(const Message* value);                                 // 0x00884390
    void pushFront(const Message* value);                                   // 0x008848a0
    void pushBack(const Message* value);                                    // 0x008848e0
    HandlerListIter insertNode(HandlerListIter position, const HandlerInfo& info); // 0x00884260
    Message** insert(Message** out, Message* pos, Message* pb, Message* pe, Message** pa, Message* val); // 0x00885610
    Message** DoInsertValue(Message** out, Message* pos, Message* pb, Message* pe, Message** pa, Message* val); // 0x00885010
    void destroy();                                                         // 0x008841f0
};

struct HandlerStackVector {
    HandlerInfo* mpBegin;     // +0x00
    HandlerInfo* mpEnd;       // +0x04
    HandlerInfo* mpCapacity;  // +0x08
    HandlerInfo* mpDummy;     // +0x0c
    HandlerInfo* mpStackBase; // +0x10
    void insertAt(HandlerInfo* pos, HandlerInfo* val); // 0x00884d90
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
    unsigned int u = (unsigned int)((int)(this->mpCurrent - this->mpBegin) + n);
    if (u < 8) {
        this->mpCurrent = this->mpCurrent + n;
        return *this;
    }
    int d = (int)(u + 0x1000000);
    int idx = ((d + ((d >> 31) & 7)) >> 3) - 0x200000;
    this->mpCurrentArrayPtr = this->mpCurrentArrayPtr + idx;
    Message* base = *this->mpCurrentArrayPtr;
    this->mpBegin = base;
    this->mpEnd = base + 8;
    this->mpCurrent = base + (int)(u - (unsigned)(idx * 8));
    return *this;
}

// @ 0x00883b80
MessageDequeIter* DequeCopyForward(MessageDequeIter* out, MessageDequeIter first, MessageDequeIter last, MessageDequeIter result)
{
    while (first.mpCurrent != last.mpCurrent) {
        *result.mpCurrent = *first.mpCurrent;
        result.inc();
        first.inc();
    }
    *out = result;
    return out;
}

// @ 0x00883c60
void DequeCopyBackward(MessageDequeIter* out, MessageDequeIter first, MessageDequeIter last, MessageDequeIter result)
{
    while (first.mpCurrent != last.mpCurrent) {
        if (first.mpCurrent == first.mpBegin) {
            --first.mpCurrentArrayPtr;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpEnd = first.mpBegin + 8;
            first.mpCurrent = first.mpEnd;
        }
        --first.mpCurrent;
        if (result.mpCurrent == result.mpBegin) {
            --result.mpCurrentArrayPtr;
            result.mpBegin = *result.mpCurrentArrayPtr;
            result.mpEnd = result.mpBegin + 8;
            result.mpCurrent = result.mpEnd;
        }
        --result.mpCurrent;
        *result.mpCurrent = *first.mpCurrent;
    }
    *out = result;
}

// @ 0x00883d30
void __stdcall HandlerList_Init(HandlerListNode* list, const HandlerInfo* info)
{
    HandlerListNode* node = static_cast<HandlerListNode*>(EASTLAlloc(sizeof(HandlerListNode), "EASTL", 0, 0, kAllocFile, 0xd1));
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

// @ 0x00883de0
void MessageDeque::grow(unsigned int n, int side)
{
    int oldCount = (int)(this->mItEnd.mpCurrentArrayPtr - this->mItBegin.mpCurrentArrayPtr) + 1;
    unsigned int newCount = (unsigned int)oldCount + n;
    unsigned int cap = this->mnPtrArraySize;
    Message** first = this->mItBegin.mpCurrentArrayPtr;
    Message** last = this->mItEnd.mpCurrentArrayPtr + 1;
    Message** dest;

    if (newCount * 2 < cap) {
        int extra = (side == 0) ? (int)n : 0;
        dest = this->mpPtrArray + (((cap - newCount) >> 1) + extra);
        if (dest < first)
            CopyPtrArray(dest, first, last);
        else
            memmove(dest + (oldCount - (int)(last - first)),
                    first, (unsigned int)oldCount * 4);
    } else {
        unsigned int maxv = cap > n ? cap : n;
        unsigned int newCap = maxv + cap + 2;
        Message** arr = static_cast<Message**>(EASTLAlloc((int)(newCap * 4), "EASTL", 0, 0, kAllocFile, 0xd1));
        int extra = (side == 0) ? (int)n : 0;
        dest = arr + (int)(first - this->mpPtrArray) + extra;
        if (this->mpPtrArray != 0)
            CopyPtrArray(dest, first, last);
        if (this->mpPtrArray != 0)
            FreeMemory(this->mpPtrArray);
        this->mpPtrArray = arr;
        this->mnPtrArraySize = newCap;
    }

    this->mItBegin.mpCurrentArrayPtr = dest;
    Message* bbase = dest[0];
    this->mItBegin.mpBegin = bbase;
    this->mItBegin.mpEnd = bbase + 8;
    this->mItEnd.mpCurrentArrayPtr = dest + (oldCount - 1);
    Message* ebase = this->mItEnd.mpCurrentArrayPtr[0];
    this->mItEnd.mpBegin = ebase;
    this->mItEnd.mpEnd = ebase + 8;
}

// @ 0x00883f10
void MessageDeque::init(int n)
{
    int k = (n >> 3) + 1;
    int c = (n >> 3) + 3;
    unsigned int cap = (unsigned int)((c > 8) ? c : 8);
    this->mnPtrArraySize = cap;

    Message** arr = static_cast<Message**>(EASTLAlloc((int)(cap * 4), "EASTL", 0, 0, kAllocFile, 0xd1));
    Message** p = arr + ((cap - (unsigned int)k) >> 1);
    Message** pe = p + k;
    for (Message** q = p; q < pe; ++q)
        *q = static_cast<Message*>(EASTLAlloc(0xc0, "EASTL", 0, 0, kAllocFile, 0xd1));

    this->mpPtrArray = arr;
    this->mItBegin.mpCurrentArrayPtr = p;
    Message* bbase = p[0];
    this->mItBegin.mpBegin = bbase;
    this->mItBegin.mpEnd = bbase + 8;
    this->mItBegin.mpCurrent = this->mItBegin.mpBegin;
    this->mItEnd.mpCurrentArrayPtr = pe - 1;
    Message* ebase = this->mItEnd.mpCurrentArrayPtr[0];
    this->mItEnd.mpBegin = ebase;
    this->mItEnd.mpEnd = ebase + 8;
    this->mItEnd.mpCurrent = ebase + (n & 7);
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
HandlerListIter MessageDeque::insertNode(HandlerListIter position, const HandlerInfo& info)
{
    HandlerListNode* node = static_cast<HandlerListNode*>(EASTLAlloc(sizeof(HandlerListNode), "EASTL", 0, 0, kAllocFile, 0xd1));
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
    Message* node = static_cast<Message*>(EASTLAlloc(0xc0, "EASTL", 0, 0, kAllocFile, 0xd1));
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
    Message* node = static_cast<Message*>(EASTLAlloc(0xc0, "EASTL", 0, 0, kAllocFile, 0xd1));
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
            FreeMemory(this->mQueue.mItBegin.mpBegin);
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
                    FreeMemory(dead);
                    if (head->mpNext == head) {
                        _ReadWriteBarrier();
                        eastl::ListNodeBase* q = head->mpNext;
                        while (q != head) {
                            eastl::ListNodeBase* cur = q;
                            q = q->mpNext;
                            FreeMemory(cur);
                        }
                        FreeMemory(list);
                        tbl->eraseKey(&id);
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

// @ 0x00884700
unsigned int EA::Messaging::Server::ProcessQueue()
{
    unsigned int processed = 0;
    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Lock(g_MutexLockTimeout);

    unsigned int size = (unsigned int)static_cast<MessageDeque&>(this->mQueue.mQueue).count();
    unsigned long long target = (unsigned long long)size + this->mnQueueProcessedMessageCount;

    if (this->mbThreadSafetyEnabled)
        this->mQueueMutex.Unlock();

    for (;;) {
        if (this->mbThreadSafetyEnabled)
            this->mQueueMutex.Lock(g_MutexLockTimeout);
        Message msg;
        bool got = this->mQueue.GetNextMessage(msg);
        if (got) {
            ++this->mnQueueProcessedMessageCount;
            ++processed;
        }
        if (this->mbThreadSafetyEnabled)
            this->mQueueMutex.Unlock();
        if (!got)
            return processed;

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

        if (this->mbClearQueueEnabled)
            continue;
        if (this->mnQueueProcessedMessageCount >= target)
            return processed;
    }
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

// @ 0x00884a20
EA::Messaging::Server* ServerCtorHelper::ctor_impl()
{
    EA::Messaging::Server* self = this;
    *(void***)self = &g_ServerVftable;
    MessageDeque& dq = static_cast<MessageDeque&>(self->mQueue.mQueue);
    dq.mpPtrArray = 0;
    dq.mnPtrArraySize = 0;
    dq.mItBegin.mpCurrent = 0;
    dq.mItBegin.mpBegin = 0;
    dq.mItBegin.mpEnd = 0;
    dq.mItBegin.mpCurrentArrayPtr = 0;
    dq.mItEnd.mpCurrent = 0;
    dq.mItEnd.mpBegin = 0;
    dq.mItEnd.mpEnd = 0;
    dq.mItEnd.mpCurrentArrayPtr = 0;
    dq.init(0);
    // Placement-construct mutexes via helper or direct call
    static_cast<MutexCtorOps&>(self->mQueueMutex).construct(0, true);
    self->mHandlerInfoMap.mRehashPolicy.mfMaxLoadFactor = 1.0f;
    self->mnQueueProcessedMessageCount = 0;
    self->mHandlerInfoMap.mRehashPolicy.mfGrowthFactor = 2.0f;
    self->mHandlerInfoMap.mnBucketCount = 1;
    self->mHandlerInfoMap.mpBucketArray = reinterpret_cast<HandlerMapNode**>(&g_EmptyBucketArray);
    self->mHandlerInfoMap.mnElementCount = 0;
    self->mHandlerInfoMap.mRehashPolicy.mnNextResize = 0;
    static_cast<MutexCtorOps&>(self->mHandlerInfoMapMutex).construct(0, true);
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
                FreeMemory(p);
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
                FreeMemory(cur);
            }
            FreeMemory(head);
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
    dq->clearStorage();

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
        HandlerInfoList* mem = static_cast<HandlerInfoList*>(EASTLAlloc(sizeof(HandlerInfoList), "Messaging/HIList", 0, 0, 0, 0));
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
            *e = *(e - 1);
        MoveHandlerInfoBackward(pos, this->mpEnd - 1, this->mpEnd);
        *pos = *val;
        ++this->mpEnd;
        return;
    }
    long n = (long)(e - this->mpBegin);
    int count = (n == 0) ? 1 : (int)(n * 2);
    HandlerInfo* fresh = 0;
    if (count != 0)
        fresh = static_cast<HandlerInfo*>(EASTLAlloc(count * sizeof(HandlerInfo), "EASTL", 0, 0, kAllocFile, 0xd1));

    HandlerInfo* mid = static_cast<HandlerInfo*>(CopyHandlerInfoRange(this->mpBegin, pos, fresh));
    if (mid != 0)
        *mid = *val;
    HandlerInfo* nend = static_cast<HandlerInfo*>(CopyHandlerInfoRange(pos, this->mpEnd, mid + 1));
    if (this->mpBegin != 0 && this->mpBegin != this->mpStackBase)
        FreeMemory(this->mpBegin);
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
    ht->allocateBuckets(ht->mpBucketArray, ht->mnBucketCount);
    ht->mnElementCount = 0;
    if (ht->mnBucketCount > 1)
        FreeMemory(ht->mpBucketArray);
    this->mQueueMutex.~Mutex();
    static_cast<MessageDeque&>(this->mQueue.mQueue).destroy();
}

// @ 0x00885010
Message** MessageDeque::DoInsertValue(Message** out, Message* pos, Message* pb, Message* pe, Message** pa, Message* val)
{
    Message v = *val;
    (void)pe;

    int off = (int)(this->mItBegin.mpEnd - this->mItBegin.mpCurrent)
            + ((int)(pa - this->mItBegin.mpCurrentArrayPtr) * 8)
            + (int)(pos - pb)
            - 8;
    int size = (int)(this->mItEnd.mpCurrent - this->mItEnd.mpBegin) - 8
             + ((int)(this->mItEnd.mpCurrentArrayPtr - this->mItBegin.mpCurrentArrayPtr) * 8);

    MessageDequeIter dstIter;

    if (off < (int)((unsigned)(size + (int)(this->mItBegin.mpEnd - this->mItBegin.mpCurrent)) >> 1)) {
        Message* cur = this->mItBegin.mpCurrent;
        if (cur == this->mItBegin.mpBegin) {
            this->pushFrontAux(cur);
        } else {
            Message* d = cur - 1;
            this->mItBegin.mpCurrent = d;
            if (d != 0)
                *d = *cur;
        }
        dstIter = static_cast<MessageDequeIter&>(this->mItBegin).add(off);

        MessageDequeIter iterNext = dstIter;
        iterNext.inc();

        MessageDequeIter srcFirst;
        srcFirst.mpCurrent = this->mItBegin.mpCurrent + 1;
        srcFirst.mpBegin = this->mItBegin.mpBegin;
        srcFirst.mpEnd = this->mItBegin.mpEnd;
        srcFirst.mpCurrentArrayPtr = this->mItBegin.mpCurrentArrayPtr;
        if (srcFirst.mpCurrent == srcFirst.mpEnd) {
            ++srcFirst.mpCurrentArrayPtr;
            srcFirst.mpCurrent = *srcFirst.mpCurrentArrayPtr;
            srcFirst.mpBegin = srcFirst.mpCurrent;
            srcFirst.mpEnd = srcFirst.mpCurrent + 8;
        }

        MessageDequeIter srcSecond = srcFirst;
        srcSecond.inc();

        MessageDequeIter ret;
        DequeMoveRangeForward(&srcFirst, &ret, &srcSecond, &iterNext, size);
    } else {
        Message* prevEnd = this->mItEnd.mpCurrent;
        if (prevEnd == this->mItEnd.mpBegin)
            prevEnd = this->mItEnd.mpCurrentArrayPtr[-1] + 8;
        Message* curEnd = this->mItEnd.mpCurrent;
        if (curEnd + 1 == this->mItEnd.mpEnd) {
            this->pushBackAux(prevEnd - 1);
        } else {
            this->mItEnd.mpCurrent = curEnd + 1;
            if (curEnd != 0)
                *curEnd = *(prevEnd - 1);
        }
        dstIter = static_cast<MessageDequeIter&>(this->mItBegin).add(off);

        MessageDequeIter end1;
        end1.mpCurrent = this->mItEnd.mpCurrent;
        end1.mpBegin = this->mItEnd.mpBegin;
        end1.mpEnd = this->mItEnd.mpEnd;
        end1.mpCurrentArrayPtr = this->mItEnd.mpCurrentArrayPtr;
        if (end1.mpCurrent == end1.mpBegin) {
            --end1.mpCurrentArrayPtr;
            end1.mpBegin = *end1.mpCurrentArrayPtr;
            end1.mpEnd = end1.mpBegin + 8;
            end1.mpCurrent = end1.mpEnd;
        }
        --end1.mpCurrent;

        MessageDequeIter end2 = end1;
        if (end2.mpCurrent == end2.mpBegin) {
            --end2.mpCurrentArrayPtr;
            end2.mpBegin = *end2.mpCurrentArrayPtr;
            end2.mpEnd = end2.mpBegin + 8;
            end2.mpCurrent = end2.mpEnd;
        }
        --end2.mpCurrent;

        DequeMoveRangeBackward(&end1, &dstIter, &end2, size);
    }

    *dstIter.mpCurrent = v;
    out[0] = dstIter.mpCurrent;
    out[1] = dstIter.mpBegin;
    out[2] = dstIter.mpEnd;
    out[3] = reinterpret_cast<Message*>(dstIter.mpCurrentArrayPtr);
    return out;
}

// @ 0x008853b0
void EA::Messaging::Server::MessageSend(unsigned int id, void* arg, EA::Messaging::IHandler* rc)
{
    if (rc != 0) {
        rc->HandleMessage(id, arg);
        return;
    }

    HandlerInfo array[128];
    HandlerStackVector handlers;
    handlers.mpBegin = array;
    handlers.mpEnd = array;
    handlers.mpCapacity = array + 128;
    handlers.mpDummy = array;
    handlers.mpStackBase = array;

    if (this->mbThreadSafetyEnabled)
        this->mHandlerInfoMapMutex.Lock(g_MutexLockTimeout);

    unsigned int uid = 0xffffffff;
    for (;;) {
        unsigned int bc = this->mHandlerInfoMap.mnBucketCount;
        HandlerMapNode** ba = this->mHandlerInfoMap.mpBucketArray;
        HandlerMapNode* endNode = ba[bc];
        unsigned int idx = uid % bc;
        HandlerMapNode* found = 0;
        for (HandlerMapNode* n = ba[idx]; n != 0; n = n->mpNext) {
            if (uid == n->mValue.first) {
                found = n;
                break;
            }
        }

        if (found != 0 && found != endNode) {
            HandlerInfoList* list = found->mValue.second;
            HandlerListNode* head = static_cast<HandlerListNode*>(&list->mNode);
            for (HandlerListNode* p = static_cast<HandlerListNode*>(head->mpNext); p != head; p = static_cast<HandlerListNode*>(p->mpNext)) {
                HandlerInfo info = p->mValue;

                if (!this->mbReentrantSafetyEnabled && !this->mbThreadSafetyEnabled) {
                    if (info.mpHandler == 0)
                        reinterpret_cast<void (*)(unsigned int, void*, void*)>(info.mpHandlerFunction)(id, arg, info.mpHandlerFunctionContext);
                    else
                        info.mpHandler->HandleMessage(id, arg);
                } else {
                    if (handlers.mpEnd != handlers.mpCapacity) {
                        HandlerInfo* r = handlers.mpEnd;
                        ++handlers.mpEnd;
                        if (r != 0)
                            *r = info;
                    } else {
                        handlers.insertAt(handlers.mpEnd, &info);
                    }
                    if (this->mbRefCountEnabled && info.mbRefCounted) {
                        if (info.mpHandler == 0)
                            reinterpret_cast<void (*)(int, int, void*)>(info.mpHandlerFunction)(1, 0, info.mpHandlerFunctionContext);
                        else
                            static_cast<EA::Messaging::IHandlerRC*>(info.mpHandler)->AddRef();
                    }
                }
            }
        }

        bool done = (uid == id);
        uid = id;
        if (done) {
            if (this->mbThreadSafetyEnabled)
                this->mHandlerInfoMapMutex.Unlock();

            for (HandlerInfo* r = handlers.mpBegin; r != handlers.mpEnd; ++r) {
                if (r->mpHandler == 0)
                    reinterpret_cast<void (*)(unsigned int, void*, void*)>(r->mpHandlerFunction)(id, arg, r->mpHandlerFunctionContext);
                else
                    r->mpHandler->HandleMessage(id, arg);

                if (this->mbRefCountEnabled && r->mbRefCounted) {
                    if (r->mpHandler == 0)
                        reinterpret_cast<void (*)(int, int, void*)>(r->mpHandlerFunction)(2, 0, r->mpHandlerFunctionContext);
                    else
                        static_cast<EA::Messaging::IHandlerRC*>(r->mpHandler)->Release();
                }
            }
            if (handlers.mpBegin != 0 && handlers.mpBegin != array)
                FreeMemory(handlers.mpBegin);
            return;
        }
    }
}

// @ 0x00885610
Message** MessageDeque::insert(Message** out, Message* pos, Message* pb, Message* pe, Message** pa, Message* val)
{
    Message* e = this->mItEnd.mpCurrent;
    if (pos == e) {
        if (e + 1 == this->mItEnd.mpEnd) {
            this->pushBackAux(val);
        } else {
            this->mItEnd.mpCurrent = e + 1;
            if (e != 0)
                *e = *val;
        }
        out[0] = this->mItEnd.mpCurrent;
        out[1] = this->mItEnd.mpBegin;
        out[2] = this->mItEnd.mpEnd;
        Message** a = this->mItEnd.mpCurrentArrayPtr;
        out[3] = reinterpret_cast<Message*>(a);
        if (out[0] == out[1]) {
            --a;
            out[3] = reinterpret_cast<Message*>(a);
            Message* b = a[0];
            out[1] = b;
            out[2] = b + 8;
            out[0] = b + 8;
        }
        out[0] = out[0] - 1;
        return out;
    }
    if (pos == this->mItBegin.mpCurrent) {
        this->pushFront(val);
        out[0] = this->mItBegin.mpCurrent;
        out[1] = this->mItBegin.mpBegin;
        out[2] = this->mItBegin.mpEnd;
        out[3] = reinterpret_cast<Message*>(this->mItBegin.mpCurrentArrayPtr);
        return out;
    }
    return DoInsertValue(out, pos, pb, pe, pa, val);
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
                    while (b != e) {
                        if (b->mnPriority < prio) {
                            Message* o[4];
                            d.insert(o, b, cur, be, arr, const_cast<Message*>(&msg));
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
                        Message* o[4];
                        d.insert(o, e, pb2, ee, arr2, const_cast<Message*>(&msg));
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
            *e = msg;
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
    FreeMemory(self);
    this->mnElementCount = this->mnElementCount - 1;
    return out;
}
